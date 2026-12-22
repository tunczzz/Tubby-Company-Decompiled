// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void Start()
// RVA 0x2F81D58-0x2F823A0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__Start(__int64 a1)
{
  _QWORD *v1; // x27
  _QWORD *v2; // x28
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  unsigned __int64 v7; // x25
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x8
  unsigned int v16; // w24
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x20
  __int64 v29; // x21
  __int64 v30; // x20
  __int64 v31; // x8
  __int64 v32; // x20
  __int64 v33; // x21
  __int64 v34; // x20
  __int64 v35; // x8
  __int64 v36; // x20
  __int64 v37; // x21
  __int64 v38; // x20
  __int64 v39; // x8
  __int64 v40; // x20
  __int64 v41; // x21
  __int64 v42; // x20
  __int64 v43; // x20
  __int64 v44; // x20
  __int64 v45; // x20
  int v46; // w8
  __int64 v47; // x20
  unsigned int v48; // w24
  __int64 v49; // x21
  __int64 v50; // x0
  __int64 v52; // x0

  if ( (unk_6E34999 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_OnAction__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_Refresh__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore__Start_b__39_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore__Start_b__39_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore__Start_b__39_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_0__Start_b__3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_1__Start_b__4__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_1_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MONSTER_TEST_ROOM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MONSTER_STORE);
    unk_6E34999 = 1;
  }
  v4 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Load();
  *(_QWORD *)(a1 + 280) = v4;
  v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 280, v4);
  v6 = *(_QWORD *)(a1 + 48);
  if ( v6 == 0 )
    goto LABEL_36;
  v2 = &M_UnityEngine_Object_TypeInfo;
  v1 = &M_UnityEngine_Events_UnityAction_TypeInfo;
  v7 = 0;
  while ( (__int64)v7 < *(int *)(v6 + 24) )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_0_TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v8, 0);
    if ( v8 == 0 )
      goto LABEL_36;
    *(_QWORD *)(v8 + 24) = a1;
    v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 24, a1);
    v9 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(v8 + 16) = v7;
    if ( v9 == 0 )
      goto LABEL_36;
    if ( v7 >= *(unsigned int *)(v9 + 24) )
      goto LABEL_73;
    v10 = *(_QWORD *)(v9 + 8 * v7 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0);
    if ( (v5 & 1) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 48);
      if ( v11 == 0 )
        goto LABEL_36;
      if ( v7 >= *(unsigned int *)(v11 + 24) )
        goto LABEL_73;
      v12 = *(_QWORD *)(v11 + 8 * v7 + 32);
      if ( v12 == 0 )
        goto LABEL_36;
      v13 = *(_QWORD *)(v12 + 32);
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
             v14,
             v8,
             M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_0__Start_b__3__,
             0);
      if ( v13 == 0 )
        goto LABEL_36;
      v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v13, v14, 0);
    }
    v6 = *(_QWORD *)(a1 + 48);
    ++v7;
    if ( v6 == 0 )
      goto LABEL_36;
  }
  v15 = *(_QWORD *)(a1 + 96);
  if ( v15 == 0 )
    goto LABEL_36;
  v16 = 0;
  while ( 1 )
  {
    if ( (signed int)v16 >= *(_DWORD *)(v15 + 24) )
      goto LABEL_37;
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_1_TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v17, 0);
    if ( v17 == 0 )
      break;
    *(_QWORD *)(v17 + 24) = a1;
    v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 24, a1);
    v18 = *(_QWORD *)(a1 + 96);
    *(_DWORD *)(v17 + 16) = v16;
    if ( v18 == 0 )
      break;
    if ( v16 >= *(_DWORD *)(v18 + 24) )
      goto LABEL_73;
    v19 = *(_QWORD *)(v18 + 8LL * (int)v16 + 32);
    if ( v19 == 0 )
      goto LABEL_36;
    v20 = *(_QWORD *)(v19 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0);
    if ( (v5 & 1) != 0 )
    {
      v21 = *(_QWORD *)(a1 + 96);
      if ( v21 == 0 )
        goto LABEL_36;
      if ( v16 >= *(_DWORD *)(v21 + 24) )
        goto LABEL_73;
      v22 = *(_QWORD *)(v21 + 8LL * (int)v16 + 32);
      if ( v22 == 0 )
        goto LABEL_36;
      v23 = *(_QWORD *)(v22 + 64);
      if ( v23 == 0 )
        goto LABEL_36;
      v24 = *(_QWORD *)(v23 + 32);
      v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
             v25,
             v17,
             M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_1__Start_b__4__,
             0);
      if ( v24 == 0 )
        goto LABEL_36;
      v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v24, v25, 0);
    }
    v15 = *(_QWORD *)(a1 + 96);
    ++v16;
    if ( v15 == 0 )
      goto LABEL_36;
  }
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_36:
          while ( 1 )
          {
            ((void (__fastcall *)(__int64))unk_2D83BE0)(v5);
LABEL_37:
            v26 = *(_QWORD *)(a1 + 104);
            if ( *(_DWORD *)(*v2 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0);
            if ( (v5 & 1) == 0 )
              break;
            v27 = *(_QWORD *)(a1 + 104);
            if ( v27 != 0 )
            {
              v28 = *(_QWORD *)(v27 + 32);
              v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
              v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                     v29,
                     a1,
                     M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore__Start_b__39_0__,
                     0);
              if ( v28 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v28, v29, 0);
                break;
              }
            }
          }
          v30 = *(_QWORD *)(a1 + 112);
          if ( *(_DWORD *)(*v2 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0);
          if ( (v5 & 1) == 0 )
            break;
          v31 = *(_QWORD *)(a1 + 112);
          if ( v31 != 0 )
          {
            v32 = *(_QWORD *)(v31 + 32);
            v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
            v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                   v33,
                   a1,
                   M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore__Start_b__39_1__,
                   0);
            if ( v32 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v32, v33, 0);
              break;
            }
          }
        }
        v34 = *(_QWORD *)(a1 + 128);
        if ( *(_DWORD *)(*v2 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v34, 0);
        if ( (v5 & 1) == 0 )
          break;
        v35 = *(_QWORD *)(a1 + 128);
        if ( v35 != 0 )
        {
          v36 = *(_QWORD *)(v35 + 32);
          v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
          v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                 v37,
                 a1,
                 M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore__Start_b__39_2__,
                 0);
          if ( v36 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v36, v37, 0);
            break;
          }
        }
      }
      v38 = *(_QWORD *)(a1 + 192);
      if ( *(_DWORD *)(*v2 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v38, 0);
      if ( (v5 & 1) == 0 )
        break;
      v39 = *(_QWORD *)(a1 + 192);
      if ( v39 != 0 )
      {
        v40 = *(_QWORD *)(v39 + 32);
        v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
        v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
               v41,
               a1,
               M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_OnAction__,
               0);
        if ( v40 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v40, v41, 0);
          break;
        }
      }
    }
    v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v42,
      a1,
      M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_Refresh__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__add_InventoryUpdated(v42, 0);
    v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v43,
      a1,
      M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_Refresh__,
      0);
    GrahamVR_Networking_GrahamVRPlayFab__add_Changed(v43, 0);
    v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v44,
      a1,
      M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_Refresh__,
      0);
    GrahamVR_BTM_GrahamVRBtmMonsterCatalog__add_SelectionChanged(v44);
    v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v45,
      a1,
      M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_Refresh__,
      0);
    GrahamVR_BTM_GrahamVRBtmTestRoom__add_Changed(v45, 0);
    if ( *(_BYTE *)(a1 + 32) == 0 )
      return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh(a1);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
           a1,
           1,
           M_Method_UnityEngine_Component_GetComponentsInChildren_TMP_Text___);
  }
  while ( v5 == 0 );
  v46 = *(_DWORD *)(v5 + 24);
  v47 = v5;
  if ( v46 < 1 )
    return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh(a1);
  v48 = 0;
  while ( v48 < v46 )
  {
    v49 = *(_QWORD *)(v47 + 8LL * (int)v48 + 32);
    if ( v49 == 0 )
      goto LABEL_36;
    v50 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v49 + 1352LL))(
            v49,
            *(_QWORD *)(*(_QWORD *)v49 + 1360LL));
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
           v50,
           StringLiteral_MONSTER_STORE,
           0);
    if ( (v5 & 1) != 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v49 + 1368LL))(
             v49,
             StringLiteral_MONSTER_TEST_ROOM,
             *(_QWORD *)(*(_QWORD *)v49 + 1376LL));
    v46 = *(_DWORD *)(v47 + 24);
    if ( (int)++v48 >= v46 )
      return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh(a1);
  }
LABEL_73:
  v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
  return GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_0___ctor(v52);
}


