// ===== ExitGames.Client.Photon.EnetPeer :: internal override int get_QueuedIncomingCommandsCount()
// RVA 0x5602FD8-0x560316C
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__get_QueuedIncomingCommandsCount(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x21
  unsigned int v5; // w19
  int v6; // w9
  __int64 v7; // x23
  int v8; // w8
  __int64 v9; // x0
  int v10; // w19

  if ( (unk_6E3F55C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__get_Count__);
    unk_6E3F55C = 1;
  }
  v2 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v3 = *(_QWORD *)(a1 + 400);
  if ( v3 != 0 )
  {
    v4 = 0;
    v5 = 0;
    while ( 1 )
    {
      v6 = *(_DWORD *)(v3 + 24);
      if ( (int)v4 >= v6 )
        break;
      if ( (unsigned int)v4 >= v6 )
        goto LABEL_16;
      v7 = *(_QWORD *)(v3 + 8 * v4 + 32);
      if ( v7 == 0 )
        goto LABEL_15;
      if ( *(_QWORD *)(v7 + 24) == 0 )
      {
        v9 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_14:
        v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
LABEL_15:
        v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
LABEL_16:
        ((void (__fastcall *)(__int64))unk_2D83BE8)(v2);
        ((void (__fastcall *)(__int64))unk_2D83BD8)(a1);
        goto LABEL_17;
      }
      v8 = ((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count)();
      v9 = *(_QWORD *)(v7 + 32);
      v10 = v8 + v5;
      if ( v9 == 0 )
        goto LABEL_14;
      v2 = ((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count)();
      v3 = *(_QWORD *)(a1 + 400);
      v5 = v2 + v10;
      ++v4;
      if ( v3 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_17:
    v5 = 0;
LABEL_11:
    ((void (*)(void))unk_2D83BE0)();
  }
  return v5;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override int get_QueuedOutgoingCommandsCount()
// RVA 0x560316C-0x56033A0
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__get_QueuedOutgoingCommandsCount(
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
        _BYTE *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // x21
  __int64 v19; // x22
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  unsigned __int64 v24; // x23
  unsigned int v25; // w19
  unsigned __int64 v26; // x9
  __int64 v27; // x21
  __int64 v28; // x8
  int v29; // w9
  __int64 v30; // x8
  int v31; // w1
  int v32; // w21
  __int64 v33; // x0
  int v34; // w1
  __int64 v36; // x0
  __int64 v37; // x0

  if ( (unk_6E3F55D & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__get_Count__);
    unk_6E3F55D = 1;
  }
  v21 = *(_QWORD *)(a1 + 400);
  a12 = 0;
  a13 = (char *)&a17 + 4;
  BYTE4(a17) = 0;
  a16 = 0;
  BYTE4(a15) = 0;
  a18 = v21;
  a14 = &a18;
  v22 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v23 = *(_QWORD *)(a1 + 400);
  if ( v23 != 0 )
  {
    v24 = 0;
    v25 = 0;
    while ( 1 )
    {
      v26 = *(unsigned int *)(v23 + 24);
      if ( (__int64)v24 >= (int)v26 )
        break;
      if ( v24 >= v26 )
      {
        ((void (__fastcall *)(__int64))unk_2D83BE8)(v22);
        ((void (__fastcall *)(__int64))unk_2D83BD8)(v18);
        v32 = v31;
        goto LABEL_17;
      }
      BYTE4(a15) = 0;
      a9 = 0;
      a10 = (char *)&a15 + 4;
      v27 = *(_QWORD *)(v23 + 8 * v24 + 32);
      a11 = &a16;
      a16 = v27;
      v22 = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(
              v27,
              (char *)&a15 + 4,
              0);
      if ( v27 != 0 )
      {
        v28 = *(_QWORD *)(v27 + 56);
        if ( v28 != 0 )
        {
          v29 = *(_DWORD *)(v28 + 32);
          v30 = *(_QWORD *)(v27 + 64);
          v25 += v29;
          if ( v30 != 0 )
          {
            v18 = 0;
            v25 += *(_DWORD *)(v30 + 32);
            if ( BYTE4(a15) != 0 )
              v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
            v23 = *(_QWORD *)(a1 + 400);
            ++v24;
            if ( v23 != 0 )
              continue;
          }
        }
      }
      goto LABEL_19;
    }
  }
  else
  {
    v25 = 0;
LABEL_19:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    v32 = v34;
    v19 = v33;
LABEL_17:
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
    if ( v32 != 1 )
      goto LABEL_27;
    a12 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
    ((void (*)(void))__cxa_end_catch)();
  }
  if ( *a13 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a14, 0);
  if ( a12 == 0 )
    return v25;
  v19 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_27:
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a12);
  v36 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
  v37 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v36);
  return ExitGames_Client_Photon_EnetPeer__get_SentReliableCommandsCount(v37);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override int get_SentReliableCommandsCount()
// RVA 0x56033A0-0x56033E8
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__get_SentReliableCommandsCount(__int64 a1)
{
  __int64 v2; // x8
  __int64 v4; // x0

  if ( (unk_6E3F55E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__get_Count__);
    unk_6E3F55E = 1;
  }
  v2 = *(_QWORD *)(a1 + 296);
  if ( v2 != 0 )
    return *(unsigned int *)(v2 + 24);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetPeer__get_sendWindowUpdateRequired(v4);
}


// ===== ExitGames.Client.Photon.EnetPeer :: private bool get_sendWindowUpdateRequired()
// RVA 0x56033E8-0x5603410
bool __fastcall ExitGames_Client_Photon_EnetPeer__get_sendWindowUpdateRequired(__int64 a1)
{
  return (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Threading_Interlocked__CompareExchange)(
                         a1 + 304,
                         1,
                         1,
                         0) == 1;
}


// ===== ExitGames.Client.Photon.EnetPeer :: private void set_sendWindowUpdateRequired(bool value)
// RVA 0x5603410-0x5603438
void ExitGames_Client_Photon_EnetPeer__set_sendWindowUpdateRequired()
{
  JUMPOUT(0x52650C0);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal void .ctor()
// RVA 0x5603438-0x560367C
void __fastcall ExitGames_Client_Photon_EnetPeer___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (unk_6E3F55F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EnetChannel___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EnetPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_NCommand__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NCommandPool_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_NCommand__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_int__TypeInfo);
    unk_6E3F55F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_NCommandPool_TypeInfo);
  ExitGames_Client_Photon_NCommandPool___ctor();
  *(_QWORD *)(a1 + 288) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_NCommand__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_NCommand___ctor__);
  *(_QWORD *)(a1 + 296) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v3);
  v4 = M_int___TypeInfo;
  *(_DWORD *)(a1 + 304) = 0;
  v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v4, 4);
  *(_QWORD *)(a1 + 320) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, v5);
  v6 = M_ExitGames_Client_Photon_EnetChannel___TypeInfo;
  *(_DWORD *)(a1 + 372) = 100;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v6, 0);
  *(_QWORD *)(a1 + 400) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 400, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_int____ctor)(
    v8,
    M_Method_System_Collections_Generic_Queue_int___ctor__);
  *(_QWORD *)(a1 + 408) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 408, v8);
  v9 = M_System_Collections_Generic_Queue_NCommand__TypeInfo;
  *(_QWORD *)(a1 + 416) = 0;
  *(_DWORD *)(a1 + 424) = 0;
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v9);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
    v10,
    M_Method_System_Collections_Generic_Queue_NCommand___ctor__);
  *(_QWORD *)(a1 + 432) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 432, v10);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_PeerBase___ctor(a1);
  v11 = M_ExitGames_Client_Photon_EnetPeer_TypeInfo;
  *(_DWORD *)(a1 + 280) = 12;
  if ( *(_DWORD *)(v11 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_ExitGames_Client_Photon_EnetPeer_TypeInfo;
  }
  *(_QWORD *)(a1 + 232) = **(_QWORD **)(v11 + 184);
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override bool IsTransportEncrypted()
// RVA 0x5603918-0x5603920
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__IsTransportEncrypted(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 392);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override void Reset()
// RVA 0x5603920-0x5603EF4
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__Reset(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _BYTE *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  unsigned __int64 v18; // x23
  unsigned int v19; // w24
  _DWORD *v20; // x25
  __int64 MaximumTransferUnit; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  __int16 v25; // w8
  int v26; // w0
  __int64 v27; // x20
  unsigned int v28; // w0
  __int64 v29; // x0
  __int64 v30; // x10
  __int64 v31; // x9
  __int64 v32; // x8
  __int64 v33; // x9
  _DWORD *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x0
  _DWORD *v37; // x20
  __int64 v38; // x8
  __int64 v39; // x0
  unsigned __int64 v40; // x21
  unsigned __int64 *v41; // x22
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x21
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x8
  int v49; // w2
  int v50; // w9
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x20
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x20
  int v60; // w1
  __int64 v61; // x0
  __int64 v62; // x0

  if ( (unk_6E3F560 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EnetChannel___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EnetChannel_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo);
    unk_6E3F560 = 1;
  }
  a18 = 0;
  BYTE4(a16) = 0;
  a15 = 0;
  BYTE4(a14) = 0;
  a13 = 0;
  BYTE4(a12) = 0;
  MaximumTransferUnit = ExitGames_Client_Photon_PeerBase__Reset(a1);
  v23 = *(_QWORD *)(a1 + 16);
  if ( v23 == 0 )
    goto LABEL_64;
  if ( *(_QWORD *)(v23 + 240) != 0 && *(_BYTE *)(a1 + 32) == 0 )
  {
    MaximumTransferUnit = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 648LL))(a1);
    v23 = *(_QWORD *)(a1 + 16);
    if ( v23 == 0 )
      goto LABEL_64;
  }
  if ( *(_QWORD *)(v23 + 256) != 0 )
    *(_BYTE *)(a1 + 221) = 1;
  v24 = M_ExitGames_Client_Photon_SupportClass_ThreadSafeRandom_TypeInfo;
  if ( *(_BYTE *)(v23 + 104) != 0 )
    v25 = -2;
  else
    v25 = -1;
  *(_WORD *)(a1 + 104) = v25;
  if ( *(_DWORD *)(v24 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = ExitGames_Client_Photon_SupportClass_ThreadSafeRandom__Next(0);
  v27 = *(_QWORD *)(a1 + 344);
  *(_DWORD *)(a1 + 376) = v26;
  if ( v27 == 0 )
    goto LABEL_17;
  MaximumTransferUnit = *(_QWORD *)(a1 + 16);
  if ( MaximumTransferUnit == 0 )
    goto LABEL_64;
  MaximumTransferUnit = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(MaximumTransferUnit, 0);
  if ( (_DWORD)MaximumTransferUnit != *(_DWORD *)(v27 + 24) )
  {
LABEL_17:
    MaximumTransferUnit = *(_QWORD *)(a1 + 16);
    if ( MaximumTransferUnit == 0 )
      goto LABEL_64;
    v28 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(MaximumTransferUnit, 0);
    v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, v28);
    *(_QWORD *)(a1 + 344) = v29;
    MaximumTransferUnit = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 344, v29);
  }
  v30 = *(_QWORD *)(a1 + 320);
  *(_BYTE *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 380) = 0;
  *(_DWORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 328) = 0;
  if ( v30 == 0 )
    goto LABEL_64;
  v31 = *(_QWORD *)(v30 + 24);
  if ( (int)v31 >= 1 )
  {
    v32 = (unsigned int)v31 & ~((int)v31 >> 31);
    v33 = (unsigned int)*(_QWORD *)(v30 + 24);
    v34 = (_DWORD *)(v30 + 32);
    do
    {
      if ( v33 == 0 )
        goto LABEL_62;
      --v32;
      --v33;
      *v34++ = 0;
    }
    while ( v32 != 0 );
  }
  v35 = *(_QWORD *)(a1 + 400);
  BYTE4(a16) = 0;
  a9 = 0;
  a10 = (char *)&a16 + 4;
  a18 = v35;
  a11 = &a18;
  v36 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v37 = *(_DWORD **)(a1 + 400);
  if ( v37 == nullptr )
    goto LABEL_66;
  v38 = *(_QWORD *)(a1 + 16);
  if ( v38 == 0 )
    goto LABEL_67;
  if ( *(unsigned __int8 *)(v38 + 106) + 1 == v37[6] )
  {
LABEL_29:
    v20 = v37 + 8;
    v40 = 0;
    v41 = (unsigned __int64 *)(v37 + 8);
    while ( 1 )
    {
      v18 = *(unsigned __int8 *)(v38 + 106);
      v19 = *(_DWORD *)(a1 + 372);
      v42 = M_ExitGames_Client_Photon_EnetChannel_TypeInfo;
      if ( v40 >= v18 )
        goto LABEL_37;
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_EnetChannel_TypeInfo);
      ExitGames_Client_Photon_EnetChannel___ctor(v18, v40, v19);
      if ( v37 == nullptr )
      {
        v43 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_59:
        v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v43);
        goto LABEL_60;
      }
      if ( v18 != 0 )
      {
        v43 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v37 + 64LL));
        if ( v43 == 0 )
          goto LABEL_63;
      }
      if ( (unsigned int)v40 >= v37[6] )
        goto LABEL_59;
      *v41 = v18;
      v39 = ((__int64 (__fastcall *)(unsigned __int64 *, unsigned __int64))unk_2D838E4)(v41, v18);
      v38 = *(_QWORD *)(a1 + 16);
      ++v40;
      ++v41;
      if ( v38 == 0 )
        goto LABEL_36;
    }
  }
  v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_ExitGames_Client_Photon_EnetChannel___TypeInfo);
  v38 = *(_QWORD *)(a1 + 16);
  if ( v38 != 0 )
  {
    v37 = (_DWORD *)v39;
    goto LABEL_29;
  }
LABEL_36:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_37:
  v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v42);
  ExitGames_Client_Photon_EnetChannel___ctor(v44, 255, v19);
  if ( v37 == nullptr )
    goto LABEL_69;
  if ( v44 != 0 )
  {
    v45 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v44, *(_QWORD *)(*(_QWORD *)v37 + 64LL));
    if ( v45 == 0 )
      goto LABEL_71;
  }
  if ( (unsigned int)v18 >= v37[6] )
    goto LABEL_70;
  *(_QWORD *)&v37[2 * v18 + 8] = v44;
  ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(&v20[2 * v18], v44);
  *(_QWORD *)(a1 + 400) = v37;
  ((void (__fastcall *)(__int64, _DWORD *))unk_2D838E4)(a1 + 400, v37);
  while ( 1 )
  {
    if ( *a10 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( a9 == 0 )
    {
      v46 = *(_QWORD *)(a1 + 296);
      BYTE4(a14) = 0;
      a9 = 0;
      a10 = (char *)&a14 + 4;
      a15 = v46;
      a11 = &a15;
      v47 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
      v48 = *(_QWORD *)(a1 + 296);
      if ( v48 == 0 )
        goto LABEL_68;
      v49 = *(_DWORD *)(v48 + 24);
      v50 = *(_DWORD *)(v48 + 28) + 1;
      *(_DWORD *)(v48 + 24) = 0;
      *(_DWORD *)(v48 + 28) = v50;
      if ( v49 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v48 + 16), 0);
      if ( BYTE4(a14) != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
      v51 = *(_QWORD *)(a1 + 432);
      BYTE4(a12) = 0;
      a9 = 0;
      a10 = (char *)&a12 + 4;
      a13 = v51;
      a11 = &a13;
      ((void (*)(void))System_Threading_Monitor__Enter_0)();
      while ( 1 )
      {
        v52 = *(_QWORD *)(a1 + 432);
        if ( v52 == 0 )
          break;
        if ( *(int *)(v52 + 32) <= 0 )
        {
          if ( BYTE4(a12) != 0 )
            ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
          v54 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
          ExitGames_Client_Photon_StreamBuffer___ctor(v54, 0, 0);
          *(_QWORD *)(a1 + 312) = v54;
          return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 312, v54);
        }
        v53 = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Dequeue)();
        if ( v53 == 0 )
          goto LABEL_61;
        ExitGames_Client_Photon_NCommand__Release();
      }
LABEL_60:
      v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52);
LABEL_61:
      MaximumTransferUnit = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
LABEL_62:
      v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(MaximumTransferUnit);
LABEL_63:
      v56 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v43);
      MaximumTransferUnit = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v56, 0);
LABEL_64:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(MaximumTransferUnit);
    }
    v36 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_66:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
LABEL_67:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
LABEL_68:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_69:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_70:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v45);
LABEL_71:
    v57 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v45);
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v57, 0);
    v59 = v58;
    if ( v60 != 1 )
      break;
    a9 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v58);
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v61 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v59);
  v62 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v61);
  return ExitGames_Client_Photon_PeerBase__Reset(v62);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal void ApplyRandomizedSequenceNumbers()
// RVA 0x5604248-0x5604400
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__ApplyRandomizedSequenceNumbers(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x19
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x11
  __int64 v18; // x10
  __int64 v19; // x9
  __int64 v20; // x8
  __int64 v21; // x10
  __int64 v22; // x11
  __int64 v23; // x12
  __int64 v24; // x13
  signed int v25; // w15
  int v26; // w14
  _DWORD *v27; // x12
  int v28; // w13
  int v29; // w16
  int v30; // w17
  int v31; // w15
  int v32; // w14
  _BYTE *i; // x8
  __int64 v34; // x0
  __int64 v35; // x19
  int v36; // w1
  __int64 v37; // x0
  __int64 v38; // x0

  v15 = *(_QWORD *)(result + 16);
  a14 = 0;
  BYTE4(a13) = 0;
  if ( v15 == 0 )
    goto LABEL_27;
  if ( *(_BYTE *)(v15 + 141) != 0 )
  {
    v14 = result;
    v16 = *(_QWORD *)(result + 400);
    a10 = 0;
    a11 = (char *)&a13 + 4;
    BYTE4(a13) = 0;
    a14 = v16;
    a12 = &a14;
    result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
    v17 = *(_QWORD *)(v14 + 400);
    if ( v17 == 0 )
      goto LABEL_29;
    v18 = *(_QWORD *)(v17 + 24);
    if ( (int)v18 >= 1 )
    {
      v19 = (unsigned int)v18 & ~((int)v18 >> 31);
      v20 = 0;
      v21 = (unsigned int)*(_QWORD *)(v17 + 24);
      v22 = v17 + 32;
      while ( v21 != v20 )
      {
        v23 = *(_QWORD *)(v14 + 16);
        if ( v23 == 0 )
          goto LABEL_22;
        v24 = *(_QWORD *)(v23 + 144);
        if ( v24 == 0 )
          goto LABEL_23;
        v25 = *(_DWORD *)(v24 + 24);
        if ( (int)v20 % v25 >= (unsigned int)v25 )
          goto LABEL_24;
        v26 = *(unsigned __int8 *)(v23 + 152);
        v27 = *(_DWORD **)(v22 + 8 * v20);
        v28 = *(unsigned __int8 *)(v24 + (int)v20 % v25 + 32);
        if ( v26 != 0 )
        {
          if ( v27 == nullptr )
            goto LABEL_25;
          v29 = v27[26];
          v30 = v27[22];
          v31 = v27[20] + v28;
          v27[18] += v28;
          v32 = v29 + v28;
          v28 += v30;
          v27[20] = v31;
          v27[26] = v32;
        }
        else
        {
          if ( v27 == nullptr )
            goto LABEL_26;
          v27[18] = v28;
          v27[20] = v28;
          v27[26] = v28;
        }
        ++v20;
        v27[22] = v28;
        if ( v19 == v20 )
          goto LABEL_16;
      }
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_22:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_23:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_24:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_25:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_26:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_27:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
      goto LABEL_28;
    }
LABEL_16:
    v14 = 0;
    for ( i = (char *)&a13 + 4; ; i = a11 )
    {
      if ( *i != 0 )
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      if ( v14 == 0 )
        break;
LABEL_28:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v14);
LABEL_29:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      v35 = v34;
      if ( v36 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
        v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
        v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
        return ExitGames_Client_Photon_EnetPeer__GetChannel(v38);
      }
      v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
      a10 = v14;
      result = ((__int64 (*)(void))__cxa_end_catch)();
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: private EnetChannel GetChannel(byte channelNumber)
// RVA 0x5604400-0x5604458
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__GetChannel(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 400);
  if ( a2 != 0xFF )
  {
    if ( v2 != 0 )
    {
      if ( *(_DWORD *)(v2 + 24) > (unsigned int)a2 )
      {
        v3 = a2;
        return *(_QWORD *)(v2 + 8 * v3 + 32);
      }
      goto LABEL_10;
    }
LABEL_9:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_10;
  }
  if ( v2 == 0 )
    goto LABEL_9;
  if ( *(_DWORD *)(v2 + 24) != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24) - 1;
    return *(_QWORD *)(v2 + 8 * v3 + 32);
  }
LABEL_10:
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return ExitGames_Client_Photon_EnetPeer__Connect(v5);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override bool Connect(string ipport, string proxyServerAddress, string appID, object photonToken)
// RVA 0x5604458-0x56044D8
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__Connect(__int64 a1)
{
  __int64 v2; // x0
  char v3; // w20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x8
  int v7; // w10
  __int64 v9; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 376LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 384LL));
    if ( (v3 & 1) == 0 )
      return v3 & 1;
    v4 = *(_QWORD *)(a1 + 16);
    if ( v4 != 0 )
    {
      if ( (ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v4, 0) & 1) == 0 )
      {
LABEL_8:
        *(_BYTE *)(a1 + 64) = 1;
        return v3 & 1;
      }
      v5 = *(_QWORD *)(a1 + 16);
      if ( v5 != 0 )
      {
        v6 = *(_QWORD *)(v5 + 168);
        if ( v6 != 0 )
        {
          v7 = *(_DWORD *)(v6 + 32) + 1;
          *(_DWORD *)(v6 + 56) += 44;
          *(_DWORD *)(v6 + 32) = v7;
          goto LABEL_8;
        }
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PeerBase__get_TrafficStatsEnabled(v9);
}


// ===== ExitGames.Client.Photon.EnetPeer :: public override void OnConnect()
// RVA 0x5604508-0x5604540
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__OnConnect(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 288);
  if ( v2 != 0 )
  {
    v3 = ExitGames_Client_Photon_NCommandPool__Acquire_0(v2);
    return ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(a1, v3);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_NCommandPool__Acquire_0(v5);
  }
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal void QueueOutgoingReliableCommand(NCommand command)
// RVA 0x5604708-0x5604874
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 Channel; // x20
  __int64 v17; // x0
  int v18; // w8
  __int64 v19; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E3F571 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Enqueue__);
    unk_6E3F571 = 1;
  }
  a14 = 0;
  BYTE4(a13) = 0;
  if ( a2 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_20;
  }
  Channel = ExitGames_Client_Photon_EnetPeer__GetChannel(a1, *(_BYTE *)(a2 + 18));
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = Channel;
  a12 = &a14;
  v17 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( *(_DWORD *)(a2 + 20) == 0 )
    goto LABEL_7;
  if ( Channel == 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_7:
    if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
    {
      if ( Channel == 0 )
        goto LABEL_23;
      v18 = *(_DWORD *)(Channel + 88) + 1;
      *(_DWORD *)(Channel + 88) = v18;
    }
    else
    {
      if ( Channel == 0 )
        goto LABEL_22;
      v18 = *(_DWORD *)(Channel + 80) + 1;
      *(_DWORD *)(Channel + 80) = v18;
    }
    *(_DWORD *)(a2 + 20) = v18;
  }
  v19 = *(_QWORD *)(Channel + 56);
  if ( v19 == 0 )
    goto LABEL_21;
  result = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Enqueue)();
  a2 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a2 == 0 )
      break;
