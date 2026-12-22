// ===== GrahamVR.GrahamVRGoreIntestine :: public static GrahamVRGoreIntestine Create(Rigidbody a, Vector3 aPoint, Rigidbody b, Vector3 bPoint, int segments, float radius, Transform container)
// RVA 0x2F18470-0x2F1947C
__int64 __fastcall GrahamVR_GrahamVRGoreIntestine__Create(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        long double a5,
        long double a6,
        float a7,
        long double a8,
        long double a9,
        float a10,
        float a11,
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
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        unsigned __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61)
{
  __int64 v67; // x0
  int v68; // w8
  __int64 v69; // x20
  __int64 v70; // x0
  __int64 v71; // x22
  float *v72; // x8
  float v73; // s11
  float v74; // s12
  float v75; // s13
  __int64 v76; // x24
  float v77; // s0
  __int64 v78; // x0
  __int64 v79; // x23
  __int64 v80; // x23
  __int64 v81; // x1
  __int64 v82; // x0
  _DWORD **v83; // x25
  float32x2_t v84; // d4
  float32x2_t v85; // d6
  float v86; // s0
  float32x2_t v87; // d2
  float v88; // s3
  int32x2_t v89; // d0
  float32x2_t v90; // d1
  float v91; // s4
  float32x2_t v92; // d5
  __int64 v93; // x8
  float32x2_t v94; // d2
  __int64 v95; // x8
  int32x2_t v96; // d0
  float32x2_t v97; // d1
  float32x2_t v98; // d8
  float v99; // s9
  __int64 v100; // x27
  long double v101; // q1
  int v102; // w8
  float v103; // s10
  float v104; // s8
  float v105; // s0
  float v106; // s15
  __int64 v107; // x22
  float v108; // s12
  long double v109; // q0
  float32x2_t v110; // d9
  long double v111; // q1
  float v112; // s11
  float32x2_t v113; // d8
  __int64 v114; // x8
  __int64 v115; // x0
  __int64 v116; // x23
  __int64 v117; // x29
  __int64 v118; // x23
  double v119; // d0
  __int64 v120; // x23
  __int64 v121; // x8
  __int64 v122; // x9
  __int64 v123; // x10
  __int64 v124; // x0
  __int64 v125; // x23
  _DWORD *v126; // x29
  __int64 v127; // x22
  _DWORD *v128; // x0
  int v129; // w9
  unsigned int v130; // w8
  _DWORD *v131; // x9
  __int64 v132; // x29
  int v133; // w8
  unsigned int v134; // w23
  int v135; // w22
  int v136; // w26
  __int64 v137; // x28
  __int64 v138; // x29
  _DWORD *v139; // x8
  __int64 v140; // x23
  long double v141; // q0
  float v142; // s1
  float v143; // s4
  double v144; // d1
  float v145; // s2
  _DWORD *v146; // x8
  __int64 v147; // x23
  long double v148; // q0
  float v149; // s1
  float v150; // s4
  double v151; // d1
  float v152; // s2
  __int64 v153; // x19
  __int64 v154; // x24
  __int64 v155; // x23
  int v156; // w21
  __int64 v157; // x25
  __int64 v158; // x26
  __int64 v159; // x26
  __int64 v160; // x8
  __int64 v161; // x9
  __int64 v162; // x10
  __int64 v163; // x1
  __int64 v164; // x0
  __int64 v165; // x8
  __int64 v166; // x9
  __int64 v167; // x10
  __int64 v169; // x0
  __int64 v170; // x0
  __int64 v171; // x1
  float v172; // s0
  double v173; // d1
  float v174; // s2
  float v175; // s3
  float v176; // s4
  float v177; // [xsp+18h] [xbp+18h]
  int v178; // [xsp+1Ch] [xbp+1Ch]
  float v179; // [xsp+2Ch] [xbp+2Ch]
  __int64 v180; // [xsp+30h] [xbp+30h]
  __int64 v181; // [xsp+38h] [xbp+38h]
  __int64 v186; // [xsp+80h] [xbp+80h]
  float v187; // [xsp+8Ch] [xbp+8Ch]
  float v188; // [xsp+90h] [xbp+90h]
  int32x2_t v189; // [xsp+98h] [xbp+98h]
  int32x2_t v190; // [xsp+A0h] [xbp+A0h]
  float v191; // [xsp+B4h] [xbp+B4h]
  float32x2_t v192; // [xsp+B8h] [xbp+B8h]
  long double v193; // [xsp+C0h] [xbp+C0h]
  float v194; // [xsp+D0h] [xbp+D0h]
  float v195; // [xsp+F0h] [xbp+F0h]
  float32x2_t v196; // [xsp+100h] [xbp+100h]
  float v198; // [xsp+130h] [xbp+130h]
  unsigned __int64 v199; // [xsp+140h] [xbp+140h]
  float v200; // [xsp+140h] [xbp+140h]
  float v201; // [xsp+150h] [xbp+150h]
  float v202; // [xsp+150h] [xbp+150h]

  if ( (byte_6E346A5[29] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGoreIntestine___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SphereCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gut_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Intestines);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Poo_inside);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Intestine);
    byte_6E346A5[29] = 1;
  }
  v67 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  v68 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL);
  HIDWORD(a61) = 0;
  if ( v68 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v67 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v186 = **(_QWORD **)(v67 + 184);
  v69 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v70 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v69,
          StringLiteral_Intestines,
          0);
  if ( v69 == 0 )
    goto LABEL_134;
  v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v69, 0);
  if ( v70 == 0 )
    goto LABEL_134;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v70, a4, 0, 0);
  v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v69, 0);
  v71 = v70;
  if ( byte_6E343DF[0] == 0 )
  {
    v70 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v72 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v73 = *v72;
  v74 = v72[1];
  v75 = v72[2];
  if ( unk_6E343E4 == 0 )
  {
    v70 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  v180 = a1;
  if ( v71 == 0 )
    goto LABEL_134;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v71,
    0,
    v73,
    v74,
    v75,
    **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL));
  v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v69,
          M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGoreIntestine___);
  if ( v70 == 0 )
    goto LABEL_134;
  v76 = v70;
  *(float *)(v70 + 64) = a11;
  v77 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v78 = M_UnityEngine_Mesh_TypeInfo;
  *(float *)(v76 + 88) = v77;
  v79 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v78);
  v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v79, 0);
  if ( v79 == 0 )
    goto LABEL_134;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v79, StringLiteral_Intestine, 0);
  *(_QWORD *)(v76 + 56) = v79;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v76 + 56, v79);
  v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v69,
          M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
  if ( v70 == 0 )
    goto LABEL_134;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v70, *(_QWORD *)(v76 + 56), 0);
  v80 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v69,
          M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v70 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v186, 0, 0);
  v81 = 0;
  if ( (v70 & 1) != 0 )
  {
    if ( v186 == 0 )
      goto LABEL_134;
    v81 = *(_QWORD *)(v186 + 88);
  }
  if ( v80 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v80, v81, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v80, 0, 0);
    v82 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, (unsigned int)a3);
    *(_QWORD *)(v76 + 32) = v82;
    v83 = (_DWORD **)(v76 + 32);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v76 + 32, v82);
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v84.n64_u64[0] = __PAIR64__(LODWORD(a9), LODWORD(a8));
    v85.n64_u64[0] = __PAIR64__(LODWORD(a6), LODWORD(a5));
    v194 = sqrtf(
             (float)((float)(a7 - a10) * (float)(a7 - a10))
           + (float)((float)((float)(*(float *)&a5 - *(float *)&a8) * (float)(*(float *)&a5 - *(float *)&a8))
                   + (float)((float)(*(float *)&a6 - *(float *)&a9) * (float)(*(float *)&a6 - *(float *)&a9))));
    v86 = (float)(v194 * 1.6) / (float)a3;
    if ( v86 < 0.035 )
      v86 = 0.035;
    v187 = v86;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v84.n64_u64[0] = __PAIR64__(LODWORD(a9), LODWORD(a8));
      v85.n64_u64[0] = __PAIR64__(LODWORD(a6), LODWORD(a5));
      byte_6E3446D[0] = 1;
    }
    v87.n64_u64[0] = vsub_f32(v84, v85).n64_u64[0];
    v88 = a10 - a7;
    v195 = a10 - a7;
    v196.n64_u64[0] = v87.n64_u64[0];
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v88 = a10 - a7;
      v87.n64_u64[0] = v196.n64_u64[0];
    }
    v89.n64_u64[0] = vmul_f32(v87, v87).n64_u64[0];
    v89.n64_f32[0] = sqrtf((float)(v88 * v88) + vaddv_f32(v89));
    if ( v89.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v93 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v91 = *(float *)v93;
      v92.n64_u64[0] = *(unsigned __int64 *)(v93 + 4);
    }
    else
    {
      v90.n64_u32[0] = vdup_lane_s32(v87, 1).n64_u32[0];
      v91 = v87.n64_f32[0] / v89.n64_f32[0];
      v90.n64_f32[1] = v88;
      v92.n64_u64[0] = vdiv_f32(v90, vdup_lane_s32(v89, 0)).n64_u64[0];
    }
    v177 = a10;
    if ( byte_6E343E6[0] == 0 )
    {
      v199 = v92.n64_u64[0];
      v201 = v91;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v92.n64_u64[0] = v199;
      v91 = v201;
      byte_6E343E6[0] = 1;
    }
    v94.n64_u32[0] = vdup_lane_s32(v92, 1).n64_u32[0];
    v95 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v96.n64_u64[0] = *(unsigned __int64 *)(v95 + 28);
    v94.n64_f32[1] = v91;
    v97.n64_u32[0] = vdup_lane_s32(v96, 1).n64_u32[0];
    v97.n64_u32[1] = *(_DWORD *)(v95 + 24);
    v98.n64_u64[0] = vsub_f32(vmul_f32(v92, v97), vmul_f32(v94, v96)).n64_u64[0];
    v99 = (float)(v91 * v96.n64_f32[0]) - (float)(v97.n64_f32[1] * v92.n64_f32[0]);
    if ( (float)((float)(v99 * v99) + vaddv_f32(vmul_f32(v98, v98))) < 0.0001 )
    {
      if ( unk_6E343DE == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343DE = 1;
        v95 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      v98.n64_u64[0] = *(unsigned __int64 *)(v95 + 60);
      v99 = *(float *)(v95 + 68);
    }
    v181 = v76;
    v100 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
    v70 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
            v100,
            M_Method_System_Collections_Generic_List_Collider___ctor__);
    HIDWORD(a61) = 0;
    v179 = a11;
    v178 = a3 - 1;
    if ( a3 >= 1 )
    {
      v102 = 0;
      *(float *)&v101 = sqrtf((float)(v99 * v99) + vaddv_f32(vmul_f32(v98, v98)));
      v193 = v101;
      v192.n64_u64[0] = vdiv_f32(v98, vdup_lane_s32(*(int32x2_t *)&v101, 0)).n64_u64[0];
      v191 = v99 / *(float *)&v101;
      v188 = a11 * 0.9;
      v189.n64_u64[0] = vdup_n_s32(0x3D23D70Au).n64_u64[0];
      v190.n64_u64[0] = vdup_n_s32(0x3EB33333u).n64_u64[0];
      while ( 1 )
      {
        v103 = a7;
        v104 = (float)v102 / (float)(a3 - 1);
        v105 = 1.0;
        *(_QWORD *)&v101 = 0;
        if ( v104 <= 1.0 )
          v105 = (float)v102 / (float)(a3 - 1);
        if ( v104 < 0.0 )
          v105 = 0.0;
        v202 = v105;
        if ( byte_6E3446D[2] == 0 )
        {
          v70 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
        }
        v106 = v104 * 3.1416;
        v107 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v108 = *(float *)(v107 + 44);
        v109 = ((long double (__fastcall *)(__int64, float, long double))sinf)(v70, v104 * 3.1416, v101);
        v110.n64_u64[0] = *(unsigned __int64 *)(v107 + 36);
        v200 = *(float *)&v109;
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v111 = v193;
        v112 = v191;
        v113.n64_u64[0] = v192.n64_u64[0];
        if ( *(float *)&v193 <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *, float, long double))unk_2D83938)(
              &M_UnityEngine_Vector3_TypeInfo,
              0.00001,
              v193);
            byte_6E343DF[0] = 1;
          }
          v114 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v113.n64_u64[0] = *(unsigned __int64 *)v114;
          v112 = *(float *)(v114 + 8);
        }
        LODWORD(v198) = COERCE_UNSIGNED_INT128(((long double (__fastcall *)(float, long double))sinf)(v106 * 3.0, v111));
        v115 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a61 + 4, 0);
        v116 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Gut_, v115, 0);
        v117 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        v70 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v117, v116, 0);
        if ( v117 == 0 )
          goto LABEL_134;
        v118 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v117, 0);
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v69, 0);
        if ( v118 == 0 )
          goto LABEL_134;
        a7 = v103;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v118, v70, 0, 0);
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v117, 0);
        if ( v70 == 0 )
          goto LABEL_134;
        v119 = vadd_f32(
                 vadd_f32(
                   vadd_f32((float32x2_t)__PAIR64__(LODWORD(a6), LODWORD(a5)), vmul_n_f32(v196, v202)),
                   vmul_f32(vmul_n_f32(vmul_n_f32(v110, v200), v194), v190)),
                 vmul_f32(vmul_n_f32(v113, v198), v189)).n64_f64[0];
        ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
          v70,
          0,
          v119,
          *((float *)&v119 + 1),
          (float)((float)(v103 + (float)(v195 * v202)) + (float)((float)(v194 * (float)(v200 * v108)) * 0.35))
        + (float)((float)(v198 * v112) * 0.04));
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v117,
                M_Method_UnityEngine_GameObject_AddComponent_SphereCollider___);
        if ( v70 == 0 )
          goto LABEL_134;
        v120 = v70;
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_SphereCollider__set_radius)(v70, 0, v188);
        if ( v100 == 0 )
          goto LABEL_134;
        v121 = *(_QWORD *)(v100 + 16);
        v122 = M_Method_System_Collections_Generic_List_Collider__Add__;
        ++*(_DWORD *)(v100 + 28);
        if ( v121 == 0 )
          goto LABEL_134;
        v123 = *(int *)(v100 + 24);
        if ( (unsigned int)v123 >= *(_DWORD *)(v121 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v100,
            v120,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL));
        }
        else
        {
          v124 = v121 + 8 * v123;
          *(_DWORD *)(v100 + 24) = v123 + 1;
          *(_QWORD *)(v124 + 32) = v120;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v124 + 32, v120);
        }
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v117,
                M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
        if ( v70 == 0 )
          goto LABEL_134;
        v125 = v70;
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(v70, 0, 0.04);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_linearDamping)(v125, 0, 0.6);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(v125, 0, 2.0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v125, 1, 0);
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v117,
                M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
        if ( v70 == 0 )
          goto LABEL_134;
        v126 = *v83;
        *(_BYTE *)(v70 + 32) = 1;
        *(_BYTE *)(v70 + 34) = 1;
        if ( v126 == nullptr )
          goto LABEL_134;
        v127 = SHIDWORD(a61);
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v126 + 64LL));
        if ( v70 == 0 )
          goto LABEL_136;
        if ( (unsigned int)v127 >= v126[6] )
          goto LABEL_135;
        v128 = &v126[2 * v127];
        *((_QWORD *)v128 + 4) = v125;
        v70 = ((__int64 (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v128 + 8, v125);
        v129 = HIDWORD(a61);
        v130 = HIDWORD(a61) - 1;
        if ( SHIDWORD(a61) >= 1 )
        {
          v131 = *v83;
          if ( *v83 == nullptr )
            goto LABEL_134;
          if ( v130 >= v131[6] )
            goto LABEL_135;
          v132 = *(_QWORD *)&v131[2 * v130 + 8];
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v70 = GrahamVR_GrahamVRGoreIntestine__Link(
                  v125,
                  v132,
                  v187,
                  0.0,
                  **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
          v129 = HIDWORD(a61);
        }
        v102 = v129 + 1;
        HIDWORD(a61) = v129 + 1;
        if ( v129 + 1 >= a3 )
          goto LABEL_81;
      }
    }
    if ( v100 != 0 )
    {
LABEL_81:
      v133 = *(_DWORD *)(v100 + 24);
      if ( v133 >= 1 )
      {
        v134 = 0;
        do
        {
          v135 = v134 + 1;
          if ( (int)(v134 + 1) < v133 )
          {
            v136 = v134 + 1;
            do
            {
              v137 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                       v100,
                       v134,
                       M_Method_System_Collections_Generic_List_Collider__get_Item__);
              v138 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                       v100,
                       (unsigned int)v136,
                       M_Method_System_Collections_Generic_List_Collider__get_Item__);
              if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision_0)(v137, v138, 0);
              v133 = *(_DWORD *)(v100 + 24);
              ++v136;
            }
            while ( v136 < v133 );
          }
          ++v134;
        }
        while ( v135 < v133 );
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v70 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v180, 0, 0);
      if ( (v70 & 1) != 0 )
      {
        v139 = *v83;
        if ( *v83 == nullptr )
          goto LABEL_134;
        if ( v139[6] == 0 )
          goto LABEL_135;
        if ( v180 == 0 )
          goto LABEL_134;
        v140 = *((_QWORD *)v139 + 4);
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v180, 0);
        if ( v70 == 0 )
          goto LABEL_134;
        v141 = ((long double (__fastcall *)(__int64, _QWORD, long double, long double, float))UnityEngine_Transform__InverseTransformPoint)(
                 v70,
                 0,
                 a5,
                 a6,
                 a7);
        v143 = v142;
        LODWORD(v144) = 1130102784;
        GrahamVR_GrahamVRGoreIntestine__Link(v140, v180, 0.004, v144, *(float *)&v141, v143, v145);
        GrahamVR_GrahamVRGoreIntestine__IgnoreAll(v100, v180);
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v70 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
      if ( (v70 & 1) != 0 )
      {
        v146 = *v83;
        if ( *v83 == nullptr )
          goto LABEL_134;
        if ( (unsigned int)v178 >= v146[6] )
          goto LABEL_135;
        if ( a2 == 0 )
          goto LABEL_134;
        v147 = *(_QWORD *)&v146[2 * v178 + 8];
        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
        if ( v70 == 0 )
          goto LABEL_134;
        v148 = ((long double (__fastcall *)(__int64, _QWORD, long double, long double, float))UnityEngine_Transform__InverseTransformPoint)(
                 v70,
                 0,
                 a8,
                 a9,
                 v177);
        v150 = v149;
        LODWORD(v151) = 1130102784;
        GrahamVR_GrahamVRGoreIntestine__Link(v147, a2, 0.004, v151, *(float *)&v148, v150, v152);
        GrahamVR_GrahamVRGoreIntestine__IgnoreAll(v100, a2);
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v153 = v76;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v186, 0, 0) & 1) == 0 )
        return v153;
      v154 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
        v154,
        M_Method_System_Collections_Generic_List_Transform___ctor__);
      v155 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
      v70 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
              v155,
              M_Method_System_Collections_Generic_List_int___ctor__);
      if ( a3 - 2 >= 3 )
      {
        v156 = 2;
        while ( 1 )
        {
          v157 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
          v70 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                  v157,
                  StringLiteral_Poo_inside,
                  0);
          if ( v157 == 0 )
            goto LABEL_134;
          v158 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v157, 0);
          v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v69, 0);
          if ( v158 == 0 )
            goto LABEL_134;
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v158, v70, 0, 0);
          v159 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                   v157,
                   M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
          v70 = GrahamVR_GrahamVRGoreMeshes__PooLog((unsigned int)(v156 % 3));
          if ( v159 == 0 )
            goto LABEL_134;
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v159, v70, 0);
          v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v157,
                  M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
          if ( v186 == 0 )
            goto LABEL_134;
          if ( v70 == 0 )
            goto LABEL_134;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
            v70,
            *(_QWORD *)(v186 + 72),
            0);
          v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v157, 0);
          if ( v70 == 0 )
            goto LABEL_134;
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
            v70,
            0,
            v179 * 3.2,
            v187 * 1.6,
            v179 * 3.2);
          v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v157, 0);
          if ( v154 == 0 )
            goto LABEL_134;
          v160 = *(_QWORD *)(v154 + 16);
          v161 = M_Method_System_Collections_Generic_List_Transform__Add__;
          ++*(_DWORD *)(v154 + 28);
          if ( v160 == 0 )
            goto LABEL_134;
          v162 = *(int *)(v154 + 24);
          v163 = v70;
          if ( (unsigned int)v162 >= *(_DWORD *)(v160 + 24) )
          {
            v70 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                    v154,
                    v70,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v161 + 32) + 192LL) + 112LL));
          }
          else
          {
            v164 = v160 + 8 * v162;
            *(_DWORD *)(v154 + 24) = v162 + 1;
            *(_QWORD *)(v164 + 32) = v163;
            v70 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v164 + 32);
          }
          if ( v155 == 0 )
            goto LABEL_134;
          v165 = *(_QWORD *)(v155 + 16);
          v166 = M_Method_System_Collections_Generic_List_int__Add__;
          ++*(_DWORD *)(v155 + 28);
          if ( v165 == 0 )
            goto LABEL_134;
          v167 = *(int *)(v155 + 24);
          if ( (unsigned int)v167 >= *(_DWORD *)(v165 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
              v155,
              (unsigned int)v156,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v166 + 32) + 192LL) + 112LL));
          }
          else
          {
            *(_DWORD *)(v155 + 24) = v167 + 1;
            *(_DWORD *)(v165 + 4 * v167 + 32) = v156;
          }
          v156 += 3;
          if ( v156 >= a3 - 2 )
            goto LABEL_131;
        }
      }
      if ( v154 != 0 )
      {
LABEL_131:
        v153 = v181;
        *(_QWORD *)(v181 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                                   v154,
                                   M_Method_System_Collections_Generic_List_Transform__ToArray__);
        v70 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v181 + 72);
        if ( v155 != 0 )
        {
          *(_QWORD *)(v181 + 80) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int___ToArray)(
                                     v155,
                                     M_Method_System_Collections_Generic_List_int__ToArray__);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v181 + 80);
          return v153;
        }
      }
    }
  }
