// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void add_PlayerKilled(Action<int, int> value)
// RVA 0x2F75A30-0x2F75AE0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__add_PlayerKilled(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 result; // x0

  if ( (unk_6E349C1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__TypeInfo);
    unk_6E349C1 = 1;
  }
  v6 = *(_QWORD *)(a1 + 104);
  v4 = a1 + 104;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_int__int__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_int__int__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundEnded(v12, v13, v14);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void add_RoundEnded(Action<string> value)
// RVA 0x2F75AE0-0x2F75B90
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundEnded(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 result; // x0

  if ( (unk_6E349BF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    unk_6E349BF = 1;
  }
  v6 = *(_QWORD *)(a1 + 96);
  v4 = a1 + 96;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_string__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_string__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundStarted(v12, v13, v14);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void add_RoundStarted(Action<int[], int[], string> value)
// RVA 0x2F75B90-0x2F75C40
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundStarted(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E349BD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int____int____string__TypeInfo);
    unk_6E349BD = 1;
  }
  v6 = *(_QWORD *)(a1 + 88);
  v4 = a1 + 88;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_int____int____string__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_int____int____string__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__IsHeld(v12);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void remove_PlayerKilled(Action<int, int> value)
// RVA 0x2F75EC8-0x2F75F78
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__remove_PlayerKilled(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 result; // x0

  if ( (unk_6E349C2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__TypeInfo);
    unk_6E349C2 = 1;
  }
  v6 = *(_QWORD *)(a1 + 104);
  v4 = a1 + 104;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_int__int__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_int__int__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundEnded(v12, v13, v14);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void remove_RoundEnded(Action<string> value)
// RVA 0x2F75F78-0x2F76028
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundEnded(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 result; // x0

  if ( (unk_6E349C0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    unk_6E349C0 = 1;
  }
  v6 = *(_QWORD *)(a1 + 96);
  v4 = a1 + 96;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_string__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_string__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundStarted(v12, v13, v14);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void remove_RoundStarted(Action<int[], int[], string> value)
// RVA 0x2F76028-0x2F760D8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundStarted(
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
        __int128 *a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int64 a18,
        __int128 a19,
        __int64 a20,
        __int128 a21,
        __int64 a22)
{
  __int64 v24; // x20
  __int64 v25; // x21
  __int64 v26; // t1
  __int64 v27; // x0
  __int64 v28; // x23
  __int64 v29; // x22
  __int64 v30; // x1
  bool v31; // zf
  _QWORD *v32; // x0
  __int64 v33; // x1
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  __int64 result; // x0

  if ( (unk_6E349BE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int____int____string__TypeInfo);
    unk_6E349BE = 1;
  }
  v26 = *(_QWORD *)(a1 + 88);
  v24 = a1 + 88;
  v25 = v26;
  while ( 1 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v25, a2, 0);
    if ( v27 == 0 )
    {
      v30 = 0;
      goto LABEL_8;
    }
    v28 = M_System_Action_int____int____string__TypeInfo;
    v29 = v27;
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, M_System_Action_int____int____string__TypeInfo);
    if ( v30 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v24, v30, v25);
    v31 = result == v25;
    v25 = result;
    if ( v31 )
      return result;
  }
  v32 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v29, v28);
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__ClearAll(
           v32,
           v33,
           v34,
           v35,
           v36,
           v37,
           v38,
           v39,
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
           a22);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public bool get_LocalIsMonster()
// RVA 0x2F76B18-0x2F76B34
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster(__int64 a1)
{
  __int64 v1; // x19
  __int64 LocalActor; // x1

  v1 = *(_QWORD *)(a1 + 160);
  LocalActor = (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(a1);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(v1, LocalActor);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public static int get_LocalActor()
// RVA 0x2F76D28-0x2F76DAC
__int64 GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor()
{
  __int64 v0; // x0
  unsigned int v2; // w0
  char v3; // w1

  if ( (unk_6E349C5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E349C5 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0) == 0 )
    return 0xFFFFFFFFLL;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( v0 != 0 )
    return *(unsigned int *)(v0 + 24);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterGrab__HandOf(v2, v3);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public bool get_LocalIsSurvivor()
// RVA 0x2F87D34-0x2F87D50
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor(__int64 a1)
{
  __int64 v1; // x19
  __int64 LocalActor; // x1

  v1 = *(_QWORD *)(a1 + 152);
  LocalActor = (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
  return GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(v1, LocalActor);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public static GrahamVRBtmRoundManager get_Instance()
// RVA 0x2F88430-0x2F88478
__int64 GrahamVR_BTM_GrahamVRBtmRoundManager__get_Instance()
{
  if ( (unk_6E349BB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    unk_6E349BB = 1;
  }
  return **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private static void set_Instance(GrahamVRBtmRoundManager value)
// RVA 0x2F88478-0x2F884D0
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__set_Instance(__int64 a1)
{
  if ( (unk_6E349BC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    unk_6E349BC = 1;
  }
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void add_LocalPlayerKilled(Action value)
// RVA 0x2F884D0-0x2F8856C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__add_LocalPlayerKilled(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E349C3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E349C3 = 1;
  }
  v6 = *(_QWORD *)(a1 + 112);
  v4 = a1 + 112;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__remove_LocalPlayerKilled(v10);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void remove_LocalPlayerKilled(Action value)
// RVA 0x2F8856C-0x2F88608
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__remove_LocalPlayerKilled(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E349C4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E349C4 = 1;
  }
  v6 = *(_QWORD *)(a1 + 112);
  v4 = a1 + 112;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__get_Round(v10);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public BtmRound get_Round()
// RVA 0x2F88608-0x2F88618
void GrahamVR_BTM_GrahamVRBtmRoundManager__get_Round()
{
  JUMPOUT(0x660E840);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private static bool Contains(int[] a, int x)
// RVA 0x2F88618-0x2F88680
bool __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(__int64 a1, unsigned int a2)
{
  if ( (unk_6E349E5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    unk_6E349E5 = 1;
  }
  return a1 != 0
      && (int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                a1,
                a2,
                M_Method_System_Array_IndexOf_int___) >= 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void Awake()
// RVA 0x2F88680-0x2F886D8
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__Awake(__int64 a1)
{
  if ( unk_6E349EF == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    unk_6E349EF = 1;
  }
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void OnDestroy()
// RVA 0x2F886D8-0x2F887B4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E349C6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349C6 = 1;
  }
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v2, a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( unk_6E349EF == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
      unk_6E349EF = 1;
    }
    **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL) = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public GrahamVRBtmRoundManager.MapEntry FindMap(string id)
// RVA 0x2F887B4-0x2F88898
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__FindMap(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x20
  __int64 v8; // x0

  if ( (unk_6E349C7 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry__Find__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBtmRoundManager_MapEntry__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass43_0__FindMap_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass43_0_TypeInfo);
    unk_6E349C7 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass43_0_TypeInfo);
  v5 = GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass43_0___ctor(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    v6 = *(_QWORD *)(a1 + 40);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBtmRoundManager_MapEntry__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
           v7,
           v4,
           M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass43_0__FindMap_b__0__,
           0);
    if ( v6 != 0 )
      JUMPOUT(0x3B02658);
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__Update(v8);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void Update()
// RVA 0x2F88898-0x2F88980
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__Update(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0

  if ( (unk_6E349C8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E349C8 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_BTM_GrahamVRBtmRoundProps__TryRead(a1 + 120, 0);
    v3 = GrahamVR_BTM_GrahamVRBtmRoundManager__Alive(a1, *(_QWORD *)(a1 + 152));
    *(_QWORD *)(a1 + 152) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v3);
    GrahamVR_BTM_GrahamVRBtmRoundManager__ApplyRoundChanges(a1);
    GrahamVR_BTM_GrahamVRBtmRoundManager__KeepInRightPlace(a1);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
    if ( (result & 1) != 0 )
      return GrahamVR_BTM_GrahamVRBtmRoundManager__MasterTick(a1);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private int[] Alive(int[] team)
// RVA 0x2F88980-0x2F88AB4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__Alive(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 v5; // x21
  __int64 v6; // x0
  __int64 v8; // x21
  __int64 v9; // x0

  v3 = a1;
  if ( (unk_6E349CB & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_int__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager__Alive_b__57_0__);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Contains__);
    unk_6E349CB = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 24);
    if ( (int)v4 < 1 )
      return a2;
    v5 = 0;
    while ( v5 < (unsigned int)v4 )
    {
      v6 = *(_QWORD *)(v3 + 312);
      if ( v6 == 0 )
        goto LABEL_12;
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Contains)(
             v6,
             *(unsigned int *)(a2 + 4 * v5 + 32),
             M_Method_System_Collections_Generic_HashSet_int__Contains__);
      if ( (a1 & 1) != 0 )
      {
        v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_int__bool__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_int__bool____ctor)(
          v8,
          v3,
          M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager__Alive_b__57_0__,
          0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_int_)(
          a2,
          v8,
          M_Method_System_Linq_Enumerable_Where_int___);
        JUMPOUT(0x348043C);
      }
      LODWORD(v4) = *(_DWORD *)(a2 + 24);
      if ( (__int64)++v5 >= (int)v4 )
        return a2;
    }
  }
  else
  {
LABEL_12:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__ApplyRoundChanges(v9);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void ApplyRoundChanges()
// RVA 0x2F88AB4-0x2F88AF4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__ApplyRoundChanges(__int64 result)
{
  double v1; // d0

  if ( *(_BYTE *)(result + 120) != 0 )
  {
    v1 = *(double *)(result + 128);
    if ( *(_BYTE *)(result + 208) == 0 || v1 != *(double *)(result + 200) )
    {
      *(double *)(result + 200) = v1;
      *(_BYTE *)(result + 208) = 1;
      return GrahamVR_BTM_GrahamVRBtmRoundManager__OnRoundStartLocal();
    }
  }
  else if ( *(_BYTE *)(result + 208) != 0 )
  {
    *(_BYTE *)(result + 208) = 0;
    return GrahamVR_BTM_GrahamVRBtmRoundManager__OnRoundEndLocal();
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void KeepInRightPlace()
// RVA 0x2F88AF4-0x2F88F3C
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__KeepInRightPlace(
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
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  __int64 Body; // x20
  __int64 v21; // x0
  __int64 v22; // x21
  float v23; // s0
  float v24; // s1
  float v25; // s2
  _BOOL4 v26; // w25
  _BYTE *v27; // x21
  _BOOL4 v28; // w26
  char IsMonster; // w22
  __int64 v30; // x20
  __int64 Map; // x0
  __int64 v32; // x21
  __int64 v33; // x23
  int v34; // w8
  __int64 v35; // x20
  __int64 v36; // x21
  unsigned int LocalActor; // w0
  float v38; // s8
  float v39; // s0
  __int64 v40; // x0
  __int64 v41; // x21
  __int64 v42; // x0

  if ( (unk_6E349C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BTM__In_the_wrong_place_for_this_point_of_the_round__telepo);
    unk_6E349C9 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(a1 + 264) )
    return;
  *(float *)(a1 + 264) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.5;
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Body, 0) & 1) == 0
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(a1 + 268) )
  {
    goto LABEL_58;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3494A == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    unk_6E3494A = 1;
  }
  v21 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  }
  if ( **(_BYTE **)(v21 + 184) != 0 )
    goto LABEL_58;
  v22 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0) & 1) != 0 )
    goto LABEL_58;
  if ( Body == 0 )
    goto LABEL_67;
  v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
  v26 = v23 > *(float *)(a1 + 240)
     && v23 < *(float *)(a1 + 252)
     && v24 > *(float *)(a1 + 244)
     && v24 < *(float *)(a1 + 256)
     && v25 > *(float *)(a1 + 248)
     && v25 < *(float *)(a1 + 260);
  v27 = (_BYTE *)(a1 + 120);
  if ( *(_BYTE *)(a1 + 120) == 0 )
    goto LABEL_37;
  if ( (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor(a1) & 1) != 0 )
  {
    v28 = true;
  }
  else if ( (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster(a1) & 1) != 0 )
  {
    ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a19, a1 + 120, 80);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a9, &a19, 80);
    v28 = GrahamVR_BTM_GrahamVRBtmRoundProps__PrepLeft(&a9, 0) <= 0.0;
  }
  else
  {
    v28 = false;
  }
  if ( *v27 != 0 )
  {
    if ( (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor(a1) & 1) != 0 )
      IsMonster = 1;
    else
      IsMonster = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster(a1);
    if ( *v27 != 0 )
    {
      Map = GrahamVR_BTM_GrahamVRBtmRoundManager__FindMap(a1, *(_QWORD *)(a1 + 184));
      if ( Map != 0 )
      {
        v32 = Map;
        v33 = *(_QWORD *)(Map + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0) & 1) != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
          v34 = GrahamVR_BTM_GrahamVRBtmRoundManager__OnMap(a1, v32) ^ 1;
        }
        else
        {
          v34 = 0;
        }
        if ( (v28 & (v26 | v34)) == 1 )
        {
          if ( (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor(a1) & 1) != 0 )
          {
            v35 = *(_QWORD *)(v32 + 48);
            v36 = *(_QWORD *)(a1 + 152);
          }
          else
          {
            v35 = *(_QWORD *)(v32 + 56);
            v36 = *(_QWORD *)(a1 + 160);
          }
          LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
          v30 = GrahamVR_BTM_GrahamVRBtmRoundManager__Pick(v35, v36, LocalActor);
          goto LABEL_55;
        }
      }
    }
  }
  else
  {
LABEL_37:
    IsMonster = 0;
  }
  if ( (((unsigned __int8)IsMonster | v26) & 1) != 0 )
  {
    v30 = 0;
  }
  else
  {
    v30 = 0;
    if ( (GrahamVR_BTM_GrahamVRBtmTestRoom__get_LocalTesting(0) & 1) == 0 )
      v30 = *(_QWORD *)(a1 + 48);
  }
LABEL_55:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v30, 0, 0) & 1) != 0 )
  {
LABEL_58:
    *(_DWORD *)(a1 + 272) = -1082130432;
    return;
  }
  v38 = *(float *)(a1 + 272);
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  if ( v38 < 0.0 )
  {
    *(float *)(a1 + 272) = v39;
    return;
  }
  if ( (float)(v39 - *(float *)(a1 + 272)) >= 1.0 )
  {
    if ( v30 != 0 )
    {
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v30, 0);
      v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral__BTM__In_the_wrong_place_for_this_point_of_the_round__telepo,
              v40,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v41, 0);
      *(_DWORD *)(a1 + 272) = -1082130432;
      *(float *)(a1 + 268) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 3.0;
      GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportTo(v30);
      return;
    }
