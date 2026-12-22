// ===== ExitGames.Client.Photon.NetworkSimulationSet :: protected internal bool get_IsSimulationEnabled()
// RVA 0x5604C14-0x5604C1C
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__get_IsSimulationEnabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 16);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: protected internal void set_IsSimulationEnabled(bool value)
// RVA 0x5604C1C-0x5605300
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__set_IsSimulationEnabled(
        __int64 a1,
        unsigned int a2,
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
        _BYTE *a16,
        __int64 *a17,
        __int64 a18,
        _BYTE *a19,
        __int64 *a20,
        __int128 a21,
        __int128 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int128 a27,
        __int128 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34)
{
  __int64 *v34; // x20
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x22
  __int64 v39; // x8
  __int64 v40; // x22
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x0
  _QWORD *v48; // x0
  __int64 v49; // x8
  __int64 v50; // x1
  __int64 v51; // x0
  __int64 v52; // x8
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x8
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x8
  _DWORD *v61; // x0
  __int64 v62; // x1
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 result; // x0
  __int64 v68; // x0
  __int64 *v69; // x1
  __int64 v70; // x21
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x1

  v34 = (__int64 *)a2;
  if ( (unk_6E3F594 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_Enumerator_SimulationItem__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_Enumerator_SimulationItem__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_Enumerator_SimulationItem__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_LinkedList_SimulationItem__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_PeerBase_NetworkSimRun__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ThreadStart_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Thread_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_netSim);
    unk_6E3F594 = 1;
  }
  v36 = *(_QWORD *)(a1 + 64);
  a18 = 0;
  a19 = (char *)&a33 + 4;
  a32 = 0;
  BYTE4(a31) = 0;
  a29 = 0;
  a27 = 0u;
  a28 = 0u;
  a26 = 0;
  BYTE4(a25) = 0;
  a23 = 0;
  a21 = 0u;
  a22 = 0u;
  a34 = v36;
  BYTE4(a33) = 0;
  a20 = &a34;
  v37 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  LOBYTE(v38) = (unsigned __int8)v34 & 1;
  if ( *(_BYTE *)(a1 + 16) == ((unsigned __int8)v34 & 1) )
  {
LABEL_47:
    if ( *a19 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a20, 0);
    result = a18;
    if ( a18 == 0 )
      return result;
LABEL_57:
    v37 = ((__int64 (*)(void))unk_2D83BD8)();
    goto LABEL_58;
  }
  if ( ((unsigned __int8)v34 & 1) != 0 )
  {
    v34 = (__int64 *)(a1 + 56);
    v39 = *(_QWORD *)(a1 + 56);
    *(_BYTE *)(a1 + 16) = v38;
    if ( v39 == 0 )
    {
      v40 = *(_QWORD *)(a1 + 48);
      v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_ThreadStart_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Threading_ThreadStart___ctor)(
        v41,
        v40,
        M_Method_ExitGames_Client_Photon_PeerBase_NetworkSimRun__,
        0);
      v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Threading_Thread_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Threading_Thread___ctor)(v38, v41, 0);
      *v34 = v38;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v38);
      if ( *v34 == 0 )
        goto LABEL_72;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_Threading_Thread__set_IsBackground)(*v34, 1, 0);
      if ( *v34 == 0 )
        goto LABEL_73;
      ((void (*)(void))System_Threading_Thread__set_Name)();
      if ( *v34 == 0 )
        goto LABEL_74;
      ((void (__fastcall *)(_QWORD, _QWORD))System_Threading_Thread__Start)(*v34, 0);
    }
    v42 = *(_QWORD *)(a1 + 64);
    if ( v42 == 0 )
    {
LABEL_61:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_62:
      ((void (*)(void))unk_2D83BD8)();
      ((void (__fastcall *)(__int64 *))unk_2D83BD8)(v34);
LABEL_63:
      v56 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_64;
    }
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_EventWaitHandle__Set)(v42, 0);
    goto LABEL_47;
  }
  v43 = *(_QWORD *)(a1 + 48);
  if ( v43 == 0 )
  {
LABEL_58:
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
    goto LABEL_59;
  }
  v44 = *(_QWORD *)(v43 + 264);
  BYTE4(a31) = 0;
  a15 = 0;
  a16 = (char *)&a31 + 4;
  a32 = v44;
  a17 = &a32;
  v45 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v46 = *(_QWORD *)(a1 + 48);
  if ( v46 == 0 )
  {
LABEL_59:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
    goto LABEL_60;
  }
  v47 = *(_QWORD *)(v46 + 264);
  if ( v47 == 0 )
  {
LABEL_60:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
    goto LABEL_61;
  }
  ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_LinkedList_object___GetEnumerator)(&a10);
  a27 = *(_OWORD *)&a10;
  a28 = *(_OWORD *)&a12;
  a29 = a14;
  v34 = &M_Method_System_Collections_Generic_LinkedList_Enumerator_SimulationItem__MoveNext__;
  a10 = 0;
  a11 = &a27;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_LinkedList_Enumerator_object___MoveNext)(
             &a27,
             M_Method_System_Collections_Generic_LinkedList_Enumerator_SimulationItem__MoveNext__)
         & 1) != 0 )
  {
    v48 = *(_QWORD **)(a1 + 48);
    if ( v48 == nullptr )
    {
      v59 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_52:
      v48 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v59);
LABEL_53:
      v48 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v48);
