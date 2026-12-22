// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public static void add_PlayerJoinedTeam(Action<Player, PhotonTeam> value)
// RVA 0x56B4AAC-0x56B4B78
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__add_PlayerJoinedTeam(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  bool v7; // zf
  __int64 v8; // x0
  __int64 result; // x0

  if ( (unk_6E3FB09 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Player__PhotonTeam__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo);
    unk_6E3FB09 = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 == 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v4 = M_System_Action_Player__PhotonTeam__TypeInfo;
    v5 = v3;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, M_System_Action_Player__PhotonTeam__TypeInfo);
    if ( v6 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2DBC578)(
               *(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL),
               v6,
               v2);
    v7 = result == v2;
    v2 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v4);
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__remove_PlayerJoinedTeam(v8);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public static void remove_PlayerJoinedTeam(Action<Player, PhotonTeam> value)
// RVA 0x56B4B78-0x56B4C44
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__remove_PlayerJoinedTeam(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  bool v7; // zf
  __int64 v8; // x0
  __int64 result; // x0

  if ( (unk_6E3FB0A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Player__PhotonTeam__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo);
    unk_6E3FB0A = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 == 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v4 = M_System_Action_Player__PhotonTeam__TypeInfo;
    v5 = v3;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, M_System_Action_Player__PhotonTeam__TypeInfo);
    if ( v6 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2DBC578)(
               *(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL),
               v6,
               v2);
    v7 = result == v2;
    v2 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v4);
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__add_PlayerLeftTeam(v8);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public static void add_PlayerLeftTeam(Action<Player, PhotonTeam> value)
// RVA 0x56B4C44-0x56B4D14
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__add_PlayerLeftTeam(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  bool v7; // zf
  __int64 v8; // x0
  __int64 result; // x0

  if ( (unk_6E3FB0B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Player__PhotonTeam__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo);
    unk_6E3FB0B = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 8LL);
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 == 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v4 = M_System_Action_Player__PhotonTeam__TypeInfo;
    v5 = v3;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, M_System_Action_Player__PhotonTeam__TypeInfo);
    if ( v6 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(
               *(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 8LL,
               v6,
               v2);
    v7 = result == v2;
    v2 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v4);
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__remove_PlayerLeftTeam(v8);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public static void remove_PlayerLeftTeam(Action<Player, PhotonTeam> value)
// RVA 0x56B4D14-0x56B4DE4
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__remove_PlayerLeftTeam(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  bool v7; // zf
  __int64 v8; // x0
  __int64 result; // x0

  if ( (unk_6E3FB0C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Player__PhotonTeam__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo);
    unk_6E3FB0C = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 8LL);
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 == 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v4 = M_System_Action_Player__PhotonTeam__TypeInfo;
    v5 = v3;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, M_System_Action_Player__PhotonTeam__TypeInfo);
    if ( v6 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(
               *(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 8LL,
               v6,
               v2);
    v7 = result == v2;
    v2 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v4);
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance(v8);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public static PhotonTeamsManager get_Instance()
// RVA 0x56B4DE4-0x56B4F70
__int64 Photon_Pun_UtilityScripts_PhotonTeamsManager__get_Instance()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v8; // x0

  if ( (unk_6E3FB0D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_PhotonTeamsManager___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_PhotonTeamsManager___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonTeamsManager);
    unk_6E3FB0D = 1;
  }
  v0 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 16LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0) & 1) == 0 )
    return *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 16LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_PhotonTeamsManager___);
  v2 = *(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 16) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 16, v1);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
          *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 16LL),
          0,
          0)
      & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject___ctor_0)(v3, 0);
    if ( v3 == 0 )
      goto LABEL_14;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
      v3,
      StringLiteral_PhotonTeamsManager,
      0);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v3,
           M_Method_UnityEngine_GameObject_AddComponent_PhotonTeamsManager___);
    v6 = *(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL);
    *(_QWORD *)(v6 + 16) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 16, v5);
  }
  v4 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 16LL);
  if ( v4 != 0 )
  {
    Photon_Pun_UtilityScripts_PhotonTeamsManager__Init(v4);
    return *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 16LL);
  }
