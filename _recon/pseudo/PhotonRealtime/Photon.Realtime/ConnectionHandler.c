// ===== Photon.Realtime.ConnectionHandler :: public LoadBalancingClient get_Client()
// RVA 0x5651B44-0x5651B4C
__int64 __fastcall Photon_Realtime_ConnectionHandler__get_Client(__int64 a1)
{
  return *(_QWORD *)(a1 + 32);
}


// ===== Photon.Realtime.ConnectionHandler :: public void set_Client(LoadBalancingClient value)
// RVA 0x5651B4C-0x5651B54
void __fastcall Photon_Realtime_ConnectionHandler__set_Client(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 32) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.ConnectionHandler :: public int get_CountSendAcksOnly()
// RVA 0x5651B54-0x5651B5C
__int64 __fastcall Photon_Realtime_ConnectionHandler__get_CountSendAcksOnly(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== Photon.Realtime.ConnectionHandler :: private void set_CountSendAcksOnly(int value)
// RVA 0x5651B5C-0x5651B64
__int64 __fastcall Photon_Realtime_ConnectionHandler__set_CountSendAcksOnly(__int64 result, int a2)
{
  *(_DWORD *)(result + 48) = a2;
  return result;
}


// ===== Photon.Realtime.ConnectionHandler :: public bool get_FallbackThreadRunning()
// RVA 0x5651B64-0x5651B6C
__int64 __fastcall Photon_Realtime_ConnectionHandler__get_FallbackThreadRunning(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 52);
}


// ===== Photon.Realtime.ConnectionHandler :: private void set_FallbackThreadRunning(bool value)
// RVA 0x5651B6C-0x5651B74
__int64 __fastcall Photon_Realtime_ConnectionHandler__set_FallbackThreadRunning(__int64 result, char a2)
{
  *(_BYTE *)(result + 52) = a2;
  return result;
}


// ===== Photon.Realtime.ConnectionHandler :: private static void StaticReset()
// RVA 0x5651B74-0x5651BC0
__int64 Photon_Realtime_ConnectionHandler__StaticReset()
{
  __int64 result; // x0
  __int64 v1; // x8

  if ( (unk_6E3F72E & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    unk_6E3F72E = 1;
  }
  v1 = *(_QWORD *)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL);
  *(_BYTE *)(v1 + 4) = 0;
  *(_DWORD *)v1 = 0;
  return result;
}


// ===== Photon.Realtime.ConnectionHandler :: protected virtual void Awake()
// RVA 0x5651BC0-0x5651C40
__int64 __fastcall Photon_Realtime_ConnectionHandler__Awake(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( (unk_6E3F72F & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3F72F = 1;
  }
  if ( *(_BYTE *)(v1 + 53) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    JUMPOUT(0x62F83F8);
  }
  return result;
}


// ===== Photon.Realtime.ConnectionHandler :: protected virtual void OnDisable()
// RVA 0x5651C40-0x5651D34
__int64 __fastcall Photon_Realtime_ConnectionHandler__OnDisable(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11,
        _BYTE *a12,
        __int64 *a13,
        __int128 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 result; // x0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  int v28; // w8
  __int64 BalancingClient__Disconnect_0; // x0
  __int64 v30; // x8
  __int64 v31; // x8
  __int64 v32; // x0

  if ( (unk_6E3F730 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F730 = 1;
  }
  result = Photon_Realtime_ConnectionHandler__StopFallbackSendAckThread(a1);
  if ( **(_BYTE **)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) != 0 )
  {
    v27 = *(_QWORD *)(a1 + 32);
    if ( v27 != 0 && *(_QWORD *)(v27 + 16) != 0 )
    {
      v28 = *(_DWORD *)(v27 + 156);
      if ( v28 != 0 && v28 != 14 )
      {
        BalancingClient__Disconnect_0 = Photon_Realtime_LoadBalancingClient__Disconnect_0();
        v30 = *(_QWORD *)(a1 + 32);
        if ( v30 == 0
          || (BalancingClient__Disconnect_0 = *(_QWORD *)(v30 + 16)) == 0
          || (BalancingClient__Disconnect_0 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)BalancingClient__Disconnect_0
                                                                                         + 456LL))(
                                                BalancingClient__Disconnect_0,
                                                *(_QWORD *)(*(_QWORD *)BalancingClient__Disconnect_0 + 464LL)),
              (v31 = *(_QWORD *)(a1 + 32)) == 0)
          || (BalancingClient__Disconnect_0 = *(_QWORD *)(v31 + 16)) == 0 )
        {
          v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(BalancingClient__Disconnect_0);
          return Photon_Realtime_ConnectionHandler__StopFallbackSendAckThread(v32);
        }
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)BalancingClient__Disconnect_0 + 392LL))(
          BalancingClient__Disconnect_0,
          0,
          *(_QWORD *)(*(_QWORD *)BalancingClient__Disconnect_0 + 400LL));
      }
    }
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ExitGames_Client_Photon_SupportClass__StopAllBackgroundCalls(
             0,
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
             a16,
             a17,
             a18);
  }
  return result;
}