// ===== GrahamVRBtmMonsterStore.<> :: public void .ctor()
// RVA 0x2F823A0-0x2F823A8
void GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmMonsterStore.<> :: public void .ctor()
// RVA 0x2F823A8-0x2F823B0
void GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: public void Refresh()
// RVA 0x2F823B0-0x2F82544
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E3499F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3499F = 1;
  }
  v2 = a1[35];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
  {
    v3 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Load();
    a1[35] = v3;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 35, v3);
  }
  v4 = a1[35];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 )
  {
    v6 = a1[5];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
    {
      if ( a1[5] == 0 )
        goto LABEL_29;
      ((void (*)(void))UnityEngine_GameObject__SetActive)();
    }
    v7 = a1[15];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0) & 1) != 0 )
    {
      if ( a1[15] == 0 )
        goto LABEL_29;
      ((void (*)(void))UnityEngine_GameObject__SetActive)();
    }
    v8 = a1[26];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0) & 1) == 0 )
      goto LABEL_25;
    v9 = a1[26];
    v10 = GrahamVR_BTM_GrahamVRBtmMonsterStore__BalanceText(a1);
    if ( v9 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 1368LL))(
        v9,
        v10,
        *(_QWORD *)(*(_QWORD *)v9 + 1376LL));
LABEL_25:
      if ( a1[37] != 0 )
        return GrahamVR_BTM_GrahamVRBtmMonsterStore__DrawDetail(a1);
      else
        return GrahamVR_BTM_GrahamVRBtmMonsterStore__DrawGrid(a1);
    }
LABEL_29:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterStore__OnDestroy(v11);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void OnDestroy()
// RVA 0x2F82544-0x2F8265C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20

  if ( (unk_6E3499A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_Refresh__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E3499A = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__remove_InventoryUpdated(v2, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v3,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_Refresh__,
    0);
  GrahamVR_Networking_GrahamVRPlayFab__remove_Changed(v3, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v4,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_Refresh__,
    0);
  GrahamVR_BTM_GrahamVRBtmMonsterCatalog__remove_SelectionChanged(v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v5,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore_Refresh__,
    0);
  return GrahamVR_BTM_GrahamVRBtmTestRoom__remove_Changed(v5, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void Update()
// RVA 0x2F8265C-0x2F827D0
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__Update(__int64 a1)
{
  char v2; // w20
  float v3; // s0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3499B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3499B = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1;
  if ( v2 != 0 && *(_BYTE *)(a1 + 340) == 0 )
    GrahamVR_BTM_GrahamVRBtmMonsterCatalog__PublishSelection();
  *(_BYTE *)(a1 + 340) = v2;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 336) )
  {
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v4 = *(_QWORD *)(a1 + 296);
    *(float *)(a1 + 336) = v3 + 0.5;
    if ( v4 != 0
      && *(float *)(a1 + 304) > 0.0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a1 + 304) )
    {
      *(_DWORD *)(a1 + 304) = 0;
      GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh((_QWORD *)a1);
    }
    if ( *(float *)(a1 + 320) > 0.0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a1 + 320) )
    {
      *(_DWORD *)(a1 + 320) = 0;
      *(_QWORD *)(a1 + 312) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 312, 0);
      GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh((_QWORD *)a1);
    }
    v5 = *(_QWORD *)(a1 + 208);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 208);
      v7 = GrahamVR_BTM_GrahamVRBtmMonsterStore__BalanceText(a1);
      if ( v6 != 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 1368LL))(
          v6,
          v7,
          *(_QWORD *)(*(_QWORD *)v6 + 1376LL));
      }
      else
      {
        v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
        GrahamVR_BTM_GrahamVRBtmMonsterStore__BalanceText(v8);
      }
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private string BalanceText()
// RVA 0x2F827D0-0x2F82908
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__BalanceText(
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
  int v11; // w8
  void *v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3499C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_GD______);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GD___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TEST_ROOM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    unk_6E3499C = 1;
  }
  v11 = *(unsigned __int8 *)(a1 + 32);
  HIDWORD(a10) = 0;
  if ( v11 != 0 )
  {
    v12 = &StringLiteral_TEST_ROOM;
    return *(_QWORD *)v12;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn(0) & 1) == 0 )
  {
    v12 = &StringLiteral_GD______;
    return *(_QWORD *)v12;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[533] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[533] = 1;
  }
  v13 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  HIDWORD(a10) = *(_DWORD *)(*(_QWORD *)(v13 + 184) + 56LL);
  v14 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__ToString_0)(
          (char *)&a10 + 4,
          StringLiteral_N0,
          0);
  return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_GD___, v14, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void OpenCard(int i)
// RVA 0x2F82908-0x2F829B4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__OpenCard(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  int v5; // w1
  __int64 v6; // x0
  __int64 v7; // x0

  v3 = result;
  if ( (unk_6E3499D & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__get_Count__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__get_Item__);
    unk_6E3499D = 1;
  }
  v4 = *(_QWORD *)(v3 + 96);
  if ( v4 != 0 )
  {
    v5 = a2 + *(_DWORD *)(v3 + 292) * *(_DWORD *)(v4 + 24);
    if ( v5 < 0 )
      return result;
    result = *(_QWORD *)(v3 + 328);
    if ( result != 0 )
    {
      if ( v5 < *(_DWORD *)(result + 24) )
      {
        v6 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        *(_QWORD *)(v3 + 296) = v6;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 296, v6);
        *(_DWORD *)(v3 + 304) = 0;
        return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh((_QWORD *)v3);
      }
      return result;
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterStore__OnAction(v7);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void OnAction()
// RVA 0x2F829B4-0x2F82EE4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__OnAction(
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
  __int64 v11; // x20
  __int64 TestMonsterId; // x0
  __int64 result; // x0
  __int64 v14; // x20
  __int64 v15; // x8
  __int64 *v16; // x8
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x1
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x20
  unsigned int v25; // w21
  unsigned int v26; // w22
  __int64 v27; // x8
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x20
  __int64 v31; // x1
  __int64 v32; // x8
  __int64 v33; // x19
  unsigned int v34; // w21
  __int64 v35; // x22
  __int64 v36; // x0

  if ( (unk_6E3499E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass46_0__OnAction_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass46_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NOT_SIGNED_IN);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_NO_TEST_ROOM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_you_re_not_signed_in_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_CAN_T_TEST_IN_A_ROUND);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GOLD);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_JOIN_A_ROOM_FIRST);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__EQUIPPED);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_YOU_ARE_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GD);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_STOPPED_TESTING);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NOT_ENOUGH_GD);
    unk_6E3499E = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass46_0_TypeInfo);
  TestMonsterId = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v11, 0);
  if ( v11 == 0 )
    goto LABEL_58;
  *(_QWORD *)(v11 + 16) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 16, a1);
  result = *(_QWORD *)(a1 + 296);
  if ( result == 0 || *(_BYTE *)(a1 + 308) != 0 )
    return result;
  if ( *(_BYTE *)(a1 + 32) != 0 )
  {
    if ( unk_6E349EE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo);
      unk_6E349EE = 1;
    }
    v14 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmTestRoom_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) == 0 )
    {
      v16 = (__int64 *)&StringLiteral_NO_TEST_ROOM;
      goto LABEL_24;
    }
    TestMonsterId = GrahamVR_BTM_GrahamVRBtmTestRoom__get_TestMonsterId(0);
    v15 = *(_QWORD *)(a1 + 296);
    if ( v15 != 0 )
    {
      TestMonsterId = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                        TestMonsterId,
                        *(_QWORD *)(v15 + 16),
                        0);
      if ( (TestMonsterId & 1) != 0 )
      {
        if ( v14 != 0 )
        {
          GrahamVR_BTM_GrahamVRBtmTestRoom__StopTesting(v14, 0);
          v16 = (__int64 *)&StringLiteral_STOPPED_TESTING;
LABEL_24:
          v21 = *v16;
          return GrahamVR_BTM_GrahamVRBtmMonsterStore__Flash(a1, v21);
        }
        goto LABEL_58;
      }
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      TestMonsterId = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
      if ( (TestMonsterId & 1) == 0 )
      {
        v16 = (__int64 *)&StringLiteral_JOIN_A_ROOM_FIRST;
        goto LABEL_24;
      }
      v27 = *(_QWORD *)(a1 + 296);
      if ( v27 == 0 || v14 == 0 )
        goto LABEL_58;
      TestMonsterId = GrahamVR_BTM_GrahamVRBtmTestRoom__Become(v14, *(_QWORD *)(v27 + 16), 0);
      if ( (TestMonsterId & 1) == 0 )
      {
        v16 = (__int64 *)&StringLiteral_CAN_T_TEST_IN_A_ROUND;
        goto LABEL_24;
      }
      v28 = *(_QWORD *)(a1 + 296);
      if ( v28 == 0 )
        goto LABEL_58;
      TestMonsterId = *(_QWORD *)(v28 + 24);
      if ( TestMonsterId == 0 )
        goto LABEL_58;
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(TestMonsterId, 0);
      v19 = StringLiteral_YOU_ARE_;
