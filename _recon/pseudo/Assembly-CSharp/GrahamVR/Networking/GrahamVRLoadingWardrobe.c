// ===== GrahamVR.Networking.GrahamVRLoadingWardrobe :: private void Start()
// RVA 0x2F43090-0x2F434F8
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingWardrobe__Start(_QWORD *a1)
{
  _QWORD *v1; // x28
  _QWORD *v2; // x29
  __int64 v4; // x8
  unsigned __int64 v5; // x25
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x8
  unsigned int v15; // w20
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x22
  __int64 v24; // x23
  __int64 v25; // x20
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 v28; // x21
  __int64 v29; // x20
  __int64 v30; // x8
  __int64 v31; // x20
  __int64 v32; // x21
  __int64 v33; // x20
  __int64 v34; // x20
  __int64 v36; // x0

  if ( (byte_6E346A5[357] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe_Refresh__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe__Start_b__14_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe__Start_b__14_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_0__Start_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_1__Start_b__3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_1_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    byte_6E346A5[357] = 1;
  }
  v4 = a1[5];
  if ( v4 == 0 )
    goto LABEL_34;
  v2 = &M_UnityEngine_Object_TypeInfo;
  v1 = &M_UnityEngine_Events_UnityAction_TypeInfo;
  v5 = 0;
  while ( (__int64)v5 < *(int *)(v4 + 24) )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_0_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
    if ( v6 == 0 )
      goto LABEL_34;
    *(_QWORD *)(v6 + 24) = a1;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v6 + 24, a1);
    v8 = a1[5];
    *(_DWORD *)(v6 + 16) = v5;
    if ( v8 == 0 )
      goto LABEL_34;
    if ( v5 >= *(unsigned int *)(v8 + 24) )
      goto LABEL_52;
    v9 = *(_QWORD *)(v8 + 8 * v5 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0);
    if ( (v7 & 1) != 0 )
    {
      v10 = a1[5];
      if ( v10 == 0 )
        goto LABEL_34;
      if ( v5 >= *(unsigned int *)(v10 + 24) )
      {
LABEL_52:
        v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
        return GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_0___ctor(v36);
      }
      v11 = *(_QWORD *)(v10 + 8 * v5 + 32);
      if ( v11 == 0 )
        goto LABEL_34;
      v12 = *(_QWORD *)(v11 + 32);
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v13,
        v6,
        M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_0__Start_b__2__,
        0);
      if ( v12 == 0 )
        goto LABEL_34;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v12, v13, 0);
    }
    v4 = a1[5];
    ++v5;
    if ( v4 == 0 )
      goto LABEL_34;
  }
  v14 = a1[6];
  if ( v14 != 0 )
  {
    v15 = 0;
    do
    {
      if ( (signed int)v15 >= *(_DWORD *)(v14 + 24) )
        goto LABEL_35;
      v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_1_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v16, 0);
      if ( v16 == 0 )
        break;
      *(_QWORD *)(v16 + 24) = a1;
      ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v16 + 24, a1);
      v17 = a1[6];
      *(_DWORD *)(v16 + 16) = v15;
      if ( v17 == 0 )
        break;
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v17,
              v15,
              M_Method_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card__get_Item__);
      if ( v18 == 0 )
        break;
      v19 = *(_QWORD *)(v18 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) != 0 )
      {
        v20 = a1[6];
        if ( v20 == 0 )
          goto LABEL_34;
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v20,
                v15,
                M_Method_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card__get_Item__);
        if ( v21 == 0 )
          goto LABEL_34;
        v22 = *(_QWORD *)(v21 + 16);
        if ( v22 == 0 )
          goto LABEL_34;
        v23 = *(_QWORD *)(v22 + 32);
        v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v24,
          v16,
          M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_1__Start_b__3__,
          0);
        if ( v23 == 0 )
          goto LABEL_34;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v23, v24, 0);
      }
      v14 = a1[6];
      ++v15;
    }
    while ( v14 != 0 );
  }
  while ( 1 )
  {
LABEL_34:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_35:
      v25 = a1[7];
      if ( *(_DWORD *)(*v2 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0) & 1) == 0 )
        break;
      v26 = a1[7];
      if ( v26 != 0 )
      {
        v27 = *(_QWORD *)(v26 + 32);
        v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v28,
          a1,
          M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe__Start_b__14_0__,
          0);
        if ( v27 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v27, v28, 0);
          break;
        }
      }
    }
    v29 = a1[8];
    if ( *(_DWORD *)(*v2 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v29, 0) & 1) == 0 )
      goto LABEL_47;
    v30 = a1[8];
    if ( v30 != 0 )
    {
      v31 = *(_QWORD *)(v30 + 32);
      v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v32,
        a1,
        M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe__Start_b__14_1__,
        0);
      if ( v31 != 0 )
        break;
    }
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v31, v32, 0);
LABEL_47:
  v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v33,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__add_InventoryUpdated(v33, 0);
  v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v34,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRInventory__add_OnChanged(v34);
  return GrahamVR_Networking_GrahamVRLoadingWardrobe__Refresh(a1);
}