LABEL_14:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__Init(v8);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Init()
// RVA 0x56B4F70-0x56B526C
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__Init(_QWORD *a1)
{
  __int64 v2; // x8
  unsigned int v3; // w20
  __int64 v4; // x21
  __int64 v5; // x8
  unsigned int v6; // w21
  __int64 v7; // x22
  __int64 v8; // x8
  unsigned int v9; // w21
  __int64 v10; // x22
  __int64 result; // x0
  unsigned int v12; // w21
  __int64 v13; // x22
  __int64 v14; // x0
  unsigned int v15; // w23
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x23
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x0
  unsigned int v25; // w23
  __int64 v26; // x24

  if ( (unk_6E3FB11 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__PhotonTeam___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__PhotonTeam___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__PhotonTeam__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__PhotonTeam__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__PhotonTeam__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__HashSet_Player___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__PhotonTeam__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_Player__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonTeam__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonTeam__get_Item__);
    unk_6E3FB11 = 1;
  }
  v2 = a1[4];
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = *(_DWORD *)(v2 + 24);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__PhotonTeam__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor_0)(
    v4,
    v3,
    M_Method_System_Collections_Generic_Dictionary_byte__PhotonTeam___ctor__);
  a1[5] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v4);
  v5 = a1[4];
  if ( v5 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v6 = *(_DWORD *)(v5 + 24);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__PhotonTeam__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor_0)(
    v7,
    v6,
    M_Method_System_Collections_Generic_Dictionary_string__PhotonTeam___ctor__);
  a1[6] = v7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v7);
  v8 = a1[4];
  if ( v8 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v9 = *(_DWORD *)(v8 + 24);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__HashSet_Player___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor_0)(
    v10,
    v9,
    M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player____ctor__);
  a1[7] = v10;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v10);
  result = a1[4];
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v12 = 0;
  while ( (signed int)v12 < *(_DWORD *)(result + 24) )
  {
    v13 = a1[5];
    v14 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( v14 != 0 && a1[4] != 0 )
    {
      v15 = *(unsigned __int8 *)(v14 + 24);
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              a1[4],
              v12,
              M_Method_System_Collections_Generic_List_PhotonTeam__get_Item__);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v13,
          v15,
          v16,
          M_Method_System_Collections_Generic_Dictionary_byte__PhotonTeam__set_Item__);
        v17 = a1[4];
        if ( v17 != 0 )
        {
          v18 = a1[6];
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v17,
                  v12,
                  M_Method_System_Collections_Generic_List_PhotonTeam__get_Item__);
          if ( v19 != 0 && a1[4] != 0 )
          {
            v20 = *(_QWORD *)(v19 + 16);
            v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                    a1[4],
                    v12,
                    M_Method_System_Collections_Generic_List_PhotonTeam__get_Item__);
            if ( v18 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                v18,
                v20,
                v21,
                M_Method_System_Collections_Generic_Dictionary_string__PhotonTeam__set_Item__);
              v22 = a1[4];
              if ( v22 != 0 )
              {
                v23 = a1[7];
                v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                        v22,
                        v12,
                        M_Method_System_Collections_Generic_List_PhotonTeam__get_Item__);
                if ( v24 != 0 )
                {
                  v25 = *(unsigned __int8 *)(v24 + 24);
                  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_HashSet_Player__TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object____ctor)(
                    v26,
                    M_Method_System_Collections_Generic_HashSet_Player___ctor__);
                  if ( v23 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
                      v23,
                      v25,
                      v26,
                      M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___set_Item__);
                    result = a1[4];
                    ++v12;
                    if ( result != 0 )
                      continue;
                  }
                }
              }
            }
          }
        }
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Awake()
// RVA 0x56B526C-0x56B534C
void __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__Awake(_QWORD *a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FB0E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo);
    unk_6E3FB0E = 1;
  }
  v2 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 16LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0
    && *(_QWORD **)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 16LL) != a1 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F80BC);
  }
  Photon_Pun_UtilityScripts_PhotonTeamsManager__Init(a1);
  *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 16LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void OnEnable()