LABEL_67:
    v42 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_BTM_GrahamVRBtmRoundManager__MasterTick(v42);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void MasterTick()
// RVA 0x2F88F3C-0x2F894C0
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MasterTick(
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
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29)
{
  __int64 v30; // x0
  int v31; // w0
  __int64 v32; // x1
  __int64 v33; // x8
  __int64 v34; // x8
  __int64 v35; // x0
  int v36; // w20
  float v37; // s8
  double v38; // d0
  double v39; // d8
  __int64 v40; // x0
  __int64 v41; // x20
  __int64 v42; // x0
  __int64 *v43; // x8
  __int64 v44; // x21
  __int64 v45; // x22
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x20
  __int64 *v50; // x9
  __int64 v51; // x21
  __int64 v52; // x22
  __int64 v53; // x0
  __int64 v54; // x20
  unsigned int MaxVoteMaps; // w0
  __int64 v56; // x0
  __int64 v57; // x8
  __int64 v58; // x20
  __int64 *v59; // x9
  __int64 v60; // x21
  __int64 v61; // x22
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x20
  __int64 v66; // x0

  if ( (unk_6E349CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_OrderBy_GrahamVRBtmRoundManager_MapEntry__float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_GrahamVRBtmRoundManager_MapEntry__string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Take_GrahamVRBtmRoundManager_MapEntry___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_GrahamVRBtmRoundManager_MapEntry___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRBtmRoundManager_MapEntry__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRBtmRoundManager_MapEntry__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRBtmRoundManager_MapEntry__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterTick_b__62_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterTick_b__62_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterTick_b__62_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_survivors);
    unk_6E349CD = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 328) )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v30 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( v30 == 0 )
      goto LABEL_62;
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Room__get_PlayerCount)(v30, 0);
    v32 = a1 + 120;
    if ( *(_BYTE *)(a1 + 120) != 0 )
    {
      if ( *(_BYTE *)(a1 + 209) != 0 )
        return;
      ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a29, v32, 80);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a19, &a29, 80);
      if ( GrahamVR_BTM_GrahamVRBtmRoundProps__RoundLeft(&a19, 0) > 0.0 )
      {
        v33 = *(_QWORD *)(a1 + 160);
        if ( v33 == 0 )
          goto LABEL_62;
        if ( *(_QWORD *)(v33 + 24) != 0 )
        {
          v34 = *(_QWORD *)(a1 + 152);
          if ( v34 != 0 )
          {
            if ( *(_QWORD *)(v34 + 24) == 0 )
            {
              *(_BYTE *)(a1 + 209) = 1;
              v35 = GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon(a1, 0);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v35, 0);
            }
            return;
          }
LABEL_62:
          v66 = ((__int64 (*)(void))unk_2D83BE0)();
          GrahamVR_BTM_GrahamVRBtmRoundManager__InLobby(v66);
          return;
        }
      }
      GrahamVR_BTM_GrahamVRBtmRoundManager__MasterEnd(a1, StringLiteral_survivors);
      return;
    }
    v36 = v31;
    *(_BYTE *)(a1 + 209) = 0;
    ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a29, v32, 80);
    v37 = *(float *)(a1 + 68);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a9, &a29, 80);
    if ( GrahamVR_BTM_GrahamVRBtmRoundProps__IntermissionLeft(&a9, 0, v37) <= 0.0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v38 = GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOpenedAt(0);
      v39 = v38;
      if ( v36 < *(_DWORD *)(a1 + 76) )
      {
        if ( v38 <= 0.0 )
          return;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteOpenedAt(0);
        GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteMaps(0, 0);
        goto LABEL_60;
      }
      if ( v38 <= 0.0 )
      {
        v41 = *(_QWORD *)(a1 + 40);
        v42 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v42 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
        }
        v43 = *(__int64 **)(v42 + 184);
        v44 = v43[1];
        if ( v44 == 0 )
        {
          if ( *(_DWORD *)(v42 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v43 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
          }
          v45 = *v43;
          v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRBtmRoundManager_MapEntry__bool__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
            v44,
            v45,
            M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterTick_b__62_0__,
            0);
          v46 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
          *(_QWORD *)(v46 + 8) = v44;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v46 + 8, v44);
        }
        v47 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_object_)(
                v41,
                v44,
                M_Method_System_Linq_Enumerable_Where_GrahamVRBtmRoundManager_MapEntry___);
        v48 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
        v49 = v47;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
          v48 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
        }
        v50 = *(__int64 **)(v48 + 184);
        v51 = v50[2];
        if ( v51 == 0 )
        {
          if ( *(_DWORD *)(v48 + 228) == 0 )
          {
            ((void (__fastcall *)(__int64))unk_2D83AB4)(v48);
            v50 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
          }
          v52 = *v50;
          v51 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRBtmRoundManager_MapEntry__float__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__float____ctor)(
            v51,
            v52,
            M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterTick_b__62_1__,
            0);
          v53 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
          *(_QWORD *)(v53 + 16) = v51;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v53 + 16, v51);
        }
        v54 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_object__float_)(
                v49,
                v51,
                M_Method_System_Linq_Enumerable_OrderBy_GrahamVRBtmRoundManager_MapEntry__float___);
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
        MaxVoteMaps = GrahamVR_BTM_GrahamVRBtmRoundProps__get_MaxVoteMaps(0);
        v56 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Linq_Enumerable__Take_object_)(
                v54,
                MaxVoteMaps,
                M_Method_System_Linq_Enumerable_Take_GrahamVRBtmRoundManager_MapEntry___);
        v57 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
        v58 = v56;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
          v57 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
        }
        v59 = *(__int64 **)(v57 + 184);
        v60 = v59[3];
        if ( v60 == 0 )
        {
          if ( *(_DWORD *)(v57 + 228) == 0 )
          {
            ((void (__fastcall *)(__int64))unk_2D83AB4)(v57);
            v59 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
          }
          v61 = *v59;
          v60 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRBtmRoundManager_MapEntry__string__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
            v60,
            v61,
            M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterTick_b__62_2__,
            0);
          v62 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
          *(_QWORD *)(v62 + 24) = v60;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v62 + 24, v60);
        }
        v63 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_object__object_)(
                v58,
                v60,
                M_Method_System_Linq_Enumerable_Select_GrahamVRBtmRoundManager_MapEntry__string___);
        v64 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
                v63,
                M_Method_System_Linq_Enumerable_ToArray_string___);
        if ( v64 == 0 )
          goto LABEL_62;
        v65 = v64;
        if ( *(_QWORD *)(v64 + 24) == 0 )
          return;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteMaps(v65, 0);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_Time)(0);
        GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteOpenedAt(0);
