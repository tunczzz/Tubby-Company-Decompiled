// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: public static GrahamVRBtmTestRoom get_Instance()
// RVA 0x2F92FA4-0x2F92FEC
__int64 GrahamVR_BTM_GrahamVRBtmTestRoom__get_Instance()
{
  if ( (unk_6E34A24 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    unk_6E34A24 = 1;
  }
  return **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static void set_Instance(GrahamVRBtmTestRoom value)
// RVA 0x2F92FEC-0x2F93044
void __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__set_Instance(__int64 a1)
{
  if ( (unk_6E34A25 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    unk_6E34A25 = 1;
  }
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: public static bool get_LocalTesting()
// RVA 0x2F93044-0x2F93118
__int64 GrahamVR_BTM_GrahamVRBtmTestRoom__get_LocalTesting()
{
  __int64 v0; // x19
  __int64 v1; // x8
  __int64 v3; // x0

  if ( (unk_6E34A26 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A26 = 1;
  }
  if ( unk_6E349EE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    unk_6E349EE = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v0, 0) & 1) == 0 )
    return 0;
  if ( unk_6E349EE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    unk_6E349EE = 1;
  }
  v1 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL);
  if ( v1 != 0 )
    return *(_QWORD *)(v1 + 120) != 0;
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmTestRoom__get_TestMonsterId(v3);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: public static string get_TestMonsterId()
// RVA 0x2F93118-0x2F931E4
__int64 GrahamVR_BTM_GrahamVRBtmTestRoom__get_TestMonsterId()
{
  __int64 v0; // x19
  char v1; // w8
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x1

  if ( (unk_6E34A27 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A27 = 1;
  }
  if ( unk_6E349EE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    unk_6E349EE = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v0, 0);
  result = 0;
  if ( (v1 & 1) != 0 )
  {
    if ( unk_6E349EE == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
      unk_6E349EE = 1;
    }
    v3 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL);
    if ( v3 != 0 )
    {
      return *(_QWORD *)(v3 + 120);
    }
    else
    {
      v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_BTM_GrahamVRBtmTestRoom__add_Changed(v4, v5);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: public static void add_Changed(Action value)
// RVA 0x2F931E4-0x2F932A0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__add_Changed(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (unk_6E34A28 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    unk_6E34A28 = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL) + 8LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL) + 8LL,
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return GrahamVR_BTM_GrahamVRBtmTestRoom__remove_Changed(v6, v7);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: public static void remove_Changed(Action value)
// RVA 0x2F932A0-0x2F9335C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__remove_Changed(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E34A29 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    unk_6E34A29 = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL) + 8LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL) + 8LL,
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return GrahamVR_BTM_GrahamVRBtmTestRoom__Publish(v6);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static void Publish(string id)
// RVA 0x2F9335C-0x2F934A0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Publish(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x2
  __int64 v7; // x0

  if ( (unk_6E34A2A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_btmTest);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34A2A = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( result != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v3 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v4, 0);
      if ( v4 != 0 )
      {
        if ( a1 != 0 )
          v6 = a1;
        else
          v6 = StringLiteral_;
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
               v4,
               StringLiteral_btmTest,
               v6,
               M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
        if ( v3 != 0 )
          JUMPOUT(0x56591B4);
      }
      v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      return GrahamVR_BTM_GrahamVRBtmTestRoom__Awake(v7);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void Awake()
// RVA 0x2F934A0-0x2F934F8
void __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Awake(__int64 a1)
{
  if ( unk_6E34A73 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    unk_6E34A73 = 1;
  }
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void OnDestroy()
// RVA 0x2F934F8-0x2F935D0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__OnDestroy(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34A2B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A2B = 1;
  }
  if ( unk_6E349EE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    unk_6E349EE = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v2, a1, 0) & 1) != 0 )
  {
    if ( unk_6E34A73 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
      unk_6E34A73 = 1;
    }
    **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL) = 0;
    ((void (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL),
      0);
  }
  return GrahamVR_BTM_GrahamVRBtmTestRoom__Clear(a1);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void Clear()
// RVA 0x2F935D0-0x2F9370C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Clear(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  unsigned __int64 v4; // x21
  _QWORD *v5; // x19
  __int64 v6; // x21
  __int64 v7; // t1
  __int64 v8; // x8
  unsigned __int64 v9; // x22
  __int64 v10; // x25
  __int64 v11; // x20
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E34A35 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_Slot___TypeInfo);
    unk_6E34A35 = 1;
  }
  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 24);
    if ( (int)v3 >= 1 )
    {
      v4 = 0;
      while ( v4 < (unsigned int)v3 )
      {
        GrahamVR_BTM_GrahamVRBtmTestRoom__LetGo(a1, *(_QWORD *)(v2 + 32 + 8 * v4));
        LODWORD(v3) = *(_DWORD *)(v2 + 24);
        if ( (__int64)++v4 >= (int)v3 )
          goto LABEL_8;
      }
      goto LABEL_20;
    }
LABEL_8:
    v7 = *(_QWORD *)(a1 + 128);
    v5 = (_QWORD *)(a1 + 128);
    v6 = v7;
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v6 + 24);
      if ( (int)v8 < 1 )
      {
LABEL_19:
        *v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                M_GrahamVR_BTM_GrahamVRBtmTestRoom_Slot___TypeInfo,
                0);
        JUMPOUT(0x2D838E4);
      }
      v9 = 0;
      while ( v9 < (unsigned int)v8 )
      {
        v10 = *(_QWORD *)(v6 + 32 + 8 * v9);
        if ( v10 != 0 )
        {
          v11 = *(_QWORD *)(v10 + 16);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) != 0 )
          {
            v18 = *(_QWORD *)(v10 + 16);
            if ( v18 == 0 )
              goto LABEL_21;
            GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(v18, 0, v12, v13, v14, v15, v16, v17);
          }
        }
        LODWORD(v8) = *(_DWORD *)(v6 + 24);
        if ( (__int64)++v9 >= (int)v8 )
          goto LABEL_19;
      }
LABEL_20:
      ((void (*)(void))unk_2D83BE8)();
    }
  }
LABEL_21:
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmTestRoom__OnDisable(v19);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void OnDisable()
// RVA 0x2F9370C-0x2F93724
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__OnDisable(__int64 a1, __int64 a2)
{
  GrahamVR_BTM_GrahamVRBtmTestRoom__StopTesting(a1, a2);
  return GrahamVR_BTM_GrahamVRBtmTestRoom__Clear(a1);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: public void StopTesting()
// RVA 0x2F93724-0x2F93804
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__StopTesting(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2

  if ( (unk_6E34A2D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    unk_6E34A2D = 1;
  }
  result = a1 + 120;
  if ( *(_QWORD *)(a1 + 120) != 0 )
  {
    *(_QWORD *)(a1 + 120) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(result, 0);
    result = GrahamVR_BTM_GrahamVRBtmTestRoom__Publish(0);
    v3 = *(_QWORD *)(a1 + 144);
    if ( v3 == 0 )
    {
LABEL_13:
      v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_BTM_GrahamVRBtmTestRoom__Become(v7, v8, v9);
    }
    v4 = *(_QWORD *)(v3 + 24);
    if ( (int)v4 >= 1 )
    {
      v5 = 0;
      while ( v5 < (unsigned int)v4 )
      {
        result = GrahamVR_BTM_GrahamVRBtmTestRoom__LetGo(a1, *(_QWORD *)(v3 + 32 + 8 * v5));
        LODWORD(v4) = *(_DWORD *)(v3 + 24);
        if ( (__int64)++v5 >= (int)v4 )
          goto LABEL_9;
      }
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      goto LABEL_13;
    }
LABEL_9:
    v6 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL) + 8LL);
    if ( v6 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v6 + 24))(*(_QWORD *)(v6 + 64), *(_QWORD *)(v6 + 40));
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: public bool Become(string monsterId)
// RVA 0x2F93804-0x2F938D4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Become(__int64 a1, __int64 a2)
{
  __int64 *v4; // x20
  __int64 v5; // x8

  if ( (unk_6E34A2C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A2C = 1;
  }
  if ( (GrahamVR_BTM_GrahamVRBtmTestRoom__InRound() & 1) != 0
    || (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
  {
    return 0;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0;
  *(_QWORD *)(a1 + 120) = a2;
  v4 = (__int64 *)(a1 + 120);
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v4, a2);
  GrahamVR_BTM_GrahamVRBtmTestRoom__Publish(*v4);
  v5 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL) + 8LL);
  if ( v5 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(v5 + 24))(*(_QWORD *)(v5 + 64), *(_QWORD *)(v5 + 40));
  return 1;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static bool InRound()
// RVA 0x2F938D4-0x2F939A4
__int64 GrahamVR_BTM_GrahamVRBtmTestRoom__InRound()
{
  __int64 v0; // x19
  __int64 v2; // x0
  __int64 v3; // x1

  if ( (unk_6E34A2E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A2E = 1;
  }
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v0, 0) & 1) == 0 )
    return 0;
  if ( v0 != 0 )
  {
    if ( (*(_BYTE *)(v0 + 120) & 1) == 0 )
      return 0;
    if ( (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster(v0) & 1) != 0 )
      return 1;
    else
      return GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor(v0);
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmTestRoom__LetGo(v2, v3);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void LetGo(GrahamVRBtmTestRoom.Hand h)
// RVA 0x2F939A4-0x2F93BEC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__LetGo(__int64 a1, __int64 a2)
{
  __int64 *v4; // x20
  __int64 v5; // x22
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  float v9; // s0
  float v10; // s11
  float v11; // s10
  float v12; // s8
  float v13; // s9
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x22
  __int64 v17; // x23
  int v18; // w8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  int v22; // w9
  __int64 result; // x0
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E34A3F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A3F = 1;
  }
  if ( a2 == 0 )
    goto LABEL_29;
  v4 = (__int64 *)(a2 + 40);
  v5 = *(_QWORD *)(a2 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
  {
    v9 = *(float *)(a1 + 108);
    v10 = *(float *)(a1 + 112);
    v11 = *(float *)(a2 + 112) * v9;
    v12 = *(float *)(a2 + 104) * v9;
    v13 = *(float *)(a2 + 108) * v9;
    if ( byte_6E3446D[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[5] = 1;
    }
    if ( (float)((float)(v11 * v11) + (float)((float)(v12 * v12) + (float)(v13 * v13))) > (float)(v10 * v10)
      && *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
    }
    if ( *v4 == 0 )
      goto LABEL_29;
    GrahamVR_BTM_GrahamVRBtmGoreBody__ReleaseFist(*v4, 4294967219LL, *(unsigned __int8 *)(a2 + 16), 1, 0, v6, v7, v8);
  }
  if ( *(_BYTE *)(a2 + 52) != 0 )
  {
    v14 = GrahamVR_BTM_GrahamVRBtmTestRoom__Other(a1, a2);
    if ( v14 == 0 )
      goto LABEL_29;
    v15 = v14;
    if ( *(_BYTE *)(v14 + 52) != 0 )
    {
      v16 = *(_QWORD *)(v14 + 40);
      v17 = *v4;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v16, v17, 0) & 1) != 0 )
      {
        v18 = *(unsigned __int8 *)(a2 + 60);
        *(_DWORD *)(v15 + 56) = 0;
        if ( v18 != 0 )
        {
          v19 = GrahamVR_BTM_GrahamVRBtmTestRoom__HandTransform(v15);
          GrahamVR_BTM_GrahamVRBtmTestRoom__Carry(v15, v19);
        }
      }
    }
  }
  *(_QWORD *)(a2 + 40) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a2 + 40, 0);
  v20 = M_UnityEngine_Object_TypeInfo;
  *(_WORD *)(a2 + 52) = 0;
  v21 = *(_QWORD *)(a2 + 24);
  *(_DWORD *)(a2 + 48) = -1;
  v22 = *(_DWORD *)(v20 + 228);
  *(_BYTE *)(a2 + 60) = 0;
  if ( v22 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0);
  if ( (result & 1) != 0 )
  {
    v24 = *(_QWORD *)(a2 + 24);
    if ( v24 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v24, 0);
      if ( (result & 1) != 0 )
        return result;
      if ( *(_QWORD *)(a2 + 24) != 0 )
        JUMPOUT(0x62ECFC4);
    }
LABEL_29:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmTestRoom__get_Room(v25);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private Bounds get_Room()
// RVA 0x2F93BEC-0x2F93CA8
void __usercall GrahamVR_BTM_GrahamVRBtmTestRoom__get_Room(float32x2_t *a1@<X0>, __int64 a2@<X8>)
{
  __int64 v4; // x0
  float v5; // s0
  float32x2_t v6; // d11
  float v7; // s12
  float v8; // s8
  int v9; // s1
  int v10; // s9
  int v11; // s2
  int v12; // s10
  __int64 v13; // x0
  float32x2_t v14; // d0
  unsigned __int32 v15; // s1
  float v16; // s2
  __int64 v17; // x0

  v4 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v4 != 0
    && (v5 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
               v4,
               0,
               a1[5].n64_f32[1],
               a1[6].n64_f32[0],
               a1[6].n64_f32[1]),
        v6.n64_u64[0] = a1[4].n64_u64[0],
        v7 = a1[5].n64_f32[0],
        v8 = v5,
        v10 = v9,
        v12 = v11,
        (v13 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) != 0) )
  {
    v14.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v13, 0);
    *(_QWORD *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    v14.n64_u32[1] = v15;
    *(_QWORD *)(a2 + 16) = 0;
    *(float *)a2 = v8;
    *(_DWORD *)(a2 + 4) = v10;
    *(_DWORD *)(a2 + 8) = v12;
    *(float *)(a2 + 20) = (float)(v7 * fabsf(v16)) * 0.5;
    *(float32x2_t *)(a2 + 12) = vmul_f32(vmul_f32(v6, vabs_f32(v14)), (float32x2_t)0x3F0000003F000000LL);
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_BTM_GrahamVRBtmTestRoom__Abs(v17);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static Vector3 Abs(Vector3 v)
// RVA 0x2F93CA8-0x2F93CB8
float __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Abs(float a1)
{
  return fabsf(a1);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static Transform LocalHead()
// RVA 0x2F93CB8-0x2F93D7C
__int64 GrahamVR_BTM_GrahamVRBtmTestRoom__LocalHead()
{
  __int64 Head; // x19
  __int64 v1; // x19
  char v2; // w0
  __int64 v4; // x0

  if ( (unk_6E34A2F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A2F = 1;
  }
  Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Head, 0) & 1) != 0 )
    return Head;
  v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v1, 0);
  Head = 0;
  if ( (v2 & 1) == 0 )
    return Head;
  if ( ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0) != 0 )
    JUMPOUT(0x62ED7D0);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmTestRoom__Update(v4);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void Update()
