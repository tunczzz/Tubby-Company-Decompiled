// ===== GrahamVR.BTM.GrahamVRBtmMonsterAvatars :: public static GrahamVRBtmMonsterCatalog.Monster get_LocalMonster()
// RVA 0x2F60004-0x2F601C0
__int64 GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster()
{
  __int64 v0; // x19
  char v1; // w8
  __int64 result; // x0
  __int64 v3; // x19
  char v4; // w8
  char v5; // w8
  char IsMonster; // w8
  char v7; // w8

  if ( (unk_6E34942 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34942 = 1;
  }
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( (GrahamVR_BTM_GrahamVRBtmTestRoom__get_LocalTesting(0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v1 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
    result = 0;
    if ( (v1 & 1) != 0 )
    {
      v3 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Load(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0);
      result = 0;
      if ( (v4 & 1) != 0 )
      {
        result = GrahamVR_BTM_GrahamVRBtmTestRoom__get_TestMonsterId(0);
        if ( v3 != 0 )
          goto LABEL_13;
        return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v0, 0);
    result = 0;
    if ( (v5 & 1) != 0 )
    {
      if ( v0 == 0 )
        return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      if ( (*(_BYTE *)(v0 + 120) & 1) == 0 )
        return 0;
      IsMonster = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster(v0, 0);
      result = 0;
      if ( (IsMonster & 1) != 0 )
      {
        v3 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Load(0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0);
        result = 0;
        if ( (v7 & 1) != 0 )
        {
          result = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__get_SelectedId(0);
          if ( v3 != 0 )
          {
LABEL_13:
            result = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Find(v3, result, 0);
            if ( result == 0 )
              return GrahamVR_BTM_GrahamVRBtmMonsterCatalog__get_Default(v3, 0);
            return result;
          }
          return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAvatars :: internal static VRIK FindActiveIk(Transform root)
// RVA 0x2F651A4-0x2F653D8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  __int64 v4; // x19
  unsigned int v5; // w23
  int v6; // w25
  __int64 v7; // x20
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  int v16; // w8
  __int64 v17; // x22
  __int64 v18; // x29
  int v19; // w28
  __int64 v20; // x0
  __int64 v22; // x0
  __int64 v23; // x1

  if ( (unk_6E34945 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_VRIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Monsters);
    unk_6E34945 = 1;
  }
  if ( a1 == 0
    || (v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
               a1,
               0,
               M_Method_UnityEngine_Component_GetComponentsInChildren_VRIK___)) == 0 )
  {
LABEL_35:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_36:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    return GrahamVR_BTM_GrahamVRBtmGoreBody__Find(v22, v23);
  }
  v3 = *(_DWORD *)(v2 + 24);
  v4 = v2;
  if ( v3 >= 1 )
  {
    v5 = 0;
    v6 = 0;
    v7 = 0;
    while ( v5 < v3 )
    {
      v8 = v4 + 8LL * (int)v5;
      v9 = *(_QWORD *)(v8 + 32);
      if ( v9 == 0 )
        goto LABEL_35;
      v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(*(_QWORD *)(v8 + 32), 0);
      if ( v10 == 0 )
        goto LABEL_35;
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v10, 0);
      if ( (v2 & 1) != 0 )
      {
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
        if ( v11 == 0 )
          goto LABEL_35;
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v11, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0) & 1) == 0 )
          goto LABEL_18;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v9, 0);
        if ( v13 == 0 )
          goto LABEL_35;
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v13, 0);
        if ( v14 == 0 )
          goto LABEL_35;
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v14, 0);
        v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
               v15,
               StringLiteral_BTM_Monsters,
               0);
        if ( (v2 & 1) == 0 )
        {
LABEL_18:
          v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                 v9,
                 0,
                 M_Method_UnityEngine_Component_GetComponentsInChildren_SkinnedMeshRenderer___);
          if ( v2 == 0 )
            goto LABEL_35;
          v16 = *(_DWORD *)(v2 + 24);
          v17 = v2;
          if ( v16 >= 1 )
          {
            v18 = 0;
            v19 = 0;
            while ( (unsigned int)v18 < v16 )
            {
              v20 = *(_QWORD *)(v17 + 32 + 8 * v18);
              if ( v20 == 0 )
                goto LABEL_35;
              v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v20, 0);
              v16 = *(_DWORD *)(v17 + 24);
              ++v18;
              v19 += v2 & 1;
              if ( (int)v18 >= v16 )
                goto LABEL_26;
            }
            goto LABEL_36;
          }
          v19 = 0;
LABEL_26:
          if ( v19 > v6 )
            goto LABEL_30;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
          if ( (v2 & 1) != 0 )
          {
LABEL_30:
            v6 = v19;
            v7 = v9;
          }
        }
      }
      v3 = *(_DWORD *)(v4 + 24);
      if ( (int)++v5 >= v3 )
        return v7;
    }
    goto LABEL_36;
  }
  return 0;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAvatars :: public static GrahamVRBtmMonsterCatalog.Monster MonsterOf(Player p)
