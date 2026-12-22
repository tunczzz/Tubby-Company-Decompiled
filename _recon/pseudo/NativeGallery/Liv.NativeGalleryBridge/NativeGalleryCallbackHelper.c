// ===== Liv.NativeGalleryBridge.NativeGalleryCallbackHelper :: private void Awake()
// RVA 0x527DF14-0x527DF80
void __fastcall Liv_NativeGalleryBridge_NativeGalleryCallbackHelper__Awake(__int64 a1)
{
  if ( (byte_6E38B37[13607] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[13607] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  JUMPOUT(0x62F83F8);
}


// ===== Liv.NativeGalleryBridge.NativeGalleryCallbackHelper :: private void Update()
// RVA 0x527DF80-0x527E07C
__int64 __fastcall Liv_NativeGalleryBridge_NativeGalleryCallbackHelper__Update(
        __int64 result,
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
  __int64 v12; // x19
  _QWORD *v13; // x19
  __int64 v14; // x20
  __int64 v15; // t1
  __int64 v16; // x20

  a12 = result;
  v12 = result;
  if ( (byte_6E38B37[13608] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[13608] = 1;
  }
  v15 = *(_QWORD *)(v12 + 32);
  v13 = (_QWORD *)(v12 + 32);
  v14 = v15;
  if ( v15 != 0 )
  {
    *v13 = 0;
    a9 = 0;
    a10 = &a12;
    ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v13, 0);
    (*(void (__fastcall **)(_QWORD, _QWORD))(v14 + 24))(*(_QWORD *)(v14 + 64), *(_QWORD *)(v14 + 40));
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a12, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v16, 0);
  }
  return result;
}


// ===== Liv.NativeGalleryBridge.NativeGalleryCallbackHelper :: public void CallOnMainThread(Action function)
// RVA 0x527E07C-0x527E084
void __fastcall Liv_NativeGalleryBridge_NativeGalleryCallbackHelper__CallOnMainThread(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.NativeGalleryBridge.NativeGalleryCallbackHelper :: public void .ctor()
// RVA 0x527E084-0x527E08C
void Liv_NativeGalleryBridge_NativeGalleryCallbackHelper___ctor()
{
  JUMPOUT(0x62F49EC);
}


