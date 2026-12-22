// ===== Photon.Voice.LoadBalancingTransport :: public virtual int GetPayloadFragmentSize(SendFrameParams par)
// RVA 0x56DFC30-0x56DFC50
__int64 __fastcall Photon_Voice_LoadBalancingTransport__GetPayloadFragmentSize(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 != 0 )
    return (unsigned int)(1105 - *(_DWORD *)(v2 + 24));
  else
    return 1108;
}


// ===== Photon.Voice.LoadBalancingTransport :: public VoiceClient get_VoiceClient()
// RVA 0x56DFC50-0x56DFC58
__int64 __fastcall Photon_Voice_LoadBalancingTransport__get_VoiceClient(__int64 a1)
{
  return *(_QWORD *)(a1 + 416);
}


// ===== Photon.Voice.LoadBalancingTransport :: public bool IsChannelJoined(int channelId)
// RVA 0x56DFC58-0x56DFC68
bool __fastcall Photon_Voice_LoadBalancingTransport__IsChannelJoined(__int64 a1)
{
  return *(_DWORD *)(a1 + 156) == 9;
}


// ===== Photon.Voice.LoadBalancingTransport :: public void .ctor(ILogger logger, ConnectionProtocol connectionProtocol = 0, bool cppCompatibilityMode = False)
// RVA 0x56DFC68-0x56DFEA8
__int64 __fastcall Photon_Voice_LoadBalancingTransport___ctor(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  char v8; // w22
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x0

  if ( (unk_6E3FD40 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_EventData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LoadBalancingTransport_LBCLogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingClient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LoadBalancingTransport_onStateChangeVoiceClient__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PhotonTransportProtocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient_TypeInfo);
    unk_6E3FD40 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Realtime_LoadBalancingClient_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v8 = a4 & 1;
  Photon_Realtime_LoadBalancingClient___ctor(a1, a3);
  if ( a2 == 0 )
  {
    a2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_LoadBalancingTransport_LBCLogger_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a2, 0);
    *(_QWORD *)(a2 + 16) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 16, a1);
  }
  if ( *(_DWORD *)(M_Photon_Realtime_LoadBalancingClient_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = M_System_Action_EventData__TypeInfo;
  *(_BYTE *)(a1 + 432) = v8;
  *(_DWORD *)(a1 + 40) = 4;
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v9);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v10,
    a1,
    *(_QWORD *)(*(_QWORD *)a1 + 816LL),
    0);
  Photon_Realtime_LoadBalancingClient__add_EventReceived(a1, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
    v11,
    a1,
    M_Method_Photon_Voice_LoadBalancingTransport_onStateChangeVoiceClient__,
    0);
  Photon_Realtime_LoadBalancingClient__add_StateChanged(a1, v11);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient_TypeInfo);
  Photon_Voice_VoiceClient___ctor(v12, a1, a2, 0, 0);
  *(_QWORD *)(a1 + 416) = v12;
  v13 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 416, v12);
  v14 = *(_QWORD *)(a1 + 16);
  if ( v14 != 0 )
  {
    if ( *(unsigned __int8 *)(v14 + 106) > 3u )
    {
LABEL_14:
      v15 = *(_QWORD *)(a1 + 416);
      v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_PhotonTransportProtocol_TypeInfo);
      Photon_Voice_PhotonTransportProtocol___ctor(v16, v15, a2);
      *(_QWORD *)(a1 + 424) = v16;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 424, v16);
      *(_QWORD *)(a1 + 440) = a2;
      JUMPOUT(0x2D838E4);
    }
    if ( *(_DWORD *)(M_Photon_Realtime_LoadBalancingClient_TypeInfo + 228LL) != 0
      || (v13 = ((__int64 (*)(void))unk_2D83AB4)(), (v14 = *(_QWORD *)(a1 + 16)) != 0) )
    {
      *(_BYTE *)(v14 + 106) = 4;
      goto LABEL_14;
    }
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return Photon_Voice_LoadBalancingTransport_LBCLogger___ctor(v17);
}


// ===== LoadBalancingTransport.LBCLogger :: public void .ctor(LoadBalancingTransport lbt)
// RVA 0x56DFEA8-0x56DFED8
void __fastcall Photon_Voice_LoadBalancingTransport_LBCLogger___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.LoadBalancingTransport :: public void Service()
// RVA 0x56DFF1C-0x56DFF44
__int64 __fastcall Photon_Voice_LoadBalancingTransport__Service(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  Photon_Realtime_LoadBalancingClient__Service(a1);
  v2 = *(_QWORD *)(a1 + 416);
  if ( v2 != 0 )
    return Photon_Voice_VoiceClient__Service(v2, 0);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LoadBalancingTransport__ChangeAudioGroups(v4);
}


