// ===== GrahamVR.BTM.GrahamVRBtmGoreSpawner :: private void OnEnable()
// RVA 0x2F6CDE0-0x2F6D0D4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__OnEnable(_QWORD *a1)
{
  __int64 v2; // x0
  _QWORD *v3; // x21
  __int64 v4; // x20
  char v5; // w0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x1
  __int64 v13; // x20
  __int64 result; // x0
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x20
  __int64 v18; // x21
  __int64 v19; // x0

  if ( (unk_6E3491B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmRoundManager___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmGoreSpawner_OnKilled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmGoreSpawner_OnRoundEnded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    unk_6E3491B = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
         a1[4],
         M_Method_UnityEngine_Resources_Load_GameObject___);
  a1[6] = v2;
  v3 = a1 + 6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v2);
  v4 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  v6 = 0;
  if ( (v5 & 1) != 0 )
  {
    if ( *v3 == 0 )
      goto LABEL_34;
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
           *v3,
           M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
  {
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0) & 1) != 0 )
      {
        v8 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v8 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        v9 = **(_QWORD **)(v8 + 184);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) != 0 )
        {
          v10 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          v11 = *(_QWORD *)(v6 + 32);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v10 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          }
          **(_QWORD **)(v10 + 184) = v11;
          ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
            *(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL),
            v11);
        }
      }
      goto LABEL_23;
    }
LABEL_34:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmGoreSpawner__OnDisable(v19);
  }
LABEL_23:
  v12 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmRoundManager___);
  if ( v12 == 0 )
  {
    if ( byte_6E346A5[538] == 0 )
    {
      ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo, 0);
      byte_6E346A5[538] = 1;
    }
    v12 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  }
  a1[8] = v12;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
  v13 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
  if ( (result & 1) != 0 )
  {
    v15 = a1[8];
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__int__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_int__int____ctor)(
      v16,
      a1,
      M_Method_GrahamVR_BTM_GrahamVRBtmGoreSpawner_OnKilled__,
      0);
    if ( v15 != 0 )
    {
      GrahamVR_BTM_GrahamVRBtmRoundManager__add_PlayerKilled(v15, v16, 0);
      v17 = a1[8];
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
        v18,
        a1,
        M_Method_GrahamVR_BTM_GrahamVRBtmGoreSpawner_OnRoundEnded__,
        0);
      if ( v17 != 0 )
        return GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundEnded(v17, v18, 0);
    }
    goto LABEL_34;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreSpawner :: private void OnDisable()
