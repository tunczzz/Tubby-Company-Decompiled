// ===== Photon.Voice.LoadBalancingTransport2 :: public void .ctor(ILogger logger, ConnectionProtocol connectionProtocol = 0, bool cppCompatibilityMode = False)
// RVA 0x56E1588-0x56E15C4
__int64 __fastcall Photon_Voice_LoadBalancingTransport2___ctor(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x0
  __int64 v23; // x0

  Photon_Voice_LoadBalancingTransport___ctor(a1, a2, a3, a4);
  v15 = *(_QWORD *)(a1 + 16);
  if ( v15 != 0 )
  {
    ExitGames_Client_Photon_PhotonPeer__set_UseByteArraySlicePoolForEvents(v15, 1);
    v21 = *(_QWORD *)(a1 + 16);
    if ( v21 != 0 )
      return ExitGames_Client_Photon_PhotonPeer__set_ReuseEventInstance(
               v21,
               1,
               0,
               v16,
               v17,
               v18,
               v19,
               v20,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LoadBalancingTransport2__GetPayloadFragmentSize(v23);
}


// ===== Photon.Voice.LoadBalancingTransport2 :: public override int GetPayloadFragmentSize(SendFrameParams par)
// RVA 0x56E15C4-0x56E15E4
__int64 __fastcall Photon_Voice_LoadBalancingTransport2__GetPayloadFragmentSize(__int64 a1, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 != 0 )
    return (unsigned int)(1103 - *(_DWORD *)(v2 + 24));
  else
    return 1106;
}


// ===== Photon.Voice.LoadBalancingTransport2 :: protected override byte get_FrameCode()
// RVA 0x56E15E4-0x56E15EC
__int64 Photon_Voice_LoadBalancingTransport2__get_FrameCode()
{
  return 203;
}


// ===== Photon.Voice.LoadBalancingTransport2 :: protected override object buildFrameMessage(byte voiceId, ushort evNumber, byte frNumber, ArraySegment<byte> data, FrameFlags flags)
// RVA 0x56E15EC-0x56E17C4
__int64 __fastcall Photon_Voice_LoadBalancingTransport2__buildFrameMessage(
        __int64 a1,
        char a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v14; // x0
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 ByteArraySlicePool; // x22
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x22
  __int64 v24; // x9
  __int64 v25; // x10
  unsigned int v26; // w23
  __int64 v27; // x10
  __int64 v28; // x9
  __int64 v29; // x8
  __int64 v31; // x0

  if ( (unk_6E3FD42 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Array__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ArraySegment_byte__get_Offset__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    unk_6E3FD42 = 1;
  }
  v14 = *(_QWORD *)(a1 + 16);
  if ( v14 == 0 )
    goto LABEL_28;
  ByteArraySlicePool = ExitGames_Client_Photon_PhotonPeer__get_ByteArraySlicePool(v14);
  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_ArraySegment_byte__TypeInfo);
  if ( ByteArraySlicePool == 0 )
    goto LABEL_28;
  v21 = ExitGames_Client_Photon_ByteArraySlicePool__Acquire_0(
          ByteArraySlicePool,
          (unsigned int)(HIDWORD(a6) + 6),
          0,
          v15,
          v16,
          v17,
          v18,
          v19);
  if ( v21 == 0 )
    goto LABEL_28;
  v22 = *(_QWORD *)(v21 + 16);
  v23 = v21;
  if ( v22 == 0 )
    goto LABEL_28;
  if ( (*(_DWORD *)(v22 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_29;
  *(_BYTE *)(v22 + 33) = a2;
  v24 = *(_QWORD *)(v21 + 16);
  if ( v24 == 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(v24 + 24) <= 2u )
    goto LABEL_29;
  *(_BYTE *)(v24 + 34) = a3;
  v25 = *(_QWORD *)(v21 + 16);
  if ( v25 == 0 )
    goto LABEL_28;
  if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_29;
  *(_BYTE *)(v25 + 35) = a7;
  if ( a4 == a3 )
  {
    v26 = 4;
    goto LABEL_23;
  }
  v27 = *(_QWORD *)(v21 + 16);
  if ( v27 == 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(v27 + 24) <= 4u )
  {
LABEL_29:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
    return Photon_Voice_LoadBalancingTransport2__onEventActionVoiceClient(v31);
  }
  *(_BYTE *)(v27 + 36) = a4;
  if ( a3 < 0x100u )
  {
    v26 = 5;
    goto LABEL_23;
  }
  v28 = *(_QWORD *)(v21 + 16);
  if ( v28 == 0 )
  {
LABEL_28:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_29;
  }
  if ( *(_DWORD *)(v28 + 24) <= 5u )
    goto LABEL_29;
  v26 = 6;
  *(_BYTE *)(v28 + 37) = HIBYTE(a3);
LABEL_23:
  v29 = *(_QWORD *)(v21 + 16);
  if ( v29 == 0 )
    goto LABEL_28;
  if ( *(_DWORD *)(v29 + 24) == 0 )
    goto LABEL_29;
  *(_BYTE *)(v29 + 32) = v26;
  if ( *(_DWORD *)(M_System_ArraySegment_byte__TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
    a5,
    (unsigned int)a6,
    *(_QWORD *)(v23 + 16),
    v26,
    HIDWORD(a6),
    0);
  *(_DWORD *)(v23 + 28) = v26 + HIDWORD(a6);
  return v23;
}


// ===== Photon.Voice.LoadBalancingTransport2 :: protected override void onEventActionVoiceClient(EventData ev)
// RVA 0x56E17C4-0x56E1840
__int64 __fastcall Photon_Voice_LoadBalancingTransport2__onEventActionVoiceClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Item; // x21
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x0
  __int64 v18; // x1

  if ( a2 == 0 )
    goto LABEL_7;
  if ( *(unsigned __int8 *)(a2 + 16) == 203 )
  {
    Item = ExitGames_Client_Photon_EventData__get_Item(a2, 245, 0, a4, a5, a6, a7, a8);
    ExitGames_Client_Photon_EventData__get_Sender(a2, 0, v11, v12, v13, v14, v15, v16);
    if ( *(_QWORD *)(a1 + 288) != 0 )
    {
      v17 = a1;
      v18 = Item;
      return Photon_Voice_LoadBalancingTransport2__onVoiceFrameEvent(v17, v18);
    }
LABEL_7:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_LoadBalancingTransport2__onVoiceFrameEvent(v17, v18);
  }
  return Photon_Voice_LoadBalancingTransport__onEventActionVoiceClient(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ===== Photon.Voice.LoadBalancingTransport2 :: internal void onVoiceFrameEvent(object content0, int channelId, int playerId, int localPlayerId)
// RVA 0x56E1840-0x56E1BE4
__int64 __fastcall Photon_Voice_LoadBalancingTransport2__onVoiceFrameEvent(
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
        __int64 a13)
{
  __int64 v15; // x8
  __int64 v16; // x10
  __int64 v17; // x0
  __int64 v18; // x29
  __int64 v19; // x23
  unsigned int v20; // w10
  char v21; // w8
  __int64 v22; // x9
  unsigned int v23; // w26
  char v24; // w4
  __int64 *v25; // x19
  __int64 v26; // x20
  __int64 v27; // x1
  char v28; // w28
  char v29; // w22
  __int64 v30; // x23
  int v31; // w20
  __int64 v33; // x8
  __int64 v34; // x20
  __int64 v35; // x9
  _DWORD *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x0
  char v39; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E3FD43 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__onVoiceFrameEvent_did_not_receive_data__readable_as_byt);
    unk_6E3FD43 = 1;
  }
  a13 = 0;
  a11 = 0u;
  a12 = 0u;
  a10 = 0u;
  if ( a2 != 0 )
  {
    v15 = *(_QWORD *)a2;
    v16 = *(unsigned __int8 *)(M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) >= (unsigned int)v16
      && *(_QWORD *)(*(_QWORD *)(v15 + 200) + 8 * v16 - 8) == M_ExitGames_Client_Photon_ByteArraySlice_TypeInfo )
    {
      v19 = *(_QWORD *)(a2 + 16);
      if ( v19 != 0 )
      {
        LODWORD(v18) = *(_DWORD *)(a2 + 28);
        if ( (int)v18 >= 3 )
        {
          v20 = *(_DWORD *)(a2 + 24);
          v22 = *(_QWORD *)(v19 + 24);
          v21 = 0;
          goto LABEL_9;
        }
      }
      v25 = *(__int64 **)(a1 + 440);
      goto LABEL_16;
    }
  }
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_byte___TypeInfo);
  if ( v17 == 0 )
    goto LABEL_49;
  v18 = *(_QWORD *)(v17 + 24);
  v19 = v17;
  if ( (int)v18 > 2 )
  {
    v20 = 0;
    a2 = 0;
    v21 = 1;
    LODWORD(v22) = *(_QWORD *)(v17 + 24);
LABEL_9:
    if ( v20 < (unsigned int)v22 && v20 + 1 < (unsigned int)v22 && v20 + 2 < (unsigned int)v22 )
    {
      v23 = *(unsigned __int8 *)(v19 + (int)v20 + 32);
      if ( v23 < 4 )
      {
        v24 = 0;
LABEL_19:
        v28 = *(_BYTE *)(v19 + (int)(v20 + 2) + 32);
        goto LABEL_20;
      }
      if ( (unsigned int)v22 > 3 )
      {
        v24 = *(_BYTE *)(v19 + 35);
        if ( v23 == 4 )
          goto LABEL_19;
        if ( (_DWORD)v22 != 4 )
        {
          v28 = *(_BYTE *)(v19 + 36);
          if ( v23 < 6 || (unsigned int)v22 > 5 )
          {
LABEL_20:
            if ( (v21 & 1) != 0 )
            {
              if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
              {
                v29 = v24;
                ((void (*)(void))unk_2D83AB4)();
                v24 = v29;
              }
              Photon_Voice_FrameBuffer___ctor(&a10, v19, v23, v18 - v23, v24, v28, 0);
            }
            else
            {
              v30 = *(_QWORD *)(a2 + 16);
              v31 = *(_DWORD *)(a2 + 24);
              if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
              {
                v39 = v24;
                ((void (*)(void))unk_2D83AB4)();
                v24 = v39;
              }
              Photon_Voice_FrameBuffer___ctor(&a10, v30, v31 + v23, v18 - v23, v24, v28, a2);
            }
            v17 = *(_QWORD *)(a1 + 416);
            if ( v17 != 0 )
            {
              Photon_Voice_VoiceClient__onFrame();
              if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              return Photon_Voice_FrameBuffer__Release((__int64)&a10);
            }
LABEL_49:
            v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
            return Photon_Voice_PhotonTransportProtocol__onVoiceInfo(v38);
          }
        }
      }
    }
    v17 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_49;
  }
  v25 = *(__int64 **)(a1 + 440);
  if ( a2 != 0 )
  {
    v15 = *(_QWORD *)a2;
LABEL_16:
    v26 = StringLiteral__PV__onVoiceFrameEvent_did_not_receive_data__readable_as_byt;
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v15 + 360))(a2, *(_QWORD *)(v15 + 368));
    goto LABEL_32;
  }
  v27 = 0;
  v26 = StringLiteral__PV__onVoiceFrameEvent_did_not_receive_data__readable_as_byt;
LABEL_32:
  v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v26, v27, 0);
  if ( v25 == nullptr )
    goto LABEL_49;
  v33 = *v25;
  v34 = v17;
  v35 = *(unsigned __int16 *)(*v25 + 302);
  if ( *(_WORD *)(*v25 + 302) != 0 )
  {
    v36 = (_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL);
    while ( *((_QWORD *)v36 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v35;
      v36 += 4;
      if ( v35 == 0 )
        goto LABEL_37;
    }
    v37 = v33 + 16LL * (*v36 + 1) + 312;
  }
  else
  {
LABEL_37:
    v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v25, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v37)(v25, 1, v34, *(_QWORD *)(v37 + 8));
}