// ===== Photon.Voice.LoadBalancingTransport :: public virtual bool ChangeAudioGroups(byte[] groupsToRemove, byte[] groupsToAdd)
// RVA 0x56DFF44-0x56DFF64
__int64 __fastcall Photon_Voice_LoadBalancingTransport__ChangeAudioGroups(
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

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v10 + 776LL))(
             v10,
             a2,
             a3,
             *(_QWORD *)(*(_QWORD *)v10 + 784LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LoadBalancingTransport__buildEvOptFromTargets(v12);
}


// ===== Photon.Voice.LoadBalancingTransport :: private RaiseEventOptions buildEvOptFromTargets(bool targetMe, int[] targetPlayers)
// RVA 0x56DFF64-0x56E0114
__int64 __fastcall Photon_Voice_LoadBalancingTransport__buildEvOptFromTargets(__int64 a1, char a2, __int64 a3)
{
  __int64 v6; // x19
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x8
  __int64 *v10; // x22
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x10
  __int64 v14; // x8
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3FD41 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    unk_6E3FD41 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  Photon_Realtime_RaiseEventOptions___ctor(v6);
  if ( (a2 & 1) == 0 )
  {
    if ( v6 == 0 )
    {
LABEL_24:
      ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v7, v8);
LABEL_25:
      v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v17);
      v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LoadBalancingTransport__no_targets_specified_in_Send__method);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentException___ctor_0)(v18, v19, 0);
      v20 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_LoadBalancingTransport_buildEvOptFromTargets__);
      v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v18, v20);
      goto LABEL_26;
    }
    v14 = *(_QWORD *)(v6 + 24);
    if ( v14 != 0 && *(_QWORD *)(v14 + 24) == 0 )
      goto LABEL_25;
    *(_QWORD *)(v6 + 24) = a3;
LABEL_15:
    ((void (*)(void))unk_2D838E4)();
    return v6;
  }
  if ( a3 == 0 )
  {
    if ( v6 != 0 )
    {
      *(_BYTE *)(v6 + 32) = 1;
      return v6;
    }
    goto LABEL_24;
  }
  v9 = *(_QWORD *)(a3 + 24);
  if ( v9 == 0 )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
    v16 = *(_QWORD *)(a1 + 288);
    if ( v16 == 0 )
      goto LABEL_24;
    v8 = v7;
    if ( v7 == 0 )
      goto LABEL_24;
    if ( *(_DWORD *)(v7 + 24) == 0 )
      goto LABEL_26;
    *(_DWORD *)(v7 + 32) = *(_DWORD *)(v16 + 24);
    if ( v6 == 0 )
      goto LABEL_24;
    *(_QWORD *)(v6 + 24) = v7;
    goto LABEL_15;
  }
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, (unsigned int)(v9 + 1));
  if ( v6 == 0 )
    goto LABEL_24;
  *(_QWORD *)(v6 + 24) = v7;
  v10 = (__int64 *)(v6 + 24);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 24, v7);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Array__Copy_1)(
         a3,
         *(_QWORD *)(v6 + 24),
         *(unsigned int *)(a3 + 24),
         0);
  v11 = *(_QWORD *)(a1 + 288);
  if ( v11 == 0 )
    goto LABEL_24;
  v12 = *v10;
  if ( *v10 == 0 )
    goto LABEL_24;
  v13 = *(_QWORD *)(a3 + 24);
  if ( (unsigned int)v13 < *(_DWORD *)(v12 + 24) )
  {
    *(_DWORD *)(v12 + 4LL * (int)v13 + 32) = *(_DWORD *)(v11 + 24);
    return v6;
  }
LABEL_26:
  v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v7, v8);
  return Photon_Voice_LoadBalancingTransport__SendVoiceInfo(v21);
}