// RVA 0x2F93D7C-0x2F9417C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Update(
        float32x2_t *a1,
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
        __int128 a13,
        __int64 a14)
{
  __int64 v15; // x21
  int v16; // w9
  int v17; // w20
  float v18; // s0
  int v19; // w8
  __int64 Grabbers; // x0
  unsigned __int64 v21; // x24
  __int64 v22; // x8
  unsigned __int64 v23; // x25
  __int64 v24; // x21
  __int64 v25; // x22
  float v26; // s10
  float32x2_t v27; // d11
  float32x2_t v28; // d0
  unsigned __int32 v29; // s1
  float v30; // s2
  float v31; // s13
  float32x2_t v32; // d12
  double v33; // d0
  int v34; // s0
  int v35; // s1
  int v36; // s2
  unsigned __int64 v37; // x19
  __int64 v38; // x0
  __int64 *v39; // x8
  __int64 v40; // x20
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v44; // x0
  __int64 v45; // x1

  if ( (unk_6E34A30 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody__RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBtmGoreBody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmTestRoom___c__Update_b__50_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom___c_TypeInfo);
    unk_6E34A30 = 1;
  }
  a13 = 0u;
  a14 = 0;
  v15 = GrahamVR_BTM_GrahamVRBtmTestRoom__LocalHead();
  GrahamVR_BTM_GrahamVRBtmTestRoom__get_Room(a1, (__int64)&a10);
  v16 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  a13 = *(_OWORD *)&a10;
  a14 = a12;
  if ( v16 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) == 0 )
  {
    v17 = 0;
    if ( a1[15].n64_u64[0] == 0 )
      goto LABEL_15;
    goto LABEL_14;
  }
  if ( v15 == 0 )
    goto LABEL_56;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
  v17 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_Bounds__Contains)(&a13, 0);
  if ( a1[15].n64_u64[0] != 0 )
  {
    if ( (v17 & 1) != 0 )
    {
      if ( (GrahamVR_BTM_GrahamVRBtmTestRoom__InRound() & 1) != 0 )
      {
        v17 = 1;
      }
      else
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v17 = 1;
        if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
          goto LABEL_15;
      }
    }
    else
    {
      v17 = 0;
    }
LABEL_14:
    GrahamVR_BTM_GrahamVRBtmTestRoom__StopTesting((__int64)a1);
  }
LABEL_15:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0) & 1) != 0 )
  {
    if ( v15 == 0 )
      goto LABEL_56;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
    v18 = sqrtf(((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_Bounds__SqrDistance)(&a13, 0));
  }
  else
  {
    v18 = 3.4028e38;
  }
  if ( v18 >= a1[7].n64_f32[0] )
    LOBYTE(v19) = 0;
  else
    v19 = GrahamVR_BTM_GrahamVRBtmTestRoom__InRound() ^ 1;
  GrahamVR_BTM_GrahamVRBtmTestRoom__UpdateDummies(a1, v19 & 1);
  Grabbers = GrahamVR_BTM_GrahamVRBtmTestRoom__FindGrabbers(a1);
  v21 = a1[18].n64_u64[0];
  if ( v21 != 0 )
  {
    v22 = *(_QWORD *)(v21 + 24);
    if ( (int)v22 >= 1 )
    {
      v23 = 0;
      while ( v23 < (unsigned int)v22 )
      {
        v24 = *(_QWORD *)(v21 + 32 + 8 * v23);
        v25 = GrahamVR_BTM_GrahamVRBtmTestRoom__HandTransform(v24);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0) & 1) != 0 )
        {
          if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) <= 0.0 )
          {
            if ( v25 == 0 )
              goto LABEL_56;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
            if ( v24 == 0 )
              goto LABEL_56;
          }
          else
          {
            if ( v24 == 0 || v25 == 0 )
              goto LABEL_56;
            v26 = *(float *)(v24 + 112);
            v27.n64_u64[0] = *(unsigned __int64 *)(v24 + 104);
            v28.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
            v28.n64_u32[1] = v29;
            v31 = v30 - *(float *)(v24 + 100);
            v32.n64_u64[0] = vsub_f32(v28, *(float32x2_t *)(v24 + 92)).n64_u64[0];
            v33 = ((double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
            *(float *)(v24 + 112) = v26 + (float)((float)((float)(v31 / *(float *)&v33) - v26) * 0.5);
            *(float32x2_t *)(v24 + 104) = vadd_f32(
                                            v27,
                                            vmul_f32(
                                              vsub_f32(vdiv_f32(v32, vdup_lane_s32(*(int32x2_t *)&v33, 0)), v27),
                                              (float32x2_t)0x3F0000003F000000LL));
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
          }
          *(_DWORD *)(v24 + 92) = v34;
          *(_DWORD *)(v24 + 96) = v35;
          *(_DWORD *)(v24 + 100) = v36;
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (v17 & (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0) & 1) != 0 )
          Grabbers = GrahamVR_BTM_GrahamVRBtmTestRoom__Tick(a1, v24, v25);
        else
          Grabbers = GrahamVR_BTM_GrahamVRBtmTestRoom__LetGo((__int64)a1, v24);
        LODWORD(v22) = *(_DWORD *)(v21 + 24);
        if ( (__int64)++v23 >= (int)v22 )
          goto LABEL_44;
      }
      goto LABEL_57;
    }
LABEL_44:
    v37 = a1[17].n64_u64[0];
    v38 = M_GrahamVR_BTM_GrahamVRBtmTestRoom___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmTestRoom___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v38 = M_GrahamVR_BTM_GrahamVRBtmTestRoom___c_TypeInfo;
    }
    v39 = *(__int64 **)(v38 + 184);
    v40 = v39[1];
    if ( v40 == 0 )
    {
      if ( *(_DWORD *)(v38 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v39 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom___c_TypeInfo + 184LL);
      }
      v41 = *v39;
      v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBtmGoreBody__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
        v40,
        v41,
        M_Method_GrahamVR_BTM_GrahamVRBtmTestRoom___c__Update_b__50_0__,
        0);
      v42 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmTestRoom___c_TypeInfo + 184LL);
      *(_QWORD *)(v42 + 8) = v40;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 8, v40);
    }
    if ( v37 != 0 )
      return ((__int64 (__fastcall *)(unsigned __int64, __int64, _QWORD))System_Collections_Generic_List_object___RemoveAll)(
               v37,
               v40,
               M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody__RemoveAll__);
  }
LABEL_56:
  Grabbers = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_57:
  v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Grabbers);
  return GrahamVR_BTM_GrahamVRBtmTestRoom__UpdateDummies(v44, v45);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void UpdateDummies(bool near)