// RVA 0x2F6D0D4-0x2F6D1FC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x0

  if ( (unk_6E3491C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmGoreSpawner_OnKilled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmGoreSpawner_OnRoundEnded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3491C = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 64);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__int__TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int__int____ctor)(
           v5,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmGoreSpawner_OnKilled__,
           0);
    if ( v4 != 0
      && (GrahamVR_BTM_GrahamVRBtmRoundManager__remove_PlayerKilled(v4, v5, 0),
          v7 = *(_QWORD *)(a1 + 64),
          v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo),
          v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
                 v8,
                 a1,
                 M_Method_GrahamVR_BTM_GrahamVRBtmGoreSpawner_OnRoundEnded__,
                 0),
          v7 != 0) )
    {
      return GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundEnded(v7, v8, 0);
    }
    else
    {
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
      return GrahamVR_BTM_GrahamVRBtmGoreSpawner__OnKilled(v9);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreSpawner :: private void OnKilled(int victim, int killer)
// RVA 0x2F6D1FC-0x2F6DC64
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__OnKilled(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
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
        __int64 a22)
{
  __int64 v25; // x20
  __int64 result; // x0
  __int64 v27; // x0
  __int64 v28; // x24
  __int64 PlayerByActorId; // x20
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 ActiveIk; // x22
  __int64 v33; // x8
  __int64 v34; // x25
  __int64 v35; // x8
  __int64 *v36; // x8
  __int64 v37; // x22
  char v38; // w0
  __int64 v39; // x22
  __int64 v40; // x23
  __int64 v41; // x24
  float v42; // s0
  float v43; // s1
  int v44; // s2
  __int64 v45; // x0
  float v46; // s10
  float v47; // s9
  __int64 v48; // x1
  __int64 v49; // x2
  __int64 v50; // x3
  __int64 v51; // x4
  __int64 v52; // x5
  __int64 v53; // x6
  __int64 v54; // x7
  float v55; // s8
  float v56; // s1
  float v57; // s12
  float v58; // s2
  float v59; // s13
  float *v60; // x8
  float v61; // s11
  float v62; // s15
  float v63; // s14
  float v64; // s8
  float v65; // s9
  float v66; // s10
  float v67; // s0
  float v68; // s1
  float v69; // s0
  float v70; // s15
  float v71; // s8
  float v72; // s9
  float v73; // s1
  float v74; // s2
  float *v75; // x8
  __int64 v76; // x21
  __int64 v77; // x1
  __int64 v78; // x2
  __int64 v79; // x3
  __int64 v80; // x4
  __int64 v81; // x5
  __int64 v82; // x6
  __int64 v83; // x7
  __int64 v84; // x21
  long double v85; // q0
  float v86; // s1
  float v87; // s2
  float v88; // s10
  float v89; // s11
  float v90; // s1
  float v91; // s12
  float v92; // s2
  float v93; // s13
  float v94; // s3
  float v95; // s14
  __int64 v96; // x21
  __int64 v97; // x0
  __int64 v98; // x0
  __int64 v99; // x0
  int v100; // w8
  __int64 v101; // x22
  unsigned int v102; // w25
  float v103; // s11
  __int64 v104; // x24
  __int64 v105; // x0
  __int64 v106; // x8
  __int64 v107; // x10
  __int64 v108; // x8
  __int64 v109; // x20
  __int64 v110; // x0
  __int64 v111; // x0
  __int64 v112; // x20
  __int64 v113; // x0
  __int64 v114; // x20
  __int64 v115; // x0
  __int64 v116; // x8
  __int64 v117; // x9
  __int64 v118; // x10
  __int64 v119; // x1
  __int64 v120; // x0
  __int64 v121; // x21
  __int64 v122; // x0
  __int64 v123; // x20
  __int64 v124; // x0
  __int64 v125; // x3
  __int64 v126; // x4
  __int64 v127; // x5
  __int64 v128; // x6
  __int64 v129; // x7
  __int64 v130; // x0
  __int64 v131; // x0
  float *v132; // x8
  __int64 v133; // x0
  float v134; // [xsp+Ch] [xbp+Ch]

  HIDWORD(a22) = a2;
  if ( (unk_6E3491D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmCorpseSink___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmCorpseSink___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Corpse_);
    unk_6E3491D = 1;
  }
  v25 = *(_QWORD *)(a1 + 48);
  a11 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v27 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v27 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v28 = **(_QWORD **)(v27 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    PlayerByActorId = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
    {
      if ( v28 == 0 )
        goto LABEL_130;
      PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v28, a2, 0);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0);
    if ( (result & 1) != 0 )
    {
      if ( PlayerByActorId == 0 )
        goto LABEL_130;
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(PlayerByActorId, 0);
      ActiveIk = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__FindActiveIk(v30, v31);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(ActiveIk, 0) & 1) == 0 )
        goto LABEL_31;
      if ( ActiveIk == 0 )
        goto LABEL_130;
      v33 = *(_QWORD *)(ActiveIk + 64);
      if ( v33 == 0 )
        goto LABEL_130;
      v34 = *(_QWORD *)(v33 + 24);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v34, 0) & 1) != 0 )
      {
        v35 = *(_QWORD *)(ActiveIk + 64);
        if ( v35 == 0 )
          goto LABEL_130;
        v36 = (__int64 *)(v35 + 24);
      }
      else
      {
LABEL_31:
        v37 = *(_QWORD *)(PlayerByActorId + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v37, 0);
        v36 = (__int64 *)(PlayerByActorId + 48);
        if ( (v38 & 1) != 0 )
          v36 = (__int64 *)(PlayerByActorId + 40);
      }
      v39 = *v36;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v39, 0);
      if ( (result & 1) != 0 )
      {
        if ( v28 != 0 )
        {
          v40 = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v28, a3, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v40, 0) & 1) == 0 )
            goto LABEL_60;
          if ( v40 == 0 )
            goto LABEL_130;
          v41 = *(_QWORD *)(v40 + 40);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v41, 0) & 1) != 0 )
          {
            if ( v39 == 0 )
              goto LABEL_130;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v39, 0);
            v45 = *(_QWORD *)(v40 + 40);
            if ( v45 == 0 )
              goto LABEL_130;
            LODWORD(a22) = v44;
            v46 = v43;
            v47 = v42;
            v55 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v45, 0);
            v57 = v56;
            v59 = v58;
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v60 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v61 = v60[6];
            v62 = v60[7];
            v63 = v60[8];
            if ( byte_6E346A5[1] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
              byte_6E346A5[1] = 1;
            }
            v64 = v47 - v55;
            v65 = v46 - v57;
            v66 = *(float *)&a22 - v59;
            v67 = (float)(v63 * v63) + (float)((float)(v61 * v61) + (float)(v62 * v62));
            if ( v67 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
            {
              v68 = (float)(v66 * v63) + (float)((float)(v64 * v61) + (float)(v65 * v62));
              v64 = v64 - (float)((float)(v61 * v68) / v67);
              v65 = v65 - (float)((float)(v62 * v68) / v67);
              v66 = v66 - (float)((float)(v63 * v68) / v67);
            }
            if ( byte_6E3446D[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v69 = sqrtf((float)(v66 * v66) + (float)((float)(v64 * v64) + (float)(v65 * v65)));
            if ( v69 <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v132 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v70 = *v132;
              v71 = v132[1];
              v72 = v132[2];
            }
            else
            {
              v70 = v64 / v69;
              v71 = v65 / v69;
              v72 = v66 / v69;
            }
          }
          else
          {
LABEL_60:
            if ( v39 == 0 )
              goto LABEL_130;
            v70 = -((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v39, 0);
            v71 = -v73;
            v72 = -v74;
          }
          if ( (float)((float)((float)(v70 * v70) + (float)(v71 * v71)) + (float)(v72 * v72)) < 0.01 )
          {
            if ( unk_6E343E5 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              unk_6E343E5 = 1;
            }
            v75 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v70 = v75[18];
            v71 = v75[19];
            v72 = v75[20];
          }
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGoreBody_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v76 = GrahamVR_BTM_GrahamVRBtmGoreBody__Get(a2, v48, v49, v50, v51, v52, v53, v54);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v76, 0) & 1) != 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v40, 0) & 1) == 0
              && byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            if ( v76 != 0 )
            {
              GrahamVR_BTM_GrahamVRBtmGoreBody__Die(v76, v77, v78, v79, v80, v81, v82, v83);
              v109 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v76, 0);
              v110 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a22 + 4, 0);
              v111 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                       StringLiteral_BTM_Corpse_,
                       v110,
                       0);
              if ( v109 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v109, v111, 0);
                v112 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                         v76,
                         M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmCorpseSink___);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v112, 0) & 1) != 0 )
                {
LABEL_99:
                  v114 = *(_QWORD *)(a1 + 56);
                  v115 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v76, 0);
                  if ( v114 != 0 )
                  {
                    v116 = *(_QWORD *)(v114 + 16);
                    v117 = M_Method_System_Collections_Generic_List_GameObject__Add__;
                    ++*(_DWORD *)(v114 + 28);
                    if ( v116 != 0 )
                    {
                      v118 = *(int *)(v114 + 24);
                      v119 = v115;
                      if ( (unsigned int)v118 >= *(_DWORD *)(v116 + 24) )
                      {
                        ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                          v114,
                          v115,
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v117 + 32) + 192LL) + 112LL));
                      }
                      else
                      {
                        v120 = v116 + 8 * v118;
                        *(_DWORD *)(v114 + 24) = v118 + 1;
                        *(_QWORD *)(v120 + 32) = v119;
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v120 + 32);
                      }
                      return GrahamVR_BTM_GrahamVRBtmGoreSpawner__Trim(a1);
                    }
                  }
                  goto LABEL_130;
                }
                v113 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v76, 0);
                if ( v113 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v113,
                    M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmCorpseSink___);
                  goto LABEL_99;
                }
              }
            }
          }
          else
          {
            v84 = *(_QWORD *)(a1 + 48);
            v85 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v39, 0);
            LODWORD(a22) = LODWORD(v85);
            v134 = v86;
            v88 = v87;
            v89 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
                    0,
                    -v70,
                    -v71,
                    -v72);
            v91 = v90;
            v93 = v92;
            v95 = v94;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v96 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
                    v84,
                    M_Method_UnityEngine_Object_Instantiate_GameObject____2,
                    *(float *)&a22,
                    v134,
                    v88,
                    v89,
                    v91,
                    v93,
                    v95);
            v97 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a22 + 4, 0);
            v98 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_BTM_Corpse_,
                    v97,
                    0);
            if ( v96 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v96, v98, 0);
              v99 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object__1)(
                      v96,
                      M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody___);
              if ( v99 != 0 )
              {
                v100 = *(_DWORD *)(v99 + 24);
                v101 = v99;
                if ( v100 >= 1 )
                {
                  v102 = 0;
                  while ( v102 < v100 )
                  {
                    v103 = *(float *)(a1 + 44);
                    v104 = *(_QWORD *)(v101 + 8LL * (int)v102 + 32);
                    if ( byte_6E343E6[0] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      byte_6E343E6[0] = 1;
                    }
                    if ( v104 == 0 )
                      goto LABEL_130;
                    v99 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                            v104,
                            0,
                            (float)(v70 * v103)
                          + (float)((float)(*(float *)(a1 + 44)
                                          * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL))
                                  * 0.5),
                            (float)(v71 * v103)
                          + (float)((float)(*(float *)(a1 + 44)
                                          * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL))
                                  * 0.5),
                            (float)(v72 * v103)
                          + (float)((float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL)
                                          * *(float *)(a1 + 44))
                                  * 0.5));
                    v100 = *(_DWORD *)(v101 + 24);
                    if ( (int)++v102 >= v100 )
                      goto LABEL_86;
                  }
                  goto LABEL_131;
                }
