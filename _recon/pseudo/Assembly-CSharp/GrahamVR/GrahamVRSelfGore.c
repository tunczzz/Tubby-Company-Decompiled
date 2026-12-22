// ===== GrahamVR.GrahamVRSelfGore :: public bool get_On()
// RVA 0x30532E0-0x30532E8
__int64 __fastcall GrahamVR_GrahamVRSelfGore__get_On(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 112);
}


// ===== GrahamVR.GrahamVRSelfGore :: private void set_On(bool value)
// RVA 0x30532E8-0x30532F0
__int64 __fastcall GrahamVR_GrahamVRSelfGore__set_On(__int64 result, char a2)
{
  *(_BYTE *)(result + 112) = a2;
  return result;
}


// ===== GrahamVR.GrahamVRSelfGore :: private void Awake()
// RVA 0x30532F0-0x3053404
__int64 __fastcall GrahamVR_GrahamVRSelfGore__Awake(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x0

  if ( (unk_6E34F05 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmDismember___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRPokeButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F05 = 1;
  }
  *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponent_GrahamVRBtmDismember___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  v2 = (__int64 *)(a1 + 64);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) == 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_GrahamVRPokeButton___);
    *(_QWORD *)(a1 + 64) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v4);
  }
  v5 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
  {
    v6 = *v2;
    if ( *v2 == 0 )
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRSelfGore__Show(v7);
    }
    *(_OWORD *)(a1 + 128) = *(_OWORD *)(v6 + 56);
    *(_OWORD *)(a1 + 144) = *(_OWORD *)(v6 + 160);
  }
  v7 = a1;
  return GrahamVR_GrahamVRSelfGore__Show(v7);
}


// ===== GrahamVR.GrahamVRSelfGore :: private void Show()
// RVA 0x3053404-0x3053524
__int64 __fastcall GrahamVR_GrahamVRSelfGore__Show(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 result; // x0
  _OWORD *v7; // x10
  __int64 v8; // x9
  _OWORD *v9; // x9
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x1

  if ( (unk_6E34F06 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F06 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 == 0 )
      goto LABEL_22;
    v4 = 56;
    if ( *(_BYTE *)(a1 + 112) == 0 )
      v4 = 48;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 1368LL))(
      v3,
      *(_QWORD *)(a1 + v4),
      *(_QWORD *)(*(_QWORD *)v3 + 1376LL));
  }
  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
  if ( (result & 1) != 0 )
  {
    v7 = (_OWORD *)(a1 + 128);
    v8 = *(_QWORD *)(a1 + 64);
    if ( *(_BYTE *)(a1 + 112) != 0 )
      v7 = (_OWORD *)(a1 + 72);
    if ( v8 != 0 )
    {
      *(_OWORD *)(v8 + 56) = *v7;
      v9 = (_OWORD *)(*(_BYTE *)(a1 + 112) != 0 ? a1 + 72 : a1 + 144);
      v10 = *(_QWORD *)(a1 + 64);
      if ( v10 != 0 )
      {
        *(_OWORD *)(v10 + 160) = *v9;
        return result;
      }
    }
LABEL_22:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRSelfGore__Toggle(v11, v12);
  }
  return result;
}


// ===== GrahamVR.GrahamVRSelfGore :: public void Toggle()
// RVA 0x3053524-0x305358C
__int64 __fastcall GrahamVR_GrahamVRSelfGore__Toggle(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x8
  int v3; // w9
  int v4; // w10
  __int64 v5; // x13
  __int64 v7; // x0

  v1 = *(unsigned __int8 *)(a1 + 112);
  *(_BYTE *)(a1 + 112) = v1 ^ 1;
  if ( v1 == 0 )
    return GrahamVR_GrahamVRSelfGore__Show(a1);
  v2 = *(_QWORD *)(a1 + 160);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    if ( v3 >= 1 )
    {
      v4 = 0;
      while ( v3 != v4 )
      {
        v5 = *(_QWORD *)(v2 + 8LL * v4 + 32);
        if ( v5 == 0 )
          goto LABEL_9;
        ++v4;
        *(_DWORD *)(v5 + 24) = -1;
        if ( (v3 & ~(v3 >> 31)) == v4 )
          return GrahamVR_GrahamVRSelfGore__Show(a1);
      }
      goto LABEL_10;
    }
    return GrahamVR_GrahamVRSelfGore__Show(a1);
  }
LABEL_9:
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_10:
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return GrahamVR_GrahamVRSelfGore__get_Me(v7);
}


// ===== GrahamVR.GrahamVRSelfGore :: private static int get_Me()
// RVA 0x305358C-0x3053594
__int64 GrahamVR_GrahamVRSelfGore__get_Me()
{
  return GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
}


