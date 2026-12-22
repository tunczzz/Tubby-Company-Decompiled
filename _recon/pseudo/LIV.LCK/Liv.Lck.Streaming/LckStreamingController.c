// ===== Liv.Lck.Streaming.LckStreamingController :: public void ShowNotification(NotificationType type)
// RVA 0x4E525C8-0x4E525E0
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__ShowNotification(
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
        __int128 a16)
{
  __int64 v16; // x30
  __int64 v17; // x0
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7

  v17 = *(_QWORD *)(a1 + 72);
  if ( v17 != 0 )
    return Liv_Lck_Tablet_LckNotificationController__ShowNotification(v17, a2, 0);
  *(&a9 - 2) = v16;
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Streaming_LckInternalErrorState__CheckInternalError(
           v19,
           v20,
           v21,
           v22,
           v23,
           v24,
           v25,
           v26,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void Log(string message)
// RVA 0x4E52FD4-0x4E53070
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__Log(__int64 result, __int64 a2)
{
  __int64 v3; // x20

  v3 = result;
  if ( (byte_6E38B37[1595] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__);
    byte_6E38B37[1595] = 1;
  }
  if ( *(_BYTE *)(v3 + 32) != 0 )
  {
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral__LCK_Streaming_Controller__,
      a2,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void SwitchState(LckStreamingBaseState state)
// RVA 0x4E53070-0x4E53480
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__SwitchState(__int64 a1, __int64 a2)
{
  _QWORD *v4; // x21
  __int64 v5; // x0
  __int64 *v6; // x22
  __int64 v7; // x23
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x10
  bool v22; // w8
  __int64 v23; // x0
  __int64 v24; // x1

  if ( (byte_6E38B37[1591] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationTokenSource_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckStreamingConfiguredCorrectlyState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__changing_states_from___color__42f_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__tried_switching_to_the_same_state);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color__to___color__42f542_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color__to___color__FF0000_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__changing_states_from___color__42f);
    byte_6E38B37[1591] = 1;
  }
  v4 = (_QWORD *)(a1 + 120);
  if ( *(_QWORD *)(a1 + 120) == a2 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v8 != 0 )
    {
      v13 = v8;
      if ( *(_DWORD *)(v8 + 24) == 0 )
        goto LABEL_38;
      *(_QWORD *)(v8 + 32) = StringLiteral__LCK_Streaming_Controller__tried_switching_to_the_same_state;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 32);
      if ( *v4 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Object__GetType)(*v4, 0);
        if ( v14 != 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 440LL))(
                 v14,
                 *(_QWORD *)(*(_QWORD *)v14 + 448LL));
          if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_38;
          *(_QWORD *)(v13 + 40) = v8;
          v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v8);
          if ( *(_DWORD *)(v13 + 24) <= 2u )
            goto LABEL_38;
          *(_QWORD *)(v13 + 48) = StringLiteral___color__to___color__FF0000_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 48);
          if ( a2 != 0 )
          {
            v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a2, 0);
            if ( v15 != 0 )
            {
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 440LL))(
                     v15,
                     *(_QWORD *)(*(_QWORD *)v15 + 448LL));
              if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
              {
                *(_QWORD *)(v13 + 56) = v8;
                v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 56, v8);
                if ( *(_DWORD *)(v13 + 24) > 4u )
                {
                  *(_QWORD *)(v13 + 64) = StringLiteral___color_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 64);
                  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v13, 0);
                  return Liv_Lck_Streaming_LckStreamingController__Log(a1, v16);
                }
              }
              goto LABEL_38;
            }
          }
        }
      }
    }
    goto LABEL_37;
  }
  v6 = (__int64 *)(a1 + 200);
  v5 = *(_QWORD *)(a1 + 200);
  if ( v5 == 0 )
    goto LABEL_37;
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__Cancel)(v5, 0);
  if ( *v6 == 0 )
    goto LABEL_37;
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__Dispose)(*v6, 0);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_CancellationTokenSource_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource___ctor)(v7, 0);
  *v6 = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v7);
  if ( *v4 != 0 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v8 != 0 )
    {
      v9 = v8;
      if ( *(_DWORD *)(v8 + 24) == 0 )
        goto LABEL_38;
      *(_QWORD *)(v8 + 32) = StringLiteral__LCK_Streaming_Controller__changing_states_from___color__42f;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 32);
      if ( *v4 != 0 )
      {
        v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Object__GetType)(*v4, 0);
        if ( v10 != 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 440LL))(
                 v10,
                 *(_QWORD *)(*(_QWORD *)v10 + 448LL));
          if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_38;
          *(_QWORD *)(v9 + 40) = v8;
          v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 40, v8);
          if ( *(_DWORD *)(v9 + 24) <= 2u )
            goto LABEL_38;
          *(_QWORD *)(v9 + 48) = StringLiteral___color__to___color__42f542_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 48);
          if ( a2 != 0 )
          {
            v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a2, 0);
            if ( v11 != 0 )
            {
              v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 440LL))(
                     v11,
                     *(_QWORD *)(*(_QWORD *)v11 + 448LL));
              if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFC) != 0 )
              {
                *(_QWORD *)(v9 + 56) = v8;
                v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 56, v8);
                if ( *(_DWORD *)(v9 + 24) > 4u )
                {
                  *(_QWORD *)(v9 + 64) = StringLiteral___color_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 64);
                  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v9, 0);
                  goto LABEL_32;
                }
              }