LABEL_20:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
LABEL_21:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_22:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_23:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    v23 = v22;
    if ( v24 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
      return ExitGames_Client_Photon_EnetPeer__Disconnect(v26);
    }
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = a2;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override void Disconnect()
// RVA 0x5604874-0x5604C0C
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__Disconnect(
        __int64 result,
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
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // x19
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x8
  int v22; // w2
  int v23; // w9
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x20
  int v34; // w8
  __int64 v35; // x21
  __int64 v36; // x0
  __int64 TrafficStatsEnabled; // x0
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 v44; // x8
  __int64 v45; // x0
  _BYTE *i; // x8
  __int64 v47; // x0
  __int64 v48; // x20
  int v49; // w1
  __int64 v50; // x0
  __int64 v51; // x0

  v18 = result;
  if ( (unk_6E3F561 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__Clear__);
    unk_6E3F561 = 1;
  }
  v19 = *(unsigned __int8 *)(v18 + 64);
  a18 = 0;
  BYTE4(a16) = 0;
  a15 = 0;
  BYTE4(a14) = 0;
  a13 = 0;
  BYTE4(a12) = 0;
  if ( (v19 | 4) != 4 )
  {
    if ( *(_QWORD *)(v18 + 296) != 0 )
    {
      a18 = *(_QWORD *)(v18 + 296);
      a9 = 0;
      a10 = (char *)&a16 + 4;
      BYTE4(a16) = 0;
      a11 = &a18;
      v20 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
      v21 = *(_QWORD *)(v18 + 296);
      if ( v21 == 0 )
        goto LABEL_38;
      v22 = *(_DWORD *)(v21 + 24);
      v23 = *(_DWORD *)(v21 + 28) + 1;
      *(_DWORD *)(v21 + 24) = 0;
      *(_DWORD *)(v21 + 28) = v23;
      if ( v22 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v21 + 16), 0);
      if ( BYTE4(a16) != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    }
    v24 = *(_QWORD *)(v18 + 400);
    BYTE4(a14) = 0;
    a9 = 0;
    a10 = (char *)&a14 + 4;
    a15 = v24;
    a11 = &a15;
    v25 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
    v33 = *(_QWORD *)(v18 + 400);
    if ( v33 == 0 )
      goto LABEL_37;
    v34 = *(_DWORD *)(v33 + 24);
    if ( v34 >= 1 )
    {
      v35 = 0;
      while ( 1 )
      {
        if ( (unsigned int)v35 >= v34 )
          goto LABEL_34;
        v36 = *(_QWORD *)(v33 + 32 + 8 * v35);
        if ( v36 == 0 )
          break;
        v25 = ExitGames_Client_Photon_EnetChannel__clearAll(v36, v26, v27, v28, v29, v30, v31, v32);
        v34 = *(_DWORD *)(v33 + 24);
        if ( (int)++v35 >= v34 )
          goto LABEL_16;
      }
      v25 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_34:
      TrafficStatsEnabled = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v25);
      goto LABEL_35;
    }
LABEL_16:
    v33 = 0;
    if ( BYTE4(a14) != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    TrafficStatsEnabled = *(_QWORD *)(v18 + 272);
    if ( TrafficStatsEnabled == 0 )
      goto LABEL_35;
    ExitGames_Client_Photon_NetworkSimulationSet__set_IsSimulationEnabled();
    TrafficStatsEnabled = *(_QWORD *)(v18 + 288);
    if ( TrafficStatsEnabled == 0 )
      goto LABEL_35;
    v33 = ExitGames_Client_Photon_NCommandPool__Acquire_0(TrafficStatsEnabled);
    *(_BYTE *)(v18 + 64) = 4;
    ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(v18, v33, v38, v39, v40, v41, v42, v43);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 568LL))(v18, *(_QWORD *)(*(_QWORD *)v18 + 576LL));
    TrafficStatsEnabled = *(_QWORD *)(v18 + 16);
    if ( TrafficStatsEnabled == 0 )
      goto LABEL_35;
    TrafficStatsEnabled = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(TrafficStatsEnabled, 0);
    if ( (TrafficStatsEnabled & 1) != 0 )
    {
      v44 = *(_QWORD *)(v18 + 16);
      if ( v44 == 0 )
        goto LABEL_35;
      if ( v33 == 0 )
        goto LABEL_35;
      TrafficStatsEnabled = *(_QWORD *)(v44 + 168);
      if ( TrafficStatsEnabled == 0 )
        goto LABEL_35;
      ExitGames_Client_Photon_TrafficStats__CountControlCommand(TrafficStatsEnabled, *(unsigned int *)(v33 + 84), 0);
    }
    TrafficStatsEnabled = *(_QWORD *)(v18 + 272);
    if ( TrafficStatsEnabled == 0
      || (ExitGames_Client_Photon_NetworkSimulationSet__set_IsSimulationEnabled(),
          (TrafficStatsEnabled = *(_QWORD *)(v18 + 40)) == 0) )
    {
LABEL_35:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(TrafficStatsEnabled);
      goto LABEL_36;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)TrafficStatsEnabled + 392LL))(
      TrafficStatsEnabled,
      *(_QWORD *)(*(_QWORD *)TrafficStatsEnabled + 400LL));
    *(_BYTE *)(v18 + 64) = 0;
    ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(v18, 1025);
    v45 = *(_QWORD *)(v18 + 344);
    BYTE4(a12) = 0;
    a9 = 0;
    a10 = (char *)&a12 + 4;
    a13 = v45;
    a11 = &a13;
    result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
    v33 = 0;
    *(_BYTE *)(v18 + 392) = 0;
    for ( i = (char *)&a12 + 4; ; i = a10 )
    {
      if ( *i != 0 )
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
      if ( v33 == 0 )
        break;
LABEL_36:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
LABEL_37:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_38:
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
      v48 = v47;
      if ( v49 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
        v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v48);
        v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
        return ExitGames_Client_Photon_PeerBase__get_NetworkSimulationSettings(v51);
      }
      v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
      a9 = v33;
      result = ((__int64 (*)(void))__cxa_end_catch)();
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override void StopConnection()
// RVA 0x560549C-0x5605570
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__StopConnection(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 *v4; // x19
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3F562 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    unk_6E3F562 = 1;
  }
  result = *(_QWORD *)(a1 + 40);
  if ( result != 0 )
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)result + 392LL))(
               result,
               *(_QWORD *)(*(_QWORD *)result + 400LL));
  v3 = *(_QWORD *)(a1 + 16);
  *(_BYTE *)(a1 + 64) = 0;
  if ( v3 != 0 )
  {
    v4 = *(__int64 **)(v3 + 72);
    if ( v4 != nullptr )
    {
      v5 = *v4;
      v6 = *(unsigned __int16 *)(*v4 + 302);
      if ( *(_WORD *)(*v4 + 302) != 0 )
      {
        v7 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
        while ( *((_QWORD *)v7 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v6;
          v7 += 4;
          if ( v6 == 0 )
            goto LABEL_11;
        }
        v8 = v5 + 16LL * (*v7 + 2) + 312;
      }
      else
      {
LABEL_11:
        v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
               v4,
               M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
               2);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v8)(v4, 1025, *(_QWORD *)(v8 + 8));
    }
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return ExitGames_Client_Photon_PeerBase__get_Listener(v9);
  }
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override void FetchServerTimestamp()
// RVA 0x5605588-0x5605670
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__FetchServerTimestamp(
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
        __int64 a11,
        char a12)
{
  __int64 v12; // x19
  __int64 v13; // x9
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0

  v12 = result;
  if ( (unk_6E3F563 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ConnectionStateValue_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FetchServerTimestamp___was_skipped__as_the_client_is_not_con);
    unk_6E3F563 = 1;
  }
  if ( *(_BYTE *)(v12 + 64) == 3 && *(_BYTE *)(v12 + 220) != 0 )
    return ExitGames_Client_Photon_EnetPeer__CreateAndEnqueueCommand(v12, 12, 0, 255);
  v13 = *(_QWORD *)(v12 + 16);
  if ( v13 != 0 )
  {
    if ( *(unsigned __int8 *)(v13 + 64) >= 3u )
    {
      a12 = *(_BYTE *)(v12 + 64);
      a10 = M_ExitGames_Client_Photon_ConnectionStateValue_TypeInfo;
      a11 = -1;
      v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_FetchServerTimestamp___was_skipped__as_the_client_is_not_con,
              v14,
              0);
      return ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(v12, 3, v15);
    }
  }
  else
  {
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_PeerBase__get_debugOut(v16);
  }
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal bool CreateAndEnqueueCommand(byte commandType, StreamBuffer payload, byte channelNumber)
// RVA 0x5605834-0x5605CF0
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__CreateAndEnqueueCommand(
        __int64 a1,
        char a2,
        __int64 a3,
        unsigned __int8 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 Channel; // x21
  __int64 FragmentLength; // x0
  int v20; // w22
  int Length; // w25
  int *v22; // x8
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x8
  int v32; // w29
  __int64 Buffer; // x23
  int v34; // w24
  int v35; // w28
  int v36; // w27
  int v37; // w29
  __int64 v38; // x0
  __int64 v39; // x0
  _DWORD *v40; // x0
  __int64 v41; // x26
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x0
  __int64 TrafficStatsEnabled; // x0
  __int64 v50; // x8
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x8
  __int64 v54; // x0
  _BYTE *v55; // x8
  __int64 v57; // x0
  __int64 v58; // x20
  int v59; // w1
  __int64 v60; // x0
  __int64 v61; // x0

  if ( (unk_6E3F56A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Value_of_currentFragmentSize_should_not_be_0__Corrected_to_1);
    unk_6E3F56A = 1;
  }
  a14 = 0;
  BYTE4(a13) = 0;
  Channel = ExitGames_Client_Photon_EnetPeer__GetChannel(a1, a4);
  *(_DWORD *)(a1 + 68) = 0;
  FragmentLength = ExitGames_Client_Photon_EnetPeer__GetFragmentLength(a1);
  v20 = FragmentLength;
  if ( (_DWORD)FragmentLength != 0 )
  {
    if ( a3 == 0 )
      goto LABEL_12;
  }
  else
  {
    FragmentLength = ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(
                       a1,
                       2,
                       StringLiteral_Value_of_currentFragmentSize_should_not_be_0__Corrected_to_1);
    v20 = 1000;
    if ( a3 == 0 )
      goto LABEL_12;
  }
  FragmentLength = ExitGames_Client_Photon_StreamBuffer__get_Length(a3, 0);
  if ( (int)FragmentLength > v20 )
  {
    a14 = Channel;
    a10 = 0;
    a11 = (char *)&a13 + 4;
    BYTE4(a13) = 0;
    a12 = &a14;
    ((void (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(Channel, (char *)&a13 + 4, 0);
    Length = ExitGames_Client_Photon_StreamBuffer__get_Length(a3, 0);
    if ( a2 == 11 || a2 == 14 )
    {
      if ( Channel == 0 )
        goto LABEL_66;
      v22 = (int *)(Channel + 88);
    }
    else
    {
      if ( Channel == 0 )
        goto LABEL_67;
      v22 = (int *)(Channel + 80);
    }
    v32 = *v22;
    Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(a3, 0);
    v34 = 0;
    v35 = (v20 + Length - 1) / v20;
    v36 = 0;
    v37 = v32 + 1;
    while ( 1 )
    {
      if ( v34 >= (int)ExitGames_Client_Photon_StreamBuffer__get_Length(a3, 0) )
      {
        a1 = 0;
        v55 = (char *)&a13 + 4;
        goto LABEL_49;
      }
      if ( (int)(ExitGames_Client_Photon_StreamBuffer__get_Length(a3, 0) - v34) < v20 )
        v20 = ExitGames_Client_Photon_StreamBuffer__get_Length(a3, 0) - v34;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v38 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet();
      if ( v38 == 0 )
        break;
      ExitGames_Client_Photon_StreamBuffer__Write(v38, Buffer, (unsigned int)v34, (unsigned int)v20, 0);
      v39 = *(_QWORD *)(a1 + 288);
      if ( v39 == 0 )
        goto LABEL_59;
      v40 = (_DWORD *)ExitGames_Client_Photon_NCommandPool__Acquire_0(v39);
      v41 = (__int64)v40;
      if ( v40 == nullptr )
      {
        v48 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_57:
        v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
        break;
      }
      v40[10] = v35;
      v40[11] = v36;
      v40[9] = v37;
      v40[12] = ExitGames_Client_Photon_StreamBuffer__get_Length(a3, 0);
      *(_DWORD *)(v41 + 52) = v34;
      ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(a1, v41, v42, v43, v44, v45, v46, v47);
      v48 = *(_QWORD *)(a1 + 16);
      *(_DWORD *)(a1 + 68) += *(_DWORD *)(v41 + 84);
      if ( v48 == 0 )
        goto LABEL_57;
      TrafficStatsEnabled = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v48, 0);
      if ( (TrafficStatsEnabled & 1) != 0 )
      {
        v50 = *(_QWORD *)(a1 + 16);
        if ( v50 == 0 )
          goto LABEL_62;
        v51 = *(_QWORD *)(v50 + 168);
        if ( v51 == 0 )
          goto LABEL_61;
        v52 = ExitGames_Client_Photon_TrafficStats__CountFragmentOpCommand();
        v53 = *(_QWORD *)(a1 + 16);
        if ( v53 == 0 )
          goto LABEL_63;
        v54 = *(_QWORD *)(v53 + 176);
        if ( v54 == 0 )
          goto LABEL_60;
        ((void (*)(void))ExitGames_Client_Photon_TrafficStatsGameLevel__CountOperation)();
      }
      ++v36;
      v34 += v20;
    }
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
LABEL_59:
    v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_60:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_61:
    TrafficStatsEnabled = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v51);
LABEL_62:
    v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(TrafficStatsEnabled);
LABEL_63:
    FragmentLength = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52);
    goto LABEL_64;
  }
LABEL_12:
  if ( Channel != 0 )
  {
    FragmentLength = *(_QWORD *)(a1 + 288);
    if ( FragmentLength != 0 )
    {
      FragmentLength = ExitGames_Client_Photon_NCommandPool__Acquire_0(FragmentLength);
      if ( FragmentLength != 0 )
      {
        a3 = FragmentLength;
        if ( (*(_BYTE *)(FragmentLength + 16) & 1) != 0 )
        {
          ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(
            a1,
            FragmentLength,
            v23,
            v24,
            v25,
            v26,
            v27,
            v28);
          FragmentLength = *(_QWORD *)(a1 + 16);
          *(_DWORD *)(a1 + 68) = *(_DWORD *)(a3 + 84);
          if ( FragmentLength == 0 )
            goto LABEL_64;
          FragmentLength = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(FragmentLength, 0);
          if ( (FragmentLength & 1) == 0 )
            return 1;
          v30 = *(_QWORD *)(a1 + 16);
          if ( v30 == 0 )
            goto LABEL_64;
          FragmentLength = *(_QWORD *)(v30 + 168);
          if ( FragmentLength == 0 )
            goto LABEL_64;
          FragmentLength = ExitGames_Client_Photon_TrafficStats__CountReliableOpCommand(
                             FragmentLength,
                             *(unsigned int *)(a3 + 84),
                             0);
          goto LABEL_26;
        }
        ExitGames_Client_Photon_EnetPeer__QueueOutgoingUnreliableCommand(a1, FragmentLength);
        FragmentLength = *(_QWORD *)(a1 + 16);
        *(_DWORD *)(a1 + 68) = *(_DWORD *)(a3 + 84);
        if ( FragmentLength != 0 )
        {
          FragmentLength = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(FragmentLength, 0);
          if ( (FragmentLength & 1) == 0 )
            return 1;
          v29 = *(_QWORD *)(a1 + 16);
          if ( v29 != 0 )
          {
            FragmentLength = *(_QWORD *)(v29 + 168);
            if ( FragmentLength != 0 )
            {
              FragmentLength = ExitGames_Client_Photon_TrafficStats__CountUnreliableOpCommand(
                                 FragmentLength,
                                 *(unsigned int *)(a3 + 84),
                                 0);
LABEL_26:
              v31 = *(_QWORD *)(a1 + 16);
              if ( v31 != 0 )
              {
                FragmentLength = *(_QWORD *)(v31 + 176);
                if ( FragmentLength != 0 )
                {
                  ExitGames_Client_Photon_TrafficStatsGameLevel__CountOperation(
                    FragmentLength,
                    *(unsigned int *)(a3 + 84),
                    0);
                  return 1;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_64:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(FragmentLength);
  do
  {
    ((void (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_66:
    ((void (*)(void))unk_2D83BE0)();
LABEL_67:
    v57 = ((__int64 (*)(void))unk_2D83BE0)();
    v58 = v57;
    if ( v59 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v60 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v58);
      v61 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v60);
      return ExitGames_Client_Photon_EnetPeer__DispatchIncomingCommands(v61);
    }
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v57);
    a10 = a1;
    ((void (*)(void))__cxa_end_catch)();
    v55 = a11;
LABEL_49:
    if ( *v55 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
  }
  while ( a1 != 0 );
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_PeerBase__MessageBufferPoolPut(a3);
  return 1;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override bool DispatchIncomingCommands()
// RVA 0x5605CF0-0x56066EC
// local variable allocation has failed, the output may be wrong!
__int64 ExitGames_Client_Photon_EnetPeer__DispatchIncomingCommands(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v16; // x21
  unsigned __int64 v17; // x22
  __int64 v18; // x20
  __int64 v20; // x8
  int v21; // w22
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x25
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  int v30; // w9
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  void *v34; // x1
  __int64 v35; // x1
  int v36; // w22
  __int64 v37; // x0
  int v38; // w8
  int v39; // w9
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x0
  unsigned int v43; // w23
  __int64 v44; // x24
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x0
  int v50; // w23
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v55; // x8
  int v56; // w8
  __int64 v57; // x21
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x1
  unsigned int v61; // [xsp+14h] [xbp+14h]
  __int64 v62; // [xsp+30h] [xbp+30h] BYREF
  _BYTE *v63; // [xsp+38h] [xbp+38h]
  __int64 *v64; // [xsp+40h] [xbp+40h]
  __int64 v65; // [xsp+48h] [xbp+48h] BYREF
  gcc_va_list va; // [xsp+50h] [xbp+50h] OVERLAPPED BYREF
  __int64 v67; // [xsp+70h] [xbp+70h]
  __int64 v68; // [xsp+78h] [xbp+78h] BYREF
  __int64 v69; // [xsp+80h] [xbp+80h] BYREF
  __int64 v70; // [xsp+88h] [xbp+88h] BYREF
  __int64 v71; // [xsp+90h] [xbp+90h] BYREF
  __int64 v72; // [xsp+98h] [xbp+98h] BYREF
  __int64 v73; // [xsp+A0h] [xbp+A0h] BYREF
  __int64 v74; // [xsp+A8h] [xbp+A8h]

  v18 = 115601408;
  if ( (unk_6E3F564 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__NCommand__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__NCommand__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__NCommand__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__NCommand__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__TryGetValue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__get_Keys__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_int__Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_int__Enqueue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_int__get_Count__);
    unk_6E3F564 = 1;
  }
  v20 = *(_QWORD *)(a1 + 432);
  v73 = 0;
  v74 = 0;
  BYTE4(v72) = 0;
  v71 = 0;
  BYTE4(v70) = 0;
  v69 = 0;
  BYTE4(v68) = 0;
  v67 = 0;
  va_start(va, a16);
  BYTE4(v65) = 0;
  if ( v20 == 0 )
    goto LABEL_105;
  v21 = *(_DWORD *)(v20 + 32);
  if ( v21 >= 1 )
  {
    do
    {
      v22 = *(_QWORD *)(a1 + 432);
      BYTE4(v72) = 0;
      v62 = 0;
      v63 = (char *)&v72 + 4;
      v73 = v22;
      v64 = &v73;
      ((void (*)(void))System_Threading_Monitor__Enter_0)();
      if ( *(_QWORD *)(a1 + 432) == 0 )
      {
LABEL_80:
        v53 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_118;
      }
      v23 = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Dequeue)();
      if ( BYTE4(v72) != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*v64, 0);
      ExitGames_Client_Photon_EnetPeer__ExecuteCommand(a1, v23);
      --v21;
    }
    while ( v21 != 0 );
  }
  v24 = 0;
  v17 = (unsigned __int64)&M_Method_System_Collections_Generic_Queue_PeerBase_MyAction__Dequeue__;
  while ( 1 )
  {
    v25 = *(_QWORD *)(a1 + 96);
    BYTE4(v70) = 0;
    v62 = 0;
    v63 = (char *)&v70 + 4;
    v71 = v25;
    v64 = &v71;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v26 = *(_QWORD *)(a1 + 96);
    if ( v26 == 0 )
      goto LABEL_80;
    v18 = 0;
    if ( *(int *)(v26 + 32) < 1 )
    {
      v16 = 9;
    }
    else
    {
      v16 = 10;
      v24 = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Dequeue)();
    }
    if ( BYTE4(v70) != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*v64, 0);
    if ( (_DWORD)v16 != 10 )
      break;
    if ( v24 == 0 )
      goto LABEL_105;
    (*(void (__fastcall **)(_QWORD, _QWORD))(v24 + 24))(*(_QWORD *)(v24 + 64), *(_QWORD *)(v24 + 40));
  }
  v27 = *(_QWORD *)(a1 + 400);
  v74 = 0;
  v62 = 0;
  v63 = (char *)&v68 + 4;
  BYTE4(v68) = 0;
  v69 = v27;
  v64 = &v69;
  v28 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v29 = *(_QWORD *)(a1 + 400);
  if ( v29 == 0 )
    goto LABEL_106;
  v17 = 0;
  while ( 1 )
  {
    v30 = *(_DWORD *)(v29 + 24);
    if ( (int)v17 >= v30 )
      goto LABEL_91;
    if ( (unsigned int)v17 >= v30 )
      goto LABEL_109;
    v18 = *(_QWORD *)(v29 + 8LL * (int)v17 + 32);
    if ( v18 == 0 )
      goto LABEL_108;
    v31 = *(_QWORD *)(v18 + 40);
    if ( v31 == 0 )
      goto LABEL_107;
    if ( *(int *)(v31 + 32) > 0 )
    {
      v74 = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Dequeue)();
      goto LABEL_91;
    }
    v32 = *(_QWORD *)(v18 + 32);
    if ( v32 == 0 )
      goto LABEL_110;
    v28 = ((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count)();
    if ( (int)v28 > 0 )
    {
      v33 = *(_QWORD *)(v18 + 32);
      if ( v33 == 0 )
        goto LABEL_112;
      v61 = v17;
      va[0].__gr_top = (void *)((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Keys)();
      va[0].__vr_top = v34;
      *(_QWORD *)&va[0].__gr_offs = ((__int64 (__fastcall *)(void **, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__object___GetEnumerator)(
                                      &va[0].__gr_top,
                                      M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__NCommand__GetEnumerator__);
      v67 = v35;
      v36 = 0x7FFFFFFF;
LABEL_33:
      v16 = (unsigned int)v36;
      while ( (((__int64 (__fastcall *)(int *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__object___MoveNext)(
                 &va[0].__gr_offs,
                 M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__NCommand__MoveNext__)
             & 1) != 0 )
      {
        v36 = ((__int64 (__fastcall *)(int *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__object___get_Current)(
                &va[0].__gr_offs,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__NCommand__get_Current__);
        if ( *(_QWORD *)(v18 + 32) == 0 )
          goto LABEL_80;
        v37 = ((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Item)();
        if ( v36 < *(_DWORD *)(v18 + 76) )
          goto LABEL_39;
        if ( v37 == 0 )
          goto LABEL_80;
        v38 = *(_DWORD *)(v37 + 20);
        v39 = *(_DWORD *)(v18 + 72);
        if ( v38 >= v39 )
        {
          if ( v36 >= (int)v16 )
          {
            v36 = v16;
            goto LABEL_33;
          }
          if ( v38 <= v39 )
            goto LABEL_33;
        }
        else
        {
LABEL_39:
          v40 = *(_QWORD *)(a1 + 16);
          if ( v40 == 0 )
            goto LABEL_117;
          ++*(_DWORD *)(v40 + 264);
          if ( *(_QWORD *)(a1 + 408) == 0 )
            goto LABEL_80;
          ((void (*)(void))System_Collections_Generic_Queue_int___Enqueue)();
        }
      }
      ((void (__fastcall *)(int *, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__object___Dispose)(
        &va[0].__gr_offs,
        M_Method_ExitGames_Client_Photon_NonAllocDictionary_KeyIterator_int__NCommand__Dispose__);
      v17 = *(_QWORD *)(v18 + 32);
      while ( 1 )
      {
        v41 = *(_QWORD *)(a1 + 408);
        if ( v41 == 0 )
        {
          v45 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_103:
          v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_104:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v42);
          goto LABEL_105;
        }
        if ( *(int *)(v41 + 32) <= 0 )
          break;
        v42 = ((__int64 (*)(void))System_Collections_Generic_Queue_int___Dequeue)();
        if ( v17 == 0 )
          goto LABEL_104;
        v43 = v42;
        v44 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Item)(
                v17,
                (unsigned int)v42,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__get_Item__);
        v45 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove)(
                v17,
                v43,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__Remove__);
        if ( v44 == 0 )
          goto LABEL_103;
        ExitGames_Client_Photon_NCommand__Release(v44);
      }
      if ( (_DWORD)v16 == 0x7FFFFFFF )
      {
        v46 = v74;
        v17 = v61;
        if ( v74 == 0 )
          break;
      }
      else
      {
        v47 = *(_QWORD *)(a1 + 16);
        v17 = v61;
        if ( v47 == 0 )
          goto LABEL_114;
        *(_DWORD *)(v47 + 268) = v16 - *(_DWORD *)(v18 + 76);
        v48 = *(_QWORD *)(v18 + 32);
        if ( v48 == 0 )
          goto LABEL_113;
        v46 = ((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Item)();
        v74 = v46;
        if ( v46 == 0 )
          break;
      }
      if ( *(_QWORD *)(v18 + 32) == 0 )
        goto LABEL_116;
      v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove)(
              *(_QWORD *)(v18 + 32),
              *(unsigned int *)(v46 + 24),
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__Remove__);
      if ( v74 != 0 )
      {
        *(_DWORD *)(v18 + 76) = *(_DWORD *)(v74 + 24);
        goto LABEL_91;
      }
      goto LABEL_117;
    }
    if ( v74 == 0 )
      break;
LABEL_76:
    v29 = *(_QWORD *)(a1 + 400);
    v17 = (unsigned int)(v17 + 1);
    if ( v29 == 0 )
      goto LABEL_106;
  }
  v49 = *(_QWORD *)(v18 + 24);
  if ( v49 == 0 )
    goto LABEL_111;
  v28 = ((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Count)();
  if ( (int)v28 < 1 )
    goto LABEL_76;
  va[0].__stack = (void *)v18;
  BYTE4(v65) = 0;
  ((void (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(v18, (char *)&v65 + 4, 0);
  if ( *(_QWORD *)(v18 + 24) == 0 )
    goto LABEL_80;
  v28 = ((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___TryGetValue)();
  if ( v74 != 0 )
  {
    if ( *(_BYTE *)(v74 + 17) == 8 )
    {
      if ( *(int *)(v74 + 56) < 1 )
      {
        v52 = *(_QWORD *)(v18 + 24);
        *(_DWORD *)(v18 + 72) = *(_DWORD *)(v74 + 20) + *(_DWORD *)(v74 + 40) - 1;
        if ( v52 == 0 )
          goto LABEL_80;
        v28 = ((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove)();
        v18 = 0;
      }
      else
      {
        v18 = 0;
        v74 = 0;
      }
      v50 = 36;
    }
    else
    {
      v51 = *(_QWORD *)(v18 + 24);
      *(_DWORD *)(v18 + 72) = *(_DWORD *)(v74 + 20);
      if ( v51 == 0 )
        goto LABEL_80;
      v28 = ((__int64 (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___Remove)();
      v18 = 0;
      v50 = 14;
    }
  }
  else
  {
    v18 = 0;
    v50 = 32;
  }
  if ( BYTE4(v65) != 0 )
    v28 = ((__int64 (__fastcall *)(void *, _QWORD))System_Threading_Monitor__Exit)(va[0].__stack, 0);
  if ( v50 == 32 )
    goto LABEL_76;
  if ( ((1LL << v50) & 0x1000004001LL) != 0 )
LABEL_91:
    v50 = 37;
  LOBYTE(v55) = *v63;
  if ( *v63 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*v64, 0);
  if ( v62 == 0 )
  {
    if ( v50 != 37 )
      return v55 & 1;
    if ( v74 == 0 )
    {
      LOBYTE(v55) = 0;
      return v55 & 1;
    }
    v55 = *(_QWORD *)(v74 + 88);
    if ( v55 == 0 )
      return v55 & 1;
    v56 = *(_DWORD *)(v74 + 84);
    *(_QWORD *)(a1 + 80) = v74;
    v18 = a1 + 80;
    *(_DWORD *)(a1 + 72) = v56;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
    if ( v74 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 632LL))(
        a1,
        *(_QWORD *)(v74 + 88),
        *(_QWORD *)(*(_QWORD *)a1 + 640LL));
      *(_QWORD *)(a1 + 80) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 80, 0);
      if ( v74 != 0 )
      {
        ((void (*)(void))ExitGames_Client_Photon_NCommand__Release)();
        LOBYTE(v55) = 1;
        return v55 & 1;
      }
    }
LABEL_105:
    ((void (*)(void))unk_2D83BE0)();
    ((void (__fastcall *)(__int64))unk_2D83BD8)(v18);
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v16);
LABEL_106:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_107:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_108:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_109:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
LABEL_110:
    v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_111:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_112:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v33);
    ((void (__fastcall *)(unsigned __int64))unk_2D83BD8)(v17);
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
LABEL_113:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_114:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v41);
  }
  ((void (*)(void))unk_2D83BD8)();
LABEL_116:
  v37 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_117:
  v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_118:
  v57 = v53;
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&v62);
  v58 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v57);
  v59 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v58);
  return ExitGames_Client_Photon_EnetPeer__ExecuteCommand(v59, v60);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal void ExecuteCommand(NCommand command)
// RVA 0x56066EC-0x5607478
void __fastcall ExitGames_Client_Photon_EnetPeer__ExecuteCommand(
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
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  int v18; // w25
  __int64 v19; // x21
  unsigned int v22; // w8
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x22
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x1
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x8
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x8
  __int64 v51; // x0
  int v52; // w0
  __int64 v53; // x8
  __int64 v54; // x0
  __int64 v55; // x0
  int v56; // w0
  __int64 v57; // x8
  unsigned int v58; // w8
  int *v59; // x22
  __int64 v60; // x8
  __int64 v61; // x24
  __int64 v62; // x21
  __int64 v63; // x23
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 Channel; // x23
  __int64 v67; // x0
  int v68; // w8
  __int64 v69; // x0
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x8
  __int64 v74; // x0
  int v75; // w8
  __int64 v76; // x0
  _BYTE *v77; // x8
  int v78; // w20
  int v79; // w8
  __int64 v80; // x8
  __int64 v81; // x20
  __int64 v82; // x8
  __int64 v83; // x0
  __int64 v84; // x23
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x8
  __int64 v92; // x23
  __int64 v93; // x9
  int *v94; // x10
  __int64 v95; // x0
  int v96; // w22
  int timeInt; // w0
  __int64 v98; // x0
  unsigned int v99; // w8
  __int64 v100; // x0
  char v101; // w0
  char v102; // w22
  int v103; // w8
  int v104; // w9
  char v105; // w0
  __int64 v106; // x0
  __int64 Buffer; // x0
  _DWORD *v108; // x8
  __int64 v109; // x20
  char v110; // w0
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 v113; // x23
  __int64 v114; // x0
  unsigned int v115; // w24
  unsigned int Length; // w0
  __int64 v117; // x0
  __int64 v118; // x8
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x0
  __int64 v125; // x20
  int v126; // w1
  __int64 v127; // x0
  __int64 v128; // x0

  v19 = 115601408;
  if ( (unk_6E3F574 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ConnectionStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_EnetPeer__ExecuteCommand_b__73_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__reason_byte__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_ACK_for_previously_sent_Disconnect_command_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_fragment_has_bad_size__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__peerConnectionState__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Server_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Measured_lastRoundtripTime_is_suspicious__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RTT_Variance_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__sent_disconnect__PeerId__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__for_command__);
    unk_6E3F574 = 1;
  }
  WORD2(a18) = 0;
  a17 = 0;
  BYTE4(a16) = 0;
  a14 = 0;
  a15 = 0;
  a13 = 0;
  if ( a2 == 0 )
    goto LABEL_171;
  v22 = *(unsigned __int8 *)(a2 + 17);
  if ( v22 <= 3 )
  {
    if ( v22 == 1 )
    {
LABEL_42:
      v49 = *(_QWORD *)(a1 + 16);
      if ( v49 == 0 )
        goto LABEL_187;
      if ( (ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v49, 0) & 1) != 0 )
      {
        v50 = *(_QWORD *)(a1 + 16);
        if ( v50 == 0 )
          goto LABEL_171;
        v51 = *(_QWORD *)(a1 + 192);
        if ( v51 == 0 )
          goto LABEL_171;
        v19 = *(_QWORD *)(v50 + 160);
        v52 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v51, 0);
        if ( v19 == 0 )
          goto LABEL_171;
        *(_DWORD *)(v19 + 60) = v52;
        v53 = *(_QWORD *)(a1 + 16);
        if ( v53 == 0 )
          goto LABEL_171;
        v54 = *(_QWORD *)(v53 + 160);
        if ( v54 == 0 )
          goto LABEL_171;
        ExitGames_Client_Photon_TrafficStats__CountControlCommand(v54, *(unsigned int *)(a2 + 84), 0);
      }
      v55 = *(_QWORD *)(a1 + 192);
      if ( v55 != 0
        && (v56 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                    v55,
                    0),
            v57 = *(_QWORD *)(a1 + 192),
            *(_DWORD *)(a1 + 204) = v56,
            v57 != 0) )
      {
        v58 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v57, 0)
            - *(_DWORD *)(a2 + 80);
        *(_DWORD *)(a1 + 124) = v58;
        v59 = (int *)(a1 + 124);
        if ( v58 >= 0x2711 )
        {
          v60 = *(_QWORD *)(a1 + 16);
          if ( v60 == 0 )
            goto LABEL_171;
          if ( *(unsigned __int8 *)(v60 + 64) >= 3u )
          {
            v61 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 124, 0);
            v62 = StringLiteral__for_command__;
            v63 = StringLiteral_Measured_lastRoundtripTime_is_suspicious__;
            v64 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(
                    a2,
                    *(_QWORD *)(*(_QWORD *)a2 + 368LL));
            v65 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
                    v63,
                    v61,
                    v62,
                    v64,
                    0);
            ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 3, v65);
          }
          *(_DWORD *)(a1 + 124) = 4 * *(_DWORD *)(a1 + 116);
        }
        v19 = ExitGames_Client_Photon_EnetPeer__RemoveSentReliableCommand(
                a1,
                *(unsigned int *)(a2 + 76),
                *(unsigned __int8 *)(a2 + 18),
                *(unsigned __int8 *)(a2 + 17) == 16);
        ExitGames_Client_Photon_NCommand__Release(a2);
        if ( v19 != 0 )
        {
          ExitGames_Client_Photon_NCommand__FreePayload(v19);
          Channel = ExitGames_Client_Photon_EnetPeer__GetChannel(a1, *(_BYTE *)(v19 + 18));
          BYTE4(a16) = 0;
          a10 = 0;
          a11 = (__int64)&a16 + 4;
          a17 = Channel;
          a12 = &a17;
          v67 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
          if ( Channel != 0 )
          {
            v68 = *(_DWORD *)(v19 + 20);
            a2 = 0;
            if ( v68 > *(_DWORD *)(Channel + 104) )
              *(_DWORD *)(Channel + 104) = v68;
            v77 = (char *)&a16 + 4;
            goto LABEL_83;
          }
          goto LABEL_181;
        }
      }
      else
      {
LABEL_187:
        do
        {
          while ( 1 )
          {
            while ( 1 )
            {
LABEL_171:
              ((void (*)(void))unk_2D83BE0)();
LABEL_172:
              ExitGames_Client_Photon_StreamBuffer__SetLength(a1, (int)v108[12], 0);
              v117 = a15;
              if ( a15 != 0 )
              {
                *(_QWORD *)(a15 + 88) = a1;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v117 + 88, a1);
                v118 = a15;
                if ( a15 != 0 )
                  break;
              }
            }
            *(_DWORD *)(a15 + 84) = *(_DWORD *)(a15 + 48) + 12 * *(_DWORD *)(a15 + 40);
            if ( v18 != 8 )
              break;
            v119 = *(_QWORD *)(v19 + 24);
            if ( v119 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___Add)(
                v119,
                *(unsigned int *)(v118 + 36),
                v118,
                M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__Add__);
              return;
            }
          }
          v120 = *(_QWORD *)(v19 + 40);
        }
        while ( v120 == 0 );
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Queue_object___Enqueue)(
          v120,
          v118,
          M_Method_System_Collections_Generic_Queue_NCommand__Enqueue__);
      }
      return;
    }
    if ( v22 != 2 )
    {
      if ( v22 != 3 )
        return;
      v26 = *(_QWORD *)(a1 + 16);
      if ( v26 == 0 )
        goto LABEL_171;
      if ( (ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v26, 0) & 1) != 0 )
      {
        v27 = *(_QWORD *)(a1 + 16);
        if ( v27 == 0 )
          goto LABEL_171;
        v28 = *(_QWORD *)(v27 + 160);
        if ( v28 == 0 )
          goto LABEL_171;
        ExitGames_Client_Photon_TrafficStats__CountControlCommand(v28, *(unsigned int *)(a2 + 84), 0);
      }
      if ( *(_BYTE *)(a1 + 64) == 1 )
      {
        v19 = ExitGames_Client_Photon_PeerBase__WriteInitRequest(a1);
        v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StreamBuffer_TypeInfo);
        ExitGames_Client_Photon_StreamBuffer___ctor_0(v29, v19, 0);
        ExitGames_Client_Photon_EnetPeer__CreateAndEnqueueCommand(a1, 6, v29, 0, v30, v31, v32, v33);
        v41 = *(_QWORD *)(a1 + 16);
        if ( v41 == 0 )
          goto LABEL_171;
        if ( *(_BYTE *)(v41 + 141) != 0 )
          ExitGames_Client_Photon_EnetPeer__ApplyRandomizedSequenceNumbers(a1, v34, v35, v36, v37, v38, v39, v40);
        *(_BYTE *)(a1 + 64) = 3;
      }
LABEL_81:
      ExitGames_Client_Photon_NCommand__Release(a2);
      return;
    }
LABEL_63:
    v69 = *(_QWORD *)(a1 + 16);
    if ( v69 == 0 )
      goto LABEL_171;
    if ( (ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v69, 0) & 1) != 0 )
    {
      v70 = *(_QWORD *)(a1 + 16);
      if ( v70 == 0 )
        goto LABEL_171;
      v71 = *(_QWORD *)(v70 + 160);
      if ( v71 == 0 )
        goto LABEL_171;
      ExitGames_Client_Photon_TrafficStats__CountControlCommand(v71, *(unsigned int *)(a2 + 84), 0);
    }
    goto LABEL_81;
  }
  if ( v22 > 0x10 )
  {
LABEL_61:
    if ( v22 == 4 )
    {
      v72 = *(_QWORD *)(a1 + 16);
      if ( v72 == 0 )
        goto LABEL_171;
      if ( (ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v72, 0) & 1) != 0 )
      {
        v73 = *(_QWORD *)(a1 + 16);
        if ( v73 == 0 )
          goto LABEL_171;
        v74 = *(_QWORD *)(v73 + 160);
        if ( v74 == 0 )
          goto LABEL_171;
        ExitGames_Client_Photon_TrafficStats__CountControlCommand(v74, *(unsigned int *)(a2 + 84), 0);
      }
      v75 = *(unsigned __int8 *)(a2 + 32);
      switch ( v75 )
      {
        case 1:
          v19 = 1043;
          break;
        case 2:
          v19 = 1041;
          break;
        case 3:
          v19 = 1042;
          break;
        default:
          v19 = 1044;
          break;
      }
      v82 = *(_QWORD *)(a1 + 16);
      if ( v82 == 0 )
        goto LABEL_171;
      if ( *(unsigned __int8 *)(v82 + 64) >= 3u )
      {
        v59 = *(int **)(v82 + 72);
        v83 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 12);
        if ( v83 == 0 )
          goto LABEL_171;
        v84 = v83;
        if ( *(_DWORD *)(v83 + 24) == 0 )
          goto LABEL_179;
        *(_QWORD *)(v83 + 32) = StringLiteral_Server_;
        v18 = v83 + 32;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v83 + 32);
        if ( (*(_DWORD *)(v84 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_179;
        *(_QWORD *)(v84 + 40) = *(_QWORD *)(a1 + 48);
        v18 = v84 + 40;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v84 + 40);
        if ( *(_DWORD *)(v84 + 24) <= 2u )
          goto LABEL_179;
        *(_QWORD *)(v84 + 48) = StringLiteral__sent_disconnect__PeerId__;
        v18 = v84 + 48;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v84 + 48);
        WORD2(a18) = *(_WORD *)(a1 + 104);
        v85 = ((__int64 (__fastcall *)(char *, _QWORD))System_UInt16__ToString)((char *)&a18 + 4, 0);
        if ( (*(_DWORD *)(v84 + 24) & 0xFFFFFFFC) == 0 )
          goto LABEL_179;
        *(_QWORD *)(v84 + 56) = v85;
        v18 = v84 + 56;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v84 + 56, v85);
        if ( *(_DWORD *)(v84 + 24) <= 4u )
          goto LABEL_179;
        *(_QWORD *)(v84 + 64) = StringLiteral__RTT_Variance_;
        v18 = v84 + 64;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v84 + 64);
        v86 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 116, 0);
        if ( *(_DWORD *)(v84 + 24) <= 5u )
          goto LABEL_179;
        *(_QWORD *)(v84 + 72) = v86;
        v18 = v84 + 72;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v84 + 72, v86);
        if ( *(_DWORD *)(v84 + 24) <= 6u )
          goto LABEL_179;
        *(_QWORD *)(v84 + 80) = StringLiteral___45;
        v18 = v84 + 80;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v84 + 80);
        v87 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 120, 0);
        if ( (*(_DWORD *)(v84 + 24) & 0xFFFFFFF8) == 0 )
          goto LABEL_179;
        *(_QWORD *)(v84 + 88) = v87;
        v18 = v84 + 88;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v84 + 88, v87);
        if ( *(_DWORD *)(v84 + 24) <= 8u )
          goto LABEL_179;
        *(_QWORD *)(v84 + 96) = StringLiteral__reason_byte__;
        v18 = v84 + 96;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v84 + 96);
        v88 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a2 + 32, 0);
        if ( *(_DWORD *)(v84 + 24) <= 9u )
          goto LABEL_179;
        *(_QWORD *)(v84 + 104) = v88;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v84 + 104, v88);
        if ( *(_DWORD *)(v84 + 24) <= 0xAu
          || (*(_QWORD *)(v84 + 112) = StringLiteral__peerConnectionState__,
              ((void (__fastcall *)(__int64))unk_2D838E4)(v84 + 112),
              LOBYTE(a12) = *(_BYTE *)(a1 + 64),
              a10 = M_ExitGames_Client_Photon_ConnectionStateValue_TypeInfo,
              a11 = -1,
              v89 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0),
              *(_DWORD *)(v84 + 24) <= 0xBu) )
        {
LABEL_179:
          ((void (*)(void))unk_2D83BE8)();
          goto LABEL_180;
        }
        *(_QWORD *)(v84 + 120) = v89;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v84 + 120);
        v90 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v84, 0);
        if ( v59 == nullptr )
          goto LABEL_171;
        v91 = *(_QWORD *)v59;
        v92 = v90;
        v93 = *(unsigned __int16 *)(*(_QWORD *)v59 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v59 + 302LL) != 0 )
        {
          v94 = (int *)(*(_QWORD *)(v91 + 176) + 8LL);
          while ( *((_QWORD *)v94 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v93;
            v94 += 4;
            if ( v93 == 0 )
              goto LABEL_120;
          }
          v95 = v91 + 16LL * *v94 + 312;
        }
        else
        {
LABEL_120:
          v95 = ((__int64 (__fastcall *)(int *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v59,
                  M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(int *, __int64, __int64, _QWORD))v95)(v59, 3, v92, *(_QWORD *)(v95 + 8));
      }
      if ( (*(unsigned __int8 *)(a1 + 64) | 4) != 4 )
      {
        ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(a1, (unsigned int)v19);
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 488LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 496LL));
      }