// ===== GrahamVR.GrahamVRSelfGore :: private void Update()
// RVA 0x3053594-0x30542C4
void __fastcall GrahamVR_GrahamVRSelfGore__Update(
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
        __int64 a16)
{
  __int64 v17; // x8
  int v18; // w20
  __int64 v19; // x0
  unsigned __int64 v20; // x21
  float v21; // w1
  __int64 v22; // x0
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x20
  long double v30; // q0
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x25
  __int64 v34; // x0
  float Root; // s0
  __int64 v36; // x22
  __int64 v37; // x0
  float v38; // s1
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x29
  int v42; // w8
  int v43; // w27
  float32x2_t *v44; // x21
  __int64 v45; // x8
  __int64 v46; // x23
  __int64 v47; // x1
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  float v54; // s9
  float32x2_t v55; // d10
  float32x2_t v56; // d0
  unsigned __int32 v57; // s1
  float v58; // s2
  float v59; // s12
  float32x2_t v60; // d11
  double v61; // d0
  unsigned __int32 v62; // s1
  unsigned __int32 v63; // s2
  unsigned __int32 v64; // w24
  __int64 v65; // x3
  __int64 v66; // x4
  __int64 v67; // x5
  __int64 v68; // x6
  __int64 v69; // x7
  float v70; // s0
  float v71; // s15
  bool v72; // w22
  float v73; // s10
  float v74; // s11
  float v75; // s9
  float v76; // s13
  int v77; // w24
  __int64 v78; // x23
  float v79; // s12
  __int64 v80; // x3
  __int64 v81; // x4
  __int64 v82; // x5
  __int64 v83; // x6
  __int64 v84; // x7
  __int64 v85; // x24
  unsigned __int32 v86; // w24
  __int64 v87; // x25
  unsigned int v88; // w0
  __int64 v89; // x4
  __int64 v90; // x5
  __int64 v91; // x6
  __int64 v92; // x7
  char v93; // w0
  __int64 v94; // x23
  unsigned int v95; // w0
  __int64 v96; // x4
  __int64 v97; // x5
  __int64 v98; // x6
  __int64 v99; // x7
  __int64 v100; // x23
  __int64 v101; // x24
  __int64 v102; // x25
  __int64 v103; // x26
  __int64 v104; // x24
  unsigned int LocalActor; // w0
  __int64 v106; // x3
  __int64 v107; // x4
  __int64 v108; // x5
  __int64 v109; // x6
  __int64 v110; // x7
  __int64 v111; // x24
  unsigned int v112; // w0
  __int64 v113; // x4
  __int64 v114; // x5
  __int64 v115; // x6
  __int64 v116; // x7
  unsigned int v117; // w25
  unsigned int v118; // w24
  float v119; // s9
  __int64 v120; // x26
  unsigned int v121; // w0
  __int64 v122; // x4
  __int64 v123; // x5
  __int64 v124; // x6
  __int64 v125; // x7
  __int64 v126; // x3
  __int64 v127; // x4
  __int64 v128; // x5
  __int64 v129; // x6
  __int64 v130; // x7
  __int64 v131; // x11
  __int64 v132; // x10
  __int64 v133; // x9
  char v134; // w8
  __int64 v135; // x10
  float32x2_t **v136; // x11
  float32x2_t *v137; // x12
  __int64 v138; // x26
  float v139; // s0
  __int64 v140; // x3
  __int64 v141; // x4
  __int64 v142; // x5
  __int64 v143; // x6
  __int64 v144; // x7
  float v145; // s11
  float v146; // s1
  float v147; // s12
  float v148; // s2
  float v149; // s15
  __int64 v150; // x0
  long double v151; // q0
  float v152; // s1
  float v153; // s2
  __int64 v154; // x26
  __int64 v155; // x0
  __int64 v156; // x24
  __int64 v157; // x24
  __int64 v158; // x25
  long double v159; // q0
  __int64 v160; // x0
  __int64 v161; // x24
  __int64 v162; // x24
  float v163; // s11
  float v164; // s1
  float v165; // s12
  float v166; // s2
  float v167; // s9
  float v168; // s0
  float v169; // s1
  float v170; // s2
  float v171; // s11
  float v172; // s15
  float v173; // s12
  float v174; // s9
  float v175; // s1
  float v176; // s10
  float v177; // s2
  float v178; // s13
  float v179; // s1
  float v180; // s0
  float v181; // s9
  long double v182; // q0
  __int64 v183; // x23
  __int64 v184; // x24
  __int64 v185; // x25
  __int64 v186; // x25
  __int64 v187; // x26
  __int64 v188; // x0
  __int64 v189; // x0
  __int64 v190; // x1
  __int64 v191; // x2
  __int64 v192; // x3
  __int64 v193; // x4
  __int64 v194; // x5
  __int64 v195; // x6
  __int64 v196; // x7
  __int64 v197; // [xsp+0h] [xbp+0h]
  float v198; // [xsp+2Ch] [xbp+2Ch]
  __int64 v199; // [xsp+30h] [xbp+30h]

  if ( (unk_6E34F07 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_SelfLetGo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_SelfRip);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_SelfGrab);
    unk_6E34F07 = 1;
  }
  v17 = *(_QWORD *)(a1 + 168);
  if ( v17 == 0 )
    goto LABEL_156;
  v18 = *(_DWORD *)(v17 + 24);
  if ( v18 - 1 >= 0 )
  {
    do
    {
      v19 = *(_QWORD *)(a1 + 168);
      if ( v19 == 0 )
        goto LABEL_156;
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__float____get_Item)(
              v19,
              (unsigned int)--v18,
              M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___get_Item__);
      if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= v21 )
      {
        v22 = *(_QWORD *)(a1 + 168);
        if ( v22 == 0 )
          goto LABEL_156;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__float____RemoveAt)(
          v22,
          (unsigned int)v18,
          M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___RemoveAt__);
        v27 = *(_QWORD *)(a1 + 120);
        if ( v27 == 0 )
          goto LABEL_156;
        GrahamVR_BTM_GrahamVRBtmDismember__StartRegrow(v27, (unsigned int)v20, HIDWORD(v20), 0, v23, v24, v25, v26);
      }
    }
    while ( v18 > 0 );
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v28 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v28 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v29 = **(_QWORD **)(v28 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v29, 0, 0) & 1) != 0 )
    return;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return;
  *(float *)&v30 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
  v32 = v31;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD, float))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo, *(float *)&v30);
  v33 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Object__op_Implicit)(v32, 0, v30) & 1) != 0 )
  {
    Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
    if ( v34 == 0 )
      goto LABEL_156;
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_Transform__get_root)(v34, 0, Root);
  }
  if ( v29 != 0 )
  {
    v36 = *(_QWORD *)(v29 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0);
    v38 = 1.0;
    if ( (v37 & 1) != 0 )
    {
      v39 = *(_QWORD *)(v29 + 120);
      if ( v39 == 0 )
        goto LABEL_156;
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
      if ( v40 == 0 )
        goto LABEL_156;
      v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v40, 0);
    }
    v41 = *(_QWORD *)(a1 + 160);
    v198 = v38;
    if ( v41 != 0 )
    {
      v42 = *(_DWORD *)(v41 + 24);
      if ( v42 < 1 )
        return;
      v43 = 0;
      v199 = v33;
      while ( v43 < (unsigned int)v42 )
      {
        v44 = *(float32x2_t **)(v41 + 8LL * v43 + 32);
        if ( v44 == nullptr )
          goto LABEL_156;
        v45 = 56;
        if ( v44[2].n64_u8[4] != 0 )
          v45 = 48;
        v46 = *(_QWORD *)(v29 + v45);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0) & 1) != 0 )
        {
          if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) <= 0.0 )
          {
            if ( v46 == 0 )
              goto LABEL_156;
          }
          else
          {
            if ( v46 == 0 )
              goto LABEL_156;
            v54 = v44[6].n64_f32[1];
            v55.n64_u64[0] = *(unsigned __int64 *)((char *)v44 + 44);
            v56.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v46, 0);
            v56.n64_u32[1] = v57;
            v59 = v58 - v44[5].n64_f32[0];
            v60.n64_u64[0] = vsub_f32(v56, v44[4]).n64_u64[0];
            v61 = ((double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
            v44[6].n64_f32[1] = v54 + (float)((float)((float)(v59 / *(float *)&v61) - v54) * 0.5);
            *(float32x2_t *)((char *)v44 + 44) = vadd_f32(
                                                   v55,
                                                   vmul_f32(
                                                     vsub_f32(vdiv_f32(v60, vdup_lane_s32(*(int32x2_t *)&v61, 0)), v55),
                                                     (float32x2_t)0x3F0000003F000000LL));
          }
          v44[4].n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v46, 0);
          v44[4].n64_u32[1] = v62;
          v44[5].n64_u32[0] = v63;
        }
        v64 = v44[2].n64_u32[0];
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v37 = GrahamVR_GrahamVRPCInput__Grip(v64, v47, v48, v49, v50, v51, v52, v53);
        v71 = v70;
        v72 = v70 > 0.55;
        if ( v44[2].n64_u8[6] != 0 )
        {
          if ( v70 <= 0.55 )
          {
            v44[2].n64_u8[6] = 0;
            v73 = v44[5].n64_f32[1];
            v74 = v44[6].n64_f32[0];
            v76 = *(float *)(a1 + 96);
            v75 = *(float *)(a1 + 100);
            v77 = v44[2].n64_u8[4];
            v78 = *(_QWORD *)(a1 + 120);
            v79 = v44[6].n64_f32[1];
            if ( byte_6E3446D[5] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[5] = 1;
            }
            if ( (float)((float)((float)(v79 * v76) * (float)(v79 * v76))
                       + (float)((float)((float)(v73 * v76) * (float)(v73 * v76))
                               + (float)((float)(v74 * v76) * (float)(v74 * v76)))) > (float)(v75 * v75)
              && *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
            }
            if ( v78 == 0 )
              goto LABEL_156;
            v37 = GrahamVR_BTM_GrahamVRBtmDismember__DropPiece(v78, v77 != 0, 0, v65, v66, v67, v68, v69);
          }
        }
        else if ( (v44[3].n64_u32[0] & 0x80000000) != 0 )
        {
          if ( v70 > 0.55 && *(_BYTE *)(a1 + 112) != 0 && v44[2].n64_u8[5] == 0 )
          {
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0);
            if ( (v37 & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0);
              if ( (v37 & 1) != 0 )
              {
                v104 = *(_QWORD *)(a1 + 120);
                LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
                if ( v104 == 0 )
                  goto LABEL_156;
                v37 = GrahamVR_BTM_GrahamVRBtmDismember__RegrowingAny(v104, LocalActor, 0, v106, v107, v108, v109, v110);
                if ( (v37 & 1) == 0 )
                {
                  v111 = *(_QWORD *)(a1 + 120);
                  v112 = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
                  if ( v111 == 0 )
                    goto LABEL_156;
                  v37 = GrahamVR_BTM_GrahamVRBtmDismember__Has(
                          v111,
                          v112,
                          v44[2].n64_u8[4] ^ 1u,
                          0,
                          v113,
                          v114,
                          v115,
                          v116);
                  if ( (v37 & 1) == 0 )
                  {
                    v117 = 0;
                    v118 = -1;
                    v119 = v198 * *(float *)(a1 + 88);
                    do
                    {
                      if ( v117 != (v44[2].n64_u8[4] ^ 1) )
                      {
                        v120 = *(_QWORD *)(a1 + 120);
                        v121 = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
                        if ( v120 == 0 )
                          goto LABEL_156;
                        v37 = GrahamVR_BTM_GrahamVRBtmDismember__Has(v120, v121, v117, 0, v122, v123, v124, v125);
                        if ( (v37 & 1) == 0 )
                        {
                          v131 = *(_QWORD *)(a1 + 160);
                          if ( v131 == 0 )
                            goto LABEL_156;
                          v132 = *(_QWORD *)(v131 + 24);
                          if ( (int)v132 >= 1 )
                          {
                            v133 = (unsigned int)v132 & ~((int)v132 >> 31);
                            v134 = 0;
                            v135 = (unsigned int)*(_QWORD *)(v131 + 24);
                            v136 = (float32x2_t **)(v131 + 32);
                            while ( v135 != 0 )
                            {
                              v137 = *v136;
                              if ( *v136 != v44 )
                              {
                                if ( v137 == nullptr )
                                  goto LABEL_156;
                                v134 |= v137[3].n64_u32[0] == v117;
                              }
                              --v133;
                              ++v136;
                              --v135;
                              if ( v133 == 0 )
                              {
                                if ( (v134 & 1) != 0 )
                                  goto LABEL_123;
                                goto LABEL_115;
                              }
                            }
                            goto LABEL_157;
                          }
LABEL_115:
                          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          v138 = GrahamVR_BTM_GrahamVRBtmDismember__Bone(v199, v117, 0, v126, v127, v128, v129, v130);
                          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                          v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v138, 0);
                          if ( (v37 & 1) != 0 )
                          {
                            if ( v46 == 0 )
                              goto LABEL_156;
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v46, 0);
                            v139 = GrahamVR_GrahamVRSelfGore__DistanceToLimb(v138);
                            if ( v139 < v119 )
                            {
                              v119 = v139;
                              v118 = v117;
                            }
                          }
                        }
                      }
LABEL_123:
                      ++v117;
                    }
                    while ( v117 != 4 );
                    v33 = v199;
                    if ( (v118 & 0x80000000) != 0 )
                      goto LABEL_87;
                    v44[3].n64_u32[0] = v118;
                    if ( v46 == 0 )
                      goto LABEL_156;
                    v145 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v46, 0);
                    v147 = v146;
                    v149 = v148;
                    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v150 = GrahamVR_BTM_GrahamVRBtmDismember__Bone(v199, v118, 0, v140, v141, v142, v143, v144);
                    if ( v150 == 0 )
                      goto LABEL_156;
                    v151 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v150, 0);
                    v44[3].n64_f32[1] = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2F8D260)(
                                          0,
                                          v145,
                                          v147,
                                          v149,
                                          *(float *)&v151,
                                          v152,
                                          v153);
                    v197 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
                    v154 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
                    HIDWORD(a16) = v118;
                    v155 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a16 + 4);
                    if ( v154 == 0 )
                      goto LABEL_156;
                    v156 = v155;
                    ((void (__fastcall *)(__int64, __int64))unk_296A450)(v154, v155);
                    ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v154, 0, v156);
                    v157 = StringLiteral_RPC_SelfGrab;
                    HIDWORD(a16) = v44[2].n64_u8[4] ^ 1;
                    v158 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a16 + 4);
                    ((void (__fastcall *)(__int64, __int64))unk_296A450)(v154, v158);
                    ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v154, 1, v158);
                    if ( v197 == 0 )
                      goto LABEL_156;
                    ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                      v197,
                      v157,
                      0,
                      v154,
                      0);
                    *(__n128 *)&v159 = GrahamVR_GrahamVRSelfGore__Haptic(v44[2].n64_u32[0]);
                    v160 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                    {
                      ((void (__fastcall *)(long double))unk_2D83AB4)(v159);
                      v160 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                    }
                    v33 = v199;
                    v161 = **(_QWORD **)(v160 + 184);
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD, long double))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo, v159);
                    v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Inequality)(
                            v161,
                            0,
                            0,
                            v159);
                    if ( (v37 & 1) != 0 )
                    {
                      if ( v161 == 0 )
                        goto LABEL_156;
                      v162 = *(_QWORD *)(v161 + 224);
                      v163 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v46, 0);
                      v165 = v164;
                      v167 = v166;
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      GrahamVR_GrahamVRGoreFX__Sound(v162, v163, v165, v167, 0.7, 0.08, 14.0);
                    }
                  }
                }
              }
            }
          }
        }
        else
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v85 = 0;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v33, 0) & 1) != 0 )
          {
            v86 = v44[3].n64_u32[0];
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v85 = GrahamVR_BTM_GrahamVRBtmDismember__Bone(v33, v86, 0, v80, v81, v82, v83, v84);
          }
          if ( v71 <= 0.55 || *(_BYTE *)(a1 + 112) == 0 )
            goto LABEL_78;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0) & 1) == 0 )
            goto LABEL_78;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v85, 0) & 1) == 0 )
            goto LABEL_78;
          v87 = *(_QWORD *)(a1 + 120);
          v88 = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
          if ( v87 == 0 )
            goto LABEL_156;
          v93 = GrahamVR_BTM_GrahamVRBtmDismember__Has(v87, v88, v44[3].n64_u32[0], 0, v89, v90, v91, v92);
          v33 = v199;
          if ( (v93 & 1) == 0 )
          {
            if ( v46 == 0 )
              goto LABEL_156;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v46, 0);
            if ( v85 == 0 )
              goto LABEL_156;
            v171 = v168;
            v172 = v169;
            v173 = v170;
            v174 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v85, 0);
            v176 = v175;
            v178 = v177;
            if ( byte_6E343DF[1] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343DF[1] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v179 = v198 * *(float *)(a1 + 92);
            v180 = sqrtf(
                     (float)((float)(v173 - v178) * (float)(v173 - v178))
                   + (float)((float)((float)(v171 - v174) * (float)(v171 - v174))
                           + (float)((float)(v172 - v176) * (float)(v172 - v176))));
            if ( v179 < 0.02 )
              v179 = 0.02;
            v181 = (float)(v180 - v44[3].n64_f32[1]) / v179;
            *(__n128 *)&v182 = GrahamVR_GrahamVRSelfGore__Haptic(v44[2].n64_u32[0]);
            if ( v181 >= 1.0 )
            {
              v183 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))Photon_Pun_MonoBehaviourPun__get_photonView)(
                       a1,
                       0,
                       v182);
              v184 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
              HIDWORD(a16) = v44[3].n64_u32[0];
              v37 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a16 + 4);
              if ( v184 == 0 )
                goto LABEL_156;
              v185 = v37;
              if ( v37 != 0 )
              {
                v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v37, *(_QWORD *)(*(_QWORD *)v184 + 64LL));
                if ( v37 == 0 )
                  goto LABEL_158;
              }
              if ( *(_DWORD *)(v184 + 24) == 0 )
                goto LABEL_157;
              *(_QWORD *)(v184 + 32) = v185;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v184 + 32, v185);
              v186 = StringLiteral_RPC_SelfRip;
              HIDWORD(a16) = v44[2].n64_u8[4] ^ 1;
              v187 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a16 + 4);
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v184, v187);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v184, 1, v187);
              if ( v183 == 0 )
                goto LABEL_156;
              ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                v183,
                v186,
                0,
                v184,
                0);
              v44[3].n64_u32[0] = -1;
              v44[2].n64_u8[6] = 1;
              GrahamVR_GrahamVRSelfGore__Haptic(4);
              GrahamVR_GrahamVRSelfGore__Haptic(5);
              v33 = v199;
            }
          }
          else
          {
LABEL_78:
            v94 = *(_QWORD *)(a1 + 120);
            v95 = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor();
            if ( v94 == 0 )
              goto LABEL_156;
            v37 = GrahamVR_BTM_GrahamVRBtmDismember__Has(v94, v95, v44[3].n64_u32[0], 0, v96, v97, v98, v99);
            if ( (v37 & 1) == 0 )
            {
              v100 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
              v101 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
              v102 = StringLiteral_RPC_SelfLetGo;
              HIDWORD(a16) = v44[2].n64_u8[4] ^ 1;
              v37 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a16 + 4);
              if ( v101 == 0 )
                goto LABEL_156;
              v103 = v37;
              if ( v37 != 0 )
              {
                v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v37, *(_QWORD *)(*(_QWORD *)v101 + 64LL));
                if ( v37 == 0 )
                  goto LABEL_158;
              }
              if ( *(_DWORD *)(v101 + 24) == 0 )
                goto LABEL_157;
              *(_QWORD *)(v101 + 32) = v103;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v101 + 32, v103);
              if ( v100 == 0 )
                goto LABEL_156;
              v37 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                      v100,
                      v102,
                      0,
                      v101,
                      0);
              v33 = v199;
            }
            v44[3].n64_u32[0] = -1;
          }
        }