LABEL_134:
  v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v70);
LABEL_135:
  v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v70);
LABEL_136:
  v169 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v70);
  v170 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v169, 0);
  return GrahamVR_GrahamVRGoreIntestine__Link(v170, v171, v172, v173, v174, v175, v176);
}


// ===== GrahamVR.GrahamVRGoreIntestine :: private static ConfigurableJoint Link(Rigidbody rb, Rigidbody to, float length, float breakForce, Vector3 anchorOnTo)
// RVA 0x2F1947C-0x2F19694
__int64 __fastcall GrahamVR_GrahamVRGoreIntestine__Link(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        double a8,
        double a9,
        double a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        float a18)
{
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  long double v25; // q0
  __int64 v27; // x0
  __int64 v28; // x1

  if ( (byte_6E346A5[31] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___);
    byte_6E346A5[31] = 1;
  }
  a18 = 0.0;
  a17 = 0;
  if ( a1 != 0
    && (v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0)) != 0
    && (v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v22,
                M_Method_UnityEngine_GameObject_AddComponent_ConfigurableJoint___)) != 0 )
  {
    v24 = v23;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Joint__set_connectedBody)(v23, a2, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_autoConfigureConnectedAnchor)(v24, 0, 0);
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Joint__set_anchor)(
      v24,
      0,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Joint__set_connectedAnchor)(
      v24,
      0,
      a5,
      a6,
      a7);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_zMotion)(v24, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_yMotion)(v24, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_xMotion)(v24, 1, 0);
    LODWORD(v25) = 990057071;
    a18 = 0.0;
    a17 = 0;
    if ( a3 >= 0.002 )
      *(float *)&v25 = a3;
    ((void (__fastcall *)(__int64 *, _QWORD, long double))UnityEngine_SoftJointLimit__set_limit)(&a17, 0, v25);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_ConfigurableJoint__set_linearLimit)(
      v24,
      0,
      *(float *)&a17,
      *((float *)&a17 + 1),
      a18);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularZMotion)(v24, 2, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularYMotion)(v24, 2, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_angularXMotion)(v24, 2, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ConfigurableJoint__set_projectionMode)(v24, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_ConfigurableJoint__set_projectionDistance)(v24, 0, 0.05);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_enableCollision)(v24, 0, 0);
    if ( a4 > 0.0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Joint__set_breakForce)(v24, 0, a4);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Joint__set_breakTorque)(v24, 0, a4);
    }
    return v24;
  }
  else
  {
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreIntestine__IgnoreAll(v27, v28);
  }
}


