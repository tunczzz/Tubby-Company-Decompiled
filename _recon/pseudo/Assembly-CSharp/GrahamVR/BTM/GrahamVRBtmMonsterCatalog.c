// ===== GrahamVR.BTM.GrahamVRBtmMonsterCatalog :: public static GrahamVRBtmMonsterCatalog Load()
// RVA 0x2F7499C-0x2F74A74
__int64 GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Load()
{
  __int64 v0; // x19
  __int64 v1; // x0

  if ( (unk_6E3494F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GrahamVRBtmMonsterCatalog___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_BtmMonsterCatalog);
    unk_6E3494F = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v0, 0) & 1) == 0 )
  {
    v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_BTM_BtmMonsterCatalog,
           M_Method_UnityEngine_Resources_Load_GrahamVRBtmMonsterCatalog___);
    **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo + 184LL),
      v1);
  }
  return **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo + 184LL);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterCatalog :: public GrahamVRBtmMonsterCatalog.Monster Find(string id)
// RVA 0x2F74A74-0x2F74B58
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Find(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x20
  __int64 v8; // x0

  if ( (unk_6E34950 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__Find__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBtmMonsterCatalog_Monster__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c__DisplayClass6_0__Find_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c__DisplayClass6_0_TypeInfo);
    unk_6E34950 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c__DisplayClass6_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    v6 = *(_QWORD *)(a1 + 24);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBtmMonsterCatalog_Monster__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
           v7,
           v4,
           M_Method_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c__DisplayClass6_0__Find_b__0__,
           0);
    if ( v6 != 0 )
      JUMPOUT(0x3B02658);
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c__DisplayClass6_0___ctor(v8);
}


// ===== GrahamVRBtmMonsterCatalog.<> :: public void .ctor()
// RVA 0x2F74B58-0x2F74B60
void GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c__DisplayClass6_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterCatalog :: public GrahamVRBtmMonsterCatalog.Monster get_Default()
// RVA 0x2F74B60-0x2F74CC0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterCatalog__get_Default(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 *v4; // x8
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 result; // x0
  __int64 v9; // x0

  if ( (unk_6E34951 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__Find__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBtmMonsterCatalog_Monster__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c__get_Default_b__8_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c_TypeInfo);
    unk_6E34951 = 1;
  }
  v2 = M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c_TypeInfo;
  v3 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c_TypeInfo;
  }
  v4 = *(__int64 **)(v2 + 184);
  v5 = v4[1];
  if ( v5 == 0 )
  {
    if ( *(_DWORD *)(v2 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = *(__int64 **)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c_TypeInfo + 184LL);
    }
    v6 = *v4;
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBtmMonsterCatalog_Monster__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
      v5,
      v6,
      M_Method_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c__get_Default_b__8_0__,
      0);
    v7 = *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c_TypeInfo + 184LL);
    *(_QWORD *)(v7 + 8) = v5;
    v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 8, v5);
  }
  if ( v3 == 0 )
    goto LABEL_14;
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Find)(
             v3,
             v5,
             M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__Find__);
  if ( result != 0 )
    return result;
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 != 0 )
  {
    if ( *(int *)(v2 + 24) >= 1 )
      JUMPOUT(0x3B01D2C);
    return 0;
  }
  else
  {
LABEL_14:
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Owns(v9);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterCatalog :: public static bool Owns(GrahamVRBtmMonsterCatalog.Monster m)
// RVA 0x2F74CC0-0x2F74D40
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Owns(__int64 a1)
{
  __int64 v3; // x19

  if ( (unk_6E34952 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E34952 = 1;
  }
  if ( a1 == 0 )
    return 0;
  if ( *(_BYTE *)(a1 + 44) != 0 )
    return 1;
  v3 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__Owns(v3, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterCatalog :: public static void add_SelectionChanged(Action value)
// RVA 0x2F74D40-0x2F74DFC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterCatalog__add_SelectionChanged(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E34953 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo);
    unk_6E34953 = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo + 184LL) + 8LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo + 184LL) + 8LL,
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return GrahamVR_BTM_GrahamVRBtmMonsterCatalog__remove_SelectionChanged(v6);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterCatalog :: public static void remove_SelectionChanged(Action value)
// RVA 0x2F74DFC-0x2F74EB8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterCatalog__remove_SelectionChanged(__int64 a1)
{
  __int64 v2; // x20
  _QWORD *v3; // x0
  __int64 result; // x0
  bool v5; // zf
  __int64 v6; // x0

  if ( (unk_6E34954 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo);
    unk_6E34954 = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo + 184LL) + 8LL);
  while ( 1 )
  {
    v3 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 != nullptr && *v3 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(
               *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo + 184LL) + 8LL,
               v3,
               v2);
    v5 = result == v2;
    v2 = result;
    if ( v5 )
      return result;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v3);
  return GrahamVR_BTM_GrahamVRBtmMonsterCatalog__get_SelectedId(v6);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterCatalog :: public static string get_SelectedId()
// RVA 0x2F74EB8-0x2F74FD4
__int64 GrahamVR_BTM_GrahamVRBtmMonsterCatalog__get_SelectedId()
{
  __int64 v0; // x19
  __int64 v1; // x20
  __int64 v2; // x0
  __int64 Default; // x20
  _QWORD *v4; // x8
  __int64 v6; // x0

  if ( (unk_6E34955 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_btm_monster);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34955 = 1;
  }
  v0 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Load();
  v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString)(
         StringLiteral_btm_monster,
         StringLiteral_,
         0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v0, 0) & 1) != 0 )
  {
    if ( v0 == 0 )
      goto LABEL_17;
    v2 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Find(v0, v1);
    if ( v2 != 0 )
    {
      Default = v2;
      if ( (GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Owns(v2) & 1) != 0 )
        goto LABEL_14;
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v0, 0) & 1) == 0 )
    goto LABEL_15;
  if ( v0 != 0 )
  {
    Default = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__get_Default(v0);
    if ( Default != 0 )
    {
LABEL_14:
      v4 = (_QWORD *)(Default + 16);
      return *v4;
    }
LABEL_15:
    v4 = &StringLiteral_;
    return *v4;
  }
