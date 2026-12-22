// ===== Liv.Lck.UI.LckMicTogglePermissionHelper :: private void Start()
// RVA 0x4E65EFC-0x4E66110
__int64 __fastcall Liv_Lck_UI_LckMicTogglePermissionHelper__Start(__int64 a1)
{
  __int64 v2; // x2
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  __int64 Instance; // x0
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x0
  int v18; // w8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x20
  __int64 v24; // x21
  __int64 result; // x0

  if ( (byte_6E38B37[1941] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckMicTogglePermissionHelper_CheckForMicPermission__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    byte_6E38B37[1941] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) != 11 )
    goto LABEL_11;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0 )
    goto LABEL_11;
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance == 0 )
    goto LABEL_34;
  if ( *(_DWORD *)(Instance + 96) == 3 )
  {
LABEL_11:
    v9 = *(_QWORD *)(a1 + 32);
    if ( v9 != 0 )
    {
      v10 = 1;
      return Liv_Lck_Tablet_LCKCameraController__ToggleMicrophoneRecording(v9, v10, v2, v3, v4, v5, v6, v7);
    }
LABEL_34:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LCKCameraController__ToggleMicrophoneRecording(v9, v10, v2, v3, v4, v5, v6, v7);
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  if ( (_DWORD)result == 11 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0);
    if ( (result & 1) == 0 )
    {
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Android_Permission__HasUserAuthorizedPermission)(
              StringLiteral_android_permission_RECORD_AUDIO,
              0)
          & 1) != 0 )
        goto LABEL_11;
      *(_BYTE *)(a1 + 80) = 0;
      Liv_Lck_UI_LckMicTogglePermissionHelper__SetMicPermissionOffVisuals(a1);
      v17 = *(_QWORD *)(a1 + 32);
      if ( v17 == 0 )
        goto LABEL_34;
      Liv_Lck_Tablet_LCKCameraController__ToggleMicrophoneRecording(v17, 0, v11, v12, v13, v14, v15, v16);
      result = Liv_Lck_Settings_LckSettings__get_Instance();
      if ( result == 0 )
        goto LABEL_34;
      v18 = *(_DWORD *)(result + 96);
      switch ( v18 )
      {
        case 2:
          v22 = *(_QWORD *)(a1 + 64);
          if ( v22 != 0 )
          {
            v23 = *(_QWORD *)(v22 + 280);
            v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
              v24,
              a1,
              M_Method_Liv_Lck_UI_LckMicTogglePermissionHelper_CheckForMicPermission__,
              0);
            if ( v23 != 0 )
              JUMPOUT(0x435E48C);
          }
          goto LABEL_34;
        case 1:
          v20 = *(_QWORD *)(a1 + 56);
          if ( v20 == 0 )
            goto LABEL_34;
          v21 = Liv_Lck_UI_LckToggle__SetDisabledState(v20, 0);
          result = Liv_Lck_UI_LckMicTogglePermissionHelper__UserSelectedDontShowAgain(v21);
          if ( (result & 1) == 0 )
            return Liv_Lck_UI_LckMicTogglePermissionHelper__CheckForMicPermission(a1, 0);
          break;
        case 0:
          v19 = *(_QWORD *)(a1 + 56);
          if ( v19 == 0 )
            goto LABEL_34;
          return Liv_Lck_UI_LckToggle__SetDisabledState(v19, 0);
        default:
          break;
      }
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckMicTogglePermissionHelper :: public void SetMicPermissionOffVisuals()
// RVA 0x4E6631C-0x4E66364
__int64 __fastcall Liv_Lck_UI_LckMicTogglePermissionHelper__SetMicPermissionOffVisuals(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  v2 = a1[7];
  if ( v2 != 0 && (Liv_Lck_UI_LckToggle__SetCustomColors(v2, a1[5], a1[5]), (v3 = a1[7]) != 0) )
  {
    Liv_Lck_UI_LckToggle__SetCustomIcons(v3, a1[6], a1[6]);
    return Liv_Lck_UI_LckMicTogglePermissionHelper__SetToggleIconAlpha(a1, 0.2);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckToggle__SetDisabledState(v5, v6);
  }
}