LABEL_54:
      v61 = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v48);
LABEL_55:
      v61 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *))unk_2D83BE0)(v61);
LABEL_56:
      ((void (__fastcall *)(_DWORD *))unk_2D83BE0)(v61);
      goto LABEL_57;
    }
    v49 = v48[5];
    if ( v49 != 0 && *(_DWORD *)(v49 + 28) == 2 )
    {
      if ( *((_QWORD *)&a28 + 1) == 0 )
        goto LABEL_54;
      v50 = *(_QWORD *)(*((_QWORD *)&a28 + 1) + 32LL);
      if ( v50 == 0 )
        goto LABEL_53;
      (*(void (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD))(*v48 + 600LL))(
        v48,
        v50,
        *(unsigned int *)(v50 + 24),
        *(_QWORD *)(*v48 + 608LL));
    }
  }
  v34 = nullptr;
  v51 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_LinkedList_Enumerator_object___Dispose)(
          &a27,
          M_Method_System_Collections_Generic_LinkedList_Enumerator_SimulationItem__Dispose__);
  v52 = *(_QWORD *)(a1 + 48);
  if ( v52 == 0 )
    goto LABEL_66;
  v53 = *(_QWORD *)(v52 + 264);
  if ( v53 == 0 )
    goto LABEL_67;
  ((void (*)(void))System_Collections_Generic_LinkedList_object___Clear)();
  if ( *a16 != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a17, 0);
  if ( a15 != 0 )
    goto LABEL_62;
  v54 = *(_QWORD *)(a1 + 48);
  if ( v54 == 0 )
    goto LABEL_63;
  v55 = *(_QWORD *)(v54 + 256);
  BYTE4(a25) = 0;
  a15 = 0;
  a16 = (char *)&a25 + 4;
  a26 = v55;
  a17 = &a26;
  v56 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  v57 = *(_QWORD *)(a1 + 48);
  if ( v57 != 0 )
  {
    v58 = *(_QWORD *)(v57 + 256);
    if ( v58 == 0 )
      goto LABEL_65;
    ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_LinkedList_object___GetEnumerator)(&a10);
    a21 = *(_OWORD *)&a10;
    a22 = *(_OWORD *)&a12;
    a23 = a14;
    v34 = &M_Method_System_Collections_Generic_LinkedList_Enumerator_SimulationItem__MoveNext__;
    a10 = 0;
    a11 = &a21;
    while ( 1 )
    {
      v59 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_LinkedList_Enumerator_object___MoveNext)(
              &a21,
              M_Method_System_Collections_Generic_LinkedList_Enumerator_SimulationItem__MoveNext__);
      if ( (v59 & 1) == 0 )
      {
        v34 = nullptr;
        v63 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_LinkedList_Enumerator_object___Dispose)(
                &a21,
                M_Method_System_Collections_Generic_LinkedList_Enumerator_SimulationItem__Dispose__);
        v64 = *(_QWORD *)(a1 + 48);
        if ( v64 != 0 )
        {
          v65 = *(_QWORD *)(v64 + 256);
          if ( v65 != 0 )
          {
            ((void (*)(void))System_Collections_Generic_LinkedList_object___Clear)();
            goto LABEL_42;
          }
          goto LABEL_71;
        }
        goto LABEL_70;
      }
      v60 = *(_QWORD *)(a1 + 48);
      if ( v60 == 0 )
        goto LABEL_52;
      v61 = *(_DWORD **)(v60 + 40);
      if ( v61 != nullptr && v61[7] == 2 )
      {
        if ( *((_QWORD *)&a22 + 1) == 0 )
          goto LABEL_56;
        v62 = *(_QWORD *)(*((_QWORD *)&a22 + 1) + 32LL);
        if ( v62 == 0 )
          goto LABEL_55;
        (*(void (__fastcall **)(_DWORD *, __int64, _QWORD, _QWORD))(*(_QWORD *)v61 + 408LL))(
          v61,
          v62,
          *(unsigned int *)(v62 + 24),
          *(_QWORD *)(*(_QWORD *)v61 + 416LL));
      }
    }
  }