// RVA 0x2F72BE4-0x2F72CFC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAvatars__MonsterOf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v11; // x19
  char v12; // w8
  __int64 result; // x0
  __int64 v14; // x0
  _QWORD *v15; // x1
  __int64 v16; // x0

  if ( (unk_6E34941 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_btmMon);
    unk_6E34941 = 1;
  }
  a10 = nullptr;
  v11 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Load(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
  result = 0;
  if ( (v12 & 1) != 0 )
  {
    if ( a1 == 0 )
      goto LABEL_13;
    v14 = *(_QWORD *)(a1 + 56);
    if ( v14 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v14,
              StringLiteral_btmMon,
              &a10,
              M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
          & 1) != 0
        && a10 != nullptr )
      {
        if ( *a10 == unk_6E4F698 )
          v15 = a10;
        else
          v15 = nullptr;
      }
      else
      {
LABEL_13:
        v15 = nullptr;
      }
      if ( v11 != 0 )
      {
        result = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Find(v11, v15, 0);
        if ( result == 0 )
          return GrahamVR_BTM_GrahamVRBtmMonsterCatalog__get_Default(v11, 0);
        return result;
      }
    }
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterAvatars__OnEnable(v16);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAvatars :: private void OnEnable()
// RVA 0x2F72CFC-0x2F72E24
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAvatars__OnEnable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x0

  if ( (unk_6E34943 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmMonsterSize___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmMonsterSize___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterAvatars_Recheck__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34943 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmMonsterAvatars_Recheck__,
    0);
  GrahamVR_BTM_GrahamVRBtmTestRoom__add_Changed(v2, 0);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmMonsterSize___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0);
  if ( (result & 1) == 0 )
  {
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0) != 0 )
      JUMPOUT(0x34B4E34);
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Recheck(v5);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAvatars :: private void Recheck()
// RVA 0x2F72E24-0x2F72E2C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Recheck(__int64 result)
{
  *(_DWORD *)(result + 40) = 0;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAvatars :: private void Update()
// RVA 0x2F72E2C-0x2F73984
// local variable allocation has failed, the output may be wrong!
void GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Update(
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
  float v17; // s0
  int v18; // w8
  __int64 v19; // x23
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x20
  __int64 LocalMonster; // x0
  __int64 v24; // x28
  __int64 v25; // x8
  unsigned __int64 v26; // x27
  unsigned int v27; // w25
  __int64 PlayerByActorId; // x23
  __int64 v29; // x0
  __int64 v30; // x24
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  __int64 v40; // x25
  __int64 v41; // x26
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x9
  __int64 v45; // x10
  __int64 v46; // x1
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x23
  __int64 v50; // x0
  unsigned int LocalActor; // w0
  __int64 v52; // x23
  __int64 v53; // x24
  __int64 v54; // x0
  __int64 v55; // x25
  __int64 v56; // x26
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x23
  __int64 v61; // x0
  __int64 v62; // x21
  int v63; // w8
  __int64 v64; // x24
  unsigned int v65; // w27
  __int64 v66; // x21
  __int64 v67; // x0
  __int64 v68; // x28
  __int64 v69; // x21
  __int64 v70; // x25
  __int64 v71; // x0
  char v72; // w0
  __int64 v73; // x8
  __int64 v74; // x21
  __int64 v75; // x28
  __int64 v76; // x25
  __int64 v77; // x0
  __int64 v78; // x0
  __int64 v79; // x8
  __int64 v80; // x9
  __int64 v81; // x10
  __int64 v82; // x1
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x25
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x22
  __int64 v89; // x21
  void *vr_top; // x21
  __int64 v91; // x0
  __int64 v92; // x19
  int v93; // w1
  __int64 v94; // x19
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x1
  __int64 v98; // x2
  __int64 v99; // x3
  __int64 v100; // x4
  __int64 v101; // [xsp+0h] [xbp+0h]
  __int64 v102; // [xsp+8h] [xbp+8h]
  __int64 v103; // [xsp+10h] [xbp+10h]
  __int64 v104; // [xsp+18h] [xbp+18h]
  __int64 v105; // [xsp+20h] [xbp+20h] BYREF
  __va_list_tag *v106; // [xsp+28h] [xbp+28h]
  gcc_va_list va; // [xsp+30h] [xbp+30h] OVERLAPPED BYREF

  if ( (unk_6E34944 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_btmTest);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Monsters);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34944 = 1;
  }
  va_start(va, a16);
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 40) )
    return;
  v17 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v18 = byte_6E346A5[538];
  *(float *)(a1 + 40) = v17 + 0.25;
  if ( v18 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v19 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v21 = **(_QWORD **)(v20 + 184);
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v22,
    M_Method_System_Collections_Generic_List_Transform___ctor__);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v104 = v19;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) != 0 )
  {
    if ( v19 == 0 )
      goto LABEL_157;
    if ( (*(_BYTE *)(v19 + 120) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        LocalMonster = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
        if ( (LocalMonster & 1) != 0 )
        {
          v24 = *(_QWORD *)(v19 + 160);
          if ( v24 == 0 )
            goto LABEL_157;
          v25 = *(_QWORD *)(v24 + 24);
          if ( (int)v25 >= 1 )
          {
            v26 = 0;
            while ( v26 < (unsigned int)v25 )
            {
              if ( v21 == 0 )
                goto LABEL_157;
              v27 = *(_DWORD *)(v24 + 32 + 4 * v26);
              PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v21, v27, 0);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              LocalMonster = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(
                               PlayerByActorId,
                               0);
              if ( (LocalMonster & 1) != 0 )
              {
                if ( PlayerByActorId == 0 )
                  goto LABEL_157;
                v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                        PlayerByActorId,
                        0);
                if ( v29 == 0 )
                  goto LABEL_157;
                v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
                        v29,
                        StringLiteral_BTM_Monsters,
                        0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                LocalMonster = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0);
                if ( (LocalMonster & 1) != 0 )
                {
                  if ( v27 == (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0) )
                  {
                    LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
                  }
                  else
                  {
                    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v31 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
                    if ( v31 == 0 )
                      goto LABEL_157;
                    v32 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v31 + 472LL))(
                            v31,
                            v27,
                            0,
                            *(_QWORD *)(*(_QWORD *)v31 + 480LL));
                    LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__MonsterOf(
                                     v32,
                                     v33,
                                     v34,
                                     v35,
                                     v36,
                                     v37,
                                     v38,
                                     v39);
                  }
                  v40 = LocalMonster;
                  if ( LocalMonster != 0 )
                  {
                    if ( v30 == 0 )
                      goto LABEL_157;
                    v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
                            v30,
                            *(_QWORD *)(LocalMonster + 16),
                            0);
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                    LocalMonster = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0);
                    if ( (LocalMonster & 1) != 0 )
                    {
                      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                              PlayerByActorId,
                              0);
                      if ( v22 == 0 )
                        goto LABEL_157;
                      v43 = *(_QWORD *)(v22 + 16);
                      v44 = M_Method_System_Collections_Generic_List_Transform__Add__;
                      ++*(_DWORD *)(v22 + 28);
                      if ( v43 == 0 )
                        goto LABEL_157;
                      v45 = *(int *)(v22 + 24);
                      v46 = v42;
                      if ( (unsigned int)v45 >= *(_DWORD *)(v43 + 24) )
                      {
                        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                          v22,
                          v42,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 32) + 192LL) + 112LL));
                      }
                      else
                      {
                        v47 = v43 + 8 * v45;
                        *(_DWORD *)(v22 + 24) = v45 + 1;
                        *(_QWORD *)(v47 + 32) = v46;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v47 + 32);
                      }
                      v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                              PlayerByActorId,
                              0);
                      if ( v41 == 0 )
                        goto LABEL_157;
                      v49 = v48;
                      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v41, 0);
                      LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Ensure(
                                       a1,
                                       v49,
                                       v30,
                                       v50,
                                       *(_QWORD *)(v40 + 16));
                    }
                  }
                }
              }
              LODWORD(v25) = *(_DWORD *)(v24 + 24);
              if ( (__int64)++v26 >= (int)v25 )
                goto LABEL_55;
            }
            goto LABEL_158;
          }
        }
      }
    }
  }
