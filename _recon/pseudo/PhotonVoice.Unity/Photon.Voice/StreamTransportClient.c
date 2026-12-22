// ===== Photon.Voice.StreamTransportClient :: public ConnectionProtocol get_Protocol()
// RVA 0x57066EC-0x5706714
__int64 __fastcall Photon_Voice_StreamTransportClient__get_Protocol(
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
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v13; // x0

  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(v10 + 16);
    if ( v11 != 0 )
      return *(unsigned __int8 *)(v11 + 132);
    else
      return 0;
  }
  else
  {
    *(&a9 - 2) = v9;
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_StreamTransportClient__get_UsedProtocol(v13);
  }
}


// ===== Photon.Voice.StreamTransportClient :: public ConnectionProtocol get_UsedProtocol()
// RVA 0x5706714-0x5706738
__int64 __fastcall Photon_Voice_StreamTransportClient__get_UsedProtocol(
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
  __int64 v10; // x8
  __int64 result; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 != 0 )
  {
    result = *(_QWORD *)(v10 + 16);
    if ( result != 0 )
      return ExitGames_Client_Photon_PhotonPeer__get_UsedProtocol(result, 0, a3, a4, a5, a6, a7, a8);
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_StreamTransportClient__Awake(v12);
  }
  return result;
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void Awake()
// RVA 0x5706738-0x57067A0
void __fastcall Photon_Voice_StreamTransportClient__Awake(__int64 a1)
{
  int v2; // w20
  __int64 v3; // x21

  if ( (unk_6E3FE82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Logger_TypeInfo);
    unk_6E3FE82 = 1;
  }
  v2 = *(_DWORD *)(a1 + 56);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_Logger_TypeInfo);
  Photon_Voice_Unity_Logger___ctor(v3, v2);
  *(_QWORD *)(a1 + 64) = v3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void Start()
// RVA 0x57067A0-0x57067BC
_BYTE *__fastcall Photon_Voice_StreamTransportClient__Start(_BYTE *result)
{
  if ( result[32] != 0 )
    return (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)result + 824LL))(
                      result,
                      *(_QWORD *)(*(_QWORD *)result + 832LL));
  return result;
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void Update()
// RVA 0x57067BC-0x57067CC
__int64 __fastcall Photon_Voice_StreamTransportClient__Update(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 920LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 928LL));
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void OnApplicationQuit()
// RVA 0x57067CC-0x57067FC
__int64 __fastcall Photon_Voice_StreamTransportClient__OnApplicationQuit(__int64 a1)
{
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 952LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 960LL));
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 808LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 816LL));
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void OnDestroy()
// RVA 0x57067FC-0x5706814
__int64 __fastcall Photon_Voice_StreamTransportClient__OnDestroy(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 72);
  if ( result != 0 )
    return Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget(result, a1);
  return result;
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void Disconnect()
// RVA 0x5706814-0x5706828
__int64 __fastcall Photon_Voice_StreamTransportClient__Disconnect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 72);
  if ( result != 0 )
    return Photon_Realtime_LoadBalancingClient__Disconnect(result, 0, a3, a4, a5, a6, a7, a8);
  return result;
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void StartConnectionWithDefaultSettings()
// RVA 0x5706828-0x570683C
__int64 __fastcall Photon_Voice_StreamTransportClient__StartConnectionWithDefaultSettings(_QWORD *a1)
{
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a1 + 840LL))(a1, a1[5], *(_QWORD *)(*a1 + 848LL));
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void StartConnection(StreamTransportClientSettings startVideoClientSettings)
// RVA 0x570683C-0x5706970
__int64 __fastcall Photon_Voice_StreamTransportClient__StartConnection(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E3FE83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___0___StartConnection);
    unk_6E3FE83 = 1;
  }
  v4 = a1[8];
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v6 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__GetType)(a1, 0);
  if ( v6 == 0
    || (v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 440LL))(
               v6,
               *(_QWORD *)(*(_QWORD *)v6 + 448LL)),
        v5 == 0) )
  {
LABEL_10:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_11;
  }
  v8 = v7;
  if ( v7 != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
    if ( v7 == 0 )
      goto LABEL_12;
  }
  if ( *(_DWORD *)(v5 + 24) != 0 )
  {
    *(_QWORD *)(v5 + 32) = v8;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, v8);
    if ( v4 != 0 )
    {
      Photon_Voice_Unity_Logger__Log_0(v4, 3);
      a1[5] = a2;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, a2);
      v9 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*a1 + 888LL))(a1, a2, *(_QWORD *)(*a1 + 896LL));
      return (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*a1 + 856LL))(a1, v9, *(_QWORD *)(*a1 + 864LL));
    }
    goto LABEL_10;
  }
