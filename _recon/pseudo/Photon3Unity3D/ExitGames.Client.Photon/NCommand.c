// ===== ExitGames.Client.Photon.NCommand :: public void Release()
// RVA 0x5604230-0x5604248
__int64 __fastcall ExitGames_Client_Photon_NCommand__Release(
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
  __int64 v11; // x0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7

  v11 = *(_QWORD *)(a1 + 96);
  if ( v11 != 0 )
    return ExitGames_Client_Photon_NCommandPool__Release(v11, a1);
  *(&a9 - 2) = v9;
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83BE0)(0, a1);
  return ExitGames_Client_Photon_EnetPeer__ApplyRandomizedSequenceNumbers(v13, v14, v15, v16, v17, v18, v19, v20);
}


// ===== ExitGames.Client.Photon.NCommand :: protected internal bool get_IsFlaggedUnsequenced()
// RVA 0x5609D3C-0x5609D48
bool __fastcall ExitGames_Client_Photon_NCommand__get_IsFlaggedUnsequenced(__int64 a1)
{
  return (*(_BYTE *)(a1 + 16) & 2) != 0;
}


// ===== ExitGames.Client.Photon.NCommand :: protected internal bool get_IsFlaggedReliable()
// RVA 0x5609D84-0x5609D90
__int64 __fastcall ExitGames_Client_Photon_NCommand__get_IsFlaggedReliable(__int64 a1)
{
  return *(_BYTE *)(a1 + 16) & 1;
}


// ===== ExitGames.Client.Photon.NCommand :: internal void SerializeHeader(byte[] buffer, ref int bufferIndex)
// RVA 0x560A27C-0x560A47C
__int64 __fastcall ExitGames_Client_Photon_NCommand__SerializeHeader(__int64 a1, __int64 a2, int *a3)
{
  __int64 v6; // x8
  __int64 v7; // x8
  unsigned int v8; // w9
  __int64 v9; // x8
  unsigned int v10; // w9
  __int64 v11; // x8
  unsigned int v12; // w9
  unsigned int v13; // w22
  __int64 result; // x0
  unsigned int v15; // w8
  unsigned int v16; // w22
  unsigned int v17; // w21
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E3F590 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F590 = 1;
  }
  v6 = *a3;
  *a3 = v6 + 1;
  if ( a2 == 0 )
    goto LABEL_25;
  if ( (unsigned int)v6 < *(_DWORD *)(a2 + 24) )
  {
    *(_BYTE *)(a2 + v6 + 32) = *(_BYTE *)(a1 + 17);
    v7 = *a3;
    v8 = *(_DWORD *)(a2 + 24);
    *a3 = v7 + 1;
    if ( (unsigned int)v7 < v8 )
    {
      *(_BYTE *)(a2 + v7 + 32) = *(_BYTE *)(a1 + 18);
      v9 = *a3;
      v10 = *(_DWORD *)(a2 + 24);
      *a3 = v9 + 1;
      if ( (unsigned int)v9 < v10 )
      {
        *(_BYTE *)(a2 + v9 + 32) = *(_BYTE *)(a1 + 16);
        v11 = *a3;
        v12 = *(_DWORD *)(a2 + 24);
        *a3 = v11 + 1;
        if ( (unsigned int)v11 < v12 )
        {
          *(_BYTE *)(a2 + v11 + 32) = *(_BYTE *)(a1 + 32);
          v13 = *(_DWORD *)(a1 + 84);
          if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ExitGames_Client_Photon_Protocol__Serialize_1(v13, a2, a3, 0);
          result = ExitGames_Client_Photon_Protocol__Serialize_1(*(unsigned int *)(a1 + 20), a2, a3, 0);
          v15 = *(unsigned __int8 *)(a1 + 17);
          if ( v15 <= 0xA )
          {
            if ( v15 != 7 )
            {
              if ( v15 != 8 )
                return result;
              goto LABEL_16;
            }
            v18 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
            v17 = *(_DWORD *)(a1 + 24);
LABEL_21:
            if ( *(_DWORD *)(v18 + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            return ExitGames_Client_Photon_Protocol__Serialize_1(v17, a2, a3, 0);
          }
          if ( v15 == 11 )
          {
            v18 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
            v17 = *(_DWORD *)(a1 + 28);
            goto LABEL_21;
          }
          if ( v15 == 15 )
          {
LABEL_16:
            v16 = *(_DWORD *)(a1 + 36);
            if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ExitGames_Client_Photon_Protocol__Serialize_1(v16, a2, a3, 0);
            ExitGames_Client_Photon_Protocol__Serialize_1(*(unsigned int *)(a1 + 40), a2, a3, 0);
            ExitGames_Client_Photon_Protocol__Serialize_1(*(unsigned int *)(a1 + 44), a2, a3, 0);
            ExitGames_Client_Photon_Protocol__Serialize_1(*(unsigned int *)(a1 + 48), a2, a3, 0);
            v17 = *(_DWORD *)(a1 + 52);
            return ExitGames_Client_Photon_Protocol__Serialize_1(v17, a2, a3, 0);
          }
          return result;
        }
      }
    }
  }
  ((void (*)(void))unk_2D83BE8)();
LABEL_25:
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_NCommand__get_SizeOfPayload(v19);
}


// ===== ExitGames.Client.Photon.NCommand :: protected internal int get_SizeOfPayload()
// RVA 0x560A47C-0x560A490
__int64 __fastcall ExitGames_Client_Photon_NCommand__get_SizeOfPayload(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 88);
  if ( result != 0 )
    return ExitGames_Client_Photon_StreamBuffer__get_Length(result, 0);
  return result;
}


