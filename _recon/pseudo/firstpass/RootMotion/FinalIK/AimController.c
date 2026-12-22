// ===== RootMotion.FinalIK.AimController :: private void Start()
// RVA 0x2EEA674-0x2EEA6F4
float __fastcall RootMotion_FinalIK_AimController__Start(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x9
  int v3; // w10
  __int64 v4; // x9
  __int64 v6; // x8
  float v7; // s8
  float32x2_t v8; // d9
  float32x2_t v9; // d0
  __int64 v10; // x8
  unsigned __int32 v11; // s1
  float v12; // s2
  __int64 v13; // x0
  __int64 v14; // x0

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 64);
    if ( v2 != 0 )
    {
      v3 = *(_DWORD *)(v2 + 28);
      v4 = *(_QWORD *)(v2 + 20);
      *(_DWORD *)(a1 + 172) = v3;
      *(_QWORD *)(a1 + 164) = v4;
      v6 = *(_QWORD *)(v1 + 64);
      if ( v6 != 0 )
      {
        v7 = *(float *)(v6 + 28);
        v8.n64_u64[0] = *(unsigned __int64 *)(v6 + 20);
        v9.n64_f32[0] = RootMotion_FinalIK_AimController__get_pivot(a1);
        v10 = *(_QWORD *)(a1 + 32);
        v9.n64_u32[1] = v11;
        *(float *)(a1 + 184) = v7 - v12;
        *(float32x2_t *)(a1 + 176) = vsub_f32(v8, v9);
        if ( v10 != 0 )
        {
          v13 = *(_QWORD *)(v10 + 64);
          if ( v13 != 0 )
          {
            *(_QWORD *)(v13 + 88) = 0;
            JUMPOUT(0x2D838E4);
          }
        }
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_AimController__get_pivot(v14);
}


// ===== RootMotion.FinalIK.AimController :: private Vector3 get_pivot()
// RVA 0x2EEA6F4-0x2EEA778
void __fastcall RootMotion_FinalIK_AimController__get_pivot(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0)) != 0
    && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0),
        (v4 = *(_QWORD *)(a1 + 32)) != 0)
    && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v4, 0)) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v5, 0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_AimController__LateUpdate(v6);
  }
}