LABEL_87:
        v44[2].n64_u8[5] = v72;
        ++v43;
        v42 = *(_DWORD *)(v41 + 24);
        if ( v43 >= v42 )
          return;
      }
      goto LABEL_157;
    }
  }
LABEL_156:
  v37 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_157:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v37);
LABEL_158:
  v188 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v37);
  v189 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v188, 0);
  GrahamVR_GrahamVRPCInput__Grip(v189, v190, v191, v192, v193, v194, v195, v196);
}


// ===== GrahamVR.GrahamVRSelfGore :: private static void Haptic(XRNode node, float amp, float dur)
// RVA 0x30543D4-0x3054430
__int64 __fastcall GrahamVR_GrahamVRSelfGore__Haptic(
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


// ===== GrahamVR.GrahamVRSelfGore :: private static float DistanceToLimb(Vector3 point, Transform bone)
// RVA 0x3054430-0x3054660
void __fastcall GrahamVR_GrahamVRSelfGore__DistanceToLimb(__int64 a1, float a2, float a3, float a4)
{
  __int64 v8; // x19
  __int64 v9; // x20
  float v10; // s0
  float v11; // s1
  float v12; // s2
  float v13; // s11
  float v14; // s12
  float v15; // s13
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s12
  float v20; // s13
  float v21; // s14
  __int64 v22; // x0

  if ( (unk_6E34F08 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F08 = 1;
  }
  v8 = GrahamVR_GrahamVRSelfGore__Next(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0) & 1) != 0 )
    v9 = GrahamVR_GrahamVRSelfGore__Next(v8);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0) & 1) != 0 )
  {
    if ( a1 == 0 )
      goto LABEL_24;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    if ( v8 == 0 )
      goto LABEL_24;
    v13 = v10;
    v14 = v11;
    v15 = v12;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
    GrahamVR_GrahamVRSelfGore__ToSegment(a2, a3, a4, v13, v14, v15);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0) & 1) != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
      if ( v9 != 0 )
      {
        v19 = v16;
        v20 = v17;
        v21 = v18;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
        GrahamVR_GrahamVRSelfGore__ToSegment(a2, a3, a4, v19, v20, v21);
        return;
      }