LABEL_17:
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Select(v6);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterCatalog :: public static void Select(string id)
// RVA 0x2F74FD4-0x2F750D0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Select(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0

  if ( (unk_6E34956 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_btm_monster);
    unk_6E34956 = 1;
  }
  v2 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Load();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    if ( v2 != 0 )
    {
      result = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Find(v2, a1);
      if ( result != 0 )
      {
        v4 = result;
        result = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Owns(result);
        if ( (result & 1) != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetString)(
            StringLiteral_btm_monster,
            *(_QWORD *)(v4 + 16),
            0);
          v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
          result = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__PublishSelection(v5);
          v6 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_TypeInfo + 184LL) + 8LL);
          if ( v6 != 0 )
            return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v6 + 24))(*(_QWORD *)(v6 + 64), *(_QWORD *)(v6 + 40));
        }
      }
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmMonsterCatalog__PublishSelection(v7);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterCatalog :: public static void PublishSelection()
// RVA 0x2F750D0-0x2F751DC
__int64 GrahamVR_BTM_GrahamVRBtmMonsterCatalog__PublishSelection()
{
  __int64 result; // x0
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 SelectedId; // x0
  __int64 v4; // x0

  if ( (unk_6E34957 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_btmMon);
    unk_6E34957 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v1 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v2, 0);
    SelectedId = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__get_SelectedId();
    if ( v2 != 0 )
    {
      SelectedId = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                     v2,
                     StringLiteral_btmMon,
                     SelectedId,
                     M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
      if ( v1 != 0 )
        JUMPOUT(0x56591B4);
    }
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(SelectedId);
    return GrahamVR_BTM_GrahamVRBtmMonsterCatalog___ctor(v4);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterCatalog :: public void .ctor()
// RVA 0x2F751DC-0x2F75264
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterCatalog___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34958 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__TypeInfo);
    unk_6E34958 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster___ctor__);
  *(_QWORD *)(a1 + 24) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v2);
  JUMPOUT(0x62F4A60);
}


// ===== GrahamVRBtmMonsterCatalog.Monster :: public void .ctor()
// RVA 0x2F75264-0x2F75330
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterCatalog_Monster___ctor(__int64 a1)
{
  __int64 v2; // x1

  if ( (unk_6E34959 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JOYSTICK__LEGS_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NORMAL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_3_5_M_S_WALK);
    unk_6E34959 = 1;
  }
  v2 = StringLiteral_JOYSTICK__LEGS_;
  *(_DWORD *)(a1 + 52) = 1;
  *(_QWORD *)(a1 + 80) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  *(_QWORD *)(a1 + 88) = StringLiteral_NORMAL;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  *(_QWORD *)(a1 + 96) = StringLiteral_NORMAL;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  *(_QWORD *)(a1 + 104) = StringLiteral_3_5_M_S_WALK;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  *(_OWORD *)(a1 + 136) = unk_1131F30;
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmMonsterCatalog.<> :: private static void .cctor()
// RVA 0x2F75330-0x2F75398
void GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3495A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c_TypeInfo);
    unk_6E3495A = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRBtmMonsterCatalog.<> :: public void .ctor()
// RVA 0x2F75398-0x2F753A0
void GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmMonsterCatalog.<> :: internal bool <get_Default>b__8_0(GrahamVRBtmMonsterCatalog.Monster m)
// RVA 0x2F753A0-0x2F753BC
bool __fastcall GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c___get_Default_b__8_0(__int64 a1, __int64 a2)
{
  return a2 != 0 && *(_BYTE *)(a2 + 44) != 0;
}


// ===== GrahamVRBtmMonsterCatalog.<> :: internal bool <Find>b__0(GrahamVRBtmMonsterCatalog.Monster m)
// RVA 0x2F753BC-0x2F753E0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterCatalog___c__DisplayClass6_0___Find_b__0(__int64 a1, __int64 a2)
{
  if ( a2 != 0 )
    JUMPOUT(0x5065E84);
  return 0;
}