// ===== RootMotion.FinalIK.AimController :: private void LateUpdate()
// RVA 0x2EEA778-0x2EEAFD0
void __fastcall RootMotion_FinalIK_AimController__LateUpdate(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x22
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x9
  int v10; // w10
  __int64 v11; // x9
  __int64 v12; // x8
  float v13; // s8
  float32x2_t v14; // d9
  unsigned __int32 v15; // s1
  float32x2_t v16; // d0
  float v17; // s2
  __int64 v18; // x1
  __int64 v19; // x20
  float v20; // s8
  __int64 v21; // x8
  __int64 v22; // x20
  float v23; // s9
  float v24; // s10
  long double v25; // q0
  float v26; // s0
  __int64 v27; // x8
  __int64 v28; // x8
  float v29; // s0
  float v30; // s8
  float v31; // s9
  long double v32; // q0
  float v33; // s0
  __int64 v34; // x20
  int v35; // w8
  __int64 v36; // x8
  __int64 v37; // x0
  __int64 v38; // x20
  float v39; // s8
  float32x2_t v40; // d9
  float32x2_t v41; // d0
  unsigned __int32 v42; // s1
  float v43; // s2
  float v44; // s3
  float v45; // s4
  float v46; // s2
  float32x2_t v47; // d0
  float v48; // s1
  float v49; // s2
  float32x2_t v50; // d0
  int v51; // w8
  __int64 v52; // x8
  __int64 v53; // x8
  float v54; // s8
  float32x2_t v55; // d9
  unsigned __int32 v56; // s1
  float32x2_t v57; // d0
  float v58; // s2
  __int64 v59; // x8
  float *v60; // x8
  float v61; // s8
  float v62; // s9
  float v63; // s11
  float v64; // s0
  float v65; // s15
  float v66; // s1
  float v67; // s10
  float v68; // s2
  float v69; // s14
  float v70; // s11
  float v71; // s12
  float v72; // s13
  long double v73; // q0
  int v74; // s1
  int v75; // s2
  float v76; // s11
  float v77; // s12
  float v78; // s13
  long double v79; // q0
  int v80; // s1
  int v81; // s2
  long double Yaw; // q0
  float v83; // s11
  long double v84; // q0
  float v85; // s12
  float v86; // s13
  long double v87; // q3
  long double v88; // q4
  long double v89; // q0
  float v90; // s2
  float v91; // s1
  float v92; // s2
  float v93; // s1
  long double v94; // q0
  long double Pitch; // q0
  float v96; // s12
  float v97; // s11
  long double v98; // q0
  float v99; // s14
  float v100; // s15
  long double v101; // q3
  long double v102; // q4
  long double v103; // q0
  float v104; // s2
  float v105; // s1
  float v106; // s2
  bool v107; // nf
  float v108; // s1
  float v109; // s12
  float v110; // s9
  float v111; // s13
  float v112; // s8
  _BOOL4 v113; // w8
  float v114; // s8
  float v115; // s13
  float v116; // s9
  long double v117; // q0
  long double v118; // q0
  float v119; // s8
  float v120; // s9
  float v121; // s1
  float v122; // s10
  float v123; // s2
  float v124; // s11
  float v125; // s3
  float v126; // s12
  float v127; // s1
  float v128; // s2
  __int64 v129; // x8
  __int64 v130; // x20
  float32x2_t v131; // d0
  unsigned __int32 v132; // s1
  float v133; // s2
  float v134; // s1
  __int64 v135; // x0
  __int64 v136; // x21
  __int64 v137; // x20
  __int64 v138; // x0
  int v139; // s1
  int v140; // s2
  __int64 v141; // x0
  float v142; // s0
  __int64 v143; // x0
  int v144; // s1
  int v145; // s2
  float v146; // s8
  float v147; // s1
  float v148; // s9
  float v149; // s2
  float v150; // s10
  float v151; // s0
  float v152; // s1
  __int64 v153; // x8
  float v154; // s2
  __int64 v155; // x0
  __int64 v156; // x21
  float32x2_t v157; // d0
  unsigned __int32 v158; // s1
  float v159; // s2
  float v160; // s1
  __int64 v161; // x0
  float v162; // [xsp+4h] [xbp+4h]
  float v163; // [xsp+Ch] [xbp+Ch]

  if ( (byte_6E343DF[533] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[533] = 1;
  }
  v2 = *(_QWORD *)(a1 + 144);
  v3 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v3, v2, 0) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 144);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) == 0 )
      goto LABEL_15;
    v5 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
      goto LABEL_15;
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 == 0 )
      goto LABEL_105;
    v7 = *(_QWORD *)(v6 + 64);
    if ( v7 == 0 )
      goto LABEL_105;
    if ( *(float *)(v7 + 32) <= 0.0 )
    {
      v141 = *(_QWORD *)(a1 + 48);
      if ( v141 == 0 )
        goto LABEL_105;
      v142 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v141, 0);
      v143 = *(_QWORD *)(a1 + 48);
      *(float *)(a1 + 164) = v142;
      *(_DWORD *)(a1 + 168) = v144;
      *(_DWORD *)(a1 + 172) = v145;
      if ( v143 == 0 )
        goto LABEL_105;
      v146 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v143, 0);
      v148 = v147;
      v150 = v149;
      RootMotion_FinalIK_AimController__get_pivot(a1);
      v153 = *(_QWORD *)(a1 + 32);
      *(float *)(a1 + 176) = v146 - v151;
      *(float *)(a1 + 180) = v148 - v152;
      *(float *)(a1 + 184) = v150 - v154;
      if ( v153 == 0 )
        goto LABEL_105;
      v155 = *(_QWORD *)(a1 + 48);
      if ( v155 == 0 )
        goto LABEL_105;
      v156 = *(_QWORD *)(v153 + 64);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v155, 0);
      if ( v156 == 0 )
        goto LABEL_105;
      v157.n64_u32[1] = v158;
      v160 = v159 + *(float *)(a1 + 108);
      *(float32x2_t *)(v156 + 20) = vadd_f32(v157, *(float32x2_t *)(a1 + 100));
      *(float *)(v156 + 28) = v160;
    }
    else
    {
LABEL_15:
      v8 = *(_QWORD *)(a1 + 32);
      if ( v8 == 0 )
        goto LABEL_105;
      v9 = *(_QWORD *)(v8 + 64);
      if ( v9 == 0 )
        goto LABEL_105;
      v10 = *(_DWORD *)(v9 + 28);
      v11 = *(_QWORD *)(v9 + 20);
      *(_DWORD *)(a1 + 172) = v10;
      *(_QWORD *)(a1 + 164) = v11;
      v12 = *(_QWORD *)(v8 + 64);
      if ( v12 == 0 )
        goto LABEL_105;
      v13 = *(float *)(v12 + 28);
      v14.n64_u64[0] = *(unsigned __int64 *)(v12 + 20);
      RootMotion_FinalIK_AimController__get_pivot(a1);
      v16.n64_u32[1] = v15;
      *(float *)(a1 + 184) = v13 - v17;
      *(float32x2_t *)(a1 + 176) = vsub_f32(v14, v16);
    }
    v18 = *(_QWORD *)(a1 + 48);
    *(_DWORD *)(a1 + 152) = 0;
    *(_QWORD *)(a1 + 144) = v18;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  }
  v19 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = 0.0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
    v20 = *(float *)(a1 + 40);
  v21 = *(_QWORD *)(a1 + 32);
  if ( v21 == 0 )
    goto LABEL_105;
  v22 = *(_QWORD *)(v21 + 64);
  if ( v22 == 0 )
    goto LABEL_105;
  v23 = *(float *)(v22 + 32);
  v24 = *(float *)(a1 + 60);
  v25 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v26 = ((float (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
          a1 + 160,
          0,
          v23,
          v20,
          v24,
          INFINITY,
          *(float *)&v25);
  v27 = *(_QWORD *)(a1 + 32);
  *(float *)(v22 + 32) = v26;
  if ( v27 == 0 )
    goto LABEL_105;
  v28 = *(_QWORD *)(v27 + 64);
  if ( v28 == 0 )
    goto LABEL_105;
  v29 = *(float *)(v28 + 32);
  if ( v29 >= 0.999 && v20 > v29 )
  {
    *(_DWORD *)(v28 + 32) = 1065353216;
    goto LABEL_31;
  }
  if ( v29 <= 0.001 && v20 < v29 )
  {
    *(_DWORD *)(v28 + 32) = 0;
    return;
  }
  if ( v29 > 0.0 )
  {
LABEL_31:
    v30 = *(float *)(a1 + 152);
    v31 = *(float *)(a1 + 56);
    v32 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v33 = ((float (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
            a1 + 156,
            0,
            v30,
            1.0,
            v31,
            INFINITY,
            *(float *)&v32);
    v34 = *(_QWORD *)(a1 + 48);
    v35 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( v33 >= 0.999 )
      v33 = 1.0;
    *(float *)(a1 + 152) = v33;
    if ( v35 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0) & 1) != 0 )
    {
      v36 = *(_QWORD *)(a1 + 32);
      if ( v36 == 0 )
        goto LABEL_105;
      v37 = *(_QWORD *)(a1 + 48);
      if ( v37 == 0 )
        goto LABEL_105;
      v38 = *(_QWORD *)(v36 + 64);
      v39 = *(float *)(a1 + 172);
      v40.n64_u64[0] = *(unsigned __int64 *)(a1 + 164);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v37, 0);
      if ( v38 == 0 )
        goto LABEL_105;
      v44 = 1.0;
      v45 = *(float *)(a1 + 152);
      v41.n64_u32[1] = v42;
      v46 = v43 + *(float *)(a1 + 108);
      v47.n64_u64[0] = vadd_f32(v41, *(float32x2_t *)(a1 + 100)).n64_u64[0];
      v48 = 0.0;
      if ( v45 <= 1.0 )
        v44 = *(float *)(a1 + 152);
      v49 = v46 - v39;
      v50.n64_u64[0] = vsub_f32(v47, v40).n64_u64[0];
      if ( v45 >= 0.0 )
        v48 = v44;
      *(float32x2_t *)(v38 + 20) = vadd_f32(v40, vmul_n_f32(v50, v48));
      *(float *)(v38 + 28) = v39 + (float)(v49 * v48);
    }
    v51 = *(unsigned __int8 *)(a1 + 64);
    if ( v51 != *(unsigned __int8 *)(a1 + 188) )
    {
      v52 = *(_QWORD *)(a1 + 32);
      if ( v52 == 0 )
        goto LABEL_105;
      v53 = *(_QWORD *)(v52 + 64);
      if ( v53 == 0 )
        goto LABEL_105;
      v54 = *(float *)(v53 + 28);
      v55.n64_u64[0] = *(unsigned __int64 *)(v53 + 20);
      RootMotion_FinalIK_AimController__get_pivot(a1);
      v51 = *(unsigned __int8 *)(a1 + 64);
      v57.n64_u32[1] = v56;
      *(_BYTE *)(a1 + 188) = v51;
      *(float *)(a1 + 184) = v54 - v58;
      *(float32x2_t *)(a1 + 176) = vsub_f32(v55, v57);
    }
    if ( v51 != 0 )
    {
      v59 = *(_QWORD *)(a1 + 32);
      if ( v59 == 0 )
        goto LABEL_105;
      v60 = *(float **)(v59 + 64);
      if ( v60 == nullptr )
        goto LABEL_105;
      v61 = v60[5];
      v62 = v60[6];
      v63 = v60[7];
      RootMotion_FinalIK_AimController__get_pivot(a1);
      v65 = v61 - v64;
      v67 = v62 - v66;
      v69 = v63 - v68;
      if ( *(float *)(a1 + 76) > 0.0 )
      {
        v70 = *(float *)(a1 + 176);
        v71 = *(float *)(a1 + 180);
        v72 = *(float *)(a1 + 184);
        v73 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        *(float *)(a1 + 176) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
                                 0,
                                 v70,
                                 v71,
                                 v72,
                                 v65,
                                 v67,
                                 v69,
                                 *(float *)&v73 * *(float *)(a1 + 76));
        *(_DWORD *)(a1 + 180) = v74;
        *(_DWORD *)(a1 + 184) = v75;
      }
      if ( *(float *)(a1 + 68) > 0.0 || *(float *)(a1 + 72) > 0.0 )
      {
        v76 = *(float *)(a1 + 176);
        v77 = *(float *)(a1 + 180);
        v78 = *(float *)(a1 + 184);
        v79 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        *(float *)(a1 + 176) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Vector3__RotateTowards)(
                                 0,
                                 v76,
                                 v77,
                                 v78,
                                 v65,
                                 v67,
                                 v69,
                                 *(float *)&v79 * *(float *)(a1 + 68),
                                 *(float *)(a1 + 72));
        *(_DWORD *)(a1 + 180) = v80;
        *(_DWORD *)(a1 + 184) = v81;
      }
      if ( *(float *)(a1 + 80) > 0.0 )
      {
        Yaw = RootMotion_V3Tools__GetYaw(0, *(float *)(a1 + 176), *(float *)(a1 + 180), *(float *)(a1 + 184));
        v83 = *(float *)&Yaw;
        v84 = RootMotion_V3Tools__GetYaw(0, v65, v67, v69);
        v85 = *(float *)(a1 + 80);
        v86 = *(float *)&v84;
        *(float *)&v89 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        DWORD1(v87) = 0;
        LODWORD(v88) = LODWORD(v89);
        *(float *)&v89 = v83;
        v90 = floorf((float)(v86 - v83) / 360.0) * -360.0;
        v91 = (float)(v86 - v83) + v90;
        if ( v91 <= 360.0 )
          v92 = (float)(v86 - v83) + v90;
        else
          v92 = 360.0;
        if ( v91 >= 0.0 )
          v93 = v92;
        else
          v93 = 0.0;
        LODWORD(v87) = 2139095040;
        if ( v93 > 180.0 )
          v93 = v93 + -360.0;
        v94 = ((long double (__fastcall *)(__int64, _QWORD, long double, float, float, long double, long double))UnityEngine_Mathf__SmoothDamp_0)(
                a1 + 200,
                0,
                v89,
                v83 + v93,
                v85,
                v87,
                v88);
        v162 = *(float *)&v94;
        Pitch = RootMotion_V3Tools__GetPitch(0, *(float *)(a1 + 176), *(float *)(a1 + 180), *(float *)(a1 + 184));
        v96 = *(float *)&Pitch;
        v163 = v65;
        v97 = v69;
        v98 = RootMotion_V3Tools__GetPitch(0, v65, v67, v69);
        v99 = *(float *)(a1 + 80);
        v100 = *(float *)&v98;
        LODWORD(v102) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        *(float *)&v103 = v96;
        v104 = floorf((float)(v100 - v96) / 360.0) * -360.0;
        v105 = (float)(v100 - v96) + v104;
        if ( v105 <= 360.0 )
          v106 = (float)(v100 - v96) + v104;
        else
          v106 = 360.0;
        v107 = v105 < 0.0;
        v108 = 0.0;
        if ( !v107 )
          v108 = v106;
        LODWORD(v101) = 2139095040;
        if ( v108 > 180.0 )
          v108 = v108 + -360.0;
        v109 = ((float (__fastcall *)(__int64, _QWORD, long double, float, float, long double, long double))UnityEngine_Mathf__SmoothDamp_0)(
                 a1 + 204,
                 0,
                 v103,
                 v96 + v108,
                 v99,
                 v101,
                 v102);
        if ( byte_6E343DF[3] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[3] = 1;
        }
        v110 = *(float *)(a1 + 176);
        v111 = *(float *)(a1 + 180);
        v112 = *(float *)(a1 + 184);
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) != 0 )
        {
          v113 = false;
        }
        else
        {
          ((void (*)(void))unk_2D83AB4)();
          v113 = byte_6E343DF[3] == 0;
        }
        v114 = (float)((float)(v110 * v110) + (float)(v111 * v111)) + (float)(v112 * v112);
        if ( v113 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[3] = 1;
        }
        v115 = sqrtf(v114);
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v116 = *(float *)(a1 + 80);
        v117 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        v118 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
                 a1 + 208,
                 0,
                 v115,
                 sqrtf((float)(v97 * v97) + (float)((float)(v163 * v163) + (float)(v67 * v67))),
                 v116,
                 INFINITY,
                 *(float *)&v117);
        v119 = *(float *)&v118;
        v120 = ((float (__fastcall *)(_QWORD, float, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                 0,
                 v109 * 0.017453,
                 v162 * 0.017453,
                 0.0);
        v122 = v121;
        v124 = v123;
        v126 = v125;
        if ( byte_6E343DF[6] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[6] = 1;
        }
        *(float *)(a1 + 176) = v119
                             * ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                 0,
                                 v120,
                                 v122,
                                 v124,
                                 v126,
                                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
                                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
                                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
        *(float *)(a1 + 180) = v119 * v127;
        *(float *)(a1 + 184) = v119 * v128;
      }
      v129 = *(_QWORD *)(a1 + 32);
      if ( v129 == 0 )
        goto LABEL_105;
      v130 = *(_QWORD *)(v129 + 64);
      RootMotion_FinalIK_AimController__get_pivot(a1);
      if ( v130 == 0 )
        goto LABEL_105;
      v131.n64_u32[1] = v132;
      v134 = v133 + *(float *)(a1 + 184);
      *(float32x2_t *)(v130 + 20) = vadd_f32(v131, *(float32x2_t *)(a1 + 176));
      *(float *)(v130 + 28) = v134;
    }
    RootMotion_FinalIK_AimController__ApplyMinDistance(a1);
    RootMotion_FinalIK_AimController__RootRotation(a1);
    if ( *(_BYTE *)(a1 + 124) == 0 )
      return;
    v135 = *(_QWORD *)(a1 + 32);
    if ( v135 != 0 )
    {
      v136 = *(_QWORD *)(v135 + 64);
      if ( v136 != 0 )
      {
        v137 = *(_QWORD *)(v136 + 136);
        v138 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
        if ( v138 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v138, 0);
          ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
          if ( v137 != 0 )
          {
            *(float *)(v136 + 144) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformVector)(
                                       v137,
                                       0);
            *(_DWORD *)(v136 + 148) = v139;
            *(_DWORD *)(v136 + 152) = v140;
            return;
          }
        }
      }
    }