// ===== GrahamVRLoadingWardrobe.<> :: public void .ctor()
// RVA 0x2F434F8-0x2F43500
void GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRLoadingWardrobe.<> :: public void .ctor()
// RVA 0x2F43500-0x2F43508
void GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRLoadingWardrobe :: public void Refresh()
// RVA 0x2F43508-0x2F43ED8
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Networking_GrahamVRLoadingWardrobe__Refresh(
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
  int v17; // w8
  __int64 result; // x0
  __int64 v19; // x8
  __int64 v20; // x21
  unsigned __int64 v21; // x9
  unsigned __int64 v22; // x23
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x9
  __int64 v31; // x10
  __int64 v32; // x11
  __int64 v33; // x12
  __int64 v34; // x0
  __int64 v35; // x8
  unsigned int v36; // w9
  int v37; // w10
  unsigned int v38; // w11
  unsigned int v39; // w10
  __int64 v40; // x9
  int v41; // w2
  __int64 v42; // x20
  int v43; // w10
  __int64 v44; // x21
  long double v45; // q0
  long double v46; // q1
  __int64 v47; // x8
  __int64 v48; // x0
  void *vr_top; // x21
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x10
  __int64 v53; // x8
  __int64 v54; // x8
  int v55; // w9
  __int64 v56; // x8
  int v57; // w29
  float v58; // s8
  float v59; // s8
  int v60; // w8
  int v61; // w9
  __int64 v62; // x0
  __int64 v63; // x20
  int v64; // w10
  int v65; // w9
  __int64 v66; // x20
  __int64 v67; // x21
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x20
  __int64 v71; // x0
  __int64 v72; // x20
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x20
  unsigned int v78; // w21
  __int64 v79; // x0
  __int64 v80; // x8
  _QWORD *v81; // x22
  int v82; // w23
  int v83; // w25
  __int64 v84; // x24
  unsigned int v85; // w23
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x24
  __int64 v90; // x0
  char v91; // w0
  __int64 v92; // x25
  char v93; // w23
  __int64 v94; // x0
  __int64 v95; // x25
  __int64 v96; // x26
  char v97; // w0
  __int64 v98; // x25
  __int64 v99; // x2
  __int64 v100; // x3
  __int64 v101; // x4
  __int64 v102; // x5
  __int64 v103; // x6
  __int64 v104; // x7
  __int64 v105; // x25
  __int64 v106; // x0
  __int64 v107; // x24
  __int64 v108; // x0
  _QWORD *v109; // x9
  long double v110; // q1
  long double v111; // q2
  __int64 v112; // x0
  __int64 v113; // x9
  __int64 v114; // x10
  __int64 v115; // x11
  __int64 v116; // x12
  __int64 v117; // x20
  __int64 v118; // x8
  int v119; // w8
  __int64 v120; // x20
  __int64 v121; // x0
  __int64 v122; // x8
  _QWORD *v123; // x8
  __int64 v124; // x1
  __int64 v125; // x0
  __int64 v126; // x20
  int v127; // w1
  __int64 v128; // x20
  __int64 v129; // x0
  __int64 v130; // x0
  __int128 v131; // [xsp+0h] [xbp+0h] BYREF
  void *v132; // [xsp+10h] [xbp+10h]
  __int64 v133; // [xsp+18h] [xbp+18h] BYREF
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  if ( (byte_6E346A5[362] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_EQUIPPED);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__item);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__items);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Nothing_here_yet__Unlock_items_in_the_Shop_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TAP_TO_WEAR);
    byte_6E346A5[362] = 1;
  }
  va_start(va, a16);
  v17 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  HIDWORD(v133) = 0;
  if ( v17 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v19 = *(_QWORD *)(a1 + 40);
  if ( v19 == 0 )
    goto LABEL_149;
  v20 = 4;
  while ( 1 )
  {
    v21 = *(unsigned int *)(v19 + 24);
    v22 = v20 - 4;
    if ( v20 - 4 >= (int)v21 )
      break;
    if ( v22 >= v21 )
      goto LABEL_164;
    v23 = *(_QWORD *)(v19 + 8 * v20);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0) & 1) != 0 )
    {
      v24 = *(_QWORD *)(a1 + 40);
      if ( v24 == 0 )
        goto LABEL_149;
      if ( v22 >= *(unsigned int *)(v24 + 24) )
        goto LABEL_164;
      v25 = *(_QWORD *)(v24 + 8 * v20);
      if ( v25 == 0 )
        goto LABEL_149;
      v26 = *(_QWORD *)(v25 + 152);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0) & 1) != 0 )
      {
        v27 = *(_QWORD *)(a1 + 40);
        if ( v27 == 0 )
          goto LABEL_149;
        if ( v22 >= *(unsigned int *)(v27 + 24) )
          goto LABEL_164;
        v28 = *(_QWORD *)(v27 + 8 * v20);
        if ( v28 == 0 )
          goto LABEL_149;
        v29 = *(_QWORD *)(v28 + 152);
        if ( v29 == 0 )
          goto LABEL_149;
        v30 = 104;
        if ( v22 == *(_DWORD *)(a1 + 120) )
        {
          v30 = 88;
          v31 = 92;
        }
        else
        {
          v31 = 108;
        }
        if ( v22 == *(_DWORD *)(a1 + 120) )
          v32 = 96;
        else
          v32 = 112;
        if ( v22 == *(_DWORD *)(a1 + 120) )
          v33 = 100;
        else
          v33 = 116;
        (*(void (__fastcall **)(float, float, float, float))(*(_QWORD *)v29 + 680LL))(
          *(float *)(a1 + v30),
          *(float *)(a1 + v31),
          *(float *)(a1 + v32),
          *(float *)(a1 + v33));
      }
    }
    v19 = *(_QWORD *)(a1 + 40);
    ++v20;
    if ( v19 == 0 )
      goto LABEL_149;
  }
  v34 = M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v34 = M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo;
  }
  v35 = **(_QWORD **)(v34 + 184);
  if ( v35 == 0 )
    goto LABEL_149;
  v36 = *(_DWORD *)(v35 + 24);
  v37 = *(_DWORD *)(a1 + 120);
  v38 = v36 - 1;
  if ( v37 < (int)(v36 - 1) )
    v38 = *(_DWORD *)(a1 + 120);
  if ( v37 >= 0 )
    v39 = v38;
  else
    v39 = 0;
  if ( v39 < v36 )
  {
    v40 = *(_QWORD *)(a1 + 128);
    if ( v40 == 0 )
      goto LABEL_149;
    v41 = *(_DWORD *)(v40 + 24);
    v42 = *(_QWORD *)(v35 + 8LL * (int)v39 + 32);
    v43 = *(_DWORD *)(v40 + 28) + 1;
    *(_DWORD *)(v40 + 24) = 0;
    *(_DWORD *)(v40 + 28) = v43;
    if ( v41 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v40 + 16), 0);
    v44 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v44, 0, 0) & 1) != 0 )
    {
      v47 = *(_QWORD *)(a1 + 32);
      if ( v47 == 0 )
        goto LABEL_149;
      v48 = *(_QWORD *)(v47 + 24);
      if ( v48 == 0 )
        goto LABEL_149;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &v131,
        v48,
        M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__GetEnumerator__);
      *(_OWORD *)&va[0].__stack = v131;
      va[0].__vr_top = v132;
      *(_QWORD *)&v131 = 0;
      *((_QWORD *)&v131 + 1) = va;
      while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 va,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__MoveNext__)
             & 1) != 0 )
      {
        vr_top = va[0].__vr_top;
        if ( va[0].__vr_top != nullptr )
        {
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (GrahamVR_Company_GrahamVRWardrobeCatalog__InTab((__int64)vr_top, v42) & 1) != 0 )
          {
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (GrahamVR_Company_GrahamVRWardrobeCatalog__Owns((__int64)vr_top) & 1) != 0 )
            {
              v50 = *(_QWORD *)(a1 + 128);
              if ( v50 == 0 )
                goto LABEL_165;
              v51 = *(_QWORD *)(v50 + 16);
              ++*(_DWORD *)(v50 + 28);
              if ( v51 == 0 )
                goto LABEL_165;
              v52 = *(int *)(v50 + 24);
              if ( (unsigned int)v52 >= *(_DWORD *)(v51 + 24) )
              {
                ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
              }
              else
              {
                v53 = v51 + 8 * v52;
                *(_DWORD *)(v50 + 24) = v52 + 1;
                *(_QWORD *)(v53 + 32) = vr_top;
                ((void (__fastcall *)(__int64, void *))unk_2D838E4)(v53 + 32, vr_top);
              }
            }
          }
        }
      }
      ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        va,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__Dispose__);
    }
    goto LABEL_67;
  }