LABEL_130:
      v98 = a2;
LABEL_131:
      ExitGames_Client_Photon_NCommand__Release(v98);
      return;
    }
    if ( v22 != 5 )
      return;
    goto LABEL_63;
  }
  if ( ((1 << v22) & 0x48C0) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 16);
    if ( v23 == 0 )
      goto LABEL_171;
    if ( (ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v23, 0) & 1) != 0 )
    {
      v24 = *(_QWORD *)(a1 + 16);
      if ( (*(_BYTE *)(a2 + 16) & 1) != 0 )
      {
        if ( v24 == 0 )
          goto LABEL_171;
        v76 = *(_QWORD *)(v24 + 160);
        if ( v76 == 0 )
          goto LABEL_171;
        ExitGames_Client_Photon_TrafficStats__CountReliableOpCommand(v76, *(unsigned int *)(a2 + 84), 0);
      }
      else
      {
        if ( v24 == 0 )
          goto LABEL_171;
        v25 = *(_QWORD *)(v24 + 160);
        if ( v25 == 0 )
          goto LABEL_171;
        ExitGames_Client_Photon_TrafficStats__CountUnreliableOpCommand(v25, *(unsigned int *)(a2 + 84), 0);
      }
    }
    if ( *(_BYTE *)(a1 + 64) != 3 || (ExitGames_Client_Photon_EnetPeer__QueueIncomingCommand(a1, a2) & 1) == 0 )
      goto LABEL_81;
    return;
  }
  if ( ((1 << v22) & 0x8100) == 0 )
  {
    if ( v22 == 16 )
      goto LABEL_42;
    goto LABEL_61;
  }
  if ( *(_BYTE *)(a1 + 64) != 3 )
    goto LABEL_81;
  v42 = *(_QWORD *)(a1 + 16);
  if ( v42 == 0 )
    goto LABEL_171;
  if ( (ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v42, 0) & 1) != 0 )
  {
    v43 = *(_QWORD *)(a1 + 16);
    if ( v43 == 0 )
      goto LABEL_171;
    v44 = *(_QWORD *)(v43 + 160);
    if ( v44 == 0 )
      goto LABEL_171;
    ExitGames_Client_Photon_TrafficStats__CountFragmentOpCommand(v44, *(unsigned int *)(a2 + 84), 0);
  }
  if ( *(_DWORD *)(a2 + 44) > *(_DWORD *)(a2 + 40) )
    goto LABEL_37;
  v19 = *(unsigned int *)(a2 + 52);
  if ( (int)v19 >= *(_DWORD *)(a2 + 48) )
    goto LABEL_37;
  v45 = *(_QWORD *)(a2 + 88);
  if ( v45 == 0 )
    goto LABEL_171;
  if ( (signed int)(ExitGames_Client_Photon_StreamBuffer__get_Length(v45, 0) + v19) > *(_DWORD *)(a2 + 48) )
  {
LABEL_37:
    v46 = *(_QWORD *)(a1 + 16);
    if ( v46 == 0 )
      goto LABEL_171;
    if ( *(_BYTE *)(v46 + 64) != 0 )
    {
      a1 = *(_QWORD *)(v46 + 72);
      v19 = StringLiteral_Received_fragment_has_bad_size__;
      v47 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
      v48 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v19, v47, 0);
      if ( a1 == 0 )
        goto LABEL_171;
      ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64, __int64))unk_299E980)(
        0,
        M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
        a1,
        1,
        v48);
    }
    goto LABEL_81;
  }
  v18 = *(unsigned __int8 *)(a2 + 17);
  v100 = ExitGames_Client_Photon_EnetPeer__GetChannel(a1, *(_BYTE *)(a2 + 18));
  a15 = 0;
  if ( v100 == 0 )
    goto LABEL_171;
  v19 = v100;
  ExitGames_Client_Photon_EnetChannel__TryGetFragment(v100, *(unsigned int *)(a2 + 36), v18 == 8);
  v102 = v101;
  if ( (v101 & 1) != 0 )
  {
    if ( a15 == 0 )
      goto LABEL_171;
    if ( *(int *)(a15 + 56) <= 0 )
      goto LABEL_130;
  }
  if ( (ExitGames_Client_Photon_EnetPeer__QueueIncomingCommand(a1, a2) & 1) == 0 )
    goto LABEL_130;
  v103 = *(_DWORD *)(a2 + 20);
  if ( v103 == *(_DWORD *)(a2 + 36) )
  {
    v104 = *(_DWORD *)(a2 + 56);
    a1 = (unsigned int)(v103 + 1);
    a14 = 0;
    a15 = a2;
    *(_DWORD *)(a2 + 56) = v104 - 1;
    while ( *(int *)(a2 + 56) >= 1 && (int)a1 < *(_DWORD *)(a2 + 40) + *(_DWORD *)(a2 + 36) )
    {
      ExitGames_Client_Photon_EnetChannel__TryGetFragment(v19, (unsigned int)a1, v18 == 8);
      a2 = a15;
      if ( (v105 & 1) != 0 )
      {
        if ( a15 == 0 )
          goto LABEL_171;
        --*(_DWORD *)(a15 + 56);
      }
      a1 = (unsigned int)(a1 + 1);
      if ( a2 == 0 )
        goto LABEL_171;
    }
  }
  else
  {
    a2 = a15;
    if ( (v102 & 1) != 0 )
    {
      if ( a15 == 0 )
        goto LABEL_171;
      --*(_DWORD *)(a15 + 56);
    }
    else if ( a15 == 0 )
    {
      return;
    }
  }
  if ( *(int *)(a2 + 56) <= 0 )
  {
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_PeerBase_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v106 = ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet();
    if ( v106 == 0 )
      goto LABEL_171;
    a1 = v106;
    ExitGames_Client_Photon_StreamBuffer__set_Position(v106, 0, 0);
    if ( a15 == 0 )
      goto LABEL_171;
    ExitGames_Client_Photon_StreamBuffer__SetCapacityMinimum(a1, *(unsigned int *)(a15 + 48), 0);
    Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(a1, 0);
    v108 = (_DWORD *)a15;
    if ( a15 == 0 )
      goto LABEL_171;
    v59 = (int *)*(unsigned int *)(a15 + 36);
    v109 = Buffer;
    while ( 1 )
    {
      if ( (int)v59 >= v108[10] + v108[9] )
        goto LABEL_172;
      ExitGames_Client_Photon_EnetChannel__TryGetFragment(v19, (unsigned int)v59, v18 == 8);
      if ( (v110 & 1) == 0 )
        break;
      if ( a13 != 0 )
      {
        v111 = *(_QWORD *)(a13 + 88);
        if ( v111 != 0 )
        {
          v112 = ExitGames_Client_Photon_StreamBuffer__GetBuffer(v111, 0);
          if ( a13 != 0 )
          {
            v113 = v112;
            v114 = *(_QWORD *)(a13 + 88);
            if ( v114 != 0 )
            {
              v115 = *(_DWORD *)(a13 + 52);
              Length = ExitGames_Client_Photon_StreamBuffer__get_Length(v114, 0);
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
                v113,
                0,
                v109,
                v115,
                Length,
                0);
              if ( a13 != 0 )
              {
                ExitGames_Client_Photon_NCommand__FreePayload(a13);
                if ( a13 != 0 )
                {
                  ExitGames_Client_Photon_EnetChannel__RemoveFragment(v19, *(unsigned int *)(a13 + 20), v18 == 8);
                  if ( a13 != 0 )
                  {
                    if ( *(int *)(a13 + 44) >= 1 )
                      ExitGames_Client_Photon_NCommand__Release(a13);
                    v108 = (_DWORD *)a15;
                    v59 = (int *)(unsigned int)((_DWORD)v59 + 1);
                    if ( a15 != 0 )
                      continue;
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_171;
    }
    while ( 1 )
    {
      v121 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v121);
      v122 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_startCommand_fragmentsRemaining_was_0_but_not_all_fragments_);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(a1, v122, 0);
      v123 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_ExitGames_Client_Photon_EnetPeer_ExecuteCommand__);
      v124 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(a1, v123);
      v125 = v124;
      if ( v126 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
        v127 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v125);
        v128 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v127);
        ExitGames_Client_Photon_EnetPeer__GetFragmentLength(v128);
        return;
      }
      a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v124);
      a10 = a2;
      ((void (*)(void))__cxa_end_catch)();
      v77 = (_BYTE *)a11;
LABEL_83:
      if ( *v77 != 0 )
        ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      if ( a2 == 0 )
        break;
LABEL_180:
      v67 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
LABEL_181:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v67);
    }
    v78 = *v59;
    if ( *(_BYTE *)(v19 + 17) == 12 )
    {
      if ( v78 <= *(_DWORD *)(a1 + 116) )
      {
        v96 = *(_DWORD *)(a1 + 388);
        timeInt = ExitGames_Client_Photon_PeerBase__get_timeInt(a1);
        *(_BYTE *)(a1 + 112) = 1;
        *(_DWORD *)(a1 + 108) = v96 + (v78 >> 1) - timeInt;
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 520LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 528LL));
      }
    }
    else
    {
      ExitGames_Client_Photon_PeerBase__UpdateRoundTripTimeAndVariance(a1, (unsigned int)v78);
      v79 = *(unsigned __int8 *)(v19 + 17);
      if ( v79 == 2 )
      {
        v99 = *v59;
        if ( (*v59 & 0x80000000) == 0 )
        {
          if ( v99 > 0xF )
            *(_DWORD *)(a1 + 116) = v99;
          else
            *(_QWORD *)(a1 + 116) = 0x50000000FLL;
        }
      }
      else if ( v79 == 4 && *(_BYTE *)(a1 + 64) == 4 )
      {
        v80 = *(_QWORD *)(a1 + 16);
        if ( v80 == 0 )
          goto LABEL_171;
        if ( *(unsigned __int8 *)(v80 + 64) >= 3u )
          ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(
            a1,
            3,
            StringLiteral_Received_ACK_for_previously_sent_Disconnect_command_);
        v81 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
        ExitGames_Client_Photon_PeerBase_MyAction___ctor(
          v81,
          a1,
          M_Method_ExitGames_Client_Photon_EnetPeer__ExecuteCommand_b__73_0__,
          0);
        ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch(a1, v81);
      }
    }
    v98 = v19;
    goto LABEL_131;
  }
}


