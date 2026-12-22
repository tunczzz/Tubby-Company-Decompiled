// ===== DataStreamDemo.DataStreamClient :: public VoiceClient get_VoiceClient()
// RVA 0x30349A4-0x30349BC
__int64 __fastcall DataStreamDemo_DataStreamClient__get_VoiceClient(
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
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 104);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 416);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return DataStreamDemo_DataStreamClient__Start(v12);
}


// ===== DataStreamDemo.DataStreamClient :: protected virtual void Start()
// RVA 0x30349BC-0x3034C74
__int64 __fastcall DataStreamDemo_DataStreamClient__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 *v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x20
  _QWORD *v14; // x20
  __int64 v15; // t1
  __int64 v16; // x22
  _QWORD *v17; // x0
  _QWORD *v18; // x8
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 result; // x0
  __int64 v25; // x0

  if ( (unk_6E34E30 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DataStreamDemo_DataStreamClient_OnRemoteVoiceAdd__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DataStreamDemo_DataStreamClient__Start_b__18_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LoadBalancingTransport2_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LBC__init);
    unk_6E34E30 = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 != 0 )
  {
    v3 = M_Photon_Voice_LoadBalancingTransport2_TypeInfo;
    *(_DWORD *)(v2 + 16) = *(_DWORD *)(a1 + 56);
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Voice_LoadBalancingTransport2___ctor)(
      v4,
      v2,
      0,
      0,
      0);
    *(_QWORD *)(a1 + 104) = v4;
    v5 = (__int64 *)(a1 + 104);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v4);
    if ( *(_QWORD *)(a1 + 104) != 0 )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
      if ( v6 != 0 )
      {
        *(_BYTE *)(v6 + 64) = 3;
        ((void (*)(void))ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled)();
        v7 = *v5;
        if ( *v5 != 0 )
        {
          *(_QWORD *)(v7 + 32) = *(_QWORD *)(a1 + 32);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v7 + 32);
          v8 = *(_QWORD *)(a1 + 104);
          if ( v8 != 0 )
          {
            *(_QWORD *)(v8 + 24) = *(_QWORD *)(a1 + 40);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v8 + 24);
            v9 = *(_QWORD *)(a1 + 104);
            v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
              v10,
              a1,
              M_Method_DataStreamDemo_DataStreamClient__Start_b__18_0__,
              0);
            if ( v9 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Realtime_LoadBalancingClient__add_StateChanged)(
                v9,
                v10,
                0);
              if ( *v5 != 0 )
              {
                v11 = *(_QWORD *)(*v5 + 416);
                if ( v11 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))Photon_Voice_VoiceClient__SetRemoteVoiceDelayFrames)(
                    v11,
                    *(unsigned int *)(a1 + 76),
                    *(unsigned int *)(a1 + 68),
                    0);
                  v12 = *(_QWORD *)(a1 + 104);
                  if ( v12 != 0 )
                  {
                    v13 = *(_QWORD *)(v12 + 416);
                    if ( v13 != 0 )
                    {
                      v15 = *(_QWORD *)(v13 + 88);
                      v14 = (_QWORD *)(v13 + 88);
                      v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo);
                      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate___ctor)(
                        v16,
                        a1,
                        M_Method_DataStreamDemo_DataStreamClient_OnRemoteVoiceAdd__,
                        0);
                      v17 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(
                                        v15,
                                        v16,
                                        0);
                      v18 = v17;
                      if ( v17 != nullptr && *v17 != M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo )
                        goto LABEL_27;
                      *v14 = v17;
                      ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v14, v17);
                      DataStreamDemo_DataStreamClient__Connect(a1);
                      v19 = M_Method_System_Array_Empty_object___;
                      v20 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
                      if ( v20 == 0 )
                      {
                        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
                        v20 = *(_QWORD *)(v19 + 56);
                      }
                      v21 = *(_QWORD *)(v20 + 16);
                      if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
                        v21 = ((__int64 (*)(void))unk_2DBCA18)();
                      if ( *(_DWORD *)(v21 + 228) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v22 = *(_QWORD *)(*(_QWORD *)(v19 + 56) + 16LL);
                      if ( (*(_WORD *)(v22 + 309) & 1) == 0 )
                        v22 = ((__int64 (*)(void))unk_2DBCA18)();
                      v23 = **(_QWORD **)(v22 + 184);
                      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                      result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(
                                 StringLiteral_LBC__init,
                                 v23,
                                 0);
                      *(_BYTE *)(a1 + 80) = 1;
                      return result;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
LABEL_27:
  v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v18);
  return DataStreamDemo_DataStreamClient__Connect(v25);
}