LABEL_11:
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
LABEL_12:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v7);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v11, 0);
  return Photon_Voice_StreamTransportClient__StartConnection_0(v12);
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void StartConnection(AppSettings appSettings)
// RVA 0x5706970-0x5706AEC
__int64 __fastcall Photon_Voice_StreamTransportClient__StartConnection_0(__int64 result, __int64 a2)
{
  _QWORD *v3; // x19
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x21
  _QWORD *v11; // x21
  __int64 v12; // t1
  _QWORD *v13; // x23
  _QWORD *v14; // x0
  _QWORD *v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0

  v3 = (_QWORD *)result;
  if ( (unk_6E3FE84 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo);
    unk_6E3FE84 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = v3[9];
    if ( v4 == 0 )
      goto LABEL_17;
    v5 = *(_QWORD *)(v4 + 16);
    if ( v5 == 0 )
      goto LABEL_17;
    ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(v5, 1);
    v6 = v3[9];
    if ( v6 == 0 )
      goto LABEL_17;
    Photon_Realtime_LoadBalancingClient__AddCallbackTarget(v6, (__int64)v3);
    if ( (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v3 + 904LL))(v3, *(_QWORD *)(*v3 + 912LL)) != 0 )
    {
      v7 = v3[9];
      v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v3 + 904LL))(v3, *(_QWORD *)(*v3 + 912LL));
      if ( v7 == 0 )
        goto LABEL_17;
      *(_QWORD *)(v7 + 48) = v8;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 48, v8);
    }
    v9 = v3[9];
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(v9 + 416);
      if ( v10 != 0 )
      {
        v12 = *(_QWORD *)(v10 + 88);
        v11 = (_QWORD *)(v10 + 88);
        v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo);
        Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate___ctor(v13, (__int64)v3, *(_QWORD *)(*v3 + 1040LL));
        v14 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Delegate__Combine)(v12, v13, 0);
        v15 = v14;
        if ( v14 != nullptr && *v14 != M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo )
          goto LABEL_18;
        *v11 = v14;
        ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v11, v14);
        v16 = v3[9];
        if ( v16 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 440LL))(
            v16,
            a2,
            *(_QWORD *)(*(_QWORD *)v16 + 448LL));
          result = v3[12];
          if ( result != 0 )
            JUMPOUT(0x6307610);
          return result;
        }
      }
    }
LABEL_17:
    ((void (*)(void))unk_2D83BE0)();
LABEL_18:
    v17 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v15);
    return Photon_Voice_StreamTransportClient__FindAppSettings(v17);
  }
  return result;
}


// ===== Photon.Voice.StreamTransportClient :: public virtual AppSettings FindAppSettings()
// RVA 0x5706AEC-0x5706B00
__int64 __fastcall Photon_Voice_StreamTransportClient__FindAppSettings(_QWORD *a1)
{
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*a1 + 888LL))(a1, a1[5], *(_QWORD *)(*a1 + 896LL));
}


// ===== Photon.Voice.StreamTransportClient :: public virtual AppSettings FindAppSettings(StreamTransportClientSettings startVideoClientSettings)
// RVA 0x5706B00-0x5706F68
__int64 __fastcall Photon_Voice_StreamTransportClient__FindAppSettings_0(__int64 a1, __int64 a2)
{
  __int64 Instance; // x19
  __int64 v5; // x0
  __int64 AppIdVoiceOrVideo; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x2
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x20
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (unk_6E3FE85 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_AppSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___0___Connecting_with_the_global_VoiceAppSettings__appVersio);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Missing_app_id_in_the_local_Transport_Client_Settings__Set);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Use_Voice_App_Settings_is_enabled_but_the_global_VoiceAppS);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___0___Connecting_with_the_local_Transport_Client_Settings__a);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___53);
    unk_6E3FE85 = 1;
  }
  if ( *(_BYTE *)(a1 + 33) == 0 )
  {
    if ( a2 != 0 )
    {
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 16), 0) & 1) != 0 )
      {
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
        if ( v11 != 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 440LL))(
                 v11,
                 *(_QWORD *)(*(_QWORD *)v11 + 448LL));
          v9 = StringLiteral___53;
          v10 = StringLiteral___Missing_app_id_in_the_local_Transport_Client_Settings__Set;
          goto LABEL_16;
        }
        goto LABEL_49;
      }
      v14 = *(_QWORD *)(a1 + 64);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
      if ( v16 == 0 )
        goto LABEL_49;
      v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 440LL))(
              v16,
              *(_QWORD *)(*(_QWORD *)v16 + 448LL));
      if ( v15 == 0 )
        goto LABEL_49;
      v18 = v17;
      if ( v17 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v17 == 0 )
          goto LABEL_51;
      }
      if ( *(_DWORD *)(v15 + 24) == 0 )
        goto LABEL_50;
      *(_QWORD *)(v15 + 32) = v18;
      v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v18);
      v19 = *(_QWORD *)(a2 + 24);
      if ( v19 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a2 + 24),
                *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v17 == 0 )
          goto LABEL_51;
      }
      if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_50;
      *(_QWORD *)(v15 + 40) = v19;
      v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v19);
      v20 = *(_QWORD *)(a2 + 32);
      if ( v20 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a2 + 32),
                *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v17 == 0 )
          goto LABEL_51;
      }
      if ( *(_DWORD *)(v15 + 24) <= 2u )
        goto LABEL_50;
      *(_QWORD *)(v15 + 48) = v20;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v20);
      if ( v14 == 0 )
        goto LABEL_49;
      Photon_Voice_Unity_Logger__Log_0(v14, 4);
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_AppSettings_TypeInfo);
      Photon_Realtime_AppSettings___ctor((_BYTE *)v13);
      if ( v13 == 0 )
        goto LABEL_49;
      *(_QWORD *)(v13 + 40) = *(_QWORD *)(a2 + 16);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 40);
      *(_QWORD *)(v13 + 48) = *(_QWORD *)(a2 + 16);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 48);
      *(_QWORD *)(v13 + 56) = *(_QWORD *)(a2 + 24);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 56);
      *(_QWORD *)(v13 + 72) = *(_QWORD *)(a2 + 32);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 72);
      *(_BYTE *)(v13 + 112) = *(_BYTE *)(a2 + 40);
      return v13;
    }