// RVA 0x56B534C-0x56B53A4
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__OnEnable(__int64 a1)
{
  if ( (unk_6E3FB0F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB0F = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__AddCallbackTarget(a1, 0);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void OnDisable()
// RVA 0x56B53A4-0x56B5404
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__OnDisable(__int64 a1)
{
  if ( (unk_6E3FB10 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB10 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__RemoveCallbackTarget(a1, 0);
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__ClearTeams(a1);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void ClearTeams()
// RVA 0x56B5404-0x56B55A4
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__ClearTeams(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w1
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0

  v14 = (_QWORD *)&unk_6E3F000;
  if ( (unk_6E3FB16 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_byte__HashSet_Player___GetEnumerator__);
    unk_6E3FB16 = 1;
  }
  v16 = *(_QWORD *)(a1 + 56);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Keys)(
            v16,
            M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Keys__);
    if ( v16 != 0 )
    {
      v14 = &M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_byte__object___GetEnumerator)(
        &a12,
        v16,
        M_Method_System_Collections_Generic_Dictionary_KeyCollection_byte__HashSet_Player___GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___Dispose__);
        if ( *(_QWORD *)(a1 + 56) == 0 )
          break;
        v17 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_byte__object___get_Item)();
        if ( v17 == 0 )
          goto LABEL_13;
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_object___Clear)(
          v17,
          M_Method_System_Collections_Generic_HashSet_Player__Clear__);
      }
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_13:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
    }
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v20 = v19;
  if ( v21 != 1 )
    goto LABEL_17;
  v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
  a10 = v22;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose)(
             a11,
             *v14);
  if ( v22 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_17:
    ((void (__fastcall *)(__int64 *))unk_2CF2C38)(&a10);
    v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
    return Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnJoinedRoom(v24);
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IMatchmakingCallbacks.OnJoinedRoom()
// RVA 0x56B55A4-0x56B55A8
// attributes: thunk
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnJoinedRoom(
        __int64 a1)
{
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(a1);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void UpdateTeams()
// RVA 0x56B55A8-0x56B56C8
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned __int64 i; // x24
  __int64 result; // x0
  __int64 PlayerList; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x20
  __int64 PhotonTeam; // x0
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3FB15 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FB15 = 1;
  }
  Photon_Pun_UtilityScripts_PhotonTeamsManager__ClearTeams(a1, a2, a3, a4, a5, a6, a7, a8);
  for ( i = 0; ; ++i )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Photon_Pun_PhotonNetwork__get_PlayerList(0);
    if ( result == 0 )
      break;
    if ( (__int64)i >= *(int *)(result + 24) )
      return result;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    PlayerList = Photon_Pun_PhotonNetwork__get_PlayerList(0);
    if ( PlayerList == 0 )
      break;
    if ( i >= *(unsigned int *)(PlayerList + 24) )
      goto LABEL_19;
    v19 = *(_QWORD *)(PlayerList + 8 * i + 32);
    PhotonTeam = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(v19, v12, v13, v14, v15, v16, v17, v18);
    if ( PhotonTeam != 0 )
    {
      if ( *(_QWORD *)(a1 + 56) == 0 )
        break;
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
              *(_QWORD *)(a1 + 56),
              *(unsigned __int8 *)(PhotonTeam + 24),
              M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Item__);
      if ( v21 == 0 )
        break;
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
        v21,
        v19,
        M_Method_System_Collections_Generic_HashSet_Player__Add__);
    }
  }
  PlayerList = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_19:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(PlayerList);
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnLeftRoom(v22);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IMatchmakingCallbacks.OnLeftRoom()
// RVA 0x56B56C8-0x56B56CC
// attributes: thunk
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnLeftRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__ClearTeams(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IInRoomCallbacks.OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x56B56CC-0x56B5DBC
// local variable allocation has failed, the output may be wrong!
__int64 Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerPropertiesUpdate(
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
  _QWORD *v16; // x23
  __int64 result; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x0
  unsigned __int8 *v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x24
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x22
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x1
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x22
  int v53; // w1
  __int64 v54; // x22
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF
  __va_list_tag *v58; // [xsp+10h] [xbp+10h]
  void *v59; // [xsp+18h] [xbp+18h]
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  if ( (unk_6E3FB12 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__PhotonTeam__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_byte__HashSet_Player___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unexpected_situation_while_setting_team__0__for_player__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__pt);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unexpected__custom_property_key__0__should_have_of_type_byte);
    unk_6E3FB12 = 1;
  }
  va_start(va, a16);
  if ( a3 == 0 )
    goto LABEL_66;
  v16 = &StringLiteral__pt;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
             a3,
             StringLiteral__pt,
             &va[0].__gr_offs,
             M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
  if ( (result & 1) == 0 )
    return result;
  if ( *(_QWORD *)&va[0].__gr_offs == 0 )
  {
    v24 = *(_QWORD *)(a1 + 56);
    if ( v24 != 0 )
    {
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Keys)(
              v24,
              M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Keys__);
      if ( v25 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_byte__object___GetEnumerator)(
          &v57,
          v25,
          M_Method_System_Collections_Generic_Dictionary_KeyCollection_byte__HashSet_Player___GetEnumerator__);
        *(_OWORD *)&va[0].__stack = *(_OWORD *)&v57;
        va[0].__vr_top = v59;
        v57 = 0;
        v58 = va;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___MoveNext)(
                  va,
                  M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___MoveNext__)
              & 1) == 0 )
            return ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose)(
                     va,
                     M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___Dispose__);
          if ( *(_QWORD *)(a1 + 56) == 0 )
            break;
          LODWORD(a3) = LOBYTE(va[0].__vr_top);
          v26 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_byte__object___get_Item)();
          if ( v26 == 0 )
            goto LABEL_65;
          if ( (((__int64 (*)(void))System_Collections_Generic_HashSet_object___Remove)() & 1) != 0 )
          {
            v27 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 8LL);
            if ( v27 != 0 )
            {
              v28 = *(_QWORD *)(a1 + 40);
              if ( v28 == 0 )
                goto LABEL_71;
              v29 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_byte__object___get_Item)();
              (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v27 + 24))(
                *(_QWORD *)(v27 + 64),
                a2,
                v29,
                *(_QWORD *)(v27 + 40));
            }
            return ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose)(
                     va,
                     M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___Dispose__);
          }
        }
        v26 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_65:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v26);
      }
    }
    goto LABEL_66;
  }
  if ( **(_QWORD **)&va[0].__gr_offs == unk_6E4F620 )
  {
    v30 = (unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
    if ( *(_QWORD *)(a1 + 56) != 0 )
    {
      LODWORD(a3) = *v30;
      v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Keys)(
              *(_QWORD *)(a1 + 56),
              M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Keys__);
      if ( v31 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_byte__object___GetEnumerator)(
          &v57,
          v31,
          M_Method_System_Collections_Generic_Dictionary_KeyCollection_byte__HashSet_Player___GetEnumerator__);
        *(_OWORD *)&va[0].__stack = *(_OWORD *)&v57;
        v16 = &M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Item__;
        va[0].__vr_top = v59;
        v57 = 0;
        v58 = va;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___MoveNext)(
                  va,
                  M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___MoveNext__)
              & 1) == 0 )
            goto LABEL_46;
          if ( LOBYTE(va[0].__vr_top) != (_DWORD)a3 )
          {
            v32 = *(_QWORD *)(a1 + 56);
            if ( v32 == 0 )
              goto LABEL_67;
            v33 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_byte__object___get_Item)();
            if ( v33 == 0 )
              goto LABEL_68;
            if ( (((__int64 (*)(void))System_Collections_Generic_HashSet_object___Remove)() & 1) != 0 )
              break;
          }
        }
        v34 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL) + 8LL);
        if ( v34 != 0 )
        {
          v35 = *(_QWORD *)(a1 + 40);
          if ( v35 == 0 )
            goto LABEL_72;
          v36 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_byte__object___get_Item)();
          (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v34 + 24))(
            *(_QWORD *)(v34 + 64),
            a2,
            v36,
            *(_QWORD *)(v34 + 40));
        }