// ===== ExitGames.Client.Photon.EnetPeer :: private int GetFragmentLength()
// RVA 0x5607478-0x5607630
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__GetFragmentLength(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0
  int MaximumTransferUnit; // w0
  __int64 v11; // x8
  int v12; // w0
  __int64 v13; // x8
  __int64 *v14; // x20
  __int64 v15; // x8
  __int64 v16; // x9
  _DWORD *v17; // x10
  __int64 v18; // x0
  int v19; // w0
  __int64 v20; // x8
  __int64 result; // x0
  __int64 v22; // x0

  if ( (unk_6E3F565 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo);
    unk_6E3F565 = 1;
  }
  if ( *(_DWORD *)(a1 + 416) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 == 0 )
      goto LABEL_34;
    if ( (unsigned int)ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v2, 0) == *(_DWORD *)(a1 + 424) )
    {
      if ( *(_DWORD *)(a1 + 420) != 0 )
        goto LABEL_27;
      v3 = *(_QWORD *)(a1 + 16);
      if ( v3 == 0 )
      {
LABEL_34:
        v22 = ((__int64 (*)(void))unk_2D83BE0)();
        return ExitGames_Client_Photon_EnetPeer__CalculatePacketSize(v22);
      }
      v4 = *(__int64 **)(v3 + 256);
      if ( v4 == nullptr )
        goto LABEL_27;
      v5 = *v4;
      v6 = *(unsigned __int16 *)(*v4 + 302);
      if ( *(_WORD *)(*v4 + 302) != 0 )
      {
        v7 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
        while ( *((_QWORD *)v7 - 1) != M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo )
        {
          --v6;
          v7 += 4;
          if ( v6 == 0 )
            goto LABEL_13;
        }
        v8 = v5 + 16LL * (*v7 + 4) + 312;
      }
      else
      {
LABEL_13:
        v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
               v4,
               M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo,
               4);
      }
      v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v8)(v4, *(_QWORD *)(v8 + 8));
LABEL_26:
      *(_DWORD *)(a1 + 420) = v19;
LABEL_27:
      v20 = *(_QWORD *)(a1 + 16);
      if ( v20 == 0 )
        goto LABEL_34;
      if ( *(_QWORD *)(v20 + 256) == 0 )
        return *(unsigned int *)(a1 + 416);
      result = *(unsigned int *)(a1 + 420);
      if ( (int)result <= 0 )
        return *(unsigned int *)(a1 + 416);
      return result;
    }
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( v9 == 0 )
    goto LABEL_34;
  MaximumTransferUnit = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v9, 0);
  v11 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 424) = MaximumTransferUnit;
  if ( v11 == 0 )
    goto LABEL_34;
  v12 = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v11, 0);
  v13 = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 416) = v12 - 48;
  if ( v13 == 0 )
    goto LABEL_34;
  v14 = *(__int64 **)(v13 + 256);
  if ( v14 != nullptr )
  {
    v15 = *v14;
    v16 = *(unsigned __int16 *)(*v14 + 302);
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v17 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v17 - 1) != M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo )
      {
        --v16;
        v17 += 4;
        if ( v16 == 0 )
          goto LABEL_22;
      }
      v18 = v15 + 16LL * (*v17 + 4) + 312;
    }
    else
    {
LABEL_22:
      v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v14,
              M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo,
              4);
    }
    v19 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v18)(v14, *(_QWORD *)(v18 + 8));
    if ( a1 == 0 )
      goto LABEL_34;
  }
  else
  {
    v19 = 0;
  }
  goto LABEL_26;
}


// ===== ExitGames.Client.Photon.EnetPeer :: private int CalculatePacketSize(int inSize)
// RVA 0x5607630-0x56076FC
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__CalculatePacketSize(__int64 a1, unsigned int a2)
{
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  _DWORD *v8; // x10
  __int64 v9; // x0
  __int64 v11; // x0

  if ( (unk_6E3F566 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo);
    unk_6E3F566 = 1;
  }
  if ( *(_BYTE *)(a1 + 368) == 0 )
    return a2;
  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 != 0 && (v5 = *(__int64 **)(v4 + 256)) != nullptr )
  {
    v6 = *v5;
    v7 = *(unsigned __int16 *)(*v5 + 302);
    if ( *(_WORD *)(*v5 + 302) != 0 )
    {
      v8 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
      while ( *((_QWORD *)v8 - 1) != M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo )
      {
        --v7;
        v8 += 4;
        if ( v7 == 0 )
          goto LABEL_10;
      }
      v9 = v6 + 16LL * (*v8 + 3) + 312;
    }
    else
    {
LABEL_10:
      v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v5,
             M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo,
             3);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))v9)(v5, a2 + 7, *(_QWORD *)(v9 + 8));
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_EnetPeer__CalculateInitialOffset(v11);
  }
}


// ===== ExitGames.Client.Photon.EnetPeer :: private int CalculateInitialOffset()
// RVA 0x56076FC-0x560773C
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__CalculateInitialOffset(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( *(_BYTE *)(a1 + 368) != 0 )
    return 5;
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    if ( (ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(v2, 0) & 1) != 0 )
      return 16;
    else
      return 12;
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_EnetPeer__SendAcksOnly(v3);
  }
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override bool SendAcksOnly()
// RVA 0x560773C-0x5607F80
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__SendAcksOnly(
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
        char *a14,
        __int64 *a15,
        __int64 a16,
        _BYTE *a17,
        __int64 *a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  __int64 v24; // x21
  int v26; // w8
  _BOOL4 v27; // w20
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x0
  int v31; // w20
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x0
  int v37; // w22
  __int64 v38; // x0
  __int64 v39; // x0
  int v40; // w26
  int v41; // w28
  __int64 v42; // x0
  __int64 v43; // x25
  __int64 v44; // x0
  int v45; // w22
  int v46; // w23
  __int64 v47; // x0
  char v48; // w24
  __int64 v49; // x8
  __int64 *v50; // x22
  __int64 v51; // x0
  __int64 v52; // x23
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x25
  __int64 v57; // x0
  __int64 v58; // x25
  __int64 v59; // x0
  __int64 v60; // x25
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x25
  __int64 v64; // x0
  __int64 v65; // x24
  __int64 v66; // x0
  __int64 v67; // x8
  __int64 v68; // x23
  __int64 v69; // x9
  int *v70; // x10
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 TrafficStatsEnabled; // x0
  __int64 v75; // x8
  __int64 v76; // x8
  int32x2_t v77; // d0
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x22
  int v85; // w1
  __int64 v87; // x0
  __int64 v88; // x0

  if ( (unk_6E3F567 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Resending___0___now___1__rtt_var___2___3__last_recv___4__did);
    unk_6E3F567 = 1;
  }
  v26 = *(unsigned __int8 *)(a1 + 64);
  v27 = false;
  a24 = 0;
  BYTE4(a23) = 0;
  a22 = 0;
  BYTE4(a21) = 0;
  a20 = 0;
  BYTE4(a19) = 0;
  if ( v26 == 0 || v26 == 6 )
    return v27;
  v28 = *(_QWORD *)(a1 + 40);
  if ( v28 == 0 || *(_DWORD *)(v28 + 28) != 2 )
    return 0;
  v29 = *(_QWORD *)(a1 + 344);
  BYTE4(a23) = 0;
  a16 = 0;
  a17 = (char *)&a23 + 4;
  a24 = v29;
  a18 = &a24;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  *(_BYTE *)(a1 + 368) = *(_BYTE *)(a1 + 392);
  *(_DWORD *)(a1 + 352) = ExitGames_Client_Photon_EnetPeer__CalculateInitialOffset(a1);
  v30 = *(_QWORD *)(a1 + 312);
  a13 = 0;
  a14 = (char *)&a21 + 4;
  *(_BYTE *)(a1 + 336) = 0;
  a22 = v30;
  BYTE4(a21) = 0;
  a15 = &a22;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v31 = ExitGames_Client_Photon_EnetPeer__SerializeAckToBuffer(a1);
  v32 = *(_QWORD *)(a1 + 192);
  if ( v32 == 0 )
  {
LABEL_75:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v32);
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_76:
    v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_77:
    v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v59);
LABEL_78:
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
LABEL_79:
    v78 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v53);
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v78, 0);
LABEL_80:
    v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v51);
LABEL_81:
    v66 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v55);
LABEL_82:
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v66);
LABEL_83:
    v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v53);
LABEL_84:
    v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v62);
LABEL_85:
    v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v64);
LABEL_86:
    v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v57);
LABEL_87:
    v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_88:
    v79 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v59);
    v57 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v79, 0);
LABEL_89:
    v80 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v57);
    v55 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v80, 0);
LABEL_90:
    v81 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v55);
    v64 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v81, 0);
LABEL_91:
    v82 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v64);
    v62 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v82, 0);
LABEL_92:
    v83 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v62);
    v73 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v83, 0);
LABEL_93:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v73);
    goto LABEL_94;
  }
  v24 = 0;
  *(_DWORD *)(a1 + 212) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                            v32,
                            0);
  if ( BYTE4(a21) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a15, 0);
  v33 = *(_QWORD *)(a1 + 192);
  if ( v33 == 0 )
    goto LABEL_76;
  v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v33, 0);
  if ( *(_DWORD *)(a1 + 200) < (int)v34 )
  {
    v35 = *(_QWORD *)(a1 + 296);
    if ( v35 == 0 )
    {
LABEL_94:
      v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
      goto LABEL_95;
    }
    if ( *(int *)(v35 + 24) >= 1 )
    {
      v36 = *(_QWORD *)(a1 + 192);
      if ( v36 == 0 )
      {
LABEL_95:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v36);
        TrafficStatsEnabled = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
        goto LABEL_96;
      }
      v37 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v36, 0);
      v38 = *(_QWORD *)(a1 + 296);
      a13 = 0;
      a14 = (char *)&a19 + 4;
      BYTE4(a19) = 0;
      a20 = v38;
      a15 = &a20;
      ((void (*)(void))System_Threading_Monitor__Enter_0)();
      v39 = *(_QWORD *)(a1 + 296);
      if ( v39 != 0 )
      {
        v40 = 0;
        v24 = 0;
        v41 = v37 + 50;
        while ( (int)v24 < *(_DWORD *)(v39 + 24) )
        {
          v42 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
          v43 = v42;
          if ( v42 == 0 )
            goto LABEL_72;
          v44 = *(_QWORD *)(a1 + 192);
          if ( v44 == 0 )
          {
            v42 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_72:
            v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_73:
            v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_74:
            v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v72);
            goto LABEL_75;
          }
          v45 = *(_DWORD *)(v43 + 60);
          v46 = *(_DWORD *)(v43 + 68);
          if ( v46 + v45 >= (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                                   v44,
                                   0) )
          {
            if ( v46 + v45 < v41 )
              v41 = v46 + v45;
          }
          else
          {
            v47 = ExitGames_Client_Photon_EnetPeer__SerializeCommandToBuffer(a1, v43, 1);
            v48 = v47;
            if ( (v47 & 1) != 0 )
            {
              v49 = *(_QWORD *)(a1 + 16);
              if ( v49 == 0 )
                goto LABEL_73;
              if ( *(unsigned __int8 *)(v49 + 64) > 4u )
              {
                v50 = *(__int64 **)(v49 + 72);
                v51 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
                v52 = v51;
                if ( v51 == 0 )
                  goto LABEL_80;
                v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v43, *(_QWORD *)(*(_QWORD *)v51 + 64LL));
                if ( v53 == 0 )
                  goto LABEL_79;
                if ( *(_DWORD *)(v52 + 24) == 0 )
                  goto LABEL_83;
                *(_QWORD *)(v52 + 32) = v43;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 32, v43);
                v54 = *(_QWORD *)(a1 + 192);
                if ( v54 == 0 )
                  goto LABEL_87;
                HIDWORD(a12) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                                 v54,
                                 0);
                v55 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
                v56 = v55;
                if ( v55 != 0 )
                {
                  v55 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v55, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
                  if ( v55 == 0 )
                    goto LABEL_90;
                }
                if ( (*(_DWORD *)(v52 + 24) & 0xFFFFFFFE) == 0 )
                  goto LABEL_81;
                *(_QWORD *)(v52 + 40) = v56;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 40, v56);
                LODWORD(a12) = *(_DWORD *)(a1 + 116);
                v57 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
                v58 = v57;
                if ( v57 != 0 )
                {
                  v57 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v57, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
                  if ( v57 == 0 )
                    goto LABEL_89;
                }
                if ( *(_DWORD *)(v52 + 24) <= 2u )
                  goto LABEL_86;
                *(_QWORD *)(v52 + 48) = v58;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 48, v58);
                HIDWORD(a11) = *(_DWORD *)(a1 + 120);
                v59 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
                v60 = v59;
                if ( v59 != 0 )
                {
                  v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
                  if ( v59 == 0 )
                    goto LABEL_88;
                }
                if ( (*(_DWORD *)(v52 + 24) & 0xFFFFFFFC) == 0 )
                  goto LABEL_77;
                *(_QWORD *)(v52 + 56) = v60;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 56, v60);
                v61 = *(_QWORD *)(a1 + 192);
                if ( v61 == 0 )
                  goto LABEL_78;
                LODWORD(a11) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                                 v61,
                                 0)
                             - *(_DWORD *)(a1 + 136);
                v62 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
                v63 = v62;
                if ( v62 != 0 )
                {
                  v62 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v62, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
                  if ( v62 == 0 )
                    goto LABEL_92;
                }
                if ( *(_DWORD *)(v52 + 24) <= 4u )
                  goto LABEL_84;
                *(_QWORD *)(v52 + 64) = v63;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 64, v63);
                BYTE4(a10) = v48 & 1;
                v64 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
                v65 = v64;
                if ( v64 != 0 )
                {
                  v64 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v64, *(_QWORD *)(*(_QWORD *)v52 + 64LL));
                  if ( v64 == 0 )
                    goto LABEL_91;
                }
                if ( *(_DWORD *)(v52 + 24) <= 5u )
                  goto LABEL_85;
                *(_QWORD *)(v52 + 72) = v65;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 72, v65);
                v66 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                        StringLiteral_Resending___0___now___1__rtt_var___2___3__last_recv___4__did,
                        v52,
                        0);
                if ( v50 == nullptr )
                  goto LABEL_82;
                v67 = *v50;
                v68 = v66;
                v69 = *(unsigned __int16 *)(*v50 + 302);
                if ( *(_WORD *)(*v50 + 302) != 0 )
                {
                  v70 = (int *)(*(_QWORD *)(v67 + 176) + 8LL);
                  while ( *((_QWORD *)v70 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
                  {
                    --v69;
                    v70 += 4;
                    if ( v69 == 0 )
                      goto LABEL_49;
                  }
                  v71 = v67 + 16LL * *v70 + 312;
                }
                else
                {
LABEL_49:
                  v71 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                          v50,
                          M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                          0);
                }
                (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v71)(v50, 5, v68, *(_QWORD *)(v71 + 8));
              }
              ++*(_DWORD *)(a1 + 380);
            }
            else
            {
              v72 = *(_QWORD *)(a1 + 16);
              if ( v72 == 0 )
                goto LABEL_74;
              v41 = *(_DWORD *)(a1 + 200);
              ++v40;
              if ( (int)(ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v72, 0) - *(_DWORD *)(a1 + 352)) < 80 )
                break;
            }
          }
          v39 = *(_QWORD *)(a1 + 296);
          v24 = (unsigned int)(v24 + 1);
          if ( v39 == 0 )
            goto LABEL_60;
        }
        v24 = 0;
        v31 += v40;
        *(_DWORD *)(a1 + 200) = v41;
        if ( BYTE4(a19) != 0 )
          ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a15, 0);
        goto LABEL_64;
      }
LABEL_60:
      ((void (*)(void))unk_2D83BE0)();
      return 0;
    }
  }
LABEL_64:
  if ( *(_BYTE *)(a1 + 336) == 0 )
  {
LABEL_99:
    v27 = false;
    goto LABEL_100;
  }
  v73 = *(_QWORD *)(a1 + 16);
  if ( v73 == 0 )
    goto LABEL_93;
  TrafficStatsEnabled = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v73, 0);
  if ( (TrafficStatsEnabled & 1) != 0 )
  {
    v75 = *(_QWORD *)(a1 + 16);
    if ( v75 != 0 )
    {
      v76 = *(_QWORD *)(v75 + 168);
      if ( v76 != 0 )
      {
        v77.n64_u32[0] = 1;
        v77.n64_u32[1] = *(unsigned __int8 *)(a1 + 336);
        *(int32x2_t *)(v76 + 36) = vadd_s32(*(int32x2_t *)(v76 + 36), v77);
        goto LABEL_70;
      }
      goto LABEL_97;
    }
LABEL_96:
    TrafficStatsEnabled = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(TrafficStatsEnabled);
LABEL_97:
    v84 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(TrafficStatsEnabled);
    if ( v85 != 1 )
      goto LABEL_105;
    a16 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v84);
    ((void (*)(void))__cxa_end_catch)();
    goto LABEL_99;
  }
LABEL_70:
  ExitGames_Client_Photon_EnetPeer__SendData(a1, *(_QWORD *)(a1 + 344), *(unsigned int *)(a1 + 352));
  v27 = v31 > 0;