// ===== GrahamVR.GrahamVRGoreIntestine :: private static void IgnoreAll(List<Collider> cols, Rigidbody body)
// RVA 0x2F19694-0x2F19880
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreIntestine__IgnoreAll(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 result; // x0
  __int64 v17; // x8
  __int64 v18; // x20
  unsigned __int64 v19; // x23
  __int64 v20; // x21
  __int128 v21; // q0
  __int64 v22; // x22
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (byte_6E346A5[30] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    byte_6E346A5[30] = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( a2 == 0
    || (result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                   a2,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___)) == 0 )
  {
LABEL_16:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a10);
    v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
    v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
    return GrahamVR_GrahamVRGoreMeshes__PooLog(v25);
  }
  v17 = *(_QWORD *)(result + 24);
  v18 = result;
  if ( (int)v17 >= 1 )
  {
    v19 = 0;
    while ( v19 < (unsigned int)v17 )
    {
      if ( a1 == 0 )
        goto LABEL_16;
      v20 = *(_QWORD *)(v18 + 8 * v19 + 32);
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        a1,
        M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
      v21 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
      a13 = v21;
      a14 = a12;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
             & 1) != 0 )
      {
        v22 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision_0)(v20, v22, 0);
      }
      result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
      LODWORD(v17) = *(_DWORD *)(v18 + 24);
      if ( (__int64)++v19 >= (int)v17 )
        return result;
    }
    goto LABEL_17;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreIntestine :: private void FixedUpdate()
