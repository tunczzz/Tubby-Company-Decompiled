// ===== Liv.NativeGalleryBridge.PermissionCallbackAndroid :: public int get_Result()
// RVA 0x527E08C-0x527E094
__int64 __fastcall Liv_NativeGalleryBridge_PermissionCallbackAndroid__get_Result(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== Liv.NativeGalleryBridge.PermissionCallbackAndroid :: private void set_Result(int value)
// RVA 0x527E094-0x527E09C
__int64 __fastcall Liv_NativeGalleryBridge_PermissionCallbackAndroid__set_Result(__int64 result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}


// ===== Liv.NativeGalleryBridge.PermissionCallbackAndroid :: public void .ctor(object threadLock)
// RVA 0x527E09C-0x527E130
void __fastcall Liv_NativeGalleryBridge_PermissionCallbackAndroid___ctor(__int64 a1, __int64 a2)
{
  if ( (byte_6E38B37[13609] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaProxy_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_qck_nativegallerybridge_NativeGalleryPermissionReceiver);
    byte_6E38B37[13609] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_AndroidJavaProxy_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaProxy___ctor)(
    a1,
    StringLiteral_com_qck_nativegallerybridge_NativeGalleryPermissionReceiver,
    0);
  *(_QWORD *)(a1 + 32) = a2;
  *(_DWORD *)(a1 + 40) = -1;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.NativeGalleryBridge.PermissionCallbackAndroid :: public void OnPermissionResult(int result)
// RVA 0x527E130-0x527E1F4
__int64 __fastcall Liv_NativeGalleryBridge_PermissionCallbackAndroid__OnPermissionResult(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 result; // x0

  v15 = *(_QWORD *)(a1 + 32);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  *(_DWORD *)(a1 + 40) = a2;
  a14 = v15;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Threading_Monitor__Pulse)(*(_QWORD *)(a1 + 32), 0);
  if ( BYTE4(a13) != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
  return result;
}