LABEL_86:
                v105 = *(_QWORD *)(a1 + 56);
                if ( v105 != 0 )
                {
                  v106 = *(_QWORD *)(v105 + 16);
                  ++*(_DWORD *)(v105 + 28);
                  if ( v106 != 0 )
                  {
                    v107 = *(int *)(v105 + 24);
                    if ( (unsigned int)v107 >= *(_DWORD *)(v106 + 24) )
                    {
                      ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                    }
                    else
                    {
                      v108 = v106 + 8 * v107;
                      *(_DWORD *)(v105 + 24) = v107 + 1;
                      *(_QWORD *)(v108 + 32) = v96;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v108 + 32, v96);
                    }
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v96,
                      M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmCorpseSink___);
                    v121 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                             v96,
                             M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v121, 0) & 1) == 0 )
                      return GrahamVR_BTM_GrahamVRBtmGoreSpawner__Trim(a1);
                    if ( (GrahamVR_BTM_GrahamVRBtmGoreSpawner__TryColour(PlayerByActorId, &a11) & 1) != 0 )
                    {
                      if ( v121 == 0 )
                        goto LABEL_130;
                      GrahamVR_GrahamVRGoreRagdoll__Paint(
                        v121,
                        0,
                        *(float *)&a11,
                        *((float *)&a11 + 1),
                        *(float *)&a12,
                        *((float *)&a12 + 1));
                    }
                    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    if ( unk_6E3494B == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
                      unk_6E3494B = 1;
                    }
                    v122 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
                    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      v122 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
                    }
                    v123 = *(_QWORD *)(*(_QWORD *)(v122 + 184) + 8LL);
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v123, 0) & 1) == 0 )
                      return GrahamVR_BTM_GrahamVRBtmGoreSpawner__Trim(a1);
                    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v124 = ((__int64 (__fastcall *)(_QWORD))loc_2F746FC)(0);
                    if ( v124 != 0 )
                    {
                      v130 = GrahamVR_BTM_GrahamVRBtmDismember__MaskOf(
                               v124,
                               HIDWORD(a22),
                               0,
                               v125,
                               v126,
                               v127,
                               v128,
                               v129);
                      if ( (_DWORD)v130 != 0 )
                      {
                        v131 = GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound(v130, v121, (unsigned int)v130);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                          a1,
                          v131,
                          0);
                      }
                      return GrahamVR_BTM_GrahamVRBtmGoreSpawner__Trim(a1);
                    }
                  }
                }
              }
            }
          }
        }
