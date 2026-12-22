// ===== GrahamVR.Admin.Modules.TeleportModule :: public override string get_Tab()
// RVA 0x2FC749C-0x2FC74DC
__int64 GrahamVR_Admin_Modules_TeleportModule__get_Tab()
{
  if ( (unk_6E34B79 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    unk_6E34B79 = 1;
  }
  return StringLiteral_Player;
}


// ===== GrahamVR.Admin.Modules.TeleportModule :: public override string get_Name()
// RVA 0x2FC74DC-0x2FC751C
__int64 GrahamVR_Admin_Modules_TeleportModule__get_Name()
{
  if ( (unk_6E34B7A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Teleport);
    unk_6E34B7A = 1;
  }
  return StringLiteral_Teleport;
}


// ===== GrahamVR.Admin.Modules.TeleportModule :: public override int get_Order()
// RVA 0x2FC751C-0x2FC7524
__int64 GrahamVR_Admin_Modules_TeleportModule__get_Order()
{
  return 10;
}


// ===== GrahamVR.Admin.Modules.TeleportModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC7524-0x2FC7B94
__int64 __fastcall GrahamVR_Admin_Modules_TeleportModule__OnGUI(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Rig; // x0
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  char v17; // w0
  __int64 v18; // x0
  __int64 v19; // x0
  float v20; // s0
  float v21; // s1
  float v22; // s2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x0
  __int64 v35; // x0
  float v36; // s2
  float v37; // s10
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 v44; // x21
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 v51; // x0
  __int64 v52; // x0
  long double v53; // q0
  int v54; // s1
  int32x2_t v55; // d3
  float v56; // s2
  float v57; // s9
  float32x2_t v58; // d2
  float v59; // s3
  float32x2_t v60; // d4
  __int64 *v61; // x8
  __int64 v62; // x8
  unsigned __int64 v68; // d0
  __int64 v69; // x2
  __int64 v70; // x3
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x6
  __int64 v74; // x7
  __int64 v75; // x21
  __int64 v76; // x2
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  __int64 v82; // x0
  __int64 v83; // x0
  float v84; // s9
  float v85; // s1
  float v86; // s10
  float v87; // s2
  float v88; // s11
  __int64 v89; // x2
  __int64 v90; // x3
  __int64 v91; // x4
  __int64 v92; // x5
  __int64 v93; // x6
  __int64 v94; // x7
  __int64 v95; // x21
  __int64 v96; // x2
  __int64 v97; // x3
  __int64 v98; // x4
  __int64 v99; // x5
  __int64 v100; // x6
  __int64 v101; // x7
  float *v102; // x0
  __int64 v103; // x22
  unsigned __int64 v104; // x23
  __int64 v105; // x0
  __int64 v106; // x8
  __int64 v107; // x2
  __int64 v108; // x3
  __int64 v109; // x4
  __int64 v110; // x5
  __int64 v111; // x6
  __int64 v112; // x7
  __int64 v113; // x25
  __int64 v114; // x0
  __int64 v115; // x0
  int v116; // s0
  int v117; // s1
  int v118; // s2
  _DWORD *v119; // x8
  __int64 v120; // x8
  __int64 v121; // x22
  unsigned __int64 v122; // x23
  __int64 v123; // x8
  __int64 v124; // x8
  __int64 v125; // x2
  __int64 v126; // x3
  __int64 v127; // x4
  __int64 v128; // x5
  __int64 v129; // x6
  __int64 v130; // x7
  __int64 v131; // x8
  __int64 result; // x0
  __int64 v133; // x0
  int v134; // [xsp+0h] [xbp+0h]
  int v135; // [xsp+10h] [xbp+10h]
  float v136; // [xsp+20h] [xbp+20h]

  if ( (unk_6E34B7B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Max_distance);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Position);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Up_5_m);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Spawn);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_No_player_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Forward_3_m);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Point___teleport);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Panel_closed__hold_grip_on_the_pointer_hand__aim__pull_the_t);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    unk_6E34B7B = 1;
  }
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
    if ( (v17 & 1) != 0 )
    {
      v18 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v11, v12, v13, v14, v15, v16);
      if ( v18 == 0 )
        goto LABEL_74;
      v19 = *(_QWORD *)(v18 + 88);
      if ( v19 == 0 )
        goto LABEL_74;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
      if ( a2 == 0 )
        goto LABEL_74;
      GrahamVR_Admin_GrahamVRAdminGui__Value_7(a2, StringLiteral_Position, 2u, v20, v21, v22);
      GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 3, 0, v23, v24, v25, v26, v27);
      if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Forward_3_m) & 1) != 0 )
      {
        v34 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v28, v29, v30, v31, v32, v33);
        if ( v34 == 0 )
          goto LABEL_74;
        v35 = *(_QWORD *)(v34 + 80);
        if ( v35 == 0 )
          goto LABEL_74;
        LODWORD(v136) = COERCE_UNSIGNED_INT128(((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v35, 0));
        v37 = v36;
        v44 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v38, v39, v40, v41, v42, v43);
        v51 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v45, v46, v47, v48, v49, v50);
        if ( v51 == 0 )
          goto LABEL_74;
        v52 = *(_QWORD *)(v51 + 88);
        if ( v52 == 0 )
          goto LABEL_74;
        v53 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v52, 0);
        v57 = v56;
        v134 = v54;
        v135 = LODWORD(v53);
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          v54 = v134;
          LODWORD(v53) = v135;
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v54 = v134;
          LODWORD(v53) = v135;
        }
        v55.n64_f32[0] = sqrtf((float)(v37 * v37) + (float)(v136 * v136));
        if ( v55.n64_f32[0] <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            v54 = v134;
            LODWORD(v53) = v135;
            byte_6E343DF[0] = 1;
          }
          v62 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v60.n64_u64[0] = *(unsigned __int64 *)v62;
          v59 = *(float *)(v62 + 8);
        }
        else
        {
          v58.n64_u64[0] = vdup_lane_s32(v55, 0).n64_u64[0];
          v59 = v37 / v55.n64_f32[0];
          v60.n64_u64[0] = vdiv_f32((float32x2_t)LODWORD(v136), v58).n64_u64[0];
        }
        if ( v44 == 0 )
          goto LABEL_74;
        __asm { FMOV            V2.2S, #3.0 }
        DWORD1(v53) = v54;
        v68 = vadd_f32(*(float32x2_t *)&v53, vmul_f32(v60, _D2)).n64_u64[0];
        GrahamVR_Admin_GrahamVRAdminRig__TeleportRoot(
          v44,
          *(float *)&v68,
          *((float *)&v68 + 1),
          v57 + (float)(v59 * 3.0));
      }
      GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
      if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Up_5_m) & 1) != 0 )
      {
        v75 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v69, v70, v71, v72, v73, v74);
        v82 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v76, v77, v78, v79, v80, v81);
        if ( v82 == 0 )
          goto LABEL_74;
        v83 = *(_QWORD *)(v82 + 88);
        if ( v83 == 0 )
          goto LABEL_74;
        v84 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v83, 0);
        v86 = v85;
        v88 = v87;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        if ( v75 == 0 )
          goto LABEL_74;
        GrahamVR_Admin_GrahamVRAdminRig__TeleportRoot(
          v75,
          v84 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL) * 5.0),
          v86 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL) * 5.0),
          v88 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL) * 5.0));
      }
      GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
      if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Spawn) & 1) == 0 )
        goto LABEL_37;
      v95 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v89, v90, v91, v92, v93, v94);
      v102 = (float *)GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v96, v97, v98, v99, v100, v101);
      if ( v102 != nullptr && v95 != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminRig__TeleportRoot(v95, v102[28], v102[29], v102[30]);
LABEL_37:
        GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 3, 0, v90, v91, v92, v93, v94);
        v103 = 0;
        v104 = 0;
        while ( 1 )
        {
          if ( v104 != 0 )
            GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
          v105 = M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v105 = M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo;
          }
          v106 = **(_QWORD **)(v105 + 184);
          if ( v106 == 0 )
            break;
          if ( v104 >= *(unsigned int *)(v106 + 24) )
            goto LABEL_75;
          v105 = GrahamVR_Admin_GrahamVRAdminGui__Button(a2, *(_QWORD *)(v106 + 8 * v104 + 32));
          if ( (v105 & 1) != 0 )
          {
            v113 = *(_QWORD *)(a1 + 40);
            v114 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v107, v108, v109, v110, v111, v112);
            if ( v114 == 0 )
              break;
            v115 = *(_QWORD *)(v114 + 88);
            if ( v115 == 0 )
              break;
            v105 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v115, 0);
            if ( v113 == 0 )
              break;
            if ( v104 >= *(unsigned int *)(v113 + 24) )
              goto LABEL_75;
            v119 = (_DWORD *)(v113 + v103);
            v119[8] = v116;
            v119[9] = v117;
            v119[10] = v118;
            v120 = *(_QWORD *)(a1 + 48);
            if ( v120 == 0 )
              break;
            if ( v104 >= *(unsigned int *)(v120 + 24) )
              goto LABEL_75;
            *(_BYTE *)(v120 + v104 + 32) = 1;
          }
          ++v104;
          v103 += 12;
          if ( v104 == 3 )
          {
            v121 = 0;
            v122 = 0;
            while ( 1 )
            {
              if ( v122 != 0 )
                v105 = GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
              v123 = *(_QWORD *)(a1 + 48);
              if ( v123 == 0 )
                goto LABEL_74;
              if ( v122 >= *(unsigned int *)(v123 + 24) )
                goto LABEL_75;
              GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, *(_BYTE *)(v123 + v122 + 32) == 0);
              v105 = M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v105 = M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo;
              }
              v124 = *(_QWORD *)(*(_QWORD *)(v105 + 184) + 8LL);
              if ( v124 == 0 )
                goto LABEL_74;
              if ( v122 >= *(unsigned int *)(v124 + 24) )
                goto LABEL_75;
              if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, *(_QWORD *)(v124 + 8 * v122 + 32)) & 1) != 0 )
              {
                v105 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v125, v126, v127, v128, v129, v130);
                v131 = *(_QWORD *)(a1 + 40);
                if ( v131 == 0 )
                  goto LABEL_74;
                if ( v122 >= *(unsigned int *)(v131 + 24) )
                  goto LABEL_75;
                if ( v105 == 0 )
                  goto LABEL_74;
                GrahamVR_Admin_GrahamVRAdminRig__TeleportRoot(
                  v105,
                  *(float *)(v131 + v121 + 32),
                  *(float *)(v131 + v121 + 36),
                  *(float *)(v131 + v121 + 40));
              }
              v105 = GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
              ++v122;
              v121 += 12;
              if ( v122 == 3 )
              {
                result = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Point___teleport, (bool *)(a1 + 56));
                if ( (result & 1) != 0 )
                  result = GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(_BYTE *)(a1 + 56));
                if ( *(_BYTE *)(a1 + 56) != 0 )
                {
                  GrahamVR_Admin_GrahamVRAdminGui__Slider(
                    a2,
                    StringLiteral_Max_distance,
                    (float *)(a1 + 60),
                    0,
                    StringLiteral__m,
                    5.0,
                    150.0);
                  v61 = (__int64 *)&StringLiteral_Panel_closed__hold_grip_on_the_pointer_hand__aim__pull_the_t;
                  return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v61);
                }
                return result;
              }
            }
          }
        }
      }
    }
    else if ( a2 != 0 )
    {
      v61 = &StringLiteral_No_player_;
      return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v61);
    }
  }
