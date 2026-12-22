// ===== RootMotion.FinalIK.InteractionTarget :: public void RotateTo(Transform bone)
// RVA 0x2EDA684-0x2EDADBC
__int64 __fastcall RootMotion_FinalIK_InteractionTarget__RotateTo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x21
  int v11; // w8
  __int64 result; // x0
  __int64 v13; // x22
  __int64 v14; // x23
  __int64 v15; // x0
  float v16; // s0
  __int64 v17; // x1
  int v18; // s1
  int v19; // s2
  int v20; // s3
  __int64 v21; // x0
  int v22; // w8
  __int64 v23; // x0
  float v24; // s0
  float v25; // s1
  float v26; // s2
  __int64 v27; // x0
  float v28; // s9
  float v29; // s10
  float v30; // s0
  __int64 v31; // x0
  float v32; // s1
  float v33; // s2
  float v34; // s8
  unsigned int v35; // s1
  unsigned int v36; // s9
  int v37; // s2
  int v38; // s10
  float v39; // s0
  float v40; // s1
  float v41; // s2
  __int64 v42; // x0
  float v43; // s12
  float v44; // s13
  float v45; // s1
  float v46; // s2
  __int64 v47; // x1
  __int64 v48; // x2
  __int64 v49; // x3
  __int64 v50; // x4
  __int64 v51; // x5
  __int64 v52; // x6
  __int64 v53; // x7
  float v54; // s0
  float v55; // s8
  float v56; // s1
  float v57; // s9
  float v58; // s2
  float v59; // s10
  float v60; // s3
  float v61; // s11
  __int64 v62; // x21
  float v63; // s0
  float v64; // s1
  float v65; // s2
  float v66; // s3
  __int64 v67; // x0
  float v68; // s9
  float v69; // s10
  float v70; // s8
  float v71; // s11
  float v72; // s0
  float v73; // s1
  float v74; // s2
  float v75; // s3
  __int64 v76; // x0
  float v77; // s0
  float v78; // s1
  float v79; // s2
  __int64 v80; // x0
  float v81; // s10
  float v82; // s9
  float v83; // s0
  float v84; // s1
  float v85; // s2
  float v86; // s13
  float v87; // s14
  float v88; // s15
  float v89; // s0
  float v90; // s1
  float v91; // s2
  __int64 v92; // x0
  float v93; // s11
  float v94; // s12
  float v95; // s8
  long double v96; // q0
  float v97; // s1
  float v98; // s2
  float v99; // s8
  float v100; // s1
  float v101; // s9
  float v102; // s2
  float v103; // s10
  float v104; // s3
  float v105; // s11
  __int64 v106; // x20
  float v107; // s0
  float v108; // s1
  float v109; // s2
  float v110; // s3
  __int64 v111; // x0
  float v112; // s9
  float v113; // s10
  float v114; // s8
  float v115; // s11
  float v116; // s0
  float v117; // s1
  float v118; // s2
  float v119; // s3
  __int64 v120; // x0
  float v121; // s0
  float v122; // s1
  float v123; // s2
  float v124; // s3
  float v125; // s8
  float v126; // s9
  float v127; // s10
  float v128; // s11
  float v129; // s0
  float v130; // s1
  float v131; // s2
  float v132; // s3
  float v133; // s0
  float v134; // s9
  float v135; // s1
  float v136; // s10
  float v137; // s2
  float v138; // s8
  __int64 v139; // x20
  float v140; // s3
  float v141; // s11
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x1
  __int64 v145; // x2
  __int64 v146; // x3
  __int64 v147; // x4
  __int64 v148; // x5
  __int64 v149; // x6
  __int64 v150; // x7
  float v151; // [xsp+Ch] [xbp+Ch]
  __int64 v152; // [xsp+10h] [xbp+10h] BYREF
  float v153; // [xsp+18h] [xbp+18h]
  unsigned __int64 v154; // [xsp+20h] [xbp+20h] BYREF
  int v155; // [xsp+28h] [xbp+28h]
  __int64 v156; // [xsp+30h] [xbp+30h] BYREF
  float v157; // [xsp+38h] [xbp+38h]

  if ( (byte_6E343DF[479] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_UnityEngine_Object_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
    byte_6E343DF[479] = 1;
  }
  v10 = *(_QWORD *)(a1 + 56);
  v157 = 0.0;
  v156 = 0;
  v11 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  v155 = 0;
  v154 = 0;
  v153 = 0.0;
  v152 = 0;
  if ( v11 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64, __int64, __int64))UnityEngine_Object__op_Equality)(
             v10,
             0,
             0,
             a4,
             a5,
             a6,
             a7,
             a8);
  if ( (result & 1) != 0 )
    return result;
  v13 = *(_QWORD *)(a1 + 120);
  v14 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v14, v13, 0) & 1) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 56);
    if ( v15 == 0 )
      goto LABEL_47;
    v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v15, 0);
    v17 = *(_QWORD *)(a1 + 56);
    *(float *)(a1 + 104) = v16;
    *(_DWORD *)(a1 + 108) = v18;
    *(_DWORD *)(a1 + 112) = v19;
    *(_DWORD *)(a1 + 116) = v20;
    *(_QWORD *)(a1 + 120) = v17;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  }
  v21 = *(_QWORD *)(a1 + 56);
  if ( v21 == 0 )
    goto LABEL_47;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
             v21,
             0,
             *(float *)(a1 + 104),
             *(float *)(a1 + 108),
             *(float *)(a1 + 112),
             *(float *)(a1 + 116));
  v22 = *(_DWORD *)(a1 + 64);
  if ( v22 == 1 )
  {
    if ( *(float *)(a1 + 88) <= 0.0 )
      return result;
    v120 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v120 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v120, 0);
      if ( a2 != 0 )
      {
        v125 = v121;
        v126 = v122;
        v127 = v123;
        v128 = v124;
        v129 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a2, 0);
        RootMotion_QuaTools__FromToRotation(v125, v126, v127, v128, v129, v130, v131, v132);
        v134 = v133;
        v136 = v135;
        v138 = v137;
        v139 = *(_QWORD *)(a1 + 56);
        v141 = v140;
        if ( *(float *)(a1 + 88) >= 1.0 )
        {
          if ( v139 == 0 )
            goto LABEL_47;
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(a1 + 56), 0);
        }
        else
        {
          if ( byte_6E343DF[5] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
            byte_6E343DF[5] = 1;
          }
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
            0,
            **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
            *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
            v134,
            v136,
            v138,
            v141);
          v142 = *(_QWORD *)(a1 + 56);
          if ( v142 == 0 )
            goto LABEL_47;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v142, 0);
          if ( v139 == 0 )
            goto LABEL_47;
        }
        JUMPOUT(0x63014D8);
      }
    }