LABEL_22:
      v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v19, v20, 0);
      return GrahamVR_BTM_GrahamVRBtmMonsterStore__Flash(a1, v21);
    }
    goto LABEL_58;
  }
  TestMonsterId = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Owns(result);
  if ( (TestMonsterId & 1) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 296);
    if ( v17 == 0 )
      goto LABEL_58;
    TestMonsterId = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Select(*(_QWORD *)(v17 + 16));
    v18 = *(_QWORD *)(a1 + 296);
    if ( v18 == 0 )
      goto LABEL_58;
    TestMonsterId = *(_QWORD *)(v18 + 24);
    if ( TestMonsterId == 0 )
      goto LABEL_58;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(TestMonsterId, 0);
    v20 = StringLiteral__EQUIPPED;
    goto LABEL_22;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn(0) & 1) == 0 )
  {
    TestMonsterId = GrahamVR_BTM_GrahamVRBtmMonsterStore__Flash(a1, StringLiteral_NOT_SIGNED_IN);
    v29 = *(_QWORD *)(a1 + 296);
    if ( v29 != 0 )
    {
      v30 = *(_QWORD *)(v29 + 24);
      TestMonsterId = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( TestMonsterId != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(TestMonsterId, 0);
        a9 = 0;
        a10 = 0;
        ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
          &a9,
          M_Method_System_Nullable_Vector3___ctor__);
        return GrahamVR_GrahamVRPurchaseNotice__Failed(v30, StringLiteral_you_re_not_signed_in_, a9, a10, 0);
      }
    }
    goto LABEL_58;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  TestMonsterId = ((__int64 (__fastcall *)(_QWORD))loc_2F8D2F8)(0);
  v22 = *(_QWORD *)(a1 + 296);
  if ( v22 == 0 )
  {
LABEL_58:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(TestMonsterId);
    return GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass46_0___ctor(v36);
  }
  if ( (int)TestMonsterId < *(_DWORD *)(v22 + 40) )
  {
    TestMonsterId = GrahamVR_BTM_GrahamVRBtmMonsterStore__Flash(a1, StringLiteral_NOT_ENOUGH_GD);
    v23 = *(_QWORD *)(a1 + 296);
    if ( v23 != 0 )
    {
      v24 = *(_QWORD *)(v23 + 24);
      v25 = *(_DWORD *)(v23 + 40);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v26 = ((__int64 (__fastcall *)(_QWORD))loc_2F8D2F8)(0);
      TestMonsterId = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( TestMonsterId != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(TestMonsterId, 0);
        a9 = 0;
        a10 = 0;
        ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
          &a9,
          M_Method_System_Nullable_Vector3___ctor__);
        return GrahamVR_GrahamVRPurchaseNotice__NotEnough(
                 v24,
                 v25,
                 v26,
                 a9,
                 a10,
                 StringLiteral_GD,
                 StringLiteral_GOLD,
                 0);
      }
    }
    goto LABEL_58;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a1 + 304) )
  {
    *(float *)(a1 + 304) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 3.0;
    return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh((_QWORD *)a1);
  }
  v31 = *(_QWORD *)(a1 + 296);
  *(_DWORD *)(a1 + 304) = 0;
  *(_BYTE *)(a1 + 308) = 1;
  *(_QWORD *)(v11 + 24) = v31;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 24);
  TestMonsterId = GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh((_QWORD *)a1);
  v32 = *(_QWORD *)(v11 + 24);
  if ( v32 == 0 )
    goto LABEL_58;
  v33 = *(_QWORD *)(v32 + 32);
  v34 = *(_DWORD *)(v32 + 40);
  v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
    v35,
    v11,
    M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass46_0__OnAction_b__0__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__PurchaseItem(v33, v34, v35, 0);
}


// ===== GrahamVRBtmMonsterStore.<> :: public void .ctor()
// RVA 0x2F82EE4-0x2F82EEC
void GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass46_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void Flash(string s)
// RVA 0x2F82EEC-0x2F82F20
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__Flash(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 312) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 312);
  *(float *)(a1 + 320) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 2.5;
  return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh((_QWORD *)a1);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void DrawGrid()
// RVA 0x2F82F20-0x2F83D6C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__DrawGrid(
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
        __int128 *a23,
        __int64 a24,
        __int128 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29)
{
  __int64 v29; // x21
  unsigned __int64 v30; // x23
  __int64 *v31; // x24
  _QWORD *v32; // x25
  _QWORD *v33; // x20
  __int64 v35; // x8
  int v36; // w2
  int v37; // w9
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x10
  __int64 v42; // x0
  int v43; // w26
  __int64 v44; // x1
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x10
  __int64 v48; // x8
  __int64 v49; // x0
  __int64 *v50; // x8
  __int64 v51; // x22
  __int64 v52; // x0
  long double v53; // q0
  long double v54; // q1
  __int64 v55; // x8
  __int64 v56; // x9
  float v57; // s8
  float v58; // s9
  float v59; // s8
  int v60; // w8
  int v61; // w9
  __int64 v62; // x0
  __int64 v63; // x20
  int v64; // w10
  int v65; // w9
  __int64 v66; // x0
  __int64 v67; // x8
  __int64 v68; // x9
  __int64 v69; // x0
  __int64 v70; // x20
  __int64 v71; // x21
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x22
  float v78; // s8
  float v79; // s9
  __int64 v80; // x26
  float v81; // s10
  float v82; // s11
  __int64 v83; // x8
  __int64 v84; // x8
  __int64 v85; // x0
  __int64 v86; // x8
  __int64 v87; // x8
  float *v88; // x8
  __int64 v89; // x8
  __int128 v90; // q0
  __int64 v91; // x8
  __int64 v92; // x8
  long double v93; // q0
  long double v94; // q1
  long double v95; // q2
  long double v96; // q3
  __int64 v97; // x8
  __int64 v98; // x0
  __int64 TestMonsterId; // x0
  __int64 v100; // x8
  int v101; // w26
  __int64 v102; // x9
  _QWORD *v103; // x27
  int v104; // w28
  __int64 v105; // x22
  int v106; // w21
  __int64 v107; // x0
  __int64 v108; // x21
  char v109; // w0
  __int64 v110; // x23
  char v111; // w22
  __int64 v112; // x0
  __int64 v113; // x23
  __int64 v114; // x0
  __int64 v115; // x23
  __int64 v116; // x0
  __int64 v117; // x22
  char v118; // w0
  _QWORD *v119; // x9
  __int64 *v120; // x22
  char v121; // w0
  long double v122; // q0
  long double v123; // q1
  bool v124; // zf
  _DWORD *v125; // x9
  __int64 v126; // x8
  __int64 *v127; // x0
  _DWORD *v128; // x10
  __int64 v129; // x1
  void (__fastcall *v130)(__int64 *, __int64, long double, long double, float, float); // x9
  float *v131; // x11
  float *v132; // x12
  __int64 *v133; // x8
  __int64 v134; // x0
  __int64 v135; // x1
  _DWORD *v136; // x9
  __int64 v137; // x8
  __int64 v138; // x22
  __int64 v139; // x22
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x22
  __int64 v144; // x22
  char v145; // w0
  long double v146; // q0
  long double v147; // q1
  _DWORD *v148; // x9
  _DWORD *v149; // x10
  float *v150; // x11
  float *v151; // x12
  __int64 v152; // x0
  __int64 v153; // x21
  __int64 v154; // x1
  __int64 v155; // x0
  __int64 v156; // x1
  __int64 v157; // x0
  __int64 v158; // x21
  __int64 result; // x0
  __int64 v160; // x0
  __int64 *v161; // x8
  __int64 v162; // x0
  __int64 v163; // x20
  int v164; // w1
  __int64 v165; // x20
  __int64 v166; // x0
  __int64 v167; // x0

  v33 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E349A0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_GrahamVRBtmMonsterCatalog_Monster__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterCatalog_Monster__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterCatalog_Monster__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterCatalog_Monster__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__Sort__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DrawGrid_b__49_0__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_EQUIPPED);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PAGE_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TESTING_____);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PICK_A_MONSTER_TO_TEST);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_FREE);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TEST);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PICK_A_MONSTER);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CATEGORY___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OWNED);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral______EQUIPPED);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TESTING);
    unk_6E349A0 = 1;
  }
  v35 = *(_QWORD *)(a1 + 328);
  a29 = 0;
  a25 = 0u;
  a26 = 0;
  if ( v35 == 0 )
    goto LABEL_203;
  v36 = *(_DWORD *)(v35 + 24);
  v37 = *(_DWORD *)(v35 + 28) + 1;
  *(_DWORD *)(v35 + 24) = 0;
  *(_DWORD *)(v35 + 28) = v37;
  if ( v36 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v35 + 16), 0);
  v38 = M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v38 = M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo;
  }
  v39 = *(_QWORD *)(*(_QWORD *)(v38 + 184) + 8LL);
  if ( v39 == 0 )
    goto LABEL_203;
  v40 = *(int *)(a1 + 288);
  if ( (unsigned int)v40 >= *(_DWORD *)(v39 + 24) )
    goto LABEL_230;
  v41 = *(_QWORD *)(a1 + 280);
  if ( v41 == 0 )
    goto LABEL_203;
  v42 = *(_QWORD *)(v41 + 24);
  if ( v42 == 0 )
    goto LABEL_203;
  v31 = (__int64 *)&M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c_TypeInfo;
  v30 = (unsigned __int64)&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__Sort__;
  v32 = &M_UnityEngine_Object_TypeInfo;
  v29 = (__int64)&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterCatalog_Monster__Dispose__;
  v43 = *(_DWORD *)(v39 + 4 * v40 + 32);
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a22,
    v42,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__GetEnumerator__);
  a26 = a24;
  a25 = *(_OWORD *)&a22;
  a22 = 0;
  a23 = &a25;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a25,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterCatalog_Monster__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a25,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBtmMonsterCatalog_Monster__Dispose__);
        goto LABEL_23;
      }
      v44 = a26;
    }
    while ( a26 == 0 || v43 != 0 && (*(_DWORD *)(a26 + 48) & v43) == 0 );
    v45 = *(_QWORD *)(a1 + 328);
    if ( v45 == 0 )
      break;
    v46 = *(_QWORD *)(v45 + 16);
    ++*(_DWORD *)(v45 + 28);
    if ( v46 == 0 )
      break;
    v47 = *(int *)(v45 + 24);
    if ( (unsigned int)v47 >= *(_DWORD *)(v46 + 24) )
    {
      ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
    }
    else
    {
      v48 = v46 + 8 * v47;
      *(_DWORD *)(v45 + 24) = v47 + 1;
      *(_QWORD *)(v48 + 32) = v44;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v48 + 32);
    }
  }
  while ( 1 )
  {
    v162 = ((__int64 (*)(void))unk_2D83BE0)();
    v163 = v162;
    if ( v164 != 1 )
      goto LABEL_234;
    v165 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v162);
    a22 = v165;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a23,
      *(_QWORD *)v29);
    if ( v165 != 0 )
    {
      v163 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v165);