LABEL_55:
  if ( (GrahamVR_BTM_GrahamVRBtmTestRoom__get_LocalTesting(0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) != 0 )
      {
        LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
        if ( v21 == 0 )
          goto LABEL_157;
        v52 = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v21, LocalActor, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v53 = 0;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v52, 0) & 1) != 0 )
        {
          if ( v52 == 0 )
            goto LABEL_157;
          v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v52, 0);
          if ( v54 == 0 )
            goto LABEL_157;
          v53 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
                  v54,
                  StringLiteral_BTM_Monsters,
                  0);
        }
        v55 = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v56 = 0;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v53, 0) & 1) != 0 && v55 != 0 )
        {
          if ( v53 == 0 )
            goto LABEL_157;
          v56 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
                  v53,
                  *(_QWORD *)(v55 + 16),
                  0);
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v56, 0) & 1) != 0 )
        {
          if ( v52 == 0 )
            goto LABEL_157;
          v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v52, 0);
          if ( v22 == 0 )
            goto LABEL_157;
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                  v22,
                  v57,
                  M_Method_System_Collections_Generic_List_Transform__Contains__)
              & 1) == 0 )
          {
            v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v52, 0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296AE3C)(
              v22,
              v58,
              M_Method_System_Collections_Generic_List_Transform__Add__);
            v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v52, 0);
            if ( v56 == 0 )
              goto LABEL_157;
            v60 = v59;
            v61 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v56, 0);
            if ( v55 == 0 )
              goto LABEL_157;
            GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Ensure(a1, v60, v53, v61, *(_QWORD *)(v55 + 16));
          }
        }
      }
    }
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    goto LABEL_144;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) == 0 )
  {
LABEL_144:
    v87 = *(_QWORD *)(a1 + 32);
    if ( v87 != 0 )
    {
      v88 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
              v87,
              M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__get_Keys__);
      v89 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object____ctor_1)(
        v89,
        v88,
        M_Method_System_Collections_Generic_List_Transform___ctor___0);
      if ( v89 != 0 )
      {
        ((void (__fastcall *)(__va_list_tag *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          va,
          v89,
          M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
        v105 = 0;
        v106 = va;
        while ( 1 )
        {
          do
          {
            if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    va,
                    M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
                & 1) == 0 )
            {
              ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                va,
                M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
              return;
            }
            vr_top = va[0].__vr_top;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(void *, _QWORD))UnityEngine_Object__op_Implicit)(vr_top, 0) & 1) == 0 )
              break;
            if ( v22 == 0 )
            {
              ((void (*)(void))unk_2D83BE0)();
              goto LABEL_157;
            }
          }
          while ( (((__int64 (__fastcall *)(__int64, void *, _QWORD))System_Collections_Generic_List_object___Contains)(
                     v22,
                     vr_top,
                     M_Method_System_Collections_Generic_List_Transform__Contains__)
                 & 1) != 0 );
          GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Restore(a1, vr_top);
        }
      }
    }
    goto LABEL_157;
  }
  v62 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Load(0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  v103 = v62;
  LocalMonster = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_PlayerList)(0);
  if ( LocalMonster != 0 )
  {
    v63 = *(_DWORD *)(LocalMonster + 24);
    v64 = LocalMonster;
    if ( v63 >= 1 )
    {
      v65 = 0;
      while ( v65 < v63 )
      {
        v66 = *(_QWORD *)(v64 + 8LL * (int)v65 + 32);
        if ( v66 == 0 )
          goto LABEL_157;
        if ( *(_BYTE *)(v66 + 28) == 0 )
        {
          v67 = *(_QWORD *)(v66 + 56);
          if ( v67 == 0 )
            goto LABEL_157;
          LocalMonster = ((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                           v67,
                           StringLiteral_btmTest,
                           &va[0].__gr_offs,
                           M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
          if ( (LocalMonster & 1) != 0 )
          {
            v68 = *(_QWORD *)&va[0].__gr_offs;
            if ( *(_QWORD *)&va[0].__gr_offs != 0 && **(_QWORD **)&va[0].__gr_offs == unk_6E4F698 )
            {
              LocalMonster = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                               *(_QWORD *)&va[0].__gr_offs,
                               StringLiteral_,
                               0);
              if ( (LocalMonster & 1) == 0 )
              {
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v104, 0) & 1) == 0 )
                  goto LABEL_108;
                if ( v104 == 0 )
                  goto LABEL_157;
                if ( (*(_BYTE *)(v104 + 120) & 1) == 0
                  || ((LocalMonster = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                                        *(_QWORD *)(v104 + 160),
                                        *(unsigned int *)(v66 + 24),
                                        M_Method_System_Array_IndexOf_int___))
                    & 0x80000000) != 0
                  && ((LocalMonster = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                                        *(_QWORD *)(v104 + 152),
                                        *(unsigned int *)(v66 + 24),
                                        M_Method_System_Array_IndexOf_int___))
                    & 0x80000000) != 0 )
                {
LABEL_108:
                  if ( v21 == 0 )
                    goto LABEL_157;
                  v69 = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
                          v21,
                          *(unsigned int *)(v66 + 24),
                          0);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                  v102 = v69;
                  v70 = 0;
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v69, 0) & 1) != 0 )
                  {
                    if ( v69 == 0 )
                      goto LABEL_157;
                    v71 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v69, 0);
                    if ( v71 == 0 )
                      goto LABEL_157;
                    v70 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
                            v71,
                            StringLiteral_BTM_Monsters,
                            0);
                  }
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v72 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v103, 0);
                  v73 = 0;
                  if ( (v72 & 1) != 0 )
                  {
                    if ( v103 == 0 )
                      goto LABEL_157;
                    v73 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Find(v103, v68, 0);
                  }
                  v101 = v73;
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v74 = v70;
                  v75 = 0;
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v70, 0) & 1) != 0 )
                  {
                    v76 = v102;
                    if ( v101 != 0 )
                    {
                      if ( v74 == 0 )
                        goto LABEL_157;
                      v75 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
                              v74,
                              *(_QWORD *)(v101 + 16),
                              0);
                    }
                  }
                  else
                  {
                    v76 = v102;
                  }
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  LocalMonster = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v75, 0);
                  if ( (LocalMonster & 1) != 0 )
                  {
                    if ( v76 == 0 )
                      goto LABEL_157;
                    v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v76, 0);
                    if ( v22 == 0 )
                      goto LABEL_157;
                    LocalMonster = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                                     v22,
                                     v77,
                                     M_Method_System_Collections_Generic_List_Transform__Contains__);
                    if ( (LocalMonster & 1) == 0 )
                    {
                      v78 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v76, 0);
                      v79 = *(_QWORD *)(v22 + 16);
                      v80 = M_Method_System_Collections_Generic_List_Transform__Add__;
                      ++*(_DWORD *)(v22 + 28);
                      if ( v79 == 0 )
                        goto LABEL_157;
                      v81 = *(int *)(v22 + 24);
                      v82 = v78;
                      if ( (unsigned int)v81 >= *(_DWORD *)(v79 + 24) )
                      {
                        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                          v22,
                          v78,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v80 + 32) + 192LL) + 112LL));
                      }
                      else
                      {
                        v83 = v79 + 8 * v81;
                        *(_DWORD *)(v22 + 24) = v81 + 1;
                        *(_QWORD *)(v83 + 32) = v82;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v83 + 32);
                      }
                      v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v76, 0);
                      if ( v75 == 0 )
                        goto LABEL_157;
                      v85 = v84;
                      v86 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v75, 0);
                      if ( v101 == 0 )
                        goto LABEL_157;
                      LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Ensure(
                                       a1,
                                       v85,
                                       v74,
                                       v86,
                                       *(_QWORD *)(v101 + 16));
                    }
                  }
                }
              }
            }
          }
        }
        v63 = *(_DWORD *)(v64 + 24);
        if ( (int)++v65 >= v63 )
          goto LABEL_144;
      }
      goto LABEL_158;
    }
    goto LABEL_144;
  }