// ===== DataStreamDemo.DataStreamClient :: public void Connect()
// RVA 0x3034C74-0x3034C94
__int64 __fastcall DataStreamDemo_DataStreamClient__Connect(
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

  if ( *(_QWORD *)(a1 + 104) != 0 )
    JUMPOUT(0x5656E84);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return DataStreamDemo_DataStreamClient__Update(v10);
}


// ===== DataStreamDemo.DataStreamClient :: protected virtual void Update()
// RVA 0x3034C94-0x3034CF8
__int64 __fastcall DataStreamDemo_DataStreamClient__Update(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( *(_BYTE *)(result + 80) != 0 )
  {
    v1 = *(_QWORD *)(result + 104);
    v2 = result;
    if ( v1 != 0 )
    {
      v3 = *(_QWORD *)(v1 + 416);
      if ( v3 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))Photon_Voice_VoiceClient__SetRemoteVoiceDelayFrames)(
          v3,
          *(unsigned int *)(v2 + 76),
          *(unsigned int *)(v2 + 68),
          0);
        v4 = *(_QWORD *)(v2 + 96);
        if ( v4 != 0 )
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_LocalVoice__set_DebugEchoMode)(
            v4,
            *(unsigned __int8 *)(v2 + 72),
            0);
        if ( *(_QWORD *)(v2 + 104) != 0 )
          JUMPOUT(0x56DFF1C);
      }
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return DataStreamDemo_DataStreamClient__OnApplicationQuit(v5);
  }
  return result;
}


// ===== DataStreamDemo.DataStreamClient :: protected void OnApplicationQuit()
// RVA 0x3034CF8-0x3034D0C
__int64 __fastcall DataStreamDemo_DataStreamClient__OnApplicationQuit(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 104);
  if ( result != 0 )
    JUMPOUT(0x56524A0);
  return result;
}


// ===== DataStreamDemo.DataStreamClient :: public void Disconnect()
// RVA 0x3034D0C-0x3034D20
__int64 __fastcall DataStreamDemo_DataStreamClient__Disconnect(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 104);
  if ( result != 0 )
    JUMPOUT(0x56524A0);
  return result;
}