LABEL_130:
        v99 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_131:
        v133 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v99);
        return GrahamVR_BTM_GrahamVRBtmGoreSpawner__Trim(v133);
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreSpawner :: private void Trim()
// RVA 0x2F6DC64-0x2F6DD84
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__Trim(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0

  if ( (unk_6E3491E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3491E = 1;
  }
  result = *(_QWORD *)(a1 + 56);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  while ( *(_DWORD *)(result + 24) > *(_DWORD *)(a1 + 40) )
  {
    v3 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 56);
      if ( v4 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v4,
             0,
             M_Method_System_Collections_Generic_List_GameObject__get_Item__);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v5, 0);
    }
    v6 = *(_QWORD *)(a1 + 56);
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
        v6,
        0,
        M_Method_System_Collections_Generic_List_GameObject__RemoveAt__);
      result = *(_QWORD *)(a1 + 56);
      if ( result != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreSpawner :: private static bool TryColour(GrahamVRNetworkPlayer p, out Color c)
// RVA 0x2F6DD84-0x2F6DF58
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__TryColour(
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
        int a11,
        _QWORD *a12)
{
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 result; // x0
  int v24; // s1
  int v25; // s2
  __int64 v26; // x0
  int v27; // w1
  _QWORD **v28; // x19
  int v29; // w20
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2

  if ( (unk_6E3491F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_Color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    unk_6E3491F = 1;
  }
  __asm { FMOV            V0.4S, #1.0 }
  a12 = nullptr;
  a11 = 0;
  *(_OWORD *)a2 = _Q0;
  if ( a1 == 0 )
    goto LABEL_16;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) == 0 )
    return 0;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v20 == 0 )
    goto LABEL_16;
  v21 = *(_QWORD *)(v20 + 128);
  if ( v21 == 0 )
    return 0;
  v22 = *(_QWORD *)(v21 + 56);
  if ( v22 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v22,
            StringLiteral_Colour,
            &a12,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) != 0 )
    {
      result = (__int64)a12;
      if ( a12 == nullptr )
        return result;
      if ( *a12 == unk_6E4F698 )
      {
        *(float *)a2 = ((float (*)(void))UnityEngine_JsonUtility__FromJson_Color_)();
        *(_DWORD *)(a2 + 4) = v24;
        *(_DWORD *)(a2 + 8) = v25;
        *(_DWORD *)(a2 + 12) = 1065353216;
        return 1;
      }
    }
    return 0;
  }
