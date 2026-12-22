// ===== Photon.Voice.PhotonTransportProtocol :: public void .ctor(VoiceClient voiceClient, ILogger logger)
// RVA 0x56DFED8-0x56DFF1C
void __fastcall Photon_Voice_PhotonTransportProtocol___ctor(__int64 a1, __int64 a2, __int64 a3)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.PhotonTransportProtocol :: internal object[] buildVoicesInfo(LocalVoice v)
// RVA 0x56E018C-0x56E0590
__int64 __fastcall Photon_Voice_PhotonTransportProtocol__buildVoicesInfo(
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
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v17; // x20
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x22
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v37; // x0
  _QWORD *v38; // x0
  __int64 v39; // x1
  unsigned __int8 v40; // w2
  char v41; // w3
  __int64 v42; // x4

  if ( (unk_6E3FD44 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Codec_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PhotonTransportProtocol_EventSubcode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    unk_6E3FD44 = 1;
  }
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  BYTE4(a16) = 0;
  v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a16 + 4);
  if ( v18 == 0 )
    goto LABEL_20;
  v20 = v19;
  if ( v19 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v21 == 0 )
      goto LABEL_21;
  }
  if ( *(_DWORD *)(v18 + 24) == 0 )
    goto LABEL_19;
  *(_QWORD *)(v18 + 32) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v20);
  LOBYTE(a16) = 1;
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
          M_Photon_Voice_PhotonTransportProtocol_EventSubcode_TypeInfo,
          &a16);
  v23 = v22;
  if ( v22 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v21 == 0 )
      goto LABEL_21;
  }
  if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_19;
  *(_QWORD *)(v18 + 40) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 40, v23);
  if ( v17 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v21 == 0 )
      goto LABEL_21;
  }
  if ( *(_DWORD *)(v18 + 24) <= 2u )
    goto LABEL_19;
  *(_QWORD *)(v18 + 48) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 48, v17);
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
          v24,
          M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( a2 == 0 )
    goto LABEL_20;
  BYTE4(a15) = *(_BYTE *)(a2 + 128);
  v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a15 + 4);
  if ( v24 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    1,
    v19,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  LODWORD(a15) = *(_DWORD *)(a2 + 72);
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Voice_Codec_TypeInfo, &a15);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    12,
    v25,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  HIDWORD(a14) = *(_DWORD *)(a2 + 76);
  v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    2,
    v26,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  LODWORD(a14) = *(_DWORD *)(a2 + 80);
  v27 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    3,
    v27,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  HIDWORD(a13) = *(_DWORD *)(a2 + 84);
  v28 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a13 + 4);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    4,
    v28,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  LODWORD(a13) = *(_DWORD *)(a2 + 88);
  v29 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a13);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    5,
    v29,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  HIDWORD(a12) = *(_DWORD *)(a2 + 92);
  v30 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    6,
    v30,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  LODWORD(a12) = *(_DWORD *)(a2 + 96);
  v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    7,
    v31,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  HIDWORD(a11) = *(_DWORD *)(a2 + 100);
  v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    8,
    v32,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  LODWORD(a11) = *(_DWORD *)(a2 + 104);
  v33 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    9,
    v33,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    10,
    *(_QWORD *)(a2 + 112),
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  BYTE4(a10) = 0;
  v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
    v24,
    11,
    v34,
    M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  LODWORD(a10) = *(_DWORD *)(a2 + 136);
  v35 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  v19 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
          v24,
          13,
          v35,
          M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
  if ( v17 == 0 )
    goto LABEL_20;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
  if ( v21 != 0 )
  {
    if ( *(_DWORD *)(v17 + 24) != 0 )
    {
      *(_QWORD *)(v17 + 32) = v24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v24);
      return v18;
    }
LABEL_19:
    v19 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_20:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  }
LABEL_21:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
  v38 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v37, 0);
  return Photon_Voice_LoadBalancingTransport__SendVoiceRemove(v38, v39, v40, v41, v42);
}