LABEL_49:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_50;
  }
  Instance = Photon_Voice_PhotonAppSettings__get_Instance(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Instance, 0, 0) & 1) == 0 )
  {
LABEL_10:
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
    if ( v7 != 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 440LL))(v7, *(_QWORD *)(*(_QWORD *)v7 + 448LL));
      v9 = StringLiteral___53;
      v10 = StringLiteral___Use_Voice_App_Settings_is_enabled_but_the_global_VoiceAppS;
LABEL_16:
      v12 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v9, v8, v10, 0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v12, 0);
      return 0;
    }
    goto LABEL_49;
  }
  if ( Instance == 0 )
    goto LABEL_49;
  v5 = *(_QWORD *)(Instance + 24);
  if ( v5 == 0 )
    goto LABEL_10;
  AppIdVoiceOrVideo = Photon_Realtime_AppSettings__get_AppIdVoiceOrVideo(v5);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(AppIdVoiceOrVideo, 0) & 1) != 0 )
    goto LABEL_10;
  v21 = *(_QWORD *)(a1 + 64);
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v23 == 0 )
    goto LABEL_49;
  v17 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 440LL))(v23, *(_QWORD *)(*(_QWORD *)v23 + 448LL));
  if ( v22 == 0 )
    goto LABEL_49;
  v24 = v17;
  if ( v17 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
    if ( v17 == 0 )
      goto LABEL_51;
  }
  if ( *(_DWORD *)(v22 + 24) == 0 )
    goto LABEL_50;
  *(_QWORD *)(v22 + 32) = v24;
  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, v24);
  v25 = *(_QWORD *)(Instance + 24);
  if ( v25 == 0 )
    goto LABEL_49;
  v26 = *(_QWORD *)(v25 + 56);
  if ( v26 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
    if ( v17 == 0 )
      goto LABEL_51;
  }
  if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_50;
  *(_QWORD *)(v22 + 40) = v26;
  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 40, v26);
  v27 = *(_QWORD *)(Instance + 24);
  if ( v27 == 0 )
    goto LABEL_49;
  v28 = *(_QWORD *)(v27 + 72);
  if ( v28 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
    if ( v17 == 0 )
      goto LABEL_51;
  }
  if ( *(_DWORD *)(v22 + 24) > 2u )
  {
    *(_QWORD *)(v22 + 48) = v28;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 48, v28);
    if ( v21 != 0 )
    {
      Photon_Voice_Unity_Logger__Log_0(v21, 4);
      return *(_QWORD *)(Instance + 24);
    }
    goto LABEL_49;
  }
LABEL_50:
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
LABEL_51:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v30, 0);
  return Photon_Voice_StreamTransportClient__get_AuthValues(v31);
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual AuthenticationValues get_AuthValues()
// RVA 0x5706F68-0x5706F70
__int64 Photon_Voice_StreamTransportClient__get_AuthValues()
{
  return 0;
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void Service()
// RVA 0x5706F70-0x5706F84
__int64 __fastcall Photon_Voice_StreamTransportClient__Service(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 72);
  if ( result != 0 )
    return Photon_Voice_LoadBalancingTransport__Service(result);
  return result;
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void NotifiyJoinedRoom()
// RVA 0x5706F84-0x5707128
__int64 __fastcall Photon_Voice_StreamTransportClient__NotifiyJoinedRoom(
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
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x19
  int v18; // w1
  __int64 v19; // x19
  __int64 result; // x0
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3FE86 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__Dispose__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Photon_Voice_IStreamSender_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamSender__GetEnumerator__);
    unk_6E3FE86 = 1;
  }
  v15 = *(_QWORD *)(a1 + 80);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  *(_BYTE *)(a1 + 104) = 1;
  if ( v15 != 0 )
    JUMPOUT(0x660E2D0);
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  v17 = v16;
  if ( v18 != 1 )
    goto LABEL_9;
  v19 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v16);
  a10 = v19;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             unk_6E3F000);
  if ( v19 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v19);