// ===== DataStreamDemo.DataStreamClient :: private void OnRemoteVoiceAdd(int channelId, int playerId, byte voiceId, VoiceInfo i, ref RemoteVoiceOptions options)
// RVA 0x3034D20-0x3034FBC
__int64 __fastcall DataStreamDemo_DataStreamClient__OnRemoteVoiceAdd(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12)
{
  int v15; // w8
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x19
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x20

  if ( (unk_6E34E31 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ByteStreamDecoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Codec_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DataStreamDemo_DataStreamClient_consumeDecoderOutput__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ByteStreamDecoder_OutputDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DataStreamDemo_DataStreamClient___c__OnRemoteVoiceAdd_b__23_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_DataStreamDemo_DataStreamClient___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LBC__unsupported_codec_);
    unk_6E34E31 = 1;
  }
  v15 = *a5;
  if ( *a5 == *(_DWORD *)(a1 + 76) )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_ByteStreamDecoder_OutputDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Photon_Voice_ByteStreamDecoder_OutputDelegate___ctor)(
      v16,
      a1,
      M_Method_DataStreamDemo_DataStreamClient_consumeDecoderOutput__,
      0);
    v17 = M_DataStreamDemo_DataStreamClient___c_TypeInfo;
    if ( *(_DWORD *)(M_DataStreamDemo_DataStreamClient___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_DataStreamDemo_DataStreamClient___c_TypeInfo;
    }
    v18 = *(__int64 **)(v17 + 184);
    v19 = v18[1];
    if ( v19 == 0 )
    {
      if ( *(_DWORD *)(v17 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v18 = *(__int64 **)(M_DataStreamDemo_DataStreamClient___c_TypeInfo + 184LL);
      }
      v20 = *v18;
      v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
        v19,
        v20,
        M_Method_DataStreamDemo_DataStreamClient___c__OnRemoteVoiceAdd_b__23_0__,
        0);
      v21 = *(_QWORD *)(M_DataStreamDemo_DataStreamClient___c_TypeInfo + 184LL);
      *(_QWORD *)(v21 + 8) = v19;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 8, v19);
    }
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_ByteStreamDecoder_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))Photon_Voice_ByteStreamDecoder___ctor)(v22, v16, v19, 0);
    *(_QWORD *)(a6 + 8) = v22;
    JUMPOUT(0x2D838E4);
  }
  a10 = M_Photon_Voice_Codec_TypeInfo;
  a11 = -1;
  a12 = v15;
  v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_LBC__unsupported_codec_,
          v23,
          0);
  v25 = M_Method_System_Array_Empty_object___;
  v26 = v24;
  v27 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v27 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v27 = *(_QWORD *)(v25 + 56);
  }
  v28 = *(_QWORD *)(v27 + 16);
  if ( (*(_WORD *)(v28 + 309) & 1) == 0 )
    v28 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v28 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v29 = *(_QWORD *)(*(_QWORD *)(v25 + 56) + 16LL);
  if ( (*(_WORD *)(v29 + 309) & 1) == 0 )
    v29 = ((__int64 (*)(void))unk_2DBCA18)();
  v30 = **(_QWORD **)(v29 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(v26, v30, 0);
}


// ===== DataStreamDemo.DataStreamClient :: protected void CreateDataStream()
// RVA 0x3034FBC-0x303515C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall DataStreamDemo_DataStreamClient__CreateDataStream(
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
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  int v18; // w22
  __int64 v19; // x20
  char v20; // w8
  unsigned __int64 v21; // x1
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x20
  __int64 v25; // x19
  __int64 v27; // x0

  if ( (unk_6E34E32 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ByteStreamEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DataStreamDemo_DataStreamClient_produceEncoderInput__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    unk_6E34E32 = 1;
  }
  v18 = *(_DWORD *)(a1 + 76);
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_ByteStreamEncoder_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))Photon_Voice_ByteStreamEncoder___ctor)(v19, 0);
  *(_QWORD *)(a1 + 88) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v19);
  v20 = *(_BYTE *)(a1 + 72);
  v21 = *(_QWORD *)(a1 + 88);
  a17 = 0;
  a16 = 0u;
  BYTE8(a16) = v20;
  a15 = v21;
  v22 = ((__int64 (__fastcall *)(__int128 *))unk_2D838E4)(&a15);
  v23 = *(_QWORD *)(a1 + 104);
  LODWORD(a17) = 1024;
  BYTE11(a16) = 1;
  BYTE9(a16) = 1;
  if ( v23 != 0 )
  {
    v22 = *(_QWORD *)(v23 + 416);
    if ( v22 != 0 )
    {
      LODWORD(a12) = v18;
      *(__int128 *)((char *)&a12 + 4) = 0u;
      *(__int128 *)((char *)&a13 + 4) = 0u;
      a14 = 0u;
      a9 = a15;
      a10 = a16;
      a11 = a17;
      *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, __int128 *, __int64, __int128 *, _QWORD))Photon_Voice_VoiceClient__CreateLocalVoice)(
                               v22,
                               &a12,
                               1,
                               &a9,
                               0);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
      v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
        v24,
        a1,
        M_Method_DataStreamDemo_DataStreamClient_produceEncoderInput__,
        0);
      v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
      v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(v25, v24, 0);
      if ( v25 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Thread__Start)(v25, 0);
    }
  }
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
  return DataStreamDemo_DataStreamClient__RemoveDataStream(v27);
}