LABEL_47:
    v143 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_InteractionEffector__Update(v143, v144, v145, v146, v147, v148, v149, v150);
  }
  if ( v22 != 0 )
    return result;
  if ( *(float *)(a1 + 80) <= 0.0 )
    goto LABEL_25;
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v23 == 0 )
    goto LABEL_47;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
  v27 = *(_QWORD *)(a1 + 56);
  if ( v27 == 0 )
    goto LABEL_47;
  v28 = v25;
  v29 = v26;
  v30 = v24 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
  v31 = *(_QWORD *)(a1 + 56);
  *(float *)&v156 = v30;
  *((float *)&v156 + 1) = v28 - v32;
  v157 = v29 - v33;
  if ( v31 == 0 )
    goto LABEL_47;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v31, 0);
  v34 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v36 = v35;
  v38 = v37;
  v154 = __PAIR64__(v35, LODWORD(v34));
  v155 = v37;
  ((void (__fastcall *)(unsigned __int64 *, __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(&v154, &v156, 0);
  v154 = __PAIR64__(v36, LODWORD(v34));
  v155 = v38;
  if ( a2 == 0 )
    goto LABEL_47;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
  v42 = *(_QWORD *)(a1 + 56);
  if ( v42 == 0 )
    goto LABEL_47;
  v43 = v40;
  v44 = v41;
  *(float *)&v152 = v39 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v42, 0);
  *((float *)&v152 + 1) = v43 - v45;
  v153 = v44 - v46;
  ((void (__fastcall *)(unsigned __int64 *, __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(&v154, &v152, 0);
  RootMotion_QuaTools__FromToAroundAxis(0, v47, v48, v49, v50, v51, v52, v53);
  v55 = v54;
  v57 = v56;
  v59 = v58;
  v61 = v60;
  v62 = *(_QWORD *)(a1 + 56);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
    0,
    **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
    v55,
    v57,
    v59,
    v61);
  v67 = *(_QWORD *)(a1 + 56);
  if ( v67 == 0 )
    goto LABEL_47;
  v68 = v63;
  v69 = v64;
  v70 = v65;
  v71 = v66;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v67, 0);
  if ( v62 == 0 )
    goto LABEL_47;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
             v62,
             0,
             (float)((float)(v69 * v74) + (float)((float)(v71 * v72) + (float)(v68 * v75))) - (float)(v70 * v73),
             (float)((float)(v70 * v72) + (float)((float)(v71 * v73) + (float)(v69 * v75))) - (float)(v68 * v74),
             (float)((float)(v68 * v73) + (float)((float)(v71 * v74) + (float)(v70 * v75))) - (float)(v69 * v72),
             (float)((float)((float)(v71 * v75) - (float)(v68 * v72)) - (float)(v69 * v73)) - (float)(v70 * v74));
LABEL_25:
  if ( *(float *)(a1 + 84) > 0.0 )
  {
    v76 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v76 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v76, 0);
      v80 = *(_QWORD *)(a1 + 56);
      if ( v80 != 0 )
      {
        v151 = v79;
        v81 = v78;
        v82 = v77;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v80, 0);
        if ( a2 != 0 )
        {
          v86 = v83;
          v87 = v84;
          v88 = v85;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
          v92 = *(_QWORD *)(a1 + 56);
          if ( v92 != 0 )
          {
            v93 = v89;
            v94 = v90;
            v95 = v91;
            v96 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v92, 0);
            v99 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                    0,
                    v82 - v86,
                    v81 - v87,
                    v151 - v88,
                    v93 - *(float *)&v96,
                    v94 - v97,
                    v95 - v98);
            v101 = v100;
            v103 = v102;
            v105 = v104;
            v106 = *(_QWORD *)(a1 + 56);
            if ( byte_6E343DF[5] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
              byte_6E343DF[5] = 1;
            }
            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Lerp)(
              0,
              **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
              v99,
              v101,
              v103,
              v105);
            v111 = *(_QWORD *)(a1 + 56);
            if ( v111 != 0 )
            {
              v112 = v107;
              v113 = v108;
              v114 = v109;
              v115 = v110;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v111, 0);
              if ( v106 != 0 )
                return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                         v106,
                         0,
                         (float)((float)(v113 * v118) + (float)((float)(v115 * v116) + (float)(v112 * v119)))
                       - (float)(v114 * v117),
                         (float)((float)(v114 * v116) + (float)((float)(v115 * v117) + (float)(v113 * v119)))
                       - (float)(v112 * v118),
                         (float)((float)(v112 * v117) + (float)((float)(v115 * v118) + (float)(v114 * v119)))
                       - (float)(v113 * v116),
                         (float)((float)((float)(v115 * v119) - (float)(v112 * v116)) - (float)(v113 * v117))
                       - (float)(v114 * v118));
            }
          }
        }
      }
    }
    goto LABEL_47;
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionTarget :: public void ResetRotation()
// RVA 0x2EDC29C-0x2EDC328
void __fastcall RootMotion_FinalIK_InteractionTarget__ResetRotation(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0

  if ( (byte_6E343DF[478] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[478] = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 56) != 0 )
      JUMPOUT(0x630165C);
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_InteractionEffector__OnPostFBBIK(v3);
  }
}