LABEL_38:
              v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
              goto LABEL_39;
            }
          }
        }
      }
    }
LABEL_37:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_38;
  }
  if ( a2 == 0 )
    goto LABEL_37;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a2, 0);
  if ( v18 == 0 )
    goto LABEL_37;
  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 440LL))(v18, *(_QWORD *)(*(_QWORD *)v18 + 448LL));
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral__LCK_Streaming_Controller__changing_states_from___color__42f_0,
          v19,
          StringLiteral___color_,
          0);
LABEL_32:
  Liv_Lck_Streaming_LckStreamingController__Log(a1, v12);
  *(_QWORD *)(a1 + 120) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, a2);
  v20 = *(_QWORD *)(a1 + 120);
  if ( v20 == 0 )
  {
LABEL_39:
    *(_BYTE *)(a1 + 64) = 0;
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    return Liv_Lck_Streaming_LckStreamingController__LogError(v23, v24);
  }
  v21 = *(unsigned __int8 *)(M_Liv_Lck_Streaming_LckStreamingConfiguredCorrectlyState_TypeInfo + 304LL);
  v22 = *(unsigned __int8 *)(*(_QWORD *)v20 + 304LL) >= (unsigned int)v21
     && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v20 + 200LL) + 8 * v21 - 8) == M_Liv_Lck_Streaming_LckStreamingConfiguredCorrectlyState_TypeInfo;
  *(_BYTE *)(a1 + 64) = v22;
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 376LL))(
           v20,
           a1,
           *(_QWORD *)(*(_QWORD *)v20 + 384LL));
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void LogError(string error)
// RVA 0x4E53480-0x4E5351C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__LogError(__int64 result, __int64 a2)
{
  __int64 v3; // x20

  v3 = result;
  if ( (byte_6E38B37[1594] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__);
    byte_6E38B37[1594] = 1;
  }
  if ( *(_BYTE *)(v3 + 32) != 0 )
  {
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral__LCK_Streaming_Controller__,
      a2,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A98F0);
  }
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void HideNotifications()
// RVA 0x4E550D4-0x4E550EC
void __fastcall Liv_Lck_Streaming_LckStreamingController__HideNotifications(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 != 0 )
  {
    Liv_Lck_Tablet_LckNotificationController__HideNotifications(v10, 0);
  }
  else
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
    Liv_Lck_Streaming_LckStreamingConfiguredCorrectlyState___ctor();
  }
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void SetNotificationStreamCode(string code)
// RVA 0x4E55B0C-0x4E55B24
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__SetNotificationStreamCode(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 != 0 )
    return Liv_Lck_Tablet_LckNotificationController__SetNotificationStreamCode(v10, a2, 0);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Streaming_LckStreamingShowCodeState__GetCodeFromCore(v12);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void ToggleCameraPage()