LABEL_74:
  v105 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_75:
  v133 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v105);
  return GrahamVR_Admin_Modules_TeleportModule__OnUpdate(v133);
}


// ===== GrahamVR.Admin.Modules.TeleportModule :: public override void OnUpdate()
// RVA 0x2FC7B94-0x2FC7FE8
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Admin_Modules_TeleportModule__OnUpdate(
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
        __int128 a12)
{
  __int64 v13; // x8
  __int64 Rig; // x0
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  float v21; // s0
  char v22; // w0
  __int64 v23; // x8
  unsigned int v24; // w20
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  float v31; // s0
  bool v32; // w24
  __int64 v33; // x0
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  float v40; // s0
  __int64 v41; // x0
  __int64 v42; // x22
  __int64 v43; // x0
  __int64 DebugDraw; // x0
  __int64 v45; // x21
  float v46; // s8
  float v47; // s1
  float v48; // s9
  float v49; // s2
  float v50; // s10
  float v51; // s11
  float v52; // s1
  float v53; // s12
  float v54; // s2
  float v55; // s14
  float v56; // s13
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // x4
  __int64 v60; // x5
  __int64 v61; // x6
  __int64 v62; // x7
  float v63; // s8
  float v64; // s1
  float v65; // s9
  float v66; // s2
  float v67; // s10
  float v68; // s11
  float v69; // s1
  float v70; // s12
  float v71; // s2
  float v72; // s13
  __int64 v73; // x0
  __int64 v74; // x4
  __int64 v75; // x5
  __int64 v76; // x6
  __int64 v77; // x7
  _QWORD *v78; // x19
  float v79; // s0
  float v80; // s1
  float v81; // s2
  __int64 v82; // x2
  __int64 v83; // x3
  __int64 v84; // x4
  __int64 v85; // x5
  __int64 v86; // x6
  __int64 v87; // x7
  float v88; // s8
  float v89; // s1
  float v90; // s9
  float v91; // s2
  float v92; // s10
  float v93; // s0
  float v94; // s3
  float v95; // s11
  float v96; // s1
  float v97; // s12
  __int64 v98; // x0
  float v99; // s2
  float v100; // s13
  __int64 v101; // x0

  if ( (unk_6E34B7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo);
    unk_6E34B7C = 1;
  }
  v13 = *(_QWORD *)(a1 + 24);
  *(__int128 *)((char *)&a12 + 12) = 0u;
  a11 = 0u;
  a12 = 0u;
  if ( v13 == 0 )
    goto LABEL_40;
  if ( *(_BYTE *)(v13 + 748) != 0 )
    goto LABEL_12;
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
    goto LABEL_40;
  v21 = GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
  if ( (v22 & 1) == 0 )
  {
LABEL_12:
    *(_BYTE *)(a1 + 64) = 1;
    return;
  }
  v23 = *(_QWORD *)(a1 + 24);
  if ( v23 == 0 )
    goto LABEL_40;
  v24 = *(_DWORD *)(v23 + 44);
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(float))unk_2D83AB4)(v21);
  GrahamVR_Admin_GrahamVRAdminInput__Trigger(v24, 0, v15, v16, v17, v18, v19, v20);
  v32 = v31 <= 0.7 || *(_BYTE *)(a1 + 64) != 0;
  v33 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
  *(_BYTE *)(a1 + 64) = v31 > 0.7;
  if ( *(_DWORD *)(v33 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_GrahamVRAdminInput__Grip(v24, 0, v25, v26, v27, v28, v29, v30);
  if ( v40 >= 0.6 )
  {
    v41 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v34, v35, v36, v37, v38, v39);
    if ( v41 == 0 )
      goto LABEL_40;
    v42 = GrahamVR_Admin_GrahamVRAdminRig__Hand(v41, v24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v42, 0, 0) & 1) == 0 )
    {
      v43 = *(_QWORD *)(a1 + 24);
      if ( v43 == 0 )
        goto LABEL_40;
      DebugDraw = GrahamVR_Admin_GrahamVRAdminPanel__get_DebugDraw(v43);
      if ( v42 == 0 )
        goto LABEL_40;
      v45 = DebugDraw;
      v46 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
      v48 = v47;
      v50 = v49;
      v51 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v42, 0);
      v53 = v52;
      v55 = v54;
      v56 = *(float *)(a1 + 60);
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int128 *, __int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__Raycast_3)(
              &a11,
              4294967291LL,
              1,
              0,
              v46,
              v48,
              v50,
              v51,
              v53,
              v55,
              v56)
          & 1) != 0 )
      {
        if ( v45 != 0 )
        {
          v63 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
          v65 = v64;
          v67 = v66;
          v68 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a11, 0);
          v70 = v69;
          v72 = v71;
          v73 = M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v73 = M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo;
          }
          GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
            v45,
            *(_DWORD *)(*(_QWORD *)(v73 + 184) + 16LL),
            v63,
            v65,
            v67,
            v68,
            v70,
            v72);
          ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a11, 0);
          ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a11, 0);
          ((void (__fastcall *)(_QWORD))unk_2ED635C)(0);
          ((void (__fastcall *)(_QWORD))unk_2EE99E4)(0);
          GrahamVR_Admin_GrahamVRAdminDebugDraw__Circle(
            v45,
            *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo + 184LL) + 16LL),
            24,
            0,
            v74,
            v75,
            v76,
            v77);
        }
        if ( !v32 )
        {
          v78 = (_QWORD *)GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v57, v58, v59, v60, v61, v62);
          ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a11, 0);
          if ( v78 != nullptr )
          {
            GrahamVR_Admin_GrahamVRAdminRig__TeleportFeet(v78, v79, v80, v81);
            if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            GrahamVR_Admin_GrahamVRAdminInput__Haptic(v24, 0, v82, v83, v84, v85, v86, v87);
            return;
          }