// ===== ExitGames.Client.Photon.NCommand :: internal byte[] Serialize()
// RVA 0x560A490-0x560A4A8
__int64 __fastcall ExitGames_Client_Photon_NCommand__Serialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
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
  __int64 v14; // x30
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x1
  char v19; // w2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7

  v15 = *(_QWORD *)(a1 + 88);
  if ( v15 != 0 )
    return ExitGames_Client_Photon_StreamBuffer__GetBuffer(v15, 0);
  *(&a9 - 2) = v14;
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetPeer__QueueSentCommand(
           v17,
           v18,
           v19,
           v20,
           v21,
           v22,
           v23,
           v24,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14);
}


// ===== ExitGames.Client.Photon.NCommand :: internal static void CreateAck(byte[] buffer, int offset, NCommand commandToAck, int sentTime)
// RVA 0x560AFC8-0x560B120
__int64 __fastcall ExitGames_Client_Photon_NCommand__CreateAck(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        char *a12,
        __int64 *a13,
        __int64 a14,
        __int64 a15,
        int a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  unsigned int v28; // w8
  char v29; // w9
  unsigned int v30; // w9
  unsigned int v31; // w10
  unsigned int v32; // w8
  unsigned int v33; // w10
  __int64 v35; // x0
  _QWORD *v36; // x1
  unsigned int v37; // w2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7

  HIDWORD(a10) = a2;
  if ( (unk_6E3F58D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F58D = 1;
  }
  v28 = a2 + 1;
  HIDWORD(a10) = a2 + 1;
  if ( a3 == 0 )
    goto LABEL_16;
  v29 = (*(_BYTE *)(a3 + 16) & 2) != 0 ? 16 : 1;
  if ( a1 != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) > a2 )
    {
      *(_BYTE *)(a1 + (int)a2 + 32) = v29;
      v30 = a2 + 2;
      v31 = *(_DWORD *)(a1 + 24);
      HIDWORD(a10) = a2 + 2;
      if ( v28 < v31 )
      {
        *(_BYTE *)(a1 + (int)v28 + 32) = *(_BYTE *)(a3 + 18);
        v32 = a2 + 3;
        v33 = *(_DWORD *)(a1 + 24);
        HIDWORD(a10) = a2 + 3;
        if ( v30 < v33 )
        {
          HIDWORD(a10) = a2 + 4;
          *(_BYTE *)(a1 + (int)v30 + 32) = 0;
          if ( v32 < *(_DWORD *)(a1 + 24) )
          {
            *(_BYTE *)(a1 + (int)v32 + 32) = 4;
            if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ExitGames_Client_Photon_Protocol__Serialize_1(20, a1, (char *)&a10 + 4, 0);
            ExitGames_Client_Photon_Protocol__Serialize_1(0, a1, (char *)&a10 + 4, 0);
            ExitGames_Client_Photon_Protocol__Serialize_1(*(unsigned int *)(a3 + 20), a1, (char *)&a10 + 4, 0);
            return ExitGames_Client_Photon_Protocol__Serialize_1(a4, a1, (char *)&a10 + 4, 0);
          }
        }
      }
    }
    ((void (*)(void))unk_2D83BE8)();
  }
