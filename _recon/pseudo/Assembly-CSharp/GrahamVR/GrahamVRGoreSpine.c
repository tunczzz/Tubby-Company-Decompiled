// ===== GrahamVR.GrahamVRGoreSpine :: public bool get_Done()
// RVA 0x3046FCC-0x3046FD4
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__get_Done(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 188);
}


// ===== GrahamVR.GrahamVRGoreSpine :: private static bool get_Lean()
// RVA 0x3046FD4-0x3047024
void GrahamVR_GrahamVRGoreSpine__get_Lean()
{
  if ( (unk_6E34EDF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    unk_6E34EDF = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A2060);
}


// ===== GrahamVR.GrahamVRGoreSpine :: public static GrahamVRGoreSpine Begin(Rigidbody head, Transform headBase, Transform stump, Transform[] spineBones, Vector3 frontWorld, Transform container, Collider[] avoid)
// RVA 0x3047024-0x304815C
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRGoreSpine__Begin(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 v25; // x0
  int v26; // w8
  __int64 *v27; // x21
  __int64 v28; // x22
  __int64 v29; // x28
  __int64 v30; // x27
  __int64 Line; // x0
  float v32; // s0
  float v33; // s1
  float v34; // s2
  __int64 v35; // x8
  float v36; // s8
  float v37; // s9
  float v38; // s11
  float v39; // s12
  unsigned __int64 v40; // x29
  __int64 v41; // x22
  float v42; // s10
  float v43; // s1
  float v44; // s14
  float v45; // s2
  float v46; // s15
  float v47; // s0
  float v48; // s1
  float v49; // s2
  float v50; // s10
  __int64 v51; // x8
  __int64 v52; // x9
  __int64 v53; // x10
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  unsigned __int64 v58; // x23
  __int64 v59; // x24
  unsigned int *v60; // x26
  __int64 v61; // x0
  __int64 v62; // x28
  __int64 v63; // x8
  __int64 v64; // x23
  __int64 v65; // x9
  unsigned __int64 v66; // x10
  __int64 v67; // x19
  __int64 v68; // x8
  float v69; // s8
  float v70; // s9
  float32x2_t v71; // d10
  float32x2_t v72; // d11
  float v73; // s12
  float32x2_t v74; // d0
  __int64 v76; // x28
  float v77; // s14
  __int64 v78; // x0
  __int64 v79; // x20
  __int64 v80; // x0
  _QWORD *v81; // x20
  __int64 *v82; // x19
  float v83; // s8
  float v84; // s1
  float v85; // s9
  float v86; // s2
  float v87; // s10
  long double v88; // q0
  float v89; // s1
  float v90; // s4
  float v91; // s2
  float v92; // s5
  float v93; // s1
  float v94; // s2
  long double v95; // q0
  long double v96; // q1
  long double v97; // q2
  float v98; // s0
  float v99; // s1
  float v100; // s2
  float v101; // s3
  float v102; // s11
  __int64 v103; // x2
  __int64 v104; // x3
  __int64 v105; // x4
  __int64 v106; // x5
  __int64 v107; // x6
  __int64 v108; // x7
  float v109; // s0
  float v110; // s15
  __int64 *v111; // x23
  __int64 v112; // x20
  float v113; // s11
  __int64 v114; // x0
  __int64 v115; // x26
  __int64 v116; // x27
  __int64 v117; // x0
  __int64 v118; // x0
  float v119; // s0
  __int64 v120; // x26
  __int64 v121; // x8
  __int64 v122; // x28
  __int64 v123; // x26
  bool v124; // zf
  __int64 v125; // x4
  __int64 v126; // x5
  __int64 v127; // x6
  __int64 v128; // x7
  __int64 *v129; // x8
  __int64 v130; // x28
  __int64 v131; // x26
  __int64 v132; // x28
  __int64 v133; // x28
  __int64 v134; // x0
  __int64 v135; // x28
  __int64 v136; // x0
  __int64 v137; // x29
  __int64 v138; // x8
  double v139; // d0
  char v140; // w0
  __int64 v141; // x1
  char v142; // w0
  __int64 v143; // x1
  float v144; // s14
  __int64 v145; // x0
  __int64 v146; // x26
  char v147; // w0
  long double v148; // q2
  long double v149; // q0
  long double v150; // q1
  __int64 v151; // x0
  long double v152; // q0
  __int64 v153; // x0
  __int64 v154; // x1
  __int64 v155; // x0
  __int64 v156; // x0
  __int64 v157; // x8
  __int64 v158; // x10
  __int64 v159; // x8
  __int64 v160; // x0
  __int64 v161; // x8
  __int64 v162; // x10
  __int64 v163; // x8
  __int64 v164; // x20
  __int64 v165; // x20
  float v166; // s0
  float v167; // s1
  float v168; // s2
  __int64 v169; // x0
  __int64 v170; // x0
  __int64 v171; // [xsp+10h] [xbp+10h]
  float v172; // [xsp+28h] [xbp+28h]
  int32x2_t v173; // [xsp+30h] [xbp+30h]
  float v174; // [xsp+4Ch] [xbp+4Ch]
  float v175; // [xsp+50h] [xbp+50h]
  float v176; // [xsp+54h] [xbp+54h]
  float v177; // [xsp+58h] [xbp+58h]
  int v178; // [xsp+5Ch] [xbp+5Ch]
  float v179; // [xsp+60h] [xbp+60h]
  float v180; // [xsp+60h] [xbp+60h]
  float v181; // [xsp+64h] [xbp+64h]
  float v182; // [xsp+64h] [xbp+64h]
  __int64 v183; // [xsp+68h] [xbp+68h]
  float v184; // [xsp+68h] [xbp+68h]
  __int64 v185; // [xsp+70h] [xbp+70h]
  __int64 v186; // [xsp+78h] [xbp+78h]
  gcc_va_list va; // [xsp+80h] [xbp+80h] OVERLAPPED BYREF

  if ( (unk_6E34EE0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CapsuleCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreSpineBone___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGoreSpine___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vertebra_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Spine);
    unk_6E34EE0 = 1;
  }
  v25 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  v26 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL);
  va_start(va, a16);
  if ( v26 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v25 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v27 = **(__int64 ***)(v25 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v28 = 0;
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) == 0 )
    return v28;
  if ( v27 == nullptr )
    goto LABEL_58;
  v29 = v27[12];
  if ( v29 == 0 || *(_QWORD *)(v29 + 24) == 0 )
    return 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
    return v28;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    return v28;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0) & 1) != 0 )
    return v28;
  v183 = a5;
  v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v30,
    M_Method_System_Collections_Generic_List_Transform___ctor__);
  if ( v30 == 0 )
    goto LABEL_58;
  v179 = a8;
  v181 = a9;
  ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296AE3C)(
    v30,
    a3,
    M_Method_System_Collections_Generic_List_Transform__Add__);
  if ( a3 == 0 )
    goto LABEL_58;
  v185 = v29;
  Line = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a3, 0);
  if ( a4 == 0 )
    goto LABEL_58;
  v35 = *(_QWORD *)(a4 + 24);
  if ( (int)v35 < 1 )
  {
LABEL_37:
    if ( *(int *)(v30 + 24) <= 1 )
      return 0;
    if ( a1 != 0 )
    {
      v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( v55 != 0 )
      {
        v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v55,
                M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGoreSpine___);
        if ( v56 != 0 )
        {
          v28 = v56;
          *(_QWORD *)(v56 + 40) = a1;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v56 + 40, a1);
          *(_QWORD *)(v28 + 48) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 48, a2);
          v171 = a3;
          *(_QWORD *)(v28 + 56) = a3;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 56, a3);
          *(_QWORD *)(v28 + 96) = a6;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 96, a6);
          v186 = a1;
          *(_QWORD *)(v28 + 104) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                                     a1,
                                     M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 104);
          *(float *)(v28 + 160) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          *(_QWORD *)(v28 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                                    v30,
                                    M_Method_System_Collections_Generic_List_Transform__ToArray__);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 72);
          v57 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                  M_UnityEngine_Rigidbody___TypeInfo,
                  *(unsigned int *)(v30 + 24));
          *(_QWORD *)(v28 + 80) = v57;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 80, v57);
          *(_QWORD *)(v28 + 88) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                    M_UnityEngine_Vector3___TypeInfo,
                                    *(unsigned int *)(v30 + 24));
          ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 88);
          if ( *(int *)(v30 + 24) < 1 )
          {
LABEL_49:
            Line = GrahamVR_GrahamVRGoreSpine__ReadLine(v28);
            v63 = *(_QWORD *)(v28 + 88);
            if ( v63 != 0 )
            {
              v64 = 0;
              v65 = 1;
              while ( 1 )
              {
                v66 = *(unsigned int *)(v63 + 24);
                if ( v65 >= (int)v66 )
                  break;
                v67 = v65 - 1;
                if ( v65 - 1 >= v66 )
                  goto LABEL_129;
                v68 = v63 + v64;
                v69 = *(float *)(v28 + 156);
                v70 = *(float *)(v68 + 40);
                v71.n64_u64[0] = *(unsigned __int64 *)(v68 + 32);
                v72.n64_u64[0] = *(unsigned __int64 *)(v68 + 44);
                v73 = *(float *)(v68 + 52);
                if ( byte_6E343DF[1] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E343DF[1] = 1;
                }
                Line = M_System_Math_TypeInfo;
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  Line = ((__int64 (*)(void))unk_2D83AB4)();
                v74.n64_u64[0] = vsub_f32(v71, v72).n64_u64[0];
                v63 = *(_QWORD *)(v28 + 88);
                v64 += 12;
                v65 = v67 + 2;
                *(float *)(v28 + 156) = v69
                                      + sqrtf(
                                          (float)((float)(v70 - v73) * (float)(v70 - v73))
                                        + vaddv_f32(vmul_f32(v74, v74)));
                if ( v63 == 0 )
                  goto LABEL_58;
              }
              v76 = v185;
              v77 = (float)*(int *)(v185 + 24);
              v78 = M_bool___TypeInfo;
              v178 = *(_DWORD *)(v185 + 24);
              *(float *)(v28 + 152) = *(float *)(v28 + 156) / v77;
              *(_QWORD *)(v28 + 136) = ((__int64 (__fastcall *)(__int64))unk_2D83A24)(v78);
              ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 136);
              v79 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                v79,
                StringLiteral_Gore_Spine,
                0);
              if ( v79 != 0 )
              {
                v80 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v79, 0);
                *(_QWORD *)(v28 + 64) = v80;
                v81 = (_QWORD *)(v28 + 64);
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 64, v80);
                if ( *(_QWORD *)(v28 + 64) != 0 )
                {
                  v82 = (__int64 *)(v28 + 64);
                  ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                    *(_QWORD *)(v28 + 64),
                    v183,
                    0,
                    0);
                  if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v186, 0) < 3.0 )
                    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(v186, 0, 3.0);
                  if ( a2 != 0 )
                  {
                    v83 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
                    v85 = v84;
                    v87 = v86;
                    v88 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a2, 0);
                    v90 = v89;
                    v92 = v91;
                    v93 = v179;
                    v94 = v181;
                    v182 = v90;
                    v184 = *(float *)&v88;
                    v180 = v92;
                    *(float *)&v95 = ((float (__fastcall *)(_QWORD, float, float, float))loc_2F0D398)(0, a7, v93, v94);
                    if ( (float)((float)(*(float *)&v97 * *(float *)&v97)
                               + (float)((float)(*(float *)&v95 * *(float *)&v95)
                                       + (float)(*(float *)&v96 * *(float *)&v96))) <= 0.000001 )
                      v95 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(a2, 0);
                    v98 = ((float (__fastcall *)(_QWORD, long double, long double, long double, float, float, float))UnityEngine_Quaternion__LookRotation)(
                            0,
                            v95,
                            v96,
                            v97,
                            -v184,
                            -v182,
                            -v180);
                    v176 = v99;
                    v177 = v98;
                    v174 = v101;
                    v175 = v100;
                    if ( *v81 != 0 )
                    {
                      v102 = *(float *)(v28 + 156);
                      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_lossyScale)(*v81, 0);
                      va[0].__vr_offs = 0;
                      if ( v178 < 1 )
                      {
LABEL_126:
                        v164 = *v82;
                        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        *(_QWORD *)(v28 + 144) = GrahamVR_GrahamVRGoreFX__DripSystem(
                                                   v164,
                                                   0,
                                                   v103,
                                                   v104,
                                                   v105,
                                                   v106,
                                                   v107,
                                                   v108);
                        ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 144);
                        GrahamVR_GrahamVRGoreSpine__Lay(v28, v177, v176, v175, v174);
                        v165 = v27[28];
                        v166 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v171, 0);
                        GrahamVR_GrahamVRGoreFX__Sound(v165, v166, v167, v168, 1.0, 0.04, 14.0);
                        return v28;
                      }
                      v110 = 0.5 / v77;
                      v111 = v27 + 13;
                      v112 = v186;
                      v113 = v102 / fmaxf(v109, 0.0001);
                      v173.n64_u64[0] = vdup_n_s32(0x3A1D4952u).n64_u64[0];
                      v172 = -(float)(0.5 / v77);
                      while ( 1 )
                      {
                        v114 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__vr_offs, 0);
                        v115 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                                 StringLiteral_Vertebra_,
                                 v114,
                                 0);
                        v116 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v116, v115, 0);
                        if ( v116 == 0 )
                          break;
                        v117 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v116, 0);
                        if ( v117 == 0 )
                          break;
                        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                          v117,
                          *v82,
                          0,
                          0);
                        v118 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v116, 0);
                        if ( v118 == 0 )
                          break;
                        v119 = *(float *)(v28 + 152) * (float)((float)va[0].__vr_offs + 0.5);
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                          v118,
                          0,
                          v83 + (float)(v184 * v119),
                          v85 + (float)(v182 * v119),
                          v87 + (float)(v180 * v119),
                          v177,
                          v176,
                          v175,
                          v174);
                        v120 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v116, 0);
                        if ( unk_6E34639 == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          unk_6E34639 = 1;
                        }
                        if ( v120 == 0 )
                          break;
                        Line = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                                 v120,
                                 0,
                                 v113 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
                                 v113 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
                                 v113 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
                        if ( va[0].__vr_offs >= *(_DWORD *)(v76 + 24) )
                          goto LABEL_129;
                        v121 = v76 + 8LL * va[0].__vr_offs;
                        v122 = *v111;
                        v123 = *(_QWORD *)(v121 + 32);
                        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        v124 = (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                  v122,
                                  0,
                                  0)
                              & 1) == 0;
                        v129 = v27 + 10;
                        if ( !v124 )
                          v129 = v27 + 13;
                        v130 = *v129;
                        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        v131 = GrahamVR_GrahamVRGoreFX__Model(v116, v123, v130, 0, v125, v126, v127, v128);
                        v132 = *v111;
                        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                                v132,
                                0,
                                0)
                            & 1) != 0 )
                        {
                          v133 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v133, 0);
                          if ( v133 == 0 )
                            break;
                          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                            v133,
                            StringLiteral__Color,
                            0,
                            0.72,
                            0.36,
                            0.32,
                            1.0);
                          if ( v131 == 0 )
                            break;
                          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                            v131,
                            v133,
                            0);
                        }
                        v134 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                 v116,
                                 M_Method_UnityEngine_GameObject_AddComponent_CapsuleCollider___);
                        if ( v134 == 0 )
                          break;
                        v135 = v134;
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_CapsuleCollider__set_direction)(
                          v134,
                          1,
                          0);
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CapsuleCollider__set_radius)(
                          v135,
                          0,
                          0.035);
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CapsuleCollider__set_height)(
                          v135,
                          0,
                          v110 + v110);
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v135, 0, 0);
                        v136 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                 v116,
                                 M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
                        if ( v136 == 0 )
                          break;
                        v137 = v136;
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(v136, 0, 0.14);
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_linearDamping)(
                          v137,
                          0,
                          0.15);
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(
                          v137,
                          0,
                          1.5);
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_automaticInertiaTensor)(
                          v137,
                          0,
                          0);
                        if ( unk_6E34639 == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          unk_6E34639 = 1;
                        }
                        v138 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        v139 = vmul_f32(*(float32x2_t *)(v138 + 12), v173).n64_f64[0];
                        ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Rigidbody__set_inertiaTensor)(
                          v137,
                          0,
                          v139,
                          *((float *)&v139 + 1),
                          *(float *)(v138 + 20) * 0.0006);
                        if ( unk_6E343E4 == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
                          unk_6E343E4 = 1;
                        }
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_inertiaTensorRotation)(
                          v137,
                          0,
                          **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
                          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
                          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
                          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL));
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(
                          v137,
                          1,
                          0);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(
                          v137,
                          3,
                          0);
                        GrahamVR_GrahamVRGoreSpine__get_Lean();
                        v141 = (v140 & 1) != 0 ? 8LL : 12LL;
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_solverIterations)(
                          v137,
                          v141,
                          0);
                        GrahamVR_GrahamVRGoreSpine__get_Lean();
                        v143 = (v142 & 1) != 0 ? 3LL : 4LL;
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_solverVelocityIterations)(
                          v137,
                          v143,
                          0);
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_maxAngularVelocity)(
                          v137,
                          0,
                          20.0);
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_maxDepenetrationVelocity)(
                          v137,
                          0,
                          1.5);
                        v144 = va[0].__vr_offs != 0 ? 24.0 : 50.0;
                        v145 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                 v116,
                                 M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
                        if ( v145 == 0 )
                          break;
                        v146 = v145;
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_autoConfigureConnectedAnchor)(
                          v145,
                          0,
                          0);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Joint__set_connectedBody)(
                          v146,
                          v112,
                          0);
                        ((void (__fastcall *)(__int64, _QWORD, double, float, double))UnityEngine_Joint__set_anchor)(
                          v146,
                          0,
                          0.0,
                          v110,
                          0.0);
                        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        v147 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(
                                 v112,
                                 v186,
                                 0);
                        *(_QWORD *)&v148 = 0;
                        *(_QWORD *)&v149 = 0;
                        *(float *)&v150 = v172;
                        if ( (v147 & 1) != 0 )
                        {
                          v151 = ((__int64 (__fastcall *)(__int64, _QWORD, double, float, double))UnityEngine_Component__get_transform)(
                                   v186,
                                   0,
                                   0.0,
                                   v172,
                                   0.0);
                          if ( v151 == 0 )
                            break;
                          v149 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                                   v151,
                                   0,
                                   v83,
                                   v85,
                                   v87);
                        }
                        ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Joint__set_connectedAnchor)(
                          v146,
                          0,
                          v149,
                          v150,
                          v148);
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ConfigurableJoint__set_zMotion)(
                          v146,
                          0,
                          0);
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ConfigurableJoint__set_yMotion)(
                          v146,
                          0,
                          0);
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ConfigurableJoint__set_xMotion)(
                          v146,
                          0,
                          0);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularZMotion)(
                          v146,
                          1,
                          0);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularYMotion)(
                          v146,
                          1,
                          0);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularXMotion)(
                          v146,
                          1,
                          0);
                        va[0].__gr_offs = 0;
                        va[0].__vr_top = nullptr;
                        ((void (__fastcall *)(void **, _QWORD, float))UnityEngine_SoftJointLimit__set_limit)(
                          &va[0].__vr_top,
                          0,
                          -v144);
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_lowAngularXLimit)(
                          v146,
                          0,
                          *(float *)&va[0].__vr_top,
                          *((float *)&va[0].__vr_top + 1),
                          *(float *)&va[0].__gr_offs);
                        va[0].__gr_offs = 0;
                        va[0].__vr_top = nullptr;
                        ((void (__fastcall *)(void **, _QWORD, float))UnityEngine_SoftJointLimit__set_limit)(
                          &va[0].__vr_top,
                          0,
                          v144);
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_highAngularXLimit)(
                          v146,
                          0,
                          *(float *)&va[0].__vr_top,
                          *((float *)&va[0].__vr_top + 1),
                          *(float *)&va[0].__gr_offs);
                        va[0].__gr_offs = 0;
                        va[0].__vr_top = nullptr;
                        ((void (__fastcall *)(void **, _QWORD, float))UnityEngine_SoftJointLimit__set_limit)(
                          &va[0].__vr_top,
                          0,
                          v144);
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_angularZLimit)(
                          v146,
                          0,
                          *(float *)&va[0].__vr_top,
                          *((float *)&va[0].__vr_top + 1),
                          *(float *)&va[0].__gr_offs);
                        LODWORD(v152) = 4.0;
                        va[0].__gr_offs = 0;
                        va[0].__vr_top = nullptr;
                        if ( va[0].__vr_offs == 0 )
                          *(float *)&v152 = 10.0;
                        ((void (__fastcall *)(void **, _QWORD, long double))UnityEngine_SoftJointLimit__set_limit)(
                          &va[0].__vr_top,
                          0,
                          v152);
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_angularYLimit)(
                          v146,
                          0,
                          *(float *)&va[0].__vr_top,
                          *((float *)&va[0].__vr_top + 1),
                          *(float *)&va[0].__gr_offs);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_rotationDriveMode)(
                          v146,
                          1,
                          0);
                        va[0].__stack = nullptr;
                        va[0].__gr_top = nullptr;
                        ((void (__fastcall *)(__va_list_tag *, _QWORD, float))UnityEngine_JointDrive__set_positionSpring)(
                          va,
                          0,
                          3.0);
                        ((void (__fastcall *)(__va_list_tag *, _QWORD, float))UnityEngine_JointDrive__set_positionDamper)(
                          va,
                          0,
                          0.2);
                        ((void (__fastcall *)(__va_list_tag *, _QWORD, float))UnityEngine_JointDrive__set_maximumForce)(
                          va,
                          0,
                          3.4028e38);
                        ((void (__fastcall *)(__int64, void *, void *, _QWORD))UnityEngine_ConfigurableJoint__set_slerpDrive)(
                          v146,
                          va[0].__stack,
                          va[0].__gr_top,
                          0);
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_projectionMode)(
                          v146,
                          1,
                          0);
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_ConfigurableJoint__set_projectionDistance)(
                          v146,
                          0,
                          0.01);
                        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_ConfigurableJoint__set_projectionAngle)(
                          v146,
                          0,
                          5.0);
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_enableCollision)(
                          v146,
                          0,
                          0);
                        v153 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                 v116,
                                 M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
                        if ( v153 == 0 )
                          break;
                        *(_BYTE *)(v153 + 32) = 0;
                        v154 = M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreSpineBone___;
                        *(_BYTE *)(v153 + 34) = 1;
                        v155 = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_GameObject__AddComponent_object_)(
                                 v116,
                                 v154);
                        if ( v155 == 0 )
                          break;
                        *(_QWORD *)(v155 + 32) = v28;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v155 + 32, v28);
                        v156 = *(_QWORD *)(v28 + 112);
                        if ( v156 == 0 )
                          break;
                        v157 = *(_QWORD *)(v156 + 16);
                        ++*(_DWORD *)(v156 + 28);
                        if ( v157 == 0 )
                          break;
                        v158 = *(int *)(v156 + 24);
                        if ( (unsigned int)v158 >= *(_DWORD *)(v157 + 24) )
                        {
                          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                        }
                        else
                        {
                          v159 = v157 + 8 * v158;
                          *(_DWORD *)(v156 + 24) = v158 + 1;
                          *(_QWORD *)(v159 + 32) = v137;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v159 + 32, v137);
                        }
                        v160 = *(_QWORD *)(v28 + 120);
                        if ( v160 == 0 )
                          break;
                        v161 = *(_QWORD *)(v160 + 16);
                        ++*(_DWORD *)(v160 + 28);
                        if ( v161 == 0 )
                          break;
                        v162 = *(int *)(v160 + 24);
                        if ( (unsigned int)v162 >= *(_DWORD *)(v161 + 24) )
                        {
                          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                        }
                        else
                        {
                          v163 = v161 + 8 * v162;
                          *(_DWORD *)(v160 + 24) = v162 + 1;
                          *(_QWORD *)(v163 + 32) = v135;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v163 + 32, v135);
                        }
                        v112 = v137;
                        ++va[0].__vr_offs;
                        v76 = v185;
                        if ( va[0].__vr_offs >= v178 )
                          goto LABEL_126;
                      }
                    }
                  }
                }
              }
            }
          }
          else
          {
            v58 = 0;
            v59 = 8;
            while ( 1 )
            {
              v60 = *(unsigned int **)(v28 + 80);
              v61 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                      v30,
                      (unsigned int)v58,
                      M_Method_System_Collections_Generic_List_Transform__get_Item__);
              if ( v61 == 0 )
                break;
              Line = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                       v61,
                       M_Method_UnityEngine_Component_GetComponentInParent_Rigidbody___);
              if ( v60 == nullptr )
                break;
              v62 = Line;
              if ( Line != 0 )
              {
                Line = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Line, *(_QWORD *)(*(_QWORD *)v60 + 64LL));
                if ( Line == 0 )
                  goto LABEL_130;
              }
              if ( v58 >= v60[6] )
                goto LABEL_129;
              *(_QWORD *)&v60[v59] = v62;
              ((void (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v60[v59], v62);
              ++v58;
              v59 += 2;
              if ( (__int64)v58 >= *(int *)(v30 + 24) )
                goto LABEL_49;
            }
          }
        }
      }
    }