// ===== Photon.Voice.PhotonTransportProtocol :: internal object[] buildVoiceRemoveMessage(LocalVoice v)
// RVA 0x56E0608-0x56E0794
__int64 __fastcall Photon_Voice_PhotonTransportProtocol__buildVoiceRemoveMessage(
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
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v19; // x0

  if ( (unk_6E3FD45 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_PhotonTransportProtocol_EventSubcode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    unk_6E3FD45 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 1);
  if ( a2 == 0 )
    goto LABEL_17;
  v12 = v11;
  if ( v11 == 0 )
    goto LABEL_17;
  if ( *(_DWORD *)(v11 + 24) == 0 )
    goto LABEL_16;
  *(_BYTE *)(v11 + 32) = *(_BYTE *)(a2 + 128);
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  BYTE4(a10) = 0;
  v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  if ( v13 == 0 )
  {
LABEL_17:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
    goto LABEL_18;
  }
  v14 = v11;
  if ( v11 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v15 == 0 )
      goto LABEL_18;
  }
  if ( *(_DWORD *)(v13 + 24) == 0 )
    goto LABEL_16;
  *(_QWORD *)(v13 + 32) = v14;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v14);
  LOBYTE(a10) = 2;
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
          M_Photon_Voice_PhotonTransportProtocol_EventSubcode_TypeInfo,
          &a10);
  v17 = v16;
  if ( v16 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
    if ( v15 == 0 )
      goto LABEL_18;
  }
  if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_16:
    v11 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_17;
  }
  *(_QWORD *)(v13 + 40) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v17);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
  if ( v15 != 0 )
  {
    if ( *(_DWORD *)(v13 + 24) > 2u )
    {
      *(_QWORD *)(v13 + 48) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v12);
      return v13;
    }
    goto LABEL_16;
  }
LABEL_18:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v19, 0);
  return Photon_Voice_LoadBalancingTransport__get_FrameCode();
}


// ===== Photon.Voice.PhotonTransportProtocol :: internal object[] buildFrameMessage(byte voiceId, ushort evNumber, byte frNumber, ArraySegment<byte> data, FrameFlags flags)
// RVA 0x56E07B0-0x56E0CD8
__int64 __fastcall Photon_Voice_PhotonTransportProtocol__buildFrameMessage(
        __int64 a1,
        char a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8,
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
  int v21; // w25
  unsigned int v22; // w26
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x23
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x23
  __int64 v35; // x0
  __int64 v36; // x23
  __int64 v37; // x0
  __int64 v38; // x21
  __int64 v39; // x0
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x23
  __int64 v43; // x0
  __int64 v44; // x23
  __int64 v45; // x0
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v53; // x0
  _QWORD *v54; // x0
  __int64 v55; // x1
  __int64 v56; // x2
  unsigned int v57; // w3
  unsigned int v58; // w4
  unsigned int v59; // w5
  unsigned int v60; // w6
  unsigned __int8 v61; // w7

  v21 = a4;
  v22 = a3;
  if ( (unk_6E3FD46 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ArraySegment_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    unk_6E3FD46 = 1;
  }
  if ( v21 == v22 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
    BYTE4(a14) = a2;
    v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a14 + 4);
    if ( v23 != 0 )
    {
      v25 = v24;
      if ( v24 != 0 )
      {
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
        if ( v26 == 0 )
          goto LABEL_58;
      }
      if ( *(_DWORD *)(v23 + 24) != 0 )
      {
        *(_QWORD *)(v23 + 32) = v25;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v25);
        LOBYTE(a14) = v22;
        v27 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a14);
        v28 = v27;
        if ( v27 != 0 )
        {
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
          if ( v26 == 0 )
            goto LABEL_58;
        }
        if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v23 + 40) = v28;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v28);
          a11 = a5;
          a12 = a6;
          v29 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_ArraySegment_byte__TypeInfo, &a11);
          v30 = v29;
          if ( v29 != 0 )
          {
            v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
            if ( v26 == 0 )
              goto LABEL_58;
          }
          if ( *(_DWORD *)(v23 + 24) > 2u )
          {
            *(_QWORD *)(v23 + 48) = v30;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 48, v30);
            BYTE4(a10) = a7;
            v31 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
            v32 = v31;
            if ( v31 != 0 )
            {
              v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
              if ( v26 == 0 )
                goto LABEL_58;
            }
            if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v23 + 56) = v32;
              v33 = v23 + 56;