LABEL_164:
  v50 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_165:
  v125 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
  v126 = v125;
  if ( v127 != 1 )
  {
LABEL_168:
    ((void (__fastcall *)(__int128 *))unk_296B1D8)(&v131);
    v129 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v126);
    v130 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v129);
    return GrahamVR_Networking_GrahamVRLoadingWardrobe__OnDestroy(v130);
  }
  v128 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v125);
  *(_QWORD *)&v131 = v128;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    *((_QWORD *)&v131 + 1),
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__Dispose__);
  if ( v128 != 0 )
  {
    v126 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v128);
    goto LABEL_168;
  }
LABEL_67:
  v54 = *(_QWORD *)(a1 + 48);
  if ( v54 == 0 )
    goto LABEL_149;
  v55 = *(_DWORD *)(v54 + 24);
  v56 = *(_QWORD *)(a1 + 128);
  v57 = v55 <= 1 ? 1 : v55;
  if ( v56 == 0 )
    goto LABEL_149;
  v58 = (float)*(int *)(v56 + 24);
  if ( unk_6E346A4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A4 = 1;
  }
  v59 = v58 / (float)v57;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v60 = vcvtps_s32_f32(v59);
  *(float *)&v45 = ceilf(v59);
  LODWORD(v46) = 2139095040;
  v61 = *(_DWORD *)(a1 + 124);
  v62 = M_UnityEngine_Object_TypeInfo;
  v63 = *(_QWORD *)(a1 + 72);
  if ( v60 <= 1 )
    v60 = 1;
  if ( *(float *)&v45 == INFINITY )
    v60 = 1;
  v64 = v60 - 1;
  va[0].__vr_offs = v60;
  if ( v61 < v60 - 1 )
    v64 = v61;
  if ( v61 >= 0 )
    v65 = v64;
  else
    v65 = 0;
  *(_DWORD *)(a1 + 124) = v65;
  if ( *(_DWORD *)(v62 + 228) == 0 )
    v45 = ((long double (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, long double, long double))UnityEngine_Object__op_Implicit)(
          v63,
          0,
          v45,
          v46)
      & 1) != 0 )
  {
    v66 = *(_QWORD *)(a1 + 72);
    HIDWORD(v133) = *(_DWORD *)(a1 + 124) + 1;
    v67 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&v133 + 4, 0);
    v68 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__vr_offs, 0);
    v69 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
            v67,
            StringLiteral___45,
            v68,
            0);
    if ( v66 == 0 )
      goto LABEL_149;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v66 + 1368LL))(
      v66,
      v69,
      *(_QWORD *)(*(_QWORD *)v66 + 1376LL));
  }
  v70 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v70, 0) & 1) != 0 )
  {
    v71 = *(_QWORD *)(a1 + 56);
    if ( v71 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v71, 0) == 0 )
      goto LABEL_149;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
  }
  v72 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v73 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v72, 0);
  if ( (v73 & 1) != 0 )
  {
    v74 = *(_QWORD *)(a1 + 64);
    if ( v74 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v74, 0) == 0 )
      goto LABEL_149;
    v73 = ((__int64 (*)(void))UnityEngine_GameObject__SetActive)();
  }
  v75 = GrahamVR_Networking_GrahamVRLoadingWardrobe__Load(v73);
  v76 = *(_QWORD *)(a1 + 48);
  if ( v76 != 0 )
  {
    v77 = v75;
    v78 = 0;
    do
    {
      if ( (signed int)v78 >= *(_DWORD *)(v76 + 24) )
        goto LABEL_150;
      v79 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v76,
              v78,
              M_Method_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card__get_Item__);
      v80 = *(_QWORD *)(a1 + 128);
      if ( v80 == 0 )
        break;
      v81 = (_QWORD *)v79;
      if ( v79 == 0 )
        break;
      v82 = *(_DWORD *)(a1 + 124);
      v83 = *(_DWORD *)(v80 + 24);
      v84 = *(_QWORD *)(v79 + 16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v85 = v78 + v82 * v57;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v84, 0) & 1) != 0 )
      {
        v86 = v81[2];
        if ( v86 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v86, 0) == 0 )
          break;
        ((void (*)(void))UnityEngine_GameObject__SetActive)();
      }
      if ( (int)v85 < v83 )
      {
        v87 = *(_QWORD *)(a1 + 128);
        if ( v87 == 0 )
          break;
        v88 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v87,
                v85,
                M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Item__);
        if ( v88 == 0 || v77 == 0 )
          break;
        v89 = v88;
        v90 = GrahamVR_Networking_GrahamVRCosmeticsData__Get(v77, *(_QWORD *)(v88 + 24));
        v91 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Equals_3)(
                v90,
                *(_QWORD *)(v89 + 16),
                5,
                0);
        v92 = v81[3];
        v93 = v91;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v92, 0) & 1) != 0 )
        {
          v94 = v81[3];
          if ( v94 == 0 )
            break;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Image__set_sprite)(
            v94,
            *(_QWORD *)(v89 + 40),
            0);
          v95 = v81[3];
          v96 = *(_QWORD *)(v89 + 40);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v97 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v96, 0, 0);
          if ( v95 == 0 )
            break;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v95, v97 & 1, 0);
        }
        v98 = v81[4];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v98, 0) & 1) != 0 )
        {
          v105 = v81[4];
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v106 = GrahamVR_Company_GrahamVRWardrobeCatalog__NameOf(v89, 0, v99, v100, v101, v102, v103, v104);
          if ( v105 == 0 )
            break;
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v105 + 1368LL))(
            v105,
            v106,
            *(_QWORD *)(*(_QWORD *)v105 + 1376LL));
        }
        v107 = v81[5];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v107, 0) & 1) != 0 )
        {
          v108 = v81[5];
          if ( v108 == 0 )
            break;
          v109 = &StringLiteral_EQUIPPED;
          if ( (v93 & 1) == 0 )
            v109 = &StringLiteral_TAP_TO_WEAR;
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v108 + 1368LL))(
            v108,
            *v109,
            *(_QWORD *)(*(_QWORD *)v108 + 1376LL));
          v112 = v81[5];
          if ( v112 == 0 )
            break;
          v113 = 104;
          if ( (v93 & 1) != 0 )
            v113 = 88;
          v114 = 108;
          if ( (v93 & 1) != 0 )
            v114 = 92;
          v115 = 112;
          if ( (v93 & 1) != 0 )
            v115 = 96;
          v116 = 116;
          if ( (v93 & 1) != 0 )
            v116 = 100;
          LODWORD(v110) = *(_DWORD *)(a1 + v114);
          LODWORD(v111) = *(_DWORD *)(a1 + v115);
          (*(void (__fastcall **)(float, long double, long double, float))(*(_QWORD *)v112 + 680LL))(
            *(float *)(a1 + v113),
            v110,
            v111,
            *(float *)(a1 + v116));
        }
      }
      v76 = *(_QWORD *)(a1 + 48);
      ++v78;
    }
    while ( v76 != 0 );
  }