LABEL_46:
        ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose)(
          va,
          M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___Dispose__);
        goto LABEL_47;
      }
    }
    goto LABEL_66;
  }
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  if ( v21 == 0 )
    goto LABEL_66;
  a1 = v21;
  if ( StringLiteral__pt != 0 )
  {
    v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(StringLiteral__pt, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v22 == 0 )
      goto LABEL_70;
  }
  if ( *(_DWORD *)(a1 + 24) == 0 )
    goto LABEL_69;
  *(_QWORD *)(a1 + 32) = StringLiteral__pt;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  a3 = *(_QWORD *)&va[0].__gr_offs;
  if ( *(_QWORD *)&va[0].__gr_offs != 0 )
  {
    v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)&va[0].__gr_offs,
            *(_QWORD *)(*(_QWORD *)a1 + 64LL));
    if ( v22 == 0 )
      goto LABEL_70;
  }
  if ( (*(_DWORD *)(a1 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_69;
  *(_QWORD *)(a1 + 40) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, a3);
  if ( *(_QWORD *)&va[0].__gr_offs == 0 )
  {
LABEL_66:
    v32 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_67:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_68:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v33);
    goto LABEL_69;
  }
  v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Object__GetType)(*(_QWORD *)&va[0].__gr_offs, 0);
  a3 = v23;
  if ( v23 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)a1 + 64LL));
    if ( v22 == 0 )
      goto LABEL_70;
  }
  if ( *(_DWORD *)(a1 + 24) > 2u )
  {
    *(_QWORD *)(a1 + 48) = a3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, a3);
    if ( a2 != 0 )
    {
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)a1 + 64LL));
      if ( v22 == 0 )
        goto LABEL_70;
    }
    if ( (*(_DWORD *)(a1 + 24) & 0xFFFFFFFC) != 0 )
    {
      *(_QWORD *)(a1 + 56) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, a2);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(
               StringLiteral_Unexpected__custom_property_key__0__should_have_of_type_byte,
               a1,
               0);
    }
  }
LABEL_69:
  while ( 2 )
  {
    v22 = ((__int64 (*)(void))unk_2D83BE8)();
    while ( 1 )
    {
LABEL_70:
      v50 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v50, 0);
LABEL_71:
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_72:
      v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
      v52 = v51;
      if ( v53 != 1 )
        goto LABEL_75;
      v54 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v51);
      v57 = v54;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose)(
        v58,
        M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__HashSet_Player___Dispose__);
      if ( v54 != 0 )
      {
        v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v54);
LABEL_75:
        ((void (__fastcall *)(__int64 *))unk_2CF2C38)(&v57);
        v55 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v52);
        v56 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v55);
        return Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerLeftRoom(v56);
      }
LABEL_47:
      v37 = *(_QWORD *)(a1 + 40);
      if ( v37 == 0 )
        goto LABEL_66;
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
              v37,
              (unsigned int)a3,
              M_Method_System_Collections_Generic_Dictionary_byte__PhotonTeam__get_Item__);
      if ( *(_QWORD *)(a1 + 56) == 0 )
        goto LABEL_66;
      v39 = v38;
      v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
              *(_QWORD *)(a1 + 56),
              (unsigned int)a3,
              *v16);
      if ( v40 == 0 )
        goto LABEL_66;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                 v40,
                 a2,
                 M_Method_System_Collections_Generic_HashSet_Player__Add__);
      if ( (result & 1) != 0 )
        goto LABEL_61;
      v41 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      if ( v41 == 0 )
        goto LABEL_66;
      a3 = v41;
      if ( v39 != 0 )
      {
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v39, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
        if ( v22 == 0 )
          continue;
      }
      if ( *(_DWORD *)(a3 + 24) == 0 )
        goto LABEL_69;
      *(_QWORD *)(a3 + 32) = v39;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a3 + 32, v39);
      if ( a2 == 0 )
        break;
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)a3 + 64LL));
      if ( v22 != 0 )
        break;
    }
    if ( (*(_DWORD *)(a3 + 24) & 0xFFFFFFFE) == 0 )
      continue;
    break;
  }
  *(_QWORD *)(a3 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a3 + 40, a2);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarningFormat)(
    StringLiteral_Unexpected_situation_while_setting_team__0__for_player__1___,
    a3,
    0);
  result = Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(a1, v42, v43, v44, v45, v46, v47, v48);