// ===== Photon.Voice.LoadBalancingTransport :: public void SendVoiceInfo(LocalVoice voice, int channelId, bool targetMe, int[] targetPlayers)
// RVA 0x56E0114-0x56E018C
__int64 __fastcall Photon_Voice_LoadBalancingTransport__SendVoiceInfo(
        _QWORD *a1,
        __int64 a2,
        unsigned __int8 a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // x23
  __int64 BalancingTransport__buildEvOptFromTargets; // x0
  __int64 v12; // x0

  if ( a1[53] != 0 )
  {
    v9 = Photon_Voice_PhotonTransportProtocol__buildVoicesInfo(a1);
    BalancingTransport__buildEvOptFromTargets = Photon_Voice_LoadBalancingTransport__buildEvOptFromTargets(
                                                  (__int64)a1,
                                                  a4 & 1,
                                                  a5);
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64, unsigned __int64, _QWORD))(*a1 + 472LL))(
             a1,
             202,
             v9,
             BalancingTransport__buildEvOptFromTargets,
             ((unsigned __int64)a3 << 40) | 1,
             *(_QWORD *)(*a1 + 480LL));
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_PhotonTransportProtocol__buildVoicesInfo(v12);
  }
}


// ===== Photon.Voice.LoadBalancingTransport :: public void SendVoiceRemove(LocalVoice voice, int channelId, bool targetMe, int[] targetPlayers)
// RVA 0x56E0590-0x56E0608
__int64 __fastcall Photon_Voice_LoadBalancingTransport__SendVoiceRemove(
        _QWORD *a1,
        __int64 a2,
        unsigned __int8 a3,
        char a4,
        __int64 a5)
{
  __int64 v9; // x23
  __int64 BalancingTransport__buildEvOptFromTargets; // x0
  __int64 v12; // x0

  if ( a1[53] != 0 )
  {
    v9 = Photon_Voice_PhotonTransportProtocol__buildVoiceRemoveMessage(a1);
    BalancingTransport__buildEvOptFromTargets = Photon_Voice_LoadBalancingTransport__buildEvOptFromTargets(
                                                  (__int64)a1,
                                                  a4 & 1,
                                                  a5);
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, __int64, __int64, unsigned __int64, _QWORD))(*a1 + 472LL))(
             a1,
             202,
             v9,
             BalancingTransport__buildEvOptFromTargets,
             ((unsigned __int64)a3 << 40) | 1,
             *(_QWORD *)(*a1 + 480LL));
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_PhotonTransportProtocol__buildVoiceRemoveMessage(v12);
  }
}


// ===== Photon.Voice.LoadBalancingTransport :: protected virtual byte get_FrameCode()
// RVA 0x56E0794-0x56E079C
__int64 Photon_Voice_LoadBalancingTransport__get_FrameCode()
{
  return 202;
}


// ===== Photon.Voice.LoadBalancingTransport :: protected virtual object buildFrameMessage(byte voiceId, ushort evNumber, byte frNumber, ArraySegment<byte> data, FrameFlags flags)
// RVA 0x56E079C-0x56E07B0
__int64 __fastcall Photon_Voice_LoadBalancingTransport__buildFrameMessage(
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

  if ( *(_QWORD *)(a1 + 424) == 0 )
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
  }
  return Photon_Voice_PhotonTransportProtocol__buildFrameMessage();
}


// ===== Photon.Voice.LoadBalancingTransport :: public void SendFrame(ArraySegment<byte> data, FrameFlags flags, ushort evNumber, byte frNumber, byte voiceId, int channelId, SendFrameParams par)
// RVA 0x56E0CD8-0x56E0DE8
__int64 __fastcall Photon_Voice_LoadBalancingTransport__SendFrame(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int8 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  char v18; // w22
  __int64 v20; // x20
  __int64 v21; // x10
  __int64 v22; // x24
  __int64 v23; // x25
  __int64 BalancingTransport__buildEvOptFromTargets; // x0
  __int64 v25; // x22
  unsigned int v26; // w0
  __int64 v27; // x0
  __int64 result; // x0
  __int64 v29; // x0

  v18 = a4;
  v20 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD, _QWORD))(*a1 + 792LL))(
          a1,
          a7,
          a5,
          a6,
          a2,
          a3,
          a4,
          *(_QWORD *)(*a1 + 800LL));
  if ( (v18 & 1) != 0 )
  {
    v22 = 1;
  }
  else
  {
    v21 = 2;
    if ( *(_BYTE *)(a17 + 17) != 0 )
      v21 = 3;
    if ( *((_BYTE *)a1 + 432) != 0 )
      v22 = *(unsigned __int8 *)(a17 + 17);
    else
      v22 = v21;
  }
  v23 = *(unsigned __int8 *)(a17 + 18);
  BalancingTransport__buildEvOptFromTargets = Photon_Voice_LoadBalancingTransport__buildEvOptFromTargets(
                                                (__int64)a1,
                                                *(_BYTE *)a17,
                                                *(_QWORD *)(a17 + 8));
  if ( BalancingTransport__buildEvOptFromTargets != 0 )
  {
    v25 = BalancingTransport__buildEvOptFromTargets;
    *(_BYTE *)(BalancingTransport__buildEvOptFromTargets + 17) = *(_BYTE *)(a17 + 16);
    v26 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 776LL))(a1, *(_QWORD *)(*a1 + 784LL));
    (*(void (__fastcall **)(_QWORD *, _QWORD, __int64, __int64, unsigned __int64, _QWORD))(*a1 + 472LL))(
      a1,
      v26,
      v20,
      v25,
      ((unsigned __int64)a8 << 40) | (v23 << 32) | v22,
      *(_QWORD *)(*a1 + 480LL));
    while ( 1 )
    {
      v27 = a1[2];
      if ( v27 == 0 )
        break;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 504LL))(
                 v27,
                 *(_QWORD *)(*(_QWORD *)v27 + 512LL));
      if ( (result & 1) == 0 )
        return result;
    }
  }
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LoadBalancingTransport__ChannelIdStr(v29);
}