// RVA 0x4E55D98-0x4E55DCC
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__ToggleCameraPage(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 != 0 )
  {
    Liv_Lck_Tablet_LckTopButtonsController__ToggleCameraPage(v2, 1, 0);
    v3 = *(_QWORD *)(a1 + 80);
    if ( v3 != 0 )
      return Liv_Lck_Tablet_LckTopButtonsController__SetCameraPageVisualsManually(v3, 0);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Streaming_LckStreamingShowCodeState___ctor(v5);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public ILckCore get_LckCore()
// RVA 0x4E57ED4-0x4E57EDC
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_LckCore(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_LckCore(ILckCore value)
// RVA 0x4E57EDC-0x4E57EE4
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_LckCore(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public ILckCosmeticsCoordinator get_LckCosmeticsCoordinator()
// RVA 0x4E57EE4-0x4E57EEC
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_LckCosmeticsCoordinator(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_LckCosmeticsCoordinator(ILckCosmeticsCoordinator value)
// RVA 0x4E57EEC-0x4E57EF4
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_LckCosmeticsCoordinator(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public bool get_IsConfiguredCorrectly()
// RVA 0x4E57EF4-0x4E57EFC
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_IsConfiguredCorrectly(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 64);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_IsConfiguredCorrectly(bool value)
// RVA 0x4E57EFC-0x4E57F04
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__set_IsConfiguredCorrectly(__int64 result, char a2)
{
  *(_BYTE *)(result + 64) = a2;
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public LckStreamingBaseState get_CurrentState()
// RVA 0x4E57F04-0x4E57F0C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_CurrentState(__int64 a1)
{
  return *(_QWORD *)(a1 + 120);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_CurrentState(LckStreamingBaseState value)
// RVA 0x4E57F0C-0x4E57F14
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_CurrentState(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 120) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public LckStreamingGetCurrentState get_GetCurrentState()
// RVA 0x4E57F14-0x4E57F1C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_GetCurrentState(__int64 a1)
{
  return *(_QWORD *)(a1 + 128);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_GetCurrentState(LckStreamingGetCurrentState value)
// RVA 0x4E57F1C-0x4E57F24
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_GetCurrentState(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 128) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public LckStreamingShowCodeState get_ShowCodeState()
// RVA 0x4E57F24-0x4E57F2C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_ShowCodeState(__int64 a1)
{
  return *(_QWORD *)(a1 + 136);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_ShowCodeState(LckStreamingShowCodeState value)
// RVA 0x4E57F2C-0x4E57F34
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_ShowCodeState(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 136) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public LckStreamingWaitingForConfigureState get_WaitingForConfigureState()
// RVA 0x4E57F34-0x4E57F3C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_WaitingForConfigureState(__int64 a1)
{
  return *(_QWORD *)(a1 + 144);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_WaitingForConfigureState(LckStreamingWaitingForConfigureState value)
// RVA 0x4E57F3C-0x4E57F44
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_WaitingForConfigureState(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 144) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public LckStreamingConfiguredCorrectlyState get_ConfiguredCorrectlyState()
// RVA 0x4E57F44-0x4E57F4C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_ConfiguredCorrectlyState(__int64 a1)
{
  return *(_QWORD *)(a1 + 152);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_ConfiguredCorrectlyState(LckStreamingConfiguredCorrectlyState value)
// RVA 0x4E57F4C-0x4E57F54
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_ConfiguredCorrectlyState(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 152) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public LckInternalErrorState get_InternalErrorState()
// RVA 0x4E57F54-0x4E57F5C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_InternalErrorState(__int64 a1)
{
  return *(_QWORD *)(a1 + 160);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_InternalErrorState(LckInternalErrorState value)
// RVA 0x4E57F5C-0x4E57F64
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_InternalErrorState(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 160) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public LckMissingTrackingIdState get_MissingTrackingIdState()
// RVA 0x4E57F64-0x4E57F6C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_MissingTrackingIdState(__int64 a1)
{
  return *(_QWORD *)(a1 + 168);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_MissingTrackingIdState(LckMissingTrackingIdState value)
// RVA 0x4E57F6C-0x4E57F74
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_MissingTrackingIdState(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 168) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public LckInvalidArgumentState get_InvalidArgumentState()
// RVA 0x4E57F74-0x4E57F7C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_InvalidArgumentState(__int64 a1)
{
  return *(_QWORD *)(a1 + 176);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_InvalidArgumentState(LckInvalidArgumentState value)
// RVA 0x4E57F7C-0x4E57F84
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_InvalidArgumentState(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 176) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public LckRateLimiterBackoffState get_RateLimiterBackoffState()
// RVA 0x4E57F84-0x4E57F8C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_RateLimiterBackoffState(__int64 a1)
{
  return *(_QWORD *)(a1 + 184);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_RateLimiterBackoffState(LckRateLimiterBackoffState value)
// RVA 0x4E57F8C-0x4E57F94
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_RateLimiterBackoffState(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 184) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public LckServiceUnavailableState get_ServiceUnavailableState()
// RVA 0x4E57F94-0x4E57F9C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_ServiceUnavailableState(__int64 a1)
{
  return *(_QWORD *)(a1 + 192);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_ServiceUnavailableState(LckServiceUnavailableState value)
// RVA 0x4E57F9C-0x4E57FA4
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_ServiceUnavailableState(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 192) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public CancellationTokenSource get_CancellationTokenSource()
// RVA 0x4E57FA4-0x4E57FAC
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__get_CancellationTokenSource(__int64 a1)
{
  return *(_QWORD *)(a1 + 200);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void set_CancellationTokenSource(CancellationTokenSource value)
// RVA 0x4E57FAC-0x4E57FB4
void __fastcall Liv_Lck_Streaming_LckStreamingController__set_CancellationTokenSource(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 200) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void Start()
// RVA 0x4E57FB4-0x4E58120
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__Start(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x8
  __int64 v5; // x9
  _DWORD *v6; // x10
  __int64 v7; // x0
  __int64 v8; // x20

  if ( (byte_6E38B37[1585] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_LckStreamingController_OnApplicationLifecycle__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_LckStreamingController_OnStreamingStarted__);
    byte_6E38B37[1585] = 1;
  }
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 != nullptr )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v3,
      a1,
      M_Method_Liv_Lck_Streaming_LckStreamingController_OnStreamingStarted__,
      0);
    v4 = *v2;
    v5 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v6 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v5;
        v6 += 4;
        if ( v5 == 0 )
          goto LABEL_8;
      }
      v7 = v4 + 16LL * (*v6 + 8) + 312;
    }
    else
    {
LABEL_8:
      v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 8);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v7)(v2, v3, *(_QWORD *)(v7 + 8));
  }
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate_TypeInfo);
  Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate___ctor(
    v8,
    a1,
    M_Method_Liv_Lck_Streaming_LckStreamingController_OnApplicationLifecycle__,
    0);
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckMonoBehaviourMediator__add_OnApplicationLifecycleEvent(v8, 0);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void OnApplicationLifecycle(LckMonoBehaviourMediator.ApplicationLifecycleEventType eventType)
// RVA 0x4E58120-0x4E5815C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__OnApplicationLifecycle(__int64 a1, int a2)
{
  __int64 result; // x0

  if ( a2 > 2 )
  {
    if ( a2 == 3 )
    {
      return Liv_Lck_Streaming_LckStreamingController__OnHMDIdle();
    }
    else if ( a2 == 4 )
    {
      return Liv_Lck_Streaming_LckStreamingController__OnHMDActive();
    }
  }
  else if ( a2 == 1 )
  {
    return Liv_Lck_Streaming_LckStreamingController__OnSystemPaused();
  }
  else if ( a2 == 2 )
  {
    return Liv_Lck_Streaming_LckStreamingController__OnSystemResumed();
  }
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void OnSystemPaused()
// RVA 0x4E5815C-0x4E582E4
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__OnSystemPaused(__int64 a1)
{
  __int64 result; // x0
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  _DWORD *v6; // x10
  __int64 v7; // x0
  __int64 *v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  _DWORD *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (byte_6E38B37[1586] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__Stopping_streaming_due_to_system_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__System_paused___stopping_any_acti);
    byte_6E38B37[1586] = 1;
  }
  Liv_Lck_Streaming_LckStreamingController__Log(
    a1,
    StringLiteral__LCK_Streaming_Controller__System_paused___stopping_any_acti);
  result = Liv_Lck_Streaming_LckStreamingController__CancelActivePolling(a1);
  v3 = *(__int64 **)(a1 + 40);
  if ( v3 != nullptr )
  {
    v4 = *v3;
    v5 = *(unsigned __int16 *)(*v3 + 302);
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v6 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v5;
        v6 += 4;
        if ( v5 == 0 )
          goto LABEL_8;
      }
      v7 = v4 + 16LL * (*v6 + 40) + 312;
    }
    else
    {
LABEL_8:
      v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
             *(_QWORD *)(a1 + 40),
             M_Liv_Lck_ILckService_TypeInfo,
             40);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v7)(v3, *(_QWORD *)(v7 + 8));
    if ( result == 0 )
    {
LABEL_22:
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Streaming_LckStreamingController__OnSystemResumed(v14);
    }
    if ( *(_BYTE *)(result + 40) != 0 )
    {
      Liv_Lck_Streaming_LckStreamingController__Log(
        a1,
        StringLiteral__LCK_Streaming_Controller__Stopping_streaming_due_to_system_);
      v8 = *(__int64 **)(a1 + 40);
      if ( v8 != nullptr )
      {
        v9 = *v8;
        v10 = *(unsigned __int16 *)(*v8 + 302);
        if ( *(_WORD *)(*v8 + 302) != 0 )
        {
          v11 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
          while ( *((_QWORD *)v11 - 1) != M_Liv_Lck_ILckService_TypeInfo )
          {
            --v10;
            v11 += 4;
            if ( v10 == 0 )
              goto LABEL_17;
          }
          v12 = v9 + 16LL * (*v11 + 26) + 312;
        }
        else
        {
LABEL_17:
          v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                  *(_QWORD *)(a1 + 40),
                  M_Liv_Lck_ILckService_TypeInfo,
                  26);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v12)(v8, *(_QWORD *)(v12 + 8));
        v13 = *(_QWORD *)(a1 + 72);
        if ( v13 != 0 )
          return Liv_Lck_Tablet_LckNotificationController__ShowNotification(v13, 4, 0);
      }
      goto LABEL_22;
    }
  }
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void OnSystemResumed()
// RVA 0x4E582E4-0x4E58424
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__OnSystemResumed(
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
  __int64 result; // x0
  __int64 *v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (byte_6E38B37[1587] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__Post_resume_streaming_state___0_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__System_resumed);
    byte_6E38B37[1587] = 1;
  }
  result = Liv_Lck_Streaming_LckStreamingController__Log(a1, StringLiteral__LCK_Streaming_Controller__System_resumed);
  v12 = *(__int64 **)(a1 + 40);
  if ( v12 != nullptr )
  {
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_8;
      }
      v16 = v13 + 16LL * (*v15 + 40) + 312;
    }
    else
    {
LABEL_8:
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 40),
              M_Liv_Lck_ILckService_TypeInfo,
              40);
    }
    v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v16)(v12, *(_QWORD *)(v16 + 8));
    if ( v17 == 0 )
    {
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Streaming_LckStreamingController__OnHMDIdle(v20);
    }
    BYTE4(a10) = *(_BYTE *)(v17 + 40);
    v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral__LCK_Streaming_Controller__Post_resume_streaming_state___0_,
            v18,
            0);
    result = Liv_Lck_Streaming_LckStreamingController__Log(a1, v19);
  }
  if ( *(_BYTE *)(a1 + 208) != 0 )
    return Liv_Lck_Streaming_LckStreamingController__CheckCurrentState(a1);
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void OnHMDIdle()
// RVA 0x4E58424-0x4E58474
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__OnHMDIdle(__int64 a1)
{
  if ( (byte_6E38B37[1588] & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__HMD_idle_detected___stopping_poll);
    byte_6E38B37[1588] = 1;
  }
  Liv_Lck_Streaming_LckStreamingController__Log(
    a1,
    StringLiteral__LCK_Streaming_Controller__HMD_idle_detected___stopping_poll);
  return Liv_Lck_Streaming_LckStreamingController__CancelActivePolling(a1);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void OnHMDActive()
// RVA 0x4E58474-0x4E584D8
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__OnHMDActive(__int64 a1)
{
  __int64 result; // x0

  if ( (byte_6E38B37[1589] & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__LCK_Streaming_Controller__HMD_active_again);
    byte_6E38B37[1589] = 1;
  }
  result = Liv_Lck_Streaming_LckStreamingController__Log(a1, StringLiteral__LCK_Streaming_Controller__HMD_active_again);
  if ( *(_BYTE *)(a1 + 208) != 0 )
    return Liv_Lck_Streaming_LckStreamingController__CheckCurrentState(a1);
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void CancelActivePolling()
// RVA 0x4E584D8-0x4E5855C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__CancelActivePolling(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x19
  __int64 v4; // t1
  __int64 v5; // x20
  __int64 v6; // x0

  if ( (byte_6E38B37[1590] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationTokenSource_TypeInfo);
    byte_6E38B37[1590] = 1;
  }
  v4 = *(_QWORD *)(a1 + 200);
  v3 = (__int64 *)(a1 + 200);
  v2 = v4;
  if ( v4 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__Cancel)(v2, 0);
    if ( *v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__Dispose)(*v3, 0);
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_CancellationTokenSource_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource___ctor)(v5, 0);
      *v3 = v5;
      JUMPOUT(0x2D838E4);
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Streaming_LckStreamingController__CheckCurrentState(v6);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void CheckCurrentState()
// RVA 0x4E5855C-0x4E585AC
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__CheckCurrentState(__int64 a1)
{
  __int64 v1; // x1
  __int64 v2; // x9
  __int64 v5; // x0
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 120);
  v1 = *(_QWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 208) = 1;
  if ( v2 != v1 )
    return Liv_Lck_Streaming_LckStreamingController__SwitchState(a1, v1);
  Liv_Lck_Streaming_LckStreamingController__CancelActivePolling(a1);
  v5 = *(_QWORD *)(a1 + 128);
  if ( v5 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v5 + 376LL))(
             v5,
             a1,
             *(_QWORD *)(*(_QWORD *)v5 + 384LL));
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Streaming_LckStreamingController__StopCheckingStates(v6);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void StopCheckingStates()
// RVA 0x4E585AC-0x4E585B4
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__StopCheckingStates(__int64 a1)
{
  *(_BYTE *)(a1 + 208) = 0;
  return Liv_Lck_Streaming_LckStreamingController__CancelActivePolling(a1);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void StartStreaming()
// RVA 0x4E585B4-0x4E585D8
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__StartStreaming(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30

  if ( *(_BYTE *)(a1 + 64) == 0 )
  {
    if ( *(_QWORD *)(a1 + 88) != 0 )
      JUMPOUT(0x6307610);
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_Streaming_LckStreamingController__StartStreamIfNoLivHubChanges();
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private Task StartStreamIfNoLivHubChanges()
// RVA 0x4E585D8-0x4E586B0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__StartStreamIfNoLivHubChanges(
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

  if ( (byte_6E38B37[1592] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamingController__StartStreamIfNoLivHubChanges_d__76___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1592] = 1;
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckStreamingController__StartStreamIfNoLivHubChanges_d__76_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamingController__StartStreamIfNoLivHubChanges_d__76___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void StopStreaming()
// RVA 0x4E586B0-0x4E5885C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__StopStreaming(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 result; // x0
  __int64 *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  _DWORD *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (byte_6E38B37[1593] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Could_not_get_Service);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StopStreaming);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Streaming_LckStreaming);
    byte_6E38B37[1593] = 1;
  }
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 40) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
             *(_QWORD *)(a1 + 40),
             M_Liv_Lck_ILckService_TypeInfo,
             40);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    if ( result == 0 )
      goto LABEL_24;
    if ( *(_BYTE *)(result + 40) == 0 )
      return result;
    v8 = *(__int64 **)(a1 + 40);
    if ( v8 == nullptr )
    {
LABEL_24:
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Streaming_LckStreamingController__OnStreamingStarted(v13);
    }
    v9 = *v8;
    v10 = *(unsigned __int16 *)(*v8 + 302);
    if ( *(_WORD *)(*v8 + 302) != 0 )
    {
      v11 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
      while ( *((_QWORD *)v11 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v10;
        v11 += 4;
        if ( v10 == 0 )
          goto LABEL_20;
      }
      v12 = v9 + 16LL * (*v11 + 26) + 312;
    }
    else
    {
LABEL_20:
      v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v8, M_Liv_Lck_ILckService_TypeInfo, 26);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v12)(v8, *(_QWORD *)(v12 + 8));
  }
  else
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__LogWarning(
             StringLiteral_LCK_Could_not_get_Service,
             StringLiteral_StopStreaming,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Streaming_LckStreaming,
             313,
             0);
  }
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void OnStreamingStarted(LckResult result)
// RVA 0x4E5885C-0x4E58890
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__OnStreamingStarted(__int64 result, __int64 a2)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
      return result;
    v2 = *(_QWORD *)(result + 72);
    if ( v2 != 0 )
      return Liv_Lck_Tablet_LckNotificationController__ShowNotification(v2, 8, 0);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Streaming_LckStreamingController__GoToErrorState(v3);
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void GoToErrorState()
// RVA 0x4E58890-0x4E58898
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__GoToErrorState(__int64 a1)
{
  return Liv_Lck_Streaming_LckStreamingController__SwitchState(a1, *(_QWORD *)(a1 + 160));
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void OnValidate()
// RVA 0x4E58898-0x4E5897C
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__OnValidate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[1596] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1596] = 1;
  }
  v2 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 104);
    if ( v3 == 0 )
      goto LABEL_17;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v3, 0) & 1) == 0 )
    {
      v4 = *(_QWORD *)(a1 + 104);
      if ( v4 == 0 )
        goto LABEL_17;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v4, 1, 0);
    }
  }
  v5 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
  if ( (result & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 112);
    if ( v7 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v7, 0);
      if ( (result & 1) != 0 )
        return result;
      if ( *(_QWORD *)(a1 + 112) != 0 )
        JUMPOUT(0x62F1A18);
    }
