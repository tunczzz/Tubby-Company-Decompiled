// ===== Photon.Voice.PermissionsRequester :: public static PermissionsRequester get_SharedInstance()
// RVA 0x56FB99C-0x56FBA90
__int64 Photon_Voice_PermissionsRequester__get_SharedInstance()
{
  __int64 v0; // x19
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3

  if ( (unk_6E3FE16 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_PermissionsRequester___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PermissionsRequester_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PermissionsRequester);
    unk_6E3FE16 = 1;
  }
  v0 = **(_QWORD **)(M_Photon_Voice_PermissionsRequester_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0) & 1) == 0 )
    return **(_QWORD **)(M_Photon_Voice_PermissionsRequester_TypeInfo + 184LL);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v1,
         StringLiteral_PermissionsRequester,
         0);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
      v1,
      M_Method_UnityEngine_GameObject_AddComponent_PermissionsRequester___);
    return **(_QWORD **)(M_Photon_Voice_PermissionsRequester_TypeInfo + 184LL);
  }
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Photon_Voice_PermissionsRequester__AddPermissionRequest(v4, v5, v6, v7);
}


// ===== Photon.Voice.PermissionsRequester :: public void AddPermissionRequest(string permission, UnityAction<bool> permissionCallback, UnityAction permissionCheckStartedCallback)
// RVA 0x56FBA90-0x56FBB84
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_PermissionsRequester__AddPermissionRequest(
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
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  if ( (unk_6E3FE25 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_PermissionsRequester__AddPermissionRequest_d__31___);
    unk_6E3FE25 = 1;
  }
  a12 = 0u;
  a13 = 0u;
  a14 = 0u;
  a15 = 0u;
  a11 = 0u;
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create)(
    &a9,
    0);
  *(__int128 *)((char *)&a11 + 8) = a9;
  *(__int128 *)((char *)&a12 + 8) = a10;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a11 + 8, 0);
  *((_QWORD *)&a13 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a13 + 8, a1);
  *(_QWORD *)&a14 = a2;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a14, a2);
  *(_QWORD *)&a15 = a3;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a3);
  *((_QWORD *)&a14 + 1) = a4;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a14 + 8, a4);
  LODWORD(a11) = -1;
  return ((__int64 (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_PermissionsRequester__AddPermissionRequest_d__31_)(
           (char *)&a11 + 8,
           &a11,
           M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_PermissionsRequester__AddPermissionRequest_d__31___);
}


// ===== Photon.Voice.PermissionsRequester :: public static bool TryConvertToUserAuthorization(string permissionName, out UserAuthorization userAuthoriation)
// RVA 0x56FBFCC-0x56FC070
__int64 __fastcall Photon_Voice_PermissionsRequester__TryConvertToUserAuthorization(__int64 a1, int *a2)
{
  __int64 v4; // x1
  char v5; // w21
  char v6; // w8
  int v7; // w9

  if ( (unk_6E3FE17 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_CAMERA);
    unk_6E3FE17 = 1;
  }
  v4 = StringLiteral_android_permission_RECORD_AUDIO;
  *a2 = 0;
  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(a1, v4, 0);
  v6 = v5
     | ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
         a1,
         StringLiteral_android_permission_CAMERA,
         0);
  if ( (v6 & 1) != 0 )
  {
    if ( (v5 & 1) != 0 )
      v7 = 2;
    else
      v7 = 1;
    *a2 = v7;
  }
  return v6 & 1;
}


// ===== Photon.Voice.PermissionsRequester :: public string PermissionNameForUserAuthoriation(UserAuthorization userAuthoriation)
// RVA 0x56FC070-0x56FC0E4
__int64 __fastcall Photon_Voice_PermissionsRequester__PermissionNameForUserAuthoriation(__int64 a1, int a2)
{
  _QWORD *v3; // x8

  if ( (unk_6E3FE18 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_CAMERA);
    unk_6E3FE18 = 1;
  }
  if ( a2 == 1 )
  {
    v3 = &StringLiteral_android_permission_CAMERA;
    return *v3;
  }
  if ( a2 == 2 )
  {
    v3 = &StringLiteral_android_permission_RECORD_AUDIO;
    return *v3;
  }
  return 0;
}


// ===== Photon.Voice.PermissionsRequester :: private void Awake()
// RVA 0x56FC0E4-0x56FC13C
void __fastcall Photon_Voice_PermissionsRequester__Awake(__int64 a1)
{
  if ( (unk_6E3FE19 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PermissionsRequester_TypeInfo);
    unk_6E3FE19 = 1;
  }
  **(_QWORD **)(M_Photon_Voice_PermissionsRequester_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.PermissionsRequester :: private void Start()
// RVA 0x56FC13C-0x56FC150
__int64 __fastcall Photon_Voice_PermissionsRequester__Start(__int64 result)
{
  if ( *(_BYTE *)(result + 56) != 0 )
    *(_BYTE *)(result + 59) = 1;
  return result;
}


// ===== Photon.Voice.PermissionsRequester :: private Task WaitForRequestLaunchFinished()
// RVA 0x56FC150-0x56FC228
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_PermissionsRequester__WaitForRequestLaunchFinished(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  int v16; // w8

  if ( (unk_6E3FE1A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_PermissionsRequester__WaitForRequestLaunchFinished_d__20___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    unk_6E3FE1A = 1;
  }
  v16 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v16 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create)(
    &a10,
    0);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_PermissionsRequester__WaitForRequestLaunchFinished_d__20_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_PermissionsRequester__WaitForRequestLaunchFinished_d__20___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Photon.Voice.PermissionsRequester :: public Task LaunchPermissionRequests()
// RVA 0x56FC228-0x56FC308
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_PermissionsRequester__LaunchPermissionRequests(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int64 a18)
{
  int v19; // w8

  if ( (unk_6E3FE1B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_PermissionsRequester__LaunchPermissionRequests_d__21___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    unk_6E3FE1B = 1;
  }
  a18 = 0;
  v19 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a16 = 0u;
  a17 = 0u;
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v19 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create)(
    &a10,
    0);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_PermissionsRequester__LaunchPermissionRequests_d__21_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_PermissionsRequester__LaunchPermissionRequests_d__21___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Photon.Voice.PermissionsRequester :: private void Update()
// RVA 0x56FC308-0x56FC448
__int64 __fastcall Photon_Voice_PermissionsRequester__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x20
  int v16; // w8
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w1
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3FE1C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PermissionsRequester_PermissionRequest__GetEnumerator__);
    unk_6E3FE1C = 1;
  }
  v16 = *(unsigned __int8 *)(a1 + 59);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 != 0 )
  {
    *(_BYTE *)(a1 + 59) = 0;
    Photon_Voice_PermissionsRequester__StartPermissionRequests(a1);
  }
  v17 = *(_QWORD *)(a1 + 32);
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_PermissionsRequester_PermissionRequest__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a12,
                 M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__Dispose__);
      if ( a14 == 0 )
        break;
      Photon_Voice_PermissionsRequester_PermissionRequest__UpdatePermission();
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v20 = v19;
  if ( v21 != 1 )
    goto LABEL_16;
  v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
  a10 = v22;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v22 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_16:
    ((void (__fastcall *)(__int64 *))unk_2CF43B0)(&a10);
    v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
    return Photon_Voice_PermissionsRequester__StartPermissionRequests(v24);
  }
  return result;
}