LABEL_105:
    v161 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_AimController__ApplyMinDistance(v161);
  }
}


// ===== RootMotion.FinalIK.AimController :: private void ApplyMinDistance()
// RVA 0x2EEAFD0-0x2EEB154
__int64 __fastcall RootMotion_FinalIK_AimController__ApplyMinDistance(__int64 a1)
{
  float32x2_t v2; // d0
  int32x2_t v3; // d1
  float v4; // s2
  __int64 v5; // x8
  __int64 v6; // x8
  float v7; // s8
  float32x2_t v8; // d9
  float v9; // s10
  float32x2_t v10; // d9
  float v11; // s10
  float v12; // s10
  float32x2_t v13; // d9
  __int64 v14; // x8
  __int64 result; // x0
  __int64 v16; // x8
  __int64 v17; // x8
  float v18; // s0
  __int64 v19; // x0
  unsigned __int32 v20[4]; // [xsp+0h] [xbp+0h]
  float32x2_t v21; // [xsp+10h] [xbp+10h]

  RootMotion_FinalIK_AimController__get_pivot(a1);
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 == 0 )
    goto LABEL_21;
  v6 = *(_QWORD *)(v5 + 64);
  if ( v6 == 0 )
    goto LABEL_21;
  v7 = v4;
  v2.n64_u32[1] = v3.n64_u32[0];
  v8.n64_u64[0] = *(unsigned __int64 *)(v6 + 20);
  v9 = *(float *)(v6 + 28);
  v21.n64_u64[0] = v2.n64_u64[0];
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v2.n64_u64[0] = v21.n64_u64[0];
    byte_6E343DF[142] = 1;
  }
  v10.n64_u64[0] = vsub_f32(v8, v2).n64_u64[0];
  v11 = v9 - v7;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3.n64_f32[0] = sqrtf((float)(v11 * v11) + vaddv_f32(vmul_f32(v10, v10)));
  v20[0] = v3.n64_u32[0];
  if ( v3.n64_f32[0] <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v3.n64_u32[0] = v20[0];
      byte_6E343DF[0] = 1;
    }
    v14 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v13.n64_u64[0] = *(unsigned __int64 *)v14;
    v12 = *(float *)(v14 + 8);
  }
  else
  {
    v12 = v11 / v3.n64_f32[0];
    v13.n64_u64[0] = vdiv_f32(v10, vdup_lane_s32(v3, 0)).n64_u64[0];
  }
  if ( byte_6E343DF[3] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v3.n64_u32[0] = v20[0];
    byte_6E343DF[3] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83AB4)();
    v3.n64_u32[0] = v20[0];
  }
  v16 = *(_QWORD *)(a1 + 32);
  if ( v16 != 0 && (v17 = *(_QWORD *)(v16 + 64)) != 0 )
  {
    v18 = *(float *)(a1 + 96);
    if ( v3.n64_f32[0] > v18 )
      v18 = v3.n64_f32[0];
    *(float32x2_t *)(v17 + 20) = vadd_f32(v21, vmul_n_f32(v13, v18));
    *(float *)(v17 + 28) = v7 + (float)(v12 * v18);
  }
  else
  {
LABEL_21:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_AimController__RootRotation(v19);
  }
  return result;
}


