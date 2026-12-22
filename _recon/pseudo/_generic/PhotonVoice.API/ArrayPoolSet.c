// ===== Photon.Voice.ArrayPoolSet<T> :: public void .ctor(int capacity, string name, int defaultInfo, int setSize)   [ArrayPoolSet<short>..ctor]
// RVA 0x496D84C-0x496D8F0
void __fastcall Photon_Voice_ArrayPoolSet_short____ctor(
        __int64 a1,
        int a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x21

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 32) = a3;
  *(_DWORD *)(a1 + 24) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a3);
  v12 = *(_QWORD *)(a6 + 32);
  *(_DWORD *)(a1 + 40) = a4;
  *(_DWORD *)(a1 + 44) = a5;
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 192) + 8LL);
  if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
    v13 = ((__int64 (*)(void))unk_2DBCA18)();
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v13);
  v15 = *(_QWORD *)(a6 + 32);
  v16 = v14;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor_0)(
    v14,
    a5,
    *(_QWORD *)(*(_QWORD *)(v15 + 192) + 16LL));
  *(_QWORD *)(a1 + 16) = v16;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.ArrayPoolSet<T> :: public T[] New()   [ArrayPoolSet<short>.New]
// RVA 0x496D8F0-0x496D904
__int64 __fastcall Photon_Voice_ArrayPoolSet_short___New(__int64 a1, __int64 a2)
{
  return Photon_Voice_ArrayPoolSet_short___New_0(
           a1,
           *(unsigned int *)(a1 + 40),
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 24LL));
}


// ===== Photon.Voice.ArrayPoolSet<T> :: public bool Free(T[] obj)   [ArrayPoolSet<short>.Free]
// RVA 0x496D904-0x496D918
__int64 __fastcall Photon_Voice_ArrayPoolSet_short___Free(__int64 a1, __int64 a2, __int64 a3)
{
  return Photon_Voice_ArrayPoolSet_short___Free_0(
           a1,
           a2,
           *(unsigned int *)(a1 + 40),
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 40LL));
}


// ===== Photon.Voice.ArrayPoolSet<T> :: public T[] New(int info)   [ArrayPoolSet<short>.New]
// RVA 0x496D918-0x496DB94
__int64 __fastcall Photon_Voice_ArrayPoolSet_short___New_0(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  unsigned int v21; // w21
  __int64 v22; // x22
  __int64 v23; // x2
  __int64 v24; // x22
  unsigned int v25; // w23
  __int64 v26; // x0
  __int64 v27; // x24
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 *i; // x8
  __int64 v32; // x8
  unsigned int v33; // w19
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x20
  int v37; // w1
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 v41; // x2
  __int64 v42; // x3

  HIDWORD(a16) = a2;
  if ( (unk_6E386C0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___55);
    unk_6E386C0 = 1;
  }
  v18 = *(_QWORD *)(a1 + 16);
  a14 = 0;
  a10 = 0;
  a11 = &a16;
  LOBYTE(a16) = 0;
  a12 = &a13;
  a13 = v18;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v19 = *(_QWORD *)(a1 + 16);
  if ( v19 == 0 )
    goto LABEL_21;
  if ( (System_Collections_Generic_Dictionary_int__object___TryGetValue() & 1) == 0 )
  {
    v20 = *(_QWORD *)(a1 + 16);
    if ( v20 == 0 )
      goto LABEL_22;
    if ( (int)System_Collections_Generic_Dictionary_int__object___get_Count() < *(_DWORD *)(a1 + 44) )
    {
      v21 = *(_DWORD *)(a1 + 24);
      v22 = *(_QWORD *)(a1 + 32);
      v23 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a16 + 4, 0);
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
              v22,
              StringLiteral____9,
              v23,
              StringLiteral___55,
              0);
      v25 = HIDWORD(a16);
      v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 72LL);
      if ( (*(_WORD *)(v26 + 309) & 1) == 0 )
        v26 = ((__int64 (*)(void))unk_2DBCA18)();
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))Photon_Voice_ObjectPool_object__int____ctor)(
        v27,
        v21,
        v24,
        v25,
        **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 80LL) + 32LL) + 192LL));
      v28 = *(_QWORD *)(a1 + 16);
      a14 = v27;
      if ( v28 == 0 )
        goto LABEL_23;
      System_Collections_Generic_Dictionary_int__object___set_Item();
    }
  }
  v29 = 0;
  for ( i = &a16; ; i = a11 )
  {
    if ( *(_BYTE *)i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v29 == 0 )
      break;
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_21:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_22:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_23:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
    v36 = v35;
    if ( v37 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v36);
      v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
      return Photon_Voice_ArrayPoolSet_short___Free_0(v39, v40, v41, v42);
    }
    v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
    a10 = v29;
    ((void (*)(void))__cxa_end_catch)();
  }
  if ( a14 != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_ObjectPool_object__int___New)(
             a14,
             *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 32) + 192LL) + 112LL));
  v32 = *(_QWORD *)(a3 + 32);
  v33 = HIDWORD(a16);
  v34 = *(_QWORD *)(*(_QWORD *)(v32 + 192) + 96LL);
  if ( (*(_WORD *)(v34 + 309) & 1) == 0 )
    v34 = ((__int64 (*)(void))unk_2DBCA18)();
  return ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v34, v33);
}