LABEL_61:
  v49 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PhotonTeamsManager_TypeInfo + 184LL);
  if ( v49 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(v49 + 24))(
             *(_QWORD *)(v49 + 64),
             a2,
             v39,
             *(_QWORD *)(v49 + 40));
  return result;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IInRoomCallbacks.OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x56B5DBC-0x56B5F54
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerLeftRoom(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x19
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7

  v9 = result;
  if ( (unk_6E3FB13 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unexpected_situation_while_removing_player__0__who_left_from);
    unk_6E3FB13 = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 48) != 0 )
      return result;
    result = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(a2, a2, a3, a4, a5, a6, a7, a8);
    if ( result == 0 )
      return result;
    v10 = result;
    v11 = *(_QWORD *)(v9 + 56);
    if ( v11 != 0 )
    {
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
              v11,
              *(unsigned __int8 *)(v10 + 24),
              M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Item__);
      if ( v12 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Remove)(
                   v12,
                   a2,
                   M_Method_System_Collections_Generic_HashSet_Player__Remove__);
        if ( (result & 1) != 0 )
          return result;
        v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
        if ( v13 != 0 )
        {
          v14 = v13;
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
          if ( v15 == 0 )
            goto LABEL_19;
          if ( *(_DWORD *)(v14 + 24) == 0 )
          {
LABEL_20:
            v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
            return Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(v24, v25, v26, v27, v28, v29, v30, v31);
          }
          *(_QWORD *)(v14 + 32) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, a2);
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v10, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
          if ( v15 == 0 )
          {
LABEL_19:
            v23 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
            v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v23, 0);
            goto LABEL_20;
          }
          if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_20;
          *(_QWORD *)(v14 + 40) = v10;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 40, v10);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarningFormat)(
            StringLiteral_Unexpected_situation_while_removing_player__0__who_left_from,
            v14,
            0);
          return Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(v9, v16, v17, v18, v19, v20, v21, v22);
        }
      }
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_19;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IInRoomCallbacks.OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x56B603C-0x56B6370
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnPlayerEnteredRoom(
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
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  __int64 result; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x22
  int v33; // w1
  __int64 v34; // x22
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x2

  if ( (unk_6E3FB14 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__PhotonTeam__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__PhotonTeam__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__PhotonTeam__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__PhotonTeam__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_KeyCollection_byte__PhotonTeam__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unexpected_situation_while_adding_player__0__who_joined_to_t);
    unk_6E3FB14 = 1;
  }
  a13 = 0u;
  a14 = 0;
  result = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(a2, a2, a3, a4, a5, a6, a7, a8);
  if ( result != 0 )
  {
    v18 = result;
    v19 = *(_QWORD *)(a1 + 56);
    if ( v19 == 0 )
      goto LABEL_30;
    v14 = &M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Item__;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
            v19,
            *(unsigned __int8 *)(v18 + 24),
            M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___get_Item__);
    if ( v19 == 0 )
      goto LABEL_30;
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
               v19,
               a2,
               M_Method_System_Collections_Generic_HashSet_Player__Contains__);
    if ( (result & 1) == 0 )
    {
      v19 = *(_QWORD *)(a1 + 40);
      if ( v19 == 0 )
        goto LABEL_30;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Keys)(
              v19,
              M_Method_System_Collections_Generic_Dictionary_byte__PhotonTeam__get_Keys__);
      if ( v19 == 0 )
        goto LABEL_30;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_byte__object___GetEnumerator)(
        &a10,
        v19,
        M_Method_System_Collections_Generic_Dictionary_KeyCollection_byte__PhotonTeam__GetEnumerator__);
      a13 = *(_OWORD *)&a10;
      a14 = a12;
      a10 = 0;
      a11 = &a13;
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__PhotonTeam__MoveNext__)
            & 1) == 0 )
          break;
        if ( *(_QWORD *)(a1 + 56) == 0 )
        {
          v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_29:
          v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
          goto LABEL_30;
        }
        v20 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_byte__object___get_Item)();
        if ( v20 == 0 )
          goto LABEL_29;
      }
      while ( (((__int64 (*)(void))System_Collections_Generic_HashSet_object___Remove)() & 1) == 0 );
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose)(
        &a13,
        M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__PhotonTeam__Dispose__);
      while ( 1 )
      {
        v19 = *(_QWORD *)(a1 + 56);
        if ( v19 == 0 )
          break;
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Item)(
                v19,
                *(unsigned __int8 *)(v18 + 24),
                *v14);
        if ( v19 == 0 )
          break;
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Add)(
                   v19,
                   a2,
                   M_Method_System_Collections_Generic_HashSet_Player__Add__);
        if ( (result & 1) != 0 )
          return result;
        v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
        if ( v19 == 0 )
          break;
        v21 = v19;
        if ( a2 != 0 )
        {
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
          if ( v22 == 0 )
            goto LABEL_32;
        }
        if ( *(_DWORD *)(v21 + 24) == 0 )
          goto LABEL_31;
        *(_QWORD *)(v21 + 32) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, a2);
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
        if ( v22 != 0 )
        {
          if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) != 0 )
          {
            *(_QWORD *)(v21 + 40) = v18;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v18);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarningFormat)(
              StringLiteral_Unexpected_situation_while_adding_player__0__who_joined_to_t,
              v21,
              0);
            return Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(a1, v23, v24, v25, v26, v27, v28, v29);
          }
          goto LABEL_31;
        }