LABEL_9:
    ((void (__fastcall *)(__int64 *))unk_2CF4710)(&a10);
    v21 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v17);
    v22 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v21);
    return Photon_Voice_StreamTransportClient__NotifyLeftRoom(v22);
  }
  return result;
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void NotifyLeftRoom()
// RVA 0x5707128-0x57072D4
__int64 __fastcall Photon_Voice_StreamTransportClient__NotifyLeftRoom(
        __int64 result,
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
        __int64 *a14)
{
  _QWORD *v14; // x20
  __int64 v15; // x19
  int v16; // w8
  __int64 v17; // x0
  __int64 *v18; // x19
  __int64 v19; // x8
  __int64 v20; // x9
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  v15 = result;
  if ( (unk_6E3FE87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamSender_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamSender__GetEnumerator__);
    unk_6E3FE87 = 1;
  }
  v16 = *(unsigned __int8 *)(v15 + 104);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( v16 != 0 )
  {
    v17 = *(_QWORD *)(v15 + 80);
    *(_BYTE *)(v15 + 104) = 0;
    if ( v17 != 0 )
    {
      v14 = &M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v17,
        M_Method_System_Collections_Generic_List_IStreamSender__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_List_Enumerator_IStreamSender__Dispose__);
        v18 = a14;
        if ( a14 == nullptr )
          break;
        v19 = *a14;
        v20 = *(unsigned __int16 *)(*a14 + 302);
        if ( *(_WORD *)(*a14 + 302) != 0 )
        {
          v21 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v21 - 1) != M_Photon_Voice_IStreamSender_TypeInfo )
          {
            --v20;
            v21 += 4;
            if ( v20 == 0 )
              goto LABEL_12;
          }
          v22 = v19 + 16LL * (*v21 + 1) + 312;
        }
        else
        {
LABEL_12:
          v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  a14,
                  M_Photon_Voice_IStreamSender_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v22)(v18, *(_QWORD *)(v22 + 8));
      }
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    v24 = v23;
    if ( v25 != 1 )
      goto LABEL_21;
    v26 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a10 = v26;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               *v14);
    if ( v26 != 0 )
    {
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v26);
LABEL_21:
      ((void (__fastcall *)(__int64 *))unk_2CF4710)(&a10);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return Photon_Voice_StreamTransportClient__NotifyRemoteVoiceAdd(v28);
    }
  }
  return result;
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void NotifyRemoteVoiceAdd(int channelId, int playerId, byte voiceId, VoiceInfo i, ref RemoteVoiceOptions options)
// RVA 0x57072D4-0x57074CC
__int64 __fastcall Photon_Voice_StreamTransportClient__NotifyRemoteVoiceAdd(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int128 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 *a17,
        __int64 a18,
        __int64 a19,
        __int64 *a20,
        __int128 a21,
        __int128 a22,
        __int128 a23)
{
  _QWORD *v23; // x25
  __int64 v30; // x0
  __int64 *v31; // x24
  __int64 v32; // x8
  __int64 v33; // x9
  int *v34; // x10
  __int64 v35; // x0
  void (__fastcall *v36)(__int64 *, _QWORD, _QWORD, _QWORD, __int128 *, __int64, _QWORD); // x8
  __int64 result; // x0
  __int64 v38; // x0
  __int64 v39; // x19
  int v40; // w1
  __int64 v41; // x19
  __int64 v42; // x0
  __int64 v43; // x0
  __int128 v44; // [xsp+0h] [xbp+0h]
  __int128 v45; // [xsp+10h] [xbp+10h]
  __int128 v46; // [xsp+20h] [xbp+20h]

  v23 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3FE88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamReceiver_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamReceiver__GetEnumerator__);
    unk_6E3FE88 = 1;
  }
  v30 = *(_QWORD *)(a1 + 88);
  a18 = 0;
  a19 = 0;
  a20 = nullptr;
  if ( v30 != 0 )
  {
    v23 = &M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a18,
      v30,
      M_Method_System_Collections_Generic_List_IStreamReceiver__GetEnumerator__);
    a16 = 0;
    a17 = &a18;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a18,
              M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a18,
                 M_Method_System_Collections_Generic_List_Enumerator_IStreamReceiver__Dispose__);
      v31 = a20;
      if ( a20 == nullptr )
        break;
      v32 = *a20;
      v33 = *(unsigned __int16 *)(*a20 + 302);
      v44 = *a5;
      v45 = a5[1];
      v46 = a5[2];
      if ( *(_WORD *)(*a20 + 302) != 0 )
      {
        v34 = (int *)(*(_QWORD *)(v32 + 176) + 8LL);
        while ( *((_QWORD *)v34 - 1) != M_Photon_Voice_IStreamReceiver_TypeInfo )
        {
          --v33;
          v34 += 4;
          if ( v33 == 0 )
            goto LABEL_11;
        }
        v35 = v32 + 16LL * *v34 + 312;
      }
      else
      {
LABEL_11:
        v35 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                a20,
                M_Photon_Voice_IStreamReceiver_TypeInfo,
                0);
      }
      v36 = *(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, __int128 *, __int64, _QWORD))v35;
      a23 = v46;
      a21 = v44;
      a22 = v45;
      v36(v31, a2, a3, a4, &a21, a6, *(_QWORD *)(v35 + 8));
    }
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
  v39 = v38;
  if ( v40 != 1 )
    goto LABEL_20;
  v41 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
  a16 = v41;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a17,
             *v23);
  if ( v41 != 0 )
  {
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v41);
LABEL_20:
    ((void (__fastcall *)(__int64 *))unk_2CF4740)(&a16);
    v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
    v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
    return Photon_Voice_StreamTransportClient__CheckJoinStatus(v43);
  }
  return result;
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void CheckJoinStatus()
// RVA 0x57074CC-0x57074F8
__int64 __fastcall Photon_Voice_StreamTransportClient__CheckJoinStatus(__int64 result)
{
  __int64 v1; // x8

  if ( *(_BYTE *)(result + 104) == 0 )
  {
    v1 = *(_QWORD *)(result + 72);
    if ( v1 != 0 && *(_DWORD *)(v1 + 156) == 9 )
      *(_BYTE *)(result + 104) = 1;
  }
  return result;
}