LABEL_56:
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33, v32);
              return v23;
            }
          }
        }
      }
LABEL_57:
      v26 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_58:
      v53 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v26);
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v53, 0);
    }
  }
  else if ( v22 >= 0x100 )
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
    BYTE4(a14) = a2;
    v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a14 + 4);
    if ( v23 != 0 )
    {
      v42 = v24;
      if ( v24 != 0 )
      {
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
        if ( v26 == 0 )
          goto LABEL_58;
      }
      if ( *(_DWORD *)(v23 + 24) != 0 )
      {
        *(_QWORD *)(v23 + 32) = v42;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v42);
        LOBYTE(a14) = v22;
        v43 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a14);
        v44 = v43;
        if ( v43 != 0 )
        {
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v43, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
          if ( v26 == 0 )
            goto LABEL_58;
        }
        if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v23 + 40) = v44;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v44);
          a11 = a5;
          a12 = a6;
          v45 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_ArraySegment_byte__TypeInfo, &a11);
          v46 = v45;
          if ( v45 != 0 )
          {
            v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v45, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
            if ( v26 == 0 )
              goto LABEL_58;
          }
          if ( *(_DWORD *)(v23 + 24) > 2u )
          {
            *(_QWORD *)(v23 + 48) = v46;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 48, v46);
            BYTE4(a10) = a7;
            v47 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
            v48 = v47;
            if ( v47 != 0 )
            {
              v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v47, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
              if ( v26 == 0 )
                goto LABEL_58;
            }
            if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v23 + 56) = v48;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 56, v48);
              LOBYTE(a10) = v21;
              v49 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
              v50 = v49;
              if ( v49 != 0 )
              {
                v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v49, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
                if ( v26 == 0 )
                  goto LABEL_58;
              }
              if ( *(_DWORD *)(v23 + 24) > 4u )
              {
                *(_QWORD *)(v23 + 64) = v50;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 64, v50);
                BYTE4(a9) = BYTE1(v22);
                v51 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
                v32 = v51;
                if ( v51 != 0 )
                {
                  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v51, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
                  if ( v26 == 0 )
                    goto LABEL_58;
                }
                if ( *(_DWORD *)(v23 + 24) > 5u )
                {
                  *(_QWORD *)(v23 + 72) = v32;
                  v33 = v23 + 72;
                  goto LABEL_56;
                }
              }
            }
          }
        }
      }
      goto LABEL_57;
    }
  }
  else
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
    BYTE4(a14) = a2;
    v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a14 + 4);
    if ( v23 != 0 )
    {
      v34 = v24;
      if ( v24 != 0 )
      {
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
        if ( v26 == 0 )
          goto LABEL_58;
      }
      if ( *(_DWORD *)(v23 + 24) != 0 )
      {
        *(_QWORD *)(v23 + 32) = v34;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v34);
        LOBYTE(a14) = v22;
        v35 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a14);
        v36 = v35;
        if ( v35 != 0 )
        {
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v35, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
          if ( v26 == 0 )
            goto LABEL_58;
        }
        if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v23 + 40) = v36;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v36);
          a11 = a5;
          a12 = a6;
          v37 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_System_ArraySegment_byte__TypeInfo, &a11);
          v38 = v37;
          if ( v37 != 0 )
          {
            v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v37, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
            if ( v26 == 0 )
              goto LABEL_58;
          }
          if ( *(_DWORD *)(v23 + 24) > 2u )
          {
            *(_QWORD *)(v23 + 48) = v38;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 48, v38);
            BYTE4(a10) = a7;
            v39 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
            v40 = v39;
            if ( v39 != 0 )
            {
              v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v39, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
              if ( v26 == 0 )
                goto LABEL_58;
            }
            if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v23 + 56) = v40;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 56, v40);
              LOBYTE(a10) = v21;
              v41 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
              v32 = v41;
              if ( v41 != 0 )
              {
                v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v41, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
                if ( v26 == 0 )
                  goto LABEL_58;
              }
              if ( *(_DWORD *)(v23 + 24) > 4u )
              {
                *(_QWORD *)(v23 + 64) = v32;
                v33 = v23 + 64;
                goto LABEL_56;
              }
            }
          }
        }
      }
      goto LABEL_57;
    }
  }
  v54 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
  return Photon_Voice_LoadBalancingTransport__SendFrame(
           v54,
           v55,
           v56,
           v57,
           v58,
           v59,
           v60,
           v61,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17);
}