// ===== RootMotion.FinalIK.InteractionTarget :: public float GetValue(InteractionObject.WeightCurve.Type curveType)
// RVA 0x2EDD2E0-0x2EDD348
float __fastcall RootMotion_FinalIK_InteractionTarget__GetValue(__int64 a1, int a2)
{
  __int64 v2; // x8
  int v3; // w9
  float result; // s0
  int v5; // w11
  __int64 v6; // x12

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 == 0 )
  {
LABEL_11:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(a1);
    JUMPOUT(0x2EDD348);
  }
  v3 = *(_DWORD *)(v2 + 24);
  result = 1.0;
  if ( v3 >= 1 )
  {
    v5 = 0;
    while ( 1 )
    {
      if ( v3 == v5 )
        goto LABEL_12;
      v6 = *(_QWORD *)(v2 + 8LL * v5 + 32);
      if ( v6 == 0 )
        goto LABEL_11;
      if ( *(_DWORD *)(v6 + 16) == a2 )
        return *(float *)(v6 + 20);
      if ( (v3 & ~(v3 >> 31)) == ++v5 )
        return result;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.InteractionTarget :: private void OpenUserManual()
// RVA 0x2EE2250-0x2EE22B8
void RootMotion_FinalIK_InteractionTarget__OpenUserManual()
{
  if ( (byte_6E343DF[470] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page10_html);
    byte_6E343DF[470] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTarget :: private void OpenScriptReference()
// RVA 0x2EE22B8-0x2EE2320
void RootMotion_FinalIK_InteractionTarget__OpenScriptReference()
{
  if ( (byte_6E343DF[471] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_13);
    byte_6E343DF[471] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTarget :: private void OpenTutorial1()
// RVA 0x2EE2320-0x2EE2388
void RootMotion_FinalIK_InteractionTarget__OpenTutorial1()
{
  if ( (byte_6E343DF[472] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_r5jiZnsDH3M);
    byte_6E343DF[472] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTarget :: private void OpenTutorial2()
// RVA 0x2EE2388-0x2EE23F0
void RootMotion_FinalIK_InteractionTarget__OpenTutorial2()
{
  if ( (byte_6E343DF[473] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_eP9_zycoHLk);
    byte_6E343DF[473] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTarget :: private void OpenTutorial3()
// RVA 0x2EE23F0-0x2EE2458
void RootMotion_FinalIK_InteractionTarget__OpenTutorial3()
{
  if ( (byte_6E343DF[474] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_sQfB2RcT1T4_index_14_list_PL);
    byte_6E343DF[474] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTarget :: private void OpenTutorial4()
// RVA 0x2EE2458-0x2EE24C0
void RootMotion_FinalIK_InteractionTarget__OpenTutorial4()
{
  if ( (byte_6E343DF[475] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v__TDZpNjt2mk_index_15_list_PL);
    byte_6E343DF[475] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTarget :: private void SupportGroup()
// RVA 0x2EE24C0-0x2EE2528
void RootMotion_FinalIK_InteractionTarget__SupportGroup()
{
  if ( (byte_6E343DF[476] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[476] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTarget :: private void ASThread()
// RVA 0x2EE2528-0x2EE2590
void RootMotion_FinalIK_InteractionTarget__ASThread()
{
  if ( (byte_6E343DF[477] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[477] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTarget :: public void .ctor()
// RVA 0x2EE2590-0x2EE2654
void __fastcall RootMotion_FinalIK_InteractionTarget___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x0
  __int64 v4; // x8
  int v5; // s0
  __int64 v6; // d1

  if ( (byte_6E343DF[480] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[480] = 1;
  }
  v2 = byte_6E343DF[7];
  *(_DWORD *)(a1 + 48) = 1065353216;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v3 = M_UnityEngine_Transform___TypeInfo;
  v4 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v5 = *(_DWORD *)(v4 + 32);
  v6 = *(_QWORD *)(v4 + 24);
  *(_DWORD *)(a1 + 80) = 1065353216;
  *(_DWORD *)(a1 + 88) = 1065353216;
  *(_QWORD *)(a1 + 68) = v6;
  *(_DWORD *)(a1 + 76) = v5;
  *(_WORD *)(a1 + 92) = 257;
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v3, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  JUMPOUT(0x62F49EC);
}


// ===== InteractionTarget.Multiplier :: public void .ctor()
// RVA 0x2EE2654-0x2EE265C
void RootMotion_FinalIK_InteractionTarget_Multiplier___ctor()
{
  JUMPOUT(0x5238978);
}