LABEL_32:
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v30, 0);
        v32 = v31;
        if ( v33 != 1 )
          goto LABEL_35;
        v34 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
        a10 = v34;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__object___Dispose)(
          a11,
          M_Method_System_Collections_Generic_Dictionary_KeyCollection_Enumerator_byte__PhotonTeam__Dispose__);
        if ( v34 != 0 )
        {
          v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v34);
LABEL_35:
          ((void (__fastcall *)(__int64 *))unk_2CF2C68)(&a10);
          v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v32);
          v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
          return Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByCode(v36, v37, v38);
        }
      }
LABEL_30:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_31:
      v22 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_32;
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public bool TryGetTeamByCode(byte code, out PhotonTeam team)
// RVA 0x56B6370-0x56B63D8
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByCode(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2

  if ( (unk_6E3FB17 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__PhotonTeam__TryGetValue__);
    unk_6E3FB17 = 1;
  }
  if ( *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x47205E0);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByName(v2, v3, v4);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public bool TryGetTeamByName(string teamName, out PhotonTeam team)
// RVA 0x56B63D8-0x56B6440
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByName(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3FB18 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__PhotonTeam__TryGetValue__);
    unk_6E3FB18 = 1;
  }
  if ( *(_QWORD *)(a1 + 48) != 0 )
    JUMPOUT(0x48AADC4);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__GetAvailableTeams(v2);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public PhotonTeam[] GetAvailableTeams()
// RVA 0x56B6440-0x56B6498
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__GetAvailableTeams(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E3FB19 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonTeam__ToArray__);
    unk_6E3FB19 = 1;
  }
  result = *(_QWORD *)(a1 + 32);
  if ( result != 0 )
    JUMPOUT(0x3B0396C);
  return result;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public bool TryGetTeamMembers(byte code, out Player[] members)
// RVA 0x56B6498-0x56B66C0
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers(
        __int64 a1,
        unsigned int a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v19; // x0
  __int64 v20; // x0
  unsigned int v21; // w22
  __int64 v22; // x0
  _DWORD *v23; // x24
  __int64 v24; // x21
  _DWORD *v25; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x20
  int v30; // w1
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E3FB1A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Player__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Player__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Player__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Player___TypeInfo);
    unk_6E3FB1A = 1;
  }
  a16 = 0;
  a12 = 0;
  a13 = 0;
  a14 = 0;
  *a3 = 0;
  ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(a3, 0);
  v19 = *(_QWORD *)(a1 + 56);
  if ( v19 != 0 )
  {
    LOBYTE(a2) = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_byte__object___TryGetValue)(
                   v19,
                   a2,
                   &a16,
                   M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___TryGetValue__);
    if ( (a2 & 1) == 0 )
      return a2 & 1;
    if ( a16 != 0 )
    {
      v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_Photon_Realtime_Player___TypeInfo,
              *(unsigned int *)(a16 + 32));
      *a3 = v20;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a3, v20);
      if ( a16 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_HashSet_object___GetEnumerator)(
          &a12,
          a16,
          M_Method_System_Collections_Generic_HashSet_Player__GetEnumerator__);
        v21 = 0;
        a10 = 0;
        a11 = &a12;
        while ( 1 )
        {
          v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___MoveNext)(
                  &a12,
                  M_Method_System_Collections_Generic_HashSet_Enumerator_Player__MoveNext__);
          if ( (v22 & 1) == 0 )
          {
            ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
              &a12,
              M_Method_System_Collections_Generic_HashSet_Enumerator_Player__Dispose__);
            return a2 & 1;
          }
          v23 = (_DWORD *)*a3;
          if ( *a3 == 0 )
            break;
          v24 = a14;
          if ( a14 != 0 )
          {
            v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a14, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
            if ( v22 == 0 )
              goto LABEL_18;
          }
          if ( v21 >= v23[6] )
            goto LABEL_17;
          v25 = &v23[2 * v21];
          *((_QWORD *)v25 + 4) = v24;
          ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v25 + 8, v24);
          ++v21;
        }
        v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
LABEL_18:
        v27 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
        ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v27, 0);
      }
    }
  }
  v28 = ((__int64 (*)(void))unk_2D83BE0)();
  v29 = v28;
  if ( v30 == 1 )
  {
    v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    a10 = v31;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_HashSet_Enumerator_Player__Dispose__);
    if ( v31 != 0 )
    {
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
      goto LABEL_22;
    }
    return a2 & 1;
  }
LABEL_22:
  ((void (__fastcall *)(__int64 *))unk_2CF2C98)(&a10);
  v32 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
  v33 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v32);
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers_0(v33);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public bool TryGetTeamMembers(string teamName, out Player[] members)
// RVA 0x56B66C0-0x56B6738
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers_0(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v4; // x0

  *a3 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a3, 0);
  if ( (Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByName(a1) & 1) == 0 )
    return 0;
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers_1(v4);
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public bool TryGetTeamMembers(PhotonTeam team, out Player[] members)
// RVA 0x56B6738-0x56B6788
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers_1(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7

  *a3 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a3, 0);
  if ( a2 != 0 )
    return Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMembers(
             a1,
             *(unsigned __int8 *)(a2 + 24),
             (__int64)a3,
             v6,
             v7,
             v8,
             v9,
             v10);
  else
    return 0;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public bool TryGetTeamMatesOfPlayer(Player player, out Player[] teamMates)