LABEL_60:
        *(float *)(a1 + 328) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 1.5;
        return;
      }
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( ((double (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_Time)(0) - v39 >= *(float *)(a1 + 64) )
      {
        v40 = GrahamVR_BTM_GrahamVRBtmRoundManager__TallyVotes(a1);
        GrahamVR_BTM_GrahamVRBtmRoundManager__MasterStart(a1, v40);
      }
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private bool InLobby(Vector3 p)
// RVA 0x2F894C0-0x2F89514
bool __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__InLobby(float *a1, float a2, float a3, float a4)
{
  return a2 > a1[60] && a2 < a1[63] && a3 > a1[61] && a3 < a1[64] && a4 > a1[62] && a4 < a1[65];
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private bool OnMap(GrahamVRBtmRoundManager.MapEntry map, Vector3 p)
// RVA 0x2F89514-0x2F89800
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__OnMap(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        float32x2_t a13,
        __int128 a14)
{
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x0
  _QWORD *v22; // x0
  __int64 v23; // x8
  _QWORD *v24; // x21
  __int64 v25; // x0
  __int64 v26; // x8
  int v27; // w8
  __int64 v28; // x23
  float32x2_t *v29; // x25
  _QWORD *v30; // x22
  float32x2_t v31; // d0
  float v32; // s2
  float v33; // s3
  float v34; // s0
  float32x2_t v35; // d16
  float v36; // s7
  float32x2_t v37; // d18
  float v38; // s2
  float32x2_t v39; // d4
  float32x2_t v40; // d19
  float32x2_t v41; // d16
  int32x2_t v42; // d17
  int32x2_t v43; // d3
  float32x2_t v44; // d3
  float v45; // s2
  float32x2_t v46; // d6
  float v47; // s7
  float32x2_t v48; // d3
  float v49; // s1
  float v50; // s2
  float32x2_t v51; // d5
  float32x2_t v52; // d3
  int32x2_t v53; // d6
  int32x2_t v54; // d7
  int8x8_t v55; // d5
  int8x8_t v56; // d3
  float32x2_t v57; // d2
  float v58; // s0
  char v59; // w0
  __int64 v61; // x0
  __int64 v62; // x1
  __int64 v63; // x2

  if ( (unk_6E349CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_ParticleSystemRenderer_TypeInfo);
    unk_6E349CA = 1;
  }
  if ( a2 == 0 )
    goto LABEL_32;
  v19 = *(_QWORD *)(a1 + 280);
  v20 = *(_QWORD *)(a2 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v19, v20, 0) & 1) == 0 )
  {
LABEL_29:
    v59 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Bounds__Contains)(
            a1 + 288,
            0,
            a3,
            a4,
            a5);
    return v59 & 1;
  }
  v21 = *(_QWORD *)(a2 + 40);
  if ( v21 == 0 )
    goto LABEL_32;
  v22 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                    v21,
                    0,
                    M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer____0);
  if ( v22 == nullptr )
    goto LABEL_32;
  v23 = v22[3];
  v24 = v22;
  if ( v23 == 0 )
  {
    v59 = 1;
    return v59 & 1;
  }
  if ( (_DWORD)v23 != 0 )
  {
    v25 = v22[4];
    if ( v25 != 0 )
    {
      v22 = ((_QWORD *(__fastcall *)(float32x2_t *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(
              &a13,
              v25,
              0);
      v26 = *((_QWORD *)&a14 + 1);
      *(_OWORD *)(a1 + 288) = *(_OWORD *)a13.n64_u64;
      *(_QWORD *)(a1 + 304) = v26;
      v27 = *((_DWORD *)v24 + 6);
      if ( v27 >= 1 )
      {
        v28 = 0;
        v29 = (float32x2_t *)(a1 + 300);
        while ( (unsigned int)v28 < v27 )
        {
          v30 = (_QWORD *)v24[v28 + 4];
          if ( v30 == nullptr )
            goto LABEL_32;
          if ( *v30 != M_UnityEngine_ParticleSystemRenderer_TypeInfo )
          {
            v22 = ((_QWORD *(__fastcall *)(float32x2_t *__return_ptr, _QWORD, _QWORD))UnityEngine_Renderer__get_bounds)(
                    &a13,
                    v24[v28 + 4],
                    0);
            v31.n64_u64[0] = vadd_f32(*(float32x2_t *)((char *)&a14 + 4), *(float32x2_t *)((char *)&a14 + 4)).n64_u64[0];
            if ( (float)(vaddv_f32(vmul_f32(v31, v31))
                       + (float)((float)(*((float *)&a14 + 3) + *((float *)&a14 + 3))
                               * (float)(*((float *)&a14 + 3) + *((float *)&a14 + 3)))) < 10000000.0 )
            {
              v22 = ((_QWORD *(__fastcall *)(float32x2_t *__return_ptr, _QWORD *, _QWORD))UnityEngine_Renderer__get_bounds)(
                      &a13,
                      v30,
                      0);
              v32 = *(float *)(a1 + 296);
              v33 = *(float *)(a1 + 308);
              v34 = *(float *)&a14 + *((float *)&a14 + 3);
              v35.n64_u64[0] = *(unsigned __int64 *)(a1 + 288);
              v36 = v32 - v33;
              v37.n64_u64[0] = vsub_f32(a13, *(float32x2_t *)((char *)&a14 + 4)).n64_u64[0];
              v38 = v32 + v33;
              v39.n64_u64[0] = vadd_f32(a13, *(float32x2_t *)((char *)&a14 + 4)).n64_u64[0];
              v40.n64_u64[0] = vsub_f32(v35, (float32x2_t)v29->n64_u64[0]).n64_u64[0];
              v41.n64_u64[0] = vadd_f32(v35, (float32x2_t)v29->n64_u64[0]).n64_u64[0];
              v42.n64_u64[0] = vcgt_f32(v41, v37).n64_u64[0];
              v43.n64_u64[0] = vcgt_f32(v37, v40).n64_u64[0];
              if ( v36 >= (float)(*(float *)&a14 - *((float *)&a14 + 3)) )
                v36 = *(float *)&a14 - *((float *)&a14 + 3);
              if ( v38 <= (float)(*(float *)&a14 - *((float *)&a14 + 3)) )
                v38 = *(float *)&a14 - *((float *)&a14 + 3);
              v44.n64_u64[0] = vbsl_s8(v43, v40, v37).n64_u64[0];
              v45 = (float)(v38 - v36) * 0.5;
              v46.n64_u64[0] = vmul_f32(vsub_f32(vbsl_s8(v42, v41, v37), v44), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
              v47 = v36 + v45;
              v48.n64_u64[0] = vadd_f32(v44, v46).n64_u64[0];
              v49 = v47 - v45;
              v50 = v45 + v47;
              v51.n64_u64[0] = vsub_f32(v48, v46).n64_u64[0];
              v52.n64_u64[0] = vadd_f32(v46, v48).n64_u64[0];
              v53.n64_u64[0] = vcgt_f32(v39, v51).n64_u64[0];
              v54.n64_u64[0] = vcgt_f32(v52, v39).n64_u64[0];
              if ( v49 >= v34 )
                v49 = *(float *)&a14 + *((float *)&a14 + 3);
              v55.n64_u64[0] = vbsl_s8(v53, v51, v39).n64_u64[0];
              v56.n64_u64[0] = vbsl_s8(v54, v52, v39).n64_u64[0];
              if ( v50 > v34 )
                v34 = v50;
              v57.n64_u64[0] = vmul_f32(vsub_f32(v56, v55), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
              v58 = (float)(v34 - v49) * 0.5;
              v29->n64_u64[0] = v57.n64_u64[0];
              *(float *)(a1 + 308) = v58;
              *(float32x2_t *)(a1 + 288) = vadd_f32(v55, v57);
              *(float *)(a1 + 296) = v49 + v58;
            }
          }
          v27 = *((_DWORD *)v24 + 6);
          if ( (int)++v28 >= v27 )
            goto LABEL_28;
        }
        goto LABEL_33;
      }
LABEL_28:
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Bounds__Expand)(a1 + 288, 0, 6.0);
      *(_QWORD *)(a1 + 280) = *(_QWORD *)(a2 + 40);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 280);
      goto LABEL_29;
    }
LABEL_32:
    v22 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_33:
  v61 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE8)(v22);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__Pick(v61, v62, v63);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private static Transform Pick(Transform[] points, int[] team, int me)
// RVA 0x2F89800-0x2F89898
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__Pick(__int64 a1, __int64 a2, unsigned int a3)
{
  int v6; // w0
  unsigned int v7; // w9
  unsigned int v8; // w8
  __int64 v10; // x0

  if ( (unk_6E349E4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    unk_6E349E4 = 1;
  }
  if ( a1 == 0 || *(_QWORD *)(a1 + 24) == 0 )
    return 0;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_int_)(
         a2,
         a3,
         M_Method_System_Array_IndexOf_int___);
  v7 = *(_DWORD *)(a1 + 24);
  v8 = (v6 & ~(v6 >> 31)) % (int)v7;
  if ( v8 < v7 )
    return *(_QWORD *)(a1 + 8LL * v8 + 32);
  v10 = ((__int64 (*)(void))unk_2D83BE8)();
  return GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportTo(v10);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private static void TeleportTo(Transform t)
// RVA 0x2F89898-0x2F89CF0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportTo(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  _QWORD *v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  float v14; // s8
  float v15; // s1
  float v16; // s9
  float v17; // s2
  float v18; // s10
  long double v19; // q0
  float v20; // s1
  float v21; // s2
  float v22; // s3
  __int64 result; // x0
  __int64 v24; // x1
  _QWORD *v25; // x8
  __int64 SureTeleported; // x0

  if ( (unk_6E349E0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__BTM__Teleport_target_missing__check_the_map_s_spawn_points_);
    unk_6E349E0 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  v9 = (_QWORD *)&unk_6E34000;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v10 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
    v10 = ((__int64 (*)(void))unk_2D83AB4)();
  v11 = GrahamVR_BTM_BtmLocalFreeze__Release(v10, v2, v3, v4, v5, v6, v7, v8);
  v12 = GrahamVR_BTM_GrahamVRBtmRoundManager__LetGoOfEverything(v11);
  if ( a1 == 0 )
  {
LABEL_28:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v12);
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v9;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
  v14 = GrahamVR_BTM_GrahamVRBtmRoundManager__SafeSpot(v13);
  v16 = v15;
  v18 = v17;
  v19 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
  GrahamVR_Company_GrahamVRLocalPlayer__TeleportTo(0, v14, v16, v18, *(float *)&v19, v20, v21, v22);
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v9 = **(_QWORD ***)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0);
  if ( (result & 1) != 0 )
  {
    if ( byte_6E346A5[538] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
      byte_6E346A5[538] = 1;
    }
    v12 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
    if ( v12 != 0 )
    {
      v24 = *(_QWORD *)(v12 + 344);
      if ( v24 != 0 )
      {
        v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StopCoroutine_0)(
                v12,
                v24,
                0);
        if ( byte_6E346A5[538] == 0 )
        {
          v12 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
          byte_6E346A5[538] = 1;
        }
      }
      v25 = *(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
      v9 = (_QWORD *)*v25;
      if ( *v25 != 0 )
      {
        SureTeleported = GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported(*v25, a1);
        v9[43] = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                   v9,
                   SureTeleported,
                   0);
        JUMPOUT(0x2D838E4);
      }
    }
    goto LABEL_28;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private bool get_AnyEscaped()
// RVA 0x2F89CF0-0x2F89D64
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__get_AnyEscaped(__int64 a1)
{
  __int64 v2; // x8
  __int64 v4; // x8
  __int64 v5; // x0

  if ( (unk_6E349CC & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__get_Count__);
    unk_6E349CC = 1;
  }
  v2 = *(_QWORD *)(a1 + 320);
  if ( v2 != 0 )
  {
    if ( *(int *)(v2 + 32) <= 0 )
    {
      v4 = *(_QWORD *)(a1 + 176);
      return v4 != 0 && *(_DWORD *)(v4 + 24) != 0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmRoundManager__MasterWait(v5);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void MasterWait()
// RVA 0x2F89D64-0x2F89D88
float __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MasterWait(__int64 a1)
{
  float result; // s0

  result = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 1.5;
  *(float *)(a1 + 328) = result;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void MasterEnd(string winner)
// RVA 0x2F89D88-0x2F89EC4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MasterEnd(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  float v5; // s0
  __int64 v6; // x0
  __int64 v7; // x2

  if ( (unk_6E349D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BTM__Round_over__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__win);
    unk_6E349D1 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  if ( (result & 1) != 0 && *(_BYTE *)(a1 + 120) != 0 )
  {
    *(_BYTE *)(a1 + 209) = 1;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_BTM_GrahamVRBtmRoundProps__EndRound(a2, 0);
    v5 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v6 = StringLiteral__BTM__Round_over__;
    v7 = StringLiteral__win;
    *(float *)(a1 + 328) = v5 + 1.5;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(v6, a2, v7, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private IEnumerator EndSoon(string winner)
// RVA 0x2F89EC4-0x2F89F54
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (unk_6E349D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65_TypeInfo);
    unk_6E349D0 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65_TypeInfo);
  v5 = GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65___ctor(v4, 0, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 40) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
    *(_QWORD *)(v4 + 32) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a2);
    return v4;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_BTM_GrahamVRBtmRoundManager__TallyVotes(v7);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private string TallyVotes()
// RVA 0x2F89F54-0x2F8A3A8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__TallyVotes(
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
  int v10; // w8
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x22
  unsigned __int64 v16; // x25
  __int64 v17; // x23
  __int64 v18; // x23
  __int64 v19; // x2
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x19
  __int64 *v26; // x9
  __int64 v27; // x20
  __int64 v28; // x21
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  unsigned int v32; // w0
  __int64 v33; // x8
  __int64 v34; // x1
  unsigned int v35; // w0
  __int64 v36; // x8
  __int64 v38; // x0
  __int64 v39; // x1

  if ( (unk_6E349CE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__int__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_KeyValuePair_string__int___string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_KeyValuePair_string__int____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_KeyValuePair_string__int___bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_KeyValuePair_string__int___string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__TallyVotes_b__63_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass63_0__TallyVotes_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass63_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
    unk_6E349CE = 1;
  }
  v10 = *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL);
  HIDWORD(a10) = 0;
  if ( v10 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = GrahamVR_BTM_GrahamVRBtmRoundProps__VoteMaps(0);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__int____ctor)(
    v12,
    M_Method_System_Collections_Generic_Dictionary_string__int___ctor__);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_PlayerList)(0);
  if ( v13 == 0 )
    goto LABEL_42;
  v14 = *(_QWORD *)(v13 + 24);
  v15 = v13;
  if ( (int)v14 >= 1 )
  {
    v16 = 0;
    while ( v16 < (unsigned int)v14 )
    {
      v17 = *(_QWORD *)(v15 + 32 + 8 * v16);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v18 = GrahamVR_BTM_GrahamVRBtmRoundProps__VoteOf(v17, 0);
      v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
              v11,
              v18,
              M_Method_System_Array_IndexOf_string___);
      if ( (v13 & 0x80000000) == 0 )
      {
        if ( v12 == 0 )
          goto LABEL_42;
        if ( (((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD))System_Collections_Generic_Dictionary_object__int___TryGetValue)(
                v12,
                v18,
                (char *)&a10 + 4,
                M_Method_System_Collections_Generic_Dictionary_string__int__TryGetValue__)
            & 1) != 0 )
          v19 = (unsigned int)(HIDWORD(a10) + 1);
        else
          v19 = 1;
        v13 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__int___set_Item)(
                v12,
                v18,
                v19,
                M_Method_System_Collections_Generic_Dictionary_string__int__set_Item__);
      }
      LODWORD(v14) = *(_DWORD *)(v15 + 24);
      if ( (__int64)++v16 >= (int)v14 )
        goto LABEL_20;
    }
    goto LABEL_41;
  }
LABEL_20:
  if ( v12 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__int___get_Count)(
            v12,
            M_Method_System_Collections_Generic_Dictionary_string__int__get_Count__);
    if ( (int)v13 >= 1 )
    {
      v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass63_0_TypeInfo);
      GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass63_0___ctor(v20, 0);
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__int___get_Values)(
              v12,
              M_Method_System_Collections_Generic_Dictionary_string__int__get_Values__);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__Max)(v21, 0);
      if ( v20 == 0 )
        goto LABEL_42;
      *(_DWORD *)(v20 + 16) = v13;
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_KeyValuePair_string__int___bool__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_KeyValuePair_object__int___bool____ctor)(
        v22,
        v20,
        M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass63_0__TallyVotes_b__0__,
        0);
      v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_KeyValuePair_object__int__)(
              v12,
              v22,
              M_Method_System_Linq_Enumerable_Where_KeyValuePair_string__int____);
      v24 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
      v25 = v23;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
        v24 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
      }
      v26 = *(__int64 **)(v24 + 184);
      v27 = v26[4];
      if ( v27 == 0 )
      {
        if ( *(_DWORD *)(v24 + 228) == 0 )
        {
          ((void (__fastcall *)(__int64))unk_2D83AB4)(v24);
          v26 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
        }
        v28 = *v26;
        v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_KeyValuePair_string__int___string__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_KeyValuePair_object__int___object____ctor)(
          v27,
          v28,
          M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__TallyVotes_b__63_1__,
          0);
        v29 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
        *(_QWORD *)(v29 + 32) = v27;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 32, v27);
      }
      v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_KeyValuePair_object__int___object_)(
              v25,
              v27,
              M_Method_System_Linq_Enumerable_Select_KeyValuePair_string__int___string___);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
              v30,
              M_Method_System_Linq_Enumerable_ToArray_string___);
      if ( v13 == 0 )
        goto LABEL_42;
      v31 = v13;
      v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
              0,
              *(unsigned int *)(v13 + 24),
              0);
      if ( v32 >= *(_DWORD *)(v31 + 24) )
        goto LABEL_41;
      v33 = v31 + 8LL * (int)v32;
      goto LABEL_36;
    }
    if ( v11 != 0 )
    {
      v34 = *(_QWORD *)(v11 + 24);
      if ( v34 == 0 )
      {
        v13 = *(_QWORD *)(a1 + 40);
        if ( v13 == 0 )
          goto LABEL_42;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v13,
                0,
                M_Method_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry__get_Item__);
        if ( v13 == 0 )
          goto LABEL_42;
        v36 = v13 + 16;
        return *(_QWORD *)v36;
      }
      v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v34, 0);
      if ( v35 >= *(_DWORD *)(v11 + 24) )
      {
LABEL_41:
        v13 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_42;
      }
      v33 = v11 + 8LL * (int)v35;
LABEL_36:
      v36 = v33 + 32;
      return *(_QWORD *)v36;
    }
  }