// ===== Photon.Voice.LoadBalancingTransport :: public string ChannelIdStr(int channelId)
// RVA 0x56E0DE8-0x56E0DF0
__int64 Photon_Voice_LoadBalancingTransport__ChannelIdStr()
{
  return 0;
}


// ===== Photon.Voice.LoadBalancingTransport :: public string PlayerIdStr(int playerId)
// RVA 0x56E0DF0-0x56E0DF8
__int64 Photon_Voice_LoadBalancingTransport__PlayerIdStr()
{
  return 0;
}


// ===== Photon.Voice.LoadBalancingTransport :: protected virtual void onEventActionVoiceClient(EventData ev)
// RVA 0x56E0DF8-0x56E0F44
__int64 __fastcall Photon_Voice_LoadBalancingTransport__onEventActionVoiceClient(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // w8
  __int64 v10; // x19
  __int64 v11; // x21
  __int64 Item; // x22
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  unsigned int v19; // w23
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  int v26; // w0
  __int64 v27; // x8
  __int64 v28; // x1
  __int64 v29; // x2
  __int64 v30; // x3
  bool v31; // zf
  __int64 v32; // x0
  __int64 v33; // x4
  int Sender; // w0
  __int64 v35; // x8
  int v36; // w1
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x1
  __int64 v40; // x0

  if ( a2 == 0 )
    goto LABEL_22;
  v8 = *(unsigned __int8 *)(a2 + 16);
  v10 = result;
  switch ( v8 )
  {
    case 255:
      result = ExitGames_Client_Photon_EventData__get_Sender(a2, 0, a3, a4, a5, a6, a7, a8);
      v38 = *(_QWORD *)(v10 + 288);
      if ( v38 == 0 )
        goto LABEL_22;
      v39 = (unsigned int)result;
      if ( (_DWORD)result != *(_DWORD *)(v38 + 24) )
      {
        v40 = *(_QWORD *)(v10 + 416);
        if ( v40 == 0 )
          goto LABEL_22;
        return Photon_Voice_VoiceClient__onPlayerJoin_0(v40, v39, 0);
      }
      break;
    case 254:
      Sender = ExitGames_Client_Photon_EventData__get_Sender(a2, 0, a3, a4, a5, a6, a7, a8);
      v35 = *(_QWORD *)(v10 + 288);
      if ( v35 == 0 )
        goto LABEL_22;
      v36 = Sender;
      v37 = *(_QWORD *)(v10 + 416);
      if ( v36 == *(_DWORD *)(v35 + 24) )
      {
        if ( v37 == 0 )
          goto LABEL_22;
        return Photon_Voice_VoiceClient__onLeaveAllChannels(v37, 0);
      }
      else
      {
        if ( v37 == 0 )
          goto LABEL_22;
        return Photon_Voice_VoiceClient__onPlayerLeave_0();
      }
    case 202:
      v11 = *(_QWORD *)(result + 424);
      Item = ExitGames_Client_Photon_EventData__get_Item(a2, 245, 0, a4, a5, a6, a7, a8);
      v19 = ExitGames_Client_Photon_EventData__get_Sender(a2, 0, v13, v14, v15, v16, v17, v18);
      v26 = ExitGames_Client_Photon_EventData__get_Sender(a2, 0, v20, v21, v22, v23, v24, v25);
      v27 = *(_QWORD *)(v10 + 288);
      if ( v27 != 0 && v11 != 0 )
      {
        v28 = Item;
        v29 = 0;
        v30 = v19;
        v31 = v26 == *(_DWORD *)(v27 + 24);
        v32 = v11;
        v33 = v31;
        return Photon_Voice_PhotonTransportProtocol__onVoiceEvent(v32, v28, v29, v30, v33);
      }
LABEL_22:
      v32 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_PhotonTransportProtocol__onVoiceEvent(v32, v28, v29, v30, v33);
    default:
      break;
  }
  return result;
}