LABEL_58:
    ((void (*)(void))unk_2D83BE0)();
    return 0;
  }
  v36 = v32;
  v37 = v34;
  v38 = -v33;
  v39 = 0.03;
  v40 = 0;
  while ( v40 < (unsigned int)v35 )
  {
    v41 = *(_QWORD *)(a4 + 32 + 8 * v40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Line = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v41, 0, 0);
    if ( (Line & 1) == 0 )
    {
      if ( v41 == 0 )
        goto LABEL_58;
      v42 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v41, 0);
      v44 = v43;
      v46 = v45;
      v47 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
      v50 = (float)((float)((float)(v44 - v48) * v38) - (float)(v36 * (float)(v42 - v47)))
          - (float)(v37 * (float)(v46 - v49));
      if ( v50 >= v39 )
      {
        v51 = *(_QWORD *)(v30 + 16);
        v52 = M_Method_System_Collections_Generic_List_Transform__Add__;
        ++*(_DWORD *)(v30 + 28);
        if ( v51 == 0 )
          goto LABEL_58;
        v53 = *(int *)(v30 + 24);
        if ( (unsigned int)v53 >= *(_DWORD *)(v51 + 24) )
        {
          Line = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                   v30,
                   v41,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 32) + 192LL) + 112LL));
        }
        else
        {
          v54 = v51 + 8 * v53;
          *(_DWORD *)(v30 + 24) = v53 + 1;
          *(_QWORD *)(v54 + 32) = v41;
          Line = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v54 + 32, v41);
        }
        v39 = v50 + 0.03;
      }
    }
    LODWORD(v35) = *(_DWORD *)(a4 + 24);
    if ( (__int64)++v40 >= (int)v35 )
      goto LABEL_37;
  }