// RVA 0x2F19DCC-0x2F1A22C
void __fastcall GrahamVR_GrahamVRGoreIntestine__FixedUpdate(__int64 a1)
{
  float v2; // s10
  unsigned __int64 v3; // x25
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x21
  __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x22
  unsigned int v10; // w29
  char v11; // w20
  __int64 v12; // x8
  __int64 v13; // x23
  __int64 v14; // x24
  __int64 v15; // x24
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x22
  char v21; // w0
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x8
  float v25; // s10
  float v26; // s1
  float v27; // s11
  float v28; // s2
  float v29; // s12
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 v38; // x0

  if ( (byte_6E346A5[32] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_ConfigurableJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[32] = 1;
  }
  v2 = 0.5;
  v3 = 0;
  while ( 1 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v3 != 0 )
    {
      if ( v4 == 0 )
        goto LABEL_57;
      if ( *(_DWORD *)(v4 + 24) == 0 )
        goto LABEL_58;
      v5 = *(_DWORD *)(v4 + 24) - 1;
    }
    else
    {
      if ( v4 == 0 )
        goto LABEL_57;
      if ( *(_DWORD *)(v4 + 24) == 0 )
        goto LABEL_58;
      v5 = 0;
    }
    v6 = *(_QWORD *)(v4 + 8 * v5 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
      goto LABEL_55;
    if ( v6 == 0 )
      goto LABEL_57;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
           v6,
           M_Method_UnityEngine_Component_GetComponents_ConfigurableJoint___);
    if ( v7 == 0 )
      goto LABEL_57;
    v8 = *(_DWORD *)(v7 + 24);
    v9 = v7;
    if ( v8 >= 1 )
      break;
    v11 = 0;
LABEL_27:
    v17 = *(_QWORD *)(a1 + 96);
    if ( (v11 & 1) != 0 )
    {
      if ( v17 == 0 )
        goto LABEL_57;
      if ( v3 >= *(unsigned int *)(v17 + 24) )
        goto LABEL_58;
      *(_BYTE *)(v17 + v3 + 32) = 0;
    }
    else
    {
      if ( v17 == 0 )
        goto LABEL_57;
      if ( v3 >= *(unsigned int *)(v17 + 24) )
        goto LABEL_58;
      if ( *(_BYTE *)(v17 + v3 + 32) == 0
        && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 88)) > v2 )
      {
        v18 = *(_QWORD *)(a1 + 96);
        if ( v18 == 0 )
          goto LABEL_57;
        if ( v3 >= *(unsigned int *)(v18 + 24) )
          goto LABEL_58;
        v19 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        *(_BYTE *)(v18 + v3 + 32) = 1;
        if ( *(_DWORD *)(v19 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v19 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        v20 = **(_QWORD **)(v19 + 184);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
        v22 = 0;
        if ( (v21 & 1) != 0 )
        {
          v23 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v23 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          }
          v24 = **(_QWORD **)(v23 + 184);
          if ( v24 == 0 )
          {
LABEL_57:
            ((void (*)(void))unk_2D83BE0)();
            goto LABEL_58;
          }
          v22 = *(_QWORD *)(v24 + 192);
        }
        v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v6, 0);
        v27 = v26;
        v29 = v28;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreFX__Sound(v22, v25, v27, v29, 0.9, 0.08, 14.0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v6, 0);
        if ( byte_6E3446D[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
        }
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v30 == 0 )
          goto LABEL_57;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v30, 0);
        GrahamVR_GrahamVRGoreFX__Poo();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v6, 0);
        if ( byte_6E3446D[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
        }
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v31 == 0 )
          goto LABEL_57;
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v31, 0);
        GrahamVR_GrahamVRGoreFX__Burst(10, v32, 0, v33, v34, v35, v36, v37);
        v2 = 0.5;
      }
    }