// ===== Photon.Voice.LoadBalancingTransport :: private void onStateChangeVoiceClient(ClientState fromState, ClientState state)
// RVA 0x56E13CC-0x56E1424
__int64 __fastcall Photon_Voice_LoadBalancingTransport__onStateChangeVoiceClient(__int64 result, int a2, int a3)
{
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  v4 = result;
  if ( a2 == 9 )
  {
    v5 = *(_QWORD *)(result + 416);
    if ( v5 == 0 )
    {
LABEL_8:
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_LoadBalancingTransport__Dispose(v7);
    }
    result = Photon_Voice_VoiceClient__onLeaveAllChannels(v5, 0);
  }
  if ( a3 == 9 )
  {
    v6 = *(_QWORD *)(v4 + 416);
    if ( v6 != 0 )
      return Photon_Voice_VoiceClient__onJoinAllChannels(v6, 0);
    goto LABEL_8;
  }
  return result;
}


// ===== Photon.Voice.LoadBalancingTransport :: public void Dispose()
// RVA 0x56E1424-0x56E143C
__int64 __fastcall Photon_Voice_LoadBalancingTransport__Dispose(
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

  v10 = *(_QWORD *)(a1 + 416);
  if ( v10 != 0 )
    return Photon_Voice_VoiceClient__Dispose(v10, 0);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LoadBalancingTransport_LBCLogger__get_Level(v12);
}


// ===== LoadBalancingTransport.LBCLogger :: public LogLevel get_Level()
// RVA 0x56E143C-0x56E1484
__int64 __fastcall Photon_Voice_LoadBalancingTransport_LBCLogger__get_Level(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  unsigned int v3; // w8
  unsigned int v4; // w9
  __int64 v6; // x0

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 != 0 && (v2 = *(_QWORD *)(v1 + 16)) != 0 )
  {
    v3 = *(unsigned __int8 *)(v2 + 64);
    if ( v3 == 2 )
    {
      return 2;
    }
    else
    {
      if ( v3 <= 1 )
        v4 = 1;
      else
        v4 = 5;
      if ( v3 == 3 )
        return 3;
      else
        return v4;
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_LoadBalancingTransport_LBCLogger__Log(v6);
  }
}


// ===== LoadBalancingTransport.LBCLogger :: public void Log(LogLevel level, string msg)
// RVA 0x56E1484-0x56E14F4
__int64 __fastcall Photon_Voice_LoadBalancingTransport_LBCLogger__Log(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x0

  result = Photon_Voice_LoadBalancingTransport_LBCLogger__get_Level(a1);
  if ( (int)result >= a2 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 != 0 )
    {
      if ( (unsigned int)a2 >= 4 )
        v8 = 5;
      else
        v8 = 0x3020105u >> (8 * a2);
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v7 + 536LL))(
               v7,
               v8,
               a3,
               *(_QWORD *)(*(_QWORD *)v7 + 544LL));
    }
    else
    {
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_LoadBalancingTransport_LBCLogger__Log_0(v9);
    }
  }
  return result;
}


// ===== LoadBalancingTransport.LBCLogger :: public void Log(LogLevel level, string fmt, object[] args)
// RVA 0x56E14F4-0x56E1588
__int64 __fastcall Photon_Voice_LoadBalancingTransport_LBCLogger__Log_0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 v12; // x0

  result = Photon_Voice_LoadBalancingTransport_LBCLogger__get_Level(a1);
  if ( (int)result >= a2 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(a3, a4, 0);
    if ( v9 != 0 )
    {
      if ( (unsigned int)a2 >= 4 )
        v11 = 5;
      else
        v11 = 0x3020105u >> (8 * a2);
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)v9 + 536LL))(
               v9,
               v11,
               v10,
               *(_QWORD *)(*(_QWORD *)v9 + 544LL));
    }
    else
    {
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
      return Photon_Voice_LoadBalancingTransport2___ctor(v12);
    }
  }
  return result;
}