LABEL_129:
  Line = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Line);
LABEL_130:
  v169 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(Line);
  v170 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v169, 0);
  return GrahamVR_GrahamVRGoreSpine__ReadLine(v170);
}


// ===== GrahamVR.GrahamVRGoreSpine :: private void ReadLine()
// RVA 0x304815C-0x3048258
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__ReadLine(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x21
  __int64 i; // x23
  unsigned __int64 v5; // x9
  unsigned __int64 v6; // x24
  __int64 v7; // x20
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x20
  int v11; // s0
  int v12; // s1
  int v13; // s2
  _DWORD *v14; // x8
  __int64 v15; // x0
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s3

  v1 = result;
  if ( (unk_6E34EE1 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EE1 = 1;
  }
  v2 = *(_QWORD *)(v1 + 72);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = 0;
  for ( i = 4; ; ++i )
  {
    v5 = *(unsigned int *)(v2 + 24);
    v6 = i - 4;
    if ( i - 4 >= (int)v5 )
      break;
    if ( v6 >= v5 )
      goto LABEL_19;
    v7 = *(_QWORD *)(v2 + 8 * i);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
    if ( (result & 1) != 0 )
    {
      v8 = *(_QWORD *)(v1 + 72);
      if ( v8 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v6 >= *(unsigned int *)(v8 + 24) )
        goto LABEL_19;
      v9 = *(_QWORD *)(v8 + 8 * i);
      if ( v9 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v10 = *(_QWORD *)(v1 + 88);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
      if ( v10 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v6 >= *(unsigned int *)(v10 + 24) )
      {
LABEL_19:
        v15 = ((__int64 (*)(void))unk_2D83BE8)();
        return GrahamVR_GrahamVRGoreSpine__Lay(v15, v16, v17, v18, v19);
      }
      v14 = (_DWORD *)(v10 + v3);
      v14[8] = v11;
      v14[9] = v12;
      v14[10] = v13;
    }
    v2 = *(_QWORD *)(v1 + 72);
    v3 += 12;
    if ( v2 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreSpine :: private void Lay(Quaternion rest)
// RVA 0x3048258-0x3048EA8
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__Lay(__int64 a1, float a2, float a3, float a4, float a5)
{
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x28
  __int64 v13; // x0
  float v14; // s0
  float v15; // s2
  float32x2_t *v16; // x8
  float v17; // s1
  float v18; // s12
  float v19; // s8
  float v20; // s9
  unsigned int v21; // s0
  unsigned int v22; // s1
  float v23; // s2
  __int64 v24; // x8
  float v25; // s9
  float32x2_t v26; // d10
  float v27; // s11
  float v28; // s11
  float32x2_t v29; // d10
  int32x2_t v30; // d0
  float v31; // s11
  float32x2_t v32; // d10
  __int64 v33; // x8
  __int64 v34; // x22
  unsigned int v35; // w23
  float32x2_t v36; // d7
  float32x2_t v37; // d2
  float v38; // s1
  float32x2_t v39; // d9
  float v40; // s10
  float v41; // s13
  float32x2_t v42; // d11
  __int64 v43; // x8
  __int64 v44; // x9
  float v45; // s0
  unsigned int v46; // w10
  float v47; // s2
  float v48; // s1
  float v49; // s3
  float v50; // s2
  float v51; // s0
  float v52; // s5
  float32x2_t v53; // d0
  float v54; // s2
  float32x2_t *v55; // x8
  int32x2_t v56; // d1
  __int64 v57; // x8
  __int64 v58; // x9
  __int64 v59; // x10
  float32x2_t *v60; // x9
  float32x2_t *v61; // x8
  float32x2_t v62; // d8
  float v63; // s9
  float32x2_t v64; // d10
  float v65; // s11
  float32x2_t v66; // d10
  float v67; // s11
  float32x2_t v68; // d0
  float v69; // s1
  float32x2_t v70; // d0
  __int64 v71; // x8
  __int64 v72; // x8
  float v73; // s2
  __int64 v74; // x9
  unsigned int v75; // w10
  float32x2_t v76; // d0
  float v77; // s2
  float32x2_t *v78; // x8
  float v79; // s11
  unsigned int v80; // w23
  float v81; // s0
  float v82; // s8
  float v83; // s1
  float v84; // s10
  float v85; // s2
  float v86; // s9
  float v87; // s12
  float v88; // s1
  float v89; // s13
  float v90; // s2
  float v91; // s14
  __int64 v92; // x23
  float v93; // s15
  int v94; // w25
  int v95; // w21
  float v96; // s11
  float v97; // s8
  float v98; // s1
  float v99; // s9
  float v100; // s2
  float v101; // s10
  float v102; // s12
  float v103; // s1
  float v104; // s13
  float v105; // s2
  float v106; // s14
  int v107; // w24
  float v108; // s12
  float v109; // s11
  float v110; // s0
  float v111; // s8
  float v112; // s1
  float v113; // s9
  float v114; // s2
  float v115; // s10
  float v116; // s12
  float v117; // s1
  float v118; // s13
  float v119; // s2
  float v120; // s14
  float v121; // s8
  float v122; // s1
  float v123; // s9
  float v124; // s2
  float v125; // s10
  float v126; // s0
  float v127; // s4
  float v128; // s0
  float v129; // s1
  float v130; // s1
  float v131; // s2
  float v132; // s2
  float v133; // s3
  bool v134; // nf
  float v135; // s3
  float *v136; // x8
  float v137; // s10
  float v138; // s0
  float v139; // s1
  float v140; // s2
  float v141; // s15
  float v142; // s14
  float v143; // s13
  unsigned __int64 v144; // x22
  float *v145; // x25
  unsigned __int64 v146; // x8
  unsigned __int64 v147; // x29
  float v148; // s5
  float v149; // s4
  float v150; // s11
  float32x2_t v151; // d2
  float v152; // s8
  float v153; // s9
  float v154; // s0
  float *v155; // x8
  float v156; // s0
  float v157; // s1
  float v158; // s2
  float v159; // s3
  unsigned __int64 v160; // x8
  __int64 v161; // x0
  float v162; // s8
  float v163; // s15
  float32x2_t v164; // d9
  float32x2_t v165; // d11
  float v166; // s13
  float v167; // s12
  float v168; // s14
  __int64 v169; // x0
  __int64 v170; // x24
  __int64 v171; // x0
  long double v172; // q0
  float32x2_t v173; // d16
  float v174; // s20
  float v175; // s2
  float v176; // s11
  float v177; // s4
  float v178; // s8
  float v179; // s12
  float v180; // s14
  __int64 v181; // x0
  __int64 v182; // x0
  float v184; // [xsp+8h] [xbp+8h]
  unsigned int v185; // [xsp+10h] [xbp+10h]
  float v186; // [xsp+10h] [xbp+10h]
  unsigned int v187; // [xsp+20h] [xbp+20h]
  float v188; // [xsp+30h] [xbp+30h]
  float v189; // [xsp+30h] [xbp+30h]
  float v190; // [xsp+40h] [xbp+40h]
  float v191; // [xsp+40h] [xbp+40h]
  float v192; // [xsp+50h] [xbp+50h]
  float32x2_t v193; // [xsp+50h] [xbp+50h]
  float v194; // [xsp+50h] [xbp+50h]
  float v195; // [xsp+50h] [xbp+50h]
  float32x2_t v196; // [xsp+60h] [xbp+60h]
  unsigned __int64 v197; // [xsp+60h] [xbp+60h]
  unsigned __int64 v198; // [xsp+60h] [xbp+60h]
  float v199; // [xsp+60h] [xbp+60h]
  float v200; // [xsp+78h] [xbp+78h]
  float v201; // [xsp+7Ch] [xbp+7Ch]
  float v202; // [xsp+80h] [xbp+80h]
  long double v203; // [xsp+80h] [xbp+80h]

  if ( (unk_6E34EE2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__AddRange__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34EE2 = 1;
  }
  v10 = *(_QWORD *)(a1 + 112);
  if ( v10 == 0 )
    goto LABEL_107;
  v11 = *(_QWORD *)(a1 + 48);
  if ( v11 == 0 )
    goto LABEL_107;
  v12 = *(unsigned int *)(v10 + 24);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
  v16 = *(float32x2_t **)(a1 + 88);
  v190 = v17;
  if ( v16 == nullptr )
    goto LABEL_107;
  if ( v16[3].n64_u32[0] == 0 )
    goto LABEL_108;
  v18 = v15;
  v19 = v16[5].n64_f32[0];
  v192 = v14;
  v196.n64_u64[0] = v16[4].n64_u64[0];
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v14 = v192;
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = v192;
  }
  v20 = sqrtf(
          (float)((float)(v18 - v19) * (float)(v18 - v19))
        + (float)((float)((float)(v14 - v196.n64_f32[0]) * (float)(v14 - v196.n64_f32[0]))
                + (float)((float)(v190 - v196.n64_f32[1]) * (float)(v190 - v196.n64_f32[1]))));
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a2,
          a3,
          a4,
          a5,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  v24 = *(_QWORD *)(a1 + 88);
  if ( v24 == 0 )
  {
LABEL_107:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_108;
  }
  v185 = v22;
  v187 = v21;
  v188 = v20 * 0.4;
  v184 = a5;
  if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFE) != 0 )
  {
    v25 = v23;
    v26.n64_u64[0] = *(unsigned __int64 *)(v24 + 44);
    v27 = *(float *)(v24 + 52);
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    v28 = v27 - v19;
    v29.n64_u64[0] = vsub_f32(v26, v196).n64_u64[0];
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v30.n64_u64[0] = vmul_f32(v29, v29).n64_u64[0];
    v30.n64_f32[0] = sqrtf((float)(v28 * v28) + vaddv_f32(v30));
    if ( v30.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v33 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v32.n64_u64[0] = *(unsigned __int64 *)v33;
      v31 = *(float *)(v33 + 8);
    }
    else
    {
      v31 = v28 / v30.n64_f32[0];
      v32.n64_u64[0] = vdiv_f32(v29, vdup_lane_s32(v30, 0)).n64_u64[0];
    }
    v200 = a2;
    v201 = a3;
    v202 = a4;
    v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
      v34,
      M_Method_System_Collections_Generic_List_Vector3___ctor__);
    if ( v34 != 0 )
    {
      v35 = 0;
      v36.n64_u64[0] = __PAIR64__(LODWORD(v190), LODWORD(v192));
      v37.n64_u64[0] = vmul_n_f32(v32, v188).n64_u64[0];
      v38 = v188 * v25;
      v193.n64_u64[0] = __PAIR64__(LODWORD(v190), LODWORD(v192));
      v39.n64_u64[0] = vsub_f32(v193, vmul_n_f32((float32x2_t)__PAIR64__(v185, v187), v188)).n64_u64[0];
      v40 = v18 - v38;
      v41 = v19 - (float)(v188 * v31);
      v42.n64_u64[0] = vsub_f32(v196, v37).n64_u64[0];
      while ( 1 )
      {
        v43 = *(_QWORD *)(v34 + 16);
        v44 = M_Method_System_Collections_Generic_List_Vector3__Add__;
        ++*(_DWORD *)(v34 + 28);
        if ( v43 == 0 )
          break;
        v45 = vcvts_n_f32_s32(v35, 4u);
        v46 = *(_DWORD *)(v34 + 24);
        v47 = (float)(1.0 - v45) * 3.0;
        v48 = (float)(1.0 - v45) * (float)((float)(1.0 - v45) * (float)(1.0 - v45));
        v49 = v45 * (float)((float)(1.0 - v45) * v47);
        v50 = v45 * (float)(v45 * v47);
        v51 = v45 * (float)(v45 * v45);
        v52 = v19 * v51;
        v53.n64_u64[0] = vadd_f32(
                           vmul_n_f32(v196, v51),
                           vadd_f32(vmul_n_f32(v42, v50), vadd_f32(vmul_n_f32(v36, v48), vmul_n_f32(v39, v49)))).n64_u64[0];
        v54 = v52 + (float)((float)(v41 * v50) + (float)((float)(v18 * v48) + (float)(v40 * v49)));
        if ( v46 >= *(_DWORD *)(v43 + 24) )
        {
          ((void (__fastcall *)(__int64, _QWORD, double, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
            v34,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 32) + 192LL) + 112LL),
            v53.n64_f64[0],
            v53.n64_f32[1],
            v54);
          v36.n64_u64[0] = v193.n64_u64[0];
        }
        else
        {
          v55 = (float32x2_t *)(v43 + 12LL * (int)v46);
          *(_DWORD *)(v34 + 24) = v46 + 1;
          v55[4].n64_u64[0] = v53.n64_u64[0];
          v55[5].n64_f32[0] = v54;
        }
        if ( ++v35 == 16 )
        {
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___AddRange)(
                  v34,
                  *(_QWORD *)(a1 + 88),
                  M_Method_System_Collections_Generic_List_Vector3__AddRange__);
          v57 = *(_QWORD *)(a1 + 88);
          if ( v57 == 0 )
            goto LABEL_107;
          v58 = *(_QWORD *)(v57 + 24);
          if ( (unsigned int)v58 < 2 )
            goto LABEL_108;
          v59 = (v58 << 32) - 0x200000000LL;
          v60 = (float32x2_t *)(v57 + 12LL * (int)((unsigned __int64)((v58 << 32) - 0x100000000LL) >> 32));
          v61 = (float32x2_t *)(v57 + 12LL * SHIDWORD(v59));
          v62.n64_u64[0] = v60[4].n64_u64[0];
          v63 = v60[5].n64_f32[0];
          v64.n64_u64[0] = v61[4].n64_u64[0];
          v65 = v61[5].n64_f32[0];
          if ( byte_6E3446D[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[0] = 1;
          }
          v66.n64_u64[0] = vsub_f32(v62, v64).n64_u64[0];
          v67 = v63 - v65;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v56.n64_f32[0] = sqrtf((float)(v67 * v67) + vaddv_f32(vmul_f32(v66, v66)));
          if ( v56.n64_f32[0] <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v71 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v70.n64_u64[0] = *(unsigned __int64 *)v71;
            v69 = *(float *)(v71 + 8);
          }
          else
          {
            v68.n64_u64[0] = vdup_lane_s32(v56, 0).n64_u64[0];
            v69 = v67 / v56.n64_f32[0];
            v70.n64_u64[0] = vdiv_f32(v66, v68).n64_u64[0];
          }
          v72 = *(_QWORD *)(v34 + 16);
          v73 = *(float *)(a1 + 156);
          v74 = M_Method_System_Collections_Generic_List_Vector3__Add__;
          ++*(_DWORD *)(v34 + 28);
          if ( v72 == 0 )
            goto LABEL_107;
          v75 = *(_DWORD *)(v34 + 24);
          v76.n64_u64[0] = vadd_f32(v62, vmul_n_f32(v70, v73)).n64_u64[0];
          v77 = v63 + (float)(v69 * v73);
          if ( v75 >= *(_DWORD *)(v72 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, double, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
              v34,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v74 + 32) + 192LL) + 112LL),
              v76.n64_f64[0],
              v76.n64_f32[1],
              v77);
          }
          else
          {
            v78 = (float32x2_t *)(v72 + 12LL * (int)v75);
            *(_DWORD *)(v34 + 24) = v75 + 1;
            v78[4].n64_u64[0] = v76.n64_u64[0];
            v78[5].n64_f32[0] = v77;
          }
          v79 = 0.0;
          v80 = 0;
          do
          {
            v81 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                    v34,
                    v80++,
                    M_Method_System_Collections_Generic_List_Vector3__get_Item__);
            v82 = v81;
            v84 = v83;
            v86 = v85;
            v87 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                    v34,
                    v80,
                    M_Method_System_Collections_Generic_List_Vector3__get_Item__);
            v89 = v88;
            v91 = v90;
            if ( byte_6E343DF[1] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343DF[1] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v79 = v79
                + sqrtf(
                    (float)((float)(v86 - v91) * (float)(v86 - v91))
                  + (float)((float)((float)(v82 - v87) * (float)(v82 - v87))
                          + (float)((float)(v84 - v89) * (float)(v84 - v89))));
          }
          while ( v80 != 16 );
          v194 = v79;
          v92 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                  M_UnityEngine_Vector3___TypeInfo,
                  (unsigned int)(v12 + 1));
          if ( (v12 & 0x80000000) != 0 )
          {
LABEL_76:
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v137 = v184;
            v13 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                    0,
                    v200,
                    v201,
                    v202,
                    v184,
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
            if ( (int)v12 < 1 )
            {
LABEL_104:
              if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              JUMPOUT(0x6377AE0);
            }
            if ( v92 != 0 )
            {
              v141 = v138;
              v142 = v139;
              v143 = v140;
              v144 = 0;
              v145 = (float *)(v92 + 52);
              v186 = v194 + -0.004;
              while ( 1 )
              {
                v146 = *(unsigned int *)(v92 + 24);
                if ( v144 >= v146 )
                  goto LABEL_108;
                v147 = v144 + 1;
                if ( v144 + 1 >= v146 )
                  goto LABEL_108;
                v148 = v143;
                v149 = v142;
                v150 = v141;
                v151.n64_u64[0] = vsub_f32(*(float32x2_t *)(v145 - 5), *(float32x2_t *)(v145 - 2)).n64_u64[0];
                v152 = *(v145 - 3) - *v145;
                v153 = vaddv_f32(vmul_f32(v151, v151)) + (float)(v152 * v152);
                if ( v153 > 1.0e-10 )
                {
                  if ( byte_6E3446D[0] == 0 )
                  {
                    v197 = v151.n64_u64[0];
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                    v151.n64_u64[0] = v197;
                    byte_6E3446D[0] = 1;
                  }
                  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  {
                    v198 = v151.n64_u64[0];
                    ((void (*)(void))unk_2D83AB4)();
                    v151.n64_u64[0] = v198;
                  }
                  v154 = sqrtf(v153);
                  if ( v154 <= 0.00001 )
                  {
                    if ( byte_6E343DF[0] == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      byte_6E343DF[0] = 1;
                    }
                    v155 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                    v150 = *v155;
                    v149 = v155[1];
                    v148 = v155[2];
                  }
                  else
                  {
                    v150 = v151.n64_f32[0] / v154;
                    v149 = v151.n64_f32[1] / v154;
                    v148 = v152 / v154;
                  }
                }
                v195 = v149;
                v199 = v148;
                v13 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                        0,
                        v141,
                        v142,
                        v143,
                        v150);
                v160 = *(unsigned int *)(v92 + 24);
                if ( v144 >= v160 || v147 >= v160 )
                  goto LABEL_108;
                v161 = *(_QWORD *)(a1 + 112);
                v191 = v150;
                if ( v161 == 0 )
                  goto LABEL_107;
                v162 = v156;
                v163 = *v145;
                v164.n64_u64[0] = *(unsigned __int64 *)(v145 - 5);
                v165.n64_u64[0] = *(_QWORD *)(v145 - 2);
                v189 = *(v145 - 3);
                v166 = v157;
                v167 = v158;
                v168 = v159;
                v169 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                         v161,
                         (unsigned int)v144,
                         M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
                if ( v169 == 0 )
                  goto LABEL_107;
                v170 = v169;
                v171 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v169, 0);
                if ( v171 == 0 )
                  goto LABEL_107;
                v173.n64_u64[0] = vadd_f32(v164, v165).n64_u64[0];
                v174 = v202 * v167;
                v175 = (float)(v201 * v162) + (float)((float)(v202 * v168) + (float)(v137 * v167));
                v176 = (float)((float)(v202 * v166) + (float)((float)(v200 * v168) + (float)(v137 * v162)))
                     - (float)(v201 * v167);
                *(float32x2_t *)&v172 = vmul_f32(v173, (float32x2_t)0x3F0000003F000000LL);
                v177 = (float)((float)(v137 * v168) - (float)(v200 * v162)) - (float)(v201 * v166);
                v178 = (float)((float)(v200 * v167) + (float)((float)(v201 * v168) + (float)(v137 * v166)))
                     - (float)(v202 * v162);
                v179 = v175 - (float)(v200 * v166);
                v137 = v177 - v174;
                v180 = *((float *)&v172 + 1);
                v203 = v172;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__SetPositionAndRotation)(v171, 0);
                ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_Rigidbody__set_position)(
                  v170,
                  0,
                  v203,
                  v180,
                  (float)(v189 + v163) * 0.5);
                ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
                  v170,
                  0,
                  v176,
                  v178,
                  v179,
                  v137);
                v181 = *(_QWORD *)(a1 + 40);
                if ( v181 == 0 )
                  goto LABEL_107;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v181, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_linearVelocity)(v170, 0);
                if ( byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                v13 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
                        v170,
                        0,
                        **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
                if ( (float)((float)((float)(int)v144 + 0.5) * *(float *)(a1 + 152)) < v186 )
                  v13 = GrahamVR_GrahamVRGoreSpine__Emerge(a1, (unsigned int)v144);
                v141 = v191;
                v142 = v195;
                v145 += 3;
                v143 = v199;
                ++v144;
                v200 = v176;
                v201 = v178;
                v202 = v179;
                if ( v12 == v147 )
                  goto LABEL_104;
              }
            }
          }
          else
          {
            v93 = 0.0;
            v94 = 0;
            v95 = 0;
            while ( 1 )
            {
              v96 = *(float *)(a1 + 152);
              v97 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                      v34,
                      (unsigned int)v94,
                      M_Method_System_Collections_Generic_List_Vector3__get_Item__);
              v99 = v98;
              v101 = v100;
              v102 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                       v34,
                       (unsigned int)(v94 + 1),
                       M_Method_System_Collections_Generic_List_Vector3__get_Item__);
              v104 = v103;
              v106 = v105;
              if ( byte_6E343DF[1] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343DF[1] = 1;
              }
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v107 = v94;
              v108 = sqrtf(
                       (float)((float)(v101 - v106) * (float)(v101 - v106))
                     + (float)((float)((float)(v97 - v102) * (float)(v97 - v102))
                             + (float)((float)(v99 - v104) * (float)(v99 - v104))));
              v109 = v96 * (float)v95;
              if ( v94 < *(_DWORD *)(v34 + 24) - 2 )
              {
                while ( 1 )
                {
                  v110 = v93;
                  v93 = v108 + v93;
                  if ( v93 >= v109 )
                    break;
                  v107 = v94 + 1;
                  v111 = ((float (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_List_Vector3___get_Item)(
                           v34,
                           (unsigned int)(v94 + 1),
                           M_Method_System_Collections_Generic_List_Vector3__get_Item__,
                           v110);
                  v113 = v112;
                  v115 = v114;
                  v116 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                           v34,
                           (unsigned int)(v94 + 2),
                           M_Method_System_Collections_Generic_List_Vector3__get_Item__);
                  v118 = v117;
                  v120 = v119;
                  if ( byte_6E343DF[1] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                    byte_6E343DF[1] = 1;
                  }
                  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  ++v94;
                  v108 = sqrtf(
                           (float)((float)(v115 - v120) * (float)(v115 - v120))
                         + (float)((float)((float)(v111 - v116) * (float)(v111 - v116))
                                 + (float)((float)(v113 - v118) * (float)(v113 - v118))));
                  if ( v107 >= *(_DWORD *)(v34 + 24) - 2 )
                    goto LABEL_67;
                }
                v93 = v110;
                v107 = v94;
              }
LABEL_67:
              v121 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                       v34,
                       (unsigned int)v107,
                       M_Method_System_Collections_Generic_List_Vector3__get_Item__);
              v123 = v122;
              v125 = v124;
              if ( v108 > 0.000001 )
              {
                v126 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                         v34,
                         (unsigned int)(v107 + 1),
                         M_Method_System_Collections_Generic_List_Vector3__get_Item__);
                v127 = 1.0;
                v128 = v126 - v121;
                v130 = v129 - v123;
                v132 = v131 - v125;
                v133 = (float)(v109 - v93) / v108;
                if ( v133 <= 1.0 )
                  v127 = (float)(v109 - v93) / v108;
                v134 = v133 < 0.0;
                v135 = 0.0;
                if ( !v134 )
                  v135 = v127;
                v121 = v121 + (float)(v135 * v128);
                v123 = v123 + (float)(v135 * v130);
                v125 = v125 + (float)(v135 * v132);
              }
              if ( v92 == 0 )
                break;
              if ( (unsigned int)v95 >= *(_DWORD *)(v92 + 24) )
                goto LABEL_108;
              v94 = v107;
              v136 = (float *)(v92 + 12LL * v95++);
              v136[8] = v121;
              v136[9] = v123;
              v136[10] = v125;
              if ( v95 > (int)v12 )
                goto LABEL_76;
            }
          }
          goto LABEL_107;
        }
      }
    }
    goto LABEL_107;
  }