LABEL_149:
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_150:
    v117 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v117, 0);
    if ( (result & 1) == 0 )
      break;
    v118 = *(_QWORD *)(a1 + 128);
    if ( v118 != 0 )
    {
      v119 = *(_DWORD *)(v118 + 24);
      v120 = *(_QWORD *)(a1 + 80);
      if ( v119 != 0 )
      {
        HIDWORD(v133) = v119;
        v121 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&v133 + 4, 0);
        v122 = *(_QWORD *)(a1 + 128);
        if ( v122 != 0 )
        {
          v123 = *(_DWORD *)(v122 + 24) == 1 ? &StringLiteral__item : &StringLiteral__items;
          v124 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v121, *v123, 0);
          if ( v120 != 0 )
            return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v120 + 1368LL))(
                     v120,
                     v124,
                     *(_QWORD *)(*(_QWORD *)v120 + 1376LL));
        }
      }
      else
      {
        v124 = StringLiteral_Nothing_here_yet__Unlock_items_in_the_Shop_;
        if ( v120 != 0 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v120 + 1368LL))(
                   v120,
                   v124,
                   *(_QWORD *)(*(_QWORD *)v120 + 1376LL));
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLoadingWardrobe :: private void OnDestroy()
// RVA 0x2F43ED8-0x2F43FD0
void __fastcall GrahamVR_Networking_GrahamVRLoadingWardrobe__OnDestroy(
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
        int a12)
{
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7

  if ( (byte_6E346A5[358] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe_Refresh__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[358] = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v13,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__remove_InventoryUpdated(v13, 0);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v14,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRLoadingWardrobe_Refresh__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRInventory__remove_OnChanged(v14, 0, v15, v16, v17, v18, v19, v20, a9, a10, a11, a12);
}


// ===== GrahamVR.Networking.GrahamVRLoadingWardrobe :: private void Update()
// RVA 0x2F43FD0-0x2F44014
void __fastcall GrahamVR_Networking_GrahamVRLoadingWardrobe__Update(__int64 a1)
{
  float v2; // s0
  double v3; // d1
  double v4; // d0
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  double v12; // d2
  double v13; // d3
  double v14; // d4
  double v15; // d5
  double v16; // d6
  double v17; // d7

  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 136) )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    LODWORD(v3) = 1.0;
    *(float *)&v4 = v2 + 1.0;
    *(_DWORD *)(a1 + 136) = LODWORD(v4);
    GrahamVR_Networking_GrahamVRLoadingWardrobe__Refresh(
      a1,
      v5,
      v6,
      v7,
      v8,
      v9,
      v10,
      v11,
      v4,
      v3,
      v12,
      v13,
      v14,
      v15,
      v16,
      v17);
  }
}


