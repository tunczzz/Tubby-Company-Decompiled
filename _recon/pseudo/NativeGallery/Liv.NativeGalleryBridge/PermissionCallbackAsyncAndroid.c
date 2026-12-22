// ===== Liv.NativeGalleryBridge.PermissionCallbackAsyncAndroid :: public void .ctor(NativeGallery.PermissionCallback callback)
// RVA 0x527E1F4-0x527E2F8
__int64 __fastcall Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (byte_6E38B37[13610] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaProxy_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_NativeGalleryCallbackHelper___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NativeGalleryCallbackHelper);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_qck_nativegallerybridge_NativeGalleryPermissionReceiver);
    byte_6E38B37[13610] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_AndroidJavaProxy_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaProxy___ctor)(
    a1,
    StringLiteral_com_qck_nativegallerybridge_NativeGalleryPermissionReceiver,
    0);
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a2);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v4,
         StringLiteral_NativeGalleryCallbackHelper,
         0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                             v4,
                             M_Method_UnityEngine_GameObject_AddComponent_NativeGalleryCallbackHelper___);
    JUMPOUT(0x2D838E4);
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid__OnPermissionResult(v6);
}


// ===== Liv.NativeGalleryBridge.PermissionCallbackAsyncAndroid :: public void OnPermissionResult(int result)
// RVA 0x527E2F8-0x527E3CC
__int64 __fastcall Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid__OnPermissionResult(__int64 a1, int a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x19
  __int64 v9; // x0

  if ( (byte_6E38B37[13611] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid___c__DisplayClass3_0__OnPermissionResult_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid___c__DisplayClass3_0_TypeInfo);
    byte_6E38B37[13611] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid___c__DisplayClass3_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a1);
    v6 = M_System_Action_TypeInfo;
    v7 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(v4 + 24) = a2;
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
           v8,
           v4,
           M_Method_Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid___c__DisplayClass3_0__OnPermissionResult_b__0__,
           0);
    if ( v7 != 0 )
    {
      *(_QWORD *)(v7 + 32) = v8;
      JUMPOUT(0x2D838E4);
    }
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid___c__DisplayClass3_0___ctor(v9);
}


// ===== PermissionCallbackAsyncAndroid.<> :: public void .ctor()
// RVA 0x527E3CC-0x527E3D4
void Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid___c__DisplayClass3_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== PermissionCallbackAsyncAndroid.<> :: internal void <OnPermissionResult>b__0()
// RVA 0x527E3D4-0x527E404
__int64 __fastcall Liv_NativeGalleryBridge_PermissionCallbackAsyncAndroid___c__DisplayClass3_0___OnPermissionResult_b__0(
        __int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 32);
    if ( v2 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v2 + 24))(
               *(_QWORD *)(v2 + 64),
               *(unsigned int *)(a1 + 24),
               *(_QWORD *)(v2 + 40));
  }
  ((void (*)(void))unk_2D83BE0)();
  return Liv_NativeGalleryBridge_NativeGallery__get_AJC();
}