LABEL_24:
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRSelfGore__Next(v22);
    }
  }
  else
  {
    if ( a1 == 0 )
      goto LABEL_24;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
  }
}


// ===== GrahamVR.GrahamVRSelfGore :: private static Transform Next(Transform t)
// RVA 0x3054660-0x3054BCC
float __fastcall GrahamVR_GrahamVRSelfGore__Next(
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
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x21
  _QWORD *v15; // x23
  __int64 *v16; // x24
  _QWORD *v17; // x25
  _QWORD *v18; // x26
  float v19; // s8
  __int64 v20; // x19
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x9
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x9
  float v34; // s0
  float v35; // s1
  float v36; // s2
  float v37; // s9
  __int64 *v38; // x8
  __int64 *v39; // x27
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 v42; // x1
  __int64 v43; // x22
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  float result; // s0
  float v48; // s9
  __int64 v49; // x8
  __int64 v50; // x1
  __int64 v51; // x9
  int *v52; // x10
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x8
  __int64 v56; // x1
  __int64 v57; // x9
  _DWORD *v58; // x10
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x9
  float v62; // s0
  float v63; // s1
  float v64; // s2
  __int64 v65; // x0
  __int64 v66; // x8
  __int64 v67; // x1
  __int64 v68; // x21
  __int64 v69; // x9
  int *v70; // x10
  __int64 v71; // x0
  __int64 v72; // x0
  int v73; // w1
  __int64 v74; // x19
  __int64 v75; // x0
  float v76; // s0
  float v77; // s1
  float v78; // s2
  float v79; // s3
  float v80; // s4
  float v81; // s5

  v20 = 115556352;
  if ( (unk_6E34F09 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    unk_6E34F09 = 1;
  }
  a13 = 0;
  a14 = 0;
  if ( a1 == 0 )
    goto LABEL_79;
  v16 = &M_System_Collections_IEnumerator_TypeInfo;
  v17 = &M_UnityEngine_Transform_TypeInfo;
  v15 = &M_System_IDisposable_TypeInfo;
  v18 = &M_UnityEngine_Object_TypeInfo;
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(a1, 0);
  v20 = 0;
  a10 = 0;
  a11 = &a14;
  v19 = 0.000001;
  a14 = v22;
  a12 = &a13;
  while ( 1 )
  {
    v14 = a14;
    if ( a14 == 0 )
      break;
    v23 = *(_QWORD *)a14;
    v24 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
    {
      v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_System_Collections_IEnumerator_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_10;
      }
      v26 = v23 + 16LL * *v25 + 312;
    }
    else
    {
LABEL_10:
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              a14,
              M_System_Collections_IEnumerator_TypeInfo,
              0);
    }
    v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))v26)(v14, *(_QWORD *)(v26 + 8));
    if ( (v27 & 1) == 0 )
    {
      v14 = 0;
      v38 = &a14;
      v39 = &a13;
      goto LABEL_28;
    }
    v14 = a14;
    if ( a14 == 0 )
      goto LABEL_74;
    v28 = *(_QWORD *)a14;
    v29 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
    {
      v30 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
      while ( *((_QWORD *)v30 - 1) != M_System_Collections_IEnumerator_TypeInfo )
      {
        --v29;
        v30 += 4;
        if ( v29 == 0 )
          goto LABEL_18;
      }
      v31 = v28 + 16LL * (*v30 + 1) + 312;
    }
    else
    {
LABEL_18:
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              a14,
              M_System_Collections_IEnumerator_TypeInfo,
              1);
    }
    v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))v31)(v14, *(_QWORD *)(v31 + 8));
    v14 = v32;
    if ( v32 == 0 )
      goto LABEL_75;
    v33 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v32 + 304LL) < (unsigned int)v33
      || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v32 + 200LL) + 8 * v33 - 8) != M_UnityEngine_Transform_TypeInfo )
    {
      ((void (__fastcall *)(__int64))unk_2D83F60)(v32);
      break;
    }
    v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v32, 0);
    v37 = (float)(v36 * v36) + (float)((float)(v34 * v34) + (float)(v35 * v35));
    if ( v37 > v19 && (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v14, 0) >= 1 )
    {
      v19 = v37;
      v20 = v14;
    }
  }
  ((void (*)(void))unk_2D83BE0)();