LABEL_100:
  if ( *a17 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a18, 0);
  if ( a16 == 0 )
    return v27;
  v84 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_105:
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a16);
  v87 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v84);
  v88 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v87);
  return ExitGames_Client_Photon_IPhotonSocket__get_Connected(v88);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal int SerializeAckToBuffer()
// RVA 0x5607F90-0x5608200
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__SerializeAckToBuffer(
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
  __int64 i; // x0
  int Position; // w0
  int v14; // w0
  __int64 v15; // x0
  __int64 BufferAndAdvance; // x0
  char v17; // w9
  __int64 v18; // x8
  __int64 *v19; // x20
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x21
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x20
  unsigned int Length; // w0
  __int64 v32; // x0

  if ( (unk_6E3F56B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UDP_package_is_full__Commands_in_Package__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___bytes_left_in_queue__);
    unk_6E3F56B = 1;
  }
  v11 = *(_QWORD *)(a1 + 312);
  a10 = 0;
  if ( v11 != 0 )
  {
    ExitGames_Client_Photon_StreamBuffer__Seek(v11, 0, 0, 0);
    for ( i = *(_QWORD *)(a1 + 312); i != 0; *(_BYTE *)(a1 + 336) = v17 )
    {
      Position = ExitGames_Client_Photon_StreamBuffer__get_Position(i, 0);
      if ( *(_QWORD *)(a1 + 312) == 0 )
        break;
      if ( Position + 20 > (int)ExitGames_Client_Photon_StreamBuffer__get_Length(*(_QWORD *)(a1 + 312), 0) )
        goto LABEL_23;
      v14 = ExitGames_Client_Photon_EnetPeer__CalculatePacketSize(a1, *(_DWORD *)(a1 + 352) + 20);
      if ( *(_QWORD *)(a1 + 16) == 0 )
        break;
      if ( v14 > (int)ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(*(_QWORD *)(a1 + 16), 0) )
        goto LABEL_12;
      v15 = *(_QWORD *)(a1 + 312);
      if ( v15 == 0 )
        break;
      BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(v15, 20, (char *)&a10 + 4, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, __int64, _QWORD))System_Buffer__BlockCopy)(
        BufferAndAdvance,
        HIDWORD(a10),
        *(_QWORD *)(a1 + 344),
        *(unsigned int *)(a1 + 352),
        20,
        0);
      i = *(_QWORD *)(a1 + 312);
      v17 = *(_BYTE *)(a1 + 336) + 1;
      *(_DWORD *)(a1 + 352) += 20;
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
      do
      {
        ((void (*)(void))unk_2D83BE0)();
LABEL_12:
        v18 = *(_QWORD *)(a1 + 16);
      }
      while ( v18 == 0 );
      if ( *(unsigned __int8 *)(v18 + 64) < 5u )
        break;
      v19 = *(__int64 **)(v18 + 72);
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 336, 0);
      if ( *(_QWORD *)(a1 + 312) != 0 )
      {
        v21 = v20;
        LODWORD(a10) = ExitGames_Client_Photon_StreamBuffer__get_Position(*(_QWORD *)(a1 + 312), 0);
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
        v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                StringLiteral_UDP_package_is_full__Commands_in_Package__,
                v21,
                StringLiteral___bytes_left_in_queue__,
                v22,
                0);
        if ( v19 != nullptr )
        {
          v24 = *v19;
          v25 = v23;
          v26 = *(unsigned __int16 *)(*v19 + 302);
          if ( *(_WORD *)(*v19 + 302) != 0 )
          {
            v27 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
            while ( *((_QWORD *)v27 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
            {
              --v26;
              v27 += 4;
              if ( v26 == 0 )
                goto LABEL_20;
            }
            v28 = v24 + 16LL * *v27 + 312;
          }
          else
          {
LABEL_20:
            v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                    v19,
                    M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                    0);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v28)(v19, 5, v25, *(_QWORD *)(v28 + 8));
          break;
        }
      }
    }
LABEL_23:
    v29 = *(_QWORD *)(a1 + 312);
    if ( v29 != 0 )
    {
      ExitGames_Client_Photon_StreamBuffer__Compact(v29, 0);
      v30 = *(_QWORD *)(a1 + 312);
      if ( v30 != 0 )
      {
        Length = ExitGames_Client_Photon_StreamBuffer__get_Length(*(_QWORD *)(a1 + 312), 0);
        ExitGames_Client_Photon_StreamBuffer__set_Position(v30, Length, 0);
        v32 = *(_QWORD *)(a1 + 312);
        if ( v32 != 0 )
          return (unsigned int)((int)ExitGames_Client_Photon_StreamBuffer__get_Length(v32, 0) / 20);
      }
    }
  }
}


// ===== ExitGames.Client.Photon.EnetPeer :: private bool SerializeCommandToBuffer(NCommand command, bool commandIsInSentQueue = False)
// RVA 0x5608220-0x5608360
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__SerializeCommandToBuffer(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x0
  int *v8; // x22
  __int64 v9; // x0
  __int64 Buffer; // x0
  __int64 v11; // x23
  __int64 v12; // x25
  unsigned int v13; // w24
  __int64 Length; // x4
  __int64 v15; // x0
  int v16; // w23
  char v17; // w9
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2

  if ( a2 == 0 )
    return 1;
  v6 = ExitGames_Client_Photon_EnetPeer__CalculatePacketSize(a1, *(_DWORD *)(a2 + 84) + *(_DWORD *)(a1 + 352));
  if ( *(_QWORD *)(a1 + 16) != 0 )
  {
    if ( (int)v6 > (int)ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(*(_QWORD *)(a1 + 16), 0) )
      return 0;
    v8 = (int *)(a1 + 352);
    ExitGames_Client_Photon_NCommand__SerializeHeader(a2, *(_QWORD *)(a1 + 344), a1 + 352);
    v9 = *(_QWORD *)(a2 + 88);
    if ( v9 == 0 || (int)ExitGames_Client_Photon_StreamBuffer__get_Length(v9, 0) < 1 )
      goto LABEL_14;
    v6 = *(_QWORD *)(a2 + 88);
    if ( v6 != 0 )
    {
      Buffer = ExitGames_Client_Photon_StreamBuffer__GetBuffer(v6, 0);
      v11 = *(_QWORD *)(a1 + 344);
      v12 = Buffer;
      v13 = *(_DWORD *)(a1 + 352);
      if ( *(_QWORD *)(a2 + 88) != 0 )
        Length = (unsigned int)ExitGames_Client_Photon_StreamBuffer__get_Length(*(_QWORD *)(a2 + 88), 0);
      else
        Length = 0;
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, __int64, _QWORD))System_Buffer__BlockCopy)(
        v12,
        0,
        v11,
        v13,
        Length,
        0);
      v15 = *(_QWORD *)(a2 + 88);
      v16 = *v8;
      if ( v15 != 0 )
        LODWORD(v15) = ExitGames_Client_Photon_StreamBuffer__get_Length(v15, 0);
      *v8 = v15 + v16;
LABEL_14:
      v17 = *(_BYTE *)(a2 + 16);
      ++*(_BYTE *)(a1 + 336);
      if ( (v17 & 1) != 0 )
        ExitGames_Client_Photon_EnetPeer__QueueSentCommand(a1, a2, a3 & 1);
      else
        ExitGames_Client_Photon_NCommand__Release(a2);
      return 1;
    }
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return ExitGames_Client_Photon_EnetPeer__SendData(v18, v19, v20);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal void SendData(byte[] data, int length)
// RVA 0x5608360-0x5608694
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__SendData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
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
  int v15; // w8
  __int64 result; // x0
  unsigned int v17; // w22
  __int64 v18; // x0
  __int64 CrcEnabled; // x0
  char v20; // w8
  __int64 v21; // x9
  __int64 v22; // x0
  unsigned int v23; // w22
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  int v27; // w1
  _QWORD **v28; // x20
  __int64 v29; // x0
  int v30; // w22
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x19
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0

  if ( (unk_6E3F56D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    unk_6E3F56D = 1;
  }
  v15 = *(unsigned __int8 *)(a1 + 368);
  HIDWORD(a12) = 0;
  a11 = 0;
  if ( v15 != 0 )
    return ExitGames_Client_Photon_EnetPeer__SendDataEncrypted(a1, a2, a3);
  v17 = *(unsigned __int16 *)(a1 + 104);
  HIDWORD(a12) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_Protocol__Serialize_0(v17, a2, (char *)&a12 + 4, 0);
  v18 = *(_QWORD *)(a1 + 16);
  if ( v18 == 0 )
  {
    CrcEnabled = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_27:
    CrcEnabled = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(CrcEnabled);
    goto LABEL_28;
  }
  CrcEnabled = ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(v18, 0);
  if ( (CrcEnabled & 1) != 0 )
    v20 = -52;
  else
    v20 = 0;
  if ( a2 == 0 )
    goto LABEL_27;
  v21 = *(_QWORD *)(a2 + 24);
  if ( (unsigned int)v21 <= 2 )
  {
LABEL_28:
    CrcEnabled = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(CrcEnabled);
    goto LABEL_29;
  }
  *(_BYTE *)(a2 + 34) = v20;
  if ( (v21 & 0xFFFFFFFC) == 0 )
  {
LABEL_29:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(CrcEnabled);
    goto LABEL_30;
  }
  *(_BYTE *)(a2 + 35) = *(_BYTE *)(a1 + 336);
  v22 = *(_QWORD *)(a1 + 192);
  HIDWORD(a12) = 4;
  if ( v22 == 0 )
  {
LABEL_30:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_31;
  }
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v22, 0);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_Protocol__Serialize_1(v23, a2, (char *)&a12 + 4, 0);
  ExitGames_Client_Photon_Protocol__Serialize_1(*(unsigned int *)(a1 + 376), a2, (char *)&a12 + 4, 0);
  v24 = *(_QWORD *)(a1 + 16);
  if ( v24 != 0 )
  {
    if ( (ExitGames_Client_Photon_PhotonPeer__get_CrcEnabled(v24, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ExitGames_Client_Photon_Protocol__Serialize_1(0, a2, (char *)&a12 + 4, 0);
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v25 = ExitGames_Client_Photon_SupportClass__CalculateCrc(a2, 0, a3, 0);
      HIDWORD(a12) -= 4;
      ExitGames_Client_Photon_Protocol__Serialize_1(v25, a2, (char *)&a12 + 4, 0);
    }
    return ExitGames_Client_Photon_EnetPeer__SendToSocket(a1, a2, a3);
  }
LABEL_31:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
  if ( v27 != 1 )
  {
    v36 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v37 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v36);
    return ExitGames_Client_Photon_EnetPeer__SendOutgoingCommands(v37);
  }
  v28 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
  v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v29, **v28) & 1) == 0 )
  {
LABEL_42:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v28;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v30 = a11;
  v28 = (_QWORD **)*v28;
  *(&a10 + a11) = (__int64)v28;
  a11 = v30 + 1;
  v31 = ((__int64 (*)(void))__cxa_end_catch)();
  v32 = *(_QWORD *)(a1 + 16);
  if ( v32 == 0 )
  {
LABEL_41:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v31);
    goto LABEL_42;
  }
  if ( *(_BYTE *)(v32 + 64) != 0 )
  {
    if ( v28 != nullptr )
    {
      v33 = *(_QWORD *)(v32 + 72);
      v31 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v28)[45])(v28, (*v28)[46]);
      if ( v33 != 0 )
      {
        v34 = v31;
        v35 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
        ((void (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64))unk_299E980)(0, v35, v33, 1, v34);
        goto LABEL_38;
      }
    }
    goto LABEL_41;
  }
LABEL_38:
  if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo)
                 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ExitGames_Client_Photon_SupportClass__WriteStackTrace_0(v28, 0);
  a11 = v30;
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override bool SendOutgoingCommands()
// RVA 0x5608694-0x5609558
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__SendOutgoingCommands(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        _BYTE *a16,
        __int64 *a17,
        __int64 a18,
        _BYTE *a19,
        __int64 *a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30)
{
  __int64 v30; // x21
  int v31; // w25
  int v32; // w26
  int v34; // w8
  unsigned int v35; // w20
  __int64 v36; // x8
  __int64 v37; // x0
  int v38; // w8
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x1
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 MaximumTransferUnit; // x0
  __int64 v52; // x8
  __int64 v53; // x0
  int v54; // w22
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x22
  __int64 v58; // x0
  int v59; // w23
  int v60; // w24
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x8
  __int64 *v67; // x23
  __int64 v68; // x0
  __int64 v69; // x24
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x22
  __int64 v74; // x0
  __int64 v75; // x22
  __int64 v76; // x0
  __int64 v77; // x22
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x22
  __int64 v81; // x0
  __int64 v82; // x8
  __int64 v83; // x22
  __int64 v84; // x9
  int *v85; // x10
  __int64 v86; // x0
  __int64 v87; // x0
  int v88; // w22
  __int64 v89; // x0
  __int64 *v90; // x23
  __int64 v91; // x24
  unsigned int v92; // w25
  __int64 v93; // x3
  __int64 v94; // x0
  __int64 v95; // x8
  __int64 v96; // x24
  __int64 v97; // x9
  int *v98; // x10
  __int64 v99; // x0
  __int64 v100; // x0
  __int64 v101; // x8
  __int64 v102; // x23
  __int64 v103; // x24
  __int64 Channel; // x0
  __int64 v105; // x0
  __int64 v106; // x8
  __int64 v107; // x25
  __int64 v108; // x3
  __int64 v109; // x0
  __int64 v110; // x24
  __int64 v111; // x23
  __int64 v112; // x0
  __int64 v113; // x8
  __int64 v114; // x8
  __int64 v115; // x0
  __int64 v116; // x0
  __int64 v117; // x8
  __int64 v118; // x0
  __int64 v119; // x2
  __int64 v120; // x3
  __int64 v121; // x4
  __int64 v122; // x5
  __int64 v123; // x6
  __int64 v124; // x7
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x8
  __int64 v128; // x0
  __int64 v129; // x0
  __int64 v130; // x0
  __int64 v131; // x8
  unsigned __int64 v132; // x23
  unsigned __int64 v133; // x9
  __int64 v134; // x21
  __int64 v135; // x8
  int v136; // w22
  int v137; // w26
  int v138; // w20
  __int64 v139; // x0
  __int64 TrafficStatsEnabled; // x0
  __int64 v141; // x3
  __int64 v142; // x4
  __int64 v143; // x5
  __int64 v144; // x6
  __int64 v145; // x7
  __int64 v146; // x8
  __int64 v147; // x8
  int32x2_t v148; // d0
  __int64 v149; // x0
  __int64 v150; // x0
  __int64 v151; // x0
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 v154; // x0
  __int64 v155; // x1
  __int64 v156; // x22
  __int64 v158; // x0
  __int64 v159; // x0
  __int64 v160; // x1

  if ( (unk_6E3F568 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_PhotonPeer_DisconnectUnderSendLock__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Resending___0___now___1__rtt_var___2___3__last_recv___4_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Timeout_disconnect__Command___0__now___1__challenge___2_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_QueuedOutgoing___0__channel_LowestUnAckd___1__sentReliableCo);
    unk_6E3F568 = 1;
  }
  v34 = *(unsigned __int8 *)(a1 + 64);
  v35 = 0;
  a30 = 0;
  BYTE4(a29) = 0;
  a28 = 0;
  BYTE4(a27) = 0;
  a26 = 0;
  BYTE4(a25) = 0;
  a24 = 0;
  BYTE4(a23) = 0;
  a22 = 0;
  BYTE4(a21) = 0;
  if ( v34 == 0 || v34 == 6 )
    return v35;
  v36 = *(_QWORD *)(a1 + 40);
  if ( v36 == 0 )
  {
LABEL_138:
    v65 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_139:
    v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v65);
LABEL_140:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v87);
    goto LABEL_141;
  }
  if ( *(_DWORD *)(v36 + 28) != 2 )
    return 0;
  v37 = *(_QWORD *)(a1 + 344);
  BYTE4(a29) = 0;
  a18 = 0;
  a19 = (char *)&a29 + 4;
  a30 = v37;
  a20 = &a30;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  *(_BYTE *)(a1 + 368) = *(_BYTE *)(a1 + 392);
  v38 = ExitGames_Client_Photon_EnetPeer__CalculateInitialOffset(a1);
  v39 = *(_QWORD *)(a1 + 192);
  *(_BYTE *)(a1 + 336) = 0;
  *(_DWORD *)(a1 + 352) = v38;
  if ( v39 == 0 )
  {
LABEL_141:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
    goto LABEL_142;
  }
  *(_DWORD *)(a1 + 216) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                            v39,
                            0);
  v40 = *(_QWORD *)(a1 + 312);
  a15 = 0;
  a16 = (char *)&a27 + 4;
  BYTE4(a27) = 0;
  a28 = v40;
  a17 = &a28;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v41 = *(_QWORD *)(a1 + 312);
  if ( v41 == 0 )
  {
LABEL_142:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v41);
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
    goto LABEL_143;
  }
  if ( (int)ExitGames_Client_Photon_StreamBuffer__get_Length(v41, 0) <= 0 )
  {
    v30 = 0;
    v35 = 0;
  }
  else
  {
    v35 = ExitGames_Client_Photon_EnetPeer__SerializeAckToBuffer(a1, v42, v43, v44, v45, v46, v47, v48);
    v49 = *(_QWORD *)(a1 + 192);
    if ( v49 == 0 )
    {
LABEL_145:
      v74 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_146:
      v79 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v74);
LABEL_147:
      v81 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v79);
LABEL_148:
      v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v81);
LABEL_149:
      v76 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v78);
LABEL_150:
      v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v76);
LABEL_151:
      v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v72);
LABEL_152:
      v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v71);
LABEL_153:
      v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v70);
LABEL_154:
      v149 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v70);
      v68 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v149, 0);
LABEL_155:
      MaximumTransferUnit = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v68);
      goto LABEL_156;
    }
    v30 = 0;
    *(_DWORD *)(a1 + 212) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                              v49,
                              0);
  }
  if ( BYTE4(a27) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a17, 0);
  v50 = *(_QWORD *)(a1 + 192);
  if ( v50 == 0 )
  {
LABEL_143:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_144:
    v49 = ((__int64 (*)(void))unk_2D83BD8)();
    goto LABEL_145;
  }
  MaximumTransferUnit = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                          v50,
                          0);
  if ( *(_DWORD *)(a1 + 200) < (int)MaximumTransferUnit )
  {
    v52 = *(_QWORD *)(a1 + 296);
    if ( v52 == 0 )
    {
LABEL_156:
      MaximumTransferUnit = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(MaximumTransferUnit);
LABEL_157:
      v139 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(MaximumTransferUnit);
LABEL_158:
      v76 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v139);
LABEL_159:
      v150 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v76);
      v79 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v150, 0);
LABEL_160:
      v151 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v79);
      v72 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v151, 0);
LABEL_161:
      v152 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v72);
      v74 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v152, 0);