// ===== Photon.Voice.PermissionsRequester :: private void StartPermissionRequests()
// RVA 0x56FC448-0x56FC4F0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_PermissionsRequester__StartPermissionRequests(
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
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14)
{
  if ( (unk_6E3FE1D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_PermissionsRequester__StartPermissionRequests_d__23___);
    unk_6E3FE1D = 1;
  }
  a14 = 0;
  a12 = 0u;
  a13 = 0u;
  a11 = 0u;
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create)(
    &a9,
    0);
  *(__int128 *)((char *)&a11 + 8) = a9;
  *(__int128 *)((char *)&a12 + 8) = a10;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a11 + 8, 0);
  *((_QWORD *)&a13 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a13 + 8, a1);
  LODWORD(a11) = -1;
  return ((__int64 (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_PermissionsRequester__StartPermissionRequests_d__23_)(
           (char *)&a11 + 8,
           &a11,
           M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_PermissionsRequester__StartPermissionRequests_d__23___);
}


// ===== PermissionsRequester.PermissionRequest :: public void UpdatePermission()
// RVA 0x56FC4F0-0x56FC5C4
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__UpdatePermission(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20

  v1 = result;
  if ( (unk_6E3FE2E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__granted__after_first_rejection__several_conflicting_request);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__Permission_);
    unk_6E3FE2E = 1;
  }
  if ( *(_BYTE *)(v1 + 24) != 0 && *(_BYTE *)(v1 + 36) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Android_Permission__HasUserAuthorizedPermission)(
               *(_QWORD *)(v1 + 16),
               0);
    if ( (result & 1) != 0 )
    {
      v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
             StringLiteral__PermissionsRequester__Permission_,
             *(_QWORD *)(v1 + 16),
             StringLiteral__granted__after_first_rejection__several_conflicting_request,
             0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v2, 0);
      return Photon_Voice_PermissionsRequester_PermissionRequest__set_HasPermission(v1, 1);
    }
  }
  return result;
}


// ===== Photon.Voice.PermissionsRequester :: private void OnDestroy()
// RVA 0x56FC5C4-0x56FC66C
__int64 __fastcall Photon_Voice_PermissionsRequester__OnDestroy(__int64 a1)
{
  __int64 SharedInstance; // x20
  __int64 result; // x0

  if ( (unk_6E3FE1E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PermissionsRequester_TypeInfo);
    unk_6E3FE1E = 1;
  }
  SharedInstance = Photon_Voice_PermissionsRequester__get_SharedInstance();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(SharedInstance, a1, 0);
  if ( (result & 1) != 0 )
  {
    **(_QWORD **)(M_Photon_Voice_PermissionsRequester_TypeInfo + 184LL) = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Photon.Voice.PermissionsRequester :: public bool TryFindConfiguredPermissionRequest(string permission, out PermissionsRequester.PermissionRequest requester)
// RVA 0x56FC66C-0x56FC7F0
__int64 __fastcall Photon_Voice_PermissionsRequester__TryFindConfiguredPermissionRequest(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  __int64 v18; // x0
  char v19; // w21
  __int64 v20; // x22
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E3FE1F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PermissionsRequester_PermissionRequest__GetEnumerator__);
    unk_6E3FE1F = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  *a3 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a3, 0);
  v18 = *(_QWORD *)(a1 + 32);
  if ( v18 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v18,
      M_Method_System_Collections_Generic_List_PermissionsRequester_PermissionRequest__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__MoveNext__);
      if ( (v19 & 1) == 0 )
        goto LABEL_9;
      v20 = a14;
      if ( a14 == 0 )
        break;
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(*(_QWORD *)(a14 + 16), a2, 0)
          & 1) != 0 )
      {
        *a3 = v20;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a3, v20);
LABEL_9:
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a12,
          M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__Dispose__);
        return v19 & 1;
      }
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  v23 = v22;
  if ( v24 != 1 )
    goto LABEL_16;
  v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
  a10 = v25;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v25 != 0 )
  {
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
LABEL_16:
    ((void (__fastcall *)(__int64 *))unk_2CF43B0)(&a10);
    v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
    v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
    return Photon_Voice_PermissionsRequester__HasMicrophonePermission(v27);
  }
  v19 = 0;
  return v19 & 1;
}


// ===== Photon.Voice.PermissionsRequester :: public static bool HasMicrophonePermission()
// RVA 0x56FC7F0-0x56FC834
void Photon_Voice_PermissionsRequester__HasMicrophonePermission()
{
  if ( (unk_6E3FE20 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    unk_6E3FE20 = 1;
  }
  JUMPOUT(0x628C5D8);
}


// ===== Photon.Voice.PermissionsRequester :: public static bool HasWebcamPermission()
// RVA 0x56FC834-0x56FC878
void Photon_Voice_PermissionsRequester__HasWebcamPermission()
{
  if ( (unk_6E3FE21 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_CAMERA);
    unk_6E3FE21 = 1;
  }
  JUMPOUT(0x628C5D8);
}


// ===== Photon.Voice.PermissionsRequester :: public void AddMicrophoneRequest(UnityAction<bool> permissionCallback, UnityAction permissionCheckStartedCallback)
// RVA 0x56FC878-0x56FC8D8
__int64 __fastcall Photon_Voice_PermissionsRequester__AddMicrophoneRequest(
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
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  if ( (unk_6E3FE22 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    unk_6E3FE22 = 1;
  }
  return Photon_Voice_PermissionsRequester__AddPermissionRequest(
           a1,
           StringLiteral_android_permission_RECORD_AUDIO,
           a2,
           a3,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15);
}


// ===== Photon.Voice.PermissionsRequester :: public void AddWebcamRequest(UnityAction<bool> permissionCallback, UnityAction permissionCheckStartedCallback)
// RVA 0x56FC8D8-0x56FC938
__int64 __fastcall Photon_Voice_PermissionsRequester__AddWebcamRequest(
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
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  if ( (unk_6E3FE23 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_CAMERA);
    unk_6E3FE23 = 1;
  }
  return Photon_Voice_PermissionsRequester__AddPermissionRequest(
           a1,
           StringLiteral_android_permission_CAMERA,
           a2,
           a3,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15);
}


// ===== Photon.Voice.PermissionsRequester :: public void AddAuthorizationRequest(UserAuthorization authorization, UnityAction<bool> permissionCallback, UnityAction permissionCheckStartedCallback)
// RVA 0x56FC938-0x56FCA10
__int64 __fastcall Photon_Voice_PermissionsRequester__AddAuthorizationRequest(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  __int64 *v19; // x8
  __int64 v20; // x22
  __int64 result; // x0
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7

  if ( (unk_6E3FE24 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_CAMERA);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FE24 = 1;
  }
  if ( a2 == 2 )
    v19 = &StringLiteral_android_permission_RECORD_AUDIO;
  else
    v19 = &StringLiteral_;
  if ( a2 == 1 )
    v19 = &StringLiteral_android_permission_CAMERA;
  v20 = *v19;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(*v19, 0);
  if ( (result & 1) == 0 )
    return Photon_Voice_PermissionsRequester__AddPermissionRequest(
             a1,
             v20,
             a3,
             a4,
             v22,
             v23,
             v24,
             v25,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15);
  return result;
}


// ===== Photon.Voice.PermissionsRequester :: public static Task Delay(int milliseconds)
// RVA 0x56FCA10-0x56FCADC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_PermissionsRequester__Delay(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  int v16; // w8

  if ( (unk_6E3FE26 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_PermissionsRequester__Delay_d__32___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    unk_6E3FE26 = 1;
  }
  v16 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v16 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create)(
    &a10,
    0);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  LODWORD(a15) = a1;
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_PermissionsRequester__Delay_d__32_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_PermissionsRequester__Delay_d__32___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Photon.Voice.PermissionsRequester :: public void .ctor()
// RVA 0x56FCADC-0x56FCBF8
void __fastcall Photon_Voice_PermissionsRequester___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E3FE27 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PermissionsRequester_PermissionRequest___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_PermissionsRequester_PermissionRequest__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_TypeInfo);
    unk_6E3FE27 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_PermissionsRequester_PermissionRequest__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_PermissionsRequester_PermissionRequest___ctor__);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v3, 0);
  *(_QWORD *)(a1 + 40) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GameObject__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  *(_QWORD *)(a1 + 48) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v4);
  *(_BYTE *)(a1 + 56) = 1;
  JUMPOUT(0x62F49EC);
}