// ===== GrahamVR.Networking.GrahamVRLoadingWardrobe :: private static GrahamVRCosmeticsData Load()
// RVA 0x2F44014-0x2F4422C
__int64 GrahamVR_Networking_GrahamVRLoadingWardrobe__Load()
{
  __int64 v0; // x0
  _QWORD *v1; // x20
  __int64 v2; // x19
  __int64 v3; // x19
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  int v7; // w1
  _QWORD **v8; // x19
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (byte_6E346A5[359] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRCosmeticsData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___59);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cosmetics);
    byte_6E346A5[359] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  v1 = &M_UnityEngine_Object_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v2 = **(_QWORD **)(v0 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( v2 == 0 )
      goto LABEL_20;
    v3 = *(_QWORD *)(v2 + 80);
    if ( v3 != 0 )
      return v3;
  }
  v1 = &M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo;
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_Cosmetics, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v4, 0) & 1) != 0 )
  {
LABEL_23:
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
    GrahamVR_Networking_GrahamVRCosmeticsData___ctor();
    return v3;
  }
  if ( v4 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__TrimStart)(v4, 0);
    if ( v5 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v5, StringLiteral___59, 0) & 1) != 0 )
      {
        v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_object_)(
               v4,
               M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRCosmeticsData___);
        if ( v3 == 0 )
        {
          v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo);
          GrahamVR_Networking_GrahamVRCosmeticsData___ctor();
        }
        return v3;
      }
      goto LABEL_23;
    }
  }