LABEL_73:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v20);
LABEL_74:
  v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_75:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v32);
  while ( 1 )
  {
    v54 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_77:
    v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_78:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v60);
LABEL_79:
    ((void (*)(void))unk_2D83BE0)();
    do
    {
      ((void (__fastcall *)(__int64))unk_2D83BD8)(v14);
      v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
      if ( v73 != 1 )
      {
        v74 = v72;
        ((void (__fastcall *)(__int64 *))unk_296B638)(&a10);
        v75 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v74);
        v76 = ((float (__fastcall *)(__int64))unk_296A100)(v75);
        return GrahamVR_GrahamVRSelfGore__ToSegment(v76, v77, v78, v79, v80, v81);
      }
      v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v72);
      a10 = v14;
      ((void (*)(void))__cxa_end_catch)();
      v38 = a11;
      v39 = a12;
LABEL_28:
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v38, *v15);
      *v39 = v40;
      if ( v40 != 0 )
      {
        v41 = *(_QWORD *)v40;
        v42 = *v15;
        v43 = v40;
        v44 = *(unsigned __int16 *)(*(_QWORD *)v40 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v40 + 302LL) != 0 )
        {
          v45 = (int *)(*(_QWORD *)(v41 + 176) + 8LL);
          while ( *((_QWORD *)v45 - 1) != v42 )
          {
            --v44;
            v45 += 4;
            if ( v44 == 0 )
              goto LABEL_33;
          }
          v46 = v41 + 16LL * *v45 + 312;
        }
        else
        {
LABEL_33:
          v46 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v40, v42, 0);
        }
        (*(void (__fastcall **)(__int64, _QWORD))v46)(v43, *(_QWORD *)(v46 + 8));
      }
    }
    while ( v14 != 0 );
    if ( *(_DWORD *)(*v18 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) != 0 )
      return result;
    a14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(a1, 0);
    a10 = 0;
    a11 = &a14;
    a12 = &a13;
LABEL_41:
    v48 = v19;
    a1 = v20;
    while ( 1 )
    {
      v20 = a14;
      if ( a14 == 0 )
        break;
      v49 = *(_QWORD *)a14;
      v50 = *v16;
      v51 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v52 = (int *)(*(_QWORD *)(v49 + 176) + 8LL);
        while ( *((_QWORD *)v52 - 1) != v50 )
        {
          --v51;
          v52 += 4;
          if ( v51 == 0 )
            goto LABEL_47;
        }
        v53 = v49 + 16LL * *v52 + 312;
      }
      else
      {
LABEL_47:
        v53 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(a14, v50, 0);
      }
      v54 = (*(__int64 (__fastcall **)(__int64, _QWORD))v53)(v20, *(_QWORD *)(v53 + 8));
      if ( (v54 & 1) == 0 )
      {
        v65 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a14, *v15);
        a13 = v65;
        if ( v65 != 0 )
        {
          v66 = *(_QWORD *)v65;
          v67 = *v15;
          v68 = v65;
          v69 = *(unsigned __int16 *)(*(_QWORD *)v65 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v65 + 302LL) != 0 )
          {
            v70 = (int *)(*(_QWORD *)(v66 + 176) + 8LL);
            while ( *((_QWORD *)v70 - 1) != v67 )
            {
              --v69;
              v70 += 4;
              if ( v69 == 0 )
                goto LABEL_67;
            }
            v71 = v66 + 16LL * *v70 + 312;
          }
          else
          {
LABEL_67:
            v71 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v65, v67, 0);
          }
          (*(void (__fastcall **)(__int64, _QWORD))v71)(v68, *(_QWORD *)(v71 + 8));
        }
        return result;
      }
      v20 = a14;
      if ( a14 == 0 )
        goto LABEL_77;
      v55 = *(_QWORD *)a14;
      v56 = *v16;
      v57 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
      {
        v58 = (_DWORD *)(*(_QWORD *)(v55 + 176) + 8LL);
        while ( *((_QWORD *)v58 - 1) != v56 )
        {
          --v57;
          v58 += 4;
          if ( v57 == 0 )
            goto LABEL_55;
        }
        v59 = v55 + 16LL * (*v58 + 1) + 312;
      }
      else
      {
LABEL_55:
        v59 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBCD4C)(a14, v56, 1);
      }
      v60 = (*(__int64 (__fastcall **)(__int64, _QWORD))v59)(v20, *(_QWORD *)(v59 + 8));
      v20 = v60;
      if ( v60 == 0 )
        goto LABEL_78;
      v61 = *(unsigned __int8 *)(*v17 + 304LL);
      if ( *(unsigned __int8 *)(*(_QWORD *)v60 + 304LL) < (unsigned int)v61
        || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v60 + 200LL) + 8 * v61 - 8) != *v17 )
      {
        goto LABEL_73;
      }
      v62 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v60, 0);
      v19 = (float)(v64 * v64) + (float)((float)(v62 * v62) + (float)(v63 * v63));
      if ( v19 > v48 )
        goto LABEL_41;
    }
  }
}