// RVA 0x2F9417C-0x2F94830
void __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__UpdateDummies(__int64 a1, char a2)
{
  __int64 v3; // x20
  __int64 *v4; // x21
  _DWORD *v5; // x23
  __int64 v6; // x8
  unsigned int v7; // w27
  unsigned int v8; // w22
  unsigned int v9; // w8
  __int64 v10; // x8
  __int64 v11; // x23
  __int64 *v12; // x24
  __int64 v13; // x26
  __int64 v14; // x25
  char v15; // w0
  __int64 v16; // x26
  __int64 DummyPose; // x25
  __int64 v18; // x0
  __int64 v19; // x25
  __int64 v20; // x0
  float v21; // s0
  float v22; // s9
  float v23; // s10
  float v24; // s15
  float v25; // s11
  float v26; // s1
  float v27; // s12
  float v28; // s2
  float v29; // s13
  float v30; // s8
  float v31; // s14
  float v32; // s10
  float v33; // s9
  float v34; // s15
  float v35; // s8
  float v36; // s0
  __int64 v37; // x0
  float v38; // s0
  float v39; // s11
  float v40; // s12
  float v41; // s13
  float v42; // s14
  float v43; // s15
  float v44; // s1
  float v45; // s8
  float v46; // s2
  float v47; // s9
  float v48; // s3
  float v49; // s10
  __int64 v50; // x0
  float v51; // s1
  float v52; // s0
  long double v53; // q2
  long double v54; // q3
  long double v55; // q4
  long double v56; // q5
  long double v57; // q6
  long double v58; // q7
  float v59; // s1
  float v60; // s2
  float v61; // s3
  __int64 v62; // x2
  __int64 v63; // x3
  __int64 v64; // x4
  __int64 v65; // x5
  __int64 v66; // x6
  __int64 v67; // x7
  __int64 v68; // x2
  __int64 v69; // x3
  __int64 v70; // x4
  __int64 v71; // x5
  __int64 v72; // x6
  __int64 v73; // x7
  __int64 v74; // x0
  __int64 v75; // x25
  __int64 v76; // x0
  float v77; // s0
  __int64 v78; // x0
  int v79; // s1
  int v80; // s2
  __int64 v81; // x0
  int v82; // s1
  int v83; // s2
  int v84; // s3
  __int64 v85; // x8
  __int64 v86; // x0
  unsigned __int64 v87; // x24
  __int64 v88; // x26
  __int64 v89; // x22
  __int64 v90; // x0
  __int64 v91; // x0
  float v92; // [xsp+24h] [xbp+24h]
  float v93; // [xsp+28h] [xbp+28h]
  float v94; // [xsp+2Ch] [xbp+2Ch]

  v3 = a1;
  if ( (unk_6E34A31 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_Slot___TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_Slot_TypeInfo);
    unk_6E34A31 = 1;
  }
  v4 = (__int64 *)(v3 + 128);
  v5 = *(_DWORD **)(v3 + 128);
  if ( v5 != nullptr )
  {
    v6 = *(_QWORD *)(v3 + 64);
    if ( v6 != 0 )
    {
      if ( v5[6] == *(_DWORD *)(v6 + 24) )
      {
LABEL_6:
        v7 = 0;
        v8 = -1001;
        while ( 1 )
        {
          v9 = v5[6];
          if ( (int)v7 >= (int)v9 )
            return;
          if ( v7 >= v9 )
            goto LABEL_82;
          v10 = *(_QWORD *)(v3 + 64);
          if ( v10 == 0 )
            goto LABEL_81;
          if ( v7 >= *(_DWORD *)(v10 + 24) )
            goto LABEL_82;
          v11 = *(_QWORD *)&v5[2 * v7 + 8];
          if ( v11 == 0 )
            goto LABEL_81;
          v12 = (__int64 *)(v11 + 16);
          v13 = *(_QWORD *)(v11 + 16);
          v14 = *(_QWORD *)(v10 + 8LL * (int)v7 + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) != 0 )
          {
            if ( *v12 == 0 )
              goto LABEL_81;
            if ( *(_BYTE *)(*v12 + 48) != 0 )
            {
              *(_QWORD *)(v11 + 16) = 0;
              ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v11 + 16, 0);
              *(float *)(v11 + 24) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(v3 + 92);
            }
          }
          if ( (a2 & 1) == 0 )
            break;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0);
          v16 = *v12;
          if ( (v15 & 1) == 0 )
            goto LABEL_51;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
          if ( (a1 & 1) != 0 )
          {
            if ( *v12 == 0 )
              goto LABEL_81;
            if ( *(_BYTE *)(*v12 + 48) == 0 )
            {
              a1 = GrahamVR_BTM_GrahamVRBtmTestRoom__Carried(v3);
              if ( (a1 & 1) == 0 )
              {
                if ( *v12 == 0 )
                  goto LABEL_81;
                DummyPose = GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(*v12);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(DummyPose, 0);
                if ( (a1 & 1) != 0 )
                {
                  if ( *v12 == 0 )
                    goto LABEL_81;
                  v18 = GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(*v12);
                  if ( *v12 == 0 )
                    goto LABEL_81;
                  v19 = v18;
                  v20 = GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(*v12);
                  if ( v20 == 0 )
                    goto LABEL_81;
                  v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
                  v22 = *(float *)(v11 + 28);
                  v23 = *(float *)(v11 + 32);
                  v24 = *(float *)(v11 + 36);
                  v25 = v21;
                  v27 = v26;
                  v29 = v28;
                  v30 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                  if ( unk_6E34A74 == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                    unk_6E34A74 = 1;
                  }
                  v31 = v22 - v25;
                  v94 = v23;
                  v32 = v23 - v27;
                  v92 = v22;
                  v93 = v24;
                  v33 = v24 - v29;
                  v34 = (float)(v33 * v33) + (float)((float)(v31 * v31) + (float)(v32 * v32));
                  if ( v34 != 0.0 )
                  {
                    v35 = v30 * 4.0;
                    if ( v35 < 0.0 || v34 > (float)(v35 * v35) )
                    {
                      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      v36 = sqrtf(v34);
                      v94 = v27 + (float)(v35 * (float)(v32 / v36));
                      v92 = v25 + (float)(v35 * (float)(v31 / v36));
                      v93 = v29 + (float)(v35 * (float)(v33 / v36));
                    }
                  }
                  if ( *v12 == 0 )
                    goto LABEL_81;
                  v37 = GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(*v12);
                  if ( v37 == 0 )
                    goto LABEL_81;
                  v38 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v37, 0);
                  v39 = *(float *)(v11 + 40);
                  v40 = *(float *)(v11 + 44);
                  v41 = *(float *)(v11 + 48);
                  v42 = *(float *)(v11 + 52);
                  v43 = v38;
                  v45 = v44;
                  v47 = v46;
                  v49 = v48;
                  v50 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                  v51 = fminf(
                          fabsf(
                            (float)(v49 * v42)
                          + (float)((float)(v47 * v41) + (float)((float)(v43 * v39) + (float)(v45 * v40)))),
                          1.0);
                  if ( v51 <= 1.0 )
                  {
                    v52 = ((float (__fastcall *)(__int64, float))acosf)(v50, v51);
                    if ( (float)((float)(v52 + v52) * 57.296) != 0.0 )
                    {
                      *(float *)&v53 = v47;
                      *(float *)&v54 = v49;
                      *(float *)&v55 = v39;
                      *(float *)&v56 = v40;
                      *(float *)&v57 = v41;
                      *(float *)&v58 = v42;
                      v39 = ((float (__fastcall *)(_QWORD, float, float, long double, long double, long double, long double, long double, long double))UnityEngine_Quaternion__SlerpUnclamped)(
                              0,
                              v43,
                              v45,
                              v53,
                              v54,
                              v55,
                              v56,
                              v57,
                              v58);
                      v40 = v59;
                      v41 = v60;
                      v42 = v61;
                    }
                  }
                  if ( v19 == 0 )
                    goto LABEL_81;
                  a1 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                         v19,
                         0,
                         v92,
                         v94,
                         v93,
                         v39,
                         v40,
                         v41,
                         v42);
                }
              }
            }
          }
          else if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(v11 + 24) )
          {
            if ( v14 == 0 )
              goto LABEL_81;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v14, 0);
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v74 = GrahamVR_BTM_GrahamVRBtmGoreBody__SpawnDummy(v8, 0, v68, v69, v70, v71, v72, v73);
            *v12 = v74;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 16, v74);
            v75 = *v12;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v75, 0) & 1) != 0 )
            {
              if ( *v12 == 0 )
                goto LABEL_81;
              v76 = GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(*v12);
              if ( v76 == 0 )
                goto LABEL_81;
              v77 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v76, 0);
              v78 = *(_QWORD *)(v11 + 16);
              *(float *)(v11 + 28) = v77;
              *(_DWORD *)(v11 + 32) = v79;
              *(_DWORD *)(v11 + 36) = v80;
              if ( v78 == 0 )
                goto LABEL_81;
              v81 = GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(v78);
              if ( v81 == 0 )
                goto LABEL_81;
              *(float *)(v11 + 40) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                       v81,
                                       0);
              *(_DWORD *)(v11 + 44) = v82;
              *(_DWORD *)(v11 + 48) = v83;
              *(_DWORD *)(v11 + 52) = v84;
            }
            else
            {
              *(float *)(v11 + 24) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 2.0;
            }
          }
LABEL_70:
          v5 = (_DWORD *)*v4;
          ++v7;
          --v8;
          if ( *v4 == 0 )
            goto LABEL_81;
        }
        v16 = *v12;
LABEL_51:
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
        if ( (a1 & 1) != 0 )
        {
          a1 = GrahamVR_BTM_GrahamVRBtmTestRoom__Held(v3, *v12);
          if ( (a1 & 1) == 0 )
          {
            if ( *v12 == 0 )
              goto LABEL_81;
            GrahamVR_BTM_GrahamVRBtmGoreBody__Remove(*v12, 0, v62, v63, v64, v65, v66, v67);
            *v12 = 0;
            a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v11 + 16, 0);
          }
        }
        goto LABEL_70;
      }
      GrahamVR_BTM_GrahamVRBtmTestRoom__Clear(v3);
      v85 = *(_QWORD *)(v3 + 64);
      if ( v85 != 0 )
      {
        v86 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                M_GrahamVR_BTM_GrahamVRBtmTestRoom_Slot___TypeInfo,
                *(unsigned int *)(v85 + 24));
        *v4 = v86;
        a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 128, v86);
        v5 = (_DWORD *)*v4;
        if ( *v4 != 0 )
        {
          v87 = 0;
          v88 = 8;
          while ( (__int64)v87 < (int)v5[6] )
          {
            v89 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_Slot_TypeInfo);
            a1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v89, 0);
            if ( v89 != 0 )
            {
              a1 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v89, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
              if ( a1 == 0 )
                goto LABEL_83;
            }
            if ( v87 >= (unsigned int)v5[6] )
              goto LABEL_82;
            *(_QWORD *)&v5[2 * v87 + 8] = v89;
            a1 = ((__int64 (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(&v5[v88], v89);
            v5 = (_DWORD *)*v4;
            ++v87;
            v88 += 2;
            if ( *v4 == 0 )
              goto LABEL_81;
          }
          goto LABEL_6;
        }
      }
    }
  }