LABEL_42:
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__MasterStart(v38, v39);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void MasterStart(string mapId)
// RVA 0x2F8A3A8-0x2F8A9D8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MasterStart(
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
  int v12; // w8
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 *v16; // x9
  __int64 v17; // x22
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x0
  int v26; // w8
  __int64 v27; // x23
  int v28; // w8
  unsigned int v29; // w21
  __int64 v30; // x0
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x23
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x23
  __int64 v39; // x20
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x20
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x19
  __int64 v47; // x0

  if ( (unk_6E349CF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Distinct_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_OrderBy_int__float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_Player__int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Skip_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Take_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToList_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Player__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager__MasterStart_b__64_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterStart_b__64_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__monster_s___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BTM__Round_started_on_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__survivor_s_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_ClearVote);
    unk_6E349CF = 1;
  }
  v12 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  HIDWORD(a10) = 0;
  if ( v12 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_PlayerList)(0);
  v14 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
  v15 = v13;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
    v14 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
  }
  v16 = *(__int64 **)(v14 + 184);
  v17 = v16[5];
  if ( v17 == 0 )
  {
    if ( *(_DWORD *)(v14 + 228) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v14);
      v16 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
    }
    v18 = *v16;
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Player__int__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__int____ctor)(
      v17,
      v18,
      M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterStart_b__64_0__,
      0);
    v19 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
    *(_QWORD *)(v19 + 40) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 40, v17);
  }
  v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_object__int_)(
          v15,
          v17,
          M_Method_System_Linq_Enumerable_Select_Player__int___);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__Distinct_int_)(
          v20,
          M_Method_System_Linq_Enumerable_Distinct_int___);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
          v21,
          M_Method_System_Linq_Enumerable_ToArray_int___);
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_int__float__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_int__float____ctor)(
    v23,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager__MasterStart_b__64_1__,
    0);
  v24 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_int__float_)(
          v22,
          v23,
          M_Method_System_Linq_Enumerable_OrderBy_int__float___);
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToList_int_)(
          v24,
          M_Method_System_Linq_Enumerable_ToList_int___);
  if ( v22 == 0 )
    goto LABEL_43;
  v26 = *(_DWORD *)(a1 + 80);
  v27 = v25;
  if ( v26 <= 2 )
    v26 = 2;
  v28 = *(_DWORD *)(v22 + 24) / v26;
  v29 = v28 <= 1 ? 1 : v28;
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Linq_Enumerable__Take_int_)(
          v25,
          v29,
          M_Method_System_Linq_Enumerable_Take_int___);
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
          v30,
          M_Method_System_Linq_Enumerable_ToArray_int___);
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Linq_Enumerable__Skip_int_)(
          v27,
          v29,
          M_Method_System_Linq_Enumerable_Skip_int___);
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
          v32,
          M_Method_System_Linq_Enumerable_ToArray_int___);
  v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int____ctor_1)(
          v34,
          v33,
          M_Method_System_Collections_Generic_List_int___ctor___0);
  if ( v34 == 0 )
    goto LABEL_43;
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddRange)(
    v34,
    v31,
    M_Method_System_Collections_Generic_List_int__AddRange__);
  v35 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int___ToArray)(
          v34,
          M_Method_System_Collections_Generic_List_int__ToArray__);
  *(_QWORD *)(a1 + 216) = v35;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 216, v35);
  v36 = M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo;
  *(_BYTE *)(a1 + 209) = 0;
  if ( *(_DWORD *)(v36 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteOpenedAt(0);
  GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteMaps(0, 0);
  GrahamVR_BTM_GrahamVRBtmRoundProps__StartRound(*(unsigned int *)(a1 + 56), v31, v33, a2, 0, *(float *)(a1 + 60));
  *(float *)(a1 + 328) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 1.5;
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  v38 = M_Method_System_Array_Empty_object___;
  v39 = v37;
  v40 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v40 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v40 = *(_QWORD *)(v38 + 56);
  }
  v41 = *(_QWORD *)(v40 + 16);
  if ( (*(_WORD *)(v41 + 309) & 1) == 0 )
    v41 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v41 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = *(_QWORD *)(*(_QWORD *)(v38 + 56) + 16LL);
  if ( (*(_WORD *)(v25 + 309) & 1) == 0 )
    v25 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v39 == 0 )
    goto LABEL_43;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))Photon_Pun_PhotonView__RPC)(
    v39,
    StringLiteral_RPC_ClearVote,
    0,
    **(_QWORD **)(v25 + 184),
    0);
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
  if ( v25 == 0 )
    goto LABEL_43;
  v42 = v25;
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_42;
  *(_QWORD *)(v25 + 32) = StringLiteral__BTM__Round_started_on_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 32);
  if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_42;
  *(_QWORD *)(v42 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 40, a2);
  if ( *(_DWORD *)(v42 + 24) <= 2u )
    goto LABEL_42;
  *(_QWORD *)(v42 + 48) = StringLiteral____73;
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v42 + 48);
  if ( v31 == 0 )
    goto LABEL_43;
  HIDWORD(a10) = *(_QWORD *)(v31 + 24);
  v43 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_42;
  *(_QWORD *)(v42 + 56) = v43;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 56, v43);
  if ( *(_DWORD *)(v42 + 24) <= 4u )
    goto LABEL_42;
  *(_QWORD *)(v42 + 64) = StringLiteral__monster_s___;
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v42 + 64);
  if ( v33 == 0 )
  {
LABEL_43:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
    return GrahamVR_BTM_GrahamVRBtmRoundManager__DebugStartNow(v47);
  }
  HIDWORD(a10) = *(_QWORD *)(v33 + 24);
  v44 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  if ( *(_DWORD *)(v42 + 24) <= 5u
    || (*(_QWORD *)(v42 + 72) = v44,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 72, v44),
        *(_DWORD *)(v42 + 24) <= 6u) )
  {
LABEL_42:
    v25 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_43;
  }
  *(_QWORD *)(v42 + 80) = StringLiteral__survivor_s_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v42 + 80);
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v42, 0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v45, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void DebugStartNow(bool localIsMonster)
// RVA 0x2F8A9D8-0x2F8AE44
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__DebugStartNow(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 LocalActor; // x0
  int v7; // w8
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 *v11; // x9
  __int64 v12; // x23
  __int64 v13; // x24
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x1
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 *v21; // x20
  __int64 v22; // x23
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x22
  __int64 v27; // x21
  __int64 *v28; // x9
  __int64 v29; // x23
  __int64 v30; // x24
  __int64 v31; // x0
  __int64 v32; // x22
  __int64 *v33; // x9
  bool v34; // zf
  __int64 *v35; // x8
  unsigned int v36; // w22
  float v37; // s8
  __int64 v38; // x20
  __int64 v39; // x19
  __int64 v40; // x0

  if ( (unk_6E349D2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_FirstOrDefault_GrahamVRBtmRoundManager_MapEntry___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_Player__int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Take_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Player__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRBtmRoundManager_MapEntry__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_int__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DebugStartNow_b__67_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DebugStartNow_b__67_3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass67_0__DebugStartNow_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass67_0__DebugStartNow_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass67_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E349D2 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass67_0_TypeInfo);
  GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass67_0___ctor(v4, 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  if ( (result & 1) != 0 )
  {
    LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
    if ( v4 == 0 )
      goto LABEL_34;
    v7 = LocalActor;
    v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    *(_DWORD *)(v4 + 16) = v7;
    if ( *(_DWORD *)(v8 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v9 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_PlayerList)(0);
    v10 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
      v10 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
    }
    v11 = *(__int64 **)(v10 + 184);
    v12 = v11[6];
    if ( v12 == 0 )
    {
      if ( *(_DWORD *)(v10 + 228) == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v10);
        v11 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
      }
      v13 = *v11;
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Player__int__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__int____ctor)(
        v12,
        v13,
        M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DebugStartNow_b__67_0__,
        0);
      v14 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
      *(_QWORD *)(v14 + 48) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 48, v12);
    }
    v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_object__int_)(
            v9,
            v12,
            M_Method_System_Linq_Enumerable_Select_Player__int___);
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
            v15,
            M_Method_System_Linq_Enumerable_ToArray_int___);
    if ( (a2 & 1) == 0 )
    {
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_int__bool__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_int__bool____ctor)(
        v18,
        v4,
        M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass67_0__DebugStartNow_b__1__,
        0);
      v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_int_)(
              v16,
              v18,
              M_Method_System_Linq_Enumerable_Where_int___);
      v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Take_int_)(
              v19,
              1,
              M_Method_System_Linq_Enumerable_Take_int___);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
              v20,
              M_Method_System_Linq_Enumerable_ToArray_int___);
      goto LABEL_21;
    }
    LocalActor = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
    if ( LocalActor != 0 )
    {
      v17 = LocalActor;
      if ( *(_DWORD *)(LocalActor + 24) != 0 )
      {
        *(_DWORD *)(LocalActor + 32) = *(_DWORD *)(v4 + 16);
LABEL_21:
        *(_QWORD *)(v4 + 24) = v17;
        v21 = (__int64 *)(v4 + 24);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 24);
        v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_int__bool__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_int__bool____ctor)(
          v22,
          v4,
          M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass67_0__DebugStartNow_b__2__,
          0);
        v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_int_)(
                v16,
                v22,
                M_Method_System_Linq_Enumerable_Where_int___);
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
                v23,
                M_Method_System_Linq_Enumerable_ToArray_int___);
        v25 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
        v26 = *(_QWORD *)(a1 + 40);
        v27 = v24;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
          v25 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
        }
        v28 = *(__int64 **)(v25 + 184);
        v29 = v28[7];
        if ( v29 == 0 )
        {
          if ( *(_DWORD *)(v25 + 228) == 0 )
          {
            ((void (__fastcall *)(__int64))unk_2D83AB4)(v25);
            v28 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
          }
          v30 = *v28;
          v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRBtmRoundManager_MapEntry__bool__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
            v29,
            v30,
            M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DebugStartNow_b__67_3__,
            0);
          v31 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
          *(_QWORD *)(v31 + 56) = v29;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 56, v29);
        }
        v32 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__FirstOrDefault_object__0)(
                v26,
                v29,
                M_Method_System_Linq_Enumerable_FirstOrDefault_GrahamVRBtmRoundManager_MapEntry___);
        *(_BYTE *)(a1 + 209) = 0;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteOpenedAt(0);
        v33 = (__int64 *)(v32 + 16);
        v34 = v32 == 0;
        v35 = &StringLiteral_;
        v36 = *(_DWORD *)(a1 + 56);
        v37 = *(float *)(a1 + 60);
        v38 = *v21;
        if ( !v34 )
          v35 = v33;
        v39 = *v35;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return GrahamVR_BTM_GrahamVRBtmRoundProps__StartRound(v36, v38, v27, v39, 0, v37);
      }
    }
    else
    {
LABEL_34:
      LocalActor = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(LocalActor);
    }
    v40 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(LocalActor, v17);
    return GrahamVR_BTM_GrahamVRBtmRoundManager__MasterStartWith(v40);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void MasterStartWith(int[] monsterActors, string mapId)
// RVA 0x2F8AE44-0x2F8B5DC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MasterStartWith(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // x22
  __int64 v7; // x0
  __int64 result; // x0
  __int64 v9; // x23
  __int64 v10; // x8
  __int64 *v11; // x9
  __int64 v12; // x24
  __int64 v13; // x25
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 *v21; // x21
  __int64 v22; // x23
  __int64 v23; // x24
  __int64 v24; // x8
  int v25; // w9
  int v26; // w8
  int v27; // w8
  __int64 v28; // x1
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x23
  __int64 v32; // x24
  __int64 v33; // x0
  __int64 v34; // x22
  __int64 Map; // x0
  __int64 v36; // x20
  __int64 v37; // x0
  __int64 v38; // x20
  __int64 *v39; // x8
  __int64 v40; // x23
  __int64 v41; // x24
  __int64 v42; // x0
  __int64 v43; // x23
  __int64 v44; // x0
  __int64 *v45; // x8
  unsigned int v46; // w23
  float v47; // s8
  __int64 v48; // x25
  __int64 v49; // x24
  __int64 v50; // x19
  __int64 v51; // x22
  __int64 v52; // x8
  __int64 v53; // x0
  __int64 *v54; // x9
  __int64 v55; // x19
  __int64 v56; // x20
  __int64 v57; // x0
  __int64 v58; // x0

  if ( (unk_6E349D3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Distinct_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_FirstOrDefault_GrahamVRBtmRoundManager_MapEntry___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_OrderBy_int__float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_Player__int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Take_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Player__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRBtmRoundManager_MapEntry__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_int__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_String_Join_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterStartWith_b__68_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterStartWith_b__68_4__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0__MasterStartWith_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0__MasterStartWith_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0__MasterStartWith_b__3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BTM__Round_started_from_Tubby_Sim_on_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___monsters_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_ClearVote);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___51);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E349D3 = 1;
  }
  v6 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0_TypeInfo);
  v7 = GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0___ctor(v6, 0);
  if ( v6 == nullptr )
    goto LABEL_57;
  v6[3] = a1;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 3, a1);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v9 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_PlayerList)(0);
    v10 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
      v10 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
    }
    v11 = *(__int64 **)(v10 + 184);
    v12 = v11[8];
    if ( v12 == 0 )
    {
      if ( *(_DWORD *)(v10 + 228) == 0 )
      {
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v10);
        v11 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
      }
      v13 = *v11;
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Player__int__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__int____ctor)(
        v12,
        v13,
        M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterStartWith_b__68_0__,
        0);
      v14 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
      *(_QWORD *)(v14 + 64) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 64, v12);
    }
    v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_object__int_)(
            v9,
            v12,
            M_Method_System_Linq_Enumerable_Select_Player__int___);
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__Distinct_int_)(
            v15,
            M_Method_System_Linq_Enumerable_Distinct_int___);
    v6[2] = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
              v16,
              M_Method_System_Linq_Enumerable_ToArray_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v6 + 2);
    if ( a2 == 0 )
      a2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, 0);
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_int__bool__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Func_int__bool____ctor)(
      v17,
      v6,
      M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0__MasterStartWith_b__1__,
      0);
    v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_int_)(
            a2,
            v17,
            M_Method_System_Linq_Enumerable_Where_int___);
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__Distinct_int_)(
            v18,
            M_Method_System_Linq_Enumerable_Distinct_int___);
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
            v19,
            M_Method_System_Linq_Enumerable_ToArray_int___);
    v6[4] = v20;
    v21 = v6 + 4;
    v7 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 4, v20);
    if ( v6[4] == 0 )
      goto LABEL_57;
    if ( *(_QWORD *)(v6[4] + 24LL) == 0 )
    {
      v22 = v6[2];
      v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_int__float__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Func_int__float____ctor)(
        v23,
        v6,
        M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0__MasterStartWith_b__2__,
        0);
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__OrderBy_int__float_)(
             v22,
             v23,
             M_Method_System_Linq_Enumerable_OrderBy_int__float___);
      v24 = v6[2];
      if ( v24 == 0 )
      {
LABEL_57:
        v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
        return GrahamVR_BTM_GrahamVRBtmRoundManager__TestMonster(v58);
      }
      v25 = *(_DWORD *)(a1 + 80);
      v26 = *(_DWORD *)(v24 + 24);
      if ( v25 <= 2 )
        v25 = 2;
      v27 = v26 / v25;
      if ( v27 <= 1 )
        v28 = 1;
      else
        v28 = (unsigned int)v27;
      v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Take_int_)(
              v7,
              v28,
              M_Method_System_Linq_Enumerable_Take_int___);
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
              v29,
              M_Method_System_Linq_Enumerable_ToArray_int___);
      *v21 = v30;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v6 + 4, v30);
    }
    v31 = v6[2];
    v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_int__bool__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Func_int__bool____ctor)(
      v32,
      v6,
      M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0__MasterStartWith_b__3__,
      0);
    v33 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_int_)(
            v31,
            v32,
            M_Method_System_Linq_Enumerable_Where_int___);
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
            v33,
            M_Method_System_Linq_Enumerable_ToArray_int___);
    Map = GrahamVR_BTM_GrahamVRBtmRoundManager__FindMap(a1, a3);
    if ( Map == 0 || (v36 = Map, *(_BYTE *)(Map + 32) == 0) )
    {
      v37 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
      v38 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v37 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
      }
      v39 = *(__int64 **)(v37 + 184);
      v40 = v39[9];
      if ( v40 == 0 )
      {
        if ( *(_DWORD *)(v37 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v39 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
        }
        v41 = *v39;
        v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRBtmRoundManager_MapEntry__bool__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
          v40,
          v41,
          M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__MasterStartWith_b__68_4__,
          0);
        v42 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
        *(_QWORD *)(v42 + 72) = v40;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 72, v40);
      }
      v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__FirstOrDefault_object__0)(
              v38,
              v40,
              M_Method_System_Linq_Enumerable_FirstOrDefault_GrahamVRBtmRoundManager_MapEntry___);
    }
    v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int____ctor_1)(
           v43,
           v34,
           M_Method_System_Collections_Generic_List_int___ctor___0);
    if ( v43 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_int___AddRange)(
        v43,
        *v21,
        M_Method_System_Collections_Generic_List_int__AddRange__);
      v44 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int___ToArray)(
              v43,
              M_Method_System_Collections_Generic_List_int__ToArray__);
      *(_QWORD *)(a1 + 216) = v44;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 216, v44);
      *(_BYTE *)(a1 + 209) = 0;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteOpenedAt(0);
      GrahamVR_BTM_GrahamVRBtmRoundProps__SetVoteMaps(0, 0);
      v45 = &StringLiteral_;
      v46 = *(_DWORD *)(a1 + 56);
      v47 = *(float *)(a1 + 60);
      v48 = *v21;
      if ( v36 != 0 )
        v45 = (__int64 *)(v36 + 16);
      v49 = *v45;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
      GrahamVR_BTM_GrahamVRBtmRoundProps__StartRound(v46, v48, v34, v49, 0, v47);
      *(float *)(a1 + 328) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 1.5;
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      v51 = M_Method_System_Array_Empty_object___;
      v52 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
      if ( v52 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
        v52 = *(_QWORD *)(v51 + 56);
      }
      v53 = *(_QWORD *)(v52 + 16);
      if ( (*(_WORD *)(v53 + 309) & 1) == 0 )
        v53 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v53 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = *(_QWORD *)(*(_QWORD *)(v51 + 56) + 16LL);
      if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
        v7 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( v50 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))Photon_Pun_PhotonView__RPC)(
          v50,
          StringLiteral_RPC_ClearVote,
          0,
          **(_QWORD **)(v7 + 184),
          0);
        v54 = (__int64 *)&StringLiteral___51;
        if ( v36 != 0 )
          v54 = (__int64 *)(v36 + 16);
        v55 = StringLiteral__BTM__Round_started_from_Tubby_Sim_on_;
        v56 = *v54;
        v57 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join_int_)(
                StringLiteral___42,
                *v21,
                M_Method_System_String_Join_int___);
        ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          v55,
          v56,
          StringLiteral___monsters_,
          v57,
          0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        JUMPOUT(0x62A9188);
      }
    }
    goto LABEL_57;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void TestMonster()