LABEL_16:
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  if ( v27 == 1 )
  {
    v28 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v26);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(*(_QWORD *)(a1 + 16), **v28) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v28;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v29 = a11;
    *(&a10 + a11) = (__int64)*v28;
    a11 = v29 + 1;
    ((void (*)(void))__cxa_end_catch)();
    a11 = v29;
    return 0;
  }
  else
  {
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound(v31, v32, v33);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreSpawner :: private IEnumerator Wound(GrahamVRGoreRagdoll corpse, int mask)
// RVA 0x2F6DF58-0x2F6DFD4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // x21

  if ( (unk_6E34920 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11_TypeInfo);
    unk_6E34920 = 1;
  }
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
  *(_DWORD *)(v5 + 16) = 0;
  *(_QWORD *)(v5 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, a2);
  *(_DWORD *)(v5 + 40) = a3;
  return v5;
}


// ===== GrahamVRBtmGoreSpawner.<Wound> :: public void .ctor(int <>1__state)
// RVA 0x2F6DFD4-0x2F6DFFC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreSpawner :: private void OnRoundEnded(string winner)
// RVA 0x2F6DFFC-0x2F6E04C
void GrahamVR_BTM_GrahamVRBtmGoreSpawner__OnRoundEnded()
{
  if ( (unk_6E34921 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Clear);
    unk_6E34921 = 1;
  }
  JUMPOUT(0x62F3280);
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreSpawner :: private void Clear()
// RVA 0x2F6E04C-0x2F6E200
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__Clear(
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
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 result; // x0
  __int64 v19; // x8
  int v20; // w2
  int v21; // w9
  __int64 v22; // x0
  __int64 v23; // x20
  int v24; // w1
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E34922 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GameObject__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34922 = 1;
  }
  v16 = *(_QWORD *)(a1 + 56);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 == 0 )
    goto LABEL_17;
  v14 = &M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v16,
    M_Method_System_Collections_Generic_List_GameObject__GetEnumerator__);
  a10 = 0;
  a11 = &a12;
  while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_GameObject__MoveNext__)
         & 1) != 0 )
  {
    v17 = a14;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v17, 0);
    }
  }
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             &a12,
             M_Method_System_Collections_Generic_List_Enumerator_GameObject__Dispose__);
  while ( 1 )
  {
    v19 = *(_QWORD *)(a1 + 56);
    if ( v19 != 0 )
      break;
LABEL_17:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    v23 = v22;
    if ( v24 != 1 )
      goto LABEL_20;
    v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a10 = v25;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               *v14);
    if ( v25 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
LABEL_20:
      ((void (__fastcall *)(__int64 *))unk_296B7B0)(&a10);
      v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
      return GrahamVR_BTM_GrahamVRBtmGoreSpawner___ctor(v27);
    }
  }
  v20 = *(_DWORD *)(v19 + 24);
  v21 = *(_DWORD *)(v19 + 28) + 1;
  *(_DWORD *)(v19 + 24) = 0;
  *(_DWORD *)(v19 + 28) = v21;
  if ( v20 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v19 + 16), 0);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmGoreSpawner :: public void .ctor()