// ===== Liv.Lck.UI.LckMicTogglePermissionHelper :: private bool UserSelectedDontShowAgain()
// RVA 0x4E663C0-0x4E66440
__int64 Liv_Lck_UI_LckMicTogglePermissionHelper__UserSelectedDontShowAgain()
{
  char v0; // w8

  if ( (byte_6E38B37[1945] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_UI_LckMicTogglePermissionHelper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    byte_6E38B37[1945] = 1;
  }
  if ( **(int **)(M_Liv_Lck_UI_LckMicTogglePermissionHelper_TypeInfo + 184LL) < 1 )
    v0 = 0;
  else
    v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Android_Permission__ShouldShowRequestPermissionRationale)(
           StringLiteral_android_permission_RECORD_AUDIO,
           0)
       ^ 1;
  return v0 & 1;
}


// ===== Liv.Lck.UI.LckMicTogglePermissionHelper :: private void CheckForMicPermission(bool toggleValue = True)
// RVA 0x4E66440-0x4E66774
__int64 __fastcall Liv_Lck_UI_LckMicTogglePermissionHelper__CheckForMicPermission(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x0

  if ( (byte_6E38B37[1942] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckMicTogglePermissionHelper_CheckForMicPermission__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckMicTogglePermissionHelper_PermissionCallbacks_PermissionDenied__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckMicTogglePermissionHelper_PermissionCallbacks_PermissionGranted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_UI_LckMicTogglePermissionHelper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Android_PermissionCallbacks_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__RemoveListener__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Requesting_Microphone_Permission);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckMicTogglePer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CheckForMicPermission);
    byte_6E38B37[1942] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  if ( (_DWORD)result == 11 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0);
    if ( (result & 1) == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Android_Permission__HasUserAuthorizedPermission)(
                 StringLiteral_android_permission_RECORD_AUDIO,
                 0);
      if ( (result & 1) == 0 )
      {
        if ( (Liv_Lck_UI_LckMicTogglePermissionHelper__UserSelectedDontShowAgain() & 1) != 0 )
        {
          v3 = *(_QWORD *)(a1 + 64);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0);
          if ( (result & 1) == 0 )
            return result;
          result = Liv_Lck_Settings_LckSettings__get_Instance();
          if ( result != 0 )
          {
            if ( *(_DWORD *)(result + 96) != 2 )
              return result;
            v4 = *(_QWORD *)(a1 + 56);
            if ( v4 != 0 )
            {
              Liv_Lck_UI_LckToggle__SetDisabledState(v4, 0);
              v5 = *(_QWORD *)(a1 + 64);
              **(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL) = 0;
              if ( v5 != 0 )
              {
                v6 = *(_QWORD *)(v5 + 280);
                v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
                  v7,
                  a1,
                  M_Method_Liv_Lck_UI_LckMicTogglePermissionHelper_CheckForMicPermission__,
                  0);
                if ( v6 != 0 )
                  JUMPOUT(0x435E4C8);
              }
            }
          }
        }
        else
        {
          v8 = M_UnityEngine_Android_PermissionCallbacks_TypeInfo;
          ++**(_DWORD **)(M_Liv_Lck_UI_LckMicTogglePermissionHelper_TypeInfo + 184LL);
          v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Android_PermissionCallbacks___ctor)(v9, 0);
          v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v10,
            a1,
            M_Method_Liv_Lck_UI_LckMicTogglePermissionHelper_PermissionCallbacks_PermissionGranted__,
            0);
          if ( v9 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Android_PermissionCallbacks__add_PermissionGranted)(
              v9,
              v10,
              0);
            v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
              v11,
              a1,
              M_Method_Liv_Lck_UI_LckMicTogglePermissionHelper_PermissionCallbacks_PermissionDenied__,
              0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Android_PermissionCallbacks__add_PermissionDenied)(
              v9,
              v11,
              0);
            if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            Liv_Lck_LckLog__Log(
              StringLiteral_Requesting_Microphone_Permission,
              StringLiteral_CheckForMicPermission,
              StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckMicTogglePer,
              96,
              0);
            JUMPOUT(0x628C8F8);
          }
        }
        v12 = ((__int64 (*)(void))unk_2D83BE0)();
        return Liv_Lck_UI_LckMicTogglePermissionHelper__PermissionCallbacks_PermissionGranted(v12);
      }
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckMicTogglePermissionHelper :: internal void PermissionCallbacks_PermissionGranted(string permissionName)
// RVA 0x4E66774-0x4E66924
__int64 __fastcall Liv_Lck_UI_LckMicTogglePermissionHelper__PermissionCallbacks_PermissionGranted(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 result; // x0
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x0

  if ( (byte_6E38B37[1943] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckMicTogglePermissionHelper_CheckForMicPermission__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__RemoveListener__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Microphone_Permission_Granted);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckMicTogglePer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PermissionCallbacks_PermissionGranted);
    byte_6E38B37[1943] = 1;
  }
  v2 = *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL);
  *(_BYTE *)(a1 + 80) = 1;
  if ( v2 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__Log(
    StringLiteral_Microphone_Permission_Granted,
    StringLiteral_PermissionCallbacks_PermissionGranted,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckMicTogglePer,
    105,
    0);
  Liv_Lck_UI_LckMicTogglePermissionHelper__SetMicPermissionOnVisuals(a1);
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 == 0 )
    goto LABEL_16;
  Liv_Lck_Tablet_LCKCameraController__ToggleMicrophoneRecording(v9, 1, v3, v4, v5, v6, v7, v8);
  if ( *(_QWORD *)(a1 + 56) == 0 )
    goto LABEL_16;
  Liv_Lck_UI_LckToggle__RestoreToggleState();
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0);
  if ( (result & 1) != 0 )
  {
    result = Liv_Lck_Settings_LckSettings__get_Instance();
    if ( result == 0 )
    {
LABEL_16:
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckMicTogglePermissionHelper__SetMicPermissionOnVisuals(v15);
    }
    if ( *(_DWORD *)(result + 96) == 2 )
    {
      v12 = *(_QWORD *)(a1 + 64);
      if ( v12 != 0 )
      {
        v13 = *(_QWORD *)(v12 + 280);
        v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
          v14,
          a1,
          M_Method_Liv_Lck_UI_LckMicTogglePermissionHelper_CheckForMicPermission__,
          0);
        if ( v13 != 0 )
          JUMPOUT(0x435E4C8);
      }
      goto LABEL_16;
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckMicTogglePermissionHelper :: public void SetMicPermissionOnVisuals()
// RVA 0x4E66924-0x4E66964
__int64 __fastcall Liv_Lck_UI_LckMicTogglePermissionHelper__SetMicPermissionOnVisuals(__int64 a1)
{
  __int64 v3; // x0

  if ( *(_QWORD *)(a1 + 56) != 0
    && (Liv_Lck_UI_LckToggle__RestoreDefaultColors(), *(_QWORD *)(a1 + 56) != 0)
    && (Liv_Lck_UI_LckToggle__RestoreDefaultIcons(), *(_QWORD *)(a1 + 56) != 0) )
  {
    Liv_Lck_UI_LckToggle__SetToggleVisualsOn();
    return Liv_Lck_UI_LckMicTogglePermissionHelper__SetToggleIconAlpha(a1, 1.0);
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckToggle__RestoreToggleState(v3);
  }
}


// ===== Liv.Lck.UI.LckMicTogglePermissionHelper :: internal void PermissionCallbacks_PermissionDenied(string permissionName)
// RVA 0x4E669A8-0x4E66AA8
__int64 __fastcall Liv_Lck_UI_LckMicTogglePermissionHelper__PermissionCallbacks_PermissionDenied(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x0
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (byte_6E38B37[1944] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Microphone_Permission_Denied);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PermissionCallbacks_PermissionDenied);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckMicTogglePer);
    byte_6E38B37[1944] = 1;
  }
  v2 = *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL);
  *(_BYTE *)(a1 + 80) = 0;
  if ( v2 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__Log(
    StringLiteral_Microphone_Permission_Denied,
    StringLiteral_PermissionCallbacks_PermissionDenied,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckMicTogglePer,
    120,
    0);
  Liv_Lck_UI_LckMicTogglePermissionHelper__SetMicPermissionOffVisuals((_QWORD *)a1);
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 != 0 )
  {
    Liv_Lck_Tablet_LCKCameraController__ToggleMicrophoneRecording(v9, 0, v3, v4, v5, v6, v7, v8);
    result = Liv_Lck_Settings_LckSettings__get_Instance();
    if ( result != 0 )
    {
      if ( *(_DWORD *)(result + 96) == 2 )
        return result;
      v11 = *(_QWORD *)(a1 + 56);
      if ( v11 != 0 )
        return Liv_Lck_UI_LckToggle__SetDisabledState(v11, 0);
    }
  }
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckToggle__RestoreDefaultColors(v12);
}