LABEL_16:
  v35 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetPeer__ReceiveIncomingCommands(
           v35,
           v36,
           v37,
           v38,
           v39,
           v40,
           v41,
           v42,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24);
}


// ===== ExitGames.Client.Photon.NCommand :: public void FreePayload()
// RVA 0x560C1DC-0x560C248
void __fastcall ExitGames_Client_Photon_NCommand__FreePayload(__int64 a1)
{
  _QWORD *v2; // x19
  __int64 v3; // x20
  __int64 v4; // t1

  if ( (unk_6E3F591 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    unk_6E3F591 = 1;
  }
  v4 = *(_QWORD *)(a1 + 88);
  v2 = (_QWORD *)(a1 + 88);
  v3 = v4;
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(v3);
  }
  *v2 = 0;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.NCommand :: internal void .ctor(EnetPeer peer, byte[] inBuff, ref int readingOffset)
// RVA 0x560F0C4-0x560F110
__int64 __fastcall ExitGames_Client_Photon_NCommand___ctor_0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_BYTE *)(a1 + 32) = 4;
  ((void (*)(void))System_Object___ctor)();
  return ExitGames_Client_Photon_NCommand__Initialize_0(a1, a2, a3, a4);
}


// ===== ExitGames.Client.Photon.NCommand :: internal void Initialize(EnetPeer peer, byte[] inBuff, ref int readingOffset)
// RVA 0x560F110-0x560F4C8
__int64 __fastcall ExitGames_Client_Photon_NCommand__Initialize_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v14; // x8
  unsigned int v15; // w10
  unsigned int v16; // w9
  char v17; // w12
  unsigned int v18; // w11
  char v19; // w12
  unsigned int v20; // w10
  char v21; // w11
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x8
  int v25; // w9
  unsigned int v26; // w9
  __int64 v27; // x0
  int v28; // w23
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x22
  _QWORD *v33; // x21
  int v34; // w8
  __int64 v35; // x0

  if ( (unk_6E3F58F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F58F = 1;
  }
  v14 = (int)*a4;
  WORD2(a10) = 0;
  v15 = v14 + 1;
  *a4 = v14 + 1;
  if ( a3 == 0 )
    goto LABEL_54;
  v16 = *(_DWORD *)(a3 + 24);
  if ( (unsigned int)v14 < v16 )
  {
    v17 = *(_BYTE *)(a3 + v14 + 32);
    v18 = v14 + 2;
    *a4 = v14 + 2;
    *(_BYTE *)(a1 + 17) = v17;
    if ( v15 < v16 )
    {
      v19 = *(_BYTE *)(a3 + (int)v15 + 32);
      v20 = v14 + 3;
      *a4 = v14 + 3;
      *(_BYTE *)(a1 + 18) = v19;
      if ( v18 < v16 )
      {
        v21 = *(_BYTE *)(a3 + (int)v18 + 32);
        *a4 = v14 + 4;
        *(_BYTE *)(a1 + 16) = v21;
        if ( v20 < v16 )
        {
          v22 = M_ExitGames_Client_Photon_Protocol_TypeInfo;
          *(_BYTE *)(a1 + 32) = *(_BYTE *)(a3 + (int)v20 + 32);
          if ( *(_DWORD *)(v22 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 84, a3, a4, 0);
          result = ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 20, a3, a4, 0);
          if ( a2 == 0 )
            goto LABEL_54;
          v24 = *(int *)(a1 + 84);
          v25 = *(unsigned __int8 *)(a1 + 17);
          *(_QWORD *)(a2 + 152) += v24;
          if ( (unsigned int)v25 > 7 )
          {
            if ( v25 > 13 )
            {
              if ( v25 != 14 )
              {
                if ( v25 != 15 )
                {
                  if ( v25 != 16 )
                    goto LABEL_50;
                  goto LABEL_35;
                }
                goto LABEL_38;
              }
LABEL_34:
              v28 = v24 - 12;
              goto LABEL_41;
            }
            if ( v25 == 8 )
            {
LABEL_38:
              if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 36, a3, a4, 0);
              ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 40, a3, a4, 0);
              ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 44, a3, a4, 0);
              ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 48, a3, a4, 0);
              result = ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 52, a3, a4, 0);
              v28 = *(_DWORD *)(a1 + 84) - 32;
              *(_DWORD *)(a1 + 56) = *(_DWORD *)(a1 + 40);
LABEL_41:
              if ( v28 < 1 )
                return result;
              v29 = *(_QWORD *)(a2 + 16);
              if ( v29 != 0 )
              {
                result = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v29, 0);
                if ( v28 >= (int)result || (signed int)(*a4 + v28) > *(_DWORD *)(a2 + 396) )
                  return result;
                v30 = M_ExitGames_Client_Photon_PeerBase_TypeInfo;
                if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
                  v30 = ((__int64 (*)(void))unk_2D83AB4)();
                v31 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet(v30);
                if ( v31 != 0 )
                {
                  v32 = v31;
                  ExitGames_Client_Photon_StreamBuffer__Write(v31, a3, *a4, (unsigned int)v28, 0);
                  *(_QWORD *)(a1 + 88) = v32;
                  v33 = (_QWORD *)(a1 + 88);
                  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v33, v32);
                  if ( *v33 != 0 )
                  {
                    result = ExitGames_Client_Photon_StreamBuffer__set_Position(*v33, 0, 0);
                    v34 = *a4 + v28;
LABEL_51:
                    *a4 = v34;
                    return result;
                  }
                }
              }