// RVA 0x2F8B5DC-0x2F8B5E4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__TestMonster(__int64 a1)
{
  return GrahamVR_BTM_GrahamVRBtmRoundManager__DebugStartNow(a1, 1);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void TestSurvivor()
// RVA 0x2F8B5E4-0x2F8B5EC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__TestSurvivor(__int64 a1)
{
  return GrahamVR_BTM_GrahamVRBtmRoundManager__DebugStartNow(a1, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void TestEnd()
// RVA 0x2F8B5EC-0x2F8B634
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__TestEnd(__int64 a1)
{
  if ( (unk_6E349D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_survivors);
    unk_6E349D4 = 1;
  }
  return GrahamVR_BTM_GrahamVRBtmRoundManager__MasterEnd(a1, StringLiteral_survivors);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void RPC_ClearVote()
// RVA 0x2F8B634-0x2F8B69C
__int64 GrahamVR_BTM_GrahamVRBtmRoundManager__RPC_ClearVote()
{
  if ( (unk_6E349D5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E349D5 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_BTM_GrahamVRBtmRoundProps__Vote(StringLiteral_, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void RequestKill(int victim)
// RVA 0x2F8B69C-0x2F8B7C0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__RequestKill(
        __int64 result,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x20
  __int64 v12; // x21
  unsigned int LocalActor; // w0
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0

  v11 = result;
  if ( (unk_6E349D6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_RequestKill);
    unk_6E349D6 = 1;
  }
  if ( *(_BYTE *)(v11 + 120) != 0 )
  {
    v12 = *(_QWORD *)(v11 + 160);
    LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
    result = GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(v12, LocalActor);
    if ( (result & 1) != 0 )
    {
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v11, 0);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      HIDWORD(a10) = a2;
      v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      if ( v15 != 0 )
      {
        v17 = v16;
        if ( v16 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v16 == 0 )
            goto LABEL_14;
        }
        if ( *(_DWORD *)(v15 + 24) == 0 )
        {
LABEL_13:
          v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
LABEL_14:
          v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
          return GrahamVR_BTM_GrahamVRBtmRoundManager__RPC_RequestKill(v19);
        }
        *(_QWORD *)(v15 + 32) = v17;
        v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
        if ( v14 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                   v14,
                   StringLiteral_RPC_RequestKill,
                   2,
                   v15,
                   0);
      }
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      goto LABEL_13;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void RPC_RequestKill(int victim, PhotonMessageInfo info)
// RVA 0x2F8B7C0-0x2F8B81C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__RPC_RequestKill(__int64 result, unsigned int a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 v5; // x20
  __int64 v7; // x3
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2

  v3 = *(_QWORD *)(a3 + 8);
  if ( v3 != 0 )
  {
    v5 = result;
    result = GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(*(_QWORD *)(result + 160), *(_DWORD *)(v3 + 24));
    if ( (result & 1) != 0 )
    {
      v8 = *(_QWORD *)(a3 + 8);
      if ( v8 != 0 )
      {
        v9 = v5;
        v10 = a2;
        v11 = *(unsigned int *)(v8 + 24);
      }
      else
      {
        v9 = ((__int64 (*)(void))unk_2D83BE0)();
      }
      return GrahamVR_BTM_GrahamVRBtmRoundManager__MasterKill(v9, v10, v11, v7);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void MasterKill(int victim, int killer)
// RVA 0x2F8B81C-0x2F8BA40
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MasterKill(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x20
  __int64 v21; // x19
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E349DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Killed);
    unk_6E349DB = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  if ( (result & 1) != 0 && *(_BYTE *)(a1 + 120) != 0 )
  {
    result = GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(*(_QWORD *)(a1 + 152), a2);
    if ( (result & 1) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 312);
      if ( v14 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Add)(
                   v14,
                   a2,
                   M_Method_System_Collections_Generic_HashSet_int__Add__);
        if ( (result & 1) == 0 )
          return result;
        v15 = GrahamVR_BTM_GrahamVRBtmRoundManager__Alive(a1, *(_QWORD *)(a1 + 152));
        *(_QWORD *)(a1 + 152) = v15;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v15);
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
        v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
        HIDWORD(a10) = a2;
        v18 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        if ( v17 != 0 )
        {
          v19 = v18;
          if ( v18 != 0 )
          {
            v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
            if ( v18 == 0 )
              goto LABEL_24;
          }
          if ( *(_DWORD *)(v17 + 24) == 0 )
            goto LABEL_23;
          *(_QWORD *)(v17 + 32) = v19;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v19);
          LODWORD(a10) = a3;
          v18 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          v20 = v18;
          if ( v18 != 0 )
          {
            v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
            if ( v18 == 0 )
              goto LABEL_24;
          }
          if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) == 0 )
          {
LABEL_23:
            v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_24:
            v23 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
            v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v23, 0);
            return GrahamVR_BTM_GrahamVRBtmRoundManager__add_PlayerEscaped(v24);
          }
          *(_QWORD *)(v17 + 40) = v20;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, v20);
          if ( v16 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
              v16,
              StringLiteral_RPC_Killed,
              0,
              v17,
              0);
            v22 = *(_QWORD *)(a1 + 152);
            v21 = *(_QWORD *)(a1 + 160);
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            return GrahamVR_BTM_GrahamVRBtmRoundProps__WriteTeams(v22, v21, 0);
          }
        }
      }
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_23;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void add_PlayerEscaped(Action<int> value)
// RVA 0x2F8BA40-0x2F8BAF0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__add_PlayerEscaped(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 v8; // x1
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (unk_6E349D7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__TypeInfo);
    unk_6E349D7 = 1;
  }
  v4 = *(_QWORD *)(a1 + 336);
  while ( 1 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v4, a2, 0);
    if ( v5 == 0 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v6 = M_System_Action_int__TypeInfo;
    v7 = v5;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v5, M_System_Action_int__TypeInfo);
    if ( v8 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(a1 + 336, v8, v4);
    v9 = result == v4;
    v4 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v7, v6);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__remove_PlayerEscaped(v10);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void remove_PlayerEscaped(Action<int> value)
// RVA 0x2F8BAF0-0x2F8BBA0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__remove_PlayerEscaped(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x23
  __int64 v7; // x22
  __int64 v8; // x1
  bool v9; // zf
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 result; // x0

  if ( (unk_6E349D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__TypeInfo);
    unk_6E349D8 = 1;
  }
  v4 = *(_QWORD *)(a1 + 336);
  while ( 1 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v4, a2, 0);
    if ( v5 == 0 )
    {
      v8 = 0;
      goto LABEL_8;
    }
    v6 = M_System_Action_int__TypeInfo;
    v7 = v5;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v5, M_System_Action_int__TypeInfo);
    if ( v8 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(a1 + 336, v8, v4);
    v9 = result == v4;
    v4 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v7, v6);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__RequestEscape(v10, v11);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void RequestEscape()
// RVA 0x2F8BBA0-0x2F8BCA0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__RequestEscape(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  unsigned int LocalActor; // w0
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v1 = result;
  if ( (unk_6E349D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPC_RequestEscape);
    unk_6E349D9 = 1;
  }
  if ( *(_BYTE *)(v1 + 120) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 152);
    LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
    result = GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(v2, LocalActor);
    if ( (result & 1) != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v1, 0);
      v5 = M_Method_System_Array_Empty_object___;
      v6 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
      if ( v6 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
        v6 = *(_QWORD *)(v5 + 56);
      }
      v7 = *(_QWORD *)(v6 + 16);
      if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
        v7 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v7 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v8 = *(_QWORD *)(*(_QWORD *)(v5 + 56) + 16LL);
      if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
        v8 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( v4 != 0 )
        JUMPOUT(0x5689E7C);
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
      return GrahamVR_BTM_GrahamVRBtmRoundManager__RPC_RequestEscape(v9);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void RPC_RequestEscape(PhotonMessageInfo info)
// RVA 0x2F8BCA0-0x2F8BF68
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__RPC_RequestEscape(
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
  __int64 result; // x0
  __int64 v13; // x8
  unsigned int v14; // w20
  int v15; // w8
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x19
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x19
  __int64 v34; // x0

  if ( (unk_6E349DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Union_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__escaped);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Escaped);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BTM__Actor_);
    unk_6E349DA = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  if ( (result & 1) != 0 )
  {
    v13 = *(_QWORD *)(a2 + 8);
    if ( v13 != 0 )
    {
      v14 = *(_DWORD *)(v13 + 24);
      v15 = *(unsigned __int8 *)(a1 + 120);
      HIDWORD(a10) = v14;
      if ( v15 != 0 )
      {
        result = GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(*(_QWORD *)(a1 + 152), v14);
        if ( (result & 1) != 0 )
        {
          v22 = *(_QWORD *)(a1 + 184);
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = GrahamVR_BTM_GrahamVRBtmGenerator__AllDone(v22, 0, v16, v17, v18, v19, v20, v21);
          if ( (result & 1) != 0 )
          {
            v23 = *(_QWORD *)(a1 + 312);
            if ( v23 == 0 )
              goto LABEL_23;
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Add)(
                       v23,
                       v14,
                       M_Method_System_Collections_Generic_HashSet_int__Add__);
            if ( (result & 1) == 0 )
              return result;
            v24 = *(_QWORD *)(a1 + 320);
            if ( v24 == 0 )
              goto LABEL_23;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Add)(
              v24,
              v14,
              M_Method_System_Collections_Generic_HashSet_int__Add__);
            v25 = GrahamVR_BTM_GrahamVRBtmRoundManager__Alive(a1, *(_QWORD *)(a1 + 152));
            v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Linq_Enumerable__Union_int_)(
                    *(_QWORD *)(a1 + 176),
                    *(_QWORD *)(a1 + 320),
                    M_Method_System_Linq_Enumerable_Union_int___);
            v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
                    v26,
                    M_Method_System_Linq_Enumerable_ToArray_int___);
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
            GrahamVR_BTM_GrahamVRBtmRoundProps__WriteEscape(v25, v27, 0);
            v28 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
            v29 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
            LODWORD(a10) = v14;
            v30 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
            if ( v29 == 0
              || (v31 = v30,
                  ((void (__fastcall *)(__int64, __int64))unk_296A450)(v29, v30),
                  ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v29, 0, v31),
                  v28 == 0) )
            {
LABEL_23:
              v34 = ((__int64 (*)(void))unk_2D83BE0)();
              return GrahamVR_BTM_GrahamVRBtmRoundManager__RPC_Escaped(v34);
            }
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
              v28,
              StringLiteral_RPC_Escaped,
              0,
              v29,
              0);
            v32 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
            v33 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                    StringLiteral__BTM__Actor_,
                    v32,
                    StringLiteral__escaped,
                    0);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v33, 0);
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void RPC_Escaped(int actor)
// RVA 0x2F8BF68-0x2F8BFBC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__RPC_Escaped(__int64 a1, unsigned int a2)
{
  __int64 v2; // x8
  __int64 result; // x0

  v2 = *(_QWORD *)(a1 + 336);
  if ( v2 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v2 + 24))(*(_QWORD *)(v2 + 64), a2, *(_QWORD *)(v2 + 40));
  result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
  if ( (_DWORD)result == a2 )
    return GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportTo(*(_QWORD *)(a1 + 48));
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void TeleportToLobby()
// RVA 0x2F8BFBC-0x2F8BFC4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportToLobby(__int64 a1)
{
  return GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportTo(*(_QWORD *)(a1 + 48));
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void RPC_Killed(int victim, int killer)
// RVA 0x2F8BFC4-0x2F8C058
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__RPC_Killed(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // x8
  __int64 result; // x0
  float v7; // s0
  __int64 v8; // x8

  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v3 + 24))(
      *(_QWORD *)(v3 + 64),
      a2,
      a3,
      *(_QWORD *)(v3 + 40));
  result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
  if ( (_DWORD)result == a2 )
  {
    v7 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v8 = *(_QWORD *)(a1 + 112);
    *(float *)(a1 + 268) = v7 + 3.0;
    if ( v8 != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(v8 + 24))(*(_QWORD *)(v8 + 64), *(_QWORD *)(v8 + 40));
    GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter(a1, 0.0);
    JUMPOUT(0x62F3C2C);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private IEnumerator BackToLobbyAfter(float delay)
// RVA 0x2F8C058-0x2F8C0DC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter(__int64 a1, float a2)
{
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (unk_6E349DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83_TypeInfo);
    unk_6E349DC = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83_TypeInfo);
  v5 = GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83___ctor(v4, 0, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 40) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
    *(float *)(v4 + 32) = a2;
    return v4;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_BTM_GrahamVRBtmRoundManager__OnRoundStartLocal(v7);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void OnRoundStartLocal()
// RVA 0x2F8C0DC-0x2F8C2D0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__OnRoundStartLocal(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x1
  __int64 Map; // x0
  _QWORD *v7; // x20
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x22
  char v11; // w0
  __int64 v12; // x0
  unsigned int LocalActor; // w21
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x1
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0

  if ( (unk_6E349DD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GameObject__bool__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349DD = 1;
  }
  v2 = *(_QWORD *)(a1 + 312);
  if ( v2 == 0 )
    goto LABEL_23;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int___Clear)(
    v2,
    M_Method_System_Collections_Generic_HashSet_int__Clear__);
  v3 = *(_QWORD *)(a1 + 320);
  if ( v3 == 0 )
    goto LABEL_23;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int___Clear)(
    v3,
    M_Method_System_Collections_Generic_HashSet_int__Clear__);
  v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v5 = *(_QWORD *)(a1 + 184);
  *(float *)(a1 + 268) = v4 + 3.0;
  Map = GrahamVR_BTM_GrahamVRBtmRoundManager__FindMap(a1, v5);
  if ( Map != 0 )
  {
    v7 = (_QWORD *)Map;
    v8 = *(_QWORD *)(Map + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) == 0 )
      goto LABEL_13;
    v9 = v7[5];
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(a1 + 224);
      v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_activeSelf)(v7[5], 0);
      if ( v10 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__bool___set_Item)(
          v10,
          v9,
          v11 & 1,
          M_Method_System_Collections_Generic_Dictionary_GameObject__bool__set_Item__);
        v12 = v7[5];
        if ( v12 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v12, 1, 0);