LABEL_81:
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_82:
  a1 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
LABEL_83:
  v90 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(a1);
  v91 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v90, 0);
  GrahamVR_BTM_GrahamVRBtmTestRoom__FindGrabbers(v91);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void FindGrabbers()
// RVA 0x2F94830-0x2F94A24
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__FindGrabbers(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x20
  float v9; // s0
  int v10; // w8
  int v11; // w8
  __int64 v12; // x20
  unsigned int v13; // w25
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x22
  int v17; // w10
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E34A36 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A36 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 152) )
    goto LABEL_16;
  v3 = *(_QWORD *)(a1 + 144);
  if ( v3 == 0 )
    goto LABEL_32;
  if ( *(_DWORD *)(v3 + 24) == 0 )
  {
LABEL_33:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmTestRoom__HandTransform(v20);
  }
  v4 = *(_QWORD *)(v3 + 32);
  if ( v4 == 0 )
    goto LABEL_32;
  v5 = *(_QWORD *)(v4 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
  if ( (result & 1) == 0 )
    goto LABEL_16;
  v6 = *(_QWORD *)(a1 + 144);
  if ( v6 == 0 )
  {
LABEL_32:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_33;
  v7 = *(_QWORD *)(v6 + 40);
  if ( v7 == 0 )
    goto LABEL_32;
  v8 = *(_QWORD *)(v7 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0);
  if ( (result & 1) != 0 )
    return result;
LABEL_16:
  v9 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v10 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(float *)(a1 + 152) = v9 + 1.0;
  if ( v10 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
             1,
             0,
             M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
  if ( result == 0 )
    goto LABEL_32;
  v11 = *(_DWORD *)(result + 24);
  v12 = result;
  if ( v11 >= 1 )
  {
    v13 = 0;
    while ( v13 < v11 )
    {
      v14 = v12 + 8LL * (int)v13;
      v15 = *(_QWORD *)(v14 + 32);
      if ( v15 == 0 )
        goto LABEL_32;
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
              *(_QWORD *)(v14 + 32),
              M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
      if ( (result & 1) == 0 )
      {
        v17 = *(_DWORD *)(v15 + 60);
        v18 = *(_QWORD *)(a1 + 144);
        if ( v18 == 0 )
          goto LABEL_32;
        if ( (unsigned int)(v17 != 0) >= *(_DWORD *)(v18 + 24) )
          goto LABEL_33;
        v19 = *(_QWORD *)(v18 + 8LL * (v17 != 0) + 32);
        if ( v19 == 0 )
          goto LABEL_32;
        *(_QWORD *)(v19 + 24) = v15;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 24, v15);
      }
      v11 = *(_DWORD *)(v12 + 24);
      if ( (int)++v13 >= v11 )
        return result;
    }
    goto LABEL_33;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static Transform HandTransform(GrahamVRBtmTestRoom.Hand h)
// RVA 0x2F94A24-0x2F94AEC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__HandTransform(__int64 a1)
{
  __int64 v2; // x8
  __int64 result; // x0
  __int64 v4; // x20
  char v5; // w8
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2

  if ( (unk_6E34A37 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A37 = 1;
  }
  v2 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL);
  if ( *(_BYTE *)(v2 + 34) != 0 )
  {
    if ( a1 != 0 )
    {
      if ( *(_BYTE *)(a1 + 16) != 0 )
        return *(_QWORD *)(v2 + 16);
      else
        return *(_QWORD *)(v2 + 24);
    }
LABEL_15:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmTestRoom__Tick(v6, v7, v8);
  }
  if ( a1 == 0 )
    goto LABEL_15;
  v4 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  result = 0;
  if ( (v5 & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 24) != 0 )
      JUMPOUT(0x62ED7D0);
    goto LABEL_15;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void Tick(GrahamVRBtmTestRoom.Hand h, Transform me)
// RVA 0x2F94AEC-0x2F94C14
void __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Tick(__int64 a1, __int64 a2, __int64 a3)
{
  char v6; // w20
  __int64 v7; // x23
  __int64 v8; // x8
  __int64 v9; // x0

  if ( (unk_6E34A39 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A39 = 1;
  }
  v6 = GrahamVR_BTM_GrahamVRBtmTestRoom__Grip(a2);
  if ( (v6 & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      if ( *(_BYTE *)(a2 + 32) == 0 )
        *(float *)(a2 + 36) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      if ( (GrahamVR_BTM_GrahamVRBtmTestRoom_Hand__get_Busy(a2) & 1) != 0 )
      {
        GrahamVR_BTM_GrahamVRBtmTestRoom__Hold(a1, a2, a3);
LABEL_19:
        *(_BYTE *)(a2 + 32) = v6 & 1;
        return;
      }
      if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a2 + 36)) >= 0.35 )
        goto LABEL_19;
      v7 = *(_QWORD *)(a2 + 24);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0) & 1) == 0 )
      {
LABEL_18:
        GrahamVR_BTM_GrahamVRBtmTestRoom__TryGrab(a1, a2, a3);
        goto LABEL_19;
      }
      v8 = *(_QWORD *)(a2 + 24);
      if ( v8 != 0 )
      {
        if ( *(_BYTE *)(v8 + 120) != 0 )
          goto LABEL_19;
        goto LABEL_18;
      }
    }
  }
  else if ( a2 != 0 )
  {
    if ( (GrahamVR_BTM_GrahamVRBtmTestRoom_Hand__get_Busy(a2) & 1) != 0 )
      GrahamVR_BTM_GrahamVRBtmTestRoom__LetGo(a1, a2);
    goto LABEL_19;
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_BTM_GrahamVRBtmTestRoom_Slot___ctor(v9);
}