// ===== DataStreamDemo.DataStreamClient :: protected void RemoveDataStream()
// RVA 0x303515C-0x3035178
__int64 __fastcall DataStreamDemo_DataStreamClient__RemoveDataStream(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 120) = 0;
  if ( result != 0 )
    JUMPOUT(0x56CEB28);
  return result;
}


// ===== DataStreamDemo.DataStreamClient :: private void produceEncoderInput()
// RVA 0x3035178-0x303541C
__int64 __fastcall DataStreamDemo_DataStreamClient__produceEncoderInput(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x8
  int v12; // w8
  __int64 v13; // x1
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2

  if ( (unk_6E34E33 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Streaming_stop);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Streaming_start);
    unk_6E34E33 = 1;
  }
  v2 = M_Method_System_Array_Empty_object___;
  v3 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v3 = *(_QWORD *)(v2 + 56);
  }
  v4 = *(_QWORD *)(v3 + 16);
  if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
    v4 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v4 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = *(_QWORD *)(*(_QWORD *)(v2 + 56) + 16LL);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  v6 = **(_QWORD **)(v5 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(StringLiteral_Streaming_start, v6, 0);
  v7 = M_System_Random_TypeInfo;
  *(_BYTE *)(a1 + 120) = 1;
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Random___ctor)(v8, 0);
  if ( *(_BYTE *)(a1 + 120) == 0 )
  {
LABEL_27:
    v16 = M_Method_System_Array_Empty_object___;
    v17 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
    if ( v17 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
      v17 = *(_QWORD *)(v16 + 56);
    }
    v18 = *(_QWORD *)(v17 + 16);
    if ( (*(_WORD *)(v18 + 309) & 1) == 0 )
      v18 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v18 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 56) + 16LL) + 309LL) & 1) == 0 )
      ((void (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A93A8);
  }
  v10 = 0;
  while ( 1 )
  {
    v11 = *(_QWORD *)(a1 + 104);
    if ( v11 == 0 )
      break;
    if ( *(_DWORD *)(v11 + 156) == 9 )
    {
      v12 = *(_DWORD *)(a1 + 64);
      if ( v10 == 0 )
      {
        v13 = (unsigned int)(v12 + 4);
LABEL_21:
        v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, v13);
        v10 = v9;
        goto LABEL_22;
      }
      v13 = (unsigned int)(v12 + 4);
      if ( (_DWORD)v13 != *(_DWORD *)(v10 + 24) )
        goto LABEL_21;
LABEL_22:
      if ( v8 == 0 )
        break;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 456LL))(
             v8,
             v10,
             *(_QWORD *)(*(_QWORD *)v8 + 464LL));
      if ( v10 == 0 )
        break;
      v14 = DataStreamDemo_Util__CalculateCrc(v10, 0, (unsigned int)(*(_DWORD *)(v10 + 24) - 4));
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_BitConverter__GetBytes_5)(v14, 0);
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64, _QWORD))System_Array__Copy_2)(
        v15,
        0,
        v10,
        (unsigned int)(*(_DWORD *)(v10 + 24) - 4),
        4,
        0);
      v9 = *(_QWORD *)(a1 + 88);
      if ( v9 == 0 )
        break;
      ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_ByteStreamEncoder__Input)(v9, v10, 0);
      ++*(_DWORD *)(a1 + 132);
    }
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Threading_Thread__Sleep)(
           (unsigned int)(1000 / *(_DWORD *)(a1 + 60)),
           0);
    if ( *(_BYTE *)(a1 + 120) == 0 )
      goto LABEL_27;
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
  return DataStreamDemo_Util__CalculateCrc(v19, v20, v21);
}