// ===== Photon.Voice.StreamTransportClient :: public LoadBalancingTransport get_Transport()
// RVA 0x57074F8-0x5707500
__int64 __fastcall Photon_Voice_StreamTransportClient__get_Transport(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== Photon.Voice.StreamTransportClient :: public LogLevel StreamLogLevel()
// RVA 0x5707500-0x5707508
__int64 __fastcall Photon_Voice_StreamTransportClient__StreamLogLevel(__int64 a1)
{
  return *(unsigned int *)(a1 + 56);
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void RegisterStreamSender(IStreamSender streamSender)
// RVA 0x5707508-0x5707674
__int64 __fastcall Photon_Voice_StreamTransportClient__RegisterStreamSender(__int64 a1, __int64 *a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9
  int *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3FE89 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamSender_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamSender__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamSender__Contains__);
    unk_6E3FE89 = 1;
  }
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_Collections_Generic_List_object___Contains)(
               v4,
               a2,
               M_Method_System_Collections_Generic_List_IStreamSender__Contains__);
    if ( (result & 1) != 0 )
      return result;
    v6 = *(_QWORD *)(a1 + 80);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      ++*(_DWORD *)(v6 + 28);
      if ( v7 != 0 )
      {
        v8 = *(int *)(v6 + 24);
        if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v9 = v7 + 8 * v8;
          *(_DWORD *)(v6 + 24) = v8 + 1;
          *(_QWORD *)(v9 + 32) = a2;
          ((void (__fastcall *)(__int64, __int64 *))unk_2D838E4)(v9 + 32, a2);
        }
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 984LL))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)a1 + 992LL));
        if ( *(_BYTE *)(a1 + 104) == 0 )
          return result;
        if ( a2 != nullptr )
        {
          v10 = *a2;
          v11 = *(unsigned __int16 *)(*a2 + 302);
          if ( *(_WORD *)(*a2 + 302) != 0 )
          {
            v12 = (int *)(*(_QWORD *)(v10 + 176) + 8LL);
            while ( *((_QWORD *)v12 - 1) != M_Photon_Voice_IStreamSender_TypeInfo )
            {
              --v11;
              v12 += 4;
              if ( v11 == 0 )
                goto LABEL_16;
            }
            v13 = v10 + 16LL * *v12 + 312;
          }
          else
          {
LABEL_16:
            v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                    a2,
                    M_Photon_Voice_IStreamSender_TypeInfo,
                    0);
          }
          return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v13)(a2, *(_QWORD *)(v13 + 8));
        }
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_StreamTransportClient__RegisterStreamReceiver(v14);
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void RegisterStreamReceiver(IStreamReceiver streamReceiver)
// RVA 0x5707674-0x5707758
__int64 __fastcall Photon_Voice_StreamTransportClient__RegisterStreamReceiver(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x11
  __int64 v9; // x0

  if ( (unk_6E3FE8A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamReceiver__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamReceiver__Contains__);
    unk_6E3FE8A = 1;
  }
  v4 = *(_QWORD *)(a1 + 88);
  if ( v4 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
               v4,
               a2,
               M_Method_System_Collections_Generic_List_IStreamReceiver__Contains__);
    if ( (result & 1) != 0 )
      return result;
    v6 = *(_QWORD *)(a1 + 88);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      ++*(_DWORD *)(v6 + 28);
      if ( v7 != 0 )
      {
        v8 = *(int *)(v6 + 24);
        if ( (unsigned int)v8 < *(_DWORD *)(v7 + 24) )
        {
          *(_DWORD *)(v6 + 24) = v8 + 1;
          *(_QWORD *)(v7 + 8 * v8 + 32) = a2;
          JUMPOUT(0x2D838E4);
        }
        JUMPOUT(0x3B01FFC);
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_StreamTransportClient__OnRemoteVoiceAdd(v9);
}


// ===== Photon.Voice.StreamTransportClient :: protected virtual void OnRemoteVoiceAdd(int channelId, int playerId, byte voiceId, VoiceInfo i, ref RemoteVoiceOptions options)
// RVA 0x5707758-0x5707790
__int64 __fastcall Photon_Voice_StreamTransportClient__OnRemoteVoiceAdd(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int128 *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11)
{
  __int128 v11; // q1
  __int64 v12; // x8
  __int128 v13; // q2
  __int64 (__fastcall *v14)(__int64 *, __int64, __int64, __int64, __int128 *, __int64, _QWORD); // x9

  v11 = a5[1];
  v12 = *a1;
  v13 = a5[2];
  v14 = *(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, __int128 *, __int64, _QWORD))(*a1 + 968);
  a9 = *a5;
  a10 = v11;
  a11 = v13;
  return v14(a1, a2, a3, a4, &a9, a6, *(_QWORD *)(v12 + 976));
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void JoinRoom()
// RVA 0x5707790-0x57077F4
__int64 __fastcall Photon_Voice_StreamTransportClient__JoinRoom(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  _QWORD *v5; // x8
  _QWORD *v6; // x20
  _QWORD *v7; // x0
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v13; // x0

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 376LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 384LL));
    v5 = *(_QWORD **)(a1 + 48);
    if ( v5 != nullptr )
    {
      v6 = (_QWORD *)v4;
      v7 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD *, _QWORD))(*v5 + 392LL))(
             v5,
             v5,
             *(_QWORD *)(*v5 + 400LL));
      if ( v3 != 0 )
        return Photon_Realtime_LoadBalancingClient__OpJoinRandomOrCreateRoom(v3, v6, (__int64)v7, 0, v8, v9, v10, v11);
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_StreamTransportClient__OnConnectedToMaster(v13);
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnConnectedToMaster()
// RVA 0x57077F4-0x57078F8
__int64 __fastcall Photon_Voice_StreamTransportClient__OnConnectedToMaster(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x22
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3FE8B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___0___OnConnectedToMaster);
    unk_6E3FE8B = 1;
  }
  v2 = a1[8];
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v4 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__GetType)(a1, 0);
  if ( v4 == 0
    || (v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 440LL))(
               v4,
               *(_QWORD *)(*(_QWORD *)v4 + 448LL)),
        v3 == 0) )
  {
LABEL_10:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_11;
  }
  v6 = v5;
  if ( v5 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v5, *(_QWORD *)(*(_QWORD *)v3 + 64LL));
    if ( v5 == 0 )
      goto LABEL_12;
  }
  if ( *(_DWORD *)(v3 + 24) != 0 )
  {
    *(_QWORD *)(v3 + 32) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 32, v6);
    if ( v2 != 0 )
    {
      Photon_Voice_Unity_Logger__Log_0(v2, 3);
      return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 1048LL))(a1, *(_QWORD *)(*a1 + 1056LL));
    }
    goto LABEL_10;
  }