LABEL_234:
      ((void (__fastcall *)(__int64 *))unk_296BA20)(&a22);
      v166 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v163);
      v167 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v166);
      return GrahamVR_BTM_GrahamVRBtmMonsterStore__DrawDetail(v167);
    }
LABEL_23:
    v49 = *v31;
    v33 = *(_QWORD **)(a1 + 328);
    if ( *(_DWORD *)(*v31 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v49 = *v31;
    }
    v50 = *(__int64 **)(v49 + 184);
    v29 = v50[1];
    if ( v29 == 0 )
    {
      if ( *(_DWORD *)(v49 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v50 = *(__int64 **)(*v31 + 184);
      }
      v51 = *v50;
      v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_GrahamVRBtmMonsterCatalog_Monster__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Comparison_object____ctor)(
        v29,
        v51,
        M_Method_GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DrawGrid_b__49_0__,
        0);
      v52 = *(_QWORD *)(*v31 + 184);
      *(_QWORD *)(v52 + 8) = v29;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 8, v29);
    }
    if ( v33 == nullptr )
      goto LABEL_203;
    ((void (__fastcall *)(_QWORD *, __int64, _QWORD))System_Collections_Generic_List_object___Sort_2)(
      v33,
      v29,
      *(_QWORD *)v30);
    v55 = *(_QWORD *)(a1 + 328);
    if ( v55 == 0 )
      goto LABEL_203;
    v56 = *(_QWORD *)(a1 + 96);
    if ( v56 == 0 )
      goto LABEL_203;
    v57 = (float)*(int *)(v55 + 24);
    v58 = (float)*(int *)(v56 + 24);
    if ( unk_6E346A4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346A4 = 1;
    }
    v59 = v57 / v58;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v60 = vcvtps_s32_f32(v59);
    *(float *)&v53 = ceilf(v59);
    LODWORD(v54) = 2139095040;
    v61 = *(_DWORD *)(a1 + 292);
    v62 = *v32;
    v63 = *(_QWORD *)(a1 + 72);
    if ( v60 <= 1 )
      v60 = 1;
    if ( *(float *)&v53 == INFINITY )
      v60 = 1;
    v64 = v60 - 1;
    HIDWORD(a29) = v60;
    if ( v61 < v60 - 1 )
      v64 = v61;
    if ( v61 >= 0 )
      v65 = v64;
    else
      v65 = 0;
    *(_DWORD *)(a1 + 292) = v65;
    if ( *(_DWORD *)(v62 + 228) == 0 )
      v53 = ((long double (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, long double, long double))UnityEngine_Object__op_Implicit)(
            v63,
            0,
            v53,
            v54)
        & 1) == 0 )
      goto LABEL_54;
    v66 = M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo;
    v33 = *(_QWORD **)(a1 + 72);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v66 = M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo;
    }
    v67 = **(_QWORD **)(v66 + 184);
    if ( v67 == 0 )
      goto LABEL_203;
    v68 = *(int *)(a1 + 288);
    if ( (unsigned int)v68 < *(_DWORD *)(v67 + 24) )
      break;
LABEL_230:
    ((void (*)(void))unk_2D83BE8)();
  }
  v69 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
          StringLiteral_CATEGORY___,
          *(_QWORD *)(v67 + 8 * v68 + 32),
          0);
  if ( v33 == nullptr )
    goto LABEL_203;
  (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*v33 + 1368LL))(v33, v69, *(_QWORD *)(*v33 + 1376LL));
