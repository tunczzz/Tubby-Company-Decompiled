// ===== ExitGames.Client.Photon.EnetChannel :: public void .ctor(byte channelNumber, int commandBufferSize)
// RVA 0x5602894-0x5602A90
void __fastcall ExitGames_Client_Photon_EnetChannel___ctor(__int64 a1, char a2, unsigned int a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x21
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x21

  if ( (unk_6E3F553 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_NCommand__TypeInfo);
    unk_6E3F553 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int____ctor)(
    v6,
    M_Method_System_Collections_Generic_HashSet_int___ctor__);
  *(_QWORD *)(a1 + 96) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v6);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  v7 = M_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__TypeInfo;
  *(_BYTE *)(a1 + 16) = a2;
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object____ctor)(
    v8,
    a3,
    M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand___ctor__);
  *(_QWORD *)(a1 + 24) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object____ctor)(
    v9,
    a3,
    M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand___ctor__);
  *(_QWORD *)(a1 + 32) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_NCommand__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
    v10,
    M_Method_System_Collections_Generic_Queue_NCommand___ctor__);
  *(_QWORD *)(a1 + 40) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object____ctor)(
    v11,
    29,
    M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand___ctor__);
  *(_QWORD *)(a1 + 48) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v11);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_NCommand__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Queue_object____ctor_0)(
    v12,
    a3,
    M_Method_System_Collections_Generic_Queue_NCommand___ctor___0);
  *(_QWORD *)(a1 + 56) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v12);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_NCommand__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Queue_object____ctor_0)(
    v13,
    a3,
    M_Method_System_Collections_Generic_Queue_NCommand___ctor___0);
  *(_QWORD *)(a1 + 64) = v13;
  JUMPOUT(0x2D838E4);
}


// ===== ExitGames.Client.Photon.EnetChannel :: public bool ContainsUnreliableSequenceNumber(int unreliableSequenceNumber)
// RVA 0x5602A90-0x5602AE8
__int64 __fastcall ExitGames_Client_Photon_EnetChannel__ContainsUnreliableSequenceNumber(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F554 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__ContainsKey__);
    unk_6E3F554 = 1;
  }
  if ( *(_QWORD *)(a1 + 32) != 0 )
    JUMPOUT(0x3DEFBA4);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetChannel__FetchUnreliableSequenceNumber(v2);
}


// ===== ExitGames.Client.Photon.EnetChannel :: public NCommand FetchUnreliableSequenceNumber(int unreliableSequenceNumber)
// RVA 0x5602AE8-0x5602B40
__int64 __fastcall ExitGames_Client_Photon_EnetChannel__FetchUnreliableSequenceNumber(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F555 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__get_Item__);
    unk_6E3F555 = 1;
  }
  if ( *(_QWORD *)(a1 + 32) != 0 )
    JUMPOUT(0x3DEFCDC);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetChannel__ContainsReliableSequenceNumber(v2);
}


// ===== ExitGames.Client.Photon.EnetChannel :: public bool ContainsReliableSequenceNumber(int reliableSequenceNumber)
// RVA 0x5602B40-0x5602B98
__int64 __fastcall ExitGames_Client_Photon_EnetChannel__ContainsReliableSequenceNumber(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F556 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__ContainsKey__);
    unk_6E3F556 = 1;
  }
  if ( *(_QWORD *)(a1 + 24) != 0 )
    JUMPOUT(0x3DEFBA4);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetChannel__FetchReliableSequenceNumber(v2);
}


// ===== ExitGames.Client.Photon.EnetChannel :: public NCommand FetchReliableSequenceNumber(int reliableSequenceNumber)
// RVA 0x5602B98-0x5602BF0
__int64 __fastcall ExitGames_Client_Photon_EnetChannel__FetchReliableSequenceNumber(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3F557 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__get_Item__);
    unk_6E3F557 = 1;
  }
  if ( *(_QWORD *)(a1 + 24) != 0 )
    JUMPOUT(0x3DEFCDC);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Client_Photon_EnetChannel__TryGetFragment(v2);
}


// ===== ExitGames.Client.Photon.EnetChannel :: public bool TryGetFragment(int reliableSequenceNumber, bool isSequenced, out NCommand fragment)
// RVA 0x5602BF0-0x5602C68
void __fastcall ExitGames_Client_Photon_EnetChannel__TryGetFragment(__int64 a1, __int64 a2, char a3)
{
  if ( (unk_6E3F558 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__TryGetValue__);
    unk_6E3F558 = 1;
  }
  if ( (a3 & 1) == 0 )
    goto LABEL_6;
  if ( *(_QWORD *)(a1 + 24) == 0 )
  {
    do
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_6:
      ;
    }
    while ( *(_QWORD *)(a1 + 48) == 0 );
  }
  JUMPOUT(0x3DEFC64);
}