LABEL_162:
      v153 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v74);
      v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v153, 0);
      goto LABEL_163;
    }
    if ( *(int *)(v52 + 24) >= 1 )
    {
      v53 = *(_QWORD *)(a1 + 192);
      if ( v53 == 0 )
      {
LABEL_163:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v53);
        MaximumTransferUnit = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
        goto LABEL_164;
      }
      v54 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v53, 0);
      v55 = *(_QWORD *)(a1 + 296);
      a15 = 0;
      a16 = (char *)&a25 + 4;
      BYTE4(a25) = 0;
      a26 = v55;
      a17 = &a26;
      ((void (*)(void))System_Threading_Monitor__Enter_0)();
      MaximumTransferUnit = *(_QWORD *)(a1 + 296);
      if ( MaximumTransferUnit != 0 )
      {
        v31 = 0;
        v30 = 0;
        v32 = v54 + 50;
        while ( (int)v30 < *(_DWORD *)(MaximumTransferUnit + 24) )
        {
          v56 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
          v57 = v56;
          if ( v56 == 0 )
            goto LABEL_135;
          v58 = *(_QWORD *)(a1 + 192);
          if ( v58 == 0 )
            goto LABEL_134;
          v59 = *(_DWORD *)(v57 + 60);
          v60 = *(_DWORD *)(v57 + 68);
          v61 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v58, 0);
          if ( v60 + v59 >= (int)v61 )
          {
            if ( v60 + v59 < v32 )
              v32 = v60 + v59;
          }
          else
          {
            v62 = *(_QWORD *)(a1 + 16);
            if ( v62 == 0 )
              goto LABEL_136;
            if ( *(_DWORD *)(v62 + 112) < (int)*(unsigned __int8 *)(v57 + 64) )
              goto LABEL_70;
            v63 = *(_QWORD *)(a1 + 192);
            if ( v63 == 0 )
              goto LABEL_137;
            v64 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                    v63,
                    0);
            if ( *(_DWORD *)(v57 + 72) < (int)v64 )
            {
              v62 = *(_QWORD *)(a1 + 16);
              if ( v62 == 0 )
                goto LABEL_173;
LABEL_70:
              if ( *(unsigned __int8 *)(v62 + 64) > 1u )
              {
                v89 = *(_QWORD *)(a1 + 192);
                if ( v89 == 0 )
                  goto LABEL_170;
                v90 = *(__int64 **)(v62 + 72);
                LODWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                                 v89,
                                 0);
                v91 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
                v92 = *(_DWORD *)(a1 + 376);
                if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v93 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Convert__ToString_4)(v92, 16, 0);
                v94 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                        StringLiteral_Timeout_disconnect__Command___0__now___1__challenge___2_,
                        v57,
                        v91,
                        v93,
                        0);
                if ( v90 == nullptr )
                  goto LABEL_171;
                v95 = *v90;
                v96 = v94;
                v97 = *(unsigned __int16 *)(*v90 + 302);
                if ( *(_WORD *)(*v90 + 302) != 0 )
                {
                  v98 = (int *)(*(_QWORD *)(v95 + 176) + 8LL);
                  while ( *((_QWORD *)v98 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
                  {
                    --v97;
                    v98 += 4;
                    if ( v97 == 0 )
                      goto LABEL_79;
                  }
                  v99 = v95 + 16LL * *v98 + 312;
                }
                else
                {
LABEL_79:
                  v99 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                          v90,
                          M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                          0);
                }
                v100 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v99)(
                         v90,
                         2,
                         v96,
                         *(_QWORD *)(v99 + 8));
                v101 = *(_QWORD *)(a1 + 16);
                if ( v101 == 0 )
                  goto LABEL_172;
                if ( *(unsigned __int8 *)(v101 + 64) > 2u )
                {
                  v102 = *(_QWORD *)(v101 + 72);
                  LODWORD(a10) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(
                                   a1,
                                   *(_QWORD *)(*(_QWORD *)a1 + 400LL));
                  v103 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
                  Channel = ExitGames_Client_Photon_EnetPeer__GetChannel(a1, *(_BYTE *)(v57 + 18));
                  if ( Channel == 0 )
                    goto LABEL_174;
                  HIDWORD(a14) = *(_DWORD *)(Channel + 108);
                  v105 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
                  v106 = *(_QWORD *)(a1 + 296);
                  if ( v106 == 0 )
                    goto LABEL_175;
                  v107 = v105;
                  LODWORD(a14) = *(_DWORD *)(v106 + 24);
                  v108 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
                  v109 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                           StringLiteral_QueuedOutgoing___0__channel_LowestUnAckd___1__sentReliableCo,
                           v103,
                           v107,
                           v108,
                           0);
                  if ( v102 == 0 )
                    goto LABEL_176;
                  ((void (__fastcall *)(_QWORD, _QWORD, __int64, __int64, __int64))unk_299E980)(
                    0,
                    M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                    v102,
                    3,
                    v109);
                }
              }
              *(_BYTE *)(a1 + 64) = 6;
              ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(a1, 1040);
              v110 = *(_QWORD *)(a1 + 16);
              v111 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_PeerBase_MyAction_TypeInfo);
              ExitGames_Client_Photon_PeerBase_MyAction___ctor(
                v111,
                v110,
                M_Method_ExitGames_Client_Photon_PhotonPeer_DisconnectUnderSendLock__,
                0);
              ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch(a1, v111);
              v112 = *(_QWORD *)(a1 + 296);
              if ( v112 == 0 )
                goto LABEL_167;
              ((void (*)(void))System_Collections_Generic_List_object___RemoveAt)();
              MaximumTransferUnit = ExitGames_Client_Photon_NCommand__Release(v57);
              v30 = 0;
              v88 = 5;
              goto LABEL_89;
            }
            v65 = ExitGames_Client_Photon_EnetPeer__SerializeCommandToBuffer(a1, v57, 1);
            if ( (v65 & 1) != 0 )
            {
              v66 = *(_QWORD *)(a1 + 16);
              if ( v66 == 0 )
                goto LABEL_139;
              if ( *(unsigned __int8 *)(v66 + 64) > 4u )
              {
                v67 = *(__int64 **)(v66 + 72);
                v68 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 5);
                v69 = v68;
                if ( v68 == 0 )
                  goto LABEL_155;
                v70 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v57, *(_QWORD *)(*(_QWORD *)v68 + 64LL));
                if ( v70 == 0 )
                  goto LABEL_154;
                if ( *(_DWORD *)(v69 + 24) == 0 )
                  goto LABEL_153;
                *(_QWORD *)(v69 + 32) = v57;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v69 + 32, v57);
                v71 = *(_QWORD *)(a1 + 192);
                if ( v71 == 0 )
                  goto LABEL_152;
                LODWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                                 v71,
                                 0);
                v72 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
                v73 = v72;
                if ( v72 != 0 )
                {
                  v72 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v72, *(_QWORD *)(*(_QWORD *)v69 + 64LL));
                  if ( v72 == 0 )
                    goto LABEL_161;
                }
                if ( (*(_DWORD *)(v69 + 24) & 0xFFFFFFFE) == 0 )
                  goto LABEL_151;
                *(_QWORD *)(v69 + 40) = v73;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v69 + 40, v73);
                HIDWORD(a14) = *(_DWORD *)(a1 + 116);
                v74 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
                v75 = v74;
                if ( v74 != 0 )
                {
                  v74 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v74, *(_QWORD *)(*(_QWORD *)v69 + 64LL));
                  if ( v74 == 0 )
                    goto LABEL_162;
                }
                if ( *(_DWORD *)(v69 + 24) <= 2u )
                  goto LABEL_146;
                *(_QWORD *)(v69 + 48) = v75;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v69 + 48, v75);
                LODWORD(a14) = *(_DWORD *)(a1 + 120);
                v76 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
                v77 = v76;
                if ( v76 != 0 )
                {
                  v76 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v76, *(_QWORD *)(*(_QWORD *)v69 + 64LL));
                  if ( v76 == 0 )
                    goto LABEL_159;
                }
                if ( (*(_DWORD *)(v69 + 24) & 0xFFFFFFFC) == 0 )
                  goto LABEL_150;
                *(_QWORD *)(v69 + 56) = v77;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v69 + 56, v77);
                v78 = *(_QWORD *)(a1 + 192);
                if ( v78 == 0 )
                  goto LABEL_149;
                HIDWORD(a13) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                                 v78,
                                 0)
                             - *(_DWORD *)(a1 + 136);
                v79 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a13 + 4);
                v80 = v79;
                if ( v79 != 0 )
                {
                  v79 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v79, *(_QWORD *)(*(_QWORD *)v69 + 64LL));
                  if ( v79 == 0 )
                    goto LABEL_160;
                }
                if ( *(_DWORD *)(v69 + 24) <= 4u )
                  goto LABEL_147;
                *(_QWORD *)(v69 + 64) = v80;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v69 + 64, v80);
                v81 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                        StringLiteral_Resending___0___now___1__rtt_var___2___3__last_recv___4_,
                        v69,
                        0);
                if ( v67 == nullptr )
                  goto LABEL_148;
                v82 = *v67;
                v83 = v81;
                v84 = *(unsigned __int16 *)(*v67 + 302);
                if ( *(_WORD *)(*v67 + 302) != 0 )
                {
                  v85 = (int *)(*(_QWORD *)(v82 + 176) + 8LL);
                  while ( *((_QWORD *)v85 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
                  {
                    --v84;
                    v85 += 4;
                    if ( v84 == 0 )
                      goto LABEL_56;
                  }
                  v86 = v82 + 16LL * *v85 + 312;
                }
                else
                {
LABEL_56:
                  v86 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                          v67,
                          M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                          0);
                }
                (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v86)(v67, 5, v83, *(_QWORD *)(v86 + 8));
              }
              ++*(_DWORD *)(a1 + 380);
            }
            else
            {
              v87 = *(_QWORD *)(a1 + 16);
              if ( v87 == 0 )
                goto LABEL_140;
              v32 = *(_DWORD *)(a1 + 200);
              MaximumTransferUnit = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v87, 0);
              ++v31;
              if ( (int)MaximumTransferUnit - *(_DWORD *)(a1 + 352) < 80 )
                break;
            }
          }
          MaximumTransferUnit = *(_QWORD *)(a1 + 296);
          v30 = (unsigned int)(v30 + 1);
          if ( MaximumTransferUnit == 0 )
            goto LABEL_67;
        }
      }
      else
      {
LABEL_67:
        MaximumTransferUnit = ((__int64 (*)(void))unk_2D83BE0)();
      }
      v30 = 0;
      v35 += v31;
      v88 = 26;
      *(_DWORD *)(a1 + 200) = v32;
LABEL_89:
      if ( BYTE4(a25) != 0 )
        MaximumTransferUnit = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a17, 0);
      if ( v88 != 26 )
      {
LABEL_184:
        v35 = 0;
LABEL_185:
        if ( *a19 != 0 )
          ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a20, 0);
        if ( a18 == 0 )
          return v35;
        v156 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_190:
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a18);
        v158 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v156);
        v159 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v158);
        return ExitGames_Client_Photon_PeerBase__EnqueueActionForDispatch(v159, v160);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 64) == 3 )
  {
    v113 = *(_QWORD *)(a1 + 16);
    if ( v113 == 0 )
      goto LABEL_157;
    if ( *(int *)(v113 + 120) >= 1 )
    {
      v114 = *(_QWORD *)(a1 + 296);
      if ( v114 == 0 )
      {
LABEL_164:
        TrafficStatsEnabled = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(MaximumTransferUnit);
LABEL_165:
        TrafficStatsEnabled = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(TrafficStatsEnabled);
        while ( 1 )
        {
          v112 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(TrafficStatsEnabled);
LABEL_167:
          v115 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v112);
LABEL_168:
          v116 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v115);
LABEL_169:
          v89 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v116);
LABEL_170:
          v94 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v89);
LABEL_171:
          v100 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v94);
LABEL_172:
          v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v100);
LABEL_173:
          Channel = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v64);
LABEL_174:
          v105 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Channel);
LABEL_175:
          v109 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v105);
LABEL_176:
          v118 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v109);
LABEL_177:
          v125 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v118);
LABEL_178:
          v126 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v125);
LABEL_179:
          v126 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v126);
LABEL_180:
          v128 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v126);
LABEL_181:
          v154 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v128);
          v30 = v155;
          v156 = v154;
          ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
          if ( (_DWORD)v30 != 1 )
            break;
          a15 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v156);
          ((void (*)(void))__cxa_end_catch)();
LABEL_122:
          if ( *a16 != 0 )
            ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a17, 0);
          if ( a15 != 0 )
            goto LABEL_144;
          if ( *(_BYTE *)(a1 + 336) == 0 )
            goto LABEL_184;
          v139 = *(_QWORD *)(a1 + 16);
          if ( v139 == 0 )
            goto LABEL_158;
          TrafficStatsEnabled = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v139, 0);
          if ( (TrafficStatsEnabled & 1) == 0 )
            goto LABEL_131;
          v146 = *(_QWORD *)(a1 + 16);
          if ( v146 == 0 )
            goto LABEL_165;
          v147 = *(_QWORD *)(v146 + 168);
          if ( v147 != 0 )
          {
            v148.n64_u32[0] = 1;
            v148.n64_u32[1] = *(unsigned __int8 *)(a1 + 336);
            *(int32x2_t *)(v147 + 36) = vadd_s32(*(int32x2_t *)(v147 + 36), v148);
LABEL_131:
            ExitGames_Client_Photon_EnetPeer__SendData(
              a1,
              *(_QWORD *)(a1 + 344),
              *(unsigned int *)(a1 + 352),
              v141,
              v142,
              v143,
              v144,
              v145);
            v35 = (int)v35 > 0;
            goto LABEL_185;
          }
        }
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a15);
        goto LABEL_190;
      }
      if ( *(_DWORD *)(v114 + 24) == 0 )
      {
        v115 = *(_QWORD *)(a1 + 192);
        if ( v115 == 0 )
          goto LABEL_168;
        v116 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v115, 0);
        v117 = *(_QWORD *)(a1 + 16);
        if ( v117 == 0 )
          goto LABEL_169;
        if ( (int)v116 - *(_DWORD *)(a1 + 204) > *(_DWORD *)(v117 + 120) )
        {
          v30 = (unsigned int)ExitGames_Client_Photon_EnetPeer__CalculatePacketSize(a1, *(_DWORD *)(a1 + 352) + 12);
          if ( (int)v30 <= (int)ExitGames_Client_Photon_PeerBase__get_mtu(a1) )
          {
            v118 = *(_QWORD *)(a1 + 288);
            if ( v118 == 0 )
              goto LABEL_177;
            v30 = ExitGames_Client_Photon_NCommandPool__Acquire_0(v118);
            ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(a1, v30, v119, v120, v121, v122, v123, v124);
            v125 = *(_QWORD *)(a1 + 16);
            if ( v125 == 0 )
              goto LABEL_178;
            v126 = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v125, 0);
            if ( (v126 & 1) != 0 )
            {
              v127 = *(_QWORD *)(a1 + 16);
              if ( v127 == 0 )
                goto LABEL_179;
              if ( v30 == 0 )
                goto LABEL_180;
              v128 = *(_QWORD *)(v127 + 168);
              if ( v128 == 0 )
                goto LABEL_181;
              ExitGames_Client_Photon_TrafficStats__CountControlCommand(v128, *(unsigned int *)(v30 + 84), 0);
            }
          }
        }
      }
    }
  }
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Threading_Interlocked__CompareExchange)(
                       a1 + 304,
                       1,
                       1,
                       0) == 1 )
    ExitGames_Client_Photon_EnetPeer__UpdateSendWindow(a1);
  v129 = *(_QWORD *)(a1 + 400);
  BYTE4(a23) = 0;
  a15 = 0;
  a16 = (char *)&a23 + 4;
  a24 = v129;
  a17 = &a24;
  v130 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v131 = *(_QWORD *)(a1 + 400);
  if ( v131 != 0 )
  {
    v132 = 0;
    while ( 1 )
    {
      v133 = *(unsigned int *)(v131 + 24);
      if ( (__int64)v132 >= (int)v133 )
        goto LABEL_122;
      if ( v132 >= v133 )
        break;
      BYTE4(a21) = 0;
      v134 = *(_QWORD *)(v131 + 8 * v132 + 32);
      a10 = 0;
      a11 = (char *)&a21 + 4;
      a12 = &a22;
      a22 = v134;
      v128 = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(
               v134,
               (char *)&a21 + 4,
               0);
      if ( v134 == 0 )
        goto LABEL_181;
      v135 = *(_QWORD *)(a1 + 16);
      if ( v135 == 0 )
        goto LABEL_181;
      v136 = *(_DWORD *)(v134 + 108);
      v137 = *(_DWORD *)(v135 + 92);
      v138 = ExitGames_Client_Photon_EnetPeer__SerializeToBuffer(
               a1,
               *(_QWORD *)(v134 + 56),
               (unsigned int)(v137 + v136))
           + v35;
      v130 = ExitGames_Client_Photon_EnetPeer__SerializeToBuffer(
               a1,
               *(_QWORD *)(v134 + 64),
               (unsigned int)(v137 + v136));
      v30 = 0;
      v35 = v130 + v138;
      if ( BYTE4(a21) != 0 )
        v130 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      v131 = *(_QWORD *)(a1 + 400);
      ++v132;
      if ( v131 == 0 )
        goto LABEL_132;
    }
  }
  else
  {
LABEL_132:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v130);
    v130 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
  }
  v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v130);
LABEL_134:
  v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_135:
  v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_136:
  v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
LABEL_137:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v63);
  goto LABEL_138;
}


// ===== ExitGames.Client.Photon.EnetPeer :: private void UpdateSendWindow()
// RVA 0x5609670-0x5609B30
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__UpdateSendWindow(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        _BYTE *a14,
        __int64 *a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  __int64 v22; // x20
  __int64 result; // x0
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x8
  __int64 v28; // x10
  int64x2_t v29; // q1
  int64x2_t v30; // q0
  int64x2_t v31; // q3
  int64x2_t v32; // q2
  __int64 v33; // x8
  _DWORD *v34; // x9
  int32x4_t v35; // q4
  int16x4_t v36; // d5
  uint64x2_t v37; // q4
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  unsigned int v42; // w8
  __int64 v43; // x9
  __int64 v44; // x8
  _DWORD *v45; // x8
  int v46; // t1
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x8
  unsigned __int64 v50; // x22
  unsigned __int64 v51; // x9
  __int64 v52; // x21
  __int64 v53; // x8
  int v54; // w8
  __int64 v55; // x0
  int v56; // w1
  int v57; // w21
  __int64 v58; // x20
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x1
  __int64 v62; // x2

  v22 = 115601408;
  if ( (unk_6E3F569 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__get_Item__);
    unk_6E3F569 = 1;
  }
  a22 = 0;
  BYTE4(a20) = 0;
  a19 = 0;
  BYTE4(a18) = 0;
  a17 = 0;
  BYTE4(a16) = 0;
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD))System_Threading_Interlocked__CompareExchange)(
             a1 + 38,
             0,
             1,
             0);
  v25 = a1[2];
  if ( v25 == 0 )
    goto LABEL_59;
  if ( *(int *)(v25 + 92) < 1 )
    return result;
  v26 = a1[55];
  v27 = a1[50];
  if ( v26 == 0 )
  {
    if ( v27 != 0 )
      goto LABEL_21;
LABEL_59:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
    result = v22;
LABEL_66:
    v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(result);
LABEL_67:
    ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a13);
    v59 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v58);
    v60 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v59);
    return ExitGames_Client_Photon_EnetPeer__SerializeToBuffer(v60, v61, v62);
  }
  if ( v27 == 0 )
    goto LABEL_59;
  v28 = *(_QWORD *)(v26 + 24);
  if ( (_DWORD)v28 != *(_DWORD *)(v27 + 24) )
  {
LABEL_21:
    v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(v27 + 24));
    a1[55] = v38;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 55, v38);
    goto LABEL_22;
  }
  if ( (int)v28 >= 1 )
  {
    v29 = vdupq_n_s64(4u);
    v30 = vdupq_n_s64((unsigned __int64)(unsigned int)*(_QWORD *)(v26 + 24) - 1);
    v31 = (int64x2_t)unk_1131D00;
    v32 = (int64x2_t)unk_1133910;
    v33 = ((unsigned int)*(_QWORD *)(v26 + 24) + 3LL) & 0x1FFFFFFFCLL;
    v34 = (_DWORD *)(v26 + 44);
    do
    {
      v35 = vcgeq_u64(v30, v31);
      v35.n128_u64[0] = vmovn_s64(v35).n64_u64[0];
      v36.n64_u64[0] = vmovn_s32(v35).n64_u64[0];
      if ( (v36.n64_u8[0] & 1) != 0 )
        *(v34 - 3) = 0;
      if ( (vmovn_s32(v35).n64_u8[2] & 1) != 0 )
        *(v34 - 2) = 0;
      v37 = vcgeq_u64(v30, v32);
      if ( (vmovn_s32(vmovn_hight_s64(v36, v37)).n64_u32[1] & 1) != 0 )
        *(v34 - 1) = 0;
      if ( (vmovn_s32(vmovn_hight_s64((int32x2_t)v37.n128_u64[0], v37)).n64_u8[6] & 1) != 0 )
        *v34 = 0;
      v32 = vaddq_s64(v32, v29);
      v31 = vaddq_s64(v31, v29);
      v33 -= 4;
      v34 += 4;
    }
    while ( v33 != 0 );
  }
LABEL_22:
  v39 = a1[37];
  BYTE4(a20) = 0;
  a13 = 0;
  a14 = (char *)&a20 + 4;
  a22 = v39;
  a15 = &a22;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v40 = a1[37];
  if ( v40 != 0 )
  {
    v22 = 0;
    while ( (int)v22 < *(_DWORD *)(v40 + 24) )
    {
      v41 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v41 == 0 )
      {
        v48 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_55;
      }
      if ( (*(_BYTE *)(v41 + 16) & 2) == 0 )
      {
        v42 = *(unsigned __int8 *)(v41 + 18);
        if ( v42 != 255 )
        {
          v43 = a1[55];
          if ( v43 == 0 )
            goto LABEL_57;
          if ( v42 >= *(_DWORD *)(v43 + 24) )
            goto LABEL_58;
          v44 = v43 + 4LL * *(unsigned __int8 *)(v41 + 18);
          v46 = *(_DWORD *)(v44 + 32);
          v45 = (_DWORD *)(v44 + 32);
          if ( v46 == 0 )
            *v45 = *(_DWORD *)(v41 + 20);
        }
      }
      v40 = a1[37];
      v22 = (unsigned int)(v22 + 1);
      if ( v40 == 0 )
        goto LABEL_33;
    }
  }
  else
  {
LABEL_33:
    ((void (*)(void))unk_2D83BE0)();
  }
  v22 = 0;
  if ( BYTE4(a20) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a15, 0);
  v47 = a1[50];
  BYTE4(a18) = 0;
  a13 = 0;
  a14 = (char *)&a18 + 4;
  a19 = v47;
  a15 = &a19;
  v48 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v49 = a1[50];
  if ( v49 == 0 )
  {
LABEL_55:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v48);
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_56:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v48);
LABEL_57:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
LABEL_58:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v41);
    goto LABEL_59;
  }
  v50 = 0;
  while ( 1 )
  {
    v51 = *(unsigned int *)(v49 + 24);
    if ( (__int64)v50 >= (int)v51 )
      break;
    if ( v50 >= v51 )
      goto LABEL_56;
    BYTE4(a16) = 0;
    a10 = 0;
    a11 = (char *)&a16 + 4;
    v52 = *(_QWORD *)(v49 + 8 * v50 + 32);
    a12 = &a17;
    a17 = v52;
    v48 = ((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Threading_Monitor__Enter_0)(v52, (char *)&a16 + 4, 0);
    v53 = a1[55];
    if ( v53 == 0 )
    {
LABEL_44:
      v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_60:
      v57 = v56;
      v58 = v55;
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      if ( v57 != 1 )
        goto LABEL_67;
      a13 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v58);
      ((void (*)(void))__cxa_end_catch)();
      break;
    }
    if ( v50 >= *(unsigned int *)(v53 + 24) )
    {
      v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v48);
      goto LABEL_60;
    }
    v54 = *(_DWORD *)(v53 + 4 * v50 + 32);
    if ( v54 <= 0 )
    {
      if ( v52 == 0 )
        goto LABEL_44;
      v54 = *(_DWORD *)(v52 + 104) + 1;
    }
    else if ( v52 == 0 )
    {
      goto LABEL_44;
    }
    v22 = 0;
    *(_DWORD *)(v52 + 108) = v54;
    if ( BYTE4(a16) != 0 )
      v48 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    v49 = a1[50];
    ++v50;
    if ( v49 == 0 )
      goto LABEL_55;
  }
  if ( *a14 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a15, 0);
  result = a13;
  if ( a13 != 0 )
    goto LABEL_66;
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal int SerializeToBuffer(Queue<NCommand> commandList, int channelSequenceLimit)
// RVA 0x5609B30-0x5609D3C
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__SerializeToBuffer(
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
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 *v16; // x21
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v26; // x0

  if ( (unk_6E3F56C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Dequeue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Peek__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UDP_package_is_full__Commands_in_Package__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__commandList_Count__);
    unk_6E3F56C = 1;
  }
  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    if ( *(int *)(a2 + 32) >= 1 )
    {
      while ( 1 )
      {
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object___Peek)(
                a2,
                M_Method_System_Collections_Generic_Queue_NCommand__Peek__);
        if ( v13 != 0 )
        {
          if ( (*(_BYTE *)(v13 + 16) & 1) != 0 && *(unsigned __int8 *)(v13 + 18) != 255 )
          {
            v14 = *(_QWORD *)(a1 + 16);
            if ( v14 == 0 )
              goto LABEL_26;
            if ( *(int *)(v14 + 92) >= 1 && *(_DWORD *)(v13 + 20) >= a3 )
              return 0;
          }
          if ( (ExitGames_Client_Photon_EnetPeer__SerializeCommandToBuffer(a1, v13, 0) & 1) == 0 )
            break;
        }
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object___Dequeue)(
          a2,
          M_Method_System_Collections_Generic_Queue_NCommand__Dequeue__);
        if ( *(int *)(a2 + 32) <= 0 )
          return *(unsigned int *)(a2 + 32);
      }
      v15 = *(_QWORD *)(a1 + 16);
      if ( v15 == 0 )
        goto LABEL_26;
      if ( *(unsigned __int8 *)(v15 + 64) >= 5u )
      {
        v16 = *(__int64 **)(v15 + 72);
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(a1 + 336, 0);
        HIDWORD(a10) = *(_DWORD *)(a2 + 32);
        v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                StringLiteral_UDP_package_is_full__Commands_in_Package__,
                v17,
                StringLiteral__commandList_Count__,
                v18,
                0);
        if ( v16 == nullptr )
          goto LABEL_26;
        v20 = *v16;
        v21 = v19;
        v22 = *(unsigned __int16 *)(*v16 + 302);
        if ( *(_WORD *)(*v16 + 302) != 0 )
        {
          v23 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
          while ( *((_QWORD *)v23 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v22;
            v23 += 4;
            if ( v22 == 0 )
              goto LABEL_21;
          }
          v24 = v20 + 16LL * *v23 + 312;
        }
        else
        {
LABEL_21:
          v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v16,
                  M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v24)(v16, 5, v21, *(_QWORD *)(v24 + 8));
      }
    }
    return *(unsigned int *)(a2 + 32);
  }
  else
  {
LABEL_26:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return ExitGames_Client_Photon_NCommand__get_IsFlaggedUnsequenced(v26);
  }
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override bool EnqueuePhotonMessage(StreamBuffer opBytes, SendOptions sendParams)
// RVA 0x5609D48-0x5609D84
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__EnqueuePhotonMessage(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v8; // cf
  __int64 v9; // x3
  unsigned int v10; // w9
  __int64 v12; // x1

  v8 = (unsigned int)a3 >= 4;
  v9 = a3 >> 40;
  v10 = 0xE0B0607u >> (8 * a3);
  if ( v8 )
    v12 = 7;
  else
    v12 = v10;
  ExitGames_Client_Photon_EnetPeer__CreateAndEnqueueCommand(a1, v12, a2, v9, a5, a6, a7, a8);
  return 1;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal void QueueOutgoingUnreliableCommand(NCommand command)
// RVA 0x5609DA8-0x5609F4C
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__QueueOutgoingUnreliableCommand(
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
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 Channel; // x21
  __int64 v17; // x0
  int v18; // w9
  int v19; // w8
  int v20; // w8
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v26; // x0
  __int64 v27; // x19
  int v28; // w1
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E3F572 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Enqueue__);
    unk_6E3F572 = 1;
  }
  a14 = 0;
  BYTE4(a13) = 0;
  if ( a2 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_21;
  }
  Channel = ExitGames_Client_Photon_EnetPeer__GetChannel(a1, *(_BYTE *)(a2 + 18));
  BYTE4(a13) = 0;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  a14 = Channel;
  a12 = &a14;
  v17 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( (*(_BYTE *)(a2 + 16) & 2) != 0 )
  {
    v20 = *(_DWORD *)(a1 + 328);
    *(_DWORD *)(a2 + 20) = 0;
    *(_DWORD *)(a1 + 328) = ++v20;
    *(_DWORD *)(a2 + 28) = v20;
  }
  else
  {
    if ( Channel == 0 )
      goto LABEL_25;
    v18 = *(_DWORD *)(Channel + 80);
    v19 = *(_DWORD *)(Channel + 84) + 1;
    *(_DWORD *)(Channel + 84) = v19;
    *(_DWORD *)(a2 + 20) = v18;
    *(_DWORD *)(a2 + 24) = v19;
  }
  v21 = *(_QWORD *)(a1 + 16);
  if ( v21 == 0 )
    goto LABEL_22;
  if ( *(_BYTE *)(v21 + 91) != 0 )
  {
    if ( Channel == 0 )
      goto LABEL_23;
    v22 = *(_QWORD *)(Channel + 56);
    if ( v22 == 0 )
      goto LABEL_24;
  }
  else
  {
    if ( Channel == 0 )
      goto LABEL_26;
    v23 = *(_QWORD *)(Channel + 64);
    if ( v23 == 0 )
      goto LABEL_27;
  }
  result = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Enqueue)();
  a2 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a2 == 0 )
      break;