// ===== Photon.Voice.PhotonTransportProtocol :: internal void onVoiceEvent(object content0, int channelId, int playerId, bool isLocalPlayer)
// RVA 0x56E0F44-0x56E13CC
__int64 __fastcall Photon_Voice_PhotonTransportProtocol__onVoiceEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12)
{
  __int64 v12; // x25
  __int64 v13; // x26
  __int64 v14; // x27
  unsigned __int8 *v19; // x0
  unsigned __int8 *v20; // x22
  __int64 v21; // x0
  unsigned __int8 *v22; // x8
  unsigned int v23; // w23
  int v24; // w8
  __int64 v25; // x0
  __int64 v26; // x1
  int v27; // w8
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 *v31; // x19
  __int64 v32; // x20
  __int64 v33; // x1
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x20
  __int64 v37; // x9
  _DWORD *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  int v41; // w1
  int v42; // w2

  if ( (unk_6E3FD47 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_FrameFlags_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__Unknown_sevent_subcode_);
    unk_6E3FD47 = 1;
  }
  a12 = 0;
  a10 = 0u;
  a11 = 0u;
  a9 = 0u;
  if ( a2 == 0 )
    goto LABEL_57;
  v12 = M_object___TypeInfo;
  v19 = (unsigned __int8 *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, M_object___TypeInfo);
  if ( v19 == nullptr )
  {
LABEL_60:
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a2, v12);
    goto LABEL_61;
  }
  v20 = v19;
  if ( *((_DWORD *)v19 + 6) == 0 )
    goto LABEL_58;
  v21 = *((_QWORD *)v19 + 4);
  if ( v21 == 0 )
    goto LABEL_57;
  if ( *(_QWORD *)(*(_QWORD *)v21 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
    goto LABEL_59;
  v19 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  if ( *v19 != 0 )
  {
    if ( *((_DWORD *)v20 + 6) != 0 )
    {
      v21 = *((_QWORD *)v20 + 4);
      if ( v21 == 0 )
        goto LABEL_57;
      if ( *(_QWORD *)(*(_QWORD *)v21 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
        goto LABEL_59;
      v19 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
      if ( (*((_DWORD *)v20 + 6) & 0xFFFFFFFE) != 0 )
      {
        v22 = v19;
        v21 = *((_QWORD *)v20 + 5);
        if ( v21 == 0 )
          goto LABEL_57;
        if ( *(_QWORD *)(*(_QWORD *)v21 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
          goto LABEL_59;
        v23 = *v22;
        v19 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
        v24 = *((_DWORD *)v20 + 6);
        if ( (unsigned int)v24 > 2 )
        {
          v13 = *((_QWORD *)v20 + 6);
          a2 = *v19;
          if ( v13 != 0 )
          {
            v14 = M_byte___TypeInfo;
            v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*((_QWORD *)v20 + 6), M_byte___TypeInfo);
            if ( v25 == 0 )
            {
LABEL_61:
              v40 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v13, v14);
              return Photon_Voice_LoadBalancingTransport__onStateChangeVoiceClient(v40, v41, v42);
            }
            v24 = *((_DWORD *)v20 + 6);
            v12 = v25;
          }
          else
          {
            v12 = 0;
          }
          if ( v24 < 4 )
          {
            v13 = 0;
LABEL_32:
            v14 = (unsigned int)a2;
            goto LABEL_33;
          }
          v21 = *((_QWORD *)v20 + 7);
          if ( v21 != 0 )
          {
            if ( *(_QWORD *)(*(_QWORD *)v21 + 64LL) != *(_QWORD *)(M_Photon_Voice_FrameFlags_TypeInfo + 64LL) )
              goto LABEL_59;
            v13 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
            if ( *((int *)v20 + 6) < 5 )
              goto LABEL_32;
            v21 = *((_QWORD *)v20 + 8);
            if ( v21 != 0 )
            {
              if ( *(_QWORD *)(*(_QWORD *)v21 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
                goto LABEL_59;
              v14 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
              if ( *((int *)v20 + 6) < 6 )
                goto LABEL_33;
              v21 = *((_QWORD *)v20 + 9);
              if ( v21 != 0 )
              {
                if ( *(_QWORD *)(*(_QWORD *)v21 + 64LL) == *(_QWORD *)(unk_6E4F620 + 64LL) )
                {
                  a2 = (unsigned int)a2 | (*(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)() << 8);
LABEL_33:
                  if ( *(_DWORD *)(M_Photon_Voice_FrameBuffer_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  Photon_Voice_FrameBuffer___ctor_0((__int64)&a9, v12, v13, v14);
                  v29 = *(_QWORD *)(a1 + 16);
                  if ( v29 != 0 )
                  {
                    Photon_Voice_VoiceClient__onFrame(v29, a4, v23, (unsigned int)a2, &a9, a5 & 1, 0);
                    return Photon_Voice_FrameBuffer__Release((__int64)&a9);
                  }
                  goto LABEL_57;
                }
LABEL_59:
                ((void (__fastcall *)(__int64))unk_2D83F60)(v21);
                goto LABEL_60;
              }
            }
          }
LABEL_57:
          v19 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83BE0)();
        }
      }
    }
LABEL_58:
    v21 = ((__int64 (__fastcall *)(unsigned __int8 *))unk_2D83BE8)(v19);
    goto LABEL_59;
  }
  if ( (*((_DWORD *)v20 + 6) & 0xFFFFFFFE) == 0 )
    goto LABEL_58;
  v21 = *((_QWORD *)v20 + 5);
  if ( v21 == 0 )
    goto LABEL_57;
  if ( *(_QWORD *)(*(_QWORD *)v21 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
    goto LABEL_59;
  v19 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
  v27 = *v19;
  if ( v27 == 2 )
  {
    if ( *((_DWORD *)v20 + 6) > 2u )
      return Photon_Voice_PhotonTransportProtocol__onVoiceRemove(a1, v26, a4, *((_QWORD *)v20 + 6));
    goto LABEL_58;
  }
  if ( v27 == 1 )
  {
    if ( *((_DWORD *)v20 + 6) > 2u )
      return Photon_Voice_PhotonTransportProtocol__onVoiceInfo(a1);
    goto LABEL_58;
  }
  if ( (*((_DWORD *)v20 + 6) & 0xFFFFFFFE) == 0 )
    goto LABEL_58;
  v30 = *((_QWORD *)v20 + 5);
  v31 = *(__int64 **)(a1 + 24);
  v32 = StringLiteral__PV__Unknown_sevent_subcode_;
  if ( v30 != 0 )
    v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 360LL))(
            v30,
            *(_QWORD *)(*(_QWORD *)v30 + 368LL));
  else
    v33 = 0;
  v34 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v32, v33, 0);
  if ( v31 == nullptr )
    goto LABEL_57;
  v35 = *v31;
  v36 = v34;
  v37 = *(unsigned __int16 *)(*v31 + 302);
  if ( *(_WORD *)(*v31 + 302) != 0 )
  {
    v38 = (_DWORD *)(*(_QWORD *)(v35 + 176) + 8LL);
    while ( *((_QWORD *)v38 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v37;
      v38 += 4;
      if ( v37 == 0 )
        goto LABEL_54;
    }
    v39 = v35 + 16LL * (*v38 + 1) + 312;
  }
  else
  {
LABEL_54:
    v39 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v31, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v39)(v31, 1, v36, *(_QWORD *)(v39 + 8));
}


// ===== Photon.Voice.PhotonTransportProtocol :: private void onVoiceInfo(int channelId, int playerId, object payload)
// RVA 0x56E1BE4-0x56E1E00
__int64 __fastcall Photon_Voice_PhotonTransportProtocol__onVoiceInfo(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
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
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x24
  __int64 result; // x0
  int v22; // w8
  __int64 v23; // x22
  unsigned int v24; // w29
  __int64 v25; // x9
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x4
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2
  __int64 v32; // x3

  if ( (unk_6E3FD48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    unk_6E3FD48 = 1;
  }
  a16 = 0;
  a12 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( a4 == 0 )
  {
LABEL_20:
    ((void (*)(void))unk_2D83BE0)();
LABEL_21:
    v26 = v16;
LABEL_22:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v26);
    goto LABEL_23;
  }
  v16 = M_object___TypeInfo;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a4, M_object___TypeInfo);
  if ( result == 0 )
  {
LABEL_24:
    v29 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(a4, v16);
    return Photon_Voice_PhotonTransportProtocol__onVoiceRemove(v29, v30, v31, v32);
  }
  v22 = *(_DWORD *)(result + 24);
  v23 = result;
  if ( v22 >= 1 )
  {
    v24 = 0;
    while ( v24 < v22 )
    {
      v16 = *(_QWORD *)(v23 + 8LL * (int)v24 + 32);
      if ( v16 == 0 )
        goto LABEL_20;
      v25 = *(unsigned __int8 *)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v16 + 304LL) < (unsigned int)v25
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 200LL) + 8 * v25 - 8) != M_System_Collections_Generic_Dictionary_byte__object__TypeInfo )
      {
        goto LABEL_21;
      }
      v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
              v16,
              1,
              M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
      if ( v26 == 0 )
        goto LABEL_20;
      if ( *(_QWORD *)(*(_QWORD *)v26 + 64LL) != *(_QWORD *)(unk_6E4F620 + 64LL) )
        goto LABEL_22;
      a4 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
      v27 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_byte__object___TryGetValue)(
              v16,
              13,
              &a16,
              M_Method_System_Collections_Generic_Dictionary_byte__object__TryGetValue__);
      Photon_Voice_PhotonTransportProtocol__createVoiceInfoFromEventPayload(&a12, v27, v16);
      v26 = a16;
      v16 = *(_QWORD *)(a1 + 16);
      if ( a16 != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)a16 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
          goto LABEL_22;
        v28 = *(unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
        if ( v16 == 0 )
          goto LABEL_20;
      }
      else
      {
        v28 = 0;
        if ( v16 == 0 )
          goto LABEL_20;
      }
      a9 = a12;
      a10 = a13;
      a11 = a14;
      result = Photon_Voice_VoiceClient__onVoiceInfo(v16, a2, a3, (unsigned int)a4, v28, &a9, 0);
      v22 = *(_DWORD *)(v23 + 24);
      if ( (int)++v24 >= v22 )
        return result;
    }
LABEL_23:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_24;
  }
  return result;
}


