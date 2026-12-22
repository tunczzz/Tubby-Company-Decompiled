// ===== GrahamVR.Admin.Modules.DebugLinesModule :: public override string get_Tab()
// RVA 0x2FD7118-0x2FD7158
__int64 GrahamVR_Admin_Modules_DebugLinesModule__get_Tab()
{
  if ( (unk_6E34C10 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Visuals);
    unk_6E34C10 = 1;
  }
  return StringLiteral_Visuals;
}


// ===== GrahamVR.Admin.Modules.DebugLinesModule :: public override string get_Name()
// RVA 0x2FD7158-0x2FD7198
__int64 GrahamVR_Admin_Modules_DebugLinesModule__get_Name()
{
  if ( (unk_6E34C11 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hitboxes___Debug_Lines);
    unk_6E34C11 = 1;
  }
  return StringLiteral_Hitboxes___Debug_Lines;
}


// ===== GrahamVR.Admin.Modules.DebugLinesModule :: public override int get_Order()
// RVA 0x2FD7198-0x2FD71A0
__int64 GrahamVR_Admin_Modules_DebugLinesModule__get_Order()
{
  return 10;
}


// ===== GrahamVR.Admin.Modules.DebugLinesModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FD71A0-0x2FD7434
__int64 __fastcall GrahamVR_Admin_Modules_DebugLinesModule__OnGUI(__int64 a1, __int64 a2)
{
  int v4; // w21
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  int v11; // w24
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  int v18; // w22
  char v19; // w21
  char v20; // w1
  __int64 v21; // x0
  __int64 result; // x0
  unsigned int LineCount; // w2
  __int64 v24; // x0

  if ( (unk_6E34C12 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Draw_through_walls);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Include_triggers);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Radius);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_World_colliders_nearby);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Other_players__head___hands_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Lines_last_frame);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_My_hitboxes__head__body__hands_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Green___climbable__locomotion_layers___blue___other__yellow_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Velocity_vector);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    unk_6E34C12 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_19;
  v4 = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_My_hitboxes__head__body__hands_, (bool *)(a1 + 68));
  v11 = v4 | GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_World_colliders_nearby, (bool *)(a1 + 69));
  if ( *(_BYTE *)(a1 + 69) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminGui__Indent(a2, 0, v5, v6, v7, v8, v9, v10);
    GrahamVR_Admin_GrahamVRAdminGui__Slider(
      a2,
      StringLiteral_Radius,
      (float *)(a1 + 76),
      1u,
      StringLiteral__m,
      1.0,
      20.0);
    GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Include_triggers, (bool *)(a1 + 70));
    GrahamVR_Admin_GrahamVRAdminGui__TextDim(
      a2,
      StringLiteral_Green___climbable__locomotion_layers___blue___other__yellow_);
    GrahamVR_Admin_GrahamVRAdminGui__Unindent(a2, 0, v12, v13, v14, v15, v16, v17);
  }
  v18 = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Other_players__head___hands_, (bool *)(a1 + 71));
  v19 = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Velocity_vector, (bool *)(a1 + 72));
  GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Draw_through_walls, (bool *)(a1 + 73));
  if ( ((v11 | v18) & 1) != 0 || (v19 & 1) != 0 )
  {
    v20 = *(_BYTE *)(a1 + 68) != 0 || *(_BYTE *)(a1 + 69) != 0 || *(_BYTE *)(a1 + 71) != 0 || *(_BYTE *)(a1 + 72) != 0;
    GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, v20);
  }
  v21 = *(_QWORD *)(a1 + 24);
  if ( v21 != 0 )
  {
    result = GrahamVR_Admin_GrahamVRAdminPanel__get_DebugDraw(v21);
    if ( result != 0 && *(_BYTE *)(a1 + 16) != 0 )
    {
      LineCount = GrahamVR_Admin_GrahamVRAdminDebugDraw__get_LineCount(result);
      return GrahamVR_Admin_GrahamVRAdminGui__Value_4(a2, StringLiteral_Lines_last_frame, LineCount, 0);
    }
  }
  else
  {
LABEL_19:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_DebugLinesModule__OnUpdate(v24);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.DebugLinesModule :: public override void OnUpdate()
// RVA 0x2FD7434-0x2FD7BD8
void __fastcall GrahamVR_Admin_Modules_DebugLinesModule__OnUpdate(__int64 a1)
{
  __int64 v1; // x19
  __int64 v3; // x0
  __int64 DebugDraw; // x0
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 Rig; // x0
  char v12; // w0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x0
  __int64 v20; // x0
  int v21; // w21
  __int64 v22; // x0
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x8
  __int64 v28; // x22
  __int64 v29; // x0
  unsigned int WalkLayers; // w21
  __int64 v31; // x2
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  __int64 v37; // x0
  __int64 v38; // x0
  float v39; // s8
  float v40; // s1
  float v41; // s9
  float v42; // s2
  float v43; // s10
  float v44; // s11
  __int64 v45; // x22
  unsigned int v46; // w23
  int v47; // w0
  unsigned __int64 v48; // x24
  __int64 v49; // x27
  __int64 v50; // x8
  __int64 v51; // x22
  __int64 v52; // x23
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  __int64 v59; // x0
  __int64 v60; // x4
  __int64 v61; // x5
  __int64 v62; // x6
  __int64 v63; // x7
  __int64 v64; // x0
  unsigned int *v65; // x8
  __int64 v66; // x0
  char v67; // w8
  __int64 v68; // x0
  unsigned int v69; // w9
  int v70; // w8
  __int64 v71; // x0
  int v72; // w21
  _QWORD *v73; // x22
  __int64 v74; // x0
  __int64 v75; // x23
  __int64 v76; // x0
  __int64 v77; // x4
  __int64 v78; // x5
  __int64 v79; // x6
  __int64 v80; // x7
  float v81; // s0
  __int64 v82; // x0
  __int64 v83; // x23
  __int64 v84; // x0
  float v85; // s0
  float v86; // s1
  float v87; // s2
  __int64 v88; // x0
  float v89; // s10
  float v90; // s11
  float v91; // s12
  float v92; // s13
  float v93; // s1
  float v94; // s14
  __int64 v95; // x0
  float v96; // s2
  float v97; // s15
  __int64 v98; // x0
  __int64 v99; // x4
  __int64 v100; // x5
  __int64 v101; // x6
  __int64 v102; // x7
  __int64 v103; // x23
  __int64 v104; // x0
  float v105; // s0
  float v106; // s1
  float v107; // s2
  __int64 v108; // x0
  float v109; // s10
  float v110; // s11
  float v111; // s12
  float v112; // s13
  float v113; // s1
  float v114; // s14
  __int64 v115; // x0
  float v116; // s2
  float v117; // s15
  __int64 v118; // x0
  __int64 v119; // x4
  __int64 v120; // x5
  __int64 v121; // x6
  __int64 v122; // x7
  __int64 v123; // x0
  __int64 v124; // x2
  __int64 v125; // x3
  __int64 v126; // x4
  __int64 v127; // x5
  __int64 v128; // x6
  __int64 v129; // x7
  float v130; // s0
  float v131; // s10
  float v132; // s1
  float v133; // s8
  float v134; // s2
  float v135; // s9
  __int64 v136; // x2
  __int64 v137; // x3
  __int64 v138; // x4
  __int64 v139; // x5
  __int64 v140; // x6
  __int64 v141; // x7
  __int64 v142; // x0
  __int64 v143; // x0
  float v144; // s11
  float v145; // s1
  float v146; // s12
  float v147; // s2
  float v148; // s13
  float *v149; // x8
  __int64 v150; // x0
  float v151; // s10
  float v152; // s11
  float v153; // s12
  float v154; // s13
  float v155; // s8
  float v156; // s9
  __int64 v157; // x0
  __int64 v158; // x1
  __int64 v159; // x2

  v1 = 115556352;
  if ( (unk_6E34C13 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34C13 = 1;
  }
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 == 0 )
    goto LABEL_86;
  DebugDraw = GrahamVR_Admin_GrahamVRAdminPanel__get_DebugDraw(v3);
  if ( DebugDraw != 0 )
  {
    v1 = DebugDraw;
    Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v5, v6, v7, v8, v9, v10);
    if ( Rig != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
      if ( (v12 & 1) != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminDebugDraw__set_XRay(v1, *(_BYTE *)(a1 + 73));
        if ( *(_BYTE *)(a1 + 68) != 0 )
        {
          v19 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v13, v14, v15, v16, v17, v18);
          if ( v19 == 0 )
            goto LABEL_86;
          GrahamVR_Admin_GrahamVRAdminRig__GetColliders(v19, *(_QWORD *)(a1 + 56));
          v20 = *(_QWORD *)(a1 + 56);
          if ( v20 == 0 )
            goto LABEL_86;
          v21 = 0;
          while ( v21 < *(_DWORD *)(v20 + 24) )
          {
            v22 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
            v27 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
            v28 = v22;
            if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 228LL) == 0 )
            {
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo);
              v27 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
            }
            GrahamVR_Admin_GrahamVRAdminDebugDraw__Collider(
              v1,
              v28,
              **(unsigned int **)(v27 + 184),
              0,
              v23,
              v24,
              v25,
              v26);
            v20 = *(_QWORD *)(a1 + 56);
            ++v21;
            if ( v20 == 0 )
              goto LABEL_86;
          }
          GrahamVR_Admin_Modules_DebugLinesModule__DrawHand(a1, v1, 0);
          GrahamVR_Admin_Modules_DebugLinesModule__DrawHand(a1, v1, 1);
        }
        if ( *(_BYTE *)(a1 + 69) == 0 )
          goto LABEL_51;
        v29 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v13, v14, v15, v16, v17, v18);
        if ( v29 == 0 )
          goto LABEL_86;
        WalkLayers = GrahamVR_Admin_GrahamVRAdminRig__get_WalkLayers(v29);
        v37 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v31, v32, v33, v34, v35, v36);
        if ( v37 == 0 )
          goto LABEL_86;
        v38 = *(_QWORD *)(v37 + 80);
        if ( v38 == 0 )
          goto LABEL_86;
        v39 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v38, 0);
        v41 = v40;
        v43 = v42;
        v44 = *(float *)(a1 + 76);
        v45 = *(_QWORD *)(a1 + 40);
        if ( *(_BYTE *)(a1 + 70) != 0 )
          v46 = 2;
        else
          v46 = 1;
        if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v47 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_Physics__OverlapSphereNonAlloc)(
                v45,
                0xFFFFFFFFLL,
                v46,
                0,
                v39,
                v41,
                v43,
                v44);
        if ( v47 < 1 )
        {
LABEL_51:
          if ( *(_BYTE *)(a1 + 71) == 0 )
            goto LABEL_87;
          GrahamVR_Admin_Modules_DebugLinesModule__ScanAvatars(a1);
          v71 = *(_QWORD *)(a1 + 48);
          if ( v71 == 0 )
            goto LABEL_86;
          v72 = 0;
          while ( 1 )
          {
            if ( v72 >= *(_DWORD *)(v71 + 24) )
              goto LABEL_87;
            v73 = (_QWORD *)((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v73, 0, 0) & 1) == 0 )
            {
              if ( v73 == nullptr )
                goto LABEL_86;
              v74 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v73, 0);
              if ( v74 == 0 )
                goto LABEL_86;
              if ( *(_BYTE *)(v74 + 104) == 0 )
              {
                v75 = v73[5];
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v75, 0, 0) & 1) != 0 )
                {
                  v76 = v73[5];
                  if ( v76 == 0 )
                    goto LABEL_86;
                  v81 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v76, 0);
                  v82 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 228LL) == 0 )
                  {
                    ((void (__fastcall *)(float))unk_2D83AB4)(v81);
                    v82 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                  }
                  GrahamVR_Admin_GrahamVRAdminDebugDraw__WireSphere(
                    v1,
                    *(_DWORD *)(*(_QWORD *)(v82 + 184) + 20LL),
                    0xEu,
                    0,
                    v77,
                    v78,
                    v79,
                    v80);
                  v83 = v73[7];
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v83, 0, 0)
                      & 1) != 0 )
                  {
                    v84 = v73[5];
                    if ( v84 == 0 )
                      goto LABEL_86;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v84, 0);
                    v88 = v73[7];
                    if ( v88 == 0 )
                      goto LABEL_86;
                    v89 = v85;
                    v90 = v86;
                    v91 = v87;
                    v92 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v88, 0);
                    v94 = v93;
                    v95 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                    v97 = v96;
                    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 228LL) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      v95 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                    }
                    GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
                      v1,
                      *(_DWORD *)(*(_QWORD *)(v95 + 184) + 20LL),
                      v89,
                      v90,
                      v91,
                      v92,
                      v94,
                      v97);
                    v98 = v73[7];
                    if ( v98 == 0 )
                      goto LABEL_86;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v98, 0);
                    GrahamVR_Admin_GrahamVRAdminDebugDraw__WireSphere(
                      v1,
                      *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 184LL) + 20LL),
                      0xAu,
                      0,
                      v99,
                      v100,
                      v101,
                      v102);
                  }
                  v103 = v73[8];
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v103, 0, 0)
                      & 1) != 0 )
                  {
                    v104 = v73[5];
                    if ( v104 == 0 )
                      goto LABEL_86;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v104, 0);
                    v108 = v73[8];
                    if ( v108 == 0 )
                      goto LABEL_86;
                    v109 = v105;
                    v110 = v106;
                    v111 = v107;
                    v112 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v108, 0);
                    v114 = v113;
                    v115 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                    v117 = v116;
                    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 228LL) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      v115 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                    }
                    GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
                      v1,
                      *(_DWORD *)(*(_QWORD *)(v115 + 184) + 20LL),
                      v109,
                      v110,
                      v111,
                      v112,
                      v114,
                      v117);
                    v118 = v73[8];
                    if ( v118 == 0 )
                      goto LABEL_86;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v118, 0);
                    GrahamVR_Admin_GrahamVRAdminDebugDraw__WireSphere(
                      v1,
                      *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 184LL) + 20LL),
                      0xAu,
                      0,
                      v119,
                      v120,
                      v121,
                      v122);
                  }
                }
              }
            }
            v71 = *(_QWORD *)(a1 + 48);
            ++v72;
            if ( v71 == 0 )
              goto LABEL_86;
          }
        }
        v48 = 0;
        v49 = (unsigned int)v47;
        while ( 1 )
        {
          v50 = *(_QWORD *)(a1 + 40);
          if ( v50 == 0 )
            goto LABEL_86;
          if ( v48 >= *(unsigned int *)(v50 + 24) )
            break;
          v51 = *(_QWORD *)(v50 + 8 * v48 + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v51, 0, 0) & 1) == 0 )
          {
            if ( v51 == 0 )
              goto LABEL_86;
            v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v51, 0);
            v59 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v53, v54, v55, v56, v57, v58);
            if ( v59 == 0 || v52 == 0 )
              goto LABEL_86;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__IsChildOf)(
                    v52,
                    *(_QWORD *)(v59 + 88),
                    0)
                & 1) == 0 )
            {
              if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_isTrigger)(v51, 0) & 1) != 0 )
              {
                v64 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v64 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                }
                v65 = (unsigned int *)(*(_QWORD *)(v64 + 184) + 16LL);
              }
              else
              {
                v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v51, 0);
                if ( v66 == 0 )
                  goto LABEL_86;
                v67 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v66, 0);
                v68 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                v69 = WalkLayers >> v67;
                v70 = *(_DWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 228LL);
                if ( (v69 & 1) != 0 )
                {
                  if ( v70 == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v68 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                  }
                  v65 = (unsigned int *)(*(_QWORD *)(v68 + 184) + 8LL);
                }
                else
                {
                  if ( v70 == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v68 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
                  }
                  v65 = (unsigned int *)(*(_QWORD *)(v68 + 184) + 12LL);
                }
              }
              GrahamVR_Admin_GrahamVRAdminDebugDraw__Collider(v1, v51, *v65, 0, v60, v61, v62, v63);
            }
          }
          if ( v49 == ++v48 )
            goto LABEL_51;
        }
        v157 = ((__int64 (*)(void))unk_2D83BE8)();
        GrahamVR_Admin_Modules_DebugLinesModule__DrawHand(v157, v158, v159);
      }
    }
    else
    {
LABEL_86:
      while ( 1 )
      {
        ((void (*)(void))unk_2D83BE0)();
LABEL_87:
        if ( *(_BYTE *)(a1 + 72) == 0 )
          break;
        v123 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v13, v14, v15, v16, v17, v18);
        if ( v123 != 0 )
        {
          GrahamVR_Admin_GrahamVRAdminRig__get_Velocity(v123, 0, v124, v125, v126, v127, v128, v129);
          v131 = v130;
          v133 = v132;
          v135 = v134;
          v142 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v136, v137, v138, v139, v140, v141);
          if ( v142 != 0 )
          {
            v143 = *(_QWORD *)(v142 + 80);
            if ( v143 != 0 )
            {
              v144 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v143, 0);
              v146 = v145;
              v148 = v147;
              if ( byte_6E3446D[2] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E3446D[2] = 1;
              }
              v149 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v150 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
              v151 = v131 * 0.25;
              v152 = v144 + (float)(v149[9] * 0.3);
              v153 = v146 + (float)(v149[10] * 0.3);
              v154 = v148 + (float)(v149[11] * 0.3);
              v155 = v133 * 0.25;
              v156 = v135 * 0.25;
              if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v150 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
              }
              GrahamVR_Admin_GrahamVRAdminDebugDraw__Ray(
                v1,
                *(_DWORD *)(*(_QWORD *)(v150 + 184) + 24LL),
                v152,
                v153,
                v154,
                v151,
                v155,
                v156);
              return;
            }
          }
        }
      }
    }
  }
}