// ===== Photon.Realtime.ConnectionHandler :: public void StopFallbackSendAckThread()
// RVA 0x5651D34-0x5651D74
__int64 __fastcall Photon_Realtime_ConnectionHandler__StopFallbackSendAckThread(__int64 a1)
{
  __int64 result; // x0
  _QWORD *v3; // x20

  v3 = (_QWORD *)(a1 + 64);
  result = *(_QWORD *)(a1 + 64);
  if ( result != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Timer__Dispose)(result, 0);
    *v3 = 0;
    result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v3, 0);
  }
  *(_BYTE *)(a1 + 52) = 0;
  return result;
}


// ===== Photon.Realtime.ConnectionHandler :: public void OnApplicationQuit()
// RVA 0x565200C-0x5652058
__int64 Photon_Realtime_ConnectionHandler__OnApplicationQuit()
{
  __int64 result; // x0

  if ( (unk_6E3F731 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    unk_6E3F731 = 1;
  }
  **(_BYTE **)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) = 1;
  return result;
}


// ===== Photon.Realtime.ConnectionHandler :: public void OnApplicationPause(bool pause)
// RVA 0x5652058-0x5652100
void __fastcall Photon_Realtime_ConnectionHandler__OnApplicationPause(__int64 a1, char a2)
{
  char v3; // w21
  __int64 v4; // x8

  v3 = a2 & 1;
  if ( (unk_6E3F732 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ResetAppPauseRecent);
    unk_6E3F732 = 1;
  }
  v4 = *(_QWORD *)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL);
  *(_BYTE *)(v4 + 1) = v3;
  if ( (a2 & 1) != 0 )
  {
    *(_BYTE *)(v4 + 2) = 1;
    JUMPOUT(0x62F354C);
  }
  JUMPOUT(0x62F3280);
}


// ===== Photon.Realtime.ConnectionHandler :: private void ResetAppPauseRecent()
// RVA 0x5652100-0x5652148
__int64 Photon_Realtime_ConnectionHandler__ResetAppPauseRecent()
{
  __int64 result; // x0

  if ( (unk_6E3F733 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    unk_6E3F733 = 1;
  }
  *(_BYTE *)(*(_QWORD *)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) + 2LL) = 0;
  return result;
}


// ===== Photon.Realtime.ConnectionHandler :: public void OnApplicationFocus(bool focus)
// RVA 0x5652148-0x56521F0
void __fastcall Photon_Realtime_ConnectionHandler__OnApplicationFocus(__int64 a1, char a2)
{
  __int64 v3; // x8

  if ( (unk_6E3F734 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ResetAppOutOfFocusRecent);
    unk_6E3F734 = 1;
  }
  v3 = *(_QWORD *)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL);
  *(_BYTE *)(v3 + 3) = (a2 & 1) == 0;
  if ( (a2 & 1) == 0 )
  {
    *(_BYTE *)(v3 + 4) = 1;
    JUMPOUT(0x62F354C);
  }
  JUMPOUT(0x62F3280);
}


// ===== Photon.Realtime.ConnectionHandler :: private void ResetAppOutOfFocusRecent()
// RVA 0x56521F0-0x5652238
__int64 Photon_Realtime_ConnectionHandler__ResetAppOutOfFocusRecent()
{
  __int64 result; // x0

  if ( (unk_6E3F735 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ConnectionHandler_TypeInfo);
    unk_6E3F735 = 1;
  }
  *(_BYTE *)(*(_QWORD *)(M_Photon_Realtime_ConnectionHandler_TypeInfo + 184LL) + 4LL) = 0;
  return result;
}


// ===== Photon.Realtime.ConnectionHandler :: public static bool IsNetworkReachableUnity()
// RVA 0x5652238-0x5652294
bool Photon_Realtime_ConnectionHandler__IsNetworkReachableUnity()
{
  if ( (unk_6E3F736 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    unk_6E3F736 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_internetReachability)(0) != 0;
}


// ===== Photon.Realtime.ConnectionHandler :: public void StartFallbackSendAckThread()
// RVA 0x5652294-0x5652368
__int64 __fastcall Photon_Realtime_ConnectionHandler__StartFallbackSendAckThread(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x21
  __int64 v3; // x22

  v1 = result;
  if ( (unk_6E3F737 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_ConnectionHandler_RealtimeFallback__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_TimerCallback_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Timer_TypeInfo);
    unk_6E3F737 = 1;
  }
  if ( *(_QWORD *)(v1 + 64) == 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_TimerCallback_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_TimerCallback___ctor)(
      v2,
      v1,
      M_Method_Photon_Realtime_ConnectionHandler_RealtimeFallback__,
      0);
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Timer_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, __int64, _QWORD))System_Threading_Timer___ctor)(
      v3,
      v2,
      0,
      50,
      50,
      0);
    *(_QWORD *)(v1 + 64) = v3;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 64, v3);
    *(_BYTE *)(v1 + 52) = 1;
  }
  return result;
}