LABEL_13:
          LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
          if ( GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(*(_QWORD *)(a1 + 152), LocalActor) )
          {
            v14 = GrahamVR_BTM_GrahamVRBtmRoundManager__Pick(v7[6], *(_QWORD *)(a1 + 152), LocalActor);
            result = GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportTo(v14);
          }
          else
          {
            result = GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(*(_QWORD *)(a1 + 160), LocalActor);
            if ( (result & 1) != 0 )
            {
              v16 = *(_QWORD *)(a1 + 232);
              if ( v16 != 0 )
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StopCoroutine_0)(a1, v16, 0);
              v17 = GrahamVR_BTM_GrahamVRBtmRoundManager__Pick(v7[7], *(_QWORD *)(a1 + 160), LocalActor);
              v18 = GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives(a1, v17);
              v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                      a1,
                      v18,
                      0);
              *(_QWORD *)(a1 + 232) = v19;
              result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v19);
            }
          }
          goto LABEL_20;
        }
      }
    }
LABEL_23:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmRoundManager__OnRoundEndLocal(v21);
  }
  result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
LABEL_20:
  v20 = *(_QWORD *)(a1 + 88);
  if ( v20 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(v20 + 24))(
             *(_QWORD *)(v20 + 64),
             *(_QWORD *)(a1 + 160),
             *(_QWORD *)(a1 + 152),
             *(_QWORD *)(a1 + 184),
             *(_QWORD *)(v20 + 40));
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private void OnRoundEndLocal()
// RVA 0x2F8C2D0-0x2F8C5DC
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__OnRoundEndLocal(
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
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  _QWORD *v17; // x21
  _QWORD *v18; // x22
  _QWORD *v19; // x23
  _QWORD *v20; // x24
  float v22; // s0
  __int64 v23; // x1
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x26
  __int64 Body; // x20
  float v28; // s0
  float v29; // s1
  float v30; // s2
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x20
  int v34; // w1
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1

  if ( (unk_6E349DF & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GameObject__bool__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GameObject__bool__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_GameObject__bool__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_GameObject__bool__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_GameObject__bool__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_GameObject__bool__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_GameObject__bool__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349DF = 1;
  }
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  v22 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v23 = *(_QWORD *)(a1 + 232);
  *(float *)(a1 + 268) = v22 + 3.0;
  if ( v23 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StopCoroutine_0)(a1, v23, 0);
    *(_QWORD *)(a1 + 232) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 232, 0);
  }
  v24 = *(_QWORD *)(a1 + 224);
  if ( v24 != 0 )
  {
    v17 = &M_UnityEngine_Object_TypeInfo;
    v19 = &M_Method_System_Collections_Generic_Dictionary_GameObject__bool__Clear__;
    v18 = &M_Method_System_Collections_Generic_HashSet_int__Clear__;
    v20 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_GameObject__bool__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_object__bool___GetEnumerator)(
      &a10,
      v24,
      M_Method_System_Collections_Generic_Dictionary_GameObject__bool__GetEnumerator__);
    a17 = a14;
    a15 = *(_OWORD *)&a10;
    a16 = *(_OWORD *)&a12;
    a10 = 0;
    a11 = &a15;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__bool___MoveNext)(
                &a15,
                M_Method_System_Collections_Generic_Dictionary_Enumerator_GameObject__bool__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__bool___Dispose)(
            &a15,
            M_Method_System_Collections_Generic_Dictionary_Enumerator_GameObject__bool__Dispose__);
          goto LABEL_14;
        }
        v25 = a16;
        v26 = BYTE8(a16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) == 0 );
      if ( v25 == 0 )
        break;
      ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(v25, v26 != 0, 0);
    }
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  while ( 1 )
  {
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
    v33 = v32;
    if ( v34 != 1 )
      goto LABEL_35;
    v35 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v32);
    a10 = v35;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_object__bool___Dispose)(
      a11,
      *v20);
    if ( v35 != 0 )
    {
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v35);
LABEL_35:
      ((void (__fastcall *)(__int64 *))unk_296BA80)(&a10);
      v36 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v33);
      v37 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v36);
      GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives(v37, v38);
      return;
    }
LABEL_14:
    v24 = *(_QWORD *)(a1 + 224);
    if ( v24 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__bool___Clear)(v24, *v19);
      v24 = *(_QWORD *)(a1 + 312);
      if ( v24 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int___Clear)(v24, *v18);
        v24 = *(_QWORD *)(a1 + 320);
        if ( v24 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int___Clear)(v24, *v18);
          Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
          if ( *(_DWORD *)(*v17 + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v17);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Body, 0) & 1) == 0 )
            goto LABEL_27;
          v24 = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
          if ( v24 != 0 )
            break;
        }
      }
    }
  }
  v28 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v24, 0);
  if ( v28 <= *(float *)(a1 + 240)
    || v28 >= *(float *)(a1 + 252)
    || v29 <= *(float *)(a1 + 244)
    || v29 >= *(float *)(a1 + 256)
    || v30 <= *(float *)(a1 + 248)
    || v30 >= *(float *)(a1 + 260) )
  {
LABEL_27:
    GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportTo(*(_QWORD *)(a1 + 48));
  }
  v31 = *(_QWORD *)(a1 + 96);
  if ( v31 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v31 + 24))(
      *(_QWORD *)(v31 + 64),
      *(_QWORD *)(a1 + 192),
      *(_QWORD *)(v31 + 40));
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private IEnumerator MonsterArrives(Transform spawn)
// RVA 0x2F8C5DC-0x2F8C66C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (unk_6E349DE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86_TypeInfo);
    unk_6E349DE = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86_TypeInfo);
  v5 = GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86___ctor(v4, 0, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 32) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a1);
    *(_QWORD *)(v4 + 40) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a2);
    return v4;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_BTM_GrahamVRBtmRoundManager__LetGoOfEverything(v7);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private static void LetGoOfEverything()
// RVA 0x2F8C66C-0x2F8C7D8
float GrahamVR_BTM_GrahamVRBtmRoundManager__LetGoOfEverything()
{
  __int64 v0; // x0
  float result; // s0
  __int64 v2; // x8
  __int64 v3; // x19
  unsigned __int64 v4; // x23
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0

  if ( (unk_6E349E2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349E2 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRForklift__ForceLocalExit(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
         0,
         M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics___);
  if ( v0 == 0 )
  {
LABEL_23:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
    return GrahamVR_BTM_GrahamVRBtmRoundManager__SafeSpot(v7);
  }
  v2 = *(_QWORD *)(v0 + 24);
  v3 = v0;
  if ( (int)v2 >= 1 )
  {
    v4 = 0;
    while ( v4 < (unsigned int)v2 )
    {
      v5 = *(_QWORD *)(v3 + 32 + 8 * v4);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v0 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
      if ( (v0 & 1) != 0 )
      {
        if ( v5 == 0 )
          goto LABEL_23;
        if ( *(_BYTE *)(v5 + 120) != 0 )
        {
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                 v5,
                 M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) == 0 )
            GrahamVR_GrahamVRGrabPhysics__ForceRelease(v5, 0);
        }
      }
      LODWORD(v2) = *(_DWORD *)(v3 + 24);
      if ( (__int64)++v4 >= (int)v2 )
        return result;
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_23;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private static Vector3 SafeSpot(Vector3 p)
// RVA 0x2F8C7D8-0x2F8CC9C
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__SafeSpot(
        float a1,
        float a2,
        float a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        unsigned __int64 a19,
        float a20,
        __int128 a21,
        __int128 a22,
        __int64 a23,
        int a24)
{
  int v22; // w8
  __int64 Root; // x19
  __int64 v24; // x20
  __int64 v25; // x0
  float *v26; // x8
  float v27; // s13
  float v28; // s8
  float v29; // s12
  float v30; // s11
  float v31; // s10
  float v32; // s12
  float v33; // s9
  float v34; // s13
  float v35; // s14
  float v36; // s15
  float v37; // s8
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x21
  __int64 *v41; // x9
  __int64 v42; // x22
  __int64 v43; // x23
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x8
  unsigned __int64 v47; // x23
  __int64 v48; // x26
  __int64 v49; // x9
  __int128 v50; // q0
  __int128 v51; // q1
  int v52; // w8
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x22
  __int64 v57; // x0
  __int64 v58; // x19
  __int64 v59; // x0
  __int64 v60; // x1
  float v61; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E349E1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Sort_RaycastHit___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_RaycastHit__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__SafeSpot_b__91_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BTM__No_floor_under_spawn_point_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____check_it_in_the_scene_);
    unk_6E349E1 = 1;
  }
  a20 = 0.0;
  v22 = *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL);
  *(__int128 *)((char *)&a22 + 12) = 0u;
  a22 = 0u;
  a21 = 0u;
  a19 = 0;
  if ( v22 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
  Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v24 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) != 0 )
  {
    v25 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
    if ( v25 == 0 )
    {
LABEL_45:
      v45 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_46:
      v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v45);
      GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported(v59, v60);
      return;
    }
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v25, 0);
  }
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v26 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v27 = v26[8] * 1.8;
  v28 = v26[6] * 1.8;
  v29 = v26[7] * 1.8;
  if ( byte_6E3446D[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E3446D[2] = 1;
    v26 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  v61 = a1;
  v30 = a1 + v28;
  v31 = a2;
  v32 = a2 + v29;
  v33 = a3;
  v34 = a3 + v27;
  v35 = v26[9];
  v36 = v26[10];
  v37 = v26[11];
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v38 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastAll)(
          0xFFFFFFFFLL,
          1,
          0,
          v30,
          v32,
          v34,
          v35,
          v36,
          v37,
          8.0);
  v39 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
  v40 = v38;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
    v39 = M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo;
  }
  v41 = *(__int64 **)(v39 + 184);
  v42 = v41[10];
  if ( v42 == 0 )
  {
    if ( *(_DWORD *)(v39 + 228) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v39);
      v41 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
    }
    v43 = *v41;
    v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_RaycastHit__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Comparison_RaycastHit____ctor)(
      v42,
      v43,
      M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__SafeSpot_b__91_0__,
      0);
    v44 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL);
    *(_QWORD *)(v44 + 80) = v42;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 80, v42);
  }
  v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__Sort_RaycastHit__0)(
          v40,
          v42,
          M_Method_System_Array_Sort_RaycastHit___);
  if ( v40 == 0 )
    goto LABEL_45;
  v46 = *(_QWORD *)(v40 + 24);
  if ( (int)v46 >= 1 )
  {
    v47 = 0;
    v48 = v40 + 32;
    while ( v47 < (unsigned int)v46 )
    {
      v49 = *(_QWORD *)(v48 + 32);
      v50 = *(_OWORD *)v48;
      v51 = *(_OWORD *)(v48 + 16);
      a24 = *(_DWORD *)(v48 + 40);
      v52 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
      a23 = v49;
      a21 = v50;
      a22 = v51;
      if ( v52 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0) & 1) == 0 )
        goto LABEL_49;
      v53 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a21, 0);
      if ( v53 == 0 )
        goto LABEL_45;
      v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v53, 0);
      if ( v54 == 0 )
        goto LABEL_45;
      v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v54, v24, 0);
      if ( (v45 & 1) == 0 )
      {
LABEL_49:
        v55 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a21, 0);
        if ( v55 == 0 )
          goto LABEL_45;
        v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v55, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v56, 0) & 1) == 0 )
          goto LABEL_42;
        if ( v56 == 0 )
          goto LABEL_45;
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v56, 0);
        if ( (v45 & 1) != 0 )
        {
LABEL_42:
          ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a21, 0);
          if ( byte_6E343E6[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343E6[0] = 1;
          }
          return;
        }
      }
      LODWORD(v46) = *(_DWORD *)(v40 + 24);
      ++v47;
      v48 += 44;
      if ( (__int64)v47 >= (int)v46 )
        goto LABEL_39;
    }
    goto LABEL_46;
  }