LABEL_54:
  v70 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(*v32 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v70, 0) & 1) != 0 )
  {
    v33 = *(_QWORD **)(a1 + 80);
    LODWORD(a29) = *(_DWORD *)(a1 + 292) + 1;
    v71 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a29, 0);
    v72 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a29 + 4, 0);
    v73 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
            StringLiteral_PAGE_,
            v71,
            StringLiteral_____10,
            v72,
            0);
    if ( v33 == nullptr )
      goto LABEL_203;
    (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*v33 + 1368LL))(v33, v73, *(_QWORD *)(*v33 + 1376LL));
  }
  v33 = *(_QWORD **)(a1 + 104);
  if ( *(_DWORD *)(*v32 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
  {
    v74 = *(_QWORD *)(a1 + 104);
    if ( v74 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v74, 0) == 0 )
      goto LABEL_203;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
  }
  v33 = *(_QWORD **)(a1 + 112);
  if ( *(_DWORD *)(*v32 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
  {
    v75 = *(_QWORD *)(a1 + 112);
    if ( v75 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v75, 0) == 0 )
      goto LABEL_203;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
  }
  v76 = *(_QWORD *)(a1 + 48);
  if ( v76 != 0 )
  {
    v29 = a1 + 264;
    v31 = (__int64 *)(a1 + 228);
    v77 = 4;
    while ( 1 )
    {
      v30 = v77 - 4;
      if ( v77 - 4 >= *(int *)(v76 + 24) )
        break;
      v78 = 0.0;
      v79 = 0.0;
      v80 = *(unsigned int *)(a1 + 288);
      v81 = 0.0;
      v82 = 0.6;
      if ( v30 == v80 )
      {
        v81 = *(float *)(a1 + 264);
        v79 = *(float *)(a1 + 268);
        v78 = *(float *)(a1 + 272);
        v82 = *(float *)(a1 + 276);
      }
      v83 = *(_QWORD *)(a1 + 56);
      if ( v83 == 0 )
        goto LABEL_203;
      if ( v30 >= *(unsigned int *)(v83 + 24) )
        goto LABEL_230;
      v33 = *(_QWORD **)(v83 + 8 * v77);
      if ( *(_DWORD *)(*v32 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
      {
        v84 = *(_QWORD *)(a1 + 56);
        if ( v84 == 0 )
          goto LABEL_203;
        if ( v30 >= *(unsigned int *)(v84 + 24) )
          goto LABEL_230;
        v85 = *(_QWORD *)(v84 + 8 * v77);
        if ( v85 == 0 )
          goto LABEL_203;
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v85 + 680LL))(
          v85,
          *(_QWORD *)(*(_QWORD *)v85 + 688LL),
          v81,
          v79,
          v78,
          v82);
      }
      v86 = *(_QWORD *)(a1 + 48);
      if ( v86 == 0 )
        goto LABEL_203;
      if ( v30 >= *(unsigned int *)(v86 + 24) )
        goto LABEL_230;
      v33 = *(_QWORD **)(v86 + 8 * v77);
      if ( *(_DWORD *)(*v32 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
      {
        v87 = *(_QWORD *)(a1 + 48);
        if ( v87 == 0 )
          goto LABEL_203;
        if ( v30 >= *(unsigned int *)(v87 + 24) )
          goto LABEL_230;
        v88 = *(float **)(v87 + 8 * v77);
        if ( v88 == nullptr )
          goto LABEL_203;
        v88[22] = v81;
        v88[23] = v79;
        v88[24] = v78;
        v88[25] = v82;
        v89 = *(_QWORD *)(a1 + 48);
        if ( v89 == 0 )
          goto LABEL_203;
        if ( v30 >= *(unsigned int *)(v89 + 24) )
          goto LABEL_230;
        v90 = unk_11344B0;
        if ( v30 == v80 )
          v90 = *(_OWORD *)v29;
        v91 = *(_QWORD *)(v89 + 8 * v77);
        if ( v91 == 0 )
          goto LABEL_203;
        *(_OWORD *)(v91 + 104) = v90;
      }
      v92 = *(_QWORD *)(a1 + 64);
      if ( v92 == 0 )
        goto LABEL_203;
      if ( v30 >= *(unsigned int *)(v92 + 24) )
        goto LABEL_230;
      v33 = *(_QWORD **)(v92 + 8 * v77);
      if ( *(_DWORD *)(*v32 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
      {
        v97 = *(_QWORD *)(a1 + 64);
        if ( v97 == 0 )
          goto LABEL_203;
        if ( v30 >= *(unsigned int *)(v97 + 24) )
          goto LABEL_230;
        if ( v30 == v80 )
        {
          *(_QWORD *)&v95 = 0;
          *(_QWORD *)&v94 = 0;
          *(_QWORD *)&v93 = 0;
          LODWORD(v96) = 1.0;
        }
        else
        {
          LODWORD(v95) = *(_DWORD *)(a1 + 224);
          LODWORD(v96) = *(_DWORD *)v31;
          LODWORD(v93) = *(_DWORD *)(a1 + 216);
          LODWORD(v94) = *(_DWORD *)(a1 + 220);
        }
        v98 = *(_QWORD *)(v97 + 8 * v77);
        if ( v98 == 0 )
          goto LABEL_203;
        (*(void (__fastcall **)(__int64, _QWORD, long double, long double, long double, long double))(*(_QWORD *)v98 + 680LL))(
          v98,
          *(_QWORD *)(*(_QWORD *)v98 + 688LL),
          v93,
          v94,
          v95,
          v96);
      }
      v76 = *(_QWORD *)(a1 + 48);
      ++v77;
      if ( v76 == 0 )
        goto LABEL_203;
    }
    if ( *(_BYTE *)(a1 + 32) != 0 )
      TestMonsterId = GrahamVR_BTM_GrahamVRBtmTestRoom__get_TestMonsterId(0);
    else
      TestMonsterId = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__get_SelectedId();
    v100 = *(_QWORD *)(a1 + 96);
    v33 = (_QWORD *)TestMonsterId;
    if ( v100 == 0 )
      goto LABEL_203;
    v101 = 0;
    while ( 1 )
    {
      v29 = *(unsigned int *)(v100 + 24);
      if ( v101 >= (int)v29 )
        goto LABEL_204;
      if ( v101 >= (unsigned int)v29 )
        goto LABEL_230;
      v102 = *(_QWORD *)(a1 + 328);
      if ( v102 == 0 )
        goto LABEL_203;
      v103 = *(_QWORD **)(v100 + 8LL * v101 + 32);
      if ( v103 == nullptr )
        goto LABEL_203;
      v104 = *(_DWORD *)(a1 + 292);
      v30 = *(unsigned int *)(v102 + 24);
      v105 = v103[2];
      if ( *(_DWORD *)(*v32 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v106 = v101 + v104 * v29;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v105, 0) & 1) != 0 )
      {
        if ( v103[2] == 0 )
          goto LABEL_203;
        ((void (*)(void))UnityEngine_GameObject__SetActive)();
      }
      if ( v106 < (int)v30 )
        break;
LABEL_202:
      v100 = *(_QWORD *)(a1 + 96);
      ++v101;
      if ( v100 == 0 )
        goto LABEL_203;
    }
    v107 = *(_QWORD *)(a1 + 328);
    if ( v107 == 0 )
      goto LABEL_203;
    v108 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v107,
             (unsigned int)v106,
             M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__get_Item__);
    v109 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Owns(v108);
    v110 = v103[3];
    v111 = v109;
    if ( *(_DWORD *)(*v32 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v32);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v110, 0) & 1) != 0 )
    {
      if ( v108 == 0 )
        goto LABEL_203;
      v112 = v103[3];
      if ( v112 == 0 )
        goto LABEL_203;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_RawImage__set_texture)(
        v112,
        *(_QWORD *)(v108 + 112),
        0);
    }
    v113 = v103[4];
    if ( *(_DWORD *)(*v32 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v113, 0) & 1) != 0 )
    {
      if ( v108 == 0 )
        goto LABEL_203;
      v114 = *(_QWORD *)(v108 + 24);
      if ( v114 == 0 )
        goto LABEL_203;
      v115 = v103[4];
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v114, 0);
      if ( v115 == 0 )
        goto LABEL_203;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v115 + 1368LL))(
        v115,
        v116,
        *(_QWORD *)(*(_QWORD *)v115 + 1376LL));
    }
    v30 = v103[5];
    if ( *(_DWORD *)(*v32 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0) & 1) != 0
      && *(_BYTE *)(a1 + 32) != 0 )
    {
      if ( v108 == 0 )
        goto LABEL_203;
      v117 = v103[5];
      v118 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_String__op_Equality)(
               *(_QWORD *)(v108 + 16),
               v33,
               0);
      if ( v117 == 0 )
        goto LABEL_203;
      v119 = &StringLiteral_TESTING;
      if ( (v118 & 1) == 0 )
        v119 = &StringLiteral_TEST;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v117 + 1368LL))(
        v117,
        *v119,
        *(_QWORD *)(*(_QWORD *)v117 + 1376LL));
      v120 = (__int64 *)v103[5];
      v121 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_String__op_Equality)(
               *(_QWORD *)(v108 + 16),
               v33,
               0);
      if ( v120 == nullptr )
        goto LABEL_203;
      v124 = (v121 & 1) == 0;
      v125 = (_DWORD *)(a1 + 216);
      v126 = *v120;
      v127 = v120;
      if ( !v124 )
        v125 = (_DWORD *)(a1 + 248);
      v128 = (_DWORD *)(a1 + 220);
      v129 = *(_QWORD *)(v126 + 688);
      LODWORD(v122) = *v125;
      v130 = *(void (__fastcall **)(__int64 *, __int64, long double, long double, float, float))(v126 + 680);
      if ( !v124 )
        v128 = (_DWORD *)(a1 + 252);
      v132 = (float *)(a1 + 260);
      v131 = (float *)(a1 + 256);
LABEL_175:
      if ( v124 )
        v131 = (float *)(a1 + 224);
      if ( v124 )
        v132 = (float *)(a1 + 228);
      LODWORD(v123) = *v128;
      v130(v127, v129, v122, v123, *v131, *v132);
      goto LABEL_182;
    }
    v30 = v103[5];
    if ( *(_DWORD *)(*v32 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Object__op_Implicit)(v30, 0) & 1) == 0 )
    {
LABEL_182:
      v138 = v103[6];
      if ( *(_DWORD *)(*v32 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v138, 0) & 1) != 0 )
      {
        v139 = v103[6];
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v140 = GrahamVR_BTM_GrahamVRBtmMonsterStore__Cats(v108);
        if ( v108 == 0 )
          goto LABEL_203;
        v30 = v140;
        v141 = GrahamVR_BTM_GrahamVRBtmMonsterStore__Stars(*(unsigned int *)(v108 + 52));
        v142 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                 v30,
                 StringLiteral_____2,
                 v141,
                 0);
        if ( v139 == 0 )
          goto LABEL_203;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v139 + 1368LL))(
          v139,
          v142,
          *(_QWORD *)(*(_QWORD *)v139 + 1376LL));
      }
      v143 = v103[7];
      if ( *(_DWORD *)(*v32 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v143, 0) & 1) != 0 )
      {
        if ( v108 == 0 )
          goto LABEL_203;
        v144 = v103[7];
        v145 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_String__op_Equality)(
                 *(_QWORD *)(v108 + 16),
                 v33,
                 0);
        if ( v144 == 0 )
          goto LABEL_203;
        v148 = (_DWORD *)(a1 + 216);
        if ( (v145 & 1) != 0 )
          v148 = (_DWORD *)(a1 + 248);
        v149 = (_DWORD *)(a1 + 220);
        if ( (v145 & 1) != 0 )
          v149 = (_DWORD *)(a1 + 252);
        v151 = (float *)(a1 + 260);
        v150 = (float *)(a1 + 256);
        if ( (v145 & 1) == 0 )
        {
          v150 = (float *)(a1 + 224);
          v151 = (float *)(a1 + 228);
        }
        LODWORD(v146) = *v148;
        LODWORD(v147) = *v149;
        (*(void (__fastcall **)(__int64, _QWORD, long double, long double, float, float))(*(_QWORD *)v144 + 680LL))(
          v144,
          *(_QWORD *)(*(_QWORD *)v144 + 688LL),
          v146,
          v147,
          *v150,
          *v151);
      }
      goto LABEL_202;
    }
    if ( v108 == 0 )
      goto LABEL_203;
    v30 = v103[5];
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_String__op_Equality)(*(_QWORD *)(v108 + 16), v33, 0)
        & 1) != 0 )
    {
      v133 = (__int64 *)&StringLiteral_EQUIPPED;
    }
    else
    {
      if ( (v111 & 1) == 0 )
      {
        v134 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(
                 v108 + 40,
                 StringLiteral_N0,
                 0);
        v135 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v134, StringLiteral__GD, 0);
        goto LABEL_168;
      }
      if ( *(_BYTE *)(v108 + 44) != 0 )
        v133 = (__int64 *)&StringLiteral_FREE;
      else
        v133 = (__int64 *)&StringLiteral_OWNED;
    }
    v135 = *v133;