// ===== GrahamVR.GrahamVRSelfGore :: private static float ToSegment(Vector3 p, Vector3 a, Vector3 b)
// RVA 0x3054BCC-0x3054D10
float __fastcall GrahamVR_GrahamVRSelfGore__ToSegment(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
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
        __int64 a29,
        float a30)
{
  float v30; // s4
  float v32; // s10
  float v34; // s14
  float v35; // s8
  float v36; // s15
  float v37; // s5
  float v38; // s0
  float v39; // s3
  float v41; // [xsp+8h] [xbp+8h]
  float v42; // [xsp+8h] [xbp+8h]
  float v44; // [xsp+Ch] [xbp+Ch]

  v30 = a3;
  v32 = 0.0;
  v34 = *(float *)&a29 - a4;
  v35 = *((float *)&a29 + 1) - a5;
  v36 = a30 - a6;
  v37 = (float)(v36 * v36) + (float)((float)(v34 * v34) + (float)(v35 * v35));
  if ( v37 >= 0.00000001 )
  {
    v38 = (float)((float)((float)(a3 - a6) * v36)
                + (float)((float)((float)(a1 - a4) * v34) + (float)((float)(a2 - a5) * v35)))
        / v37;
    if ( v38 <= 1.0 )
      v39 = (float)((float)((float)(a3 - a6) * v36)
                  + (float)((float)((float)(a1 - a4) * v34) + (float)((float)(a2 - a5) * v35)))
          / v37;
    else
      v39 = 1.0;
    if ( v38 >= 0.0 )
      v32 = v39;
    else
      v32 = 0.0;
  }
  if ( byte_6E343DF[1] == 0 )
  {
    v41 = a2;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    a2 = v41;
    v30 = a3;
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    v42 = a2;
    v44 = v30;
    ((void (*)(void))unk_2D83AB4)();
    a2 = v42;
    v30 = v44;
  }
  return sqrtf(
           (float)((float)(v30 - (float)(a6 + (float)(v36 * v32))) * (float)(v30 - (float)(a6 + (float)(v36 * v32))))
         + (float)((float)((float)(a1 - (float)(a4 + (float)(v34 * v32)))
                         * (float)(a1 - (float)(a4 + (float)(v34 * v32))))
                 + (float)((float)(a2 - (float)(a5 + (float)(v35 * v32)))
                         * (float)(a2 - (float)(a5 + (float)(v35 * v32))))));
}


// ===== GrahamVR.GrahamVRSelfGore :: private void RPC_SelfRip(int part, int hand, PhotonMessageInfo info)
// RVA 0x3054D10-0x3054EFC
__int64 __fastcall GrahamVR_GrahamVRSelfGore__RPC_SelfRip(
        __int64 result,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned int a10)
{
  __int64 *v10; // x24
  float v11; // s8
  __int64 v12; // x23
  __int64 v16; // x20
  __int64 v17; // x8
  __int64 v18; // x0
  float v19; // s0
  float v20; // s1
  unsigned int v21; // w22
  unsigned __int64 v22; // x0
  __int64 v23; // x3

  v12 = 115556352;
  v16 = result;
  if ( (unk_6E34F0A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___set_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_int__int__float___ctor__);
    unk_6E34F0A = 1;
  }
  if ( a2 <= 3 && a3 <= 1 )
  {
    v17 = *(_QWORD *)(a4 + 8);
    if ( v17 != 0 && (a3 != 0) != a2 )
    {
      v18 = *(_QWORD *)(v16 + 120);
      if ( v18 == 0 )
        goto LABEL_18;
      LODWORD(a4) = *(_DWORD *)(v17 + 24);
      result = GrahamVR_BTM_GrahamVRBtmDismember__SelfRip(v18, (unsigned int)a4, a2, a3, 0, a6, a7, a8);
      if ( (result & 1) == 0 )
        return result;
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v12 = *(_QWORD *)(v16 + 168);
      v20 = *(float *)(v16 + 104) - *(float *)(v16 + 108);
      if ( v20 < 0.0 )
        v20 = 0.0;
      if ( v12 != 0 )
      {
        v10 = &M_Method_System_ValueTuple_int__int__float___ctor__;
        v11 = v19 + v20;
        v21 = 0;
        while ( (signed int)v21 < *(_DWORD *)(v12 + 24) )
        {
          if ( (_DWORD)a4 == (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__float____get_Item)(
                                             v12,
                                             v21,
                                             M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___get_Item__) )
          {
            v12 = *(_QWORD *)(v16 + 168);
            if ( v12 == 0 )
              goto LABEL_18;
            v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__float____get_Item)(
                    *(_QWORD *)(v16 + 168),
                    v21,
                    M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___get_Item__);
            a10 = 0;
            a9 = 0;
            ((void (__fastcall *)(__int64 *, _QWORD, unsigned __int64, _QWORD, float))System_ValueTuple_int__int__float____ctor)(
              &a9,
              (unsigned int)a4,
              HIDWORD(v22),
              M_Method_System_ValueTuple_int__int__float___ctor__,
              v11);
            ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__float____set_Item)(
              v12,
              v21,
              a9,
              a10,
              M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___set_Item__);
          }
          v12 = *(_QWORD *)(v16 + 168);
          ++v21;
          if ( v12 == 0 )
            goto LABEL_18;
        }
      }
      else
      {
LABEL_18:
        ((void (*)(void))unk_2D83BE0)();
      }
      v23 = *v10;
      a10 = 0;
      a9 = 0;
      ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, __int64, float))System_ValueTuple_int__int__float____ctor)(
        &a9,
        (unsigned int)a4,
        a2,
        v23,
        v11);
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))unk_296CA70)(
               v12,
               a9,
               a10,
               M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___Add__);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRSelfGore :: private void RPC_SelfGrab(int part, int hand, PhotonMessageInfo info)