LABEL_108:
  v182 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
  return GrahamVR_GrahamVRGoreSpine__Near(v182);
}


// ===== GrahamVR.GrahamVRGoreSpine :: private Vector3 Near(Vector3 x, out float depth, out Vector3 axis, out int segment)
// RVA 0x3048EA8-0x304912C
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__Near(
        __int64 result,
        float *a2,
        __int64 a3,
        _DWORD *a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v7; // x8
  int v11; // w9
  __int64 v13; // x22
  __int64 v14; // x8
  int v15; // s1
  __int64 v16; // x8
  signed __int64 v17; // x24
  float v18; // s11
  float v19; // s15
  __int64 i; // x28
  __int64 v21; // x9
  __int64 v22; // x8
  float v23; // s12
  float32x2_t v24; // d13
  float32x2_t v25; // d8
  float v26; // s9
  float32x2_t v27; // d1
  float v28; // s3
  int32x2_t v29; // d0
  unsigned __int64 v30; // x9
  int v31; // w9
  float v32; // s7
  float32x2_t v33; // d2
  float v34; // s1
  float v35; // s3
  float v36; // s4
  float v37; // s5
  float v39; // s6
  float v40; // s3
  float v41; // s4
  float v42; // s5
  __int64 v43; // x0
  __int64 v44; // x1

  v7 = *(_QWORD *)(result + 88);
  if ( v7 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  if ( *(_DWORD *)(v7 + 24) == 0 )
  {
LABEL_32:
    v43 = ((__int64 (*)(void))unk_2D83BE8)();
    return GrahamVR_GrahamVRGoreSpine__Emerge(v43, v44);
  }
  v11 = byte_6E3446D[2];
  v13 = result;
  *a2 = 0.0;
  if ( v11 == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E3446D[2] = 1;
  }
  v14 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v15 = *(_DWORD *)(v14 + 44);
  *(_QWORD *)a3 = *(_QWORD *)(v14 + 36);
  *(_DWORD *)(a3 + 8) = v15;
  v16 = *(_QWORD *)(v13 + 88);
  *a4 = 0;
  if ( v16 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v17 = 0;
  v18 = 3.4028e38;
  v19 = 0.0;
  for ( i = 32; ; i += 12 )
  {
    v21 = *(_QWORD *)(v16 + 24);
    if ( v17 >= (int)v21 - 1 )
      break;
    if ( (int)v17 + 1 >= (unsigned int)v21 )
      goto LABEL_32;
    v22 = v16 + i;
    v23 = *(float *)(v22 + 20);
    v24.n64_u64[0] = *(unsigned __int64 *)(v22 + 12);
    v25.n64_u64[0] = *(unsigned __int64 *)v22;
    v26 = *(float *)(v22 + 8);
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v27.n64_u64[0] = vsub_f32(v24, v25).n64_u64[0];
    v28 = v23 - v26;
    v16 = *(_QWORD *)(v13 + 88);
    v29.n64_u64[0] = vmul_f32(v27, v27).n64_u64[0];
    v29.n64_f32[0] = sqrtf(vaddv_f32(v29) + (float)(v28 * v28));
    if ( v29.n64_f32[0] >= 0.00001 )
    {
      if ( v16 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v30 = *(unsigned int *)(v16 + 24);
      if ( v17 >= v30 )
        goto LABEL_32;
      v31 = v30 - 2;
      v32 = *(float *)(v16 + i + 8);
      v33.n64_u64[0] = vdiv_f32(v27, vdup_lane_s32(v29, 0)).n64_u64[0];
      v34 = v28 / v29.n64_f32[0];
      v35 = *(float *)(v16 + i);
      v36 = *(float *)(v16 + i + 4);
      v37 = (float)(v34 * (float)(a7 - v32))
          + (float)((float)((float)(a5 - v35) * v33.n64_f32[0]) + vmuls_lane_f32(a6 - v36, v33, 1));
      if ( v37 <= 0.0 && i != 32 )
        v37 = 0.0;
      if ( v37 >= v29.n64_f32[0] )
        v39 = v29.n64_f32[0];
      else
        v39 = v37;
      if ( v17 >= v31 )
        v39 = v37;
      v40 = v35 + (float)(v39 * v33.n64_f32[0]);
      v41 = v36 + vmuls_lane_f32(v39, v33, 1);
      v42 = v32 + (float)(v34 * v39);
      if ( (float)((float)((float)(a7 - v42) * (float)(a7 - v42))
                 + (float)((float)((float)(a5 - v40) * (float)(a5 - v40))
                         + (float)((float)(a6 - v41) * (float)(a6 - v41)))) < v18 )
      {
        v18 = (float)((float)(a7 - v42) * (float)(a7 - v42))
            + (float)((float)((float)(a5 - v40) * (float)(a5 - v40)) + (float)((float)(a6 - v41) * (float)(a6 - v41)));
        *a2 = v19 + v39;
        *(float32x2_t *)a3 = v33;
        *(float *)(a3 + 8) = v34;
        v16 = *(_QWORD *)(v13 + 88);
        *a4 = v17;
      }
      v19 = v19 + v29.n64_f32[0];
    }
    ++v17;
    if ( v16 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreSpine :: private void Emerge(int i)
// RVA 0x304912C-0x3049400
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__Emerge(
        _QWORD *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v10; // x26
  __int64 *v11; // x27
  __int64 *v12; // x28
  __int64 v13; // x21
  __int64 v14; // x19
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x8
  unsigned __int64 v21; // x24
  __int64 v22; // x0
  int v23; // w22
  __int64 v24; // x0
  __int64 v25; // x29
  __int64 v26; // x8
  unsigned __int64 v27; // x24
  __int64 v28; // x23
  __int64 v29; // x3
  __int64 v30; // x22
  __int64 v31; // x1
  __int64 v32; // x2
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x10
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 result; // x0
  __int64 v40; // x0
  __int64 v41; // x1

  v13 = 115556352;
  LODWORD(v14) = a2;
  if ( (unk_6E34EE3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider___Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_ValueTuple_Collider__Collider___ctor__);
    unk_6E34EE3 = 1;
  }
  v16 = a1[17];
  if ( v16 == 0 )
    goto LABEL_18;
  if ( *(_DWORD *)(v16 + 24) > (unsigned int)v14 )
  {
    v17 = a1[15];
    *(_BYTE *)(v16 + (int)v14 + 32) = 1;
    if ( v17 == 0 )
      goto LABEL_18;
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
            v17,
            (unsigned int)v14,
            M_Method_System_Collections_Generic_List_Collider__get_Item__);
    if ( v18 == 0 )
      goto LABEL_18;
    v13 = v18;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_enabled)(v18, 1, 0);
    v19 = a1[13];
    if ( v19 == 0 )
      goto LABEL_18;
    v20 = *(_QWORD *)(v19 + 24);
    if ( (int)v20 < 1 )
    {
LABEL_12:
      v22 = a1[15];
      if ( v22 != 0 )
      {
        v10 = &M_UnityEngine_Object_TypeInfo;
        v11 = (__int64 *)&M_Method_System_ValueTuple_Collider__Collider___ctor__;
        v12 = (__int64 *)&M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider___Add__;
        v23 = 0;
        do
        {
          if ( v23 >= *(_DWORD *)(v22 + 24) )
            goto LABEL_19;
          if ( (_DWORD)v14 != v23 )
          {
            v24 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
            GrahamVR_GrahamVRGoreSpine__Ignore(v13, v24);
            v22 = a1[15];
          }
          ++v23;
        }
        while ( v22 != 0 );
      }
      while ( 1 )
      {
        do
        {
LABEL_18:
          ((void (*)(void))unk_2D83BE0)();
LABEL_19:
          v25 = a1[12];
        }
        while ( v25 == 0 );
        v26 = *(_QWORD *)(v25 + 24);
        if ( (int)v26 >= 1 )
          break;
LABEL_30:
        v37 = a1[14];
        if ( v37 != 0 )
        {
          v38 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v37,
                  (unsigned int)v14,
                  M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
          if ( v38 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                    v38,
                    M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
            if ( *(_DWORD *)(*v10 + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v10);
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
            if ( (result & 1) == 0 )
              return result;
            if ( v14 != 0 )
            {
              *(_BYTE *)(v14 + 32) = 1;
              return result;
            }
          }
        }
      }
      v27 = 0;
      while ( v27 < (unsigned int)v26 )
      {
        v28 = *(_QWORD *)(v25 + 32 + 8 * v27);
        if ( (GrahamVR_GrahamVRGoreSpine__Ignore(v13, v28) & 1) != 0 )
        {
          v29 = *v11;
          v30 = a1[16];
          a9 = 0;
          a10 = 0;
          ((void (__fastcall *)(__int64 *, __int64, __int64, __int64))System_ValueTuple_object__object____ctor)(
            &a9,
            v13,
            v28,
            v29);
          if ( v30 == 0 )
            goto LABEL_18;
          v31 = a9;
          v32 = a10;
          v33 = *(_QWORD *)(v30 + 16);
          v34 = *v12;
          ++*(_DWORD *)(v30 + 28);
          if ( v33 == 0 )
            goto LABEL_18;
          v35 = *(int *)(v30 + 24);
          if ( (unsigned int)v35 >= *(_DWORD *)(v33 + 24) )
          {
            ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object____AddWithResize)(
              v30,
              v31,
              v32,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v34 + 32) + 192LL) + 112LL));
          }
          else
          {
            v36 = v33 + 16 * v35;
            *(_DWORD *)(v30 + 24) = v35 + 1;
            *(_QWORD *)(v36 + 32) = v31;
            *(_QWORD *)(v36 + 40) = v32;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v36 + 32, 0);
          }
        }
        LODWORD(v26) = *(_DWORD *)(v25 + 24);
        if ( (__int64)++v27 >= (int)v26 )
          goto LABEL_30;
      }
    }
    else
    {
      v21 = 0;
      while ( v21 < (unsigned int)v20 )
      {
        GrahamVR_GrahamVRGoreSpine__Ignore(v13, *(_QWORD *)(v19 + 32 + 8 * v21));
        LODWORD(v20) = *(_DWORD *)(v19 + 24);
        if ( (__int64)++v21 >= (int)v20 )
          goto LABEL_12;
      }
    }
  }
  v40 = ((__int64 (*)(void))unk_2D83BE8)();
  return GrahamVR_GrahamVRGoreSpine__Ignore(v40, v41);
}