LABEL_40:
          v101 = ((__int64 (*)(void))unk_2D83BE0)();
          GrahamVR_Admin_Modules_TeleportModule__OnShutdown(v101);
        }
      }
      else if ( v45 != 0 )
      {
        v88 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
        v90 = v89;
        v92 = v91;
        v93 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v42, 0);
        v94 = *(float *)(a1 + 60);
        v95 = v93 * v94;
        v97 = v96 * v94;
        v98 = M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo;
        v100 = v99 * v94;
        if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v98 = M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo;
        }
        GrahamVR_Admin_GrahamVRAdminDebugDraw__Ray(
          v45,
          *(_DWORD *)(*(_QWORD *)(v98 + 184) + 20LL),
          v88,
          v90,
          v92,
          v95,
          v97,
          v100);
      }
    }
  }
}


// ===== GrahamVR.Admin.Modules.TeleportModule :: public override void OnShutdown()
// RVA 0x2FC7FE8-0x2FC7FF8
__int64 __fastcall GrahamVR_Admin_Modules_TeleportModule__OnShutdown(__int64 a1)
{
  *(_BYTE *)(a1 + 56) = 0;
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
}


// ===== GrahamVR.Admin.Modules.TeleportModule :: public void .ctor()
// RVA 0x2FC7FF8-0x2FC809C
void __fastcall GrahamVR_Admin_Modules_TeleportModule___ctor(__int64 a1)
{
  if ( (unk_6E34B7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34B7D = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 3);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_bool___TypeInfo, 3);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_DWORD *)(a1 + 60) = 1109393408;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.TeleportModule :: private static void .cctor()