// ===== PermissionsRequester.PermissionRequest :: public bool get_HasPermission()
// RVA 0x56FCBF8-0x56FCC00
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__get_HasPermission(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 36);
}


// ===== PermissionsRequester.PermissionRequest :: private void set_HasPermission(bool value)
// RVA 0x56FCC00-0x56FCCE8
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__set_HasPermission(
        __int64 a1,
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
  int v12; // w22
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x21
  int v16; // w8

  v12 = a2 & 1;
  if ( (unk_6E3FE28 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester___0__permission_Granted___1_);
    unk_6E3FE28 = 1;
  }
  v13 = *(_QWORD *)(a1 + 16);
  BYTE4(a10) = v12;
  v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
          StringLiteral__PermissionsRequester___0__permission_Granted___1_,
          v13,
          v14,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v15, 0);
  v16 = *(unsigned __int8 *)(a1 + 36);
  *(_WORD *)(a1 + 24) = 1;
  if ( v16 != v12 )
    *(_BYTE *)(a1 + 36) = v12;
  return Photon_Voice_PermissionsRequester_PermissionRequest__NotifyPermissionChange(a1, a2 & 1);
}


// ===== PermissionsRequester.PermissionRequest :: private void NotifyPermissionChange(bool value)
// RVA 0x56FCCE8-0x56FCDA0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__NotifyPermissionChange(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14)
{
  if ( (unk_6E3FE29 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_PermissionsRequester_PermissionRequest__NotifyPermissionChange_d__15___);
    unk_6E3FE29 = 1;
  }
  a11 = 0u;
  a12 = 0u;
  a13 = 0u;
  a14 = 0u;
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create)(
    &a9,
    0);
  *(__int128 *)((char *)&a11 + 8) = a9;
  *(__int128 *)((char *)&a12 + 8) = a10;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a11 + 8, 0);
  *((_QWORD *)&a13 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a13 + 8, a1);
  LOBYTE(a14) = a2 & 1;
  LODWORD(a11) = -1;
  return ((__int64 (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_PermissionsRequester_PermissionRequest__NotifyPermissionChange_d__15_)(
           (char *)&a11 + 8,
           &a11,
           M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_PermissionsRequester_PermissionRequest__NotifyPermissionChange_d__15___);
}


// ===== PermissionsRequester.PermissionRequest :: public void .ctor(string permissionName, float delayBeforeRequest = 0.05)
// RVA 0x56FCDA0-0x56FCEE8
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest___ctor(__int64 a1, __int64 a2, float a3)
{
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x22
  __int64 v9; // x22
  __int64 result; // x0

  if ( (unk_6E3FE2A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FE2A = 1;
  }
  *(_QWORD *)(a1 + 16) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  v6 = M_UnityEngine_Events_UnityEvent_bool__TypeInfo;
  *(_DWORD *)(a1 + 28) = 1028443341;
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v6);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent_bool____ctor)(
    v7,
    M_Method_UnityEngine_Events_UnityEvent_bool___ctor__);
  *(_QWORD *)(a1 + 40) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v8, 0);
  *(_QWORD *)(a1 + 48) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v9, 0);
  *(_QWORD *)(a1 + 56) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v9);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(float *)(a1 + 28) = a3;
  return result;
}


// ===== PermissionsRequester.PermissionRequest :: public void CheckPermission()
// RVA 0x56FCEE8-0x56FCF90
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__CheckPermission(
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
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14)
{
  if ( (unk_6E3FE2B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_PermissionsRequester_PermissionRequest__CheckPermission_d__17___);
    unk_6E3FE2B = 1;
  }
  a14 = 0;
  a12 = 0u;
  a13 = 0u;
  a11 = 0u;
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create)(
    &a9,
    0);
  *(__int128 *)((char *)&a11 + 8) = a9;
  *(__int128 *)((char *)&a12 + 8) = a10;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a11 + 8, 0);
  *((_QWORD *)&a13 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a13 + 8, a1);
  LODWORD(a11) = -1;
  return ((__int64 (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_PermissionsRequester_PermissionRequest__CheckPermission_d__17_)(
           (char *)&a11 + 8,
           &a11,
           M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_PermissionsRequester_PermissionRequest__CheckPermission_d__17___);
}


// ===== PermissionsRequester.PermissionRequest :: protected void AndroidCheckPermission()
// RVA 0x56FCF90-0x56FD13C
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__AndroidCheckPermission(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 result; // x0
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0

  if ( (unk_6E3FE2C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Android_PermissionCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_PermissionsRequester_PermissionRequest_PermissionCallbacks_PermissionDenied__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_PermissionsRequester_PermissionRequest_PermissionCallbacks_PermissionGranted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Request);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__Permission_);
    unk_6E3FE2C = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Android_Permission__HasUserAuthorizedPermission)(
          *(_QWORD *)(a1 + 16),
          0)
      & 1) != 0 )
    return Photon_Voice_PermissionsRequester_PermissionRequest__set_HasPermission(
             a1,
             1,
             v11,
             v12,
             v13,
             v14,
             v15,
             v16,
             a9,
             a10);
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral__PermissionsRequester__Permission_,
          *(_QWORD *)(a1 + 16),
          StringLiteral__Request,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v18, 0);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Android_PermissionCallbacks_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Android_PermissionCallbacks___ctor)(v19, 0);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
          v20,
          a1,
          M_Method_Photon_Voice_PermissionsRequester_PermissionRequest_PermissionCallbacks_PermissionDenied__,
          0);
  if ( v19 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Android_PermissionCallbacks__add_PermissionDenied)(
      v19,
      v20,
      0);
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v22,
      a1,
      M_Method_Photon_Voice_PermissionsRequester_PermissionRequest_PermissionCallbacks_PermissionGranted__,
      0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Android_PermissionCallbacks__add_PermissionGranted)(
      v19,
      v22,
      0);
    result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Android_Permission__RequestUserPermission_0)(
               *(_QWORD *)(a1 + 16),
               v19,
               0);
    *(_BYTE *)(a1 + 25) = 1;
  }
  else
  {
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
    return Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization(v23);
  }
  return result;
}


// ===== PermissionsRequester.PermissionRequest :: protected IEnumerator UnityCheckAuthorization()
// RVA 0x56FD13C-0x56FD1A8
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FE2D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19_TypeInfo);
    unk_6E3FE2D = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== PermissionsRequester.PermissionRequest.<UnityCheckAuthorization> :: public void .ctor(int <>1__state)