// RVA 0x56B6788-0x56B6B10
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamMatesOfPlayer(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 result; // x0
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x23
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  __int64 v40; // x0
  unsigned int v41; // w22
  __int64 v42; // x21
  __int64 v43; // x0
  _DWORD *v44; // x24
  __int64 v45; // x0
  _DWORD *v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x19
  int v51; // w1
  __int64 v52; // x19
  __int64 v53; // x0
  __int64 v54; // x0

  if ( (unk_6E3FB1B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Player__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Player__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Enumerator_Player__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Player___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unexpected_situation_while_getting_team_mates_of_player__0__);
    unk_6E3FB1B = 1;
  }
  a17 = 0;
  a13 = 0u;
  a14 = 0;
  *a3 = 0;
  ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(a3, 0);
  if ( a2 != 0 )
  {
    result = Photon_Pun_UtilityScripts_PhotonTeamExtensions__GetPhotonTeam(a2, v20, v21, v22, v23, v24, v25, v26);
    if ( result == 0 )
      return result;
    v28 = result;
    v29 = *(_QWORD *)(a1 + 56);
    if ( v29 == 0 )
      goto LABEL_32;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_byte__object___TryGetValue)(
            v29,
            *(unsigned __int8 *)(v28 + 24),
            &a17,
            M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___TryGetValue__)
        & 1) != 0 )
    {
      if ( a17 == 0 )
        goto LABEL_32;
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_HashSet_object___Contains)(
              a17,
              a2,
              M_Method_System_Collections_Generic_HashSet_Player__Contains__)
          & 1) != 0 )
        goto LABEL_17;
      v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      if ( v30 == 0 )
      {
LABEL_32:
        v32 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_33;
      }
      v31 = v30;
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
      if ( v32 == 0 )
        goto LABEL_33;
      if ( *(_DWORD *)(v31 + 24) == 0 )
        goto LABEL_34;
      *(_QWORD *)(v31 + 32) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 32, a2);
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v31 + 64LL));
      if ( v32 == 0 )
      {
LABEL_33:
        v47 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v32);
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v47, 0);
        goto LABEL_34;
      }
      if ( (*(_DWORD *)(v31 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v31 + 40) = v28;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 40, v28);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarningFormat)(
          StringLiteral_Unexpected_situation_while_getting_team_mates_of_player__0__,
          v31,
          0);
        Photon_Pun_UtilityScripts_PhotonTeamsManager__UpdateTeams(a1, v33, v34, v35, v36, v37, v38, v39);
LABEL_17:
        if ( a17 != 0 )
        {
          v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                  M_Photon_Realtime_Player___TypeInfo,
                  (unsigned int)(*(_DWORD *)(a17 + 32) - 1));
          *a3 = v40;
          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a3, v40);
          if ( a17 != 0 )
          {
            ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_HashSet_object___GetEnumerator)(
              &a10,
              a17,
              M_Method_System_Collections_Generic_HashSet_Player__GetEnumerator__);
            v41 = 0;
            a13 = *(_OWORD *)&a10;
            a14 = a12;
            a10 = 0;
            a11 = &a13;
            while ( 1 )
            {
              if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___MoveNext)(
                      &a13,
                      M_Method_System_Collections_Generic_HashSet_Enumerator_Player__MoveNext__)
                  & 1) == 0 )
              {
                ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
                  &a13,
                  M_Method_System_Collections_Generic_HashSet_Enumerator_Player__Dispose__);
                return 1;
              }
              v42 = a14;
              if ( a14 == 0 )
                break;
              v43 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a14 + 312LL))(
                      a14,
                      a2,
                      *(_QWORD *)(*(_QWORD *)a14 + 320LL));
              if ( (v43 & 1) == 0 )
              {
                v44 = (_DWORD *)*a3;
                if ( *a3 == 0 )
                  goto LABEL_37;
                v45 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v44 + 64LL));
                if ( v45 == 0 )
                  goto LABEL_36;
                if ( v41 >= v44[6] )
                  goto LABEL_35;
                v46 = &v44[2 * v41];
                *((_QWORD *)v46 + 4) = v42;
                ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v46 + 8, v42);
                ++v41;
              }
            }
            ((void (*)(void))unk_2D83BE0)();
          }
        }
        goto LABEL_32;
      }
LABEL_34:
      v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32);
LABEL_35:
      v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v45);
LABEL_36:
      v48 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v45);
      v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v48, 0);
LABEL_37:
      v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
      v50 = v49;
      if ( v51 != 1 )
        goto LABEL_40;
      v52 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v49);
      a10 = v52;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_HashSet_Enumerator_object___Dispose)(
        a11,
        M_Method_System_Collections_Generic_HashSet_Enumerator_Player__Dispose__);
      if ( v52 != 0 )
      {
        v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v52);
LABEL_40:
        ((void (__fastcall *)(__int64 *))unk_2CF2C98)(&a10);
        v53 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v50);
        v54 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v53);
        return Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount(v54);
      }
      return 1;
    }
  }
  return 0;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public int GetTeamMembersCount(byte code)