// ===== GrahamVR.GrahamVRGoreSpine :: private static bool Ignore(Collider a, Collider b)
// RVA 0x3049400-0x3049538
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__Ignore(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2

  if ( (unk_6E34EE4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34EE4 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
    return 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    return 0;
  if ( a1 == 0 )
    goto LABEL_21;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_enabled)(a1, 0) & 1) == 0 )
    return 0;
  if ( a2 == 0 )
  {
LABEL_21:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreSpine__PassThrough(v7, v8, v9);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_enabled)(a2, 0) & 1) == 0 )
    return 0;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v4 == 0 )
    goto LABEL_21;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v4, 0) & 1) == 0 )
    return 0;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
  if ( v5 == 0 )
    goto LABEL_21;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v5, 0) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision_0)(a1, a2, 0);
  return 1;
}


// ===== GrahamVR.GrahamVRGoreSpine :: public void PassThrough(List<Collider> others)
// RVA 0x3049538-0x3049808
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__PassThrough(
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
        __int128 *a13,
        __int64 a14,
        __int128 *a15,
        __int64 a16,
        __int128 a17,
        __int64 a18,
        __int128 a19,
        __int64 a20)
{
  _QWORD *v20; // x24
  __int64 v21; // x21
  __int64 v24; // x0
  __int64 v25; // x21
  __int128 v26; // q0
  __int64 v27; // x23
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x1
  __int64 v31; // x2
  __int64 v32; // x8
  __int64 v33; // x9
  __int64 v34; // x10
  __int64 v35; // x0
  __int64 i; // x0
  int v37; // w1
  __int64 result; // x0
  int v39; // w22
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x0

  v21 = 115556352;
  if ( (unk_6E34EE5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_Collider__Collider___ctor__);
    unk_6E34EE5 = 1;
  }
  v24 = *(_QWORD *)(a1 + 120);
  a19 = 0u;
  a20 = 0;
  a17 = 0u;
  a18 = 0;
  if ( v24 == 0 )
    goto LABEL_21;
  v20 = &M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a14,
    v24,
    M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
  a20 = a16;
  a19 = *(_OWORD *)&a14;
  a12 = 0;
  a13 = &a19;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a19,
            M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
        & 1) == 0 )
    {
      a2 = a12;
      goto LABEL_18;
    }
    if ( a2 == 0 )
    {
      ((void (*)(void))unk_2D83BE0)();
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
LABEL_21:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v24);
      goto LABEL_22;
    }
    v25 = a20;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a14,
      a2,
      M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    v26 = *(_OWORD *)&a14;
    a14 = 0;
    a15 = &a17;
    a17 = v26;
    a18 = a16;