LABEL_21:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
LABEL_22:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_23:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_24:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_25:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_26:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_27:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
    v27 = v26;
    if ( v28 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
      v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
      return ExitGames_Client_Photon_PeerBase__MessageBufferPoolGet(v30);
    }
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    a10 = a2;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal void QueueSentCommand(NCommand command, bool commandIsAlreadyInSentQueue = False)
// RVA 0x560A4A8-0x560A778
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__QueueSentCommand(
        __int64 a1,
        __int64 a2,
        char a3,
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
  __int64 v17; // x0
  int v18; // w0
  int v19; // w8
  __int64 v20; // x0
  unsigned int v21; // w22
  __int64 result; // x0
  __int64 v23; // x9
  __int64 v24; // x8
  __int64 v25; // x8
  unsigned int v26; // w22
  int v27; // w23
  int v28; // w24
  int v29; // w0
  __int64 v30; // x8
  int v31; // w0
  int v32; // w22
  int v33; // w8
  int v34; // w23
  unsigned int v35; // w22
  int v36; // w11
  int v37; // w8
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x10
  __int64 v42; // x8
  _BYTE *i; // x8
  __int64 v44; // x0
  __int64 v45; // x19
  int v46; // w1
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2

  if ( (unk_6E3F570 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E3F570 = 1;
  }
  v17 = *(_QWORD *)(a1 + 192);
  a14 = 0;
  BYTE4(a12) = 0;
  if ( v17 == 0 )
    goto LABEL_35;
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v17, 0);
  if ( a2 == 0 )
    goto LABEL_35;
  v19 = *(_DWORD *)(a2 + 68);
  *(_DWORD *)(a2 + 60) = v18;
  if ( v19 == 0 )
  {
    v25 = *(_QWORD *)(a1 + 16);
    if ( v25 != 0 )
    {
      v26 = *(_DWORD *)(v25 + 116);
      v27 = *(_DWORD *)(a1 + 116);
      v28 = *(_DWORD *)(a1 + 120);
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Math__Min_3)((unsigned int)(v27 + 4 * v28), v26, 0);
      v30 = *(_QWORD *)(a1 + 192);
      *(_DWORD *)(a2 + 68) = v29;
      if ( v30 != 0 )
      {
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v30, 0);
        if ( *(_QWORD *)(a1 + 16) != 0 )
        {
          v32 = v31;
          result = ExitGames_Client_Photon_PhotonPeer__get_DisconnectTimeout(*(_QWORD *)(a1 + 16), 0);
          v33 = *(_DWORD *)(a1 + 384);
          *(_DWORD *)(a2 + 72) = result + v32;
          *(_DWORD *)(a1 + 384) = v33 + 1;
          goto LABEL_22;
        }
      }
    }
    goto LABEL_35;
  }
  v20 = *(_QWORD *)(a1 + 16);
  if ( v20 == 0 )
    goto LABEL_35;
  v21 = *(unsigned __int8 *)(a2 + 64);
  result = ExitGames_Client_Photon_PhotonPeer__get_QuickResendAttempts(v20, 0);
  if ( v21 < (unsigned __int8)result )
  {
    v23 = *(_QWORD *)(a1 + 296);
    if ( v23 != 0 )
    {
      v24 = *(_QWORD *)(a1 + 16);
      if ( v24 != 0 )
      {
        if ( *(_DWORD *)(v23 + 24) < *(_DWORD *)(v24 + 92) )
          goto LABEL_22;
        goto LABEL_19;
      }
    }
LABEL_35:
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_36;
  }
  v24 = *(_QWORD *)(a1 + 16);
  if ( v24 == 0 )
    goto LABEL_35;
LABEL_19:
  v34 = *(_DWORD *)(v24 + 116);
  v35 = 2 * *(_DWORD *)(a2 + 68);
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Math__Min_3)(v35, (unsigned int)(2 * v34), 0);
  *(_DWORD *)(a2 + 68) = result;
LABEL_22:
  v36 = *(_DWORD *)(a1 + 200);
  v37 = *(_DWORD *)(a2 + 68) + *(_DWORD *)(a2 + 60);
  ++*(_BYTE *)(a2 + 64);
  if ( v37 < v36 )
    *(_DWORD *)(a1 + 200) = v37;
  if ( (a3 & 1) != 0 )
    return result;
  v38 = *(_QWORD *)(a1 + 296);
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  a14 = v38;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v39 = *(_QWORD *)(a1 + 296);
  if ( v39 == 0 || (v40 = *(_QWORD *)(v39 + 16), ++*(_DWORD *)(v39 + 28), v40 == 0) )
  {
LABEL_36:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v39);
    goto LABEL_37;
  }
  v41 = *(int *)(v39 + 24);
  if ( (unsigned int)v41 >= *(_DWORD *)(v40 + 24) )
  {
    result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
  }
  else
  {
    v42 = v40 + 8 * v41;
    *(_DWORD *)(v39 + 24) = v41 + 1;
    *(_QWORD *)(v42 + 32) = a2;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 32, a2);
  }
  a2 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( a2 == 0 )
      break;
LABEL_37:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
    v45 = v44;
    if ( v46 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v47 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v45);
      v48 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v47);
      return ExitGames_Client_Photon_EnetPeer__SendDataEncrypted(v48, v49, v50);
    }
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v44);
    a9 = a2;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: private void SendDataEncrypted(byte[] data, int length)
// RVA 0x560A778-0x560A9B4
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__SendDataEncrypted(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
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
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  unsigned int MaximumTransferUnit; // w0
  __int64 v19; // x0
  __int64 v20; // x22
  unsigned int v21; // w23
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  unsigned int v26; // w23
  __int64 v27; // x8
  __int64 *v28; // x24
  __int64 v29; // x8
  __int64 v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2

  if ( (unk_6E3F56F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    unk_6E3F56F = 1;
  }
  v15 = *(_QWORD *)(a1 + 360);
  a12 = 0;
  HIDWORD(a10) = 0;
  if ( v15 == 0 )
    goto LABEL_6;
  v16 = *(_QWORD *)(a1 + 16);
  if ( v16 == 0 )
    goto LABEL_24;
  if ( (unsigned int)ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v16, 0) != *(_DWORD *)(v15 + 24) )
  {
LABEL_6:
    v17 = *(_QWORD *)(a1 + 16);
    if ( v17 == 0 )
      goto LABEL_24;
    MaximumTransferUnit = ExitGames_Client_Photon_PhotonPeer__get_MaximumTransferUnit(v17, 0);
    v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, MaximumTransferUnit);
    *(_QWORD *)(a1 + 360) = v19;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 360, v19);
  }
  v20 = *(_QWORD *)(a1 + 360);
  v21 = *(unsigned __int16 *)(a1 + 104);
  HIDWORD(a12) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = ExitGames_Client_Photon_Protocol__Serialize_0(v21, v20, (char *)&a12 + 4, 0);
  if ( v20 == 0 )
    goto LABEL_24;
  if ( *(_DWORD *)(v20 + 24) <= 2u )
  {
LABEL_25:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
    return ExitGames_Client_Photon_EnetPeer__SendToSocket(v34, v35, v36);
  }
  *(_BYTE *)(v20 + 34) = 1;
  v23 = *(unsigned int *)(a1 + 376);
  ++HIDWORD(a12);
  v22 = ExitGames_Client_Photon_Protocol__Serialize_1(v23, v20, (char *)&a12 + 4, 0);
  if ( a2 == 0 )
  {
LABEL_24:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_25;
  }
  if ( *(_DWORD *)(a2 + 24) == 0 )
    goto LABEL_25;
  *(_BYTE *)(a2 + 32) = *(_BYTE *)(a1 + 336);
  v24 = *(_QWORD *)(a1 + 192);
  LODWORD(a12) = 1;
  if ( v24 == 0 )
    goto LABEL_24;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v24, 0);
  ExitGames_Client_Photon_Protocol__Serialize_1(v25, a2, &a12, 0);
  v26 = HIDWORD(a12);
  v27 = *(_QWORD *)(a1 + 16);
  HIDWORD(a10) = *(_DWORD *)(v20 + 24) - HIDWORD(a12);
  if ( v27 == 0 )
    goto LABEL_24;
  v28 = *(__int64 **)(v27 + 256);
  if ( v28 == nullptr )
    goto LABEL_24;
  v29 = *v28;
  v30 = *(unsigned __int16 *)(*v28 + 302);
  if ( *(_WORD *)(*v28 + 302) != 0 )
  {
    v31 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
    while ( *((_QWORD *)v31 - 1) != M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo )
    {
      --v30;
      v31 += 4;
      if ( v30 == 0 )
        goto LABEL_21;
    }
    v32 = v29 + 16LL * (*v31 + 1) + 312;
  }
  else
  {
LABEL_21:
    v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v28,
            M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo,
            1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, _QWORD, __int64, __int64, _QWORD, char *, _QWORD))v32)(
    v28,
    a2,
    a3,
    v20,
    v20,
    v26,
    (char *)&a10 + 4,
    *(_QWORD *)(v32 + 8));
  return ExitGames_Client_Photon_EnetPeer__SendToSocket(a1, v20, (unsigned int)(HIDWORD(a12) + HIDWORD(a10)));
}


// ===== ExitGames.Client.Photon.EnetPeer :: private void SendToSocket(byte[] data, int length)
// RVA 0x560A9B4-0x560AB64
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__SendToSocket(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // x8
  __int64 *v7; // x22
  __int64 v8; // x8
  unsigned int v9; // w23
  __int64 v10; // x24
  __int64 v11; // x9
  int *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x0
  int v19; // w0
  _QWORD *v20; // x8
  int v21; // w22
  __int64 v22; // x0
  __int64 result; // x0

  if ( (unk_6E3F56E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ITrafficRecorder_TypeInfo);
    unk_6E3F56E = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 144) += (int)a3;
  if ( v6 != 0 )
  {
    v7 = *(__int64 **)(v6 + 96);
    if ( v7 != nullptr )
    {
      v8 = *v7;
      v9 = *(unsigned __int16 *)(a1 + 104);
      v10 = *(_QWORD *)(a1 + 40);
      v11 = *(unsigned __int16 *)(*v7 + 302);
      if ( *(_WORD *)(*v7 + 302) != 0 )
      {
        v12 = (int *)(*(_QWORD *)(v8 + 176) + 8LL);
        while ( *((_QWORD *)v12 - 1) != M_ExitGames_Client_Photon_ITrafficRecorder_TypeInfo )
        {
          --v11;
          v12 += 4;
          if ( v11 == 0 )
            goto LABEL_9;
        }
        v13 = v8 + 16LL * *v12 + 312;
      }
      else
      {
LABEL_9:
        v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v7,
                M_ExitGames_Client_Photon_ITrafficRecorder_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD, _QWORD, __int64, _QWORD))v13)(
        v7,
        a2,
        a3,
        0,
        v9,
        v10,
        *(_QWORD *)(v13 + 8));
    }
    v14 = *(_QWORD *)(a1 + 272);
    if ( v14 != 0 )
    {
      if ( *(_BYTE *)(v14 + 16) != 0 )
      {
        v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_byte___TypeInfo, a3);
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_Buffer__BlockCopy)(
          a2,
          0,
          v15,
          0,
          a3,
          0);
        v16 = a1;
        v17 = v15;
        return ExitGames_Client_Photon_PeerBase__SendNetworkSimulated(v16, v17);
      }
      v18 = *(_QWORD *)(a1 + 192);
      if ( v18 != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v18, 0);
        v20 = *(_QWORD **)(a1 + 40);
        if ( v20 != nullptr )
        {
          v21 = v19;
          (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD, __int64, _QWORD, _QWORD))(*v20 + 408LL))(
            v20,
            *(_QWORD *)(a1 + 40),
            a2,
            a3,
            *(_QWORD *)(*v20 + 416LL));
          v22 = *(_QWORD *)(a1 + 192);
          if ( v22 != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                       v22,
                       0);
            if ( (int)result - v21 > *(_DWORD *)(a1 + 208) )
              *(_DWORD *)(a1 + 208) = result - v21;
            return result;
          }
        }
      }
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_PeerBase__SendNetworkSimulated(v16, v17);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal void QueueOutgoingAcknowledgement(NCommand readCommand, int sendTime)
// RVA 0x560AECC-0x560AFC8
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__QueueOutgoingAcknowledgement(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v18; // x0
  __int64 BufferAndAdvance; // x0
  __int64 result; // x0
  __int64 v21; // x19
  _BYTE *i; // x8
  __int64 v23; // x0
  __int64 v24; // x19
  int v25; // w1
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1
  __int64 v29; // x2
  __int64 v30; // x3

  v15 = *(_QWORD *)(a1 + 312);
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  LODWORD(a13) = 0;
  a14 = v15;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v18 = *(_QWORD *)(a1 + 312);
  if ( v18 == 0 )
    goto LABEL_7;
  BufferAndAdvance = ExitGames_Client_Photon_StreamBuffer__GetBufferAndAdvance(v18, 20, &a13, 0);
  result = ExitGames_Client_Photon_NCommand__CreateAck(BufferAndAdvance, (unsigned int)a13, a2, a3);
  v21 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v21 == 0 )
      break;
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_7:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v24 = v23;
    if ( v25 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
      v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
      return ExitGames_Client_Photon_NCommand__CreateAck(v27, v28, v29, v30);
    }
    v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    a10 = v21;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal override void ReceiveIncomingCommands(byte[] inBuff, int inDataLength)
// RVA 0x560B120-0x560BCC8
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__ReceiveIncomingCommands(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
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
  __int64 v24; // x22
  __int64 v28; // x0
  __int64 result; // x0
  int v30; // w8
  __int64 v31; // x9
  unsigned int v32; // w8
  unsigned int v33; // w10
  __int64 v34; // x8
  __int64 v35; // x8
  __int64 v36; // x8
  unsigned int v37; // w23
  __int64 v38; // x9
  _DWORD *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x8
  int v42; // w9
  int v43; // w9
  int v44; // w8
  __int64 v45; // x8
  int v46; // w9
  __int64 v47; // x8
  __int64 v48; // x20
  __int64 v49; // x3
  __int64 v50; // x0
  int v51; // w9
  __int64 v52; // x8
  __int64 v53; // x1
  __int64 v54; // x0
  int v55; // w9
  __int64 v56; // x0
  __int64 TrafficStatsEnabled; // x0
  __int64 v58; // x8
  __int64 v59; // x9
  int32x2_t v60; // d0
  int v61; // w8
  __int64 v62; // x21
  __int64 v63; // x3
  __int64 v64; // x0
  char v65; // w26
  int v66; // w24
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x2
  __int64 v70; // x3
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x6
  __int64 v74; // x7
  __int64 v75; // x21
  int v76; // w8
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  __int64 v82; // x0
  __int64 v83; // x8
  __int64 v84; // x0
  __int64 v85; // x21
  __int64 v86; // x8
  __int64 v87; // x0
  __int64 v88; // x0
  int v89; // w1
  __int64 v90; // x0
  int v91; // w10
  __int64 v92; // x9
  __int64 v93; // x20
  __int64 v94; // x2
  __int64 v95; // x0
  int v96; // w22
  __int64 v97; // x23
  __int64 v98; // x0
  int v99; // w21
  __int64 v100; // x8
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x0
  __int64 v104; // x0

  v24 = 115601408;
  if ( (unk_6E3F573 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Protocol_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_too_many_few_incoming_commands_in_package__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ignored_received_package_due_to_wrong_challenge__Received_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____13);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__local__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ignored_received_package__Decrypted_data_too_short__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ignored_package_due_to_wrong_CRC__Incoming____0_X__Local___1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ignored_received_package__Connection_requires_Datagram_Encry);
    unk_6E3F573 = 1;
  }
  v28 = *(_QWORD *)(a1 + 192);
  HIDWORD(a24) = 0;
  LOWORD(a24) = 0;
  BYTE4(a22) = 0;
  HIDWORD(a21) = 0;
  LODWORD(a22) = 0;
  a20 = 0;
  BYTE4(a19) = 0;
  LODWORD(a19) = 0;
  a18 = 0;
  BYTE4(a17) = 0;
  a16 = 0;
  if ( v28 == 0 )
    goto LABEL_124;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(v28, 0);
  v30 = *(unsigned __int8 *)(a1 + 64);
  *(_DWORD *)(a1 + 136) = result;
  if ( v30 == 0 )
    return result;
  HIDWORD(a24) = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ExitGames_Client_Photon_Protocol__Deserialize_1(&a24, a2, (char *)&a24 + 4, 0);
  v31 = SHIDWORD(a24);
  v32 = ++HIDWORD(a24);
  if ( a2 == nullptr )
    goto LABEL_100;
  v33 = *((_DWORD *)a2 + 6);
  if ( (unsigned int)v31 >= v33 )
    goto LABEL_101;
  v24 = *((unsigned __int8 *)a2 + v31 + 32);
  if ( (_DWORD)v24 == 1 )
  {
    v34 = *(_QWORD *)(a1 + 16);
    if ( v34 == 0 )
    {
LABEL_103:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      goto LABEL_104;
    }
    if ( *(_QWORD *)(v34 + 256) == 0 )
      return result;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ExitGames_Client_Photon_Protocol__Deserialize_0(&a22, a2, (char *)&a24 + 4, 0);
    if ( (_DWORD)a22 != *(_DWORD *)(a1 + 376) )
    {
      ++*(_DWORD *)(a1 + 92);
      return result;
    }
    v35 = *(_QWORD *)(a1 + 16);
    if ( v35 == 0 )
      goto LABEL_106;
    v24 = *(_QWORD *)(v35 + 256);
    if ( v24 == 0 )
    {
LABEL_107:
      v56 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      goto LABEL_108;
    }
    v36 = *(_QWORD *)v24;
    v37 = HIDWORD(a24);
    v38 = *(unsigned __int16 *)(*(_QWORD *)v24 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v24 + 302LL) != 0 )
    {
      v39 = (_DWORD *)(*(_QWORD *)(v36 + 176) + 8LL);
      while ( *((_QWORD *)v39 - 1) != M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo )
      {
        --v38;
        v39 += 4;
        if ( v38 == 0 )
          goto LABEL_21;
      }
      v40 = v36 + 16LL * (*v39 + 2) + 312;
    }
    else
    {
LABEL_21:
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              v24,
              M_ExitGames_Client_Photon_Encryption_IPhotonEncryptor_TypeInfo,
              2);
    }
    result = (*(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD, _QWORD *, char *, _QWORD))v40)(
               v24,
               a2,
               v37,
               a3 - v37,
               a2,
               (char *)&a21 + 4,
               *(_QWORD *)(v40 + 8));
    a2 = (_QWORD *)result;
    if ( *(_BYTE *)(a1 + 392) == 0 )
    {
      v90 = *(_QWORD *)(a1 + 344);
      BYTE4(a19) = 0;
      a11 = 0;
      a12 = (char *)&a19 + 4;
      a20 = v90;
      a13 = &a20;
      result = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
      v24 = 0;
      *(_BYTE *)(a1 + 392) = 1;
      if ( BYTE4(a19) != 0 )
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
    }
    if ( SHIDWORD(a21) < 5 )
    {
      v51 = *(unsigned __int8 *)(a1 + 64);
      ++*(_DWORD *)(a1 + 88);
      if ( v51 == 0 )
        return result;
      v52 = *(_QWORD *)(a1 + 16);
      if ( v52 != 0 )
      {
        if ( *(unsigned __int8 *)(v52 + 64) >= 3u )
        {
          v53 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a21 + 4, 0);
          v54 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_Ignored_received_package__Decrypted_data_too_short__,
                  v53,
                  0);
          return ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 3, v54);
        }
        return result;
      }
      goto LABEL_114;
    }
    HIDWORD(a24) = 1;
    if ( a2 == nullptr )
      goto LABEL_111;
    if ( *((_DWORD *)a2 + 6) == 0 )
    {
LABEL_112:
      result = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_113:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
      ((void (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_114:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_115;
    }
    v55 = *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL);
    BYTE4(a22) = *((_BYTE *)a2 + 32);
    if ( v55 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 388, a2, (char *)&a24 + 4, 0);
    v45 = *(_QWORD *)(a1 + 152) + (int)a3;
    a3 = HIDWORD(a21);
LABEL_54:
    v56 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 152) = v45;
    *(_DWORD *)(a1 + 396) = a3;
    if ( v56 == 0 )
    {
LABEL_108:
      TrafficStatsEnabled = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
      goto LABEL_109;
    }
    TrafficStatsEnabled = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v56, 0);
    if ( (TrafficStatsEnabled & 1) != 0 )
    {
      v58 = *(_QWORD *)(a1 + 16);
      if ( v58 == 0 )
      {
LABEL_109:
        TrafficStatsEnabled = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(TrafficStatsEnabled);
        goto LABEL_110;
      }
      v59 = *(_QWORD *)(v58 + 160);
      if ( v59 == 0 )
      {
LABEL_110:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(TrafficStatsEnabled);
LABEL_111:
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_112;
      }
      v60.n64_u32[0] = 1;
      v61 = BYTE4(a22);
      v60.n64_u32[1] = BYTE4(a22);
      *(int32x2_t *)(v59 + 36) = vadd_s32(*(int32x2_t *)(v59 + 36), v60);
      if ( v61 == 0 )
        goto LABEL_62;
    }
    else
    {
      v61 = BYTE4(a22);
      if ( BYTE4(a22) == 0 )
      {
LABEL_62:
        v62 = ((__int64 (__fastcall *)(char *, _QWORD))System_Byte__ToString)((char *)&a22 + 4, 0);
        v63 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 372, 0);
        v64 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                StringLiteral_too_many_few_incoming_commands_in_package__,
                v62,
                StringLiteral_____13,
                v63,
                0);
        result = ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 1, v64);
        if ( BYTE4(a22) == 0 )
          return result;