LABEL_17:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Streaming_LckStreamingController__OnDestroy(v8);
  }
  return result;
}


// ===== Liv.Lck.Streaming.LckStreamingController :: private void OnDestroy()
// RVA 0x4E5897C-0x4E58BF4
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__OnDestroy(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0
  __int64 *v6; // x20
  __int64 v7; // x8
  __int64 v8; // x9
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 *v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 *v17; // x20
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (byte_6E38B37[1597] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_LckStreamingController_OnApplicationLifecycle__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Streaming_LckStreamingController_OnStreamingStarted__);
    byte_6E38B37[1597] = 1;
  }
  v2 = *(_QWORD *)(a1 + 200);
  if ( v2 == 0 )
    goto LABEL_33;
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__Cancel)(v2, 0);
  v3 = *(_QWORD *)(a1 + 200);
  if ( v3 == 0 )
    goto LABEL_33;
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource__Dispose)(v3, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate_TypeInfo);
  Liv_Lck_LckMonoBehaviourMediator_LckApplicationLifecycleEventDelegate___ctor(
    v4,
    a1,
    M_Method_Liv_Lck_Streaming_LckStreamingController_OnApplicationLifecycle__,
    0);
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Liv_Lck_LckMonoBehaviourMediator__remove_OnApplicationLifecycleEvent(v4, 0);
  v6 = *(__int64 **)(a1 + 40);
  if ( v6 == nullptr )
    return result;
  v7 = *v6;
  v8 = *(unsigned __int16 *)(*v6 + 302);
  if ( *(_WORD *)(*v6 + 302) != 0 )
  {
    v9 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
    while ( *((_QWORD *)v9 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v8;
      v9 += 4;
      if ( v8 == 0 )
        goto LABEL_12;
    }
    v10 = v7 + 16LL * (*v9 + 40) + 312;
  }
  else
  {
LABEL_12:
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 40),
            M_Liv_Lck_ILckService_TypeInfo,
            40);
  }
  v11 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v10)(v6, *(_QWORD *)(v10 + 8));
  if ( v11 == 0 )
    goto LABEL_33;
  if ( *(_BYTE *)(v11 + 40) == 0 )
    goto LABEL_25;
  v12 = *(__int64 **)(a1 + 40);
  if ( v12 == nullptr )
  {
LABEL_33:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Streaming_LckStreamingController___ctor(v23);
  }
  v13 = *v12;
  v14 = *(unsigned __int16 *)(*v12 + 302);
  if ( *(_WORD *)(*v12 + 302) != 0 )
  {
    v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
    while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v14;
      v15 += 4;
      if ( v14 == 0 )
        goto LABEL_22;
    }
    v16 = v13 + 16LL * (*v15 + 26) + 312;
  }
  else
  {
LABEL_22:
    v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 40),
            M_Liv_Lck_ILckService_TypeInfo,
            26);
  }
  (*(void (__fastcall **)(__int64 *, _QWORD))v16)(v12, *(_QWORD *)(v16 + 8));