LABEL_64:
  v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v56);
LABEL_65:
  v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
LABEL_66:
  v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v51);
LABEL_67:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v53);
LABEL_68:
  ((void (*)(void))unk_2D83BD8)();
  v66 = ((__int64 (__fastcall *)(__int64 *))unk_2D83BD8)(v34);
  while ( 1 )
  {
    v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v66);
LABEL_70:
    v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v63);
LABEL_71:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v65);
LABEL_72:
    ((void (*)(void))unk_2D83BE0)();
LABEL_73:
    ((void (*)(void))unk_2D83BE0)();
LABEL_74:
    v68 = ((__int64 (*)(void))unk_2D83BE0)();
    v34 = v69;
    v70 = v68;
    if ( (_DWORD)v69 != 1 )
      break;
    a15 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v68);
    ((void (*)(void))__cxa_end_catch)();
LABEL_42:
    if ( *a16 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a17, 0);
    if ( a15 != 0 )
      goto LABEL_68;
    v66 = *(_QWORD *)(a1 + 64);
    *(_BYTE *)(a1 + 16) = v38;
    if ( v66 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_EventWaitHandle__Reset)(v66, 0);
      goto LABEL_47;
    }
  }
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a15);
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a18);
  v71 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v70);
  v72 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v71);
  return ExitGames_Client_Photon_PeerBase__EnqueueStatusCallback(v72, v73);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public int get_OutgoingLag()