LABEL_8:
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a17,
            M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
        & 1) != 0 )
      break;
    v21 = 0;
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a17,
      M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
  }
  v27 = a18;
  if ( (GrahamVR_GrahamVRGoreSpine__Ignore(v25, a18) & 1) == 0 )
    goto LABEL_8;
  v28 = *(_QWORD *)(a1 + 128);
  a10 = 0;
  a11 = 0;
  v29 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, _QWORD))System_ValueTuple_object__object____ctor)(
          &a10,
          v25,
          v27,
          M_Method_System_ValueTuple_Collider__Collider___ctor__);
  if ( v28 != 0 )
  {
    v30 = a10;
    v31 = a11;
    v32 = *(_QWORD *)(v28 + 16);
    v33 = M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider___Add__;
    ++*(_DWORD *)(v28 + 28);
    if ( v32 != 0 )
    {
      v34 = *(int *)(v28 + 24);
      if ( (unsigned int)v34 >= *(_DWORD *)(v32 + 24) )
      {
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object____AddWithResize)(
          v28,
          v30,
          v31,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 32) + 192LL) + 112LL));
      }
      else
      {
        v35 = v32 + 16 * v34;
        *(_DWORD *)(v28 + 24) = v34 + 1;
        *(_QWORD *)(v35 + 32) = v30;
        *(_QWORD *)(v35 + 40) = v31;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v35 + 32, 0);
      }
      goto LABEL_8;
    }
  }
  for ( i = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2D83BE0)(v29, v30, v31);
        ;
        i = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a2) )
  {
    v39 = v37;
    v40 = i;
    ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a14);
    if ( v39 != 1 )
      break;
    a2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
    a12 = a2;
    ((void (*)(void))__cxa_end_catch)();
LABEL_18:
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a13,
               *v20);
    if ( a2 == 0 )
      return result;
LABEL_22:
    ;
  }
  ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a12);
  v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
  v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
  return GrahamVR_GrahamVRGoreSpine__Shed(v42);
}


// ===== GrahamVR.GrahamVRGoreSpine :: private void Shed(int i, Vector3 outward)
// RVA 0x3049808-0x3049B24
void __fastcall GrahamVR_GrahamVRGoreSpine__Shed(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x23
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  char v21; // w0
  unsigned int v22; // w24
  __int64 *v23; // x8
  float *v24; // x9
  float v25; // s8
  float v26; // s9
  __int64 v27; // x22
  float v28; // s10
  char v29; // w0
  int v30; // w8
  __int64 v31; // x20
  __int64 v32; // x3
  __int64 v33; // x21
  __int64 v34; // x8
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x2
  __int64 v38; // x3
  float v39; // s0

  if ( (unk_6E34EE6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EE6 = 1;
  }
  GrahamVR_GrahamVRGoreSpine__Emerge(a1, a2, a3, a4, a5, a6, a7, a8);
  v10 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  if ( *(_QWORD *)(a1 + 112) == 0 )
    goto LABEL_38;
  v11 = **(_QWORD **)(v10 + 184);
  v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
          *(_QWORD *)(a1 + 112),
          a2,
          M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
  v13 = *(_QWORD *)(a1 + 88);
  if ( v13 == 0 )
    goto LABEL_38;
  if ( *(_DWORD *)(v13 + 24) == 0 )
  {
LABEL_39:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
    GrahamVR_GrahamVRGoreStrings__Make(v35, v36, v37, v38, v39);
    return;
  }
  v14 = v12;
  if ( v12 == 0 )
    goto LABEL_38;
  v15 = *(_QWORD *)(a1 + 144);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v12, 0);
  GrahamVR_GrahamVRGoreSpine__get_Lean();
  if ( (v21 & 1) != 0 )
    v22 = 4;
  else
    v22 = 9;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreFX__Fling(v15, v22, 0, v16, v17, v18, v19, v20);
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 164) )
    goto LABEL_28;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) == 0 )
    goto LABEL_28;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) < 0.55 )
  {
    if ( v11 != 0 )
    {
      v23 = (__int64 *)(v11 + 192);
      goto LABEL_23;
    }
LABEL_38:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_39;
  }
  if ( v11 == 0 )
    goto LABEL_38;
  v23 = (__int64 *)(v11 + 184);
LABEL_23:
  v24 = *(float **)(a1 + 88);
  if ( v24 == nullptr )
    goto LABEL_38;
  if ( *((_DWORD *)v24 + 6) == 0 )
    goto LABEL_39;
  v25 = v24[8];
  v26 = v24[9];
  v27 = *v23;
  v28 = v24[10];
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreFX__Sound(v27, v25, v26, v28, 0.8, 0.08, 14.0);
  *(float *)(a1 + 164) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 0.16;
LABEL_28:
  GrahamVR_GrahamVRGoreSpine__get_Lean();
  if ( (v29 & 1) != 0 )
    v30 = 3;
  else
    v30 = 2;
  if ( (int)a2 % v30 == 0 )
  {
    v31 = *(_QWORD *)(a1 + 56);
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v14, 0);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    GrahamVR_GrahamVRGoreStrings__Make(v31, v33, 1, v32, 0.03);
  }
  v34 = *(_QWORD *)(a1 + 32);
  if ( v34 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(v34 + 24))(*(_QWORD *)(v34 + 64), *(_QWORD *)(v34 + 40));
}