// ===== DataStreamDemo.DataStreamClient :: private void consumeDecoderOutput(ref FrameBuffer buf)
// RVA 0x3035520-0x3035874
__int64 __fastcall DataStreamDemo_DataStreamClient__consumeDecoderOutput(
        _DWORD *a1,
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
        __int64 a12)
{
  int v14; // w21
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x22
  int v21; // w21
  __int64 result; // x0
  int v23; // w21
  __int64 v24; // x22
  __int64 v25; // x23
  __int64 v26; // x0
  __int64 v27; // x23
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (unk_6E34E34 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Decoder_received__0__bytes_sec__FrameSize___1___buf_len___2_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Decoder_corrupted_frame__FrameSize___0___buf_len___1_);
    unk_6E34E34 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = DataStreamDemo_Util__CalculateCrc(
          *(_QWORD *)a2,
          *(unsigned int *)(a2 + 8),
          (unsigned int)(*(_DWORD *)(a2 + 12) - 4));
  if ( v14 != (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_BitConverter__ToUInt32)(
                              *(_QWORD *)a2,
                              (unsigned int)(*(_DWORD *)(a2 + 8) + *(_DWORD *)(a2 + 12) - 4),
                              0) )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
    HIDWORD(a12) = a1[16];
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    if ( v15 == 0 )
      goto LABEL_39;
    v17 = v16;
    if ( v16 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v18 == 0 )
        goto LABEL_38;
    }
    if ( *(_DWORD *)(v15 + 24) == 0 )
      goto LABEL_37;
    *(_QWORD *)(v15 + 32) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
    if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LODWORD(a12) = *(_DWORD *)(a2 + 12);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
    v20 = v19;
    if ( v19 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v18 == 0 )
        goto LABEL_38;
    }
    if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_37;
    *(_QWORD *)(v15 + 40) = v20;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v20);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(
      StringLiteral_Decoder_corrupted_frame__FrameSize___0___buf_len___1_,
      v15,
      0);
  }
  v21 = a1[31];
  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a1[31] = *(_DWORD *)(a2 + 12) + v21;
  result = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
  if ( (int)result - a1[32] >= 1 )
  {
    v23 = result;
    v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
    HIDWORD(a12) = a1[31];
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    if ( v24 != 0 )
    {
      v25 = v16;
      if ( v16 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v24 + 64LL));
        if ( v18 == 0 )
          goto LABEL_38;
      }
      if ( *(_DWORD *)(v24 + 24) != 0 )
      {
        *(_QWORD *)(v24 + 32) = v25;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 32, v25);
        LODWORD(a12) = a1[16];
        v26 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
        v27 = v26;
        if ( v26 != 0 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v24 + 64LL));
          if ( v18 == 0 )
            goto LABEL_38;
        }
        if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v24 + 40) = v27;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 40, v27);
          if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          HIDWORD(a10) = *(_DWORD *)(a2 + 12);
          v28 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v29 = v28;
          if ( v28 != 0 )
          {
            v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v24 + 64LL));
            if ( v18 == 0 )
              goto LABEL_38;
          }
          if ( *(_DWORD *)(v24 + 24) > 2u )
          {
            *(_QWORD *)(v24 + 48) = v29;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 48, v29);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(
                       StringLiteral_Decoder_received__0__bytes_sec__FrameSize___1___buf_len___2_,
                       v24,
                       0);
            a1[31] = 0;
            a1[32] = v23 + 1000;
            return result;
          }
        }
      }
LABEL_37:
      v18 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_38:
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v30, 0);
    }
LABEL_39:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    return DataStreamDemo_DataStreamClient__OnGUI(v31);
  }
  return result;
}


// ===== DataStreamDemo.DataStreamClient :: private void OnGUI()
// RVA 0x3035874-0x3035954
void __fastcall DataStreamDemo_DataStreamClient__OnGUI(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x0

  if ( (unk_6E34E35 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sent__);
    unk_6E34E35 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 132, 0);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Sent__, v2, 0);
  v3 = M_Method_System_Array_Empty_GUILayoutOption___;
  v4 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v4 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v4 = *(_QWORD *)(v3 + 56);
  }
  v5 = *(_QWORD *)(v4 + 16);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v5 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v3 + 56) + 16LL) + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  JUMPOUT(0x6345D2C);
}