// ===== GrahamVRBtmTestRoom.Slot :: public void .ctor()
// RVA 0x2F94C14-0x2F94C1C
void GrahamVR_BTM_GrahamVRBtmTestRoom_Slot___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private bool Held(GrahamVRBtmGoreBody b)
// RVA 0x2F94C1C-0x2F94CEC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Held(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x21
  int v5; // w8
  bool v6; // w22
  int v7; // w24
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v11; // x0

  v3 = a1;
  if ( (unk_6E34A32 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A32 = 1;
  }
  v4 = *(_QWORD *)(v3 + 144);
  if ( v4 != 0 )
  {
    v5 = *(_DWORD *)(v4 + 24);
    v6 = v5 > 0;
    if ( v5 < 1 )
      return v6;
    v7 = 0;
    while ( v7 < (unsigned int)v5 )
    {
      v8 = *(_QWORD *)(v4 + 8LL * v7 + 32);
      if ( v8 == 0 )
        goto LABEL_13;
      v9 = *(_QWORD *)(v8 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v9, a2, 0);
      if ( (a1 & 1) == 0 )
      {
        v5 = *(_DWORD *)(v4 + 24);
        v6 = ++v7 < v5;
        if ( v7 < v5 )
          continue;
      }
      return v6;
    }
  }
  else
  {
LABEL_13:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return GrahamVR_BTM_GrahamVRBtmTestRoom__Carried(v11);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private bool Carried(GrahamVRBtmGoreBody b)
// RVA 0x2F94CEC-0x2F94DC4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Carried(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x21
  int v5; // w8
  bool v6; // w22
  int v7; // w24
  __int64 v8; // x25
  __int64 v9; // x20
  __int64 v11; // x0
  __int64 v12; // x1

  v3 = a1;
  if ( (unk_6E34A33 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A33 = 1;
  }
  v4 = *(_QWORD *)(v3 + 144);
  if ( v4 != 0 )
  {
    v5 = *(_DWORD *)(v4 + 24);
    v6 = v5 > 0;
    if ( v5 < 1 )
      return v6;
    v7 = 0;
    while ( v7 < (unsigned int)v5 )
    {
      v8 = *(_QWORD *)(v4 + 8LL * v7 + 32);
      if ( v8 == 0 )
        goto LABEL_14;
      v9 = *(_QWORD *)(v8 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v9, a2, 0);
      if ( (a1 & 1) == 0 || *(_BYTE *)(v8 + 60) == 0 )
      {
        v5 = *(_DWORD *)(v4 + 24);
        v6 = ++v7 < v5;
        if ( v7 < v5 )
          continue;
      }
      return v6;
    }
  }
  else
  {
LABEL_14:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return GrahamVR_BTM_GrahamVRBtmTestRoom__Carry(v11, v12);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static void Carry(GrahamVRBtmTestRoom.Hand h, Transform me)
// RVA 0x2F94DC4-0x2F95004
void __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Carry(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  char v5; // w0
  __int64 DummyPose; // x21
  __int64 v7; // x0
  float v8; // s0
  float v9; // s1
  float v10; // s2
  float v11; // s3
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float v15; // s11
  float v16; // s12
  float v17; // s1
  float v18; // s13
  float v19; // s2
  float v20; // s14
  long double v21; // q0
  float v22; // s1
  float v23; // s2
  int v24; // s1
  int v25; // s2
  long double v26; // q0
  unsigned __int32 v27; // s1
  unsigned int v28; // s2
  float v29; // s3
  int32x4_t v30; // q0
  int32x4_t v31; // q4
  unsigned __int32 v32; // s1
  int32x4_t v33; // q1
  unsigned __int32 v34; // s2
  float32x4_t v35; // q2
  int32x4_t v36; // q3
  int32x4_t v37; // q5
  int32x4_t v38; // q3
  float32x4_t v39; // q2
  int32x4_t v40; // q1
  float32x4_t v41; // q4
  int32x4_t v42; // q6
  int8x16_t v43; // q0
  float32x4_t v44; // q3
  float32x4_t v45; // q7
  int8x16_t v46; // q5
  float32x4_t v47; // q2
  float32x4_t v48; // q4
  __int64 v49; // x0
  unsigned __int32 v50; // [xsp+0h] [xbp+0h]
  unsigned int v51; // [xsp+10h] [xbp+10h]
  unsigned int v52; // [xsp+20h] [xbp+20h]
  float v53; // [xsp+30h] [xbp+30h]

  if ( (unk_6E34A34 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A34 = 1;
  }
  if ( a1 == 0 )
    goto LABEL_19;
  v4 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  DummyPose = 0;
  if ( (v5 & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 == 0 )
      goto LABEL_19;
    DummyPose = GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(v7);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(DummyPose, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0) & 1) != 0 )
    {
      *(_BYTE *)(a1 + 60) = 1;
      if ( a2 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        if ( DummyPose != 0 )
        {
          v12 = v8;
          v13 = v9;
          v14 = v10;
          v15 = v11;
          v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(DummyPose, 0);
          v18 = v17;
          v20 = v19;
          v21 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
          *(float *)(a1 + 64) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                  0,
                                  v12,
                                  v13,
                                  v14,
                                  v15,
                                  v16 - *(float *)&v21,
                                  v18 - v22,
                                  v20 - v23);
          *(_DWORD *)(a1 + 68) = v24;
          *(_DWORD *)(a1 + 72) = v25;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
          v26 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
          v50 = v27;
          v51 = v28;
          v52 = LODWORD(v26);
          v53 = v29;
          *(long double *)&v30 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                   DummyPose,
                                   0);
          v31 = v30;
          v31.n128_u32[1] = v32;
          v33 = v31;
          v33.n128_u32[2] = v34;
          v35 = v33;
          v35.n128_u32[3] = v36.n128_u32[0];
          v36.n128_u32[1] = v50;
          v37.n128_u64[0] = v36.n128_u64[0];
          v37.n128_u64[1] = __PAIR64__(v52, v51);
          v38 = vzip1q_s32(vtrn2q_s32(v36, v31), v31);
          v39 = vmulq_n_f32(v35, v53);
          v40 = vrev64q_s32(vuzp2q_s32(vuzp1q_s32(v37, v33), v37));
          v41 = vmulq_f32(v37, vextq_s8(v37, vzip1q_s32(vzip1q_s32(v37, v30), v37), 0xCu));
          v42 = vuzp1q_s32(v38, v38);
          v43 = vzip1q_s32(v30, v40);
          v44 = vmulq_f32(v40, v38);
          v45 = vaddq_f32(v39, v41);
          v46 = vzip2q_s32(v42, v37);
          v47 = vsubq_f32(v39, v41);
          v48 = vaddq_f32(v45, v44);
          v48.n128_u32[3] = vsubq_f32(v47, v44).n128_u32[3];
          *(float32x4_t *)(a1 + 76) = vsubq_f32(
                                        v48,
                                        vmulq_f32(vextq_s8(v46, v46, 8u), vextq_s8(vzip1q_s32(v40, v43), v43, 8u)));
          return;
        }
      }
LABEL_19:
      v49 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_BTM_GrahamVRBtmTestRoom__Grip(v49);
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static bool Grip(GrahamVRBtmTestRoom.Hand h)
// RVA 0x2F95004-0x2F950C4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Grip(__int64 a1)
{
  unsigned __int8 *v2; // x8
  int v3; // w8
  unsigned int v4; // w19
  __int64 v6; // x0

  if ( (unk_6E34A38 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34A38 = 1;
  }
  v2 = *(unsigned __int8 **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL);
  if ( v2[34] != 0 )
  {
    if ( a1 != 0 )
    {
      if ( *(_BYTE *)(a1 + 16) != 0 )
        v3 = v2[32];
      else
        v3 = v2[33];
      return v3 != 0;
    }
LABEL_13:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmTestRoom__get_ReachMul(v6);
  }
  if ( a1 == 0 )
    goto LABEL_13;
  v4 = *(_DWORD *)(a1 + 20);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_GrahamVRPCInput__Grip(v4, 0) > 0.55;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static float get_ReachMul()
// RVA 0x2F950C4-0x2F950F4
float GrahamVR_BTM_GrahamVRBtmTestRoom__get_ReachMul()
{
  __int64 LocalMonster; // x0
  float result; // s0

  LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
  if ( LocalMonster == 0 )
    return 1.0;
  result = 0.5;
  if ( *(float *)(LocalMonster + 140) >= 0.5 )
    return *(float *)(LocalMonster + 140);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static float get_PullMul()
// RVA 0x2F950F4-0x2F95124
float GrahamVR_BTM_GrahamVRBtmTestRoom__get_PullMul()
{
  __int64 LocalMonster; // x0
  float result; // s0

  LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
  if ( LocalMonster == 0 )
    return 1.0;
  result = 0.5;
  if ( *(float *)(LocalMonster + 144) >= 0.5 )
    return *(float *)(LocalMonster + 144);
  return result;
}


// ===== GrahamVRBtmTestRoom.Hand :: public bool get_Busy()
// RVA 0x2F95124-0x2F95180
void GrahamVR_BTM_GrahamVRBtmTestRoom_Hand__get_Busy()
{
  if ( (unk_6E34A42 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A42 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62F6F5C);
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void Hold(GrahamVRBtmTestRoom.Hand h, Transform me)
// RVA 0x2F95180-0x2F95778
void __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Hold(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x20
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v11; // x23
  long double v12; // q0
  long double v13; // q2
  __int64 DummyPose; // x24
  __int64 v15; // x0
  __int64 v16; // x24
  float v17; // s8
  float v18; // s1
  float v19; // s9
  float v20; // s2
  float v21; // s10
  float v22; // s11
  float v23; // s1
  float v24; // s12
  float v25; // s2
  float v26; // s13
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s3
  float v31; // s4
  float v32; // s7
  float v33; // s5
  float v34; // s6
  int v35; // w1
  __int64 v36; // x19
  __int64 v37; // x0
  float v38; // s1
  __int64 v39; // x24
  __int64 v40; // x24
  float v41; // s0
  float v42; // s1
  float v43; // s2
  float v44; // s8
  float v45; // s9
  float v46; // s10
  long double v47; // q0
  float v48; // s1
  float v49; // s2
  float v50; // s0
  float v51; // s9
  float v52; // s10
  float v53; // s8
  __int64 LocalMonster; // x0
  long double v55; // q2
  long double v56; // q0
  float v57; // s1
  float v58; // s10
  float v59; // s11
  float v60; // s1
  float v61; // s0
  float v62; // s8
  long double v63; // q0
  long double v64; // q2
  __int64 v65; // x5
  __int64 v66; // x6
  __int64 v67; // x7
  long double v68; // q0
  long double v69; // q2
  unsigned int v70; // w22
  float v71; // s8
  long double v72; // q2
  long double v73; // q0
  float v74; // s1
  int v75; // w22
  __int64 v76; // x0
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  unsigned int v82; // w22
  __int64 v83; // x0
  long double v84; // q0
  long double v85; // q2
  __int64 v86; // x24
  int v87; // w8
  __int64 v88; // x23
  __int64 v89; // x21
  __int64 v90; // x8
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x1
  __int64 v94; // x2

  if ( (unk_6E34A3C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A3C = 1;
  }
  if ( a2 == 0 )
    goto LABEL_76;
  v6 = *(_QWORD *)(a2 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) == 0 )
  {
    GrahamVR_BTM_GrahamVRBtmTestRoom__LetGo(a1, a2);
    return;
  }
  if ( *(_BYTE *)(a2 + 53) != 0 )
    return;
  if ( *(_BYTE *)(a2 + 52) != 0 )
  {
    v11 = GrahamVR_BTM_GrahamVRBtmTestRoom__Other(a1, a2);
    if ( *(_BYTE *)(a2 + 60) != 0 )
    {
      if ( v6 != 0 )
      {
        if ( *(_BYTE *)(v6 + 48) != 0 )
          goto LABEL_27;
        DummyPose = GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(v6);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(DummyPose, 0) & 1) == 0 )
          goto LABEL_27;
        v15 = GrahamVR_BTM_GrahamVRBtmGoreBody__get_DummyPose(v6);
        if ( a3 != 0 )
        {
          v16 = v15;
          v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
          v19 = v18;
          v21 = v20;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a3, 0);
          v22 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
          v24 = v23;
          v26 = v25;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a3, 0);
          if ( v16 != 0 )
          {
            v31 = *(float *)(a2 + 76);
            v32 = *(float *)(a2 + 80);
            v34 = *(float *)(a2 + 84);
            v33 = *(float *)(a2 + 88);
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
              v16,
              0,
              v17 + v22,
              v19 + v24,
              v21 + v26,
              (float)((float)((float)(v27 * v33) + (float)(v30 * v31)) + (float)(v28 * v34)) - (float)(v29 * v32),
              (float)((float)(v29 * v31) + (float)((float)(v28 * v33) + (float)(v30 * v32))) - (float)(v27 * v34),
              (float)((float)(v27 * v32) + (float)((float)(v29 * v33) + (float)(v30 * v34))) - (float)(v28 * v31),
              (float)((float)((float)(v30 * v33) - (float)(v27 * v31)) - (float)(v28 * v32)) - (float)(v29 * v34));
LABEL_27:
            if ( *(_BYTE *)(v6 + 48) != 0 )
            {
LABEL_28:
              v37 = *(unsigned int *)(a2 + 20);
              LODWORD(v12) = 1034147594;
              v38 = 0.03;
              goto LABEL_29;
            }
            if ( v11 != 0 )
            {
              if ( *(_BYTE *)(v11 + 52) == 0 )
                goto LABEL_28;
              v39 = *(_QWORD *)(v11 + 40);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v39, v6, 0) & 1) == 0 )
                goto LABEL_28;
              v40 = GrahamVR_BTM_GrahamVRBtmTestRoom__HandTransform(v11);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v40, 0) & 1) == 0
                || *(_BYTE *)(a2 + 16) == 0 )
              {
                return;
              }
              if ( a3 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
                if ( v40 != 0 )
                {
                  v44 = v41;
                  v45 = v42;
                  v46 = v43;
                  v47 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
                  v50 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2F8D260)(
                          0,
                          v44,
                          v45,
                          v46,
                          *(float *)&v47,
                          v48,
                          v49);
                  v51 = *(float *)(a2 + 56);
                  v52 = *(float *)(a1 + 104);
                  v53 = v50;
                  LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
                  LODWORD(v56) = 1.0;
                  v57 = 1.0;
                  if ( LocalMonster != 0 )
                  {
                    v57 = 0.5;
                    if ( *(float *)(LocalMonster + 144) >= 0.5 )
                      v57 = *(float *)(LocalMonster + 144);
                  }
                  v58 = v52 / v57;
                  v59 = v53 - v51;
                  v60 = (float)(v53 - v51) / v58;
                  if ( v60 <= 1.0 )
                    *(float *)&v56 = (float)(v53 - v51) / v58;
                  LODWORD(v55) = 1039516303;
                  v61 = (float)(*(float *)&v56 * 0.8) + 0.12;
                  if ( v60 >= 0.0 )
                    v62 = v61;
                  else
                    v62 = 0.12;
                  *(float *)&v56 = v62;
                  *(__n128 *)&v63 = GrahamVR_BTM_GrahamVRBtmTestRoom__Haptic(*(unsigned int *)(a2 + 20), v56, 0.03, v55);
                  *(float *)&v63 = v62;
                  GrahamVR_BTM_GrahamVRBtmTestRoom__Haptic(*(unsigned int *)(v11 + 20), v63, 0.03, v64);
                  if ( v59 < v58 )
                    return;
                  GrahamVR_BTM_GrahamVRBtmGoreBody__Split(v6, 4294967219LL, a3, v40, 0, v65, v66, v67);
                  *(__n128 *)&v68 = GrahamVR_BTM_GrahamVRBtmTestRoom__Killed(a1, v6);
                  LODWORD(v68) = 1.0;
                  *(_WORD *)(v11 + 52) = 256;
                  *(_WORD *)(a2 + 52) = 256;
                  *(__n128 *)&v12 = GrahamVR_BTM_GrahamVRBtmTestRoom__Haptic(*(unsigned int *)(a2 + 20), v68, 0.3, v69);
                  v37 = *(unsigned int *)(v11 + 20);
                  LODWORD(v12) = 1.0;
                  v38 = 0.3;
LABEL_29:
                  GrahamVR_BTM_GrahamVRBtmTestRoom__Haptic(v37, v12, v38, v13);
                  return;
                }
              }
            }
            goto LABEL_76;
          }
        }
      }
    }
    else if ( v6 != 0 )
    {
      goto LABEL_27;
    }
    goto LABEL_76;
  }
  v35 = *(_DWORD *)(a2 + 48);
  if ( v35 < 0 )
    return;
  if ( v6 == 0 )
    goto LABEL_76;
  if ( *(_BYTE *)(v6 + 48) != 0 )
  {
    v36 = GrahamVR_BTM_GrahamVRBtmGoreBody__FistHolds(
            v6,
            4294967219LL,
            *(unsigned __int8 *)(a2 + 16),
            0,
            v7,
            v8,
            v9,
            v10);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    *(_BYTE *)(a2 + 53) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1;
    return;
  }
  v70 = *(_DWORD *)(a2 + 20);
  GrahamVR_BTM_GrahamVRBtmGoreBody__StretchOf(v6, v35);
  v71 = 1.0;
  *(_QWORD *)&v72 = 0;
  *(float *)&v73 = (float)(*(float *)&v73 * 0.7) + 0.12;
  if ( *(float *)&v73 <= 1.0 )
    v74 = *(float *)&v73;
  else
    v74 = 1.0;
  if ( *(float *)&v73 >= 0.0 )
    *(float *)&v73 = v74;
  else
    *(float *)&v73 = 0.0;
  GrahamVR_BTM_GrahamVRBtmTestRoom__Haptic(v70, v73, 0.03, v72);
  v75 = *(_DWORD *)(a2 + 48);
  v76 = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
  if ( v76 != 0 )
  {
    if ( *(float *)(v76 + 144) >= 0.5 )
      v71 = *(float *)(v76 + 144);
    else
      v71 = 0.5;
  }
  if ( (GrahamVR_BTM_GrahamVRBtmGoreBody__ReadyToTear(v6, v75, v71) & 1) != 0 )
  {
    v82 = *(_DWORD *)(a2 + 48);
    v83 = GrahamVR_BTM_GrahamVRBtmGoreBody__Rip(v6, v82, 0, v77, v78, v79, v80, v81);
    v86 = *(_QWORD *)(a1 + 144);
    *(_DWORD *)(a2 + 48) = -1;
    *(_BYTE *)(a2 + 53) = 1;
    if ( v86 != 0 )
    {
      v87 = *(_DWORD *)(v86 + 24);
      v88 = v83;
      if ( v87 >= 1 )
      {
        v89 = 0;
        while ( (unsigned int)v89 < v87 )
        {
          v90 = *(_QWORD *)(v86 + 32 + 8 * v89);
          if ( v90 == 0 )
            goto LABEL_76;
          LODWORD(v84) = 1.0;
          *(__n128 *)&v84 = GrahamVR_BTM_GrahamVRBtmTestRoom__Haptic(*(unsigned int *)(v90 + 20), v84, 0.3, v85);
          v87 = *(_DWORD *)(v86 + 24);
          if ( (int)++v89 >= v87 )
            goto LABEL_68;
        }
        goto LABEL_77;
      }
LABEL_68:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v88, 0) & 1) != 0 )
      {
        if ( v88 == 0 )
          goto LABEL_76;
        v91 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v88, 0);
        GrahamVR_BTM_GrahamVRBtmCorpseSink__Sink(v91, *(float *)(a1 + 96));
      }
      if ( v82 == 4 || (int)GrahamVR_BTM_GrahamVRBtmTestRoom__LimbsGone(v6) >= 3 )
        GrahamVR_BTM_GrahamVRBtmTestRoom__Killed(a1, v6);
      return;
    }