LABEL_63:
        v65 = 0;
        v66 = 0;
        while ( 1 )
        {
          v67 = *(_QWORD *)(a1 + 288);
          if ( v67 == 0 )
            break;
          v68 = ExitGames_Client_Photon_NCommandPool__Acquire(v67, a1, a2, (char *)&a24 + 4);
          v75 = v68;
          if ( v68 == 0 )
            goto LABEL_96;
          v76 = *(unsigned __int8 *)(v68 + 17);
          if ( v76 == 1 || v76 == 16 )
          {
            result = ExitGames_Client_Photon_EnetPeer__ExecuteCommand(a1, v68, v69, v70, v71, v72, v73, v74);
            v65 = 1;
          }
          else
          {
            v87 = *(_QWORD *)(a1 + 432);
            BYTE4(a17) = 0;
            a11 = 0;
            a12 = (char *)&a17 + 4;
            a18 = v87;
            a13 = &a18;
            ((void (*)(void))System_Threading_Monitor__Enter_0)();
            if ( *(_QWORD *)(a1 + 432) == 0 )
            {
              v88 = ((__int64 (*)(void))unk_2D83BE0)();
              goto LABEL_116;
            }
            result = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Enqueue)();
            v24 = 0;
            if ( BYTE4(a17) != 0 )
              result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a13, 0);
          }
          if ( (*(_BYTE *)(v75 + 16) & 1) != 0 )
          {
            ExitGames_Client_Photon_EnetPeer__QueueOutgoingAcknowledgement(
              a1,
              v75,
              *(unsigned int *)(a1 + 388),
              v77,
              v78,
              v79,
              v80,
              v81);
            v82 = *(_QWORD *)(a1 + 16);
            if ( v82 == 0 )
              goto LABEL_97;
            result = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v82, 0);
            if ( (result & 1) != 0 )
            {
              v83 = *(_QWORD *)(a1 + 16);
              if ( v83 == 0 )
                goto LABEL_102;
              v84 = *(_QWORD *)(a1 + 192);
              if ( v84 == 0 )
                goto LABEL_99;
              v85 = *(_QWORD *)(v83 + 160);
              v84 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_ElapsedMilliseconds)(
                      v84,
                      0);
              if ( v85 == 0 )
                goto LABEL_99;
              *(_DWORD *)(v85 + 64) = v84;
              v86 = *(_QWORD *)(a1 + 16);
              if ( v86 == 0 )
                goto LABEL_98;
              v84 = *(_QWORD *)(v86 + 168);
              if ( v84 == 0 )
                goto LABEL_98;
              result = ExitGames_Client_Photon_TrafficStats__CountControlCommand(v84, 20, 0);
            }
          }
          if ( ++v66 >= (unsigned int)BYTE4(a22) )
          {
            if ( (v65 & 1) != 0 )
              return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_Interlocked__CompareExchange)(
                       a1 + 304,
                       1,
                       0,
                       0);
            return result;
          }
        }
        v68 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_96:
        v82 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v68);
LABEL_97:
        v84 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v82);
LABEL_98:
        v84 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v84);
LABEL_99:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v84);
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_100:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_101:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_102:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        goto LABEL_103;
      }
    }
    if ( *(_DWORD *)(a1 + 372) >= v61 )
      goto LABEL_63;
    goto LABEL_62;
  }
  if ( *(_BYTE *)(a1 + 392) != 0 )
  {
    v41 = *(_QWORD *)(a1 + 16);
    if ( v41 == 0 )
    {
LABEL_104:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      goto LABEL_105;
    }
    if ( *(unsigned __int8 *)(v41 + 64) > 1u )
      return ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(
               a1,
               2,
               StringLiteral_Ignored_received_package__Connection_requires_Datagram_Encry);
  }
  else
  {
    HIDWORD(a24) = v31 + 2;
    if ( v32 >= v33 )
    {
LABEL_105:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
LABEL_106:
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      goto LABEL_107;
    }
    v42 = *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL);
    BYTE4(a22) = *((_BYTE *)a2 + (int)v32 + 32);
    if ( v42 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_Protocol__Deserialize_0(a1 + 388, a2, (char *)&a24 + 4, 0);
    result = ExitGames_Client_Photon_Protocol__Deserialize_0(&a22, a2, (char *)&a24 + 4, 0);
    if ( (_DWORD)a22 == *(_DWORD *)(a1 + 376) )
    {
      if ( (_DWORD)v24 != 204 )
        goto LABEL_36;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_Protocol_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ExitGames_Client_Photon_Protocol__Deserialize_0(&a19, a2, (char *)&a24 + 4, 0);
      v43 = HIDWORD(a24) - 4;
      *(_QWORD *)(a1 + 152) += 4LL;
      HIDWORD(a24) = v43;
      ExitGames_Client_Photon_Protocol__Serialize_1(0, a2, (char *)&a24 + 4, 0);
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SupportClass_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ExitGames_Client_Photon_SupportClass__CalculateCrc(a2, 0, a3, 0);
      v44 = a19;
      v24 = (unsigned int)result;
      if ( (_DWORD)a19 == (_DWORD)result )
      {
LABEL_36:
        v45 = *(_QWORD *)(a1 + 152) + 12LL;
        goto LABEL_54;
      }
      v91 = *(unsigned __int8 *)(a1 + 64);
      ++*(_DWORD *)(a1 + 88);
      if ( v91 == 0 )
        return result;
      v92 = *(_QWORD *)(a1 + 16);
      if ( v92 == 0 )
      {
LABEL_115:
        v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_116:
        v96 = v89;
        v97 = v88;
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a11);
        if ( v96 != 1 )
        {
          v103 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v97);
          v104 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v103);
          return ExitGames_Client_Photon_PeerBase__get_TrafficStatsIncoming(v104);
        }
        a2 = (_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v97);
        v98 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v98, *(_QWORD *)*a2) & 1) == 0 )
        {
LABEL_125:
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *a2;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v99 = a16;
        a2 = (_QWORD *)*a2;
        *(&a14 + a16) = (__int64)a2;
        a16 = v99 + 1;
        ((void (*)(void))__cxa_end_catch)();
        v100 = *(_QWORD *)(a1 + 16);
        if ( v100 != 0 )
        {
          if ( *(_BYTE *)(v100 + 64) != 0 )
          {
            v101 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Exception_while_reading_commands_from_incoming_data___0_);
            v102 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_String__Format)(v101, a2, 0);
            ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 1, v102);
          }
          if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_ExitGames_Client_Photon_SupportClass_TypeInfo)
                         + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ExitGames_Client_Photon_SupportClass__WriteStackTrace_0(a2, 0);
          a16 = v99;
          return result;
        }
LABEL_124:
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_125;
      }
      if ( *(unsigned __int8 *)(v92 + 64) >= 3u )
      {
        LODWORD(a11) = v44;
        v93 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F658, &a11);
        HIDWORD(a10) = v24;
        v94 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a10 + 4);
        v95 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                StringLiteral_Ignored_package_due_to_wrong_CRC__Incoming____0_X__Local___1,
                v93,
                v94,
                0);
        return ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 3, v95);
      }
    }
    else
    {
      v46 = *(unsigned __int8 *)(a1 + 64);
      ++*(_DWORD *)(a1 + 92);
      if ( v46 == 0 )
        return result;
      v47 = *(_QWORD *)(a1 + 16);
      if ( v47 == 0 )
        goto LABEL_113;
      if ( *(unsigned __int8 *)(v47 + 64) >= 5u )
      {
        v48 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a22, 0);
        v49 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 376, 0);
        v50 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                StringLiteral_Ignored_received_package_due_to_wrong_challenge__Received_,
                v48,
                StringLiteral__local__,
                v49,
                0);
        return ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 5, v50);
      }
    }
  }
  return result;
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal NCommand RemoveSentReliableCommand(int ackReceivedReliableSequenceNumber, int ackReceivedChannel, bool isUnsequenced)
// RVA 0x560BE94-0x560C1DC
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__RemoveSentReliableCommand(
        __int64 a1,
        int a2,
        int a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11,
        __int64 a12,
        __int64 a13,
        _BYTE *a14,
        __int64 *a15,
        __int128 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // x23
  __int64 v25; // x0
  __int64 v26; // x0
  int v27; // w24
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x21
  __int64 v33; // x20
  __int64 v34; // x3
  __int64 v35; // x0
  int v37; // w1
  __int64 v38; // x0
  __int64 v39; // x0

  v20 = 115601408;
  if ( (unk_6E3F576 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ConnectionStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_NCommand__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_NCommand__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_NCommand__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_NCommand__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_sent_command_for_ACK__Ch___0__Sq____1____PeerState___2__);
    unk_6E3F576 = 1;
  }
  v25 = *(_QWORD *)(a1 + 296);
  a13 = 0;
  a14 = (char *)&a18 + 4;
  BYTE4(a18) = 0;
  a16 = 0u;
  a17 = 0;
  a20 = v25;
  a15 = &a20;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v26 = *(_QWORD *)(a1 + 296);
  if ( v26 == 0 )
    goto LABEL_26;
  ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a11);
  a16 = a11;
  v27 = a4 & 1;
  a17 = a12;
  *(_QWORD *)&a11 = 0;
  *((_QWORD *)&a11 + 1) = &a16;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a16,
             M_Method_System_Collections_Generic_List_Enumerator_NCommand__MoveNext__)
         & 1) != 0 )
  {
    v28 = a17;
    if ( a17 != 0
      && *(_DWORD *)(a17 + 20) == a2
      && *(unsigned __int8 *)(a17 + 18) == a3
      && v27 == ((*(_BYTE *)(a17 + 16) & 2) != 0) )
    {
      v20 = 0;
      goto LABEL_12;
    }
  }
  v20 = 0;
  v28 = 0;
LABEL_12:
  v29 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a16,
          M_Method_System_Collections_Generic_List_Enumerator_NCommand__Dispose__);
  if ( v28 != 0 )
  {
    v30 = *(_QWORD *)(a1 + 296);
    if ( v30 == 0 )
      goto LABEL_28;
    ((void (*)(void))System_Collections_Generic_List_object___Remove)();
  }
  else
  {
    v31 = *(_QWORD *)(a1 + 16);
    if ( v31 == 0 )
      goto LABEL_29;
    if ( *(unsigned __int8 *)(v31 + 64) >= 5u && (unsigned int)*(unsigned __int8 *)(a1 + 64) - 3 >= 2 )
    {
      LODWORD(a11) = a2;
      v32 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a11);
      HIDWORD(a10) = a3;
      v33 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      LOBYTE(a10) = *(_BYTE *)(a1 + 64);
      v34 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
              M_ExitGames_Client_Photon_ConnectionStateValue_TypeInfo,
              &a10);
      v35 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
              StringLiteral_No_sent_command_for_ACK__Ch___0__Sq____1____PeerState___2__,
              v32,
              v33,
              v34,
              0);
      ExitGames_Client_Photon_PeerBase__EnqueueDebugReturn(a1, 5, v35);
    }
    v28 = 0;
  }
  while ( 1 )
  {
    if ( *a14 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a15, 0);
    if ( a13 == 0 )
      return v28;
    v26 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_26:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v26);
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
LABEL_28:
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_29:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
    v28 = 0;
    if ( v37 != 1 )
      break;
    a13 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a13);
  v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
  v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
  return ExitGames_Client_Photon_NCommand__FreePayload(v39);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal bool QueueIncomingCommand(NCommand command)
// RVA 0x560C2B0-0x560C928
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__QueueIncomingCommand(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 Channel; // x0
  int v6; // w8
  __int64 v7; // x20
  __int64 v8; // x8
  unsigned int v9; // w10
  __int64 *v10; // x19
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x20
  int *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 *v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x9
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x8
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x23
  __int64 ReliableSequenceNumber; // x0
  __int64 v31; // x2
  int v33; // w10
  int v34; // w9
  int v35; // w8
  __int64 v36; // x9
  int v37; // w11
  __int64 v38; // x10
  __int64 v39; // x8
  __int64 v40; // x20
  __int64 v41; // x21
  __int64 v42; // x19
  __int64 v43; // x3
  __int64 v44; // x0
  __int64 v45; // x1
  __int64 v46; // x2
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x21
  __int64 v51; // x22
  __int64 v52; // x11
  __int64 v53; // x13
  __int64 v54; // x11
  __int64 v55; // x14
  __int64 v56; // x0
  __int64 v57; // x8
  unsigned int v58; // w10
  __int64 v59; // x1
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x23
  __int64 v63; // x0

  if ( (unk_6E3F575 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_incoming_command_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Info__command_was_received_before__Old_New__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_old__not_saving_it___Dispatched_incomingReliableSequence);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_incoming_unreliable_seq____Dispatched_unrel_seq___not_saved_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_command_for_non_existing_channel__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_incoming_reliable_seq____Dispatched_rel_seq___not_saved_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__inReliableSeq___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_command_was_received_before__Old_New__);
    unk_6E3F575 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_83;
  v4 = a2 + 18;
  Channel = ExitGames_Client_Photon_EnetPeer__GetChannel(a1, *(_BYTE *)(a2 + 18));
  if ( Channel == 0 )
  {
    v16 = *(_QWORD *)(a1 + 16);
    if ( v16 != 0 )
    {
      if ( *(_BYTE *)(v16 + 64) == 0 )
        return 0;
      v17 = *(__int64 **)(v16 + 72);
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Byte__ToString)(v4, 0);
      v19 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_Received_command_for_non_existing_channel__,
              v18,
              0);
      if ( v17 != nullptr )
      {
        v20 = *v17;
        v21 = v19;
        v22 = *(unsigned __int16 *)(*v17 + 302);
        if ( *(_WORD *)(*v17 + 302) != 0 )
        {
          v23 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
          while ( *((_QWORD *)v23 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v22;
            v23 += 4;
            if ( v22 == 0 )
              goto LABEL_24;
          }
          v24 = v20 + 16LL * *v23 + 312;
        }
        else
        {
LABEL_24:
          v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  v17,
                  M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v24)(v17, 1, v21, *(_QWORD *)(v24 + 8));
        return 0;
      }
    }
    goto LABEL_83;
  }
  v6 = *(unsigned __int8 *)(a2 + 16);
  v7 = Channel;
  if ( (v6 & 1) != 0 )
  {
    if ( (v6 & 2) != 0 )
      return ExitGames_Client_Photon_EnetChannel__QueueIncomingReliableUnsequenced(Channel, a2);
    v25 = Channel + 72;
    if ( *(_DWORD *)(a2 + 20) <= *(_DWORD *)(Channel + 72) )
    {
      v39 = *(_QWORD *)(a1 + 16);
      if ( v39 == 0 )
        goto LABEL_83;
      if ( *(unsigned __int8 *)(v39 + 64) < 5u )
        return 0;
      v40 = *(_QWORD *)(v39 + 72);
      v41 = StringLiteral_incoming_command_;
      v42 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
      v43 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v25, 0);
      v44 = v41;
      v45 = v42;
      v46 = StringLiteral__is_old__not_saving_it___Dispatched_incomingReliableSequence;
LABEL_46:
      ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(v44, v45, v46, v43, 0);
      if ( v40 == 0 )
        goto LABEL_83;
LABEL_78:
      v59 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
      goto LABEL_79;
    }
    if ( (ExitGames_Client_Photon_EnetChannel__ContainsReliableSequenceNumber(Channel) & 1) != 0 )
    {
      v26 = *(_QWORD *)(a1 + 16);
      if ( v26 == 0 )
        goto LABEL_83;
      if ( *(unsigned __int8 *)(v26 + 64) < 5u )
        return 0;
      v27 = *(_QWORD *)(v26 + 72);
      v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
      if ( v28 == 0 )
        goto LABEL_83;
      v29 = v28;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(
        v28,
        0,
        StringLiteral_Info__command_was_received_before__Old_New__);
      ReliableSequenceNumber = ExitGames_Client_Photon_EnetChannel__FetchReliableSequenceNumber(v7);
      v31 = ReliableSequenceNumber != 0
          ? (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)ReliableSequenceNumber + 360LL))(
              ReliableSequenceNumber,
              *(_QWORD *)(*(_QWORD *)ReliableSequenceNumber + 368LL))
          : 0LL;
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v29, 1, v31);
      ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v29, 2, StringLiteral___45);
      v60 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v29, 3, v60);
      ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v29, 4, StringLiteral__inReliableSeq___);
      v61 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v7 + 72, 0);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v29, 5, v61);
      ((void (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v29, 0);
      if ( v27 == 0 )
        goto LABEL_83;
      goto LABEL_78;
    }
    if ( *(_QWORD *)(v7 + 24) == 0 )
      goto LABEL_83;
    goto LABEL_72;
  }
  if ( v6 != 2 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
      return 0;
    if ( *(_DWORD *)(a2 + 20) < *(_DWORD *)(Channel + 72) )
    {
      v8 = *(_QWORD *)(a1 + 16);
      if ( v8 != 0 )
      {
        v9 = *(unsigned __int8 *)(v8 + 64);
        ++*(_DWORD *)(v8 + 264);
        if ( v9 >= 5 )
        {
          v10 = *(__int64 **)(v8 + 72);
          if ( v10 != nullptr )
          {
            v11 = *v10;
            v12 = *(unsigned __int16 *)(*v10 + 302);
            v13 = StringLiteral_incoming_reliable_seq____Dispatched_rel_seq___not_saved_;
            if ( *(_WORD *)(*v10 + 302) != 0 )
            {
              v14 = (int *)(*(_QWORD *)(v11 + 176) + 8LL);
              while ( *((_QWORD *)v14 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
              {
                --v12;
                v14 += 4;
                if ( v12 == 0 )
                  goto LABEL_16;
              }
              v15 = v11 + 16LL * *v14 + 312;
            }
            else
            {
LABEL_16:
              v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      v10,
                      M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                      0);
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v15)(v10, 5, v13, *(_QWORD *)(v15 + 8));
            return 0;
          }
          goto LABEL_83;
        }
        return 0;
      }
LABEL_83:
      Channel = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_84;
    }
    if ( *(_DWORD *)(a2 + 24) <= *(_DWORD *)(Channel + 76) )
    {
      v57 = *(_QWORD *)(a1 + 16);
      if ( v57 == 0 )
        goto LABEL_83;
      v58 = *(unsigned __int8 *)(v57 + 64);
      ++*(_DWORD *)(v57 + 264);
      if ( v58 < 5 )
        return 0;
      if ( *(_QWORD *)(v57 + 72) == 0 )
        goto LABEL_83;
      v59 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
LABEL_79:
      ((void (__fastcall *)(_QWORD, __int64))unk_299E980)(0, v59);
      return 0;
    }
    if ( (ExitGames_Client_Photon_EnetChannel__ContainsUnreliableSequenceNumber(Channel) & 1) != 0 )
    {
      v47 = *(_QWORD *)(a1 + 16);
      if ( v47 == 0 )
        goto LABEL_83;
      if ( *(unsigned __int8 *)(v47 + 64) < 5u )
        return 0;
      v48 = *(_QWORD *)(v7 + 32);
      if ( v48 == 0 )
        goto LABEL_83;
      v40 = *(_QWORD *)(v47 + 72);
      v49 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___get_Item)(
              v48,
              *(unsigned int *)(a2 + 24),
              M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__get_Item__);
      v50 = StringLiteral_command_was_received_before__Old_New__;
      if ( v49 != 0 )
        v51 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v49 + 360LL))(
                v49,
                *(_QWORD *)(*(_QWORD *)v49 + 368LL));
      else
        v51 = 0;
      v62 = StringLiteral___45;
      v43 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
      v44 = v50;
      v45 = v51;
      v46 = v62;
      goto LABEL_46;
    }
    if ( *(_QWORD *)(v7 + 32) == 0 )
      goto LABEL_83;
LABEL_72:
    ((void (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___Add)();
    return 1;
  }
  v33 = *(_DWORD *)(a2 + 28);
  v34 = *(_DWORD *)(a1 + 332);
  if ( v33 <= 0 )
    v35 = -(-v33 & 0x7F);
  else
    v35 = *(_DWORD *)(a2 + 28) & 0x7F;
  if ( v33 >= v34 + 128 )
  {
    v36 = *(_QWORD *)(a1 + 320);
    *(_DWORD *)(a1 + 332) = v33 - v35;
    if ( v36 == 0 )
      goto LABEL_83;
    v52 = *(_QWORD *)(v36 + 24);
    v38 = (unsigned int)v52;
    if ( (int)v52 >= 1 )
    {
      v53 = 0;
      v54 = 4LL * ((unsigned int)v52 & ~((int)v52 >> 31));
      while ( 4 * v38 != v53 )
      {
        v55 = v36 + v53;
        v53 += 4;
        *(_DWORD *)(v55 + 32) = 0;
        if ( v54 == v53 )
          goto LABEL_62;
      }
      goto LABEL_84;
    }
  }
  else
  {
    if ( v33 < v34 )
      return 0;
    v36 = *(_QWORD *)(a1 + 320);
    if ( v36 == 0 )
      goto LABEL_83;
    v37 = (char)(v35 + (((unsigned int)(char)v35 >> 10) & 0x1F)) >> 5;
    v38 = *(_QWORD *)(v36 + 24);
    if ( v37 >= (unsigned int)v38 )
      goto LABEL_84;
    if ( ((*(_DWORD *)(v36 + 4LL * v37 + 32) >> v35) & 1) != 0 )
      return 0;
  }
LABEL_62:
  if ( v35 / 32 < (unsigned int)v38 )
  {
    v56 = *(_QWORD *)(Channel + 40);
    *(_DWORD *)(v36 + 4LL * (v35 / 32) + 32) |= 1 << v35;
    if ( v56 == 0 )
      goto LABEL_83;
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Queue_object___Enqueue)(
      v56,
      a2,
      M_Method_System_Collections_Generic_Queue_NCommand__Enqueue__);
    return 1;
  }
LABEL_84:
  v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Channel);
  return ExitGames_Client_Photon_PeerBase__WriteInitRequest(v63);
}


// ===== ExitGames.Client.Photon.EnetPeer :: internal string CommandListToString(NCommand[] list)
// RVA 0x560CEA0-0x560D000
__int64 __fastcall ExitGames_Client_Photon_EnetPeer__CommandListToString(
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
  __int64 v12; // x8
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // w9
  __int64 v19; // x0

  if ( (unk_6E3F577 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___49);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____5);
    unk_6E3F577 = 1;
  }
  v12 = *(_QWORD *)(a1 + 16);
  HIDWORD(a10) = 0;
  if ( v12 != 0 )
  {
    if ( *(unsigned __int8 *)(v12 + 64) <= 4u )
      return **(_QWORD **)(unk_6E4F698 + 184LL);
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v14, 0);
    HIDWORD(a10) = 0;
    if ( a2 != 0 )
    {
      if ( *(int *)(a2 + 24) < 1 )
      {
LABEL_11:
        if ( v14 != 0 )
          return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 360LL))(
                   v14,
                   *(_QWORD *)(*(_QWORD *)v14 + 368LL));
      }
      else
      {
        while ( 1 )
        {
          v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v15, StringLiteral___49, 0);
          if ( v14 == 0 )
            break;
          v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v14, v16, 0);
          if ( HIDWORD(a10) >= *(_DWORD *)(a2 + 24) )
            goto LABEL_14;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_9)(
            v14,
            *(_QWORD *)(a2 + 8LL * SHIDWORD(a10) + 32),
            0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
            v14,
            StringLiteral_____5,
            0);
          v18 = *(_DWORD *)(a2 + 24);
          ++HIDWORD(a10);
          if ( SHIDWORD(a10) >= v18 )
            goto LABEL_11;
        }
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_14:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
  return ExitGames_Client_Photon_EnetPeer___cctor(v19);
}


// ===== ExitGames.Client.Photon.EnetPeer :: private static void .cctor()
// RVA 0x560D000-0x560D0A0
__int64 ExitGames_Client_Photon_EnetPeer___cctor()
{
  __int64 v0; // x0
  int v1; // w8
  __int64 v2; // x0

  if ( (unk_6E3F578 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_EnetPeer_TypeInfo);
    unk_6E3F578 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 2);
  if ( v0 != 0 )
  {
    v1 = *(_DWORD *)(v0 + 24);
    if ( v1 != 0 )
    {
      *(_BYTE *)(v0 + 32) = -13;
      if ( v1 != 1 )
      {
        *(_BYTE *)(v0 + 33) = 2;
        **(_QWORD **)(M_ExitGames_Client_Photon_EnetPeer_TypeInfo + 184LL) = v0;
        JUMPOUT(0x2D838E4);
      }
    }
    v0 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v0, v0);
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return ExitGames_Client_Photon_EnetPeer___ExecuteCommand_b__73_0(v2);
}


// ===== ExitGames.Client.Photon.EnetPeer :: private void <ExecuteCommand>b__73_0()
// RVA 0x560D0A0-0x560D0BC
__int64 __fastcall ExitGames_Client_Photon_EnetPeer___ExecuteCommand_b__73_0(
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

  v10 = *(_QWORD *)(a1 + 40);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 392LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 400LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_IPhotonSocket__get_Listener(v12);
}