LABEL_11:
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
LABEL_12:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v5);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v8, 0);
  return Photon_Voice_StreamTransportClient__OnDisconnected(v9);
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnDisconnected(DisconnectCause cause)
// RVA 0x57078F8-0x5707908
__int64 __fastcall Photon_Voice_StreamTransportClient__OnDisconnected(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 952LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 960LL));
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnConnected()
// RVA 0x5707908-0x570790C
void Photon_Voice_StreamTransportClient__OnConnected()
{
  ;
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnRegionListReceived(RegionHandler regionHandler)
// RVA 0x570790C-0x5707910
void Photon_Voice_StreamTransportClient__OnRegionListReceived()
{
  ;
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnCustomAuthenticationFailed(string debugMessage)
// RVA 0x5707910-0x5707914
void Photon_Voice_StreamTransportClient__OnCustomAuthenticationFailed()
{
  ;
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnCustomAuthenticationResponse(Dictionary<string, object> data)
// RVA 0x5707914-0x5707918
void Photon_Voice_StreamTransportClient__OnCustomAuthenticationResponse()
{
  ;
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnJoinedRoom()
// RVA 0x5707918-0x5707C40
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_StreamTransportClient__OnJoinedRoom(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19)
{
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  __int64 v31; // x8
  __int64 v32; // x2
  int v33; // w9
  __int64 v34; // x8
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  char v43; // w0
  __int64 Current; // x0
  __int64 v45; // x1
  __int64 v46; // x20
  __int64 v47; // x21
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x1
  __int64 v51; // x2
  __int64 v52; // x8
  __int64 v53; // x9
  __int64 v54; // x10
  __int64 v55; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x20
  int v60; // w1
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x0

  if ( (unk_6E3FE8C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___0___OnJoinedRoom);
    unk_6E3FE8C = 1;
  }
  v20 = a1[8];
  a19 = 0;
  a15 = 0;
  a16 = 0;
  a17 = 0u;
  a18 = 0u;
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v22 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__GetType)(a1, 0);
  if ( v22 == 0 )
    goto LABEL_31;
  v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 440LL))(v22, *(_QWORD *)(*(_QWORD *)v22 + 448LL));
  if ( v21 == 0 )
    goto LABEL_31;
  v23 = v22;
  if ( v22 == 0
    || (v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v21 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v21 + 24) == 0 )
    {
LABEL_32:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
      goto LABEL_33;
    }
    *(_QWORD *)(v21 + 32) = v23;
    v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v23);
    if ( v20 != 0 )
    {
      v22 = Photon_Voice_Unity_Logger__Log_0(v20, 3);
      v24 = a1[9];
      if ( v24 != 0 )
      {
        v25 = *(_QWORD *)(v24 + 296);
        if ( v25 != 0 )
        {
          a1[14] = *(_QWORD *)(v25 + 64);
          v22 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 14);
          v31 = a1[15];
          if ( v31 != 0 )
          {
            v32 = *(unsigned int *)(v31 + 24);
            v33 = *(_DWORD *)(v31 + 28) + 1;
            *(_DWORD *)(v31 + 24) = 0;
            *(_DWORD *)(v31 + 28) = v33;
            if ( (int)v32 >= 1 )
              v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v31 + 16), 0);
            v34 = a1[9];
            if ( v34 != 0 )
            {
              v35 = *(_QWORD *)(v34 + 296);
              if ( v35 != 0 )
              {
                v36 = *(_QWORD *)(v35 + 24);
                if ( v36 == 0 )
                  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 936LL))(a1, *(_QWORD *)(*a1 + 944LL));
                ExitGames_Client_Photon_Hashtable__GetEnumerator(v36, 0, v32, v26, v27, v28, v29, v30);
                a19 = a14;
                a17 = *(_OWORD *)&a10;
                a18 = *(_OWORD *)&a12;
                a10 = 0;
                a11 = &a17;
                while ( 1 )
                {
                  ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext();
                  if ( (v43 & 1) == 0 )
                  {
                    ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
                    return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 936LL))(a1, *(_QWORD *)(*a1 + 944LL));
                  }
                  Current = ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(
                              (__int64)&a17,
                              0,
                              v37,
                              v38,
                              v39,
                              v40,
                              v41,
                              v42);
                  v46 = a1[15];
                  a15 = 0;
                  a16 = 0;
                  if ( Current == 0 )
                    break;
                  v47 = v45;
                  a15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)Current + 360LL))(
                          Current,
                          *(_QWORD *)(*(_QWORD *)Current + 368LL));
                  v48 = ((__int64 (__fastcall *)(__int64 *))unk_2D838E4)(&a15);
                  if ( v47 == 0 )
                    goto LABEL_30;
                  a16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v47 + 360LL))(
                          v47,
                          *(_QWORD *)(*(_QWORD *)v47 + 368LL));
                  v49 = ((__int64 (__fastcall *)(__int64 *))unk_2D838E4)(&a16);
                  if ( v46 == 0
                    || (v50 = a15,
                        v51 = a16,
                        v52 = *(_QWORD *)(v46 + 16),
                        v53 = M_Method_System_Collections_Generic_List_StringSessionProperty__Add__,
                        ++*(_DWORD *)(v46 + 28),
                        v52 == 0) )
                  {
                    Current = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2D83BE0)(v49, v50, v51);
                    break;
                  }
                  v54 = *(int *)(v46 + 24);
                  if ( (unsigned int)v54 >= *(_DWORD *)(v52 + 24) )
                  {
                    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_StringSessionProperty___AddWithResize)(
                      v46,
                      v50,
                      v51,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v53 + 32) + 192LL) + 112LL));
                  }
                  else
                  {
                    v55 = v52 + 16 * v54;
                    *(_DWORD *)(v46 + 24) = v54 + 1;
                    *(_QWORD *)(v55 + 32) = v50;
                    *(_QWORD *)(v55 + 40) = v51;
                    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v55 + 32, 0);
                  }
                }
                v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Current);