LABEL_157:
  LocalMonster = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_158:
  v91 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(LocalMonster);
  v92 = v91;
  if ( v93 != 1 )
  {
LABEL_161:
    ((void (__fastcall *)(__int64 *))unk_296B2E0)(&v105);
    v95 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v92);
    v96 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v95);
    GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Ensure(v96, v97, v98, v99, v100);
    return;
  }
  v94 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v91);
  v105 = v94;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    v106,
    M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
  if ( v94 != 0 )
  {
    v92 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v94);
    goto LABEL_161;
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAvatars :: private void Ensure(Transform root, Transform holder, GameObject inst, string id)
// RVA 0x2F73984-0x2F741D8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Ensure(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        _QWORD *a18)
{
  __int64 ActiveIk; // x24
  _QWORD *v19; // x27
  __int64 v25; // x0
  __int64 result; // x0
  __int64 v27; // x0
  __int64 v28; // x24
  __int64 v29; // x8
  __int64 v30; // x9
  int *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x9
  _DWORD *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x9
  __int64 v40; // x25
  __int64 v41; // x0
  __int64 *v42; // x8
  __int64 *i; // x21
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x25
  __int64 v47; // x9
  int *v48; // x10
  __int64 v49; // x0
  __int64 v50; // x25
  float v51; // s8
  float v52; // s1
  float v53; // s9
  float v54; // s2
  float v55; // s10
  float v56; // s0
  float v57; // s1
  float v58; // s2
  float v59; // s3
  int v60; // w8
  unsigned int v61; // w20
  __int64 v62; // x8
  __int64 v63; // x25
  __int64 v64; // x26
  __int64 v65; // x26
  __int64 v66; // x10
  __int64 v67; // x26
  __int64 v68; // x8
  __int64 v69; // x10
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x24
  int v73; // w1
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x1
  void *v77; // [xsp+8h] [xbp+8h]
  _QWORD *v78; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34946 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_VRIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_ParticleSystemRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAvatars_Swap_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    unk_6E34946 = 1;
  }
  v25 = a1[4];
  a18 = nullptr;
  a15 = 0;
  a16 = 0;
  if ( v25 == 0 )
    goto LABEL_104;
  v19 = &M_UnityEngine_Object_TypeInfo;
  v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v25,
          a2,
          &a18,
          M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__TryGetValue__);
  if ( (v25 & 1) != 0 )
  {
    if ( a18 == nullptr )
      goto LABEL_104;
    v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_String__op_Equality)(a18[2], a5, 0);
    if ( (v25 & 1) != 0 )
    {
      if ( a18 == nullptr )
        goto LABEL_104;
      ActiveIk = a18[3];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(ActiveIk, a4, 0);
      if ( (v25 & 1) != 0 )
      {
        if ( a4 == 0 )
          goto LABEL_104;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(a4, 0);
        if ( (result & 1) != 0 )
          return result;
      }
    }
  }
  GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Restore(a1, a2);
  ActiveIk = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterAvatars_Swap_TypeInfo);
  v25 = GrahamVR_BTM_GrahamVRBtmMonsterAvatars_Swap___ctor(ActiveIk, 0);
  if ( ActiveIk == 0 )
    goto LABEL_104;
  *(_QWORD *)(ActiveIk + 16) = a5;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(ActiveIk + 16, a5);
  *(_QWORD *)(ActiveIk + 24) = a4;
  v25 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(ActiveIk + 24, a4);
  a18 = (_QWORD *)ActiveIk;
  if ( a3 == 0 )
    goto LABEL_104;
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(a3, 0);
  a16 = v27;
  a12 = 0;
  a13 = &a16;
  a14 = &a15;
  if ( v27 != 0 )
  {
    v28 = v27;
    while ( 1 )
    {
      v29 = *(_QWORD *)v28;
      v30 = *(unsigned __int16 *)(*(_QWORD *)v28 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v28 + 302LL) != 0 )
      {
        v31 = (int *)(*(_QWORD *)(v29 + 176) + 8LL);
        while ( *((_QWORD *)v31 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v30;
          v31 += 4;
          if ( v30 == 0 )
            goto LABEL_21;
        }
        v32 = v29 + 16LL * *v31 + 312;
      }
      else
      {
LABEL_21:
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v28,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))v32)(v28, *(_QWORD *)(v32 + 8));
      if ( (v33 & 1) == 0 )
        break;
      ActiveIk = a16;
      if ( a16 == 0 )
        goto LABEL_106;
      v34 = *(_QWORD *)a16;
      v35 = *(unsigned __int16 *)(*(_QWORD *)a16 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a16 + 302LL) != 0 )
      {
        v36 = (_DWORD *)(*(_QWORD *)(v34 + 176) + 8LL);
        while ( *((_QWORD *)v36 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v35;
          v36 += 4;
          if ( v35 == 0 )
            goto LABEL_29;
        }
        v37 = v34 + 16LL * (*v36 + 1) + 312;
      }
      else
      {
LABEL_29:
        v37 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                a16,
                M_System_Collections_IEnumerator_TypeInfo,
                1);
      }
      v38 = (*(__int64 (__fastcall **)(__int64, _QWORD))v37)(ActiveIk, *(_QWORD *)(v37 + 8));
      ActiveIk = v38;
      if ( v38 == 0 )
        goto LABEL_105;
      v39 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v38 + 304LL) < (unsigned int)v39
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v38 + 200LL) + 8 * v39 - 8) != M_UnityEngine_Transform_TypeInfo )
      {
        v25 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v38);
        goto LABEL_104;
      }
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v38, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v40, a4, 0) & 1) != 0 )
      {
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(ActiveIk, 0);
        if ( v41 == 0 )
          goto LABEL_107;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v41, 0, 0);
      }
      v28 = a16;
      if ( a16 == 0 )
        goto LABEL_40;
    }
  }
  else
  {
LABEL_40:
    ((void (*)(void))unk_2D83BE0)();
  }
  ActiveIk = 0;
  v42 = &a16;
  for ( i = &a15; ; i = a14 )
  {
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v42, M_System_IDisposable_TypeInfo);
    *i = v44;
    if ( v44 != 0 )
    {
      v45 = *(_QWORD *)v44;
      v46 = v44;
      v47 = *(unsigned __int16 *)(*(_QWORD *)v44 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v44 + 302LL) != 0 )
      {
        v48 = (int *)(*(_QWORD *)(v45 + 176) + 8LL);
        while ( *((_QWORD *)v48 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v47;
          v48 += 4;
          if ( v47 == 0 )
            goto LABEL_47;
        }
        v49 = v45 + 16LL * *v48 + 312;
      }
      else
      {
LABEL_47:
        v49 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v44, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v49)(v46, *(_QWORD *)(v49 + 8));
    }
    if ( ActiveIk == 0 )
      break;