// ===== GrahamVR.GrahamVRGoreSpine :: private void Free()
// RVA 0x304A320-0x304A70C
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__Free(__int64 result)
{
  _QWORD *v1; // x24
  __int64 v2; // x19
  float v3; // s0
  __int64 v4; // x0
  unsigned __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x21
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x8
  __int64 v15; // x21
  __int64 v16; // x20
  char v17; // w0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x22
  float v23; // s9
  float v24; // s1
  float v25; // s10
  float v26; // s2
  float v27; // s11
  __int64 v28; // x0
  __int64 v29; // x21
  float v30; // s0
  float v31; // s1
  float v32; // s2
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  float v40; // s0
  __int64 v41; // x21
  __int64 v42; // x3
  __int64 v43; // x19
  __int64 v44; // x0

  v2 = result;
  if ( (unk_6E34EE7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EE7 = 1;
  }
  if ( *(_BYTE *)(v2 + 188) == 0 )
  {
    *(_BYTE *)(v2 + 188) = 1;
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v4 = *(_QWORD *)(v2 + 112);
    *(float *)(v2 + 180) = v3 + 0.4;
    if ( v4 == 0 )
      goto LABEL_15;
    v5 = 0;
    v1 = &M_UnityEngine_Object_TypeInfo;
    while ( 1 )
    {
      if ( (__int64)v5 >= *(int *)(v4 + 24) )
        goto LABEL_16;
      v6 = *(_QWORD *)(v2 + 136);
      if ( v6 == 0 )
        break;
      if ( v5 >= *(unsigned int *)(v6 + 24) )
      {
        v44 = ((__int64 (*)(void))unk_2D83BE8)();
        return GrahamVR_GrahamVRGoreSpine__ReleaseAll(v44);
      }
      if ( *(_BYTE *)(v6 + v5 + 32) == 0 )
      {
        v7 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
          GrahamVR_GrahamVRGoreSpine__Emerge(v2, (unsigned int)v5, v8, v9, v10, v11, v12, v13);
      }
      v4 = *(_QWORD *)(v2 + 112);
      ++v5;
      if ( v4 == 0 )
        goto LABEL_15;
    }
    while ( 1 )
    {
LABEL_15:
      while ( 1 )
      {
        v4 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_16:
        v14 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          break;
LABEL_19:
        v15 = **(_QWORD **)(v14 + 184);
        if ( *(int *)(v4 + 24) < 1 )
        {
          v18 = 0;
          goto LABEL_27;
        }
        v16 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( *(_DWORD *)(*v1 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v1);
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
        v18 = 0;
        if ( (v17 & 1) != 0 )
        {
          if ( *(_QWORD *)(v2 + 112) != 0 )
          {
            v19 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
            if ( v19 != 0 )
            {
              v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v19, 0);
              goto LABEL_27;
            }
          }
        }
        else
        {
LABEL_27:
          v20 = *(_QWORD *)(v2 + 56);
          if ( *(_DWORD *)(*v1 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0);
          if ( (result & 1) != 0 )
            return result;
          if ( *(_DWORD *)(*v1 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0);
          if ( (result & 1) != 0 )
            return result;
          if ( *(_DWORD *)(*v1 + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) == 0 )
            goto LABEL_43;
          if ( v15 != 0 )
          {
            v21 = *(_QWORD *)(v2 + 56);
            if ( v21 != 0 )
            {
              v22 = *(_QWORD *)(v15 + 176);
              v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
              v25 = v24;
              v27 = v26;
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              GrahamVR_GrahamVRGoreFX__Sound(v22, v23, v25, v27, 1.0, 0.08, 14.0);
              v28 = *(_QWORD *)(v2 + 56);
              if ( v28 != 0 )
              {
                v29 = *(_QWORD *)(v15 + 184);
                v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v28, 0);
                GrahamVR_GrahamVRGoreFX__Sound(v29, v30, v31, v32, 0.9, 0.08, 14.0);
LABEL_43:
                v33 = *(_QWORD *)(v2 + 56);
                if ( v33 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v33, 0);
                  v34 = *(_QWORD *)(v2 + 56);
                  if ( v34 != 0 )
                  {
                    v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v34, 0);
                    v41 = *(_QWORD *)(v2 + 64);
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(float))unk_2D83AB4)(v40);
                    GrahamVR_GrahamVRGoreFX__Burst(30, v41, 0, v35, v36, v37, v38, v39);
                    GrahamVR_GrahamVRGoreFX__Spurt(*(_QWORD *)(v2 + 56), 4.0, 0.8);
                    GrahamVR_GrahamVRGoreFX__Pool(v18, 15.0);
                    v43 = *(_QWORD *)(v2 + 56);
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    return GrahamVR_GrahamVRGoreStrings__Make(v43, v18, 4, v42, 0.04);
                  }
                }
              }
            }
          }
        }
      }
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
      v4 = *(_QWORD *)(v2 + 112);
      if ( v4 != 0 )
      {
        v14 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        goto LABEL_19;
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreSpine :: public void ReleaseAll()
// RVA 0x304A70C-0x304A710
// attributes: thunk
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__ReleaseAll(__int64 result)
{
  return GrahamVR_GrahamVRGoreSpine__Free(result);
}


// ===== GrahamVR.GrahamVRGoreSpine :: private void FixedUpdate()
// RVA 0x304A710-0x304AA20
void __fastcall GrahamVR_GrahamVRGoreSpine__FixedUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x8
  float v6; // s0
  __int64 v7; // x8
  int v8; // w20
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x1
  __int64 v12; // x22
  __int64 v13; // x0
  float v14; // s8
  float v15; // s1
  float v16; // s9
  float v17; // s2
  float v18; // s10
  float v19; // s0
  float v20; // s1
  float v21; // s2
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E34EE8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider___RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34EE8 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
LABEL_11:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F80BC);
  }
  v3 = *(_QWORD *)(a1 + 112);
  if ( v3 == 0 )
    goto LABEL_39;
  if ( *(_DWORD *)(v3 + 24) == 0 )
    goto LABEL_11;
  v4 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
    goto LABEL_11;
  GrahamVR_GrahamVRGoreSpine__Slide(a1);
  GrahamVR_GrahamVRGoreSpine__Bleed(a1);
  v5 = *(_QWORD *)(a1 + 128);
  if ( v5 == 0 )
    goto LABEL_39;
  if ( *(_DWORD *)(v5 + 24) == 0
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 180)
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 176) )
  {
    return;
  }
  v6 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v7 = *(_QWORD *)(a1 + 128);
  *(float *)(a1 + 176) = v6 + 0.1;
  if ( v7 == 0 )
  {
LABEL_39:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreSpine__Slide(v23);
    return;
  }
  v8 = *(_DWORD *)(v7 + 24);
  if ( v8 - 1 >= 0 )
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(a1 + 128);
      if ( v9 == 0 )
        goto LABEL_39;
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_object__object____get_Item)(
              v9,
              (unsigned int)--v8,
              M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider___get_Item__);
      v12 = v11;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
        goto LABEL_35;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
        goto LABEL_35;
      if ( v12 == 0 )
        goto LABEL_39;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_enabled)(v12, 0) & 1) == 0 )
        goto LABEL_35;
      if ( v10 == 0 )
        goto LABEL_39;
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v10, 0);
      if ( v13 == 0 )
        goto LABEL_39;
      v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v13, 0);
      v16 = v15;
      v18 = v17;
      v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__ClosestPoint)(v12, 0);
      if ( (float)((float)((float)(v21 - v18) * (float)(v21 - v18))
                 + (float)((float)((float)(v19 - v14) * (float)(v19 - v14))
                         + (float)((float)(v20 - v16) * (float)(v20 - v16)))) >= 0.0004 )
        break;
LABEL_37:
      if ( v8 <= 0 )
        return;
    }
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Physics__IgnoreCollision)(v10, v12, 0, 0);
LABEL_35:
    v22 = *(_QWORD *)(a1 + 128);
    if ( v22 == 0 )
      goto LABEL_39;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_ValueTuple_object__object____RemoveAt)(
      v22,
      (unsigned int)v8,
      M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider___RemoveAt__);
    goto LABEL_37;
  }
}


// ===== GrahamVR.GrahamVRGoreSpine :: private void Slide()
// RVA 0x304AA20-0x304B070
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__Slide(
        __int64 result,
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
        __int64 a14)
{
  __int64 v14; // x23
  __int64 v15; // x19
  int v16; // w8
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  float v21; // s0
  float v22; // s1
  float v23; // s2
  __int64 v24; // x8
  float v25; // s8
  float v26; // s9
  float v27; // s10
  float v28; // s11
  float v29; // s13
  float v30; // s12
  unsigned __int64 v31; // x20
  __int64 v32; // x22
  __int64 v33; // x8
  float v34; // s0
  float v35; // s1
  float v36; // s2
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  float v43; // s1
  float v44; // s2
  float v45; // s8
  long double v46; // q0
  __int64 v47; // x8
  float v48; // s9
  float v49; // s10
  float v50; // s11
  float v51; // s1
  float v52; // s12
  float v53; // s2
  float v54; // s13
  float *v55; // x8
  float v56; // s0
  float v57; // s1
  float v58; // s2
  float v59; // s0
  float v60; // s11
  float v61; // s12
  float v62; // s13
  long double v63; // q0
  float v64; // s1
  float v65; // s2
  long double v66; // q0
  long double v67; // q1
  long double v68; // q2
  _DWORD *v69; // x8
  float v70; // s8
  float v71; // s1
  float v72; // s9
  float v73; // s2
  float v74; // s10
  float v75; // s3
  float v76; // s11
  float v77; // s8
  float v78; // s1
  float v79; // s9
  float v80; // s2
  float v81; // s10
  float v82; // s3
  float v83; // s11
  float v84; // s12
  float v85; // s1
  float v86; // s13
  float v87; // s2
  float v88; // s14
  float v89; // s3
  float v90; // s15
  long double v91; // q0
  float v92; // s3
  float v93; // s2
  float v94; // s1
  float v95; // s8
  float v96; // s1
  float v97; // s9
  float v98; // s2
  float v99; // s10
  long double v100; // q0
  __int64 v101; // x0

  v15 = result;
  if ( (unk_6E34EE9 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34EE9 = 1;
  }
  v16 = *(unsigned __int8 *)(v15 + 188);
  a13 = 0;
  a14 = 0;
  HIDWORD(a12) = 0;
  if ( v16 == 0 )
  {
    v17 = *(_QWORD *)(v15 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) != 0 )
      return GrahamVR_GrahamVRGoreSpine__Free(v15);
    v18 = *(_QWORD *)(v15 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) != 0 )
      return GrahamVR_GrahamVRGoreSpine__Free(v15);
    GrahamVR_GrahamVRGoreSpine__ReadLine(v15);
    v19 = *(_QWORD *)(v15 + 48);
    if ( v19 == 0 )
      goto LABEL_55;
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
    v24 = *(_QWORD *)(v15 + 88);
    if ( v24 == 0 )
      goto LABEL_55;
    if ( *(_DWORD *)(v24 + 24) == 0 )
    {
LABEL_58:
      v101 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
      return GrahamVR_GrahamVRGoreSpine__Bleed(v101);
    }
    v25 = v21;
    v26 = v22;
    v27 = v23;
    v28 = *(float *)(v24 + 32);
    v29 = *(float *)(v24 + 36);
    v30 = *(float *)(v24 + 40);
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf(
           (float)((float)(v27 - v30) * (float)(v27 - v30))
         + (float)((float)((float)(v25 - v28) * (float)(v25 - v28)) + (float)((float)(v26 - v29) * (float)(v26 - v29)))) > (float)(*(float *)(v15 + 156) * 1.15) )
      return GrahamVR_GrahamVRGoreSpine__Free(v15);
    result = *(_QWORD *)(v15 + 112);
    if ( result != 0 )
    {
      v31 = 0;
      LOBYTE(v14) = 0;
      while ( (__int64)v31 < *(int *)(result + 24) )
      {
        v32 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v32, 0, 0);
        if ( (v20 & 1) == 0 )
        {
          v33 = *(_QWORD *)(v15 + 136);
          if ( v33 == 0 )
            goto LABEL_55;
          if ( v31 >= *(unsigned int *)(v33 + 24) )
            goto LABEL_58;
          if ( *(_BYTE *)(v33 + v31 + 32) == 0 )
          {
            if ( v32 == 0 )
              goto LABEL_55;
            v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v32, 0);
            v20 = GrahamVR_GrahamVRGoreSpine__Near(
                    v15,
                    (float *)&a14 + 1,
                    (__int64)&a13,
                    (_DWORD *)&a12 + 1,
                    v34,
                    v35,
                    v36);
            v45 = *(float *)&v46;
            LODWORD(v46) = HIDWORD(a14);
            if ( *((float *)&a14 + 1) >= -0.004 )
            {
              v47 = *(_QWORD *)(v15 + 80);
              if ( v47 == 0 )
                goto LABEL_55;
              if ( HIDWORD(a12) >= *(_DWORD *)(v47 + 24) )
                goto LABEL_58;
              v48 = v43;
              v49 = v44;
              v14 = *(_QWORD *)(v47 + 8LL * SHIDWORD(a12) + 32);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(float))unk_2D83AB4)(*((float *)&a14 + 1));
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Inequality)(
                      v14,
                      0,
                      0,
                      v46)
                  & 1) != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v32, 0);
                if ( v14 == 0 )
                  goto LABEL_55;
                v50 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__GetPointVelocity)(v14, 0);
                v52 = v51;
                v54 = v53;
              }
              else
              {
                if ( byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                v55 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v50 = *v55;
                v52 = v55[1];
                v54 = v55[2];
              }
              v56 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v32, 0);
              v59 = (float)((float)((float)(v58 - v54) * *(float *)&a14)
                          + (float)((float)(*(float *)&a13 * (float)(v56 - v50))
                                  + (float)((float)(v57 - v52) * *((float *)&a13 + 1))))
                  * 0.55;
              v60 = v50 + (float)(*(float *)&a13 * v59);
              v61 = v52 + (float)(*((float *)&a13 + 1) * v59);
              v62 = v54 + (float)(*(float *)&a14 * v59);
              v63 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v32, 0);
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                v32,
                0,
                (float)((float)(v45 - *(float *)&v63) * 30.0) + v60,
                (float)((float)(v48 - v64) * 30.0) + v61,
                (float)((float)(v49 - v65) * 30.0) + v62);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
              {
                if ( v14 == 0 )
                  goto LABEL_55;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_angularVelocity)(v14, 0);
              }
              else
              {
                if ( byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                v69 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                LODWORD(v66) = *v69;
                LODWORD(v67) = v69[1];
                LODWORD(v68) = v69[2];
              }
              ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Rigidbody__set_angularVelocity)(
                v32,
                0,
                v66,
                v67,
                v68);
              v70 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v32, 0);
              v72 = v71;
              v74 = v73;
              v76 = v75;
              if ( byte_6E343E6[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343E6[0] = 1;
              }
              ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                0,
                v70,
                v72,
                v74,
                v76,
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
              v77 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__FromToRotation)(0);
              v79 = v78;
              v81 = v80;
              v83 = v82;
              v84 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v32, 0);
              v86 = v85;
              v88 = v87;
              v90 = v89;
              v91 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v32, 0);
              ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                0,
                v84,
                v86,
                v88,
                v90,
                (float)((float)(v79 * v93) + (float)((float)(v83 * *(float *)&v91) + (float)(v77 * v92)))
              - (float)(v81 * v94),
                (float)((float)(v81 * *(float *)&v91) + (float)((float)(v83 * v94) + (float)(v79 * v92)))
              - (float)(v77 * v93),
                (float)((float)(v77 * v94) + (float)((float)(v83 * v93) + (float)(v81 * v92)))
              - (float)(v79 * *(float *)&v91),
                (float)((float)((float)(v83 * v92) - (float)(v77 * *(float *)&v91)) - (float)(v79 * v94))
              - (float)(v81 * v93));
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__MoveRotation)(v32, 0);
              if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v95 = ((float (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
              v97 = v96;
              v99 = v98;
              v100 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v32, 0);
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce_0)(
                v32,
                0,
                -(float)(v95 * *(float *)&v100),
                -(float)(v97 * *(float *)&v100),
                -(float)(v99 * *(float *)&v100));
              LOBYTE(v14) = 1;
            }
            else
            {
              GrahamVR_GrahamVRGoreSpine__Shed(v15, v31, v37, v38, v39, v40, v41, v42);
            }
          }
        }
        result = *(_QWORD *)(v15 + 112);
        ++v31;
        if ( result == 0 )
          goto LABEL_55;
      }
    }
    else
    {
LABEL_55:
      result = ((__int64 (*)(void))unk_2D83BE0)();
    }
    if ( (v14 & 1) != 0 )
      return result;
    return GrahamVR_GrahamVRGoreSpine__Free(v15);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreSpine :: private void Bleed()