// ===== Photon.Realtime.ConnectionHandler :: public void RealtimeFallbackInvoke()
// RVA 0x5652368-0x565236C
// attributes: thunk
__int64 Photon_Realtime_ConnectionHandler__RealtimeFallbackInvoke()
{
  return Photon_Realtime_ConnectionHandler__RealtimeFallback();
}


// ===== Photon.Realtime.ConnectionHandler :: public void RealtimeFallback(object state)
// RVA 0x565236C-0x56524A0
__int64 __fastcall Photon_Realtime_ConnectionHandler__RealtimeFallback(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x8
  __int64 v9; // x19
  __int64 v10; // x0
  int v11; // w8
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x8
  int v19; // w20
  int v20; // w9
  __int64 v21; // x8
  __int64 v22; // x0

  v8 = *(_QWORD *)(result + 32);
  if ( v8 == 0 )
    return result;
  v9 = result;
  v10 = *(_QWORD *)(v8 + 16);
  if ( v10 != 0 )
  {
    v11 = *(_DWORD *)(v8 + 156);
    if ( v11 != 0 && v11 != 14 )
    {
      result = ExitGames_Client_Photon_PhotonPeer__get_ConnectionTime(v10, 0, a3, a4, a5, a6, a7, a8);
      v18 = *(_QWORD *)(v9 + 32);
      if ( v18 == 0 )
        goto LABEL_26;
      v19 = result;
      result = *(_QWORD *)(v18 + 16);
      if ( result == 0 )
        goto LABEL_26;
      if ( (int)(v19
               - ExitGames_Client_Photon_PhotonPeer__get_LastSendOutgoingTime(result, 0, v12, v13, v14, v15, v16, v17)) >= 101 )
      {
        if ( *(_BYTE *)(v9 + 54) == 0 )
        {
          result = *(_QWORD *)(v9 + 56);
          if ( result == 0 )
            goto LABEL_26;
          ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Reset)(result, 0);
          result = *(_QWORD *)(v9 + 56);
          if ( result == 0 )
            goto LABEL_26;
          ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Start)(result, 0);
        }
        result = *(_QWORD *)(v9 + 56);
        if ( result == 0 )
          goto LABEL_26;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                   result,
                   0);
        if ( result <= *(int *)(v9 + 44) )
        {
          v20 = *(_DWORD *)(v9 + 48);
          v21 = *(_QWORD *)(v9 + 32);
          *(_BYTE *)(v9 + 54) = 1;
          *(_DWORD *)(v9 + 48) = v20 + 1;
          if ( v21 != 0 )
          {
            result = *(_QWORD *)(v21 + 16);
            if ( result != 0 )
              return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 520LL))(
                       result,
                       *(_QWORD *)(*(_QWORD *)result + 528LL));
          }
          goto LABEL_26;
        }
        if ( *(_BYTE *)(v9 + 40) == 0 )
          return result;
        result = *(_QWORD *)(v9 + 32);
        if ( result == 0 )
        {
LABEL_26:
          v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
          return Photon_Realtime_LoadBalancingClient__Disconnect(v22);
        }
        if ( *(_DWORD *)(result + 156) != 13 )
          return Photon_Realtime_LoadBalancingClient__Disconnect_0();
        return result;
      }
    }
  }
  result = *(_QWORD *)(v9 + 56);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 32) != 0 )
      result = ((__int64 (*)(void))System_Diagnostics_Stopwatch__Reset)();
    *(_BYTE *)(v9 + 54) = 0;
    return result;
  }
  goto LABEL_26;
}


// ===== Photon.Realtime.ConnectionHandler :: public void .ctor()
// RVA 0x56524A8-0x5652524
void __fastcall Photon_Realtime_ConnectionHandler___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E3F738 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    unk_6E3F738 = 1;
  }
  v2 = M_System_Diagnostics_Stopwatch_TypeInfo;
  *(_DWORD *)(a1 + 44) = 60000;
  *(_BYTE *)(a1 + 53) = 1;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch___ctor)(v3, 0);
  *(_QWORD *)(a1 + 56) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v3);
  JUMPOUT(0x62F49EC);
}