// RVA 0x56FD1A8-0x56FD1D0
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19___ctor(
        __int64 a1,
        int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== PermissionsRequester.PermissionRequest :: internal void PermissionCallbacks_PermissionGranted(string permissionName)
// RVA 0x56FD1D0-0x56FD28C
void __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__PermissionCallbacks_PermissionGranted(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3FE2F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionGranted);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__);
    unk_6E3FE2F = 1;
  }
  Photon_Voice_PermissionsRequester_PermissionRequest__set_HasPermission(a1, 1, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
    StringLiteral__PermissionsRequester__,
    a2,
    StringLiteral__PermissionGranted,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== PermissionsRequester.PermissionRequest :: internal void PermissionCallbacks_PermissionDenied(string permissionName)
// RVA 0x56FD28C-0x56FD348
void __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__PermissionCallbacks_PermissionDenied(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  if ( (unk_6E3FE30 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionDenied);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__);
    unk_6E3FE30 = 1;
  }
  Photon_Voice_PermissionsRequester_PermissionRequest__set_HasPermission(a1, 0, a3, a4, a5, a6, a7, a8);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
    StringLiteral__PermissionsRequester__,
    a2,
    StringLiteral__PermissionDenied,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== PermissionsRequester.PermissionRequest.<CheckPermission> :: private void MoveNext()
// RVA 0x56FD348-0x56FD644
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__CheckPermission_d__17__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  int v15; // w8
  __int64 v16; // x20
  __int64 v17; // x1
  __int64 v18; // x21
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  float v26; // s0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 result; // x0
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x1
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x0
  int v43; // w1
  _QWORD **v44; // x20
  __int64 v45; // x0
  int v46; // w21
  _QWORD *v47; // x20
  __int64 v48; // x0
  __int64 v49; // x0

  if ( (unk_6E3FE31 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester_PermissionRequest__CheckPermission_d__17___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__Checking_permission_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__Awaiting__0__before_checking__1_____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___RequestUserPermission_____);
    unk_6E3FE31 = 1;
  }
  v15 = *a1;
  v16 = *((_QWORD *)a1 + 5);
  a14 = 0;
  a12 = 0;
  if ( v15 != 0 )
  {
    if ( v16 == 0 )
    {
      v32 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_24;
    }
    if ( *(float *)(v16 + 28) <= 0.0 )
    {
LABEL_16:
      if ( *(_QWORD *)(v16 + 40) == 0 )
      {
LABEL_19:
        v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral__PermissionsRequester__Checking_permission_,
                *(_QWORD *)(v16 + 16),
                StringLiteral___RequestUserPermission_____,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v34, 0);
        Photon_Voice_PermissionsRequester_PermissionRequest__AndroidCheckPermission(
          v16,
          v35,
          v36,
          v37,
          v38,
          v39,
          v40,
          v41);
        *a1 = -2;
        return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult)(
                 a1 + 2,
                 0);
      }
      v33 = *(_QWORD *)(v16 + 56);
      if ( v33 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v33, 0);
        goto LABEL_19;
      }
      goto LABEL_25;
    }
    HIDWORD(a10) = *(_DWORD *)(v16 + 28);
    v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Format_0)(
            StringLiteral__PermissionsRequester__Awaiting__0__before_checking__1_____,
            v17,
            *(_QWORD *)(v16 + 16),
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v18, 0);
    v26 = *(float *)(v16 + 28) * 1000.0;
    if ( v26 == INFINITY )
      v27 = 0x80000000LL;
    else
      v27 = (unsigned int)(int)v26;
    v28 = Photon_Voice_PermissionsRequester__Delay(v27, v19, v20, v21, v22, v23, v24, v25);
    if ( v28 == 0 )
      goto LABEL_26;
    a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v28, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a14,
            0)
        & 1) == 0 )
    {
      v29 = a14;
      *a1 = 0;
      *((_QWORD *)a1 + 6) = v29;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester_PermissionRequest__CheckPermission_d__17_)(
               a1 + 2,
               &a14,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester_PermissionRequest__CheckPermission_d__17___);
    }
  }
  else
  {
    v31 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a14 = v31;
  }
  v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a14, 0);
  if ( v16 != 0 )
    goto LABEL_16;
LABEL_24:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_25:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_26:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
  if ( v43 == 1 )
  {
    v44 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
    v45 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v45, **v44) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v44;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v46 = a12;
    v47 = *v44;
    *(&a11 + a12) = (__int64)v47;
    a12 = v46 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetException)(
               a1 + 2,
               v47,
               0);
    a12 = v46;
  }
  else
  {
    v48 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v42);
    v49 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v48);
    return Photon_Voice_PermissionsRequester_PermissionRequest__CheckPermission_d__17__SetStateMachine(v49);
  }
  return result;
}


// ===== PermissionsRequester.PermissionRequest.<CheckPermission> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x56FD644-0x56FD650
void Photon_Voice_PermissionsRequester_PermissionRequest__CheckPermission_d__17__SetStateMachine()
{
  JUMPOUT(0x51191BC);
}


// ===== PermissionsRequester.PermissionRequest.<NotifyPermissionChange> :: private void MoveNext()
// RVA 0x56FD650-0x56FD87C
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__NotifyPermissionChange_d__15__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x20
  float v15; // s0
  float v16; // s0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 result; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  int v25; // w1
  _QWORD **v26; // x20
  __int64 v27; // x0
  int v28; // w21
  _QWORD *v29; // x20
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (unk_6E3FE32 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester_PermissionRequest__NotifyPermissionChange_d__15___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__Invoke__);
    unk_6E3FE32 = 1;
  }
  v13 = *a1;
  v14 = *((_QWORD *)a1 + 5);
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v21 = *((_QWORD *)a1 + 7);
    *((_QWORD *)a1 + 7) = 0;
    *a1 = -1;
    a12 = v21;
    goto LABEL_13;
  }
  if ( v14 == 0 )
  {
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_22:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_23;
  }
  v15 = *(float *)(v14 + 32);
  if ( v15 <= 0.0 )
  {
LABEL_14:
    if ( *(_QWORD *)(v14 + 40) != 0 )
      ((void (*)(void))UnityEngine_Events_UnityEvent_bool___Invoke)();
    if ( *((_BYTE *)a1 + 48) != 0 )
    {
      v23 = *(_QWORD *)(v14 + 48);
      if ( v23 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v23, 0);
    }
    *a1 = -2;
    return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult)(
             a1 + 2,
             0);
  }
  v16 = v15 * 1000.0;
  if ( v16 == INFINITY )
    v17 = 0x80000000LL;
  else
    v17 = (unsigned int)(int)v16;
  v18 = Photon_Voice_PermissionsRequester__Delay(v17, a2, a3, a4, a5, a6, a7, a8);
  if ( v18 != 0 )
  {
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v18, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v19 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 7) = v19;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 14, 0);
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester_PermissionRequest__NotifyPermissionChange_d__15_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester_PermissionRequest__NotifyPermissionChange_d__15___);
    }
LABEL_13:
    v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    if ( v14 != 0 )
      goto LABEL_14;
    goto LABEL_22;
  }
LABEL_23:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  if ( v25 == 1 )
  {
    v26 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v27, **v26) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v26;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v28 = a11;
    v29 = *v26;
    *(&a10 + a11) = (__int64)v29;
    a11 = v28 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetException)(
               a1 + 2,
               v29,
               0);
    a11 = v28;
  }
  else
  {
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return Photon_Voice_PermissionsRequester_PermissionRequest__NotifyPermissionChange_d__15__SetStateMachine(v31);
  }
  return result;
}


// ===== PermissionsRequester.PermissionRequest.<NotifyPermissionChange> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x56FD87C-0x56FD888
void Photon_Voice_PermissionsRequester_PermissionRequest__NotifyPermissionChange_d__15__SetStateMachine()
{
  JUMPOUT(0x51191BC);
}


// ===== PermissionsRequester.PermissionRequest.<UnityCheckAuthorization> :: private void System.IDisposable.Dispose()
// RVA 0x56FD888-0x56FD88C
void Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19__System_IDisposable_Dispose()
{
  ;
}