LABEL_168:
    if ( v30 == 0 )
      goto LABEL_203;
    (*(void (__fastcall **)(unsigned __int64, __int64, _QWORD))(*(_QWORD *)v30 + 1368LL))(
      v30,
      v135,
      *(_QWORD *)(*(_QWORD *)v30 + 1376LL));
    v127 = (__int64 *)v103[5];
    if ( v127 == nullptr )
      goto LABEL_203;
    v124 = (v111 & 1) == 0;
    v136 = (_DWORD *)(a1 + 216);
    v137 = *v127;
    if ( (v111 & 1) != 0 )
      v136 = (_DWORD *)(a1 + 232);
    v128 = (_DWORD *)(a1 + 220);
    v129 = *(_QWORD *)(v137 + 688);
    LODWORD(v122) = *v136;
    v130 = *(void (__fastcall **)(__int64 *, __int64, long double, long double, float, float))(v137 + 680);
    if ( (v111 & 1) != 0 )
      v128 = (_DWORD *)(a1 + 236);
    v132 = (float *)(a1 + 244);
    v131 = (float *)(a1 + 240);
    goto LABEL_175;
  }
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_203:
          while ( 1 )
          {
            ((void (*)(void))unk_2D83BE0)();
LABEL_204:
            if ( v33 == nullptr )
              break;
            v152 = *(_QWORD *)(a1 + 280);
            if ( v152 != 0 )
            {
              v33 = (_QWORD *)GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Find(v152, (__int64)v33);
              break;
            }
          }
          v153 = *(_QWORD *)(a1 + 88);
          if ( *(_DWORD *)(*v32 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v153, 0) & 1) != 0
            && *(_BYTE *)(a1 + 32) != 0 )
          {
            break;
          }
          v158 = *(_QWORD *)(a1 + 88);
          if ( *(_DWORD *)(*v32 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v158, 0);
          if ( (result & 1) == 0 )
            return result;
          v154 = *(_QWORD *)(a1 + 312);
          a1 = *(_QWORD *)(a1 + 88);
          if ( v154 != 0 )
            goto LABEL_223;
          if ( v33 == nullptr )
          {
            v161 = (__int64 *)&StringLiteral_PICK_A_MONSTER;
            goto LABEL_228;
          }
          v160 = v33[3];
          if ( v160 != 0 )
          {
            v157 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v160, 0);
            v156 = StringLiteral______EQUIPPED;
            goto LABEL_222;
          }
        }
        v154 = *(_QWORD *)(a1 + 312);
        a1 = *(_QWORD *)(a1 + 88);
        if ( v154 == 0 )
          break;
LABEL_223:
        if ( a1 != 0 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 1368LL))(
                   a1,
                   v154,
                   *(_QWORD *)(*(_QWORD *)a1 + 1376LL));
      }
      if ( v33 == nullptr )
        break;
      v155 = v33[3];
      if ( v155 != 0 )
      {
        v156 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v155, 0);
        v157 = StringLiteral_TESTING_____;
LABEL_222:
        v154 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v157, v156, 0);
        goto LABEL_223;
      }
    }
    v161 = (__int64 *)&StringLiteral_PICK_A_MONSTER_TO_TEST;