// RVA 0x560FF24-0x560FF2C
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingLag(__int64 a1)
{
  return *(unsigned int *)(a1 + 20);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public void set_OutgoingLag(int value)
// RVA 0x560FF2C-0x560FF34
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLag(__int64 result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public int get_OutgoingJitter()
// RVA 0x560FF34-0x560FF3C
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingJitter(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public void set_OutgoingJitter(int value)
// RVA 0x560FF3C-0x560FF44
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingJitter(__int64 result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public int get_OutgoingLossPercentage()
// RVA 0x560FF44-0x560FF4C
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingLossPercentage(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public void set_OutgoingLossPercentage(int value)
// RVA 0x560FF4C-0x560FF54
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLossPercentage(__int64 result, int a2)
{
  *(_DWORD *)(result + 28) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public int get_IncomingLag()
// RVA 0x560FF54-0x560FF5C
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLag(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public void set_IncomingLag(int value)
// RVA 0x560FF5C-0x560FF64
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLag(__int64 result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public int get_IncomingJitter()
// RVA 0x560FF64-0x560FF6C
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingJitter(__int64 a1)
{
  return *(unsigned int *)(a1 + 36);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public void set_IncomingJitter(int value)
// RVA 0x560FF6C-0x560FF74
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingJitter(__int64 result, int a2)
{
  *(_DWORD *)(result + 36) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public int get_IncomingLossPercentage()
// RVA 0x560FF74-0x560FF7C
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLossPercentage(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public void set_IncomingLossPercentage(int value)
// RVA 0x560FF7C-0x560FF84
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLossPercentage(__int64 result, int a2)
{
  *(_DWORD *)(result + 40) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public int get_LostPackagesOut()
// RVA 0x560FF84-0x560FF8C
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__get_LostPackagesOut(__int64 a1)
{
  return *(unsigned int *)(a1 + 72);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: internal void set_LostPackagesOut(int value)
// RVA 0x560FF8C-0x560FF94
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__set_LostPackagesOut(__int64 result, int a2)
{
  *(_DWORD *)(result + 72) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public int get_LostPackagesIn()
// RVA 0x560FF94-0x560FF9C
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__get_LostPackagesIn(__int64 a1)
{
  return *(unsigned int *)(a1 + 76);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: internal void set_LostPackagesIn(int value)
// RVA 0x560FF9C-0x560FFA4
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__set_LostPackagesIn(__int64 result, int a2)
{
  *(_DWORD *)(result + 76) = a2;
  return result;
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public override string ToString()
// RVA 0x560FFA4-0x5610258
__int64 __fastcall ExitGames_Client_Photon_NetworkSimulationSet__ToString(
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
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E3F595 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NetworkSimulationSet__6____Lag_in__0__out__1___Jitter_in__2_);
    unk_6E3F595 = 1;
  }
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 7);
  HIDWORD(a14) = *(_DWORD *)(a1 + 32);
  v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
  if ( v15 == 0 )
    goto LABEL_28;
  v17 = v16;
  if ( v16 == 0
    || (v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v15 + 24) != 0 )
    {
      *(_QWORD *)(v15 + 32) = v17;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
      LODWORD(a14) = *(_DWORD *)(a1 + 20);
      v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
      v20 = v19;
      if ( v19 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
        if ( v18 == 0 )
          goto LABEL_27;
      }
      if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v15 + 40) = v20;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v20);
        HIDWORD(a12) = *(_DWORD *)(a1 + 36);
        v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
        v22 = v21;
        if ( v21 != 0 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v18 == 0 )
            goto LABEL_27;
        }
        if ( *(_DWORD *)(v15 + 24) > 2u )
        {
          *(_QWORD *)(v15 + 48) = v22;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v22);
          LODWORD(a12) = *(_DWORD *)(a1 + 24);
          v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
          v24 = v23;
          if ( v23 != 0 )
          {
            v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
            if ( v18 == 0 )
              goto LABEL_27;
          }
          if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v15 + 56) = v24;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v24);
            HIDWORD(a11) = *(_DWORD *)(a1 + 40);
            v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
            v26 = v25;
            if ( v25 != 0 )
            {
              v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v18 == 0 )
                goto LABEL_27;
            }
            if ( *(_DWORD *)(v15 + 24) > 4u )
            {
              *(_QWORD *)(v15 + 64) = v26;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 64, v26);
              LODWORD(a11) = *(_DWORD *)(a1 + 28);
              v27 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
              v28 = v27;
              if ( v27 != 0 )
              {
                v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
                if ( v18 == 0 )
                  goto LABEL_27;
              }
              if ( *(_DWORD *)(v15 + 24) > 5u )
              {
                *(_QWORD *)(v15 + 72) = v28;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 72, v28);
                BYTE4(a10) = *(_BYTE *)(a1 + 16);
                v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
                v30 = v29;
                if ( v29 != 0 )
                {
                  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
                  if ( v18 == 0 )
                    goto LABEL_27;
                }
                if ( *(_DWORD *)(v15 + 24) > 6u )
                {
                  *(_QWORD *)(v15 + 80) = v30;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 80, v30);
                  return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                           StringLiteral_NetworkSimulationSet__6____Lag_in__0__out__1___Jitter_in__2_,
                           v15,
                           0);
                }
              }
            }
          }
        }
      }
    }
    v18 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_27:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v32, 0);
LABEL_28:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  return ExitGames_Client_Photon_NetworkSimulationSet___ctor(v33);
}


// ===== ExitGames.Client.Photon.NetworkSimulationSet :: public void .ctor()
// RVA 0x5610258-0x56102E4
void __fastcall ExitGames_Client_Photon_NetworkSimulationSet___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E3F596 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_ManualResetEvent_TypeInfo);
    unk_6E3F596 = 1;
  }
  v2 = M_System_Threading_ManualResetEvent_TypeInfo;
  *(_BYTE *)(a1 + 16) = 0;
  *(_OWORD *)(a1 + 20) = unk_1133480;
  *(_QWORD *)(a1 + 36) = 0x100000000LL;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_ManualResetEvent___ctor)(v3, 0, 0);
  *(_QWORD *)(a1 + 64) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v3);
  JUMPOUT(0x5238978);
}