// RVA 0x3054EFC-0x3054F50
__int64 __fastcall GrahamVR_GrahamVRSelfGore__RPC_SelfGrab(
        __int64 result,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x9
  __int64 v11; // x0
  __int64 v12; // x0

  if ( a2 <= 3 && a3 <= 1 )
  {
    v10 = *(_QWORD *)(a4 + 8);
    if ( v10 != 0 && (a3 != 0) != a2 )
    {
      v11 = *(_QWORD *)(result + 120);
      if ( v11 != 0 )
      {
        return GrahamVR_BTM_GrahamVRBtmDismember__SelfGrab(v11, *(_DWORD *)(v10 + 24), a2, a3, 0, a6, a7, a8);
      }
      else
      {
        *(&a9 - 2) = v9;
        v12 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRSelfGore__RPC_SelfLetGo(v12);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRSelfGore :: private void RPC_SelfLetGo(int hand, PhotonMessageInfo info)
// RVA 0x3054F50-0x3054F88
__int64 __fastcall GrahamVR_GrahamVRSelfGore__RPC_SelfLetGo(
        __int64 result,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x9
  __int64 v11; // x0
  __int64 v12; // x0

  if ( a2 <= 1 )
  {
    v10 = *(_QWORD *)(a3 + 8);
    if ( v10 != 0 )
    {
      v11 = *(_QWORD *)(result + 120);
      if ( v11 != 0 )
      {
        return GrahamVR_BTM_GrahamVRBtmDismember__SelfLetGo(v11, *(_DWORD *)(v10 + 24), a2);
      }
      else
      {
        *(&a9 - 2) = v9;
        v12 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRSelfGore__OnPlayerEnteredRoom(v12);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRSelfGore :: public override void OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x3054F88-0x3055248
__int64 __fastcall GrahamVR_GrahamVRSelfGore__OnPlayerEnteredRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  _QWORD *v16; // x24
  __int64 v19; // x0
  __int64 v20; // x23
  float v21; // s9
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x23
  float v26; // s0
  __int64 v27; // x0
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 result; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x19
  int v36; // w1
  __int64 v37; // x19
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (unk_6E34F0B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__float___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__float___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__float___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_SelfLate);
    unk_6E34F0B = 1;
  }
  v19 = *(_QWORD *)(a1 + 168);
  a11 = 0u;
  a12 = 0u;
  if ( v19 != 0 )
  {
    v16 = &M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__float___Dispose__;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__float____GetEnumerator)(
      &a9,
      v19,
      M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___GetEnumerator__);
    a11 = a9;
    a12 = a10;
    *(_QWORD *)&a9 = 0;
    *((_QWORD *)&a9 + 1) = &a11;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_int__int__float____MoveNext)(
                &a11,
                M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__float___MoveNext__)
            & 1) == 0 )
          return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_int__int__float____Dispose)(
                   &a11,
                   M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_int__int__float___Dispose__);
        v20 = a12;
        v21 = *((float *)&a12 + 2);
      }
      while ( (unsigned int)GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor() != (_DWORD)v20 );
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      HIDWORD(a16) = HIDWORD(v20);
      v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a16 + 4);
      if ( v23 == 0 )
        break;
      v25 = v24;
      if ( v24 != 0 )
      {
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
        if ( v24 == 0 )
          goto LABEL_24;
      }
      if ( *(_DWORD *)(v23 + 24) == 0 )
        goto LABEL_23;
      *(_QWORD *)(v23 + 32) = v25;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v25);
      v26 = v21 - ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      if ( v26 < 0.0 )
        v26 = 0.0;
      *(float *)&a16 = v26;
      v27 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a16);
      v28 = v27;
      if ( v27 != 0 )
      {
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
        if ( v29 == 0 )
          goto LABEL_25;
      }
      if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) == 0 )
      {
        v30 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_21:
        v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
        break;
      }
      *(_QWORD *)(v23 + 40) = v28;
      v30 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v28);
      if ( v22 == 0 )
        goto LABEL_21;
      ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC_0)(
        v22,
        StringLiteral_RPC_SelfLate,
        a2,
        v23,
        0);
    }
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_23:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_24:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v32, 0);
LABEL_25:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v29);
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v33, 0);
  }
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  v35 = v34;
  if ( v36 != 1 )
    goto LABEL_29;
  v37 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
  *(_QWORD *)&a9 = v37;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_int__int__float____Dispose)(
             *((_QWORD *)&a9 + 1),
             *v16);
  if ( v37 != 0 )
  {
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v37);
LABEL_29:
    ((void (__fastcall *)(__int128 *))unk_296CACC)(&a9);
    v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
    v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
    return GrahamVR_GrahamVRSelfGore__RPC_SelfLate(v39);
  }
  return result;
}


// ===== GrahamVR.GrahamVRSelfGore :: private void RPC_SelfLate(int part, float untilRegrow, PhotonMessageInfo info)
// RVA 0x3055248-0x30553B8
__int64 __fastcall GrahamVR_GrahamVRSelfGore__RPC_SelfLate(
        __int64 result,
        unsigned int a2,
        __int64 a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned int a11)
{
  __int64 v14; // x20
  __int64 v15; // x8
  __int64 v16; // x0
  unsigned int v17; // w21
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 v23; // x20
  float v24; // s0
  float v25; // s1
  __int64 v26; // x1
  __int64 v27; // x8
  __int64 v28; // x2
  __int64 v29; // x9
  unsigned int v30; // w10
  __int64 v31; // x8
  __int64 v32; // x0

  v14 = result;
  if ( (unk_6E34F0C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___Add__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_int__int__float___ctor__);
    unk_6E34F0C = 1;
  }
  if ( a2 <= 3 )
  {
    v15 = *(_QWORD *)(a3 + 8);
    if ( v15 != 0 )
    {
      v16 = *(_QWORD *)(v14 + 120);
      if ( v16 == 0 )
        goto LABEL_18;
      v17 = *(_DWORD *)(v15 + 24);
      result = GrahamVR_BTM_GrahamVRBtmDismember__Has(v16, v17, a2, 0, a6, a7, a8, a9);
      if ( (result & 1) != 0 )
        return result;
      v22 = *(_QWORD *)(v14 + 120);
      if ( v22 == 0 )
        goto LABEL_18;
      GrahamVR_BTM_GrahamVRBtmDismember__SelfMask(v22, v17, a2, 0, v18, v19, v20, v21);
      v23 = *(_QWORD *)(v14 + 168);
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v25 = 120.0;
      a11 = 0;
      a10 = 0;
      if ( a4 <= 120.0 )
        v25 = a4;
      if ( a4 < 0.0 )
        v25 = 0.0;
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, _QWORD, float))System_ValueTuple_int__int__float____ctor)(
                 &a10,
                 v17,
                 a2,
                 M_Method_System_ValueTuple_int__int__float___ctor__,
                 v25 + v24);
      if ( v23 == 0
        || (v26 = a10,
            v27 = *(_QWORD *)(v23 + 16),
            v28 = a11,
            v29 = M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___Add__,
            ++*(_DWORD *)(v23 + 28),
            v27 == 0) )
      {
LABEL_18:
        v32 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRSelfGore__OnPlayerLeftRoom(v32);
      }
      v30 = *(_DWORD *)(v23 + 24);
      if ( v30 >= *(_DWORD *)(v27 + 24) )
      {
        return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__float____AddWithResize)(
                 v23,
                 v26,
                 v28,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 192LL) + 112LL));
      }
      else
      {
        v31 = v27 + 12LL * (int)v30;
        *(_DWORD *)(v23 + 24) = v30 + 1;
        *(_QWORD *)(v31 + 32) = v26;
        *(_DWORD *)(v31 + 40) = v28;
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRSelfGore :: public override void OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x30553B8-0x30554C4
__int64 __fastcall GrahamVR_GrahamVRSelfGore__OnPlayerLeftRoom(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  _QWORD *v5; // x0
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x23
  __int64 v10; // x0

  if ( (unk_6E34F0D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___RemoveAll__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_ValueTuple_int__int__float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRSelfGore___c__DisplayClass36_0__OnPlayerLeftRoom_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSelfGore___c__DisplayClass36_0_TypeInfo);
    unk_6E34F0D = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRSelfGore___c__DisplayClass36_0_TypeInfo);
  v5 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    v6 = v4 + 16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    v7 = *(_QWORD *)(a1 + 168);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_ValueTuple_int__int__float___TypeInfo);
    v5 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_ValueTuple_int__int__float_____ctor)(
                     v8,
                     v4,
                     M_Method_GrahamVR_GrahamVRSelfGore___c__DisplayClass36_0__OnPlayerLeftRoom_b__0__,
                     0);
    if ( v7 != 0 )
    {
      v5 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__float____RemoveAll)(
                       v7,
                       v8,
                       M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___RemoveAll__);
      if ( *(_QWORD *)v6 != 0 )
      {
        v5 = *(_QWORD **)(a1 + 120);
        if ( v5 != nullptr )
          return GrahamVR_BTM_GrahamVRBtmDismember__Forget(v5, *(_DWORD *)(*(_QWORD *)v6 + 24LL));
      }
    }
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v5);
  return GrahamVR_GrahamVRSelfGore___c__DisplayClass36_0___ctor(v10);
}