LABEL_39:
  a19 = __PAIR64__(LODWORD(v31), LODWORD(v61));
  a20 = v33;
  v57 = ((__int64 (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD, _QWORD))loc_2F8D3B4)(&a19, 0, 0, 0);
  v58 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral__BTM__No_floor_under_spawn_point_,
          v57,
          StringLiteral____check_it_in_the_scene_,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v58, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private IEnumerator MakeSureTeleported(Transform t)
// RVA 0x2F8CC9C-0x2F8CD2C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 SureTeleported_d__93___ctor; // x0
  __int64 v7; // x0

  if ( (unk_6E349E3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93_TypeInfo);
    unk_6E349E3 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93_TypeInfo);
  SureTeleported_d__93___ctor = GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93___ctor(v4, 0, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 40) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
    *(_QWORD *)(v4 + 32) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a2);
    return v4;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(SureTeleported_d__93___ctor);
    return GrahamVR_BTM_GrahamVRBtmRoundManager__OnJoinedRoom(v7);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public override void OnJoinedRoom()
// RVA 0x2F8CD2C-0x2F8CD98
double __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__OnJoinedRoom(__int64 a1)
{
  double result; // d0

  if ( (unk_6E349E6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    unk_6E349E6 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_BTM_GrahamVRBtmRoundProps__TryRead(a1 + 120, 0);
  result = *(double *)(a1 + 128);
  *(_BYTE *)(a1 + 208) = *(_BYTE *)(a1 + 120);
  *(double *)(a1 + 200) = result;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public override void OnLeftRoom()
// RVA 0x2F8CD98-0x2F8CDBC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__OnLeftRoom(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x19

  v8 = result;
  if ( *(_BYTE *)(result + 208) != 0 )
    result = GrahamVR_BTM_GrahamVRBtmRoundManager__OnRoundEndLocal(result, a2, a3, a4, a5, a6, a7, a8);
  *(_BYTE *)(v8 + 208) = 0;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public override void OnPlayerLeftRoom(Player other)
// RVA 0x2F8CDBC-0x2F8CF70
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__OnPlayerLeftRoom(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x19
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0

  if ( (unk_6E349E7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_int__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass98_0__OnPlayerLeftRoom_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass98_0_TypeInfo);
    unk_6E349E7 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass98_0_TypeInfo);
  GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass98_0___ctor(v4, 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  if ( (result & 1) != 0 && *(_BYTE *)(a1 + 120) != 0 )
  {
    if ( a2 != 0 && v4 != 0 && (v6 = *(_QWORD *)(a1 + 312), *(_DWORD *)(v4 + 16) = *(_DWORD *)(a2 + 24), v6 != 0) )
    {
      ((void (*)(void))System_Collections_Generic_HashSet_int___Add)();
      v7 = GrahamVR_BTM_GrahamVRBtmRoundManager__Alive(a1, *(_QWORD *)(a1 + 152));
      v8 = *(_QWORD *)(a1 + 160);
      v9 = v7;
      v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_int__bool__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_int__bool____ctor)(
        v10,
        v4,
        M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass98_0__OnPlayerLeftRoom_b__0__,
        0);
      v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_int_)(
              v8,
              v10,
              M_Method_System_Linq_Enumerable_Where_int___);
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_int_)(
              v11,
              M_Method_System_Linq_Enumerable_ToArray_int___);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
      return GrahamVR_BTM_GrahamVRBtmRoundProps__WriteTeams(v9, v12, 0);
    }
    else
    {
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmRoundManager___ctor(v13);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: public void .ctor()
// RVA 0x2F8CF70-0x2F8D178
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x20

  if ( (unk_6E349E8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GameObject__bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_GameObject__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry__TypeInfo);
    unk_6E349E8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRBtmRoundManager_MapEntry___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v3 = M_Method_System_Array_Empty_int___;
  *(_DWORD *)(a1 + 56) = 300;
  *(_OWORD *)(a1 + 60) = unk_11312B0;
  *(_QWORD *)(a1 + 76) = 0x500000002LL;
  *(_QWORD *)(a1 + 200) = 0xBFF0000000000000LL;
  v4 = *(_QWORD *)(v3 + 56);
  if ( v4 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(v3);
    v4 = *(_QWORD *)(v3 + 56);
  }
  v5 = *(_QWORD *)(v4 + 16);
  if ( (*(_WORD *)(v5 + 309) & 1) == 0 )
    v5 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v5 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v6 = *(_QWORD *)(*(_QWORD *)(v3 + 56) + 16LL);
  if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
    v6 = ((__int64 (*)(void))unk_2DBCA18)();
  *(_QWORD *)(a1 + 216) = **(_QWORD **)(v6 + 184);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 216);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_GameObject__bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__bool____ctor)(
    v7,
    M_Method_System_Collections_Generic_Dictionary_GameObject__bool___ctor__);
  *(_QWORD *)(a1 + 224) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v7);
  v8 = M_System_Collections_Generic_HashSet_int__TypeInfo;
  *(_DWORD *)(a1 + 272) = -1082130432;
  *(_OWORD *)(a1 + 240) = unk_11309C0;
  *(_QWORD *)(a1 + 256) = 0xC148000042140000LL;
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int____ctor)(
    v9,
    M_Method_System_Collections_Generic_HashSet_int___ctor__);
  *(_QWORD *)(a1 + 312) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 312, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int____ctor)(
    v10,
    M_Method_System_Collections_Generic_HashSet_int___ctor__);
  *(_QWORD *)(a1 + 320) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, v10);
  JUMPOUT(0x568A860);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private bool <Alive>b__57_0(int x)
// RVA 0x2F8D178-0x2F8D1DC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___Alive_b__57_0(__int64 a1, unsigned int a2)
{
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (unk_6E349E9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Contains__);
    unk_6E349E9 = 1;
  }
  v4 = *(_QWORD *)(a1 + 312);
  if ( v4 != 0 )
    return (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Contains)(
              v4,
              a2,
              M_Method_System_Collections_Generic_HashSet_int__Contains__)
          & 1) == 0;
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmRoundManager___MasterStart_b__64_1(v6);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundManager :: private float <MasterStart>b__64_1(int a)
// RVA 0x2F8D1DC-0x2F8D5A0
float __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___MasterStart_b__64_1(__int64 a1, unsigned int a2)
{
  int v4; // w0

  if ( (unk_6E349EA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    unk_6E349EA = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_int_)(
         *(_QWORD *)(a1 + 216),
         a2,
         M_Method_System_Array_IndexOf_int___);
  if ( v4 < 0 )
    return -1.0;
  else
    return (float)(((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) * 0.5) + (float)v4;
}


// ===== GrahamVRBtmRoundManager.MapEntry :: public void .ctor()
// RVA 0x2F8D5A0-0x2F8D694
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager_MapEntry___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E349F1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_map);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Map);
    unk_6E349F1 = 1;
  }
  *(_QWORD *)(a1 + 16) = StringLiteral_map;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  *(_QWORD *)(a1 + 24) = StringLiteral_Map;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 24);
  v2 = M_UnityEngine_Transform___TypeInfo;
  *(_BYTE *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmRoundManager.<> :: private static void .cctor()
// RVA 0x2F8D694-0x2F8D6FC
void GrahamVR_BTM_GrahamVRBtmRoundManager___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E349F2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
    unk_6E349F2 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRBtmRoundManager.<> :: public void .ctor()
// RVA 0x2F8D6FC-0x2F8D704
void GrahamVR_BTM_GrahamVRBtmRoundManager___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmRoundManager.<> :: internal bool <MasterTick>b__62_0(GrahamVRBtmRoundManager.MapEntry m)
// RVA 0x2F8D704-0x2F8D720
bool __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c___MasterTick_b__62_0(__int64 a1, __int64 a2)
{
  return a2 != 0 && *(_BYTE *)(a2 + 32) != 0;
}


// ===== GrahamVRBtmRoundManager.<> :: internal float <MasterTick>b__62_1(GrahamVRBtmRoundManager.MapEntry _)
// RVA 0x2F8D720-0x2F8D728
void GrahamVR_BTM_GrahamVRBtmRoundManager___c___MasterTick_b__62_1()
{
  JUMPOUT(0x62E7874);
}


// ===== GrahamVRBtmRoundManager.<> :: internal string <MasterTick>b__62_2(GrahamVRBtmRoundManager.MapEntry m)
// RVA 0x2F8D728-0x2F8D73C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c___MasterTick_b__62_2(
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

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmRoundManager___c___TallyVotes_b__63_1(v11);
}


// ===== GrahamVRBtmRoundManager.<> :: internal string <TallyVotes>b__63_1(KeyValuePair<string, int> kv)
// RVA 0x2F8D73C-0x2F8D778
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c___TallyVotes_b__63_1(__int64 a1, __int64 a2)
{
  if ( (unk_6E349F3 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__int__get_Key__);
    unk_6E349F3 = 1;
  }
  return a2;
}


// ===== GrahamVRBtmRoundManager.<> :: internal int <MasterStart>b__64_0(Player p)
// RVA 0x2F8D778-0x2F8D78C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c___MasterStart_b__64_0(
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

  if ( a2 != 0 )
    return *(unsigned int *)(a2 + 24);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmRoundManager___c___DebugStartNow_b__67_0(v11);
}


// ===== GrahamVRBtmRoundManager.<> :: internal int <DebugStartNow>b__67_0(Player p)
// RVA 0x2F8D78C-0x2F8D7A0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c___DebugStartNow_b__67_0(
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

  if ( a2 != 0 )
    return *(unsigned int *)(a2 + 24);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmRoundManager___c___DebugStartNow_b__67_3(v11);
}


// ===== GrahamVRBtmRoundManager.<> :: internal bool <DebugStartNow>b__67_3(GrahamVRBtmRoundManager.MapEntry x)
// RVA 0x2F8D7A0-0x2F8D7BC
bool __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c___DebugStartNow_b__67_3(__int64 a1, __int64 a2)
{
  return a2 != 0 && *(_BYTE *)(a2 + 32) != 0;
}


// ===== GrahamVRBtmRoundManager.<> :: internal int <MasterStartWith>b__68_0(Player p)
// RVA 0x2F8D7BC-0x2F8D7D0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c___MasterStartWith_b__68_0(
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

  if ( a2 != 0 )
    return *(unsigned int *)(a2 + 24);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmRoundManager___c___MasterStartWith_b__68_4(v11);
}


// ===== GrahamVRBtmRoundManager.<> :: internal bool <MasterStartWith>b__68_4(GrahamVRBtmRoundManager.MapEntry x)
// RVA 0x2F8D7D0-0x2F8D7EC
bool __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c___MasterStartWith_b__68_4(__int64 a1, __int64 a2)
{
  return a2 != 0 && *(_BYTE *)(a2 + 32) != 0;
}


// ===== GrahamVRBtmRoundManager.<> :: internal int <SafeSpot>b__91_0(RaycastHit a, RaycastHit b)
// RVA 0x2F8D7EC-0x2F8D830
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c___SafeSpot_b__91_0(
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
  HIDWORD(a10) = 0;
  HIDWORD(a10) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(a2, 0);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(a3, 0);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Single__CompareTo_0)((char *)&a10 + 4, 0);
}


// ===== GrahamVRBtmRoundManager.<> :: public void .ctor()
// RVA 0x2F8D830-0x2F8D838
void GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass43_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmRoundManager.<> :: internal bool <FindMap>b__0(GrahamVRBtmRoundManager.MapEntry m)
// RVA 0x2F8D838-0x2F8D858
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass43_0___FindMap_b__0(__int64 a1, __int64 a2)
{
  if ( a2 != 0 )
    JUMPOUT(0x5059A24);
  return 0;
}


// ===== GrahamVRBtmRoundManager.<> :: public void .ctor()
// RVA 0x2F8D858-0x2F8D860
void GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass63_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmRoundManager.<> :: internal bool <TallyVotes>b__0(KeyValuePair<string, int> kv)
// RVA 0x2F8D860-0x2F8D8A8
bool __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass63_0___TallyVotes_b__0(
        __int64 a1,
        __int64 a2,
        int a3)
{
  if ( (unk_6E349F4 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_string__int__get_Value__);
    unk_6E349F4 = 1;
  }
  return *(_DWORD *)(a1 + 16) == a3;
}


// ===== GrahamVRBtmRoundManager.<> :: public void .ctor()
// RVA 0x2F8D8A8-0x2F8D8B0
void GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass67_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmRoundManager.<> :: internal bool <DebugStartNow>b__1(int a)
// RVA 0x2F8D8B0-0x2F8D8C0
bool __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass67_0___DebugStartNow_b__1(__int64 a1, int a2)
{
  return *(_DWORD *)(a1 + 16) != a2;
}