LABEL_109:
    v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(ActiveIk);
    v72 = v71;
    if ( v73 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_296B638)(&a12);
      v74 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v72);
      v75 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v74);
      return GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Restore(v75, v76);
    }
    ActiveIk = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v71);
    a12 = ActiveIk;
    ((void (*)(void))__cxa_end_catch)();
    v42 = a13;
  }
  ActiveIk = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(a2);
  if ( *(_DWORD *)(*v19 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v19);
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(ActiveIk, 0);
  if ( (v25 & 1) != 0 )
  {
    if ( a4 == 0 )
      goto LABEL_104;
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(a4, 0);
    if ( ActiveIk == 0 )
      goto LABEL_104;
    v50 = v25;
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(ActiveIk, 0);
    if ( v25 == 0 )
      goto LABEL_104;
    v51 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v25, 0);
    v53 = v52;
    v55 = v54;
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(ActiveIk, 0);
    if ( v25 == 0 )
      goto LABEL_104;
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v25, 0);
    if ( v50 == 0 )
      goto LABEL_104;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v50,
      0,
      v51,
      v53,
      v55,
      v56,
      v57,
      v58,
      v59);
  }
  else if ( a4 == 0 )
  {
    goto LABEL_104;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(a4, 1, 0);
  a4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
         a4,
         M_Method_UnityEngine_GameObject_GetComponent_VRIK___);
  if ( *(_DWORD *)(*v19 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v19);
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a4, 0);
  if ( (v25 & 1) != 0 )
  {
    if ( a4 == 0 )
      goto LABEL_104;
    v25 = *(_QWORD *)(a4 + 72);
    if ( v25 == 0 )
      goto LABEL_104;
    if ( *(_BYTE *)(v25 + 36) != 0 )
      v25 = ((__int64 (*)(void))RootMotion_FinalIK_IKSolverVR__Reset)();
  }
  v78 = a1;
  if ( a2 != 0 )
  {
    v77 = a5;
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            a2,
            0,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    if ( v25 != 0 )
    {
      v60 = *(_DWORD *)(v25 + 24);
      a4 = v25;
      if ( v60 >= 1 )
      {
        a5 = &M_UnityEngine_ParticleSystemRenderer_TypeInfo;
        a1 = &M_Method_UnityEngine_Component_GetComponentInParent_Canvas___;
        v61 = 0;
        while ( v61 < v60 )
        {
          v62 = a4 + 8LL * (int)v61;
          v63 = *(_QWORD *)(v62 + 32);
          if ( v63 == 0 )
            goto LABEL_104;
          v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(v62 + 32), 0);
          if ( v25 == 0 )
            goto LABEL_104;
          v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v25, a3, 0);
          if ( (v25 & 1) == 0 && *(_QWORD *)v63 != M_UnityEngine_ParticleSystemRenderer_TypeInfo )
          {
            v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                    v63,
                    M_Method_UnityEngine_Component_GetComponentInParent_Canvas___);
            if ( *(_DWORD *)(*v19 + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v19);
            v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v64, 0);
            if ( (v25 & 1) == 0 )
            {
              v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                      v63,
                      M_Method_UnityEngine_Component_GetComponent_TMP_Text___);
              if ( *(_DWORD *)(*v19 + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v19);
              v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v65, 0);
              if ( (v25 & 1) == 0 )
              {
                v66 = *(unsigned __int8 *)(M_UnityEngine_SkinnedMeshRenderer_TypeInfo + 304LL);
                if ( *(unsigned __int8 *)(*(_QWORD *)v63 + 304LL) >= (unsigned int)v66
                  && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v63 + 200LL) + 8 * v66 - 8) == M_UnityEngine_SkinnedMeshRenderer_TypeInfo )
                {
                  goto LABEL_91;
                }
                if ( *(_DWORD *)(*v19 + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(ActiveIk, 0);
                if ( (v25 & 1) != 0 )
                {
                  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v63, 0);
                  if ( ActiveIk == 0 )
                    goto LABEL_104;
                  v67 = v25;
                  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(ActiveIk, 0);
                  if ( v67 == 0 )
                    goto LABEL_104;
                  v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(
                          v67,
                          v25,
                          0);
                  if ( (v25 & 1) != 0 )
                  {
LABEL_91:
                    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v63, 0);
                    if ( (v25 & 1) != 0 )
                    {
                      v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(
                              v63,
                              0,
                              0);
                      if ( a18 == nullptr )
                        goto LABEL_104;
                      v25 = a18[4];
                      if ( v25 == 0 )
                        goto LABEL_104;
                      v68 = *(_QWORD *)(v25 + 16);
                      ++*(_DWORD *)(v25 + 28);
                      if ( v68 == 0 )
                        goto LABEL_104;
                      v69 = *(int *)(v25 + 24);
                      if ( (unsigned int)v69 >= *(_DWORD *)(v68 + 24) )
                      {
                        v25 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                      }
                      else
                      {
                        v70 = v68 + 8 * v69;
                        *(_DWORD *)(v25 + 24) = v69 + 1;
                        *(_QWORD *)(v70 + 32) = v63;
                        v25 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v70 + 32, v63);
                      }
                    }
                  }
                }
              }
            }
          }
          v60 = *(_DWORD *)(a4 + 24);
          if ( (int)++v61 >= v60 )
            goto LABEL_99;
        }