LABEL_54:
              v35 = ((__int64 (*)(void))unk_2D83BE0)();
              return ExitGames_Client_Photon_NCommand___ctor(v35);
            }
            if ( v25 == 11 )
            {
              if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v27 = a1 + 28;
              goto LABEL_33;
            }
            goto LABEL_50;
          }
          if ( v25 > 5 )
          {
            if ( v25 == 6 )
              goto LABEL_34;
            if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v27 = a1 + 24;
LABEL_33:
            result = ExitGames_Client_Photon_Protocol__Deserialize_0(v27, a3, a4, 0);
            v28 = *(_DWORD *)(a1 + 84) - 16;
            goto LABEL_41;
          }
          if ( v25 == 1 )
          {
LABEL_35:
            if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 76, a3, a4, 0);
            return ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 80, a3, a4, 0);
          }
          if ( v25 != 3 )
          {
LABEL_50:
            v34 = v24 + *a4 - 12;
            goto LABEL_51;
          }
          if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ExitGames_Client_Photon_Protocol__Deserialize_1((char *)&a10 + 4, a3, a4, 0);
          v26 = *(unsigned __int16 *)(a2 + 104);
          *a4 += 30;
          if ( v26 >= 0xFFFE )
            *(_WORD *)(a2 + 104) = WORD2(a10);
          return result;
        }
      }
    }
  }
  ((void (*)(void))unk_2D83BE8)();
  goto LABEL_54;
}


// ===== ExitGames.Client.Photon.NCommand :: internal void .ctor(EnetPeer peer, byte commandType, StreamBuffer payload, byte channel)
// RVA 0x560F4C8-0x560F51C
__int64 __fastcall ExitGames_Client_Photon_NCommand___ctor(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  *(_BYTE *)(a1 + 32) = 4;
  ((void (*)(void))System_Object___ctor)();
  return ExitGames_Client_Photon_NCommand__Initialize(a1, a2, a3, a4, a5);
}