// ===== ExitGames.Client.Photon.EnetChannel :: public void RemoveFragment(int reliableSequenceNumber, bool isSequenced)
// RVA 0x5602C68-0x5602CD8
void __fastcall ExitGames_Client_Photon_EnetChannel__RemoveFragment(__int64 a1, __int64 a2, char a3)
{
  if ( (unk_6E3F559 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__Remove__);
    unk_6E3F559 = 1;
  }
  if ( (a3 & 1) == 0 )
    goto LABEL_6;
  if ( *(_QWORD *)(a1 + 24) == 0 )
  {
    do
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_6:
      ;
    }
    while ( *(_QWORD *)(a1 + 48) == 0 );
  }
  JUMPOUT(0x3DF0190);
}


// ===== ExitGames.Client.Photon.EnetChannel :: public void clearAll()
// RVA 0x5602CD8-0x5602E5C
__int64 __fastcall ExitGames_Client_Photon_EnetChannel__clearAll(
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
        _QWORD *a12,
        __int64 a13,
        _QWORD *a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 result; // x0
  __int64 v22; // x19
  _BYTE *i; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3F55A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Clear__);
    unk_6E3F55A = 1;
  }
  a10 = 0;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = a1;
  a12 = &a14;
  ((void (__fastcall *)(_QWORD *, char *, _QWORD))System_Threading_Monitor__Enter_0)(a1, (char *)&a13 + 4, 0);
  v15 = a1[3];
  if ( v15 == 0 )
    goto LABEL_14;
  ((void (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___Clear)();
  v16 = a1[4];
  if ( v16 == 0 )
    goto LABEL_15;
  ((void (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___Clear)();
  v17 = a1[5];
  if ( v17 == 0 )
    goto LABEL_16;
  ((void (*)(void))System_Collections_Generic_Queue_object___Clear)();
  v18 = a1[6];
  if ( v18 == 0 )
    goto LABEL_17;
  ((void (*)(void))ExitGames_Client_Photon_NonAllocDictionary_int__object___Clear)();
  v19 = a1[7];
  if ( v19 == 0 )
    goto LABEL_18;
  ((void (*)(void))System_Collections_Generic_Queue_object___Clear)();
  v20 = a1[8];
  if ( v20 == 0 )
    goto LABEL_19;
  result = ((__int64 (*)(void))System_Collections_Generic_Queue_object___Clear)();
  v22 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( v22 == 0 )
      break;
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_14:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
LABEL_15:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_16:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_17:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_18:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_19:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    v25 = v24;
    if ( v26 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
      v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
      return ExitGames_Client_Photon_EnetChannel__QueueIncomingReliableUnsequenced(v28);
    }
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    a10 = v22;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== ExitGames.Client.Photon.EnetChannel :: public bool QueueIncomingReliableUnsequenced(NCommand command)
// RVA 0x5602E5C-0x5602FD8
__int64 __fastcall ExitGames_Client_Photon_EnetChannel__QueueIncomingReliableUnsequenced(__int64 a1, __int64 a2)
{
  int v5; // w1
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3F55B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Contains__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_NCommand__Enqueue__);
    unk_6E3F55B = 1;
  }
  if ( a2 == 0 )
    goto LABEL_16;
  if ( *(_DWORD *)(a2 + 20) <= *(_DWORD *)(a1 + 92) )
    return 0;
  if ( *(_QWORD *)(a1 + 96) == 0 )
    goto LABEL_16;
  if ( (((__int64 (*)(void))System_Collections_Generic_HashSet_int___Contains)() & 1) != 0 )
    return 0;
  v5 = *(_DWORD *)(a2 + 20);
  if ( v5 == *(_DWORD *)(a1 + 92) + 1 )
  {
    *(_DWORD *)(a1 + 92) = v5;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 96) == 0 )
      goto LABEL_16;
    ((void (*)(void))System_Collections_Generic_HashSet_int___Add)();
  }
  while ( *(_QWORD *)(a1 + 96) != 0 )
  {
    if ( (((__int64 (*)(void))System_Collections_Generic_HashSet_int___Contains)() & 1) == 0 )
      goto LABEL_17;
    v6 = *(_QWORD *)(a1 + 96);
    ++*(_DWORD *)(a1 + 92);
    if ( v6 == 0 )
      break;
    ((void (*)(void))System_Collections_Generic_HashSet_int___Remove)();
  }
  do
  {
LABEL_16:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_17:
      if ( *(_BYTE *)(a2 + 17) != 15 )
        break;
      v7 = *(_QWORD *)(a1 + 48);
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_NonAllocDictionary_int__object___Add)(
          v7,
          *(unsigned int *)(a2 + 20),
          a2,
          M_Method_ExitGames_Client_Photon_NonAllocDictionary_int__NCommand__Add__);
        return 1;
      }
    }
    v8 = *(_QWORD *)(a1 + 40);
  }
  while ( v8 == 0 );
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Queue_object___Enqueue)(
    v8,
    a2,
    M_Method_System_Collections_Generic_Queue_NCommand__Enqueue__);
  return 1;
}