// ===== Liv.Lck.UI.LckMicTogglePermissionHelper :: private void SetToggleIconAlpha(float alpha)
// RVA 0x4E66C58-0x4E66CA8
__int64 __fastcall Liv_Lck_UI_LckMicTogglePermissionHelper__SetToggleIconAlpha(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 664LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 672LL));
    v3 = *(_QWORD *)(a1 + 72);
    if ( v3 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 680LL))(
               v3,
               *(_QWORD *)(*(_QWORD *)v3 + 688LL));
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckToggle__SetCustomColors(v5, v6, v7);
}


// ===== Liv.Lck.UI.LckMicTogglePermissionHelper :: private void OnApplicationFocus(bool focus)
// RVA 0x4E66D18-0x4E66EE0
__int64 __fastcall Liv_Lck_UI_LckMicTogglePermissionHelper__OnApplicationFocus(__int64 result, char a2)
{
  __int64 v3; // x19
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x0
  __int64 v11; // x0
  char v12; // w8
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  v3 = result;
  if ( (byte_6E38B37[1946] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_User_disabled_mic_permission_from_settings);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnApplicationFocus);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_User_allowed_mic_permission_from_settings);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckMicTogglePer);
    byte_6E38B37[1946] = 1;
  }
  if ( (a2 & 1) != 0 )
  {
    result = Liv_Lck_Settings_LckSettings__get_Instance();
    if ( result == 0 )
      goto LABEL_23;
    if ( *(_DWORD *)(result + 96) == 3 )
      return result;
    if ( *(_BYTE *)(v3 + 80) != 0 )
      goto LABEL_7;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Android_Permission__HasUserAuthorizedPermission)(
               StringLiteral_android_permission_RECORD_AUDIO,
               0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__Log(
        StringLiteral_User_allowed_mic_permission_from_settings,
        StringLiteral_OnApplicationFocus,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckMicTogglePer,
        161,
        0);
      v19 = *(_QWORD *)(v3 + 32);
      if ( v19 != 0 )
      {
        Liv_Lck_Tablet_LCKCameraController__ToggleMicrophoneRecording(v19, 1, v13, v14, v15, v16, v17, v18);
        Liv_Lck_UI_LckMicTogglePermissionHelper__SetMicPermissionOnVisuals(v3);
        v20 = *(_QWORD *)(v3 + 56);
        if ( v20 != 0 )
        {
          result = Liv_Lck_UI_LckToggle__RestoreToggleState(v20);
          v12 = 1;
          goto LABEL_19;
        }
      }
LABEL_23:
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckMicTogglePermissionHelper___ctor(v21);
    }
    if ( *(_BYTE *)(v3 + 80) != 0 )
    {
LABEL_7:
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Android_Permission__HasUserAuthorizedPermission)(
                 StringLiteral_android_permission_RECORD_AUDIO,
                 0);
      if ( (result & 1) != 0 )
        return result;
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__Log(
        StringLiteral_User_disabled_mic_permission_from_settings,
        StringLiteral_OnApplicationFocus,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckMicTogglePer,
        169,
        0);
      v10 = *(_QWORD *)(v3 + 32);
      if ( v10 != 0 )
      {
        Liv_Lck_Tablet_LCKCameraController__ToggleMicrophoneRecording(v10, 0, v4, v5, v6, v7, v8, v9);
        Liv_Lck_UI_LckMicTogglePermissionHelper__SetMicPermissionOffVisuals((_QWORD *)v3);
        v11 = *(_QWORD *)(v3 + 56);
        if ( v11 != 0 )
        {
          result = Liv_Lck_UI_LckToggle__SetDisabledState(v11, 0);
          v12 = 0;
LABEL_19:
          *(_BYTE *)(v3 + 80) = v12;
          return result;
        }
      }
      goto LABEL_23;
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckMicTogglePermissionHelper :: public void .ctor()
// RVA 0x4E66EE0-0x4E66EF0
void __fastcall Liv_Lck_UI_LckMicTogglePermissionHelper___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 80) = 1;
  JUMPOUT(0x62F49EC);
}