// ===== PermissionsRequester.PermissionRequest.<UnityCheckAuthorization> :: private bool MoveNext()
// RVA 0x56FD88C-0x56FDB98
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v11; // w8
  __int64 v12; // x19
  unsigned int v13; // w21
  __int64 v14; // x0
  __int64 v15; // x0
  unsigned int v16; // w20
  char v17; // w8
  __int64 v18; // x1
  __int64 v19; // x20
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x20
  unsigned int v30; // w21
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x0
  unsigned int v35; // w22
  __int64 v36; // x0
  __int64 v37; // x20
  __int64 v38; // x0

  if ( (unk_6E3FE33 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UserAuthorization_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__Permission__0__Request);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__Permission__0__already_available);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unsupported_authorization_request__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__granted);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__rejected);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__Permission_);
    unk_6E3FE33 = 1;
  }
  v11 = *(_DWORD *)(a1 + 16);
  v12 = *(_QWORD *)(a1 + 32);
  if ( v11 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v12 != 0 )
    {
      v16 = *(_DWORD *)(a1 + 40);
      *(_BYTE *)(v12 + 25) = 0;
      if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Application__HasUserAuthorization)(v16, 0);
      v18 = *(_QWORD *)(v12 + 16);
      if ( (v17 & 1) == 0 )
      {
        v29 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral__PermissionsRequester__Permission_,
                v18,
                StringLiteral__rejected,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v29, 0);
        v27 = v12;
        v28 = 0;
        goto LABEL_26;
      }
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
              StringLiteral__PermissionsRequester__Permission_,
              v18,
              StringLiteral__granted,
              0);
      goto LABEL_16;
    }
  }
  else
  {
    if ( v11 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v12 != 0 )
    {
      if ( (Photon_Voice_PermissionsRequester__TryConvertToUserAuthorization(*(_QWORD *)(v12 + 16), (int *)(a1 + 40)) & 1) == 0 )
      {
        v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                StringLiteral_Unsupported_authorization_request__,
                *(_QWORD *)(v12 + 16),
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v26, 0);
        goto LABEL_22;
      }
      v13 = *(_DWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Application__HasUserAuthorization)(v13, 0) & 1) == 0 )
      {
        LODWORD(a10) = *(_DWORD *)(a1 + 40);
        v32 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_UserAuthorization_TypeInfo, &a10);
        v33 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                StringLiteral__PermissionsRequester__Permission__0__Request,
                v32,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v33, 0);
        v34 = M_UnityEngine_Application_TypeInfo;
        v35 = *(_DWORD *)(a1 + 40);
        v30 = 1;
        *(_BYTE *)(v12 + 25) = 1;
        if ( *(_DWORD *)(v34 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Application__RequestUserAuthorization)(v35, 0);
        *(_QWORD *)(a1 + 24) = v36;
        v37 = a1 + 24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v37, v36);
        *(_DWORD *)(v37 - 8) = 1;
        return v30;
      }
      HIDWORD(a10) = *(_DWORD *)(a1 + 40);
      v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_UnityEngine_UserAuthorization_TypeInfo,
              (char *)&a10 + 4);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral__PermissionsRequester__Permission__0__already_available,
              v14,
              0);
LABEL_16:
      v19 = v15;
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v19, 0);
LABEL_22:
      v27 = v12;
      v28 = 1;
LABEL_26:
      Photon_Voice_PermissionsRequester_PermissionRequest__set_HasPermission(v27, v28, v20, v21, v22, v23, v24, v25);
      return 0;
    }
  }
  v38 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19__System_Collections_Generic_IEnumerator_System_Object__get_Current(v38);
}


// ===== PermissionsRequester.PermissionRequest.<UnityCheckAuthorization> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x56FDB98-0x56FDBA0
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PermissionsRequester.PermissionRequest.<UnityCheckAuthorization> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56FDBA0-0x56FDBD8
__int64 Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19__System_Collections_IEnumerator_get_Current(v3);
}


// ===== PermissionsRequester.PermissionRequest.<UnityCheckAuthorization> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x56FDBD8-0x56FDBE0
__int64 __fastcall Photon_Voice_PermissionsRequester_PermissionRequest__UnityCheckAuthorization_d__19__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== PermissionsRequester.<AddPermissionRequest> :: private void MoveNext()
// RVA 0x56FDBE0-0x56FE0E0
__int64 __fastcall Photon_Voice_PermissionsRequester__AddPermissionRequest_d__31__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x20
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 ConfiguredPermissionRequest; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x9
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x10
  __int64 v34; // x8
  __int64 v35; // x1
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x0
  __int64 result; // x0
  __int64 v44; // x8
  __int64 v45; // x9
  __int64 v46; // x0
  int v47; // w1
  _QWORD **v48; // x20
  __int64 v49; // x0
  int v50; // w21
  _QWORD *v51; // x20
  __int64 v52; // x0
  __int64 v53; // x0

  if ( (unk_6E3FE34 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__AddPermissionRequest_d__31___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PermissionsRequester_PermissionRequest__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PermissionsRequester_PermissionRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__Launching_permissions_requests_due_to);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__Adding_permission_request_for_);
    unk_6E3FE34 = 1;
  }
  v13 = *a1;
  v14 = *((_QWORD *)a1 + 5);
  a11 = 0;
  a12 = 0;
  a10 = 0;
  if ( v13 != 0 )
  {
    if ( v13 == 1 )
    {
      v15 = *((_QWORD *)a1 + 9);
      *((_QWORD *)a1 + 9) = 0;
      *a1 = -1;
      a11 = v15;
LABEL_44:
      ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a11, 0);
      goto LABEL_45;
    }
    a12 = 0;
    if ( v14 == 0 )
      goto LABEL_51;
    if ( *(_BYTE *)(v14 + 58) == 0 )
      goto LABEL_12;
    v17 = Photon_Voice_PermissionsRequester__WaitForRequestLaunchFinished(v14, a2, a3, a4, a5, a6, a7, a8);
    if ( v17 == 0 )
    {
LABEL_52:
      ConfiguredPermissionRequest = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_53:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(ConfiguredPermissionRequest);
      goto LABEL_54;
    }
    a11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v17, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a11,
            0)
        & 1) == 0 )
    {
      v44 = a11;
      *a1 = 0;
      *((_QWORD *)a1 + 9) = v44;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 18, 0);
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__AddPermissionRequest_d__31_)(
               a1 + 2,
               &a11,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__AddPermissionRequest_d__31___);
    }
  }
  else
  {
    v16 = *((_QWORD *)a1 + 9);
    *((_QWORD *)a1 + 9) = 0;
    *a1 = -1;
    a11 = v16;
  }
  v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a11, 0);
  if ( v14 == 0 )
  {
LABEL_50:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_51:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_52;
  }