LABEL_25:
  v17 = *(__int64 **)(a1 + 40);
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v18,
    a1,
    M_Method_Liv_Lck_Streaming_LckStreamingController_OnStreamingStarted__,
    0);
  if ( v17 == nullptr )
    goto LABEL_33;
  v19 = *v17;
  v20 = *(unsigned __int16 *)(*v17 + 302);
  if ( *(_WORD *)(*v17 + 302) != 0 )
  {
    v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v20;
      v21 += 4;
      if ( v20 == 0 )
        goto LABEL_30;
    }
    v22 = v19 + 16LL * (*v21 + 9) + 312;
  }
  else
  {
LABEL_30:
    v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v17, M_Liv_Lck_ILckService_TypeInfo, 9);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v22)(v17, v18, *(_QWORD *)(v22 + 8));
}


// ===== Liv.Lck.Streaming.LckStreamingController :: public void .ctor()
// RVA 0x4E58BF4-0x4E58E78
void __fastcall Liv_Lck_Streaming_LckStreamingController___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20
  __int64 v11; // x20

  if ( (byte_6E38B37[1598] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_CancellationTokenSource_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckInternalErrorState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckInvalidArgumentState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckMissingTrackingIdState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckRateLimiterBackoffState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckServiceUnavailableState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckStreamingConfiguredCorrectlyState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckStreamingGetCurrentState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckStreamingShowCodeState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Streaming_LckStreamingWaitingForConfigureState_TypeInfo);
    byte_6E38B37[1598] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_LckStreamingGetCurrentState_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  a1[16] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 16, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_LckStreamingShowCodeState_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v3, 0);
  a1[17] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 17, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_LckStreamingWaitingForConfigureState_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  a1[18] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 18, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_LckStreamingConfiguredCorrectlyState_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
  a1[19] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 19, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_LckInternalErrorState_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  a1[20] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 20, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_LckMissingTrackingIdState_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v7, 0);
  a1[21] = v7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 21, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_LckInvalidArgumentState_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v8, 0);
  a1[22] = v8;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 22, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_LckRateLimiterBackoffState_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v9, 0);
  a1[23] = v9;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 23, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Streaming_LckServiceUnavailableState_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v10, 0);
  a1[24] = v10;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 24, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_CancellationTokenSource_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Threading_CancellationTokenSource___ctor)(v11, 0);
  a1[25] = v11;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 25, v11);
  JUMPOUT(0x62F49EC);
}