// ===== RootMotion.FinalIK.AimController :: private void RootRotation()
// RVA 0x2EEB154-0x2EEB3FC
__int64 __fastcall RootMotion_FinalIK_AimController__RootRotation(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  float v4; // s0
  float v5; // s1
  float v6; // s12
  __int64 v7; // x0
  float v8; // s0
  float v9; // s1
  float v10; // s2
  float v11; // s3
  __int64 v12; // x8
  float *v13; // x8
  float v14; // s13
  float v15; // s14
  float v16; // s15
  float v17; // s8
  float v18; // s9
  float v19; // s10
  float v20; // s11
  float v21; // s0
  float v22; // s1
  float v23; // s2
  long double v24; // q0
  float v25; // s2
  float v26; // s8
  float v27; // s9
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  long double v34; // q0
  float v35; // s1
  float v36; // s2
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0

  result = *(_QWORD *)(a1 + 32);
  if ( result == 0 || (v3 = *(_QWORD *)(result + 64)) == 0 )
  {
LABEL_27:
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_AimController__TurnToTarget(v39);
  }
  v4 = 1.0;
  v5 = *(float *)(v3 + 32);
  if ( v5 <= 1.0 )
    v4 = *(float *)(v3 + 32);
  if ( v5 < 0.0 )
    v4 = 0.0;
  v6 = (float)((float)((float)(*(float *)(a1 + 112) * *(float *)(a1 + 192)) + -180.0) * v4) + 180.0;
  if ( v6 < 180.0 )
  {
    v7 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
      v12 = *(_QWORD *)(a1 + 32);
      if ( v12 != 0 )
      {
        v13 = *(float **)(v12 + 64);
        if ( v13 != nullptr )
        {
          v14 = v13[5];
          v15 = v13[6];
          v16 = v13[7];
          v17 = v8;
          v18 = v9;
          v19 = v10;
          v20 = v11;
          RootMotion_FinalIK_AimController__get_pivot(a1);
          v24 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                  0,
                  v17,
                  v18,
                  v19,
                  v20,
                  v14 - v21,
                  v15 - v22,
                  v16 - v23);
          v26 = 0.0;
          v27 = ((float (__fastcall *)(long double, float))atan2f)(v24, v25) * 57.296;
          if ( v27 > v6 )
          {
            v26 = v27 - v6;
            if ( *(_BYTE *)(a1 + 189) == 0 && *(_BYTE *)(a1 + 116) != 0 )
            {
              v28 = RootMotion_FinalIK_AimController__TurnToTarget(a1);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v28, 0);
            }
          }
          if ( v27 < (float)-v6 )
          {
            v26 = v6 + v27;
            if ( *(_BYTE *)(a1 + 189) == 0 && *(_BYTE *)(a1 + 116) != 0 )
            {
              v29 = RootMotion_FinalIK_AimController__TurnToTarget(a1);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v29, 0);
            }
          }
          v30 = *(_QWORD *)(a1 + 32);
          if ( v30 != 0 )
          {
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v30, 0);
            if ( *(_QWORD *)(a1 + 32) != 0 )
            {
              v32 = v31;
              v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(
                      *(_QWORD *)(a1 + 32),
                      0);
              if ( v33 != 0 )
              {
                v34 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v33, 0);
                ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                  0,
                  v26,
                  *(float *)&v34,
                  v35,
                  v36);
                v37 = *(_QWORD *)(a1 + 32);
                if ( v37 != 0 )
                {
                  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v37, 0);
                  if ( v38 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v38, 0);
                    if ( v32 != 0 )
                      JUMPOUT(0x63014D8);
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_27;
  }
  return result;
}