// ===== ExitGames.Client.Photon.NCommand :: internal void Initialize(EnetPeer peer, byte commandType, StreamBuffer payload, byte channel)
// RVA 0x560F51C-0x560F860
__int64 __fastcall ExitGames_Client_Photon_NCommand__Initialize(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        char a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 *v15; // x19
  __int64 result; // x0
  int v17; // w8
  int v18; // w8
  char v19; // w8
  char v20; // w8
  int v21; // w9
  int v22; // w8
  int v23; // w8
  __int64 v24; // x20
  unsigned int MaximumTransferUnit; // w22
  unsigned int v26; // w8
  __int64 v27; // x9
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x1

  if ( (unk_6E3F58E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    unk_6E3F58E = 1;
  }
  *(_QWORD *)(a1 + 88) = a4;
  v15 = (__int64 *)(a1 + 88);
  HIDWORD(a10) = 0;
  *(_BYTE *)(a1 + 17) = a3;
  *(_BYTE *)(a1 + 16) = 1;
  *(_BYTE *)(a1 + 18) = a5;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, a4);
  v17 = *(unsigned __int8 *)(a1 + 17);
  *(_DWORD *)(a1 + 84) = 12;
  if ( v17 > 7 )
  {
    if ( v17 > 13 )
    {
      if ( v17 == 14 )
      {
        if ( a4 == 0 )
          goto LABEL_55;
        result = ExitGames_Client_Photon_StreamBuffer__get_Length(a4, 0);
        v20 = 3;
        v21 = result + 12;
      }
      else
      {
        if ( v17 != 15 )
          return result;
        if ( a4 == 0 )
          goto LABEL_55;
        result = ExitGames_Client_Photon_StreamBuffer__get_Length(a4, 0);
        v20 = 3;
        v21 = result + 32;
      }
    }
    else
    {
      if ( v17 == 8 )
      {
        if ( a4 == 0 )
          goto LABEL_55;
        result = ExitGames_Client_Photon_StreamBuffer__get_Length(a4, 0);
        v22 = result + 32;
        goto LABEL_49;
      }
      if ( v17 != 11 )
        return result;
      if ( a4 == 0 )
        goto LABEL_55;
      result = ExitGames_Client_Photon_StreamBuffer__get_Length(a4, 0);
      v20 = 2;
      v21 = result + 16;
    }
    *(_DWORD *)(a1 + 84) = v21;
    *(_BYTE *)(a1 + 16) = v20;
    return result;
  }
  if ( v17 > 5 )
  {
    if ( v17 == 6 )
    {
      if ( a4 == 0 )
        goto LABEL_55;
      result = ExitGames_Client_Photon_StreamBuffer__get_Length(a4, 0);
      v22 = result + 12;
    }
    else
    {
      if ( a4 == 0 )
        goto LABEL_55;
      result = ExitGames_Client_Photon_StreamBuffer__get_Length(a4, 0);
      *(_BYTE *)(a1 + 16) = 0;
      v22 = result + 16;
    }
LABEL_49:
    *(_DWORD *)(a1 + 84) = v22;
    return result;
  }
  if ( v17 == 2 )
  {
    *(_DWORD *)(a1 + 84) = 44;
    result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 32);
    if ( result != 0 )
    {
      v23 = *(_DWORD *)(result + 24);
      v24 = result;
      if ( v23 != 0 )
      {
        *(_BYTE *)(result + 32) = 0;
        if ( v23 != 1 )
        {
          *(_BYTE *)(result + 33) = 0;
          HIDWORD(a10) = 2;
          if ( a2 == 0 )
            goto LABEL_55;
          result = *(_QWORD *)(a2 + 16);
          if ( result == 0 )
            goto LABEL_55;
          MaximumTransferUnit = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(result, 0);
          if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ExitGames_Client_Photon_Protocol_TypeInfo);
          result = ExitGames_Client_Photon_Protocol__Serialize_0(MaximumTransferUnit, v24, (char *)&a10 + 4, 0);
          v26 = *(_DWORD *)(v24 + 24);
          if ( v26 > 4 )
          {
            *(_BYTE *)(v24 + 36) = 0;
            if ( v26 != 5 )
            {
              *(_BYTE *)(v24 + 37) = 0;
              if ( v26 > 6 )
              {
                *(_BYTE *)(v24 + 38) = 0x80;
                if ( v26 != 7 )
                {
                  *(_BYTE *)(v24 + 39) = 0;
                  v27 = *(_QWORD *)(a2 + 16);
                  if ( v27 == 0 )
                    goto LABEL_55;
                  if ( v26 > 0xB )
                  {
                    *(_BYTE *)(v24 + 43) = *(_BYTE *)(v27 + 106);
                    if ( v26 > 0xF )
                    {
                      *(_BYTE *)(v24 + 47) = 0;
                      if ( v26 > 0x13 )
                      {
                        *(_BYTE *)(v24 + 51) = 0;
                        if ( v26 > 0x16 )
                        {
                          *(_BYTE *)(v24 + 54) = 19;
                          if ( v26 != 23 )
                          {
                            *(_BYTE *)(v24 + 55) = -120;
                            if ( v26 > 0x1B )
                            {
                              *(_BYTE *)(v24 + 59) = 2;
                              if ( v26 > 0x1F )
                              {
                                *(_BYTE *)(v24 + 63) = 2;
                                v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
                                ExitGames_Client_Photon_StreamBuffer___ctor_0(v28, v24, 0);
                                *v15 = v28;
                                return ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v15, v28);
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
          }
        }
      }
      result = ((__int64 (*)(void))unk_2D83BE8)();
    }
LABEL_55:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return ExitGames_Client_Photon_NCommandPool__Release(v29, v30);
  }
  if ( v17 != 4 )
    return result;
  *(_DWORD *)(a1 + 84) = 12;
  if ( a2 == 0 )
    goto LABEL_55;
  v18 = *(unsigned __int8 *)(a2 + 64);
  if ( v18 != 3 )
  {
    if ( v18 == 6 )
      v19 = 2;
    else
      v19 = 4;
    *(_BYTE *)(a1 + 16) = 2;
    *(_BYTE *)(a1 + 32) = v19;
  }
  return result;
}


// ===== ExitGames.Client.Photon.NCommand :: public void Reset()
// RVA 0x560F9A8-0x560F9E0
__int64 __fastcall ExitGames_Client_Photon_NCommand__Reset(__int64 result)
{
  *(_WORD *)(result + 16) = 0;
  *(_BYTE *)(result + 18) = 0;
  *(_QWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 20) = 0;
  *(_BYTE *)(result + 32) = 4;
  *(_QWORD *)(result + 36) = 0;
  *(_QWORD *)(result + 52) = 0;
  *(_QWORD *)(result + 44) = 0;
  *(_QWORD *)(result + 57) = 0;
  *(_QWORD *)(result + 76) = 0;
  *(_QWORD *)(result + 68) = 0;
  *(_DWORD *)(result + 84) = 0;
  return result;
}


// ===== ExitGames.Client.Photon.NCommand :: public int CompareTo(NCommand other)
// RVA 0x560F9E0-0x560FA1C
__int64 __fastcall ExitGames_Client_Photon_NCommand__CompareTo(__int64 a1, __int64 a2)
{
  unsigned int v2; // w8

  if ( a2 != 0 )
  {
    v2 = *(_DWORD *)(a1 + 20) - *(_DWORD *)(a2 + 20);
    if ( (*(_BYTE *)(a1 + 16) & 1 | v2) == 0 )
      return (unsigned int)(*(_DWORD *)(a1 + 24) - *(_DWORD *)(a2 + 24));
  }
  else
  {
    return 1;
  }
  return v2;
}


// ===== ExitGames.Client.Photon.NCommand :: public override string ToString()
// RVA 0x560FA1C-0x560FE94
__int64 __fastcall ExitGames_Client_Photon_NCommand__ToString(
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
  int v15; // w9
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 v37; // x21
  __int64 v38; // x0
  __int64 v39; // x21
  __int64 v40; // x0
  __int64 v41; // x19
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (unk_6E3F592 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CMD__1__ack_for_ch__sq__time___0___2___3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CMD__1__ch__sq__usq____0___2___3__r__st_tt_rt__5___4___6___7);
    unk_6E3F592 = 1;
  }
  v15 = *(unsigned __int8 *)(a1 + 17);
  if ( v15 == 16 || v15 == 1 )
  {
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
    BYTE4(a11) = *(_BYTE *)(a1 + 18);
    v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a11 + 4);
    if ( v16 != 0 )
    {
      v18 = v17;
      if ( v17 != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
        if ( v19 == 0 )
          goto LABEL_47;
      }
      if ( *(_DWORD *)(v16 + 24) != 0 )
      {
        *(_QWORD *)(v16 + 32) = v18;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v18);
        BYTE4(a10) = *(_BYTE *)(a1 + 17);
        v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
        v21 = v20;
        if ( v20 != 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
          if ( v19 == 0 )
            goto LABEL_47;
        }
        if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v16 + 40) = v21;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v21);
          HIDWORD(a14) = *(_DWORD *)(a1 + 76);
          v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
          v23 = v22;
          if ( v22 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
            if ( v19 == 0 )
              goto LABEL_47;
          }
          if ( *(_DWORD *)(v16 + 24) > 2u )
          {
            *(_QWORD *)(v16 + 48) = v23;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 48, v23);
            LODWORD(a14) = *(_DWORD *)(a1 + 80);
            v24 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
            v25 = v24;
            if ( v24 != 0 )
            {
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
              if ( v19 == 0 )
                goto LABEL_47;
            }
            if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v16 + 56) = v25;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 56, v25);
              v26 = StringLiteral_CMD__1__ack_for_ch__sq__time___0___2___3__;
              return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v26, v16, 0);
            }
          }
        }
      }