// ===== DataStreamDemo.DataStreamClient :: public void .ctor()
// RVA 0x3035954-0x3035A3C
void __fastcall DataStreamDemo_DataStreamClient___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E34E36 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Logger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EU);
    unk_6E34E36 = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_1;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = StringLiteral_EU;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  v2 = M_Photon_Voice_Unity_Logger_TypeInfo;
  *(_DWORD *)(a1 + 76) = 101;
  *(_OWORD *)(a1 + 56) = unk_1130D90;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_Unity_Logger___ctor)(v3, 4, 0);
  *(_QWORD *)(a1 + 112) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v3);
  *(_DWORD *)(a1 + 128) = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0) + 1000;
  JUMPOUT(0x62F49EC);
}


// ===== DataStreamDemo.DataStreamClient :: private void <Start>b__18_0(ClientState stateOld, ClientState s)
// RVA 0x3035A3C-0x3035BD4
__int64 __fastcall DataStreamDemo_DataStreamClient___Start_b__18_0(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x21
  __int64 v26; // x0

  if ( (unk_6E34E37 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonDataStream);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LBC__state___0_);
    unk_6E34E37 = 1;
  }
  v12 = *(_QWORD *)(a1 + 112);
  HIDWORD(a10) = a3;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, (char *)&a10 + 4);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral_LBC__state___0_, v13, 0);
  if ( v12 == 0 )
  {
LABEL_15:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return DataStreamDemo_DataStreamClient___c___cctor(v26);
  }
  result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))Photon_Voice_Unity_Logger__Log)(v12, 3, v14, 0);
  switch ( a3 )
  {
    case 9:
      return DataStreamDemo_DataStreamClient__CreateDataStream(a1, v16, v17, v18, v19, v20, v21, v22);
    case 14:
      result = *(_QWORD *)(a1 + 96);
      *(_BYTE *)(a1 + 120) = 0;
      if ( result != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_LocalVoice__RemoveSelf)(result, 0);
      break;
    case 15:
      v23 = *(_QWORD *)(a1 + 104);
      v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_EnterRoomParams___ctor)(v24, 0);
      if ( v24 != 0 )
      {
        *(_QWORD *)(v24 + 16) = StringLiteral_PhotonDataStream;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 16);
        v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_RoomOptions___ctor)(v25, 0);
        if ( v25 != 0 )
        {
          *(_DWORD *)(v25 + 20) = 5;
          *(_QWORD *)(v24 + 24) = v25;
          v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 24, v25);
          if ( v23 != 0 )
            return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))Photon_Realtime_LoadBalancingClient__OpJoinRandomOrCreateRoom)(
                     v23,
                     0,
                     v24,
                     0);
        }
      }
      goto LABEL_15;
    default:
      break;
  }
  return result;
}


// ===== DataStreamClient.<> :: private static void .cctor()
// RVA 0x3035BD4-0x3035C3C
void DataStreamDemo_DataStreamClient___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34E38 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_DataStreamDemo_DataStreamClient___c_TypeInfo);
    unk_6E34E38 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_DataStreamDemo_DataStreamClient___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_DataStreamDemo_DataStreamClient___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== DataStreamClient.<> :: public void .ctor()
// RVA 0x3035C3C-0x3035C44
void DataStreamDemo_DataStreamClient___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== DataStreamClient.<> :: internal void <OnRemoteVoiceAdd>b__23_0()
// RVA 0x3035C44-0x3035CAC
void DataStreamDemo_DataStreamClient___c___OnRemoteVoiceAdd_b__23_0()
{
  if ( (unk_6E34E39 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Decoder_missing_frame);
    unk_6E34E39 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A6F24);
}