// ===== RootMotion.FinalIK.AimController :: private IEnumerator TurnToTarget()
// RVA 0x2EEB3FC-0x2EEB468
__int64 __fastcall RootMotion_FinalIK_AimController__TurnToTarget(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E343DF[534] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_AimController__TurnToTarget_d__37_TypeInfo);
    byte_6E343DF[534] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_AimController__TurnToTarget_d__37_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== RootMotion.FinalIK.AimController :: public void .ctor()
// RVA 0x2EEB490-0x2EEB578
void __fastcall RootMotion_FinalIK_AimController___ctor(__int64 a1)
{
  int v7; // w8
  __int64 v8; // x8
  __int64 v9; // x9
  int v10; // s0
  __int64 v11; // d1
  __int64 v12; // x8
  __int64 v13; // d0
  int v14; // s1

  __asm { FMOV            V0.2S, #3.0 }
  v7 = byte_6E343DF[7];
  *(_DWORD *)(a1 + 40) = 1065353216;
  *(_BYTE *)(a1 + 64) = 1;
  *(_QWORD *)(a1 + 68) = _D0;
  *(int32x2_t *)(a1 + 56) = vdup_n_s32(0x3E99999Au);
  *(_DWORD *)(a1 + 76) = 1077936128;
  if ( v7 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v8 = M_UnityEngine_Vector3_TypeInfo;
  v9 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v10 = *(_DWORD *)(v9 + 32);
  v11 = *(_QWORD *)(v9 + 24);
  *(_DWORD *)(a1 + 96) = 1065353216;
  *(_DWORD *)(a1 + 112) = 1110704128;
  LODWORD(v9) = byte_6E343DF[6];
  *(_QWORD *)(a1 + 84) = v11;
  *(_DWORD *)(a1 + 92) = v10;
  *(_DWORD *)(a1 + 120) = 1045220557;
  if ( (_DWORD)v9 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v8 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[6] = 1;
  }
  v12 = *(_QWORD *)(v8 + 184);
  v13 = *(_QWORD *)(v12 + 72);
  v14 = *(_DWORD *)(v12 + 80);
  *(_DWORD *)(a1 + 192) = 1065353216;
  *(_QWORD *)(a1 + 128) = v13;
  *(_DWORD *)(a1 + 136) = v14;
  JUMPOUT(0x62F49EC);
}


// ===== AimController.<TurnToTarget> :: public void .ctor(int <>1__state)
// RVA 0x2EEB468-0x2EEB490
__int64 __fastcall RootMotion_FinalIK_AimController__TurnToTarget_d__37___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== AimController.<TurnToTarget> :: private void System.IDisposable.Dispose()
// RVA 0x2EEB578-0x2EEB57C
void RootMotion_FinalIK_AimController__TurnToTarget_d__37__System_IDisposable_Dispose()
{
  ;
}


// ===== AimController.<TurnToTarget> :: private bool MoveNext()
// RVA 0x2EEB57C-0x2EEB668
__int64 __fastcall RootMotion_FinalIK_AimController__TurnToTarget_d__37__MoveNext(__int64 a1)
{
  int v1; // w8
  __int64 v2; // x20
  float v4; // s8
  float v5; // s9
  long double v6; // q0
  float v7; // s0
  __int64 v8; // x19
  __int64 v10; // x0

  v1 = *(_DWORD *)(a1 + 16);
  v2 = *(_QWORD *)(a1 + 32);
  if ( v1 != 1 )
  {
    if ( v1 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v2 != 0 )
    {
      *(_BYTE *)(v2 + 189) = 1;
      goto LABEL_6;
    }
LABEL_12:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_AimController__TurnToTarget_d__37__System_Collections_Generic_IEnumerator_System_Object__get_Current(v10);
  }
  *(_DWORD *)(a1 + 16) = -1;
  if ( v2 == 0 )
    goto LABEL_12;
LABEL_6:
  v4 = *(float *)(v2 + 192);
  if ( v4 <= 0.0 )
  {
    *(_BYTE *)(v2 + 189) = 0;
    *(_DWORD *)(v2 + 192) = 1065353216;
    return 0;
  }
  else
  {
    v5 = *(float *)(v2 + 120);
    v6 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v7 = ((float (__fastcall *)(__int64, _QWORD, float, double, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
           v2 + 196,
           0,
           v4,
           0.0,
           v5,
           INFINITY,
           *(float *)&v6);
    *(_QWORD *)(a1 + 24) = 0;
    v8 = a1 + 24;
    if ( v7 < 0.01 )
      v7 = 0.0;
    *(float *)(v2 + 192) = v7;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v8, 0);
    *(_DWORD *)(v8 - 8) = 1;
    return 1;
  }
}


// ===== AimController.<TurnToTarget> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2EEB668-0x2EEB670
__int64 __fastcall RootMotion_FinalIK_AimController__TurnToTarget_d__37__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== AimController.<TurnToTarget> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2EEB670-0x2EEB6A8
__int64 RootMotion_FinalIK_AimController__TurnToTarget_d__37__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_RootMotion_FinalIK_AimController__TurnToTarget_d__37_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return RootMotion_FinalIK_AimController__TurnToTarget_d__37__System_Collections_IEnumerator_get_Current(v3);
}


// ===== AimController.<TurnToTarget> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2EEB6A8-0x2EEB6B0
__int64 __fastcall RootMotion_FinalIK_AimController__TurnToTarget_d__37__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