LABEL_12:
  ConfiguredPermissionRequest = Photon_Voice_PermissionsRequester__TryFindConfiguredPermissionRequest(
                                  v14,
                                  *((_QWORD *)a1 + 6),
                                  (__int64)&a12,
                                  a4,
                                  a5,
                                  a6,
                                  a7,
                                  a8);
  if ( (ConfiguredPermissionRequest & 1) == 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral__PermissionsRequester__Adding_permission_request_for_,
            *((_QWORD *)a1 + 6),
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v24, 0);
    v25 = *((_QWORD *)a1 + 6);
    v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_PermissionsRequester_PermissionRequest_TypeInfo);
    v27 = Photon_Voice_PermissionsRequester_PermissionRequest___ctor(v26, v25, 0.05);
    v28 = *((_QWORD *)a1 + 7);
    a12 = v26;
    if ( v28 != 0 )
    {
      if ( v26 == 0 )
      {
LABEL_55:
        v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_56:
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
        goto LABEL_57;
      }
      v29 = *(_QWORD *)(v26 + 56);
      if ( v29 == 0 )
      {
LABEL_57:
        v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
        goto LABEL_58;
      }
      v27 = ((__int64 (*)(void))UnityEngine_Events_UnityEvent__AddListener)();
      v26 = a12;
    }
    if ( *((_QWORD *)a1 + 8) != 0 )
    {
      if ( v26 == 0 )
      {
LABEL_58:
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
        goto LABEL_59;
      }
      v30 = *(_QWORD *)(v26 + 40);
      if ( v30 == 0 )
      {
LABEL_59:
        v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_60:
        v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
        goto LABEL_61;
      }
      ((void (*)(void))UnityEngine_Events_UnityEvent_bool___AddListener)();
      v26 = a12;
    }
    v31 = *(_QWORD *)(v14 + 32);
    if ( v31 != 0 )
    {
      v32 = *(_QWORD *)(v31 + 16);
      ++*(_DWORD *)(v31 + 28);
      if ( v32 != 0 )
      {
        v33 = *(int *)(v31 + 24);
        if ( (unsigned int)v33 >= *(_DWORD *)(v32 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v34 = v32 + 8 * v33;
          *(_DWORD *)(v31 + 24) = v33 + 1;
          *(_QWORD *)(v34 + 32) = v26;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 32, v26);
        }
        if ( *(_BYTE *)(v14 + 58) == 0 )
          goto LABEL_45;
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
          StringLiteral__PermissionsRequester__Launching_permissions_requests_due_to,
          0);
        v42 = Photon_Voice_PermissionsRequester__LaunchPermissionRequests(v14, v35, v36, v37, v38, v39, v40, v41);
        if ( v42 != 0 )
        {
          a11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v42, 0);
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
                  &a11,
                  0)
              & 1) == 0 )
          {
            v45 = a11;
            *a1 = 1;
            *((_QWORD *)a1 + 9) = v45;
            ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 18, 0);
            return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__AddPermissionRequest_d__31_)(
                     a1 + 2,
                     &a11,
                     a1,
                     M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__AddPermissionRequest_d__31___);
          }
          goto LABEL_44;
        }
        goto LABEL_60;
      }
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_50;
  }
  if ( *((_QWORD *)a1 + 8) == 0 )
  {
LABEL_45:
    *a1 = -2;
    return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult)(
             a1 + 2,
             0);
  }
  if ( a12 == 0 )
    goto LABEL_53;
  v20 = *(_QWORD *)(a12 + 40);
  if ( v20 == 0 )
  {
LABEL_54:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    goto LABEL_55;
  }
  v21 = ((__int64 (*)(void))UnityEngine_Events_UnityEvent_bool___AddListener)();
  if ( *((_QWORD *)a1 + 7) != 0 )
  {
    if ( a12 == 0 )
    {
LABEL_61:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
      goto LABEL_62;
    }
    v22 = *(_QWORD *)(a12 + 56);
    if ( v22 == 0 )
    {
LABEL_62:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
      goto LABEL_63;
    }
    v21 = ((__int64 (*)(void))UnityEngine_Events_UnityEvent__AddListener)();
  }
  if ( a12 == 0 )
    goto LABEL_56;
  if ( *(_BYTE *)(a12 + 24) == 0 )
    goto LABEL_45;
  v23 = *((_QWORD *)a1 + 8);
  if ( v23 != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v23 + 24))(
      *(_QWORD *)(v23 + 64),
      *(unsigned __int8 *)(a12 + 36),
      *(_QWORD *)(v23 + 40));
    goto LABEL_45;
  }
LABEL_63:
  v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
  if ( v47 == 1 )
  {
    v48 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v46);
    v49 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v49, **v48) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v48;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v50 = a10;
    v51 = *v48;
    *(&a9 + a10) = (__int64)v51;
    a10 = v50 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetException)(
               a1 + 2,
               v51,
               0);
    a10 = v50;
  }
  else
  {
    v52 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v46);
    v53 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v52);
    return Photon_Voice_PermissionsRequester__AddPermissionRequest_d__31__SetStateMachine(v53);
  }
  return result;
}


// ===== PermissionsRequester.<AddPermissionRequest> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x56FE0E0-0x56FE0EC
void Photon_Voice_PermissionsRequester__AddPermissionRequest_d__31__SetStateMachine()
{
  JUMPOUT(0x51191BC);
}


// ===== PermissionsRequester.<Delay> :: private void MoveNext()
// RVA 0x56FE0EC-0x56FE308
__int64 __fastcall Photon_Voice_PermissionsRequester__Delay_d__32__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  int v13; // w8
  unsigned int v14; // w20
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  int *v20; // x19
  __int64 v21; // x0
  int v22; // w1
  _QWORD **v23; // x20
  __int64 v24; // x0
  int v25; // w21
  _QWORD *v26; // x20
  int *v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3FE35 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__Delay_d__32___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    unk_6E3FE35 = 1;
  }
  v13 = *a1;
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v18 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a12 = v18;
LABEL_12:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    v19 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
    *a1 = -2;
    v20 = a1 + 2;
    if ( *(_DWORD *)(v19 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
             v20,
             0);
  }
  v14 = a1[8];
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Threading_Tasks_Task__Delay_0)(v14, 0);
  if ( v15 != 0 )
  {
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v15, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v16 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 5) = v16;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__Delay_d__32_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__Delay_d__32___);
    }
    goto LABEL_12;
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v22 == 1 )
  {
    v23 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
    v24 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v24, **v23) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v23;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v25 = a11;
    v26 = *v23;
    *(&a10 + a11) = (__int64)v26;
    a11 = v25 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v27 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v27,
               v26,
               0);
    a11 = v25;
  }
  else
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
    v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
    return Photon_Voice_PermissionsRequester__Delay_d__32__SetStateMachine(v29);
  }
  return result;
}


// ===== PermissionsRequester.<Delay> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x56FE308-0x56FE370
void Photon_Voice_PermissionsRequester__Delay_d__32__SetStateMachine()
{
  if ( (unk_6E3FE36 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    unk_6E3FE36 = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


// ===== PermissionsRequester.<LaunchPermissionRequests> :: private void MoveNext()
// RVA 0x56FE370-0x56FED2C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_PermissionsRequester__LaunchPermissionRequests_d__21__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        _QWORD *a14,
        __int128 a15,
        __int64 *a16,
        __int64 a17,
        __int64 a18,
        int a19,
        __int128 a20,
        __int64 *a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26)
{
  _QWORD *v26; // x20
  int v27; // w8
  __int64 v28; // x19
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  _QWORD *v34; // x8
  __int64 v35; // x9
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x19
  __int64 v39; // x2
  __int64 result; // x0
  __int64 v41; // x0
  __int64 v42; // x1
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 v51; // x9
  int v52; // w9
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x21
  __int64 v56; // x0
  __int64 v57; // x8
  __int64 v58; // x0
  __int64 v59; // x21
  __int64 v60; // x0
  __int64 v61; // x8
  __int64 v62; // x21
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x0
  __int64 v66; // x21
  __int64 v67; // x0
  __int64 v68; // x8
  __int64 v69; // x0
  __int64 v70; // x21
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x20
  __int64 v75; // x2
  __int64 v76; // x8
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x19
  __int64 v82; // x19
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  int v89; // w1
  int v90; // w20
  __int64 v91; // x21
  int v92; // w1
  _QWORD **v93; // x19
  __int64 v94; // x0
  int v95; // w21
  _QWORD *v96; // x19
  __int64 v97; // x20
  __int64 v98; // x20
  __int64 v99; // x0
  __int64 v100; // x0

  a26 = a1;
  v26 = (_QWORD *)a1;
  if ( (unk_6E3FE37 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__LaunchPermissionRequests_d__21___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PermissionsRequester_PermissionRequest__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PermissionsRequester_PermissionRequest__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__LaunchPermissionRequests);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__All_permissions_checked);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PermissionsRequester__LaunchPermissionRequests___0___1____2);
    unk_6E3FE37 = 1;
  }
  HIDWORD(a24) = 0;
  a23 = 0;
  v27 = *(_DWORD *)v26;
  v28 = v26[4];
  a20 = 0u;
  a21 = nullptr;
  a19 = 0;
  HIDWORD(a24) = v27;
  if ( v27 == 0 )
  {
    v29 = v26[6];
    v26[6] = 0;
    HIDWORD(a24) = -1;
    a23 = v29;
    *(_DWORD *)v26 = -1;
    goto LABEL_10;
  }
  if ( v27 != 1 )
  {
    if ( v28 == 0 )
    {
LABEL_21:
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
LABEL_22:
      v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
      v90 = v89;
      v91 = v41;
LABEL_107:
      if ( v90 == 1 )
      {
        v93 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v91);
        v94 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v94, **v93) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v93;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v95 = a19;
        v96 = *v93;
        *(&a18 + a19) = (__int64)v96;
        a19 = v95 + 1;
        ((void (*)(void))__cxa_end_catch)();
        v97 = a26;
        *(_DWORD *)a26 = -2;
        v98 = v97 + 8;
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                       + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
                   v98,
                   v96,
                   0);
        a19 = v95;
      }
      else
      {
        v99 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v91);
        v100 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v99);
        return Photon_Voice_PermissionsRequester__LaunchPermissionRequests_d__21__SetStateMachine(v100);
      }
      return result;
    }
    v30 = Photon_Voice_PermissionsRequester__WaitForRequestLaunchFinished(v28, a2, a3, a4, a5, a6, a7, a8);
    if ( v30 == 0 )
      goto LABEL_22;
    a23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v30, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a23,
            0)
        & 1) == 0 )
    {
      v37 = a26;
      HIDWORD(a24) = 0;
      *(_DWORD *)a26 = 0;
      *(_QWORD *)(v37 + 48) = a23;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v37 + 48, 0);
      v38 = a26;
      v39 = a26;
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v39 = a26;
      }
      return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__LaunchPermissionRequests_d__21_)(
               v38 + 8,
               &a23,
               v39,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__LaunchPermissionRequests_d__21___);
    }