// ===== Photon.Voice.ArrayPoolSet<T> :: public bool Free(T[] obj, int info)   [ArrayPoolSet<short>.Free]
// RVA 0x496DB94-0x496DCAC
__int64 __fastcall Photon_Voice_ArrayPoolSet_short___Free_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v17; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  _BYTE *i; // x8
  char v23; // w0
  __int64 v25; // x0
  __int64 v26; // x21
  int v27; // w1
  __int64 v28; // x0
  __int64 v29; // x0

  v17 = *(_QWORD *)(a1 + 16);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v17;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v20 = *(_QWORD *)(a1 + 16);
  if ( v20 == 0 )
    goto LABEL_10;
  System_Collections_Generic_Dictionary_int__object___TryGetValue();
  v21 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v21 == 0 )
      break;
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_10:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    v26 = v25;
    if ( v27 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
      v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
      return Photon_Voice_ArrayPoolSet_short___Dispose(v29);
    }
    v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a10 = v21;
    ((void (*)(void))__cxa_end_catch)();
  }
  v23 = a16;
  if ( a16 != 0 )
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a16 + 504LL))(
            a16,
            a2,
            a3,
            *(_QWORD *)(*(_QWORD *)a16 + 512LL));
  return v23 & 1;
}


// ===== Photon.Voice.ArrayPoolSet<T> :: public void Dispose()   [ArrayPoolSet<short>.Dispose]
// RVA 0x496DCAC-0x496DE74
__int64 __fastcall Photon_Voice_ArrayPoolSet_short___Dispose(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        _BYTE *a13,
        __int64 *a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x0
  __int128 v26; // q0
  __int64 result; // x0
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v30; // x20
  __int64 v31; // x0

  v23 = *(_QWORD *)(a1 + 16);
  v24 = a2;
  BYTE4(a19) = 0;
  a12 = 0;
  a13 = (char *)&a19 + 4;
  a17 = 0;
  a22 = a2;
  a15 = 0u;
  a16 = 0u;
  a20 = v23;
  a14 = &a20;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v25 = *(_QWORD *)(a1 + 16);
  if ( v25 == 0 )
    goto LABEL_13;
  ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(&a9);
  v26 = a9;
  a17 = a11;
  *(_QWORD *)&a9 = 0;
  *((_QWORD *)&a9 + 1) = &a15;
  a15 = v26;
  a16 = a10;
  *(_QWORD *)&a10 = &a22;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
            &a15,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a22 + 32) + 192LL) + 192LL))
        & 1) == 0 )
    {
      v24 = 0;
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
        &a15,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a22 + 32) + 192LL) + 200LL));
      goto LABEL_7;
    }
    if ( *((_QWORD *)&a16 + 1) == 0 )
      break;
    Photon_Voice_ObjectPool_object__int___Dispose();
  }
  ((void (*)(void))unk_2D83BE0)();
  do
  {
    v25 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_13:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v25);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
    v24 = v29;
    v30 = v28;
    if ( (_DWORD)v29 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a12);
      v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v30);
      ((void (__fastcall *)(__int64))unk_296A100)(v31);
      JUMPOUT(0x496DE74);
    }
    a12 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    ((void (*)(void))__cxa_end_catch)();
LABEL_7:
    if ( *a13 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a14, 0);
    result = a12;
  }
  while ( a12 != 0 );
  return result;
}