// ===== Photon.Voice.PhotonTransportProtocol :: private void onVoiceRemove(int channelId, int playerId, object payload)
// RVA 0x56E1E00-0x56E1E90
_QWORD *__fastcall Photon_Voice_PhotonTransportProtocol__onVoiceRemove(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v7; // x22
  __int64 v8; // x2
  __int64 v9; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  _QWORD *v13; // x8

  if ( (unk_6E3FD49 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    unk_6E3FD49 = 1;
  }
  if ( a4 != 0 )
  {
    v7 = M_byte___TypeInfo;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a4, M_byte___TypeInfo);
    if ( v8 != 0 )
      goto LABEL_7;
    ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(a4, v7);
  }
  v8 = 0;
LABEL_7:
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 != 0 )
    return (_QWORD *)Photon_Voice_VoiceClient__onVoiceRemove(v9, a3, v8, 0);
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PhotonTransportProtocol__createVoiceInfoFromEventPayload(v13, v11, v12);
}


// ===== Photon.Voice.PhotonTransportProtocol :: private VoiceInfo createVoiceInfoFromEventPayload(Dictionary<byte, object> h)
// RVA 0x56E1E90-0x56E21A8
__int64 __usercall Photon_Voice_PhotonTransportProtocol__createVoiceInfoFromEventPayload@<X0>(
        __int64 a1@<X1>,
        _OWORD *a2@<X8>,
        __int128 a3,
        __int128 a4,
        __int128 a5)
{
  __int64 v7; // x0
  __int64 result; // x0
  __int128 v9; // [xsp+0h] [xbp+0h]
  __int128 v10; // [xsp+10h] [xbp+10h]

  if ( (unk_6E3FD4A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Codec_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
    unk_6E3FD4A = 1;
  }
  v10 = 0u;
  a5 = 0u;
  if ( a1 == 0 )
    goto LABEL_31;
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
         a1,
         12,
         M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
  if ( v7 == 0 )
    goto LABEL_31;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(M_Photon_Voice_Codec_TypeInfo + 64LL) )
    goto LABEL_32;
  LODWORD(v9) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
         a1,
         2,
         M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
  if ( v7 == 0 )
    goto LABEL_31;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_32;
  DWORD1(v9) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
         a1,
         3,
         M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
  if ( v7 == 0 )
    goto LABEL_31;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_32;
  DWORD2(v9) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
         a1,
         4,
         M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
  if ( v7 == 0 )
    goto LABEL_31;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_32;
  HIDWORD(v9) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
         a1,
         5,
         M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
  if ( v7 == 0 )
    goto LABEL_31;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_32;
  LODWORD(v10) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___ContainsKey)(
          a1,
          6,
          M_Method_System_Collections_Generic_Dictionary_byte__object__ContainsKey__)
      & 1) != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
           a1,
           6,
           M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
    if ( v7 == 0 )
      goto LABEL_31;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
      goto LABEL_32;
    DWORD1(v10) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  }
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___ContainsKey)(
          a1,
          7,
          M_Method_System_Collections_Generic_Dictionary_byte__object__ContainsKey__)
      & 1) != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
           a1,
           7,
           M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
    if ( v7 == 0 )
      goto LABEL_31;
    if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
      goto LABEL_32;
    DWORD2(v10) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  }
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___ContainsKey)(
          a1,
          8,
          M_Method_System_Collections_Generic_Dictionary_byte__object__ContainsKey__)
      & 1) != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
           a1,
           8,
           M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
    if ( v7 == 0 )
    {
LABEL_31:
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_32;
    }
    if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
      goto LABEL_32;
    HIDWORD(v10) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
  }
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___ContainsKey)(
          a1,
          9,
          M_Method_System_Collections_Generic_Dictionary_byte__object__ContainsKey__)
      & 1) == 0 )
  {
LABEL_30:
    *((_QWORD *)&a5 + 1) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
                             a1,
                             10,
                             M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
    result = ((__int64 (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a5 + 8, *((_QWORD *)&a5 + 1));
    a2[2] = a5;
    *a2 = v9;
    a2[1] = v10;
    return result;
  }
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
         a1,
         9,
         M_Method_System_Collections_Generic_Dictionary_byte__object__get_Item__);
  if ( v7 == 0 )
    goto LABEL_31;
  if ( *(_QWORD *)(*(_QWORD *)v7 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
  {
    LODWORD(a5) = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)();
    goto LABEL_30;
  }
LABEL_32:
  ((void (__fastcall *)(__int64))unk_2D83F60)(v7);
  return Photon_Voice_Unity_AndroidAudioInParameters___cctor();
}