LABEL_30:
                v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
              }
            }
          }
        }
      }
    }
LABEL_31:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_32;
  }
LABEL_33:
  v57 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
  v58 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v57, 0);
  v59 = v58;
  if ( v60 == 1 )
  {
    v61 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v58);
    a10 = v61;
    ((void (*)(void))__cxa_end_catch)();
    ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
    if ( v61 != 0 )
    {
      v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v61);
      goto LABEL_36;
    }
    return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 936LL))(a1, *(_QWORD *)(*a1 + 944LL));
  }
LABEL_36:
  ((void (__fastcall *)(__int64 *))unk_2CF1EB8)(&a10);
  v62 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v59);
  v63 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v62);
  return Photon_Voice_StreamTransportClient__OnLeftRoom(v63);
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnLeftRoom()
// RVA 0x5707C40-0x5707CE0
__int64 __fastcall Photon_Voice_StreamTransportClient__OnLeftRoom(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  int v4; // w2
  int v5; // w9
  __int64 v7; // x0

  if ( (unk_6E3FE8D & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FE8D = 1;
  }
  a1[14] = StringLiteral_;
  v2 = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 14);
  v3 = a1[15];
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 24);
    v5 = *(_DWORD *)(v3 + 28) + 1;
    *(_DWORD *)(v3 + 24) = 0;
    *(_DWORD *)(v3 + 28) = v5;
    if ( v4 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v3 + 16), 0);
    return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 952LL))(a1, *(_QWORD *)(*a1 + 960LL));
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return Photon_Voice_StreamTransportClient__OnFriendListUpdate(v7);
  }
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x5707CE0-0x5707CE4
void Photon_Voice_StreamTransportClient__OnFriendListUpdate()
{
  ;
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnCreatedRoom()
// RVA 0x5707CE4-0x5707CE8
void Photon_Voice_StreamTransportClient__OnCreatedRoom()
{
  ;
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x5707CE8-0x5707DD0
__int64 __fastcall Photon_Voice_StreamTransportClient__OnCreateRoomFailed(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v18; // x0

  if ( (unk_6E3FE8E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___OnCreateRoomFailed__1____2_);
    unk_6E3FE8E = 1;
  }
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v13 != 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 440LL))(
            v13,
            *(_QWORD *)(*(_QWORD *)v13 + 448LL));
    WORD2(a10) = a2;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            StringLiteral___0___OnCreateRoomFailed__1____2_,
            v14,
            v15,
            a3,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v16, 0);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_StreamTransportClient__OnJoinRoomFailed(v18);
  }
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x5707DD0-0x5707EB8
__int64 __fastcall Photon_Voice_StreamTransportClient__OnJoinRoomFailed(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v18; // x0

  if ( (unk_6E3FE8F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___OnJoinRoomFailed__1____2_);
    unk_6E3FE8F = 1;
  }
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v13 != 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 440LL))(
            v13,
            *(_QWORD *)(*(_QWORD *)v13 + 448LL));
    WORD2(a10) = a2;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            StringLiteral___0___OnJoinRoomFailed__1____2_,
            v14,
            v15,
            a3,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v16, 0);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_StreamTransportClient__OnJoinRandomFailed(v18);
  }
}


