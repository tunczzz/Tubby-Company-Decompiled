# Translating TubbyVR stubs from IL2CPP pseudocode

The C# in `Assets/Scripts/Assembly-CSharp/` came from metadata only: every type, field, attribute and method
signature is exact, but **every method body is empty**. Your job: fill the bodies with the real logic, read from
the Hex-Rays pseudocode of the shipped `libil2cpp.so`.

## Inputs

| What | Where |
|---|---|
| Stub C# (edit these) | `Assets/Scripts/Assembly-CSharp/<path>.cs` |
| Pseudocode for the same file | `_recon/pseudo/Assembly-CSharp/<path>.c` (same relative path, `.c`) |
| Full type dump: fields **with offsets**, method RVAs | `_recon/dump/dump.cs` (search `class <Name>`) |
| String literals by address | `_recon/dump/stringliteral.json`; in pseudocode they read `StringLiteral_<text>` |

Each pseudocode file lists methods as `// ===== <Type> :: <C# signature>` then `// RVA 0x...`. Nested and
compiler-generated types appear as `Outer.Inner` / `Outer.<Start>d__6`. Callees are named `Namespace_Type__Method`
(from Il2CppDumper), e.g. `UnityEngine_Transform__get_position`.

## Hard rules (scene and prefab data depend on these)

1. Edit only the files you were assigned. Never touch `.meta` files; never rename, move or delete a `.cs` file.
2. Never change namespaces, type names, base types/interfaces, field declarations (name, type, order, attributes,
   modifiers) or method signatures.
3. Translate literally. Do not invent or "improve" behaviour. If something is unclear, write the closest literal
   translation and add `// RECON: <what is uncertain>`.
4. Keep it compiling: run the compile check and fix every error in your files before finishing.
5. Backend ids (Photon app ids, PlayFab title id, Meta app id) stay exactly as they appear; never replace them.

## IL2CPP runtime noise in this binary: drop it

| Pseudocode | Meaning → C# |
|---|---|
| `if ((unk_XXXX & 1) == 0) { unk_2D83938(&M_...); unk_XXXX = 1; }` | lazy metadata init → **delete** |
| `if (*(_DWORD *)(M_Foo_TypeInfo + 228) == 0) unk_2D83AB4();` | static-ctor guard → **delete** |
| `unk_2D838E4(addr)` right after a store | GC write barrier → **delete** (keep the store) |
| `unk_2D83BE0()` / `JUMPOUT(...)` after a null test | `throw NullReferenceException` → use the member normally |
| `unk_2D83BE8()` after an index/length compare | array bounds throw → normal indexing |
| `v = unk_2D83BD0(M_Foo_TypeInfo); Foo___ctor(v, ...)` | `new Foo(...)` |
| `unk_2D83A24(M_Foo___TypeInfo, n)` | `new Foo[n]` |
| `unk_2D83ABC(klass, &value)` | boxing → usually invisible in C# |
| `unk_2D83AC0(obj)` / `unk_2D83BD8(obj)` | unboxing / cast → `(T)obj` (mark `// RECON:` if unsure which) |
| `unk_2D83AB8(obj, klass)` (`== 0` test after) | `obj as T` / `obj is T` |
| `unk_2D8394C(&M_X_TypeInfo)` then `unk_2D83BD0` + ctor + `unk_2D83C04`/`unk_2D83AA4` | `throw new X(...)` |
| `__cxa_begin_catch` + `unk_2D83FE8(klass, ex)` | `catch (X ...)` |
| `unk_2E7282C(...)` | rethrow / unwind → part of a `try`/`finally` |
| `unk_2D83F60(...)` | unclear runtime helper → translate the surrounding call literally, add `// RECON:` |
| trailing `0` / `MethodInfo*` argument | drop it |
| `Foo__get_Bar(obj, 0)` / `Foo__set_Bar(obj, v, 0)` | `obj.Bar` / `obj.Bar = v` |
| `*(float *)(a1 + 0x48)` | field at offset 0x48 of `this` → name it from `dump.cs` (`// 0x48` comments) |
| `M_Foo_TypeInfo->static_fields` / `*(M_Foo_TypeInfo + 184)` | static field of `Foo` |
| component-wise float math (`v.x = a.x * s; v.y = ...`) | rebuild the vector expression |
| `UnityEngine_Object__op_Inequality(a, 0, 0)` / `op_Implicit(a)` | `a != null` / `a` |

## Compiler-generated types: rebuild the source construct

* **Iterators / coroutines** `<Foo>d__N`: the outer `IEnumerator Foo()` only constructs it; the real logic is in
  `<Foo>d__N.MoveNext()` (a state machine over `<>1__state`, `<>2__current` = yielded value, `<>4__this` = outer
  `this`, `<x>5__k` = locals). Write `Foo` as a normal iterator with `yield return`, then remove the nested class
  and its `[IteratorStateMachine]` attribute, unless something else references it.
* **async** `<Foo>d__N : IAsyncStateMachine` → `async` method with `await`; remove the struct and attribute.
* **Lambdas / closures** `<>c`, `<>c__DisplayClassN_M`, `<Foo>b__N_M` → inline lambdas at the use site.

## Auto-properties and events must be restored exactly

If `dump.cs` shows a field `<Foo>k__BackingField`, write `Foo` as an auto-property (`{ get; private set; }`, keeping
the stub's accessor visibility). If the backing field has `[SerializeField]` or other attributes, put them on the
property with `field:` (`[field: SerializeField] public T Foo { get; private set; }`). A field with the same name as
an event means a field-like event: `public event Action OnX;`, raised with `OnX?.Invoke(...)`.

## Done means

* every method in your files has a translated body (or a `// RECON:` note explaining why not),
* no `<...>d__N` iterator/async classes left unless something else refers to them,
* the compile check shows 0 errors in your files,
* a short report: files done, methods translated, every `// RECON:` that could change behaviour.