// RVA 0x2FC809C-0x2FC829C
__int64 GrahamVR_Admin_Modules_TeleportModule___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x8

  if ( (unk_6E34B7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Save_2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Go_2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Go_3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Save_1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Save_3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Go_1);
    unk_6E34B7E = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
  if ( v0 == 0 )
    goto LABEL_13;
  v1 = v0;
  if ( *(_DWORD *)(v0 + 24) == 0 )
    goto LABEL_12;
  *(_QWORD *)(v0 + 32) = StringLiteral_Save_1;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
  if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_12;
  *(_QWORD *)(v1 + 40) = StringLiteral_Save_2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
  if ( *(_DWORD *)(v1 + 24) <= 2u )
    goto LABEL_12;
  *(_QWORD *)(v1 + 48) = StringLiteral_Save_3;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
  **(_QWORD **)(M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo + 184LL) = v1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo + 184LL),
    v1);
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
  if ( v0 != 0 )
  {
    v2 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_Go_1;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v2 + 40) = StringLiteral_Go_2;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 40);
        if ( *(_DWORD *)(v2 + 24) > 2u )
        {
          *(_QWORD *)(v2 + 48) = StringLiteral_Go_3;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 48);
          v3 = *(_QWORD *)(M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo + 184LL);
          *(_QWORD *)(v3 + 8) = v2;
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 8, v2);
          v5 = M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo;
          *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_TeleportModule_TypeInfo + 184LL) + 16LL) = -32086;
          *(_DWORD *)(*(_QWORD *)(v5 + 184) + 20LL) = -932286721;
          return result;
        }
      }
    }
LABEL_12:
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_13:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_Modules_NoclipModule__get_Tab();
}