// ===== GrahamVRBtmRoundManager.<> :: internal bool <DebugStartNow>b__2(int a)
// RVA 0x2F8D8C0-0x2F8D938
bool __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass67_0___DebugStartNow_b__2(
        __int64 a1,
        unsigned int a2)
{
  __int64 v4; // x20

  if ( (unk_6E349F5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    unk_6E349F5 = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Realtime_Extensions__Contains)(v4, a2, 0) & 1) == 0;
}


// ===== GrahamVRBtmRoundManager.<> :: public void .ctor()
// RVA 0x2F8D938-0x2F8D940
void GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmRoundManager.<> :: internal bool <MasterStartWith>b__1(int a)
// RVA 0x2F8D940-0x2F8D9AC
void GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0___MasterStartWith_b__1()
{
  if ( (unk_6E349F6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    unk_6E349F6 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5654DEC);
}


// ===== GrahamVRBtmRoundManager.<> :: internal float <MasterStartWith>b__2(int a)
// RVA 0x2F8D9AC-0x2F8DA18
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0___MasterStartWith_b__2(
        __int64 a1,
        unsigned int a2)
{
  __int64 v4; // x8
  __int64 v6; // x0

  if ( (unk_6E349F7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    unk_6E349F7 = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_int_)(
             *(_QWORD *)(v4 + 216),
             a2,
             M_Method_System_Array_IndexOf_int___);
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0___MasterStartWith_b__3(v6);
}


// ===== GrahamVRBtmRoundManager.<> :: internal bool <MasterStartWith>b__3(int a)
// RVA 0x2F8DA18-0x2F8DA90
bool __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass68_0___MasterStartWith_b__3(
        __int64 a1,
        unsigned int a2)
{
  __int64 v4; // x20

  if ( (unk_6E349F8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    unk_6E349F8 = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Realtime_Extensions__Contains)(v4, a2, 0) & 1) == 0;
}


// ===== GrahamVRBtmRoundManager.<> :: public void .ctor()
// RVA 0x2F8DA90-0x2F8DA98
void GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass98_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmRoundManager.<> :: internal bool <OnPlayerLeftRoom>b__0(int x)
// RVA 0x2F8DA98-0x2F8DAA8
bool __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager___c__DisplayClass98_0___OnPlayerLeftRoom_b__0(__int64 a1, int a2)
{
  return *(_DWORD *)(a1 + 16) != a2;
}


// ===== GrahamVRBtmRoundManager.<BackToLobbyAfter> :: public void .ctor(int <>1__state)
// RVA 0x2F8DAA8-0x2F8DAD0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRBtmRoundManager.<BackToLobbyAfter> :: private void System.IDisposable.Dispose()
// RVA 0x2F8DAD0-0x2F8DAD4
void GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRBtmRoundManager.<BackToLobbyAfter> :: private bool MoveNext()
// RVA 0x2F8DAD4-0x2F8DB90
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x0
  float v4; // s8
  __int64 v5; // x20
  __int64 v7; // x0

  if ( (unk_6E349F9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E349F9 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    v4 = *(float *)(a1 + 32);
    *(_DWORD *)(a1 + 16) = -1;
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v5, 0, v4);
    *(_QWORD *)(a1 + 24) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v5);
    *(_DWORD *)(a1 + 16) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  v3 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != 0 )
  {
    GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportToLobby(v3);
    return v2 == 0;
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83__System_Collections_Generic_IEnumerator_System_Object__get_Current(v7);
}


// ===== GrahamVRBtmRoundManager.<BackToLobbyAfter> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F8DB90-0x2F8DB98
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmRoundManager.<BackToLobbyAfter> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F8DB98-0x2F8DBD0
__int64 GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRBtmRoundManager.<BackToLobbyAfter> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F8DBD0-0x2F8DBD8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__BackToLobbyAfter_d__83__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmRoundManager.<EndSoon> :: public void .ctor(int <>1__state)
// RVA 0x2F8DBD8-0x2F8DC00
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRBtmRoundManager.<EndSoon> :: private void System.IDisposable.Dispose()
// RVA 0x2F8DC00-0x2F8DC04
void GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRBtmRoundManager.<EndSoon> :: private bool MoveNext()
// RVA 0x2F8DC04-0x2F8DD18
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x20
  __int64 v4; // x1
  _QWORD *v5; // x19
  __int64 v6; // t1
  __int64 v7; // x20
  bool v8; // zf
  _QWORD *v9; // x8
  __int64 v11; // x0

  if ( (unk_6E349FA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_monsters);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_survivors);
    unk_6E349FA = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v7, 0, 3.0);
    *(_QWORD *)(a1 + 24) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v7);
    *(_DWORD *)(a1 + 16) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  v3 = *(_QWORD *)(a1 + 40);
  v6 = *(_QWORD *)(a1 + 32);
  v5 = (_QWORD *)(a1 + 32);
  v4 = v6;
  *((_DWORD *)v5 - 4) = -1;
  if ( v6 != 0 )
  {
    if ( v3 == 0 )
      goto LABEL_16;
    goto LABEL_14;
  }
  if ( v3 != 0 )
  {
    v8 = (GrahamVR_BTM_GrahamVRBtmRoundManager__get_AnyEscaped(v3) & 1) == 0;
    v9 = &StringLiteral_survivors;
    if ( v8 )
      v9 = &StringLiteral_monsters;
    *v5 = *v9;
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v5);
    v4 = *v5;
LABEL_14:
    GrahamVR_BTM_GrahamVRBtmRoundManager__MasterEnd(v3, v4);
    return v2 == 0;
  }
LABEL_16:
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65__System_Collections_Generic_IEnumerator_System_Object__get_Current(v11);
}


// ===== GrahamVRBtmRoundManager.<EndSoon> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F8DD18-0x2F8DD20
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmRoundManager.<EndSoon> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F8DD20-0x2F8DD58
__int64 GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRBtmRoundManager.<EndSoon> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F8DD58-0x2F8DD60
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__EndSoon_d__65__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmRoundManager.<MakeSureTeleported> :: public void .ctor(int <>1__state)
// RVA 0x2F8DD60-0x2F8DD88
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRBtmRoundManager.<MakeSureTeleported> :: private void System.IDisposable.Dispose()
// RVA 0x2F8DD88-0x2F8DD8C
void GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRBtmRoundManager.<MakeSureTeleported> :: private bool MoveNext()
// RVA 0x2F8DD8C-0x2F8E1B4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  int v17; // w8
  __int64 result; // x0
  __int64 v19; // x20
  __int64 v20; // x19
  __int64 v21; // x22
  __int64 Body; // x20
  __int64 v23; // x21
  float v24; // s0
  float v25; // s2
  __int64 v26; // x0
  float v27; // s8
  float v28; // s9
  float v29; // s10
  float v30; // s2
  float v31; // s11
  float v32; // s8
  float v33; // s9
  float v34; // s8
  __int64 v35; // x0
  __int64 v36; // x20
  __int64 v37; // x1
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  long double v44; // q0
  __int64 v45; // x0
  __int64 v46; // x1
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  float v53; // s0
  float v54; // s1
  float v55; // s2
  __int64 v56; // x0
  float v57; // s8
  float v58; // s9
  float v59; // s10
  float v60; // s0
  float v61; // s1
  float v62; // s2
  float v63; // s3
  int v64; // w8
  bool v65; // nf
  __int64 v66; // x0
  int v67; // w1
  _QWORD **v68; // x20
  __int64 v69; // x0
  int v70; // w21
  __int64 v71; // x0
  __int64 v72; // x0

  if ( (unk_6E349FB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BTM__Teleport_didn_t_stick__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__m_off___trying_again);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_F1);
    unk_6E349FB = 1;
  }
  v17 = *(_DWORD *)(a1 + 16);
  HIDWORD(a16) = 0;
  a10 = 0;
  if ( v17 == 1 )
  {
    v21 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 16) = -1;
    Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Body, 0) & 1) == 0 )
      return 0;
    v23 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0) & 1) == 0 )
      return 0;
    if ( Body == 0 )
      goto LABEL_38;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
    v26 = *(_QWORD *)(a1 + 32);
    if ( v26 == 0 )
      goto LABEL_38;
    v27 = v24;
    v28 = v25;
    v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
    v31 = v30;
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v32 = v27 - v29;
    v33 = v28 - v31;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v34 = sqrtf((float)(v32 * v32) + (float)(v33 * v33));
    if ( v34 >= 3.0 )
    {
      if ( byte_6E343E2[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *((float *)&a16 + 1) = v34;
      v35 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Single__ToString_1)(
              (char *)&a16 + 4,
              StringLiteral_F1,
              0);
      v36 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
              StringLiteral__BTM__Teleport_didn_t_stick__,
              v35,
              StringLiteral__m_off___trying_again,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v36, 0);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_BTM_BtmLocalFreeze__Release(0, v37, v38, v39, v40, v41, v42, v43);
      *(float *)&v44 = GrahamVR_BTM_GrahamVRBtmRoundManager__LetGoOfEverything();
      while ( 1 )
      {
        v45 = *(_QWORD *)(a1 + 32);
        if ( v45 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Transform__get_position)(v45, 0, v44);
          GrahamVR_BTM_GrahamVRBtmRoundManager__SafeSpot(0, v46, v47, v48, v49, v50, v51, v52);
          v56 = *(_QWORD *)(a1 + 32);
          if ( v56 != 0 )
          {
            v57 = v53;
            v58 = v54;
            v59 = v55;
            v60 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v56, 0);
            GrahamVR_Company_GrahamVRLocalPlayer__TeleportTo(0, v57, v58, v59, v60, v61, v62, v63);
            v64 = *(_DWORD *)(a1 + 48) + 1;
            v65 = *(_DWORD *)(a1 + 48) - 7 < 0;
            *(_DWORD *)(a1 + 48) = v64;
            if ( v65 != __OFSUB__(v64, 8) )
              goto LABEL_6;
            if ( v21 != 0 )
            {
              *(_QWORD *)(v21 + 344) = 0;
              ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v21 + 344, 0);
              return 0;
            }
          }
        }
LABEL_38:
        v66 = ((__int64 (*)(void))unk_2D83BE0)();
        if ( v67 != 1 )
          break;
        v68 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v66);
        v69 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v69, **v68) & 1) == 0 )
        {
          *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v68;
          ((void (__noreturn *)(void))__cxa_throw)();
        }
        v70 = a10;
        *(&a9 + a10) = (__int64)*v68;
        a10 = v70 + 1;
        ((void (*)(void))__cxa_end_catch)();
        a10 = v70;
      }
      v71 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v66);
      v72 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v71);
      return GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93__System_Collections_Generic_IEnumerator_System_Object__get_Current(v72);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    result = 0;
    if ( v17 == 0 )
    {
      *(_DWORD *)(a1 + 48) = 0;
      *(_DWORD *)(a1 + 16) = -1;
LABEL_6:
      v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v19, 0, 0.25);
      *(_QWORD *)(a1 + 24) = v19;
      v20 = a1 + 24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20, v19);
      *(_DWORD *)(v20 - 8) = 1;
      return 1;
    }
  }
  return result;
}


// ===== GrahamVRBtmRoundManager.<MakeSureTeleported> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F8E1B4-0x2F8E1BC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmRoundManager.<MakeSureTeleported> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F8E1BC-0x2F8E1F4
__int64 GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRBtmRoundManager.<MakeSureTeleported> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F8E1F4-0x2F8E1FC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MakeSureTeleported_d__93__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmRoundManager.<MonsterArrives> :: public void .ctor(int <>1__state)
// RVA 0x2F8E1FC-0x2F8E224
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVRBtmRoundManager.<MonsterArrives> :: private void System.IDisposable.Dispose()
// RVA 0x2F8E224-0x2F8E228
void GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRBtmRoundManager.<MonsterArrives> :: private bool MoveNext()
// RVA 0x2F8E228-0x2F8E3B0
float __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86__MoveNext(
        __int64 a1,
        float result,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v11; // w8
  __int64 v12; // x20
  __int64 Body; // x21
  __int64 v14; // x0
  float v15; // s0
  float v16; // s1
  float v17; // s2
  __int64 v18; // x1
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x1

  if ( (unk_6E349FC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349FC = 1;
  }
  v11 = *(_DWORD *)(a1 + 16);
  v12 = *(_QWORD *)(a1 + 32);
  if ( v11 != 1 )
  {
    if ( v11 != 0 )
      return result;
    *(_DWORD *)(a1 + 16) = -1;
    Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Body, 0) & 1) != 0 )
    {
      v14 = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
      if ( v14 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v14, 0);
        if ( v12 != 0 )
        {
          if ( GrahamVR_BTM_GrahamVRBtmRoundManager__InLobby((float *)v12, v15, v16, v17) )
            goto LABEL_16;
          goto LABEL_15;
        }
      }
    }
    else if ( v12 != 0 )
    {
LABEL_15:
      GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportToLobby(v12);
      goto LABEL_16;
    }
LABEL_26:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmRoundProps__PrepLeft(v20, v21);
  }
  *(_DWORD *)(a1 + 16) = -1;
  if ( v12 == 0 )
    goto LABEL_26;
LABEL_16:
  if ( *(_BYTE *)(v12 + 120) != 0 )
  {
    ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a10, v12 + 120, 80);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( GrahamVR_BTM_GrahamVRBtmRoundProps__PrepLeft(&a10, v18) > 0.0 )
    {
      *(_QWORD *)(a1 + 24) = 0;
      v19 = a1 + 24;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v19, 0);
      *(_DWORD *)(v19 - 8) = 1;
      return result;
    }
    if ( *(_BYTE *)(v12 + 120) != 0 && (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster(v12) & 1) != 0 )
      GrahamVR_BTM_GrahamVRBtmRoundManager__TeleportTo(*(_QWORD *)(a1 + 40));
  }
  *(_QWORD *)(v12 + 232) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v12 + 232, 0);
  return result;
}


// ===== GrahamVRBtmRoundManager.<MonsterArrives> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F8E488-0x2F8E490
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmRoundManager.<MonsterArrives> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F8E490-0x2F8E4C8
__int64 GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRBtmRoundManager.<MonsterArrives> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F8E4C8-0x2F8E4D0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundManager__MonsterArrives_d__86__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


