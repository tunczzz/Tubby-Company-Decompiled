// ===== Photon.Voice.PermissionWaiter :: public bool get_IsWaitingForPermission()
// RVA 0x56FB938-0x56FB940
__int64 __fastcall Photon_Voice_PermissionWaiter__get_IsWaitingForPermission(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 32);
}


// ===== Photon.Voice.PermissionWaiter :: protected virtual void Awake()
// RVA 0x56FB940-0x56FB99C
__int64 __fastcall Photon_Voice_PermissionWaiter__Awake(_BYTE *a1)
{
  __int64 v2; // x0
  __int64 SharedInstance; // x19
  __int64 v4; // x0
  __int64 v6; // x0

  v2 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 408LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 416LL));
  a1[32] = 1;
  SharedInstance = Photon_Voice_PermissionsRequester__get_SharedInstance(v2);
  v4 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
  if ( SharedInstance != 0 )
    return Photon_Voice_PermissionsRequester__AddPermissionRequest(SharedInstance, v4, 0, 0);
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Voice_PermissionsRequester__get_SharedInstance(v6);
}


// ===== Photon.Voice.PermissionWaiter :: public virtual string get_PermissionName()
// RVA 0x56FBB84-0x56FBB8C
__int64 __fastcall Photon_Voice_PermissionWaiter__get_PermissionName(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== Photon.Voice.PermissionWaiter :: protected virtual void OnPermissionRequired()
// RVA 0x56FBB8C-0x56FBC6C
__int64 __fastcall Photon_Voice_PermissionWaiter__OnPermissionRequired(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3FE12 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___OnPermissionRequired_);
    unk_6E3FE12 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v2 != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 440LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 448LL));
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    ((void (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
      StringLiteral__PermissionsRequester_,
      v3,
      StringLiteral___OnPermissionRequired_,
      v4,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PermissionWaiter__OnPermissionChanged(v5);
}


// ===== Photon.Voice.PermissionWaiter :: protected virtual void OnPermissionChanged(bool isGranted)
// RVA 0x56FBC6C-0x56FBD90
__int64 __fastcall Photon_Voice_PermissionWaiter__OnPermissionChanged(
        _QWORD *a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 result; // x0
  __int64 v18; // x0

  if ( (unk_6E3FE13 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__Invoke__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__0___OnPermissionChanged_isGranted___1);
    unk_6E3FE13 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__GetType)(a1, 0);
  if ( v12 != 0 )
  {
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 440LL))(
            v12,
            *(_QWORD *)(*(_QWORD *)v12 + 448LL));
    BYTE4(a10) = a2 & 1;
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    v15 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 392LL))(a1, *(_QWORD *)(*a1 + 400LL));
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            StringLiteral__PermissionsRequester__0___OnPermissionChanged_isGranted___1,
            v13,
            v14,
            v15,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v16, 0);
    result = a1[5];
    if ( result != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Events_UnityEvent_bool___Invoke)(
               result,
               a2 & 1,
               M_Method_UnityEngine_Events_UnityEvent_bool__Invoke__);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_PermissionWaiter__OnPermissionGranted(v18);
  }
  return result;
}


// ===== Photon.Voice.PermissionWaiter :: public virtual void OnPermissionGranted()
// RVA 0x56FBD90-0x56FBE94
__int64 __fastcall Photon_Voice_PermissionWaiter__OnPermissionGranted(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x0

  if ( (unk_6E3FE14 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___OnPermissionGranted_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester_);
    unk_6E3FE14 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v2 != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 440LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 448LL));
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    v5 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
           StringLiteral__PermissionsRequester_,
           v3,
           StringLiteral___OnPermissionGranted_,
           v4,
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v5, 0);
    result = *(_QWORD *)(a1 + 48);
    *(_BYTE *)(a1 + 32) = 0;
    if ( result != 0 )
      JUMPOUT(0x6307610);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_PermissionWaiter__Update(v7);
  }
  return result;
}


// ===== Photon.Voice.PermissionWaiter :: protected virtual void Update()
// RVA 0x56FBE94-0x56FBEE8
__int64 __fastcall Photon_Voice_PermissionWaiter__Update(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x8

  if ( *(_BYTE *)(result + 33) != 0 )
  {
    v1 = result;
    if ( *(_BYTE *)(result + 32) != 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 392LL))(
             result,
             *(_QWORD *)(*(_QWORD *)result + 400LL));
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Android_Permission__HasUserAuthorizedPermission)(
                 v2,
                 0);
      if ( (result & 1) != 0 )
      {
        v3 = *(_QWORD *)v1;
        *(_BYTE *)(v1 + 32) = 0;
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(v3 + 440))(v1, *(_QWORD *)(v3 + 448));
      }
    }
  }
  return result;
}


// ===== Photon.Voice.PermissionWaiter :: public bool get_IsPermissionGranted()
// RVA 0x56FBEE8-0x56FBF04
void __fastcall Photon_Voice_PermissionWaiter__get_IsPermissionGranted(__int64 a1)
{
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
  JUMPOUT(0x628C5D8);
}


// ===== Photon.Voice.PermissionWaiter :: protected void .ctor()
// RVA 0x56FBF04-0x56FBFCC
void __fastcall Photon_Voice_PermissionWaiter___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E3FE15 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_TypeInfo);
    unk_6E3FE15 = 1;
  }
  v2 = M_UnityEngine_Events_UnityEvent_bool__TypeInfo;
  *(_BYTE *)(a1 + 33) = 1;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent_bool____ctor)(
    v3,
    M_Method_UnityEngine_Events_UnityEvent_bool___ctor__);
  *(_QWORD *)(a1 + 40) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v4, 0);
  *(_QWORD *)(a1 + 48) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v4);
  JUMPOUT(0x62F49EC);
}