LABEL_228:
    v154 = *v161;
  }
  while ( a1 == 0 );
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 1368LL))(
           a1,
           v154,
           *(_QWORD *)(*(_QWORD *)a1 + 1376LL));
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void DrawDetail()
// RVA 0x2F83D6C-0x2F845F8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__DrawDetail(__int64 a1)
{
  __int64 v2; // x21
  char v3; // w22
  __int64 result; // x0
  __int64 v5; // x1
  char v6; // w0
  __int64 v7; // x23
  char v8; // w20
  __int64 v9; // x23
  __int64 v10; // x23
  __int64 v11; // x23
  __int64 v12; // x23
  __int64 v13; // x24
  __int64 *v14; // x8
  __int64 v15; // x0
  __int64 v16; // x1
  unsigned int v17; // w25
  __int64 v18; // x23
  __int64 v19; // x23
  __int64 v20; // x23
  __int64 v21; // x23
  __int64 v22; // x23
  __int64 v23; // x23
  __int64 v24; // x24
  __int64 TestMonsterId; // x0
  char v26; // w0
  __int64 v27; // x22
  char v28; // w20
  __int64 v29; // x22
  __int64 v30; // x0
  unsigned int v31; // w8
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 *v35; // x8
  __int64 v36; // x23
  __int64 v37; // x23
  __int64 *v38; // x8
  __int64 v39; // x20
  __int64 v40; // x8
  char v41; // w9
  __int64 v42; // x21
  float v43; // s0
  float v44; // s9
  float v45; // s8
  __int64 v46; // x1
  _QWORD *v47; // x8
  __int64 v48; // x0

  if ( (unk_6E349A1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_EQUIPPED);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PRESS_AGAIN_TO_BUY_____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color__8C8F94_REACH__color__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_FREE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color__8C8F94_SPEED__color__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__8C8F94_MOVES__color__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_BUYING___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_________3);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TEST_AS_MONSTER);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_BUY_____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OWNED);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color__8C8F94_SIZE__color__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_STOP_TESTING);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_EQUIP);
    unk_6E349A1 = 1;
  }
  v2 = *(_QWORD *)(a1 + 296);
  v3 = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Owns(v2);
  result = GrahamVR_BTM_GrahamVRBtmMonsterCatalog__get_SelectedId();
  if ( v2 == 0 )
    goto LABEL_116;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(result, *(_QWORD *)(v2 + 16), 0);
  v7 = *(_QWORD *)(a1 + 136);
  v8 = v6;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 136);
    if ( result == 0 )
      goto LABEL_116;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_RawImage__set_texture)(
      result,
      *(_QWORD *)(v2 + 112),
      0);
  }
  v9 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(v2 + 24);
    if ( result == 0 )
      goto LABEL_116;
    v10 = *(_QWORD *)(a1 + 144);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(result, 0);
    if ( v10 == 0 )
      goto LABEL_116;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 1368LL))(
      v10,
      result,
      *(_QWORD *)(*(_QWORD *)v10 + 1376LL));
  }
  v11 = *(_QWORD *)(a1 + 152);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 152);
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo);
    result = GrahamVR_BTM_GrahamVRBtmMonsterStore__Cats(v2);
    if ( v13 == 0 )
      goto LABEL_116;
    if ( *(_DWORD *)(v13 + 24) == 0 )
      goto LABEL_117;
    *(_QWORD *)(v13 + 32) = result;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, result);
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_117;
    *(_QWORD *)(v13 + 40) = StringLiteral_________3;
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v13 + 40);
    if ( (v3 & 1) != 0 )
    {
      v14 = (__int64 *)(*(_BYTE *)(v2 + 44) != 0 ? &StringLiteral_FREE : &StringLiteral_OWNED);
      v16 = *v14;
    }
    else
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(v2 + 40, StringLiteral_N0, 0);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v15, StringLiteral__GD, 0);
      v16 = result;
    }
    if ( *(_DWORD *)(v13 + 24) <= 2u )
      goto LABEL_117;
    *(_QWORD *)(v13 + 48) = v16;
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v13 + 48);
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_117;
    *(_QWORD *)(v13 + 56) = StringLiteral_________3;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 56);
    v17 = *(_DWORD *)(v2 + 52);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = GrahamVR_BTM_GrahamVRBtmMonsterStore__Stars(v17);
    if ( *(_DWORD *)(v13 + 24) <= 4u )
      goto LABEL_117;
    *(_QWORD *)(v13 + 64) = result;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 64);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v13, 0);
    if ( v12 == 0 )
      goto LABEL_116;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 1368LL))(
      v12,
      result,
      *(_QWORD *)(*(_QWORD *)v12 + 1376LL));
  }
  v18 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 160);
    if ( result == 0 )
      goto LABEL_116;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)result + 1368LL))(
      result,
      *(_QWORD *)(v2 + 56),
      *(_QWORD *)(*(_QWORD *)result + 1376LL));
  }
  v19 = *(_QWORD *)(a1 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 168);
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v2 + 64), 0);
    if ( (result & 1) != 0 )
    {
      v5 = StringLiteral_;
    }
    else
    {
      result = *(_QWORD *)(v2 + 64);
      if ( result == 0 )
        goto LABEL_116;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(result, 0);
      v5 = result;
    }
    if ( v20 == 0 )
      goto LABEL_116;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 1368LL))(
      v20,
      v5,
      *(_QWORD *)(*(_QWORD *)v20 + 1376LL));
  }
  v21 = *(_QWORD *)(a1 + 176);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 176);
    if ( result == 0 )
      goto LABEL_116;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)result + 1368LL))(
      result,
      *(_QWORD *)(v2 + 72),
      *(_QWORD *)(*(_QWORD *)result + 1376LL));
  }
  v22 = *(_QWORD *)(a1 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 184);
    result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
    if ( result == 0 )
      goto LABEL_116;
    v24 = result;
    if ( *(_DWORD *)(result + 24) == 0 )
      goto LABEL_117;
    *(_QWORD *)(result + 32) = StringLiteral__color__8C8F94_MOVES__color__;
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(result + 32);
    if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_117;
    *(_QWORD *)(v24 + 40) = *(_QWORD *)(v2 + 80);
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v24 + 40);
    if ( *(_DWORD *)(v24 + 24) <= 2u )
      goto LABEL_117;
    *(_QWORD *)(v24 + 48) = StringLiteral___color__8C8F94_SIZE__color__;
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v24 + 48);
    if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_117;
    *(_QWORD *)(v24 + 56) = *(_QWORD *)(v2 + 88);
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v24 + 56);
    if ( *(_DWORD *)(v24 + 24) <= 4u )
      goto LABEL_117;
    *(_QWORD *)(v24 + 64) = StringLiteral___color__8C8F94_REACH__color__;
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v24 + 64);
    if ( *(_DWORD *)(v24 + 24) <= 5u )
      goto LABEL_117;
    *(_QWORD *)(v24 + 72) = *(_QWORD *)(v2 + 96);
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v24 + 72);
    if ( *(_DWORD *)(v24 + 24) <= 6u )
      goto LABEL_117;
    *(_QWORD *)(v24 + 80) = StringLiteral___color__8C8F94_SPEED__color__;
    result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v24 + 80);
    if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_117;
    *(_QWORD *)(v24 + 88) = *(_QWORD *)(v2 + 104);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 88);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v24, 0);
    if ( v23 == 0 )
      goto LABEL_116;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v23 + 1368LL))(
      v23,
      result,
      *(_QWORD *)(*(_QWORD *)v23 + 1376LL));
  }
  if ( *(_BYTE *)(a1 + 32) == 0 )
  {
    v36 = *(_QWORD *)(a1 + 200);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0);
    if ( (result & 1) == 0 )
    {
LABEL_105:
      v42 = *(_QWORD *)(a1 + 192);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v42, 0);
      if ( (result & 1) != 0 )
      {
        v40 = *(_QWORD *)(a1 + 192);
        if ( v40 != 0 )
        {
          v41 = (*(_BYTE *)(a1 + 308) == 0) & (v8 ^ 1);
          goto LABEL_110;
        }
        goto LABEL_116;
      }
      return result;
    }
    v5 = *(_QWORD *)(a1 + 312);
    v37 = *(_QWORD *)(a1 + 200);
    if ( v5 == 0 )
    {
      if ( *(_BYTE *)(a1 + 308) != 0 )
      {
        v38 = (__int64 *)&StringLiteral_BUYING___;
      }
      else if ( (v8 & 1) != 0 )
      {
        v38 = (__int64 *)&StringLiteral_EQUIPPED;
      }
      else
      {
        if ( (v3 & 1) == 0 )
        {
          v43 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          v44 = *(float *)(a1 + 304);
          v45 = v43;
          v46 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(
                  v2 + 40,
                  StringLiteral_N0,
                  0);
          if ( v45 >= v44 )
            v47 = &StringLiteral_BUY_____;
          else
            v47 = &StringLiteral_PRESS_AGAIN_TO_BUY_____;
          result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                     *v47,
                     v46,
                     StringLiteral__GD,
                     0);
          v5 = result;
          if ( v37 == 0 )
            goto LABEL_116;
LABEL_104:
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v37 + 1368LL))(
            v37,
            v5,
            *(_QWORD *)(*(_QWORD *)v37 + 1376LL));
          goto LABEL_105;
        }
        v38 = (__int64 *)&StringLiteral_EQUIP;
      }
      v5 = *v38;
    }
    if ( v37 == 0 )
      goto LABEL_116;
    goto LABEL_104;
  }
  TestMonsterId = GrahamVR_BTM_GrahamVRBtmTestRoom__get_TestMonsterId(0);
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          TestMonsterId,
          *(_QWORD *)(v2 + 16),
          0);
  v27 = *(_QWORD *)(a1 + 152);
  v28 = v26;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0) & 1) != 0 )
  {
    v29 = *(_QWORD *)(a1 + 152);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v30 = GrahamVR_BTM_GrahamVRBtmMonsterStore__Cats(v2);
    v31 = *(_DWORD *)(v2 + 52);
    v32 = v30;
    v33 = GrahamVR_BTM_GrahamVRBtmMonsterStore__Stars(v31);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
               v32,
               StringLiteral_________3,
               v33,
               0);
    if ( v29 == 0 )
      goto LABEL_116;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 1368LL))(
      v29,
      result,
      *(_QWORD *)(*(_QWORD *)v29 + 1376LL));
  }
  v34 = *(_QWORD *)(a1 + 200);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v34, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 312);
    result = *(_QWORD *)(a1 + 200);
    if ( v5 == 0 )
    {
      if ( (v28 & 1) != 0 )
        v35 = (__int64 *)&StringLiteral_STOP_TESTING;
      else
        v35 = (__int64 *)&StringLiteral_TEST_AS_MONSTER;
      v5 = *v35;
    }
    if ( result != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)result + 1368LL))(
        result,
        v5,
        *(_QWORD *)(*(_QWORD *)result + 1376LL));
      goto LABEL_93;
    }
LABEL_116:
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(result, v5);
LABEL_117:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmMonsterStore__Cats(v48);
  }
LABEL_93:
  v39 = *(_QWORD *)(a1 + 192);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v39, 0);
  if ( (result & 1) != 0 )
  {
    v40 = *(_QWORD *)(a1 + 192);
    if ( v40 != 0 )
    {
      v41 = 1;
LABEL_110:
      *(_BYTE *)(v40 + 216) = v41;
      return result;
    }
    goto LABEL_116;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private static string Cats(GrahamVRBtmMonsterCatalog.Monster m)
// RVA 0x2F845F8-0x2F8481C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__Cats(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x10
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E349A2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ABILITY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LEGS);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_____17);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ARMS);
    unk_6E349A2 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
         v2,
         M_Method_System_Collections_Generic_List_string___ctor__);
  if ( a1 != 0 )
  {
    if ( (*(_BYTE *)(a1 + 48) & 1) != 0 )
    {
      if ( v2 == 0 )
        goto LABEL_23;
      v5 = *(_QWORD *)(v2 + 16);
      v4 = StringLiteral_ARMS;
      v6 = M_Method_System_Collections_Generic_List_string__Add__;
      ++*(_DWORD *)(v2 + 28);
      if ( v5 == 0 )
        goto LABEL_23;
      v7 = *(int *)(v2 + 24);
      if ( (unsigned int)v7 >= *(_DWORD *)(v5 + 24) )
      {
        v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
               v2,
               v4,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 192LL) + 112LL));
      }
      else
      {
        v8 = v5 + 8 * v7;
        *(_DWORD *)(v2 + 24) = v7 + 1;
        *(_QWORD *)(v8 + 32) = v4;
        v3 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v8 + 32);
      }
    }
    if ( (*(_BYTE *)(a1 + 48) & 2) != 0 )
    {
      if ( v2 == 0 )
        goto LABEL_23;
      v9 = *(_QWORD *)(v2 + 16);
      v4 = StringLiteral_LEGS;
      v10 = M_Method_System_Collections_Generic_List_string__Add__;
      ++*(_DWORD *)(v2 + 28);
      if ( v9 == 0 )
        goto LABEL_23;
      v11 = *(int *)(v2 + 24);
      if ( (unsigned int)v11 >= *(_DWORD *)(v9 + 24) )
      {
        v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
               v2,
               v4,
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 192LL) + 112LL));
      }
      else
      {
        v12 = v9 + 8 * v11;
        *(_DWORD *)(v2 + 24) = v11 + 1;
        *(_QWORD *)(v12 + 32) = v4;
        v3 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v12 + 32);
      }
    }
    if ( (*(_BYTE *)(a1 + 48) & 4) == 0 )
      goto System_String$$Join_0;
    if ( v2 != 0 )
    {
      v13 = *(_QWORD *)(v2 + 16);
      v4 = StringLiteral_ABILITY;
      v14 = M_Method_System_Collections_Generic_List_string__Add__;
      ++*(_DWORD *)(v2 + 28);
      if ( v13 != 0 )
      {
        v15 = *(int *)(v2 + 24);
        if ( (unsigned int)v15 >= *(_DWORD *)(v13 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v2,
            v4,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 32) + 192LL) + 112LL));
        }
        else
        {
          v16 = v13 + 8 * v15;
          *(_DWORD *)(v2 + 24) = v15 + 1;
          *(_QWORD *)(v16 + 32) = v4;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
        }