// RVA 0x304B070-0x304B3F8
void __fastcall GrahamVR_GrahamVRGoreSpine__Bleed(__int64 a1)
{
  __int64 v2; // x8
  unsigned int v3; // w0
  unsigned int v4; // w21
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x8
  float v8; // s0
  float v9; // s10
  float v10; // s8
  float v11; // s0
  float v12; // s2
  float v13; // s13
  float v14; // s1
  __int64 v15; // x0
  float v16; // s12
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x21
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  float v28; // s0
  float v29; // s0
  float v30; // s1
  float v31; // s0
  __int64 v32; // x20
  float v33; // s8
  float v34; // s1
  char v35; // w0
  float v36; // s0
  __int64 v37; // x0
  __int64 v38; // x1
  float v39; // [xsp+8h] [xbp+8h]
  float v40; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34EEA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EEA = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 168) )
  {
    v2 = *(_QWORD *)(a1 + 112);
    if ( v2 != 0 )
    {
      v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
             0,
             *(unsigned int *)(v2 + 24),
             0);
      if ( *(_QWORD *)(a1 + 112) != 0 )
      {
        v4 = v3;
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               *(_QWORD *)(a1 + 112),
               v3,
               M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
        if ( (v6 & 1) != 0 )
          goto LABEL_23;
        v7 = *(_QWORD *)(a1 + 136);
        if ( v7 != 0 )
        {
          if ( v4 >= *(_DWORD *)(v7 + 24) )
          {
LABEL_37:
            v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
            GrahamVR_GrahamVRGoreSpine__Hit(v37, v38);
            return;
          }
          if ( *(_BYTE *)(v7 + (int)v4 + 32) != 0 )
          {
            ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
            if ( v5 != 0 )
            {
              v9 = *(float *)(a1 + 160);
              v10 = v8;
              v11 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v5, 0);
              v13 = v12;
              v39 = v14;
              v40 = v11;
              if ( byte_6E343E2[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343E2[0] = 1;
              }
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v5, 0);
              v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v5, 0);
              if ( v15 != 0 )
              {
                v16 = v10 - v9;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v15, 0);
                ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -0.03, 0.03);
                if ( (float)(v10 - v9) >= 60.0
                  || sqrtf((float)(v13 * v13) + (float)((float)(v40 * v40) + (float)(v39 * v39))) <= 3.5 )
                {
                  if ( v16 < 16.0 )
                  {
                    v32 = *(_QWORD *)(a1 + 144);
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    GrahamVR_GrahamVRGoreFX__Drip(v32, 1, 0, v17, v18, v19, v20, v21);
                    v33 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
                    GrahamVR_GrahamVRGoreSpine__get_Lean();
                    v34 = 0.07;
                    if ( (v35 & 1) != 0 )
                      v34 = 0.12;
                    v36 = sqrtf(v16 * 0.0625);
                    if ( v36 > 1.0 )
                      v36 = 1.0;
                    v31 = v33 + (float)(v34 + (float)(v36 * (float)(0.9 - v34)));
                    goto LABEL_25;
                  }
                  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
                  v30 = 0.5;
                }
                else
                {
                  v22 = *(_QWORD *)(a1 + 144);
                  v28 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v5, 0);
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(float))unk_2D83AB4)(v28);
                  GrahamVR_GrahamVRGoreFX__Fling(v22, 2, 0, v23, v24, v25, v26, v27);
                  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
                  v30 = 0.16;
                }
LABEL_24:
                v31 = v29 + v30;
LABEL_25:
                *(float *)(a1 + 168) = v31;
                return;
              }
            }
            goto LABEL_36;
          }
LABEL_23:
          ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          v30 = 0.05;
          goto LABEL_24;
        }
      }
    }
LABEL_36:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_37;
  }
}


// ===== GrahamVR.GrahamVRGoreSpine :: internal void Hit(Collision c)
// RVA 0x304B3F8-0x304B97C
void __fastcall GrahamVR_GrahamVRGoreSpine__Hit(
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17)
{
  float v19; // s8
  float v20; // s1
  float v21; // s9
  float v22; // s2
  float v23; // s10
  float v24; // s8
  int v25; // w0
  bool v26; // zf
  float v27; // s0
  float v28; // s1
  float v29; // s10
  __int64 v30; // x21
  __int64 v31; // x0
  int v32; // w8
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x19
  float v40; // s13
  float v41; // s12
  double v42; // d8
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  double v48; // d0
  double v49; // d0
  double v50; // d1
  double v51; // d1
  unsigned int v52; // w20
  __int64 v53; // x19
  __int64 v54; // x20
  float v55; // s8
  float v56; // s1
  float v57; // s9
  float v58; // s2
  float v59; // s11
  __int64 v60; // x19
  float v61; // s8
  float v62; // s1
  float v63; // s9
  float v64; // s2
  float v65; // s11
  __int64 v66; // x0

  if ( (unk_6E34EEB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EEB = 1;
  }
  a16 = 0u;
  a17 = 0u;
  a15 = 0u;
  if ( a2 == 0 )
    goto LABEL_60;
  v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
  v21 = v20;
  v23 = v22;
  if ( byte_6E343E2[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343E2[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v24 = sqrtf((float)(v23 * v23) + (float)((float)(v19 * v19) + (float)(v21 * v21)));
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_contactCount)(a2, 0);
  v26 = v24 < 1.1 || v25 == 0;
  if ( v26 || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 172) )
    return;
  *(float *)(a1 + 172) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 0.08;
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))UnityEngine_Collision__GetContact)(
    &a12,
    a2,
    0,
    0);
  v27 = (float)(v24 + -1.1) / 5.9;
  v28 = 1.0;
  if ( v27 <= 1.0 )
    v28 = (float)(v24 + -1.1) / 5.9;
  if ( v27 >= 0.0 )
    v29 = v28;
  else
    v29 = 0.0;
  a15 = a12;
  a16 = a13;
  a17 = a14;
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_rigidbody)(a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v30, 0, 0) & 1) != 0 )
    goto LABEL_23;
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_rigidbody)(a2, 0);
  if ( v31 == 0 )
    goto LABEL_60;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v31, 0) & 1) != 0 )
  {
LABEL_23:
    v32 = *(_DWORD *)(a1 + 184);
    if ( v32 <= 39 )
    {
      *(_DWORD *)(a1 + 184) = v32 + 1;
      ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_point)(&a15, 0);
      ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_normal)(&a15, 0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreFX__Decal(0, 0, v33, v34, v35, v36, v37, v38);
    }
  }
  v39 = *(_QWORD *)(a1 + 144);
  ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_point)(&a15, 0);
  ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_normal)(&a15, 0);
  ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_normal)(&a15, 0);
  if ( v29 >= 0.0 )
    v40 = v29;
  else
    v40 = 0.0;
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v41 = (float)(v40 * 8.0) + 4.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v42 = v41;
  ((void (__fastcall *)(__int128 *, double))modf)(&a12, v41);
  if ( v41 >= 0.0 )
  {
    if ( v48 != 0.5 )
    {
      v49 = floor(v42 + 0.5);
      goto LABEL_44;
    }
    v50 = 1.0;
    v49 = *(double *)&a12;
  }
  else
  {
    if ( v48 != -0.5 )
    {
      v49 = ceil(v42 + -0.5);
      goto LABEL_44;
    }
    v49 = *(double *)&a12;
    v50 = -1.0;
  }
  v51 = v49 + v50;
  if ( ((__int64)v49 & 1) != 0 )
    v49 = v51;
LABEL_44:
  if ( v49 == INFINITY )
    v52 = 0x80000000;
  else
    v52 = (int)v49;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreFX__Fling(v39, v52, 0, v43, v44, v45, v46, v47);
  v53 = **(_QWORD **)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v53, 0, 0) & 1) == 0 )
  {
    if ( v53 != 0 )
    {
      v54 = *(_QWORD *)(v53 + 208);
      v55 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_ContactPoint__get_point)(&a15, 0);
      v57 = v56;
      v59 = v58;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreFX__Sound(v54, v55, v57, v59, (float)(v40 * 0.7) + 0.3, 0.08, 14.0);
      if ( v29 > 0.5 )
      {
        v60 = *(_QWORD *)(v53 + 184);
        v61 = ((float (__fastcall *)(__int128 *, _QWORD, float))UnityEngine_ContactPoint__get_point)(&a15, 0, v29);
        v63 = v62;
        v65 = v64;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreFX__Sound(v60, v61, v63, v65, (float)(v40 * 0.5) + 0.5, 0.08, 14.0);
      }
      return;
    }
LABEL_60:
    v66 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreSpine__OnDestroy(v66);
  }
}


// ===== GrahamVR.GrahamVRGoreSpine :: private void OnDestroy()
// RVA 0x304B97C-0x304BA24
__int64 __fastcall GrahamVR_GrahamVRGoreSpine__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34EEC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EEC = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 64);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreSpine___ctor(v5);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreSpine :: public void .ctor()
// RVA 0x304BA24-0x304BB5C
void __fastcall GrahamVR_GrahamVRGoreSpine___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E34EED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ValueTuple_Collider__Collider___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Rigidbody__TypeInfo);
    unk_6E34EED = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Rigidbody__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
  *(_QWORD *)(a1 + 112) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Collider___ctor__);
  *(_QWORD *)(a1 + 120) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ValueTuple_Collider__Collider___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__object_____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_ValueTuple_Collider__Collider____ctor__);
  *(_QWORD *)(a1 + 128) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v4);
  *(_DWORD *)(a1 + 180) = 2139095039;
  JUMPOUT(0x62F49EC);
}