LABEL_108:
        ((void (__fastcall *)(__int64))unk_2D83BE8)(v25);
        goto LABEL_109;
      }
LABEL_99:
      if ( a18 != nullptr )
      {
        GrahamVR_BTM_GrahamVRBtmMonsterVoice__Apply(a2, v77, a18[5], 0);
        v25 = v78[4];
        if ( v25 != 0 )
          return ((__int64 (__fastcall *)(__int64, __int64, _QWORD *, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                   v25,
                   a2,
                   a18,
                   M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__set_Item__);
      }
    }
  }
LABEL_104:
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_105:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
LABEL_106:
  v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_107:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v41);
  goto LABEL_108;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAvatars :: private void Restore(Transform root)
// RVA 0x2F741D8-0x2F74414
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Restore(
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
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x19
  void *vr_top; // x19
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // [xsp+0h] [xbp+0h] BYREF
  __va_list_tag *v29; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF

  if ( (unk_6E34947 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Renderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34947 = 1;
  }
  v18 = *(_QWORD *)(a1 + 32);
  va_start(va, a16);
  if ( v18 == 0 )
    goto LABEL_27;
  result = ((__int64 (__fastcall *)(__int64, __int64, int *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
             v18,
             a2,
             &va[0].__gr_offs,
             M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__TryGetValue__);
  if ( (result & 1) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 32);
    if ( v18 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
              v18,
              a2,
              M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__Remove__);
      if ( *(_QWORD *)&va[0].__gr_offs != 0 )
      {
        v20 = *(_QWORD *)(*(_QWORD *)&va[0].__gr_offs + 24LL);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0);
        if ( (v18 & 1) != 0 )
        {
          if ( *(_QWORD *)&va[0].__gr_offs == 0 )
            goto LABEL_27;
          v18 = *(_QWORD *)(*(_QWORD *)&va[0].__gr_offs + 24LL);
          if ( v18 == 0 )
            goto LABEL_27;
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v18, 0, 0);
        }
        if ( *(_QWORD *)&va[0].__gr_offs != 0 )
        {
          v18 = *(_QWORD *)(*(_QWORD *)&va[0].__gr_offs + 32LL);
          if ( v18 != 0 )
          {
            ((void (__fastcall *)(__va_list_tag *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
              va,
              v18,
              M_Method_System_Collections_Generic_List_Renderer__GetEnumerator__);
            v28 = 0;
            v29 = va;
            while ( 1 )
            {
              do
              {
                if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                        va,
                        M_Method_System_Collections_Generic_List_Enumerator_Renderer__MoveNext__)
                    & 1) == 0 )
                {
                  v18 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                          va,
                          M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
                  goto LABEL_23;
                }
                vr_top = va[0].__vr_top;
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
              }
              while ( (((__int64 (__fastcall *)(void *, _QWORD))UnityEngine_Object__op_Implicit)(vr_top, 0) & 1) == 0 );
              if ( vr_top == nullptr )
                break;
              ((void (__fastcall *)(void *, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(vr_top, 1, 0);
            }
            v18 = ((__int64 (*)(void))unk_2D83BE0)();
          }
        }
      }
    }
LABEL_27:
    while ( 1 )
    {
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
      v23 = v22;
      if ( v24 != 1 )
        break;
      v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
      v28 = v25;
      ((void (*)(void))__cxa_end_catch)();
      v18 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              v29,
              M_Method_System_Collections_Generic_List_Enumerator_Renderer__Dispose__);
      if ( v25 != 0 )
      {
        v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
        break;
      }
LABEL_23:
      if ( *(_QWORD *)&va[0].__gr_offs != 0 )
        return GrahamVR_BTM_GrahamVRBtmMonsterVoice__Restore(*(_QWORD *)(*(_QWORD *)&va[0].__gr_offs + 40LL), 0);
    }
    ((void (__fastcall *)(__int64 *))unk_296B400)(&v28);
    v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
    v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
    return GrahamVR_BTM_GrahamVRBtmMonsterAvatars__OnDisable(v27);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAvatars :: private void OnDisable()
// RVA 0x2F74414-0x2F745FC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAvatars__OnDisable(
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
  _QWORD *v14; // x21
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  double v25; // d0
  double v26; // d1
  double v27; // d2
  double v28; // d3
  double v29; // d4
  double v30; // d5
  double v31; // d6
  double v32; // d7
  __int64 result; // x0
  __int64 v34; // x0
  __int64 v35; // x19
  int v36; // w1
  __int64 v37; // x19
  __int64 v38; // x0
  __int64 v39; // x0

  v14 = &M_System_Action_TypeInfo;
  if ( (unk_6E34948 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__get_Keys__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Transform__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterAvatars_Recheck__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    unk_6E34948 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v16,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmMonsterAvatars_Recheck__,
    0);
  GrahamVR_BTM_GrahamVRBtmTestRoom__remove_Changed(v16, 0);
  v17 = *(_QWORD *)(a1 + 32);
  if ( v17 == 0
    || (v14 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Keys)(
                          v17,
                          M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__get_Keys__),
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo),
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_List_object____ctor_1)(
          v18,
          v14,
          M_Method_System_Collections_Generic_List_Transform___ctor___0),
        v18 == 0) )
  {
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    v35 = v34;
    if ( v36 == 1 )
    {
      v37 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
      a10 = v37;
      ((void (*)(void))__cxa_end_catch)();
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 a11,
                 *v14);
      if ( v37 == 0 )
        return result;
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v37);
    }
    ((void (__fastcall *)(__int64 *))unk_296B2E0)(&a10);
    v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
    v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
    return GrahamVR_BTM_GrahamVRBtmMonsterAvatars___ctor(v39);
  }
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v18,
    M_Method_System_Collections_Generic_List_Transform__GetEnumerator__);
  a10 = 0;
  a11 = &a12;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_Transform__MoveNext__)
         & 1) != 0 )
    GrahamVR_BTM_GrahamVRBtmMonsterAvatars__Restore(
      a1,
      a14,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24,
      v25,
      v26,
      v27,
      v28,
      v29,
      v30,
      v31,
      v32);
  return ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
           &a12,
           M_Method_System_Collections_Generic_List_Enumerator_Transform__Dispose__);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAvatars :: public void .ctor()
// RVA 0x2F745FC-0x2F748C0
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAvatars___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34949 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__TypeInfo);
    unk_6E34949 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_Transform__GrahamVRBtmMonsterAvatars_Swap___ctor__);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRBtmMonsterAvatars.Swap :: public void .ctor()
// RVA 0x2F748C0-0x2F7499C
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAvatars_Swap___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E3494E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_KeyValuePair_AudioSource__AudioMixerGroup____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Renderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_KeyValuePair_AudioSource__AudioMixerGroup___TypeInfo);
    unk_6E3494E = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Renderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Renderer___ctor__);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_KeyValuePair_AudioSource__AudioMixerGroup___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_KeyValuePair_object__object_____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_KeyValuePair_AudioSource__AudioMixerGroup____ctor__);
  *(_QWORD *)(a1 + 40) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v3);
  JUMPOUT(0x5238978);
}