LABEL_55:
    if ( ++v3 == 2 )
      return;
  }
  v10 = 0;
  v11 = 0;
  while ( v10 < v8 )
  {
    v12 = v9 + 8LL * (int)v10;
    v13 = *(_QWORD *)(v12 + 32);
    if ( v13 == 0 )
      goto LABEL_57;
    v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Joint__get_connectedBody)(*(_QWORD *)(v12 + 32), 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 32);
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v13, 0);
      v11 |= (int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                    v15,
                    v16,
                    M_Method_System_Array_IndexOf_Rigidbody___) < 0;
    }
    v8 = *(_DWORD *)(v9 + 24);
    if ( (int)++v10 >= v8 )
      goto LABEL_27;
  }
LABEL_58:
  v38 = ((__int64 (*)(void))unk_2D83BE8)();
  GrahamVR_GrahamVRGoreIntestine__OnDestroy(v38);
}


// ===== GrahamVR.GrahamVRGoreIntestine :: private void OnDestroy()
// RVA 0x2F1A22C-0x2F1A2BC
__int64 __fastcall GrahamVR_GrahamVRGoreIntestine__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (byte_6E346A5[33] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[33] = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F80BC);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreIntestine :: private void LateUpdate()
// RVA 0x2F1A2BC-0x2F1AC08
void __fastcall GrahamVR_GrahamVRGoreIntestine__LateUpdate(__int64 a1)
{
  __int64 *v1; // x26
  __int64 v3; // x8
  __int64 v4; // x9
  int v5; // w10
  __int64 v6; // x8
  int v7; // w10
  unsigned __int64 v8; // x21
  int v9; // w22
  unsigned __int64 v10; // x9
  __int64 v11; // x20
  char v12; // w0
  int v19; // w24
  unsigned int v21; // w9
  int v22; // w10
  unsigned int v23; // w10
  __int64 v24; // x0
  unsigned int v25; // s0
  unsigned int v26; // s1
  float v27; // s2
  __int64 v28; // x8
  __int64 v29; // x0
  float v30; // s8
  unsigned int v31; // s0
  unsigned int v32; // s1
  float v33; // s2
  __int64 v34; // x8
  __int64 v35; // x0
  float v36; // s9
  unsigned int v37; // s0
  unsigned int v38; // s1
  float v39; // s2
  __int64 v40; // x8
  unsigned int v41; // w10
  int v42; // w9
  __int64 v43; // x0
  float v44; // s10
  float32x2_t v45; // d0
  float32x2_t v46; // d21
  float32x2_t v47; // d20
  unsigned __int32 v48; // s1
  int v49; // w23
  float v50; // s4
  float v51; // s2
  float v52; // s13
  float v53; // s6
  float32x2_t v54; // d11
  float32x2_t v55; // d9
  float v56; // s8
  __int64 v57; // x0
  __int64 v58; // x9
  unsigned int v59; // w10
  float v60; // s3
  float v61; // s0
  float32x2_t v62; // d1
  float v63; // s2
  float v64; // s3
  float v65; // s2
  float32x2_t v66; // d0
  float v67; // s2
  float32x2_t *v68; // x8
  __int64 v69; // x28
  float v70; // s0
  __int64 v71; // x8
  float v72; // s10
  unsigned __int64 v73; // x25
  int v74; // w22
  int v75; // w8
  __int64 v76; // x0
  __int64 v77; // x8
  float v78; // s0
  float v79; // s0
  __int64 v80; // x10
  __int64 v81; // x8
  __int64 v82; // x0
  __int64 v83; // x20
  int v84; // s0
  int v85; // s1
  int v86; // s2
  __int64 v87; // x8
  __int64 v88; // x9
  unsigned int v89; // w10
  _DWORD *v90; // x8
  __int64 v91; // x20
  __int64 v92; // x8
  float v93; // s0
  __int64 v94; // x9
  __int64 v95; // x10
  float v96; // s0
  __int64 v97; // x21
  __int64 v98; // x22
  __int64 v99; // x8
  unsigned __int64 v100; // x24
  unsigned __int64 v101; // x10
  __int64 v102; // x9
  __int64 v103; // x23
  __int64 v104; // x21
  __int64 v105; // x8
  __int64 v106; // x21
  __int64 v107; // x8
  unsigned int v108; // w10
  unsigned int v109; // w9
  __int64 v110; // x0
  float v111; // s0
  float v112; // s1
  float v113; // s2
  __int64 v114; // x8
  unsigned int v115; // w9
  __int64 v116; // x0
  float v117; // s8
  float v118; // s9
  float v119; // s10
  float v120; // s0
  float v121; // s1
  float v122; // s2
  __int64 v123; // x8
  __int64 v124; // x9
  __int64 v125; // x0
  float v126; // s14
  float v127; // s15
  float v128; // s11
  __int64 v129; // x21
  long double v130; // q0
  long double v131; // q1
  long double v132; // q2
  long double v133; // q3
  long double v134; // q4
  long double v135; // q5
  float v136; // s12
  float v137; // s13
  _DWORD *v138; // x8
  float v139; // s0
  float v140; // s1
  float v141; // s2
  float v142; // s3
  __int64 v143; // x0
  __int64 v144; // x1
  __int64 v145; // x2
  __int64 v146; // x3
  __int64 v147; // x4
  float32x2_t v148; // [xsp+10h] [xbp+10h]
  float32x2_t v149; // [xsp+18h] [xbp+18h]
  float32x2_t v150; // [xsp+20h] [xbp+20h]
  unsigned int v151; // [xsp+30h] [xbp+30h]
  unsigned int v152; // [xsp+50h] [xbp+50h]
  float32x2_t v153; // [xsp+50h] [xbp+50h]
  unsigned int v154; // [xsp+60h] [xbp+60h]
  float32x2_t v155; // [xsp+60h] [xbp+60h]
  unsigned int v156; // [xsp+70h] [xbp+70h]
  float v157; // [xsp+70h] [xbp+70h]
  unsigned int v158; // [xsp+80h] [xbp+80h]
  float v159; // [xsp+80h] [xbp+80h]
  unsigned int v160; // [xsp+90h] [xbp+90h]
  float v161; // [xsp+90h] [xbp+90h]

  if ( (byte_6E346A5[34] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[34] = 1;
  }
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 == 0 )
    goto LABEL_109;
  v4 = *(_QWORD *)(a1 + 48);
  v5 = *(_DWORD *)(v3 + 28) + 1;
  *(_DWORD *)(v3 + 24) = 0;
  *(_DWORD *)(v3 + 28) = v5;
  if ( v4 == 0 )
    goto LABEL_109;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_DWORD *)(v4 + 28) + 1;
  *(_DWORD *)(v4 + 24) = 0;
  *(_DWORD *)(v4 + 28) = v7;
  if ( v6 == 0 )
    goto LABEL_109;
  v8 = 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = *(unsigned int *)(v6 + 24);
    if ( (__int64)v8 >= (int)v10 )
      break;
    if ( v8 >= v10 )
      goto LABEL_116;
    v11 = *(_QWORD *)(v6 + 8 * v8 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
    v6 = *(_QWORD *)(a1 + 32);
    ++v8;
    v9 += v12 & 1;
    if ( v6 == 0 )
      goto LABEL_109;
  }
  if ( v9 < 2 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    v81 = M_UnityEngine_Object_TypeInfo;
    goto LABEL_112;
  }
  __asm
  {
    FMOV            V1.2S, #-5.0
    FMOV            V0.2S, #4.0
  }
  v19 = 0;
  v1 = (_QWORD *)&unk_6E34000;
  v149.n64_u64[0] = _D0;
  v150.n64_u64[0] = _D1;
  __asm { FMOV            V0.2S, #3.0 }
  v148.n64_u64[0] = _D0;
  while ( 1 )
  {
    v21 = *(_DWORD *)(v6 + 24);
    if ( v19 >= (int)(v21 - 1) )
    {
      if ( v21 == 0 )
        goto LABEL_116;
      v82 = *(_QWORD *)(v6 + 8LL * (int)(v21 - 1) + 32);
      v1 = &M_UnityEngine_Object_TypeInfo;
      if ( v82 != 0 )
      {
        v83 = *(_QWORD *)(a1 + 40);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v82, 0);
        if ( v83 != 0 )
        {
          v87 = *(_QWORD *)(v83 + 16);
          v88 = M_Method_System_Collections_Generic_List_Vector3__Add__;
          ++*(_DWORD *)(v83 + 28);
          if ( v87 != 0 )
          {
            v89 = *(_DWORD *)(v83 + 24);
            if ( v89 >= *(_DWORD *)(v87 + 24) )
            {
              ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3___AddWithResize)(
                v83,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v88 + 32) + 192LL) + 112LL));
            }
            else
            {
              v90 = (_DWORD *)(v87 + 12LL * (int)v89);
              *(_DWORD *)(v83 + 24) = v89 + 1;
              v90[8] = v84;
              v90[9] = v85;
              v90[10] = v86;
            }
            v91 = *(_QWORD *)(a1 + 48);
            if ( v91 != 0 )
            {
              v92 = *(_QWORD *)(v91 + 16);
              v93 = *(float *)(a1 + 64);
              v94 = M_Method_System_Collections_Generic_List_float__Add__;
              ++*(_DWORD *)(v91 + 28);
              if ( v92 != 0 )
              {
                v95 = *(int *)(v91 + 24);
                v96 = v93 * 0.8;
                if ( (unsigned int)v95 >= *(_DWORD *)(v92 + 24) )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float))System_Collections_Generic_List_float___AddWithResize)(
                    v91,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v94 + 32) + 192LL) + 112LL),
                    v96);
                  v91 = *(_QWORD *)(a1 + 48);
                }
                else
                {
                  *(_DWORD *)(v91 + 24) = v95 + 1;
                  *(float *)(v92 + 4 * v95 + 32) = v96;
                }
                v97 = *(_QWORD *)(a1 + 56);
                v98 = *(_QWORD *)(a1 + 40);
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_GrahamVRGoreMeshes__Tube(v97, v98, v91, 8, 1);
                v99 = *(_QWORD *)(a1 + 72);
                if ( v99 != 0 )
                {
                  v100 = 0;
                  do
                  {
                    v101 = *(unsigned int *)(v99 + 24);
                    if ( (__int64)v100 >= (int)v101 )
                      goto LABEL_110;
                    v102 = *(_QWORD *)(a1 + 80);
                    if ( v102 == 0 )
                      break;
                    if ( v100 >= *(unsigned int *)(v102 + 24) || v100 >= v101 )
                      goto LABEL_116;
                    v103 = *(int *)(v102 + 4 * v100 + 32);
                    v104 = *(_QWORD *)(v99 + 8 * v100 + 32);
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v104, 0, 0)
                        & 1) == 0 )
                    {
                      v105 = *(_QWORD *)(a1 + 32);
                      if ( v105 == 0 )
                        break;
                      if ( (unsigned int)v103 >= *(_DWORD *)(v105 + 24) )
                        goto LABEL_116;
                      v106 = *(_QWORD *)(v105 + 8 * v103 + 32);
                      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                              v106,
                              0,
                              0)
                          & 1) == 0 )
                      {
                        v107 = *(_QWORD *)(a1 + 32);
                        if ( v107 == 0 )
                          break;
                        v108 = *(_DWORD *)(v107 + 24);
                        if ( (int)v103 + 1 < (int)(v108 - 1) )
                          v109 = v103 + 1;
                        else
                          v109 = v108 - 1;
                        if ( v109 >= v108 )
                          goto LABEL_116;
                        v110 = *(_QWORD *)(v107 + 8LL * (int)v109 + 32);
                        if ( v110 == 0 )
                          break;
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v110, 0);
                        v114 = *(_QWORD *)(a1 + 32);
                        if ( v114 == 0 )
                          break;
                        v115 = (v103 - 1) & ~(((int)v103 - 1) >> 31);
                        if ( v115 >= *(_DWORD *)(v114 + 24) )
                          goto LABEL_116;
                        v116 = *(_QWORD *)(v114 + 8LL * v115 + 32);
                        if ( v116 == 0 )
                          break;
                        v117 = v111;
                        v118 = v112;
                        v119 = v113;
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v116, 0);
                        v123 = *(_QWORD *)(a1 + 72);
                        if ( v123 == 0 )
                          break;
                        if ( v100 >= *(unsigned int *)(v123 + 24) )
                          goto LABEL_116;
                        v124 = *(_QWORD *)(a1 + 32);
                        if ( v124 == 0 )
                          break;
                        if ( (unsigned int)v103 >= *(_DWORD *)(v124 + 24) )
                          goto LABEL_116;
                        v125 = *(_QWORD *)(v124 + 8 * v103 + 32);
                        if ( v125 == 0 )
                          break;
                        v126 = v120;
                        v127 = v121;
                        v128 = v122;
                        v129 = *(_QWORD *)(v123 + 8 * v100 + 32);
                        *(float *)&v130 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(
                                            v125,
                                            0);
                        v136 = *(float *)&v131;
                        v137 = *(float *)&v132;
                        v161 = *(float *)&v130;
                        if ( byte_6E343E6[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E343E6[0] = 1;
                        }
                        *(float *)&v133 = v117 - v126;
                        *(float *)&v134 = v118 - v127;
                        *(float *)&v135 = v119 - v128;
                        v138 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                        if ( (float)((float)(*(float *)&v135 * *(float *)&v135)
                                   + (float)((float)(*(float *)&v133 * *(float *)&v133)
                                           + (float)(*(float *)&v134 * *(float *)&v134))) <= 0.000001 )
                        {
                          LODWORD(v135) = v138[8];
                          LODWORD(v134) = v138[7];
                          LODWORD(v133) = v138[6];
                        }
                        LODWORD(v130) = v138[6];
                        LODWORD(v131) = v138[7];
                        LODWORD(v132) = v138[8];
                        ((void (__fastcall *)(_QWORD, long double, long double, long double, long double, long double, long double))UnityEngine_Quaternion__FromToRotation)(
                          0,
                          v130,
                          v131,
                          v132,
                          v133,
                          v134,
                          v135);
                        if ( v129 == 0 )
                          break;
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                          v129,
                          0,
                          v161,
                          v136,
                          v137,
                          v139,
                          v140,
                          v141,
                          v142);
                      }
                    }
                    v99 = *(_QWORD *)(a1 + 72);
                    ++v100;
                  }
                  while ( v99 != 0 );
                }
              }
            }
          }
        }
      }
