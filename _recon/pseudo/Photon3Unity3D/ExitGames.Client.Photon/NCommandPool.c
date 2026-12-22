// ===== ExitGames.Client.Photon.NCommandPool :: public void .ctor()
// RVA 0x560367C-0x5603704
void __fastcall ExitGames_Client_Photon_NCommandPool___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3F58C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_NCommand___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Stack_NCommand__TypeInfo);
    unk_6E3F58C = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Stack_NCommand__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Stack_NCommand___ctor__);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  JUMPOUT(0x5238978);
}


// ===== ExitGames.Client.Photon.NCommandPool :: public NCommand Acquire(EnetPeer peer, byte commandType, StreamBuffer payload, byte channel)
// RVA 0x5604540-0x5604708
__int64 __fastcall ExitGames_Client_Photon_NCommandPool__Acquire_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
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
  __int64 v14; // x19
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x20
  _BYTE *i; // x8
  __int64 v32; // x20
  int v33; // w1
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7

  v14 = 115601408;
  if ( (unk_6E3F58A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NCommand_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_NCommand__Pop__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_NCommand__get_Count__);
    unk_6E3F58A = 1;
  }
  v20 = *(_QWORD *)(a1 + 16);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v20;
  a11 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v21 = *(_QWORD *)(a1 + 16);
  if ( v21 == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(v21 + 24) != 0 )
  {
    v22 = ((__int64 (*)(void))System_Collections_Generic_Stack_object___Pop)();
    v14 = v22;
    if ( v22 == 0 )
      goto LABEL_15;
    ExitGames_Client_Photon_NCommand__Initialize(v22, a2, a3, a4, a5, v23, v24, v25);
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_NCommand_TypeInfo);
    *(_BYTE *)(v14 + 32) = 4;
    ((void (*)(void))System_Object___ctor)();
    ExitGames_Client_Photon_NCommand__Initialize(v14, a2, a3, a4, a5, v26, v27, v28);
    *(_QWORD *)(v14 + 96) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 96, a1);
  }
  v29 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v29 == 0 )
      return v14;
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v29);
LABEL_14:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_15:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    if ( v33 != 1 )
      break;
    v29 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v32);
    a9 = v29;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
  v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
  v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
  return ExitGames_Client_Photon_EnetPeer__QueueOutgoingReliableCommand(v35, v36, v37, v38, v39, v40, v41, v42);
}


// ===== ExitGames.Client.Photon.NCommandPool :: public NCommand Acquire(EnetPeer peer, byte[] inBuff, ref int readingOffset)
// RVA 0x560BCE0-0x560BE94
__int64 __fastcall ExitGames_Client_Photon_NCommandPool__Acquire(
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
  __int64 v20; // x19
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x20
  _BYTE *i; // x8
  __int64 v39; // x20
  int v40; // w1
  __int64 v41; // x0
  __int64 v42; // x0
  int v43; // w1
  int v44; // w2
  char v45; // w3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7

  v20 = 115601408;
  if ( (unk_6E3F589 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_NCommand_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_NCommand__Pop__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_NCommand__get_Count__);
    unk_6E3F589 = 1;
  }
  v25 = *(_QWORD *)(a1 + 16);
  a10 = 0;
  *(_QWORD *)&a11 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a13 = v25;
  *((_QWORD *)&a11 + 1) = &a13;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v26 = *(_QWORD *)(a1 + 16);
  if ( v26 == 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(v26 + 24) != 0 )
  {
    v27 = ((__int64 (*)(void))System_Collections_Generic_Stack_object___Pop)();
    v20 = v27;
    if ( v27 == 0 )
      goto LABEL_15;
    ExitGames_Client_Photon_NCommand__Initialize_0(v27, a2, a3, a4, v28, v29, v30, v31);
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_NCommand_TypeInfo);
    *(_BYTE *)(v20 + 32) = 4;
    ((void (*)(void))System_Object___ctor)();
    ExitGames_Client_Photon_NCommand__Initialize_0(v20, a2, a3, a4, v32, v33, v34, v35);
    *(_QWORD *)(v20 + 96) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 96, a1);
  }
  v36 = 0;
  for ( i = (char *)&a12 + 4; ; i = (_BYTE *)a11 )
  {
    if ( *i != 0 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_Monitor__Exit)(**((_QWORD **)&a11 + 1), 0);
    if ( v36 == 0 )
      return v20;
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v36);
LABEL_14:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_15:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
    if ( v40 != 1 )
      break;
    v36 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
    a10 = v36;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
  v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
  v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
  return ExitGames_Client_Photon_EnetPeer__RemoveSentReliableCommand(
           v42,
           v43,
           v44,
           v45,
           v46,
           v47,
           v48,
           v49,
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
           a20);
}


// ===== ExitGames.Client.Photon.NCommandPool :: public void Release(NCommand nCommand)
// RVA 0x560F860-0x560F9A8
__int64 __fastcall ExitGames_Client_Photon_NCommandPool__Release(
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
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v20; // x0
  __int64 v21; // x19
  int v22; // w1
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E3F58B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_NCommand__Push__);
    unk_6E3F58B = 1;
  }
  a14 = 0;
  BYTE4(a13) = 0;
  if ( a2 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_11;
  }
  ExitGames_Client_Photon_NCommand__FreePayload(a2);
  *(_WORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  *(_QWORD *)(a2 + 36) = 0;
  *(_QWORD *)(a2 + 52) = 0;
  *(_QWORD *)(a2 + 44) = 0;
  *(_QWORD *)(a2 + 57) = 0;
  *(_QWORD *)(a2 + 76) = 0;
  *(_QWORD *)(a2 + 68) = 0;
  *(_DWORD *)(a2 + 84) = 0;
  v16 = *(_QWORD *)(a1 + 16);
  *(_BYTE *)(a2 + 32) = 4;
  a10 = 0;
  a11 = (char *)&a13 + 4;
  *(_BYTE *)(a2 + 18) = 0;
  a14 = v16;
  BYTE4(a13) = 0;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = *(_QWORD *)(a1 + 16);
  if ( v17 == 0 )
    goto LABEL_12;
  result = ((__int64 (*)(void))System_Collections_Generic_Stack_object___Push)();
  a2 = 0;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a2 == 0 )
      break;
LABEL_11:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2);
LABEL_12:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    v21 = v20;
    if ( v22 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
      v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
      v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
      return ExitGames_Client_Photon_NCommand__Reset(v24);
    }
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    a10 = a2;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


