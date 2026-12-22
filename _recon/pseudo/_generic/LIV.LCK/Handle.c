// ===== Liv.NGFX.Handle<T> :: public void .ctor(T data)   [Handle<object>..ctor]
// RVA 0x4D637D4-0x4D63824
__int64 __fastcall Liv_NGFX_Handle_object____ctor(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // x20
  __int64 result; // x0

  v3 = a1;
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  v3[2] = a2;
  v3 += 2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v3, a2);
  result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Runtime_InteropServices_GCHandle__Alloc_0)(
             *v3,
             3,
             0);
  v3[1] = result;
  *((_BYTE *)v3 + 16) = 1;
  return result;
}


// ===== Liv.NGFX.Handle<T> :: protected override void Finalize()   [Handle<object>.Finalize]
// RVA 0x4D63824-0x4D638D0
__int64 __fastcall Liv_NGFX_Handle_object___Finalize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x19
  __int64 *i; // x8
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x19
  int v19; // w1
  __int64 v20; // x0
  __int64 v21; // x0

  a9 = 0;
  a10 = &a12;
  v13 = *(unsigned __int8 *)(a1 + 32);
  a12 = a1;
  if ( v13 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_GCHandle__Free)(a1 + 24, 0);
  v14 = 0;
  *(_BYTE *)(a1 + 32) = 0;
  for ( i = &a12; ; i = a10 )
  {
    if ( *i != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__Finalize)(*i, 0);
      if ( v14 == 0 )
        return result;
    }
    else
    {
      ((void (*)(void))unk_2D83BE0)();
    }
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v14);
    v18 = v17;
    if ( v19 != 1 )
      break;
    v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v17);
    a9 = v14;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_29B8CA4)(&a9);
  v20 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v18);
  v21 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v20);
  return Liv_NGFX_Handle_object___ptr(v21);
}


// ===== Liv.NGFX.Handle<T> :: public IntPtr ptr()   [Handle<object>.ptr]
// RVA 0x4D638D0-0x4D638DC
void Liv_NGFX_Handle_object___ptr()
{
  JUMPOUT(0x5114F40);
}


// ===== Liv.NGFX.Handle<T> :: public T data()   [Handle<object>.data]
// RVA 0x4D638DC-0x4D638E4
__int64 __fastcall Liv_NGFX_Handle_object___data(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== Liv.NGFX.Handle<T> :: public void Dispose()   [Handle<object>.Dispose]
// RVA 0x4D638E4-0x4D6390C
__int64 __fastcall Liv_NGFX_Handle_object___Dispose(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( *(_BYTE *)(result + 32) != 0 )
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_GCHandle__Free)(result + 24, 0);
  *(_BYTE *)(v1 + 32) = 0;
  return result;
}