LABEL_76:
    v83 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_77:
    v92 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v83);
    GrahamVR_BTM_GrahamVRBtmTestRoom__TryGrab(v92, v93, v94);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void TryGrab(GrahamVRBtmTestRoom.Hand h, Transform me)
// RVA 0x2F95778-0x2F95F60
float __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__TryGrab(__int64 a1, __int64 a2, __int64 a3)
{
  float v4; // s8
  __int64 LocalMonster; // x0
  long double v6; // q0
  __int64 v7; // x20
  __int64 v8; // x8
  float v9; // s8
  unsigned __int64 v10; // x19
  __int64 v11; // x8
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x25
  __int64 v16; // x26
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x26
  __int64 v20; // x8
  __int64 v21; // x26
  __int64 v22; // x8
  __int64 v23; // x26
  __int64 v24; // x8
  __int64 v25; // x26
  __int64 v26; // x26
  __int64 v27; // x8
  unsigned __int64 v28; // x28
  __int64 v29; // x21
  __int64 v30; // x22
  __int64 v31; // x8
  unsigned __int64 v32; // x20
  __int64 v33; // x27
  __int64 v34; // x27
  __int64 v35; // x27
  float v36; // s0
  __int64 v37; // x25
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x27
  unsigned __int64 v41; // x21
  __int64 v42; // x22
  __int64 v43; // x28
  __int64 v44; // x8
  __int64 v45; // x9
  __int64 v46; // x10
  __int64 v47; // x0
  __int64 v48; // x25
  float v49; // s0
  __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x23
  __int64 v53; // x24
  __int64 v54; // x22
  char v55; // w0
  float v56; // s1
  float v57; // s2
  float v58; // s8
  float v59; // s10
  float v60; // s9
  float v61; // s11
  float v62; // s1
  float v63; // s12
  float v64; // s2
  float v65; // s13
  __int64 v66; // x21
  long double v67; // q2
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v72; // [xsp+8h] [xbp+8h]
  __int64 v74; // [xsp+18h] [xbp+18h]
  int v75; // [xsp+24h] [xbp+24h]
  __int64 v76; // [xsp+28h] [xbp+28h]
  __int64 v78; // [xsp+38h] [xbp+38h]

  if ( (unk_6E34A3A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Rigidbody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A3A = 1;
  }
  v4 = *(float *)(a1 + 100);
  LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
  if ( LocalMonster != 0 )
  {
    LODWORD(v6) = 0.5;
    if ( *(float *)(LocalMonster + 140) >= 0.5 )
      LODWORD(v6) = *(_DWORD *)(LocalMonster + 140);
  }
  else
  {
    LODWORD(v6) = 1.0;
  }
  v72 = a1;
  v7 = *(_QWORD *)(a1 + 128);
  if ( v7 != 0 )
  {
    v8 = *(_QWORD *)(v7 + 24);
    if ( (int)v8 >= 1 )
    {
      v9 = v4 * *(float *)&v6;
      v76 = 0;
      v10 = 0;
      v74 = v7;
      v75 = -1;
      while ( v10 < (unsigned int)v8 )
      {
        v11 = *(_QWORD *)(v7 + 8 * v10 + 32);
        if ( v11 != 0 )
          v12 = *(_QWORD *)(v11 + 16);
        else
          v12 = 0;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0) & 1) != 0 )
        {
          if ( v12 == 0 )
            goto LABEL_114;
          if ( *(_BYTE *)(v12 + 48) == 0 )
          {
            v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                    M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo,
                    5);
            v14 = *(_QWORD *)(v12 + 40);
            v78 = v12;
            if ( v14 == 0 )
              goto LABEL_114;
            v15 = v13;
            if ( v13 == 0 )
              goto LABEL_114;
            v16 = *(_QWORD *)(v14 + 40);
            if ( v16 != 0 )
            {
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
              if ( v17 == 0 )
                goto LABEL_115;
            }
            if ( *(_DWORD *)(v15 + 24) == 0 )
              break;
            *(_QWORD *)(v15 + 32) = v16;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v16);
            v18 = *(_QWORD *)(v12 + 40);
            if ( v18 == 0 )
              goto LABEL_114;
            v19 = *(_QWORD *)(v18 + 48);
            if ( v19 != 0 )
            {
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v17 == 0 )
                goto LABEL_115;
            }
            if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) == 0 )
              break;
            *(_QWORD *)(v15 + 40) = v19;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v19);
            v20 = *(_QWORD *)(v12 + 40);
            if ( v20 == 0 )
              goto LABEL_114;
            v21 = *(_QWORD *)(v20 + 56);
            if ( v21 != 0 )
            {
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v17 == 0 )
                goto LABEL_115;
            }
            if ( *(_DWORD *)(v15 + 24) <= 2u )
              break;
            *(_QWORD *)(v15 + 48) = v21;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v21);
            v22 = *(_QWORD *)(v12 + 40);
            if ( v22 == 0 )
              goto LABEL_114;
            v23 = *(_QWORD *)(v22 + 64);
            if ( v23 != 0 )
            {
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v17 == 0 )
                goto LABEL_115;
            }
            if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) == 0 )
              break;
            *(_QWORD *)(v15 + 56) = v23;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v23);
            v24 = *(_QWORD *)(v12 + 40);
            if ( v24 == 0 )
              goto LABEL_114;
            v25 = *(_QWORD *)(v24 + 72);
            if ( v25 != 0 )
            {
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
              if ( v17 == 0 )
                goto LABEL_115;
            }
            if ( *(_DWORD *)(v15 + 24) <= 4u )
              break;
            *(_QWORD *)(v15 + 64) = v25;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 64, v25);
            v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Rigidbody__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
              v26,
              M_Method_System_Collections_Generic_HashSet_Rigidbody___ctor__);
            v27 = *(_QWORD *)(v15 + 24);
            if ( (int)v27 >= 1 )
            {
              v28 = 0;
              while ( v28 < (unsigned int)v27 )
              {
                v29 = *(_QWORD *)(v15 + 8 * v28 + 32);
                if ( v29 != 0 )
                {
                  v30 = *(_QWORD *)(v29 + 32);
                  if ( v30 != 0 )
                  {
                    v31 = *(_QWORD *)(v30 + 24);
                    if ( (int)v31 >= 1 )
                    {
                      v32 = 0;
                      while ( v32 < (unsigned int)v31 )
                      {
                        v33 = *(_QWORD *)(v30 + 32 + 8 * v32);
                        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
                        {
                          if ( v26 == 0 )
                            goto LABEL_114;
                          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                            v26,
                            v33,
                            M_Method_System_Collections_Generic_HashSet_Rigidbody__Add__);
                        }
                        LODWORD(v31) = *(_DWORD *)(v30 + 24);
                        if ( (__int64)++v32 >= (int)v31 )
                          goto LABEL_55;
                      }
                      goto LABEL_113;
                    }
LABEL_55:
                    if ( *(_BYTE *)(v29 + 80) == 0 )
                    {
                      v34 = *(_QWORD *)(v29 + 24);
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v34, 0) & 1) != 0 )
                      {
                        if ( a3 == 0 )
                          goto LABEL_114;
                        v35 = *(_QWORD *)(v29 + 32);
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
                        v36 = GrahamVR_BTM_GrahamVRBtmTestRoom__Dist(v35);
                        if ( v36 < v9 )
                        {
                          v9 = v36;
                          v75 = v28;
                          v76 = v78;
                        }
                      }
                    }
                  }
                }
                LODWORD(v27) = *(_DWORD *)(v15 + 24);
                if ( (__int64)++v28 >= (int)v27 )
                  goto LABEL_63;
              }
              break;
            }