LABEL_46:
      v19 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_47:
      v43 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v19);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v43, 0);
    }
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 8);
    BYTE4(a12) = *(_BYTE *)(a1 + 18);
    v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a12 + 4);
    if ( v16 != 0 )
    {
      v27 = v17;
      if ( v17 != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
        if ( v19 == 0 )
          goto LABEL_47;
      }
      if ( *(_DWORD *)(v16 + 24) != 0 )
      {
        *(_QWORD *)(v16 + 32) = v27;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v27);
        LOBYTE(a12) = *(_BYTE *)(a1 + 17);
        v28 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a12);
        v29 = v28;
        if ( v28 != 0 )
        {
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
          if ( v19 == 0 )
            goto LABEL_47;
        }
        if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v16 + 40) = v29;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v29);
          HIDWORD(a14) = *(_DWORD *)(a1 + 20);
          v30 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
          v31 = v30;
          if ( v30 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v30, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
            if ( v19 == 0 )
              goto LABEL_47;
          }
          if ( *(_DWORD *)(v16 + 24) > 2u )
          {
            *(_QWORD *)(v16 + 48) = v31;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 48, v31);
            LODWORD(a14) = *(_DWORD *)(a1 + 24);
            v32 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
            v33 = v32;
            if ( v32 != 0 )
            {
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
              if ( v19 == 0 )
                goto LABEL_47;
            }
            if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v16 + 56) = v33;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 56, v33);
              HIDWORD(a11) = *(_DWORD *)(a1 + 60);
              v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
              v35 = v34;
              if ( v34 != 0 )
              {
                v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
                if ( v19 == 0 )
                  goto LABEL_47;
              }
              if ( *(_DWORD *)(v16 + 24) > 4u )
              {
                *(_QWORD *)(v16 + 64) = v35;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 64, v35);
                LOBYTE(a11) = *(_BYTE *)(a1 + 64);
                v36 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a11);
                v37 = v36;
                if ( v36 != 0 )
                {
                  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v36, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
                  if ( v19 == 0 )
                    goto LABEL_47;
                }
                if ( *(_DWORD *)(v16 + 24) > 5u )
                {
                  *(_QWORD *)(v16 + 72) = v37;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 72, v37);
                  HIDWORD(a10) = *(_DWORD *)(a1 + 72);
                  v38 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
                  v39 = v38;
                  if ( v38 != 0 )
                  {
                    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                            v38,
                            *(_QWORD *)(*(_QWORD *)v16 + 64LL));
                    if ( v19 == 0 )
                      goto LABEL_47;
                  }
                  if ( *(_DWORD *)(v16 + 24) > 6u )
                  {
                    *(_QWORD *)(v16 + 80) = v39;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 80, v39);
                    LODWORD(a10) = *(_DWORD *)(a1 + 68);
                    v40 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
                    v41 = v40;
                    if ( v40 != 0 )
                    {
                      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                              v40,
                              *(_QWORD *)(*(_QWORD *)v16 + 64LL));
                      if ( v19 == 0 )
                        goto LABEL_47;
                    }
                    if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFF8) != 0 )
                    {
                      *(_QWORD *)(v16 + 88) = v41;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 88, v41);
                      v26 = StringLiteral_CMD__1__ch__sq__usq____0___2___3__r__st_tt_rt__5___4___6___7;
                      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v26, v16, 0);
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_46;
    }
  }
  v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  return ExitGames_Client_Photon_SimulationItem___ctor(v44);
}