// ===== Photon.Voice.StreamTransportClient :: public virtual void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x5707EB8-0x5707FA0
__int64 __fastcall Photon_Voice_StreamTransportClient__OnJoinRandomFailed(
        __int64 a1,
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v18; // x0

  if ( (unk_6E3FE90 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___OnJoinRandomFailed__1____2_);
    unk_6E3FE90 = 1;
  }
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v13 != 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 440LL))(
            v13,
            *(_QWORD *)(*(_QWORD *)v13 + 448LL));
    WORD2(a10) = a2;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            StringLiteral___0___OnJoinRandomFailed__1____2_,
            v14,
            v15,
            a3,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v16, 0);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_StreamTransportClient___ctor(v18);
  }
}


// ===== Photon.Voice.StreamTransportClient :: public void .ctor()
// RVA 0x5707FA0-0x57081F0
void __fastcall Photon_Voice_StreamTransportClient___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20

  if ( (unk_6E3FE91 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamSender___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IStreamReceiver___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IStreamReceiver__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_StringSessionProperty__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IStreamSender__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LoadBalancingTransport_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_StreamMatchmakingSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_StreamTransportClientSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FE91 = 1;
  }
  v2 = M_Photon_Voice_StreamTransportClientSettings_TypeInfo;
  *(_BYTE *)(a1 + 32) = 1;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  Photon_Voice_StreamTransportClientSettings___ctor();
  *(_QWORD *)(a1 + 40) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_StreamMatchmakingSettings_TypeInfo);
  Photon_Voice_StreamMatchmakingSettings___ctor(v4);
  *(_QWORD *)(a1 + 48) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v4);
  v5 = M_Photon_Voice_LoadBalancingTransport_TypeInfo;
  *(_DWORD *)(a1 + 56) = 3;
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  Photon_Voice_LoadBalancingTransport___ctor(v6, 0, 0, 0);
  *(_QWORD *)(a1 + 72) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_IStreamSender__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_IStreamSender___ctor__);
  *(_QWORD *)(a1 + 80) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_IStreamReceiver__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_IStreamReceiver___ctor__);
  *(_QWORD *)(a1 + 88) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v9, 0);
  *(_QWORD *)(a1 + 96) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v9);
  *(_QWORD *)(a1 + 112) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_StringSessionProperty__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_StringSessionProperty____ctor)(
    v10,
    M_Method_System_Collections_Generic_List_StringSessionProperty___ctor__);
  *(_QWORD *)(a1 + 120) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v10);
  JUMPOUT(0x62F49EC);
}