// RVA 0x2F6E200-0x2F6E2B8
void __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner___ctor(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E34923 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GameObject___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GameObject__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubby);
    unk_6E34923 = 1;
  }
  a1[4] = StringLiteral_Gore_GoreTubby;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v2 = M_System_Collections_Generic_List_GameObject__TypeInfo;
  a1[5] = 0x4080000000000004LL;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GameObject___ctor__);
  a1[7] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v3);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRBtmGoreSpawner.<Wound> :: private void System.IDisposable.Dispose()
// RVA 0x2F6E2B8-0x2F6E2BC
void GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRBtmGoreSpawner.<Wound> :: private bool MoveNext()
// RVA 0x2F6E2BC-0x2F6E588
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11__MoveNext(__int64 a1)
{
  int v2; // w23
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 v12; // x21
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x8
  __int64 v16; // x21
  __int64 v17; // x8
  unsigned __int64 v18; // x21
  __int64 v19; // x1
  __int64 v20; // x20
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E34924 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForFixedUpdate_TypeInfo);
    unk_6E34924 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForFixedUpdate_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_WaitForFixedUpdate___ctor)(v20, 0);
    *(_QWORD *)(a1 + 24) = v20;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v20);
    *(_DWORD *)(a1 + 16) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  v3 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) == 0 )
    return v2 == 0;
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo, 5);
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 == 0 )
    goto LABEL_44;
  v6 = v4;
  if ( v4 == 0 )
    goto LABEL_44;
  v7 = *(_QWORD *)(v5 + 40);
  if ( v7 != 0 )
  {
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v8 == 0 )
      goto LABEL_45;
  }
  if ( *(_DWORD *)(v6 + 24) == 0 )
    goto LABEL_43;
  *(_QWORD *)(v6 + 32) = v7;
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, v7);
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 == 0 )
    goto LABEL_44;
  v10 = *(_QWORD *)(v9 + 48);
  if ( v10 != 0 )
  {
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v10, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
    if ( v8 == 0 )
      goto LABEL_45;
  }
  if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_43;
  *(_QWORD *)(v6 + 40) = v10;
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, v10);
  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 == 0 )
    goto LABEL_44;
  v12 = *(_QWORD *)(v11 + 56);
  if ( v12 != 0 )
  {
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
    if ( v8 == 0 )
      goto LABEL_45;
  }
  if ( *(_DWORD *)(v6 + 24) <= 2u )
    goto LABEL_43;
  *(_QWORD *)(v6 + 48) = v12;
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 48, v12);
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_44;
  v14 = *(_QWORD *)(v13 + 64);
  if ( v14 != 0 )
  {
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
    if ( v8 == 0 )
      goto LABEL_45;
  }
  if ( (*(_DWORD *)(v6 + 24) & 0xFFFFFFFC) == 0 )
  {
LABEL_43:
    v4 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_44;
  }
  *(_QWORD *)(v6 + 56) = v14;
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 56, v14);
  v15 = *(_QWORD *)(a1 + 32);
  if ( v15 != 0 )
  {
    v16 = *(_QWORD *)(v15 + 72);
    if ( v16 != 0 )
    {
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
      if ( v8 == 0 )
        goto LABEL_45;
    }
    if ( *(_DWORD *)(v6 + 24) > 4u )
    {
      *(_QWORD *)(v6 + 64) = v16;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 64, v16);
      v17 = *(_QWORD *)(v6 + 24);
      if ( (int)v17 >= 1 )
      {
        v18 = 0;
        do
        {
          if ( ((*(_DWORD *)(a1 + 40) >> v18) & 1) != 0 )
          {
            if ( v18 >= (unsigned int)v17 )
              goto LABEL_43;
            v19 = *(_QWORD *)(v6 + 32 + 8 * v18);
            if ( v19 != 0 && *(_BYTE *)(v19 + 80) == 0 )
            {
              v4 = *(_QWORD *)(a1 + 32);
              if ( v4 == 0 )
                goto LABEL_44;
              GrahamVR_GrahamVRGoreRagdoll__Sever(v4, v19, 0, 0);
              LODWORD(v17) = *(_DWORD *)(v6 + 24);
            }
          }
          ++v18;
        }
        while ( (__int64)v18 < (int)v17 );
      }
      if ( (*(_BYTE *)(a1 + 40) & 0x20) == 0 )
        return v2 == 0;
      v4 = *(_QWORD *)(a1 + 32);
      if ( v4 != 0 )
      {
        GrahamVR_GrahamVRGoreRagdoll__SplitTorso(v4, 0);
        return v2 == 0;
      }
      goto LABEL_44;
    }
    goto LABEL_43;
  }
LABEL_44:
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
LABEL_45:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v8);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v22, 0);
  return GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11__System_Collections_Generic_IEnumerator_System_Object__get_Current(v23);
}


// ===== GrahamVRBtmGoreSpawner.<Wound> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F6E588-0x2F6E590
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRBtmGoreSpawner.<Wound> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F6E590-0x2F6E5C8
__int64 GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRBtmGoreSpawner.<Wound> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F6E5C8-0x2F6E5D0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmGoreSpawner__Wound_d__11__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