LABEL_63:
            v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Rigidbody__TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              v37,
              M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
            v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                    v78,
                    M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
            if ( v38 == 0 )
              goto LABEL_114;
            v39 = *(_QWORD *)(v38 + 24);
            v40 = v38;
            if ( (int)v39 >= 1 )
            {
              v41 = 0;
              v42 = v38 + 32;
              while ( v41 < (unsigned int)v39 )
              {
                if ( v26 == 0 )
                  goto LABEL_114;
                v43 = *(_QWORD *)(v42 + 8 * v41);
                if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
                        v26,
                        v43,
                        M_Method_System_Collections_Generic_HashSet_Rigidbody__Contains__)
                    & 1) == 0 )
                {
                  if ( v37 == 0 )
                    goto LABEL_114;
                  v44 = *(_QWORD *)(v37 + 16);
                  v45 = M_Method_System_Collections_Generic_List_Rigidbody__Add__;
                  ++*(_DWORD *)(v37 + 28);
                  if ( v44 == 0 )
                    goto LABEL_114;
                  v46 = *(int *)(v37 + 24);
                  if ( (unsigned int)v46 >= *(_DWORD *)(v44 + 24) )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                      v37,
                      v43,
                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 192LL) + 112LL));
                  }
                  else
                  {
                    v47 = v44 + 8 * v46;
                    *(_DWORD *)(v37 + 24) = v46 + 1;
                    *(_QWORD *)(v47 + 32) = v43;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 32, v43);
                  }
                }
                LODWORD(v39) = *(_DWORD *)(v40 + 24);
                if ( (__int64)++v41 >= (int)v39 )
                  goto LABEL_75;
              }
              break;
            }
LABEL_75:
            if ( v37 == 0 )
              goto LABEL_114;
            v48 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                    v37,
                    M_Method_System_Collections_Generic_List_Rigidbody__ToArray__);
            v7 = v74;
            if ( a3 == 0 )
              goto LABEL_114;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
            v49 = GrahamVR_BTM_GrahamVRBtmTestRoom__Dist(v48);
            if ( v49 < v9 )
            {
              v9 = v49;
              v75 = 5;
              v76 = v78;
            }
          }
        }
        LODWORD(v8) = *(_DWORD *)(v7 + 24);
        if ( (__int64)++v10 >= (int)v8 )
          goto LABEL_82;
      }
LABEL_113:
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_114;
    }
    v76 = 0;
    v75 = -1;
LABEL_82:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v50 = a2;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v76, 0) & 1) == 0 )
      return *(float *)&v6;
    if ( a2 != 0 )
    {
      *(_QWORD *)(a2 + 40) = v76;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 40, v76);
      if ( v75 == 5 )
      {
        *(_BYTE *)(a2 + 52) = 1;
        v51 = GrahamVR_BTM_GrahamVRBtmTestRoom__Other(v72, a2);
        if ( v51 == 0 )
          goto LABEL_114;
        v52 = v51;
        if ( *(_BYTE *)(v51 + 52) == 0 )
          goto LABEL_106;
        v53 = *(_QWORD *)(v51 + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v53, v76, 0) & 1) != 0 )
        {
          v54 = GrahamVR_BTM_GrahamVRBtmTestRoom__HandTransform(v52);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v54, 0);
          *(_QWORD *)&v6 = 0;
          if ( (v55 & 1) != 0 )
          {
            if ( a3 == 0 )
              goto LABEL_114;
            ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_Transform__get_position)(a3, 0, 0.0);
            if ( v54 == 0 )
              goto LABEL_114;
            v58 = *(float *)&v6;
            v59 = v56;
            v60 = v57;
            v61 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0);
            v63 = v62;
            v65 = v64;
            if ( byte_6E343DF[1] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343DF[1] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v50 = a2;
            *(float *)&v6 = sqrtf(
                              (float)((float)(v60 - v65) * (float)(v60 - v65))
                            + (float)((float)((float)(v58 - v61) * (float)(v58 - v61))
                                    + (float)((float)(v59 - v63) * (float)(v59 - v63))));
          }
          *(_DWORD *)(v52 + 56) = LODWORD(v6);
          *(_DWORD *)(v50 + 56) = LODWORD(v6);
        }
        else
        {
LABEL_106:
          GrahamVR_BTM_GrahamVRBtmTestRoom__Carry(a2, a3);
        }
      }
      else
      {
        *(_DWORD *)(a2 + 48) = v75;
        if ( v76 == 0 )
          goto LABEL_114;
        GrahamVR_BTM_GrahamVRBtmGoreBody__Grip(v76, 0xFFFFFFB3, *(_BYTE *)(a2 + 16), a3, v75);
      }
      v66 = *(_QWORD *)(v50 + 24);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v66, 0) & 1) == 0 )
        goto LABEL_112;
      v68 = *(_QWORD *)(v50 + 24);
      if ( v68 != 0 )
      {
        *(__n128 *)&v6 = ((__n128 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v68, 0, 0);
LABEL_112:
        LODWORD(v6) = *(_DWORD *)(v72 + 116);
        LODWORD(v6) = GrahamVR_BTM_GrahamVRBtmTestRoom__Haptic(*(unsigned int *)(v50 + 20), v6, 0.12, v67).n128_u32[0];
        return *(float *)&v6;
      }
    }
  }
LABEL_114:
  v17 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v6);
LABEL_115:
  v69 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
  v70 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v69, 0);
  *(float *)&v6 = GrahamVR_BTM_GrahamVRBtmTestRoom__Dist(v70);
  return *(float *)&v6;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static float Dist(Rigidbody[] bodies, Vector3 p)
// RVA 0x2F95F60-0x2F9623C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Dist(
        __int64 result,
        float a2,
        float a3,
        float a4,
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
        __int128 a16,
        __int64 a17)
{
  __int64 v20; // x19
  __int64 v21; // x8
  float v22; // s11
  unsigned __int64 v23; // x24
  __int64 v24; // x21
  __int64 v25; // x8
  __int64 v26; // x21
  unsigned __int64 v27; // x26
  __int64 v28; // x22
  char v29; // w23
  __int64 v30; // x10
  float v31; // s0
  float v32; // s1
  float v33; // s2
  float v34; // s12
  float v35; // s13
  float v36; // s14
  float v37; // s0
  __int64 v38; // x0
  __int64 v39; // x1

  v20 = result;
  if ( (unk_6E34A3B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MeshCollider_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A3B = 1;
  }
  a16 = 0u;
  a17 = 0;
  if ( v20 == 0 )
  {
LABEL_36:
    v38 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmTestRoom__Other(v38, v39);
  }
  v21 = *(_QWORD *)(v20 + 24);
  if ( (int)v21 >= 1 )
  {
    v22 = 3.4028e38;
    v23 = 0;
    while ( v23 < (unsigned int)v21 )
    {
      v24 = *(_QWORD *)(v20 + 8 * v23 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0);
      if ( (result & 1) != 0 )
      {
        if ( v24 == 0 )
          goto LABEL_36;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
                   v24,
                   M_Method_UnityEngine_Component_GetComponents_Collider___);
        if ( result == 0 )
          goto LABEL_36;
        v25 = *(_QWORD *)(result + 24);
        v26 = result;
        if ( (int)v25 >= 1 )
        {
          v27 = 0;
          while ( v27 < (unsigned int)v25 )
          {
            v28 = *(_QWORD *)(v26 + 32 + 8 * v27);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v28, 0);
            if ( (result & 1) != 0 )
            {
              if ( v28 == 0 )
                goto LABEL_36;
              v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_enabled)(v28, 0);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_enabled)(v28, 1, 0);
              v30 = *(unsigned __int8 *)(M_UnityEngine_MeshCollider_TypeInfo + 304LL);
              if ( *(unsigned __int8 *)(*(_QWORD *)v28 + 304LL) >= (unsigned int)v30
                && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v28 + 200LL) + 8 * v30 - 8) == M_UnityEngine_MeshCollider_TypeInfo
                && (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshCollider__get_convex)(v28, 0) & 1) == 0 )
              {
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
                  &a13,
                  v28,
                  0);
                a16 = *(_OWORD *)&a13;
                a17 = a15;
                ((void (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Bounds__ClosestPoint)(
                  &a16,
                  0,
                  a2,
                  a3,
                  a4);
              }
              else
              {
                v31 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Collider__ClosestPoint)(
                        v28,
                        0,
                        a2,
                        a3,
                        a4);
              }
              v34 = v31;
              v35 = v32;
              v36 = v33;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v28, v29 & 1, 0);
              if ( byte_6E343E2[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343E2[0] = 1;
              }
              result = M_System_Math_TypeInfo;
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                result = ((__int64 (*)(void))unk_2D83AB4)();
              v37 = sqrtf(
                      (float)((float)(v36 - a4) * (float)(v36 - a4))
                    + (float)((float)((float)(v34 - a2) * (float)(v34 - a2))
                            + (float)((float)(v35 - a3) * (float)(v35 - a3))));
              if ( v22 >= v37 )
                v22 = v37;
            }
            LODWORD(v25) = *(_DWORD *)(v26 + 24);
            if ( (__int64)++v27 >= (int)v25 )
              goto LABEL_32;
          }
          break;
        }
      }