LABEL_10:
    v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a23, 0);
    if ( v28 != 0 )
    {
      v32 = M_UnityEngine_Debug_TypeInfo;
      *(_WORD *)(v28 + 57) = 257;
      if ( *(_DWORD *)(v32 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
        StringLiteral__PermissionsRequester__LaunchPermissionRequests,
        0);
      *(_DWORD *)(a26 + 40) = 1;
      v33 = *(_QWORD *)(v28 + 32);
      if ( v33 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a12);
        v34 = a14;
        v35 = a26;
        a15 = *(_OWORD *)&a12;
        a16 = a14;
        *(_OWORD *)(a26 + 56) = *(_OWORD *)&a12;
        *(_QWORD *)(v35 + 72) = v34;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v35 + 56, 0);
        v26 = (_QWORD *)a26;
        *(_QWORD *)&a15 = 0;
        *((_QWORD *)&a15 + 1) = (char *)&a24 + 4;
        a16 = &a26;
        if ( HIDWORD(a24) != 1 )
          goto LABEL_27;
        goto LABEL_15;
      }
    }
    else
    {
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
    }
    a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
    goto LABEL_21;
  }
  *(_QWORD *)&a15 = 0;
  *((_QWORD *)&a15 + 1) = (char *)&a24 + 4;
  a16 = &a26;
LABEL_15:
  v36 = v26[6];
  v26[6] = 0;
  HIDWORD(a24) = -1;
  a23 = v36;
  *(_DWORD *)v26 = -1;
LABEL_23:
  ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a23, 0);
  while ( 1 )
  {
    v49 = a26;
    v50 = a26 + 80;
    v51 = *(_QWORD *)(a26 + 80);
    if ( v51 == 0 )
      break;
    if ( *(_BYTE *)(v51 + 24) == 0 )
    {
      v72 = Photon_Voice_PermissionsRequester__Delay(50, v42, v43, v44, v45, v46, v47, v48);
      if ( v72 == 0 )
        goto LABEL_101;
      a23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v72, 0);
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
              &a23,
              0)
          & 1) == 0 )
      {
        v73 = a26;
        HIDWORD(a24) = 1;
        *(_DWORD *)a26 = 1;
        *(_QWORD *)(v73 + 48) = a23;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v73 + 48, 0);
        v74 = a26;
        v75 = a26;
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v75 = a26;
        }
        ((void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__LaunchPermissionRequests_d__21_)(
          v74 + 8,
          &a23,
          v75,
          M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__LaunchPermissionRequests_d__21___);
        v26 = (_QWORD *)&byte_5;
        goto LABEL_61;
      }
      goto LABEL_23;
    }
    v52 = *(_DWORD *)(a26 + 40);
    *(_QWORD *)(a26 + 80) = 0;
    *(_DWORD *)(v49 + 40) = v52 + 1;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v50, 0);
    v26 = (_QWORD *)a26;
LABEL_27:
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            v26 + 7,
            M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__MoveNext__)
        & 1) == 0 )
    {
      v26 = (_QWORD *)(byte_9 + 3);
      goto LABEL_61;
    }
    v53 = a26;
    *(_QWORD *)(a26 + 80) = *(_QWORD *)(a26 + 72);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v53 + 80);
    v26 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
    LODWORD(a12) = *(_DWORD *)(a26 + 40);
    v54 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
    if ( v26 == nullptr )
      goto LABEL_85;
    v55 = v54;
    if ( v54 != 0 )
    {
      v54 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v54, *(_QWORD *)(*v26 + 64LL));
      if ( v54 == 0 )
        goto LABEL_100;
    }
    if ( *((_DWORD *)v26 + 6) == 0 )
      goto LABEL_83;
    v26[4] = v55;
    v56 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v26 + 4, v55);
    if ( v28 == 0 )
      goto LABEL_89;
    v57 = *(_QWORD *)(v28 + 32);
    if ( v57 == 0 )
      goto LABEL_86;
    HIDWORD(a11) = *(_DWORD *)(v57 + 24);
    v58 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
    v59 = v58;
    if ( v58 != 0 )
    {
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v58, *(_QWORD *)(*v26 + 64LL));
      if ( v58 == 0 )
        goto LABEL_96;
    }
    if ( (v26[3] & 0xFFFFFFFE) == 0 )
      goto LABEL_84;
    v26[5] = v59;
    v60 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v26 + 5, v59);
    v61 = *(_QWORD *)(a26 + 80);
    if ( v61 == 0 )
      goto LABEL_90;
    v62 = *(_QWORD *)(v61 + 16);
    if ( v62 != 0 )
    {
      v60 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v62, *(_QWORD *)(*v26 + 64LL));
      if ( v60 == 0 )
        goto LABEL_98;
    }
    if ( *((_DWORD *)v26 + 6) <= 2u )
      goto LABEL_87;
    v26[6] = v62;
    v63 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v26 + 6, v62);
    v64 = *(_QWORD *)(a26 + 80);
    if ( v64 == 0 )
      goto LABEL_88;
    LOBYTE(a11) = *(_BYTE *)(v64 + 24);
    v65 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a11);
    v66 = v65;
    if ( v65 != 0 )
    {
      v65 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v65, *(_QWORD *)(*v26 + 64LL));
      if ( v65 == 0 )
        goto LABEL_97;
    }
    if ( (v26[3] & 0xFFFFFFFC) == 0 )
      goto LABEL_93;
    v26[7] = v66;
    v67 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v26 + 7, v66);
    v68 = *(_QWORD *)(a26 + 80);
    if ( v68 == 0 )
      goto LABEL_91;
    BYTE4(a10) = *(_BYTE *)(v68 + 25);
    v69 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    v70 = v69;
    if ( v69 != 0 )
    {
      v69 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v69, *(_QWORD *)(*v26 + 64LL));
      if ( v69 == 0 )
        goto LABEL_99;
    }
    if ( *((_DWORD *)v26 + 6) <= 4u )
      goto LABEL_92;
    v26[8] = v70;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v26 + 8, v70);
    v26 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_String__Format_2)(
                      StringLiteral__PermissionsRequester__LaunchPermissionRequests___0___1____2,
                      v26,
                      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Debug__Log)(v26, 0);
    v71 = *(_QWORD *)(a26 + 80);
    if ( v71 == 0 )
      goto LABEL_94;
    if ( *(_BYTE *)(v71 + 24) == 0 && *(_BYTE *)(v71 + 25) == 0 )
      Photon_Voice_PermissionsRequester_PermissionRequest__CheckPermission(v71, v42, v43, v44, v45, v46, v47, v48);
  }
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_83:
  v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v54);
LABEL_84:
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v58);
LABEL_85:
  v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_86:
  v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_87:
  v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v60);
LABEL_88:
  v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v63);