// ===== GrahamVR.Admin.Modules.DebugLinesModule :: private void DrawHand(GrahamVRAdminDebugDraw lines, GrahamAdminHand hand)
// RVA 0x2FD7BD8-0x2FD7D0C
__int64 __fastcall GrahamVR_Admin_Modules_DebugLinesModule__DrawHand(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // w20
  __int64 Rig; // x0
  __int64 v12; // x20
  __int64 result; // x0
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0

  v8 = a3;
  if ( (unk_6E34C14 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C14 = 1;
  }
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
  {
LABEL_13:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_DebugLinesModule__ScanAvatars(v18);
  }
  v12 = GrahamVR_Admin_GrahamVRAdminRig__HandFollower(Rig, v8);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v12 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v12, 0);
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( a2 != 0 )
        return GrahamVR_Admin_GrahamVRAdminDebugDraw__WireSphere(
                 a2,
                 **(_DWORD **)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 184LL),
                 0xCu,
                 0,
                 v14,
                 v15,
                 v16,
                 v17);
    }
    goto LABEL_13;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.DebugLinesModule :: private void ScanAvatars()
// RVA 0x2FD7D0C-0x2FD7E14
void __fastcall GrahamVR_Admin_Modules_DebugLinesModule__ScanAvatars(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x20
  int v4; // w2
  int v5; // w8
  __int64 v6; // x0

  if ( (unk_6E34C15 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__AddRange__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C15 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 64) )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v3 = *(_QWORD *)(a1 + 48);
    *(float *)(a1 + 64) = v2 + 2.0;
    if ( v3 != 0 )
    {
      v4 = *(_DWORD *)(v3 + 24);
      v5 = *(_DWORD *)(v3 + 28) + 1;
      *(_DWORD *)(v3 + 24) = 0;
      *(_DWORD *)(v3 + 28) = v5;
      if ( v4 >= 1 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v3 + 16), 0);
        v3 = *(_QWORD *)(a1 + 48);
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
        0,
        M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
      if ( v3 != 0 )
        JUMPOUT(0x3B0220C);
    }
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_Modules_DebugLinesModule__OnShutdown(v6);
  }
}