LABEL_32:
      LODWORD(v21) = *(_DWORD *)(v20 + 24);
      if ( (__int64)++v23 >= (int)v21 )
        return result;
    }
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_36;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private GrahamVRBtmTestRoom.Hand Other(GrahamVRBtmTestRoom.Hand h)
// RVA 0x2F9623C-0x2F9628C
__n128 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Other(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  __int64 v3; // x0
  long double v4; // q0
  float v5; // s1
  long double v6; // q2
  __n128 result; // q0

  if ( a2 == 0 )
    goto LABEL_9;
  v2 = *(_QWORD *)(a1 + 144);
  if ( *(_BYTE *)(a2 + 16) != 0 )
  {
    if ( v2 != 0 )
    {
      if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) != 0 )
        return result;
LABEL_10:
      v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
      return GrahamVR_BTM_GrahamVRBtmTestRoom__Haptic(v3, v4, v5, v6);
    }
LABEL_9:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_10;
  }
  if ( v2 == 0 )
    goto LABEL_9;
  if ( *(_DWORD *)(v2 + 24) == 0 )
    goto LABEL_10;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static void Haptic(XRNode node, float amp, float dur)
// RVA 0x2F9628C-0x2F962E8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Haptic(
        __int64 a1,
        float a2,
        float a3,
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
  __int64 v14; // x1
  __int64 result; // x0

  a11 = 0;
  a12 = 0;
  a11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(a1, 0);
  a12 = v14;
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
  if ( (result & 1) != 0 )
    return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
             &a11,
             0,
             0,
             a2,
             a3);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void Killed(GrahamVRBtmGoreBody gb)
// RVA 0x2F962E8-0x2F964E8
void __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Killed(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x10
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x8
  unsigned __int64 v19; // x24
  __int64 v20; // x27
  __int64 v21; // x22
  __int64 v22; // x0

  if ( (unk_6E34A3E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A3E = 1;
  }
  if ( a2 == 0 )
    goto LABEL_27;
  if ( *(_BYTE *)(a2 + 48) == 0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    GrahamVR_BTM_GrahamVRBtmGoreBody__Die(a2, 0, a3, a4, a5, a6, a7, a8);
  }
  v10 = *(_QWORD *)(a1 + 136);
  if ( v10 == 0 )
    goto LABEL_27;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
          v10,
          a2,
          M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody__Contains__)
      & 1) == 0 )
  {
    v11 = *(_QWORD *)(a1 + 136);
    if ( v11 == 0 )
      goto LABEL_27;
    v12 = *(_QWORD *)(v11 + 16);
    ++*(_DWORD *)(v11 + 28);
    if ( v12 == 0 )
      goto LABEL_27;
    v13 = *(int *)(v11 + 24);
    if ( (unsigned int)v13 >= *(_DWORD *)(v12 + 24) )
    {
      ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
    }
    else
    {
      v14 = v12 + 8 * v13;
      *(_DWORD *)(v11 + 24) = v13 + 1;
      *(_QWORD *)(v14 + 32) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, a2);
    }
  }
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
  v16 = GrahamVR_BTM_GrahamVRBtmCorpseSink__Sink(v15, *(float *)(a1 + 96));
  v17 = *(_QWORD *)(a1 + 128);
  if ( v17 == 0 )
  {
LABEL_27:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_BTM_GrahamVRBtmTestRoom__LimbsGone(v22);
    return;
  }
  v18 = *(_QWORD *)(v17 + 24);
  if ( (int)v18 >= 1 )
  {
    v19 = 0;
    while ( v19 < (unsigned int)v18 )
    {
      v20 = *(_QWORD *)(v17 + 32 + 8 * v19);
      if ( v20 != 0 )
      {
        v21 = *(_QWORD *)(v20 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v21, a2, 0);
        if ( (v16 & 1) != 0 )
        {
          *(_QWORD *)(v20 + 16) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v20 + 16, 0);
          *(float *)(v20 + 24) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(a1 + 92);
        }
      }
      LODWORD(v18) = *(_DWORD *)(v17 + 24);
      if ( (__int64)++v19 >= (int)v18 )
        return;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v16);
    goto LABEL_27;
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static int LimbsGone(GrahamVRBtmGoreBody gb)
// RVA 0x2F964E8-0x2F96554
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__LimbsGone(__int64 a1)
{
  _QWORD *v1; // x19
  int v2; // w20
  int v3; // w21
  char v4; // w0
  __int64 v6; // x0

  if ( a1 != 0 && (v1 = *(_QWORD **)(a1 + 40)) != nullptr )
  {
    v2 = GrahamVR_BTM_GrahamVRBtmTestRoom__Gone(v1[5]) & 1;
    v3 = GrahamVR_BTM_GrahamVRBtmTestRoom__Gone(v1[6]) & 1;
    v4 = GrahamVR_BTM_GrahamVRBtmTestRoom__Gone(v1[7]);
    return v3 + v2 + (v4 & 1) + (unsigned int)(GrahamVR_BTM_GrahamVRBtmTestRoom__Gone(v1[8]) & 1);
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmTestRoom__Gone(v6);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private static bool Gone(GrahamVRGoreRagdoll.Limb l)
// RVA 0x2F96554-0x2F965D0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__Gone(__int64 a1)
{
  char v2; // w8
  __int64 v3; // x19

  if ( (unk_6E34A3D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A3D = 1;
  }
  if ( a1 != 0 && *(_BYTE *)(a1 + 80) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) ^ 1;
  }
  else
  {
    v2 = 1;
  }
  return v2 & 1;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: private void OnDrawGizmosSelected()
// RVA 0x2F965D0-0x2F9675C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom__OnDrawGizmosSelected(
        float32x2_t *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11)
{
  double v12; // d3
  __int64 result; // x0
  unsigned __int64 v14; // x21
  __int64 v15; // x8
  unsigned __int64 v16; // x22
  __int64 v17; // x20
  float v18; // s8
  float v19; // s1
  float v20; // s9
  float v21; // s2
  float v22; // s10
  __int64 v23; // x0

  if ( (unk_6E34A40 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A40 = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(0, 1.0, 0.2, 0.2, 0.6);
  GrahamVR_BTM_GrahamVRBtmTestRoom__get_Room(a1, (__int64)&a10);
  v12 = vadd_f32(*(float32x2_t *)((char *)&a11 + 4), *(float32x2_t *)((char *)&a11 + 4)).n64_f64[0];
  result = ((__int64 (__fastcall *)(_QWORD, float, float, float, double, float, float))UnityEngine_Gizmos__DrawWireCube)(
             0,
             *(float *)&a10,
             *((float *)&a10 + 1),
             *(float *)&a11,
             v12,
             *((float *)&v12 + 1),
             *((float *)&a11 + 3) + *((float *)&a11 + 3));
  v14 = a1[8].n64_u64[0];
  if ( v14 == 0 )
  {
LABEL_17:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_BTM_GrahamVRBtmTestRoom___ctor(v23);
  }
  v15 = *(_QWORD *)(v14 + 24);
  if ( (int)v15 >= 1 )
  {
    v16 = 0;
    while ( v16 < (unsigned int)v15 )
    {
      v17 = *(_QWORD *)(v14 + 32 + 8 * v16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0);
      if ( (result & 1) != 0 )
      {
        if ( v17 == 0 )
          goto LABEL_17;
        v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
        v20 = v19;
        v22 = v21;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__DrawWireSphere)(
                   0,
                   v18 + *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                   v20 + *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                   v22 + *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL),
                   0.25);
      }
      LODWORD(v15) = *(_DWORD *)(v14 + 24);
      if ( (__int64)++v16 >= (int)v15 )
        return result;
    }
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_17;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmTestRoom :: public void .ctor()
// RVA 0x2F9675C-0x2F969BC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E34A41 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_Hand___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_Hand_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmGoreBody__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_Slot___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    unk_6E34A41 = 1;
  }
  v2 = M_UnityEngine_Transform___TypeInfo;
  *(_DWORD *)(a1 + 56) = 1096810496;
  *(_OWORD *)(a1 + 32) = unk_1133860;
  *(_QWORD *)(a1 + 48) = 1075000115;
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v3 = M_GrahamVR_BTM_GrahamVRBtmTestRoom_Slot___TypeInfo;
  *(_OWORD *)(a1 + 72) = unk_1131C50;
  *(_OWORD *)(a1 + 88) = unk_11321B0;
  *(_OWORD *)(a1 + 104) = unk_11324F0;
  *(_QWORD *)(a1 + 128) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v3, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 128);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmGoreBody__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_GrahamVRBtmGoreBody___ctor__);
  *(_QWORD *)(a1 + 136) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_Hand___TypeInfo, 2);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_Hand_TypeInfo);
  *(_DWORD *)(v6 + 36) = -1054867456;
  *(_DWORD *)(v6 + 48) = -1;
  v7 = ((__int64 (*)(void))System_Object___ctor)();
  *(_BYTE *)(v6 + 16) = 1;
  *(_DWORD *)(v6 + 20) = 4;
  if ( v5 != 0 )
  {
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
    if ( v8 != 0 )
    {
      if ( *(_DWORD *)(v5 + 24) == 0 )
      {
LABEL_10:
        v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
        goto LABEL_11;
      }
      *(_QWORD *)(v5 + 32) = v6;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, v6);
      v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_Hand_TypeInfo);
      *(_DWORD *)(v9 + 36) = -1054867456;
      *(_DWORD *)(v9 + 48) = -1;
      ((void (*)(void))System_Object___ctor)();
      *(_BYTE *)(v9 + 16) = 0;
      *(_DWORD *)(v9 + 20) = 5;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
      if ( v8 != 0 )
      {
        if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v5 + 40) = v9;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 40, v9);
          *(_QWORD *)(a1 + 144) = v5;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v5);
          JUMPOUT(0x62F49EC);
        }
        goto LABEL_10;
      }
    }
    v10 = ((__int64 (*)(void))unk_2D83C04)();
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
    goto LABEL_10;
  }
LABEL_11:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return GrahamVR_BTM_GrahamVRBtmTestRoom_Hand___ctor(v11);
}


// ===== GrahamVRBtmTestRoom.Hand :: public void .ctor()
// RVA 0x2F969BC-0x2F969D4
void __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom_Hand___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 36) = -1054867456;
  *(_DWORD *)(a1 + 48) = -1;
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmTestRoom.<> :: private static void .cctor()
// RVA 0x2F969D4-0x2F96A3C
void GrahamVR_BTM_GrahamVRBtmTestRoom___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34A43 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom___c_TypeInfo);
    unk_6E34A43 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmTestRoom___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRBtmTestRoom.<> :: public void .ctor()
// RVA 0x2F96A3C-0x2F96A44
void GrahamVR_BTM_GrahamVRBtmTestRoom___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmTestRoom.<> :: internal bool <Update>b__50_0(GrahamVRBtmGoreBody b)
// RVA 0x2F96A44-0x2F96AA8
bool __fastcall GrahamVR_BTM_GrahamVRBtmTestRoom___c___Update_b__50_0(__int64 a1, __int64 a2)
{
  if ( (unk_6E34A44 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A44 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0) & 1) == 0;
}