LABEL_109:
      ((void (*)(void))unk_2D83BE0)();
LABEL_110:
      if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 88)) <= 90.0 )
        return;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      v81 = *v1;
LABEL_112:
      if ( *(_DWORD *)(v81 + 228) == 0 )
        ((void (__fastcall *)(__int64))unk_2D83AB4)(v81);
      JUMPOUT(0x62F80BC);
    }
    if ( v19 <= 1 )
      v22 = 1;
    else
      v22 = v19;
    v23 = v22 - 1;
    if ( v23 >= v21 )
      goto LABEL_116;
    v24 = *(_QWORD *)(v6 + 8LL * v23 + 32);
    if ( v24 == 0 )
      goto LABEL_109;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v24, 0);
    v28 = *(_QWORD *)(a1 + 32);
    if ( v28 == 0 )
      goto LABEL_109;
    if ( (unsigned int)v19 >= *(_DWORD *)(v28 + 24) )
      goto LABEL_116;
    v158 = v26;
    v160 = v25;
    v29 = *(_QWORD *)(v28 + 8LL * (unsigned int)v19 + 32);
    if ( v29 == 0 )
      goto LABEL_109;
    v30 = v27;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v29, 0);
    v34 = *(_QWORD *)(a1 + 32);
    if ( v34 == 0 )
      goto LABEL_109;
    if ( (unsigned int)(v19 + 1) >= *(_DWORD *)(v34 + 24) )
      goto LABEL_116;
    v154 = v32;
    v156 = v31;
    v35 = *(_QWORD *)(v34 + 8LL * (unsigned int)(v19 + 1) + 32);
    if ( v35 == 0 )
      goto LABEL_109;
    v36 = v33;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v35, 0);
    v40 = *(_QWORD *)(a1 + 32);
    if ( v40 == 0 )
      goto LABEL_109;
    v41 = *(_DWORD *)(v40 + 24);
    v42 = v19 + 2;
    if ( v19 + 2 >= (int)(v41 - 1) )
      v42 = v41 - 1;
    if ( v42 >= v41 )
      goto LABEL_116;
    v151 = v38;
    v152 = v37;
    v43 = *(_QWORD *)(v40 + 8LL * v42 + 32);
    if ( v43 == 0 )
      goto LABEL_109;
    v44 = v39;
    v45.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v43, 0);
    v46.n64_u64[0] = __PAIR64__(v154, v156);
    v47.n64_u64[0] = __PAIR64__(v158, v160);
    v45.n64_u32[1] = v48;
    v49 = 0;
    v50 = (float)((float)(v36 * 3.0) - v30) - (float)(v44 * 3.0);
    v52 = (float)((float)((float)(v30 + v30) + (float)(v36 * -5.0)) + (float)(v44 * 4.0)) - v51;
    v159 = v36 + v36;
    v53 = v44 - v30;
    v54.n64_u64[0] = vsub_f32(
                       vadd_f32(
                         vadd_f32(vadd_f32(v47, v47), vmul_f32((float32x2_t)__PAIR64__(v154, v156), v150)),
                         vmul_f32((float32x2_t)__PAIR64__(v151, v152), v149)),
                       v45).n64_u64[0];
    v55.n64_u64[0] = vadd_f32(
                       vsub_f32(
                         vsub_f32(vmul_f32((float32x2_t)__PAIR64__(v154, v156), v148), v47),
                         vmul_f32((float32x2_t)__PAIR64__(v151, v152), v148)),
                       v45).n64_u64[0];
    v56 = v50 + v51;
    v157 = v53;
    v155.n64_u64[0] = vadd_f32(v46, v46).n64_u64[0];
    v153.n64_u64[0] = vsub_f32((float32x2_t)__PAIR64__(v151, v152), v47).n64_u64[0];