// ===== GrahamVR.Admin.Modules.DebugLinesModule :: public override void OnShutdown()
// RVA 0x2FD7E14-0x2FD7E28
__int64 __fastcall GrahamVR_Admin_Modules_DebugLinesModule__OnShutdown(__int64 a1)
{
  *(_WORD *)(a1 + 71) = 0;
  *(_WORD *)(a1 + 68) = 0;
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
}


// ===== GrahamVR.Admin.Modules.DebugLinesModule :: public void .ctor()
// RVA 0x2FD7E28-0x2FD7F3C
void __fastcall GrahamVR_Admin_Modules_DebugLinesModule___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E34C16 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Collider___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRNetworkPlayer__TypeInfo);
    unk_6E34C16 = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Collider___TypeInfo, 256);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRNetworkPlayer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer___ctor__);
  *(_QWORD *)(a1 + 48) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  *(_QWORD *)(a1 + 56) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v3);
  *(_DWORD *)(a1 + 76) = 1084227584;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.DebugLinesModule :: private static void .cctor()
// RVA 0x2FD7F3C-0x2FD7FEC
__int64 GrahamVR_Admin_Modules_DebugLinesModule___cctor()
{
  __int64 result; // x0
  __int64 v1; // x8

  if ( (unk_6E34C17 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo);
    unk_6E34C17 = 1;
  }
  **(_DWORD **)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 184LL) = -9126;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 184LL) + 4LL) = -7536776;
  v1 = M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_DebugLinesModule_TypeInfo + 184LL) + 8LL) = -929634696;
  *(_DWORD *)(*(_QWORD *)(v1 + 184) + 12LL) = -1429694836;
  *(_DWORD *)(*(_QWORD *)(v1 + 184) + 16LL) = -1101344001;
  *(_DWORD *)(*(_QWORD *)(v1 + 184) + 20LL) = -26936;
  *(_DWORD *)(*(_QWORD *)(v1 + 184) + 24LL) = -3641601;
  return result;
}