// ===== LckStreamingController.<StartStreamIfNoLivHubChanges> :: private void MoveNext()
// RVA 0x4E58E78-0x4E592B0
__int64 __fastcall Liv_Lck_Streaming_LckStreamingController__StartStreamIfNoLivHubChanges_d__76__MoveNext(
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
  _QWORD *v14; // x20
  __int64 *v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 *v25; // x20
  __int64 v26; // x8
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 result; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  int *v34; // x19
  __int64 v35; // x0
  int v36; // w1
  _QWORD **v37; // x20
  __int64 v38; // x0
  int v39; // w21
  _QWORD *v40; // x20
  int *v41; // x19
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (byte_6E38B37[1599] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckStreamingController__StartStreamIfNoLivHubChanges_d__76___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_ILckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__GetValueOrDefault__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_CoreError__get_HasValue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Err__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_IsOk__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__get_Ok__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_Result_bool___GetAwaiter__);
    byte_6E38B37[1599] = 1;
  }
  v13 = *a1;
  v14 = *((_QWORD **)a1 + 4);
  a12 = 0;
  a10 = 0;
  if ( v13 == 0 )
  {
    v20 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a12 = v20;
    goto LABEL_15;
  }
  if ( v14 == nullptr )
  {
LABEL_43:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_44;
  }
  v15 = (__int64 *)v14[6];
  if ( v15 == nullptr )
  {
LABEL_44:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_45:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
    goto LABEL_46;
  }
  v16 = *v15;
  v17 = *(unsigned __int16 *)(*v15 + 302);
  if ( *(_WORD *)(*v15 + 302) != 0 )
  {
    v18 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_Core_ILckCore_TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_10;
    }
    v19 = v16 + 16LL * *v18 + 312;
  }
  else
  {
LABEL_10:
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(v14[6], M_Liv_Lck_Core_ILckCore_TypeInfo, 0);
  }
  v21 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(v15, *(_QWORD *)(v19 + 8));
  if ( v21 == 0 )
    goto LABEL_45;
  a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
          &a12,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___get_IsCompleted__)
      & 1) != 0 )
  {
LABEL_15:
    v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_Result_bool___GetResult__);
    if ( v22 != 0 )
    {
      if ( *(_BYTE *)(v22 + 16) != 0 )
      {
        if ( *(_BYTE *)(v22 + 40) != 0 )
        {
          if ( v14 != nullptr )
          {
            v23 = v14[12];
            if ( v23 != 0 )
            {
              v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v23, 0);
              v25 = (__int64 *)v14[5];
              if ( v25 != nullptr )
              {
                v26 = *v25;
                v27 = *(unsigned __int16 *)(*v25 + 302);
                if ( *(_WORD *)(*v25 + 302) != 0 )
                {
                  v28 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
                  while ( *((_QWORD *)v28 - 1) != M_Liv_Lck_ILckService_TypeInfo )
                  {
                    --v27;
                    v28 += 4;
                    if ( v27 == 0 )
                      goto LABEL_25;
                  }
                  v29 = v26 + 16LL * (*v28 + 25) + 312;
                }
                else
                {
LABEL_25:
                  v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                          v25,
                          M_Liv_Lck_ILckService_TypeInfo,
                          25);
                }
                (*(void (__fastcall **)(__int64 *, _QWORD))v29)(v25, *(_QWORD *)(v29 + 8));
                goto LABEL_39;
              }
              goto LABEL_50;
            }
LABEL_49:
            v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_50:
            v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
            goto LABEL_51;
          }
LABEL_48:
          v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
          goto LABEL_49;
        }
      }
      else if ( HIDWORD(*(_QWORD *)(v22 + 32)) != 3 || (unsigned __int8)*(_QWORD *)(v22 + 32) == 0 )
      {
        if ( v14 == nullptr )
        {
LABEL_51:
          v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_52:
          v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
          if ( v36 == 1 )
          {
            v37 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
            v38 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v38, **v37) & 1) == 0 )
            {
              *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v37;
              ((void (__noreturn *)(void))__cxa_throw)();
            }
            v39 = a10;
            v40 = *v37;
            *(&a9 + a10) = (__int64)v40;
            a10 = v39 + 1;
            ((void (*)(void))__cxa_end_catch)();
            *a1 = -2;
            v41 = a1 + 2;
            if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                           + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
                       v41,
                       v40,
                       0);
            a10 = v39;
          }
          else
          {
            v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
            v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
            return Liv_Lck_Streaming_LckStreamingController__StartStreamIfNoLivHubChanges_d__76__SetStateMachine(v43);
          }
          return result;
        }
        Liv_Lck_Streaming_LckStreamingController__SwitchState((__int64)v14, v14[20]);
        v32 = v14[11];
        if ( v32 == 0 )
          goto LABEL_52;
LABEL_33:
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v32, 0);
LABEL_39:
        v33 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
        *a1 = -2;
        v34 = a1 + 2;
        if ( *(_DWORD *)(v33 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
                 v34,
                 0);
      }
      if ( v14 != nullptr )
      {
        Liv_Lck_Streaming_LckStreamingController__CheckCurrentState((__int64)v14);
        v32 = v14[11];
        if ( v32 != 0 )
          goto LABEL_33;
LABEL_47:
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
        goto LABEL_48;
      }
LABEL_46:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
      goto LABEL_47;
    }
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_43;
  }
  v30 = a12;
  *a1 = 0;
  *((_QWORD *)a1 + 5) = v30;
  ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckStreamingController__StartStreamIfNoLivHubChanges_d__76_)(
           a1 + 2,
           &a12,
           a1,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_Result_bool____LckStreamingController__StartStreamIfNoLivHubChanges_d__76___);
}


// ===== LckStreamingController.<StartStreamIfNoLivHubChanges> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E592B0-0x4E59318
void Liv_Lck_Streaming_LckStreamingController__StartStreamIfNoLivHubChanges_d__76__SetStateMachine()
{
  if ( (byte_6E38B37[1600] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[1600] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