LABEL_20:
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v7 == 1 )
  {
    v8 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v6);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(unk_6E4F618, **v8) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v8;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    ((void (*)(void))__cxa_end_catch)();
    goto LABEL_23;
  }
  v10 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v6);
  v11 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v10);
  return GrahamVR_Networking_GrahamVRLoadingWardrobe__Wear(v11);
}


// ===== GrahamVR.Networking.GrahamVRLoadingWardrobe :: private static void Wear(string slot, string id)
// RVA 0x2F4422C-0x2F443D0
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingWardrobe__Wear(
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
  __int64 v13; // x21
  __int64 result; // x0
  _QWORD *v15; // x0
  _QWORD *v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (byte_6E346A5[360] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Enum_TryParse_CosmeticType___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cosmetics);
    byte_6E346A5[360] = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v12 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v13 = **(_QWORD **)(v12 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Networking_GrahamVRNetworkManager__SetCosmetic_0(a1, a2, 0);
  }
  else
  {
    if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD))System_Enum__TryParse_Int32Enum__0)(
               a1,
               1,
               (char *)&a10 + 4,
               M_Method_System_Enum_TryParse_CosmeticType___);
    if ( (result & 1) != 0 )
    {
      v15 = (_QWORD *)GrahamVR_Networking_GrahamVRLoadingWardrobe__Load();
      if ( v15 != nullptr )
      {
        v16 = v15;
        GrahamVR_Networking_GrahamVRCosmeticsData__Set(v15, SHIDWORD(a10), a2);
        v17 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_JsonUtility__ToJson)(v16, 0);
        ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(
          StringLiteral_Cosmetics,
          v17,
          0);
        return ((__int64 (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
      }
      else
      {
        v18 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Networking_GrahamVRLoadingWardrobe__Press(v18);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLoadingWardrobe :: private void Press(int i)
// RVA 0x2F443D0-0x2F44540
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingWardrobe__Press(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  int v5; // w8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  char v9; // w0
  __int64 v10; // x22
  char v11; // w21
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  char v18; // w9
  __int64 *v19; // x8
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  double v27; // d0
  double v28; // d1
  double v29; // d2
  double v30; // d3
  double v31; // d4
  double v32; // d5
  double v33; // d6
  double v34; // d7
  __int64 v35; // x0

  v3 = result;
  if ( (byte_6E346A5[361] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E346A5[361] = 1;
  }
  v4 = *(_QWORD *)(v3 + 48);
  if ( v4 == 0 )
    goto LABEL_18;
  v5 = *(_DWORD *)(v4 + 24);
  if ( v5 <= a2 )
    return result;
  result = *(_QWORD *)(v3 + 128);
  if ( result == 0 )
    goto LABEL_18;
  if ( a2 + *(_DWORD *)(v3 + 124) * v5 < *(_DWORD *)(result + 24) )
  {
    v6 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
    result = GrahamVR_Company_GrahamVRWardrobeCatalog__Owns(v6);
    if ( (result & 1) != 0 )
    {
      v7 = GrahamVR_Networking_GrahamVRLoadingWardrobe__Load();
      if ( v6 != 0 && v7 != 0 )
      {
        v8 = GrahamVR_Networking_GrahamVRCosmeticsData__Get(v7, *(_QWORD *)(v6 + 24));
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Equals_3)(
               v8,
               *(_QWORD *)(v6 + 16),
               5,
               0);
        v10 = *(_QWORD *)(v6 + 24);
        v11 = v9;
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
        v18 = v11 & GrahamVR_Company_GrahamVRWardrobeCatalog__CanTakeOff(v10);
        v19 = &StringLiteral_;
        if ( (v18 & 1) == 0 )
          v19 = (__int64 *)(v6 + 16);
        GrahamVR_Networking_GrahamVRLoadingWardrobe__Wear(*(_QWORD *)(v6 + 24), *v19, v12, v13, v14, v15, v16, v17);
        return GrahamVR_Networking_GrahamVRLoadingWardrobe__Refresh(
                 v3,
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
                 v32,
                 v33,
                 v34);
      }
LABEL_18:
      v35 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRLoadingWardrobe___ctor(v35);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLoadingWardrobe :: public void .ctor()
// RVA 0x2F44540-0x2F44664
void __fastcall GrahamVR_Networking_GrahamVRLoadingWardrobe___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20

  if ( (byte_6E346A5[363] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPokeButton___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__TypeInfo);
    byte_6E346A5[363] = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_GrahamVR_Networking_GrahamVRPokeButton___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRLoadingWardrobe_Card___ctor__);
  *(_QWORD *)(a1 + 48) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v2);
  v3 = M_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__TypeInfo;
  *(_OWORD *)(a1 + 88) = unk_1132970;
  *(_OWORD *)(a1 + 104) = unk_1130D40;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item___ctor__);
  *(_QWORD *)(a1 + 128) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v4);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRLoadingWardrobe :: private void <Start>b__14_0()
// RVA 0x2F44664-0x2F44674
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingWardrobe___Start_b__14_0(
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
        double a16)
{
  --*(_DWORD *)(a1 + 124);
  return GrahamVR_Networking_GrahamVRLoadingWardrobe__Refresh(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16);
}


// ===== GrahamVR.Networking.GrahamVRLoadingWardrobe :: private void <Start>b__14_1()
// RVA 0x2F44674-0x2F44684
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingWardrobe___Start_b__14_1(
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
        double a16)
{
  ++*(_DWORD *)(a1 + 124);
  return GrahamVR_Networking_GrahamVRLoadingWardrobe__Refresh(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16);
}


// ===== GrahamVRLoadingWardrobe.Card :: public void .ctor()
// RVA 0x2F44684-0x2F4468C
void GrahamVR_Networking_GrahamVRLoadingWardrobe_Card___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRLoadingWardrobe.<> :: internal void <Start>b__2()
// RVA 0x2F4468C-0x2F446AC
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_0___Start_b__2(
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
        __int64 a17)
{
  __int64 v17; // x30
  __int64 v19; // x0
  __int64 v21; // x0

  v19 = *(_QWORD *)(a1 + 24);
  if ( v19 != 0 )
  {
    *(_QWORD *)(v19 + 120) = *(unsigned int *)(a1 + 16);
    return GrahamVR_Networking_GrahamVRLoadingWardrobe__Refresh(
             v19,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16);
  }
  else
  {
    *(&a17 - 2) = v17;
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_1___Start_b__3(v21);
  }
}


// ===== GrahamVRLoadingWardrobe.<> :: internal void <Start>b__3()
// RVA 0x2F446AC-0x2F446C8
__int64 __fastcall GrahamVR_Networking_GrahamVRLoadingWardrobe___c__DisplayClass14_1___Start_b__3(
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
    return GrahamVR_Networking_GrahamVRLoadingWardrobe__Press(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 16));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPokeButton__Awake(v11);
}