LABEL_89:
  v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_90:
  v67 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
LABEL_91:
  v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v67);
LABEL_92:
  v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v69);
LABEL_93:
  v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v65);
LABEL_94:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v71);
LABEL_95:
  v58 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_96:
  v83 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v58);
  v65 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v83, 0);
LABEL_97:
  v84 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v65);
  v60 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v84, 0);
LABEL_98:
  v85 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v60);
  v69 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v85, 0);
LABEL_99:
  v86 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v69);
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v86, 0);
LABEL_100:
  v87 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v54);
  v72 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v87, 0);
LABEL_101:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v72);
LABEL_102:
  v78 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_103:
  v79 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v78);
  do
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v79);
    v88 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(v26);
    v90 = v92;
    v91 = v88;
    if ( v92 != 1 )
    {
      ((void (__fastcall *)(__int128 *))unk_2CF442C)(&a15);
      goto LABEL_107;
    }
    *(_QWORD *)&a15 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v88);
    ((void (*)(void))__cxa_end_catch)();
    v26 = nullptr;
LABEL_61:
    if ( (**((_DWORD **)&a15 + 1) & 0x80000000) != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        *a16 + 56,
        M_Method_System_Collections_Generic_List_Enumerator_PermissionsRequester_PermissionRequest__Dispose__);
    result = a15;
    if ( (_QWORD)a15 != 0 )
      goto LABEL_102;
    if ( (_DWORD)v26 != 12 && (_DWORD)v26 != 0 )
      return result;
    v76 = a26;
    v77 = M_UnityEngine_Debug_TypeInfo;
    *(_QWORD *)(a26 + 64) = 0;
    *(_QWORD *)(v76 + 72) = 0;
    *(_QWORD *)(v76 + 56) = 0;
    if ( *(_DWORD *)(v77 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v78 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
            StringLiteral__PermissionsRequester__All_permissions_checked,
            0);
    if ( v28 == 0 )
      goto LABEL_103;
    v79 = *(_QWORD *)(v28 + 48);
  }
  while ( v79 == 0 );
  ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a15);
  a20 = a15;
  v26 = &M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__;
  a21 = a16;
  *(_QWORD *)&a15 = 0;
  *((_QWORD *)&a15 + 1) = (char *)&a24 + 4;
  a16 = (__int64 *)&a20;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a20,
             M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
         & 1) != 0 )
  {
    if ( a21 == nullptr )
      goto LABEL_95;
    ((void (__fastcall *)(__int64 *, __int64, _QWORD))UnityEngine_GameObject__SetActive)(a21, 1, 0);
  }
  if ( a24 < 0 )
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a16,
      M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
  v80 = *(_QWORD *)(v28 + 40);
  if ( v80 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v80, 0);
  *(_BYTE *)(v28 + 57) = 0;
  v81 = a26;
  *(_DWORD *)a26 = -2;
  v82 = v81 + 8;
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
           v82,
           0);
}


// ===== PermissionsRequester.<LaunchPermissionRequests> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x56FED2C-0x56FED94
void Photon_Voice_PermissionsRequester__LaunchPermissionRequests_d__21__SetStateMachine()
{
  if ( (unk_6E3FE38 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    unk_6E3FE38 = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


// ===== PermissionsRequester.<StartPermissionRequests> :: private void MoveNext()
// RVA 0x56FED94-0x56FEF40
__int64 __fastcall Photon_Voice_PermissionsRequester__StartPermissionRequests_d__23__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  int v20; // w1
  _QWORD **v21; // x20
  __int64 v22; // x0
  int v23; // w21
  _QWORD *v24; // x20
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E3FE39 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__StartPermissionRequests_d__23___);
    unk_6E3FE39 = 1;
  }
  v13 = *a1;
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v18 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a12 = v18;
LABEL_9:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    *a1 = -2;
    return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult)(
             a1 + 2,
             0);
  }
  v14 = *((_QWORD *)a1 + 5);
  if ( v14 != 0 )
  {
    v15 = Photon_Voice_PermissionsRequester__LaunchPermissionRequests(v14, a2, a3, a4, a5, a6, a7, a8);
    if ( v15 != 0 )
    {
      a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v15, 0);
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
              &a12,
              0)
          & 1) == 0 )
      {
        v16 = a12;
        *a1 = 0;
        *((_QWORD *)a1 + 6) = v16;
        ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
        return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__StartPermissionRequests_d__23_)(
                 a1 + 2,
                 &a12,
                 a1,
                 M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__StartPermissionRequests_d__23___);
      }
      goto LABEL_9;
    }
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  if ( v20 == 1 )
  {
    v21 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
    v22 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v22, **v21) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v21;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v23 = a11;
    v24 = *v21;
    *(&a10 + a11) = (__int64)v24;
    a11 = v23 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetException)(
               a1 + 2,
               v24,
               0);
    a11 = v23;
  }
  else
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
    v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
    return Photon_Voice_PermissionsRequester__StartPermissionRequests_d__23__SetStateMachine(v26);
  }
  return result;
}


// ===== PermissionsRequester.<StartPermissionRequests> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x56FEF40-0x56FEF4C
void Photon_Voice_PermissionsRequester__StartPermissionRequests_d__23__SetStateMachine()
{
  JUMPOUT(0x51191BC);
}


// ===== PermissionsRequester.<WaitForRequestLaunchFinished> :: private void MoveNext()
// RVA 0x56FEF4C-0x56FF150
__int64 __fastcall Photon_Voice_PermissionsRequester__WaitForRequestLaunchFinished_d__20__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x21
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 result; // x0
  __int64 v19; // x0
  int *v20; // x19
  __int64 v21; // x0
  int v22; // w1
  _QWORD **v23; // x20
  __int64 v24; // x0
  int v25; // w21
  _QWORD *v26; // x20
  int *v27; // x19
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3FE3A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__WaitForRequestLaunchFinished_d__20___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    unk_6E3FE3A = 1;
  }
  v13 = *a1;
  v14 = *((_QWORD *)a1 + 4);
  a12 = 0;
  a11 = 0;
  if ( v13 != 0 )
    goto LABEL_6;
  v15 = *((_QWORD *)a1 + 5);
  *((_QWORD *)a1 + 5) = 0;
  *a1 = -1;
  a12 = v15;
  while ( 1 )
  {
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
LABEL_6:
    if ( v14 == 0 )
    {
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_18:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      if ( v22 == 1 )
      {
        v23 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
        v24 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v24, **v23) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v23;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v25 = a11;
        v26 = *v23;
        *(&a10 + a11) = (__int64)v26;
        a11 = v25 + 1;
        ((void (*)(void))__cxa_end_catch)();
        *a1 = -2;
        v27 = a1 + 2;
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                       + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
                   v27,
                   v26,
                   0);
        a11 = v25;
      }
      else
      {
        v28 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
        v29 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v28);
        return Photon_Voice_PermissionsRequester__WaitForRequestLaunchFinished_d__20__SetStateMachine(v29);
      }
      return result;
    }
    if ( *(_BYTE *)(v14 + 57) == 0 )
      break;
    v16 = Photon_Voice_PermissionsRequester__Delay(50, a2, a3, a4, a5, a6, a7, a8);
    if ( v16 == 0 )
      goto LABEL_18;
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v16, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v17 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 5) = v17;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__WaitForRequestLaunchFinished_d__20_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__PermissionsRequester__WaitForRequestLaunchFinished_d__20___);
    }
  }
  v19 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
  *a1 = -2;
  v20 = a1 + 2;
  if ( *(_DWORD *)(v19 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
           v20,
           0);
}


// ===== PermissionsRequester.<WaitForRequestLaunchFinished> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x56FF150-0x56FF1B8
void Photon_Voice_PermissionsRequester__WaitForRequestLaunchFinished_d__20__SetStateMachine()
{
  if ( (unk_6E3FE3B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    unk_6E3FE3B = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