// ===== GrahamVRSelfGore.<> :: public void .ctor()
// RVA 0x30554C4-0x30554CC
void GrahamVR_GrahamVRSelfGore___c__DisplayClass36_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRSelfGore :: public override void OnLeftRoom()
// RVA 0x30554CC-0x3055578
__int64 __fastcall GrahamVR_GrahamVRSelfGore__OnLeftRoom(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x8
  __int64 v10; // x0
  int v11; // w9
  __int64 result; // x0
  __int64 v13; // x8
  int v14; // w9
  int v15; // w10
  __int64 v16; // x13
  __int64 v17; // x0

  if ( (unk_6E34F0E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float___Clear__);
    unk_6E34F0E = 1;
  }
  v9 = a1[21];
  if ( v9 == 0
    || (v10 = a1[15], v11 = *(_DWORD *)(v9 + 28) + 1, *(_DWORD *)(v9 + 24) = 0, *(_DWORD *)(v9 + 28) = v11, v10 == 0)
    || (result = GrahamVR_BTM_GrahamVRBtmDismember__ForgetAll(v10, 0, a3, a4, a5, a6, a7, a8), (v13 = a1[20]) == 0) )
  {
LABEL_12:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_13:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_GrahamVRSelfGore___ctor(v17);
  }
  v14 = *(_DWORD *)(v13 + 24);
  if ( v14 >= 1 )
  {
    v15 = 0;
    while ( v14 != v15 )
    {
      v16 = *(_QWORD *)(v13 + 8LL * v15 + 32);
      if ( v16 == 0 )
        goto LABEL_12;
      ++v15;
      *(_DWORD *)(v16 + 24) = -1;
      *(_BYTE *)(v16 + 22) = 0;
      if ( (v14 & ~(v14 >> 31)) == v15 )
        return result;
    }
    goto LABEL_13;
  }
  return result;
}


// ===== GrahamVR.GrahamVRSelfGore :: public void .ctor()
// RVA 0x3055578-0x3055788
__int64 __fastcall GrahamVR_GrahamVRSelfGore___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E34F0F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSelfGore_Hand___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRSelfGore_Hand_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_int__int__float____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ValueTuple_int__int__float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SELF_GORE_OFF);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SELF_GORE_ON);
    unk_6E34F0F = 1;
  }
  *(_QWORD *)(a1 + 48) = StringLiteral_SELF_GORE_OFF;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = StringLiteral_SELF_GORE_ON;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v2 = M_GrahamVR_GrahamVRSelfGore_Hand___TypeInfo;
  *(_OWORD *)(a1 + 72) = unk_1131CD0;
  *(_OWORD *)(a1 + 88) = unk_11350E0;
  *(_QWORD *)(a1 + 104) = 0x4140000042200000LL;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 2);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRSelfGore_Hand_TypeInfo);
  *(_DWORD *)(v4 + 24) = -1;
  v5 = ((__int64 (*)(void))System_Object___ctor)();
  *(_DWORD *)(v4 + 16) = 4;
  *(_BYTE *)(v4 + 20) = 1;
  if ( v3 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, *(_QWORD *)(*(_QWORD *)v3 + 64LL));
    if ( v6 != 0 )
    {
      if ( *(_DWORD *)(v3 + 24) == 0 )
      {
LABEL_10:
        v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
        goto LABEL_11;
      }
      *(_QWORD *)(v3 + 32) = v4;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 32, v4);
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRSelfGore_Hand_TypeInfo);
      *(_DWORD *)(v7 + 24) = -1;
      ((void (*)(void))System_Object___ctor)();
      *(_BYTE *)(v7 + 20) = 0;
      *(_DWORD *)(v7 + 16) = 5;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, *(_QWORD *)(*(_QWORD *)v3 + 64LL));
      if ( v6 != 0 )
      {
        if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v3 + 40) = v7;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 40, v7);
          *(_QWORD *)(a1 + 160) = v3;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v3);
          v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ValueTuple_int__int__float___TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ValueTuple_int__int__float_____ctor)(
            v8,
            M_Method_System_Collections_Generic_List_ValueTuple_int__int__float____ctor__);
          *(_QWORD *)(a1 + 168) = v8;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v8);
          JUMPOUT(0x568A860);
        }
        goto LABEL_10;
      }
    }
    v9 = ((__int64 (*)(void))unk_2D83C04)();
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v9, 0);
    goto LABEL_10;
  }
LABEL_11:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return GrahamVR_GrahamVRSelfGore_Hand___ctor(v10);
}


// ===== GrahamVRSelfGore.Hand :: public void .ctor()
// RVA 0x3055788-0x3055798
void __fastcall GrahamVR_GrahamVRSelfGore_Hand___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 24) = -1;
  JUMPOUT(0x5238978);
}


// ===== GrahamVRSelfGore.<> :: internal bool <OnPlayerLeftRoom>b__0(ValueTuple<int, int, float> e)
// RVA 0x3055798-0x30557B8
__int64 __fastcall GrahamVR_GrahamVRSelfGore___c__DisplayClass36_0___OnPlayerLeftRoom_b__0(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return *(_DWORD *)(v10 + 24) == a2;
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRWaterDepth__OnEnable(v12);
}