System_String$$Join_0:
        JUMPOUT(0x5068C70);
      }
    }
  }
LABEL_23:
  v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v3, v4);
  return GrahamVR_BTM_GrahamVRBtmMonsterStore__Stars(v17);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private static string Stars(int tier)
// RVA 0x2F8481C-0x2F8489C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore__Stars(
        int a1,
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
  int v11; // w8
  __int64 v12; // x0

  if ( (unk_6E349A3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TIER_);
    unk_6E349A3 = 1;
  }
  if ( a1 >= 5 )
    v11 = 5;
  else
    v11 = a1;
  if ( v11 <= 1 )
    v11 = 1;
  HIDWORD(a10) = v11;
  v12 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_TIER_, v12, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: public void .ctor()
// RVA 0x2F8489C-0x2F84A20
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E349A4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterStore_Card___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPokeButton___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Graphic___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TMP_Text___TypeInfo);
    unk_6E349A4 = 1;
  }
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                           M_GrahamVR_Networking_GrahamVRPokeButton___TypeInfo,
                           4);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_UI_Graphic___TypeInfo, 4);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_TMPro_TMP_Text___TypeInfo, 4);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                           M_GrahamVR_BTM_GrahamVRBtmMonsterStore_Card___TypeInfo,
                           3);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  v2 = M_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster__TypeInfo;
  *(_OWORD *)(a1 + 216) = unk_1133080;
  *(_OWORD *)(a1 + 232) = unk_1134990;
  *(_OWORD *)(a1 + 248) = unk_11312A0;
  *(_OWORD *)(a1 + 264) = unk_1133080;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GrahamVRBtmMonsterCatalog_Monster___ctor__);
  *(_QWORD *)(a1 + 328) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 328, v3);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private static void .cctor()
// RVA 0x2F84A20-0x2F84BCC
__int64 GrahamVR_BTM_GrahamVRBtmMonsterStore___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0

  if ( (unk_6E349A5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_Category___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__0ABF8AC68111CEBD27676BF5EF5DD92A3FEE0C68C2FDAB9B259C4795F93C7A8C);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ABILITY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ALL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LEGS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ARMS);
    unk_6E349A5 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_ALL;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral_ARMS;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        if ( *(_DWORD *)(v1 + 24) > 2u )
        {
          *(_QWORD *)(v1 + 48) = StringLiteral_LEGS;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
          if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v1 + 56) = StringLiteral_ABILITY;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
            **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo + 184LL) = v1;
            ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
              *(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo + 184LL),
              v1);
            v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                   M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_Category___TypeInfo,
                   4);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
              v2,
              M_Field__PrivateImplementationDetails__0ABF8AC68111CEBD27676BF5EF5DD92A3FEE0C68C2FDAB9B259C4795F93C7A8C,
              0);
            *(_QWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore_TypeInfo + 184LL) + 8LL) = v2;
            JUMPOUT(0x2D838E4);
          }
        }
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_BTM_GrahamVRBtmMonsterStore___Start_b__39_0(v3);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void <Start>b__39_0()
// RVA 0x2F84BCC-0x2F84BDC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore___Start_b__39_0(_QWORD *a1)
{
  --*((_DWORD *)a1 + 73);
  return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh(a1);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void <Start>b__39_1()
// RVA 0x2F84BDC-0x2F84BEC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore___Start_b__39_1(_QWORD *a1)
{
  ++*((_DWORD *)a1 + 73);
  return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh(a1);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterStore :: private void <Start>b__39_2()
// RVA 0x2F84BEC-0x2F84C10
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore___Start_b__39_2(_QWORD *a1)
{
  a1[37] = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 37, 0);
  return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh(a1);
}


// ===== GrahamVRBtmMonsterStore.Card :: public void .ctor()
// RVA 0x2F84C10-0x2F84C18
void GrahamVR_BTM_GrahamVRBtmMonsterStore_Card___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmMonsterStore.<> :: private static void .cctor()
// RVA 0x2F84C18-0x2F84C80
void GrahamVR_BTM_GrahamVRBtmMonsterStore___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E349A6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c_TypeInfo);
    unk_6E349A6 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterStore___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRBtmMonsterStore.<> :: public void .ctor()
// RVA 0x2F84C80-0x2F84C88
void GrahamVR_BTM_GrahamVRBtmMonsterStore___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBtmMonsterStore.<> :: internal int <DrawGrid>b__49_0(GrahamVRBtmMonsterCatalog.Monster a, GrahamVRBtmMonsterCatalog.Monster b)
// RVA 0x2F84C88-0x2F84CD4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore___c___DrawGrid_b__49_0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0

  if ( a2 != 0 && a3 != 0 )
  {
    if ( *(unsigned __int8 *)(a2 + 44) == *(unsigned __int8 *)(a3 + 44) )
      JUMPOUT(0x51F3510);
    if ( *(_BYTE *)(a2 + 44) != 0 )
      return 0xFFFFFFFFLL;
    else
      return 1;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_0___Start_b__3(v4);
  }
}


// ===== GrahamVRBtmMonsterStore.<> :: internal void <Start>b__3()
// RVA 0x2F84CD4-0x2F84CF8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_0___Start_b__3(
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
  _QWORD *v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD **)(a1 + 24);
  if ( v11 != nullptr )
  {
    v11[36] = *(unsigned int *)(a1 + 16);
    return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh(v11);
  }
  else
  {
    *(&a9 - 2) = v9;
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_1___Start_b__4(v13);
  }
}


// ===== GrahamVRBtmMonsterStore.<> :: internal void <Start>b__4()
// RVA 0x2F84CF8-0x2F84D14
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass39_1___Start_b__4(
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

  if ( *(_QWORD *)(a1 + 24) != 0 )
    return GrahamVR_BTM_GrahamVRBtmMonsterStore__OpenCard(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 16));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass46_0___OnAction_b__0(v11);
}


// ===== GrahamVRBtmMonsterStore.<> :: internal void <OnAction>b__0(bool ok)
// RVA 0x2F84D14-0x2F84ED4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterStore___c__DisplayClass46_0___OnAction_b__0(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x21
  char v13; // w0
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x8
  _QWORD *v27; // x0
  __int64 v29; // x0

  if ( (unk_6E349A7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___31);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BOUGHT_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PURCHASE_FAILED);
    unk_6E349A7 = 1;
  }
  v12 = *(_QWORD *)(a1 + 16);
  if ( v12 == 0 )
    goto LABEL_22;
  *(_BYTE *)(v12 + 308) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0);
  v14 = 0;
  v15 = 0;
  if ( (v13 & 1) != 0 )
  {
    v16 = *(_QWORD *)(a1 + 16);
    if ( v16 == 0 )
      goto LABEL_22;
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
    if ( v17 == 0 )
      goto LABEL_22;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v17, 0);
    a9 = 0;
    a10 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
      &a9,
      M_Method_System_Nullable_Vector3___ctor__);
    v15 = a9;
    v14 = a10;
  }
  if ( (a2 & 1) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 24);
    if ( v18 == 0 )
      goto LABEL_22;
    GrahamVR_BTM_GrahamVRBtmMonsterCatalog__Select(*(_QWORD *)(v18 + 16));
    v19 = *(_QWORD *)(a1 + 24);
    if ( v19 == 0 )
      goto LABEL_22;
    v20 = *(_QWORD *)(v19 + 24);
    if ( v20 == 0 )
      goto LABEL_22;
    v21 = *(_QWORD *)(a1 + 16);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v20, 0);
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_BOUGHT_,
            v22,
            StringLiteral___31,
            0);
    if ( v21 == 0 )
      goto LABEL_22;
    GrahamVR_BTM_GrahamVRBtmMonsterStore__Flash(v21, v23);
    v24 = *(_QWORD *)(a1 + 24);
    if ( v24 == 0 )
      goto LABEL_22;
    GrahamVR_GrahamVRPurchaseNotice__Success(*(_QWORD *)(v24 + 24), v15, v14, 0);
  }
  else
  {
    v25 = *(_QWORD *)(a1 + 16);
    if ( v25 == 0 )
      goto LABEL_22;
    GrahamVR_BTM_GrahamVRBtmMonsterStore__Flash(v25, StringLiteral_PURCHASE_FAILED);
    v26 = *(_QWORD *)(a1 + 24);
    if ( v26 == 0 )
      goto LABEL_22;
    GrahamVR_GrahamVRPurchaseNotice__Failed(*(_QWORD *)(v26 + 24), 0, v15, v14, 0);
  }
  v27 = *(_QWORD **)(a1 + 16);
  if ( v27 != nullptr )
    return GrahamVR_BTM_GrahamVRBtmMonsterStore__Refresh(v27);
LABEL_22:
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterVoice__GroupFor(v29);
}