// RVA 0x56B6B10-0x56B6B4C
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount(__int64 a1)
{
  if ( (Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByCode(a1) & 1) != 0 )
    return Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount_1(a1, 0);
  else
    return 0;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public int GetTeamMembersCount(PhotonTeam team)
// RVA 0x56B6B4C-0x56B6BE0
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount_1(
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
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (unk_6E3FB1C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___TryGetValue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_Player__get_Count__);
    unk_6E3FB1C = 1;
  }
  a10 = 0;
  if ( a2 != 0 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    if ( v12 == 0 )
    {
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount_0(v14);
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_byte__object___TryGetValue)(
            v12,
            *(unsigned __int8 *)(a2 + 24),
            &a10,
            M_Method_System_Collections_Generic_Dictionary_byte__HashSet_Player___TryGetValue__)
        & 1) != 0
      && a10 != 0 )
    {
      return *(unsigned int *)(a10 + 32);
    }
  }
  return 0;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public int GetTeamMembersCount(string name)
// RVA 0x56B6BE0-0x56B6C1C
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount_0(__int64 a1)
{
  __int64 v2; // x2
  __int64 v3; // x3
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7

  if ( (Photon_Pun_UtilityScripts_PhotonTeamsManager__TryGetTeamByName(a1) & 1) != 0 )
    return Photon_Pun_UtilityScripts_PhotonTeamsManager__GetTeamMembersCount_1(a1, 0, v2, v3, v4, v5, v6, v7);
  else
    return 0;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IMatchmakingCallbacks.OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x56B6C1C-0x56B6C20
void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnFriendListUpdate()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IMatchmakingCallbacks.OnCreatedRoom()
// RVA 0x56B6C20-0x56B6C24
void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnCreatedRoom()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IMatchmakingCallbacks.OnCreateRoomFailed(short returnCode, string message)
// RVA 0x56B6C24-0x56B6C28
void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnCreateRoomFailed()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IMatchmakingCallbacks.OnJoinRoomFailed(short returnCode, string message)
// RVA 0x56B6C28-0x56B6C2C
void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnJoinRoomFailed()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IMatchmakingCallbacks.OnJoinRandomFailed(short returnCode, string message)
// RVA 0x56B6C2C-0x56B6C30
void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IMatchmakingCallbacks_OnJoinRandomFailed()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IInRoomCallbacks.OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x56B6C30-0x56B6C34
void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnRoomPropertiesUpdate()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: private void Photon.Realtime.IInRoomCallbacks.OnMasterClientSwitched(Player newMasterClient)
// RVA 0x56B6C34-0x56B6C38
void Photon_Pun_UtilityScripts_PhotonTeamsManager__Photon_Realtime_IInRoomCallbacks_OnMasterClientSwitched()
{
  ;
}


// ===== Photon.Pun.UtilityScripts.PhotonTeamsManager :: public void .ctor()
// RVA 0x56B6C38-0x56B6E40
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonTeamsManager___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x0
  __int64 v9; // x21
  int v10; // w10
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x10
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7

  if ( (unk_6E3FB1D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonTeam__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_PhotonTeam___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_PhotonTeam__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PhotonTeam_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Red);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blue);
    unk_6E3FB1D = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_PhotonTeam__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_PhotonTeam___ctor__);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_PhotonTeam_TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v3, 0);
  if ( v3 != 0 )
  {
    *(_QWORD *)(v3 + 16) = StringLiteral_Blue;
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v3 + 16);
    *(_BYTE *)(v3 + 24) = 1;
    if ( v2 != 0 )
    {
      v5 = *(_QWORD *)(v2 + 16);
      v6 = M_Method_System_Collections_Generic_List_PhotonTeam__Add__;
      ++*(_DWORD *)(v2 + 28);
      if ( v5 != 0 )
      {
        v7 = *(int *)(v2 + 24);
        if ( (unsigned int)v7 >= *(_DWORD *)(v5 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v2,
            v3,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 192LL) + 112LL));
        }
        else
        {
          v8 = v5 + 8 * v7;
          *(_DWORD *)(v2 + 24) = v7 + 1;
          *(_QWORD *)(v8 + 32) = v3;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, v3);
        }
        v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_PhotonTeam_TypeInfo);
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v9, 0);
        if ( v9 != 0 )
        {
          *(_QWORD *)(v9 + 16) = StringLiteral_Red;
          v4 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v9 + 16);
          v10 = *(_DWORD *)(v2 + 28);
          v11 = *(_QWORD *)(v2 + 16);
          *(_BYTE *)(v9 + 24) = 2;
          v12 = M_Method_System_Collections_Generic_List_PhotonTeam__Add__;
          *(_DWORD *)(v2 + 28) = v10 + 1;
          if ( v11 != 0 )
          {
            v13 = *(int *)(v2 + 24);
            if ( (unsigned int)v13 >= *(_DWORD *)(v11 + 24) )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                v2,
                v9,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 192LL) + 112LL));
            }
            else
            {
              v14 = v11 + 8 * v13;
              *(_DWORD *)(v2 + 24) = v13 + 1;
              *(_QWORD *)(v14 + 32) = v9;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v9);
            }
            *(_QWORD *)(a1 + 32) = v2;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
            JUMPOUT(0x62F49EC);
          }
        }
      }
    }
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Pun_UtilityScripts_PhotonTeamExtensions__JoinTeam(v15, v16, v17, v18, v19, v20, v21, v22);
}