LABEL_33:
    v57 = *(_QWORD *)(a1 + 40);
    if ( v57 == 0 )
      goto LABEL_109;
    v58 = *(_QWORD *)(v57 + 16);
    ++*(_DWORD *)(v57 + 28);
    if ( v58 == 0 )
      goto LABEL_109;
    v59 = *(_DWORD *)(v57 + 24);
    v60 = (float)v49 / 3.0;
    v61 = v60 * v60;
    v62.n64_u64[0] = vmul_n_f32(v153, v60).n64_u64[0];
    v63 = v157 * v60;
    v64 = v60 * (float)(v60 * v60);
    v65 = (float)((float)(v159 + v63) + (float)(v52 * v61)) + (float)(v56 * v64);
    v66.n64_u64[0] = vmul_f32(
                       vadd_f32(vadd_f32(vadd_f32(v155, v62), vmul_n_f32(v54, v61)), vmul_n_f32(v55, v64)),
                       (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
    v67 = v65 * 0.5;
    if ( v59 >= *(_DWORD *)(v58 + 24) )
    {
      v57 = ((__int64 (__fastcall *)(double, float, float))System_Collections_Generic_List_Vector3___AddWithResize)(
              v66.n64_f64[0],
              v66.n64_f32[1],
              v67);
    }
    else
    {
      v68 = (float32x2_t *)(v58 + 12LL * (int)v59);
      *(_DWORD *)(v57 + 24) = v59 + 1;
      v68[4].n64_u64[0] = v66.n64_u64[0];
      v68[5].n64_f32[0] = v67;
    }
    v69 = *(_QWORD *)(a1 + 80);
    if ( v69 == 0 )
      goto LABEL_109;
    v70 = ((float (__fastcall *)(__int64, float))sinf)(v57, (float)(v49 + 3 * v19) * 1.3);
    v71 = *(_QWORD *)(v69 + 24);
    v72 = (float)(v70 * 0.18) + 1.0;
    if ( (int)v71 >= 1 )
      break;
LABEL_51:
    v76 = *(_QWORD *)(a1 + 48);
    if ( v76 == 0 )
      goto LABEL_109;
    v77 = *(_QWORD *)(v76 + 16);
    v78 = *(float *)(a1 + 64);
    ++*(_DWORD *)(v76 + 28);
    if ( v77 == 0 )
      goto LABEL_109;
    v79 = v72 * v78;
    v80 = *(int *)(v76 + 24);
    if ( (unsigned int)v80 >= *(_DWORD *)(v77 + 24) )
    {
      ((void (__fastcall *)(float))System_Collections_Generic_List_float___AddWithResize)(v79);
    }
    else
    {
      *(_DWORD *)(v76 + 24) = v80 + 1;
      *(float *)(v77 + 4 * v80 + 32) = v79;
    }
    if ( ++v49 != 3 )
      goto LABEL_33;
    v6 = *(_QWORD *)(a1 + 32);
    ++v19;
    if ( v6 == 0 )
      goto LABEL_109;
  }
  v73 = 0;
  while ( v73 < (unsigned int)v71 )
  {
    v74 = *(_DWORD *)(v69 + 32 + 4 * v73);
    if ( byte_6E346A5[73] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E346A5[73] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v75 = v19 - v74;
    if ( v19 - v74 < 0 )
      v75 = v74 - v19;
    if ( v75 <= 1 )
      v72 = v72 + (float)((float)(1.0 - vabds_f32((float)((float)v49 / 3.0) + (float)v19, (float)v74)) * 0.25);
    LODWORD(v71) = *(_DWORD *)(v69 + 24);
    if ( (__int64)++v73 >= (int)v71 )
      goto LABEL_51;
  }
LABEL_116:
  v143 = ((__int64 (*)(void))unk_2D83BE8)();
  GrahamVR_GrahamVRGoreMeshes__Tube(v143, v144, v145, v146, v147);
}


// ===== GrahamVR.GrahamVRGoreIntestine :: public void .ctor()
// RVA 0x2F1B744-0x2F1B8F0
void __fastcall GrahamVR_GrahamVRGoreIntestine___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E346A5[35] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E346A5[35] = 1;
  }
  a1[4] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Rigidbody___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Vector3___ctor__);
  a1[5] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_float____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_float___ctor__);
  a1[6] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v3);
  a1[9] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  a1[10] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
  a1[12] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_bool___TypeInfo, 2);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 12);
  JUMPOUT(0x62F49EC);
}


