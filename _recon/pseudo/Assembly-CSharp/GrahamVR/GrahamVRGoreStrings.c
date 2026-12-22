// ===== GrahamVR.GrahamVRGoreStrings :: public static void Make(Transform a, Transform b, int count, float radius)
// RVA 0x3049B24-0x304A320
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__Make(
        __int64 a1,
        __int64 a2,
        int a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 a16,
        int a17,
        __int64 a18,
        __int64 a19,
        __int128 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30)
{
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 v36; // x21
  __int64 result; // x0
  __int64 v38; // x20
  __int64 v39; // x20
  _QWORD *v40; // x21
  __int64 v41; // t1
  __int64 v42; // x0
  __int64 v43; // x20
  __int64 v44; // x20
  __int64 v45; // x22
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x22
  __int64 v49; // x0
  long double v50; // q0
  long double v51; // q1
  long double v52; // q2
  __int64 v53; // x20
  int v54; // w8
  __int64 v55; // x24
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x24
  __int64 v59; // x23
  __int64 v60; // x0
  __int64 v61; // x2
  __int64 v62; // x3
  __int64 v63; // x4
  __int64 v64; // x5
  __int64 v65; // x6
  __int64 v66; // x7
  __int64 v67; // x21
  float v68; // s0
  float v69; // s1
  float v70; // s2
  float v71; // s8
  float v72; // s9
  float v73; // s10
  float v74; // s11
  float v75; // s1
  float v76; // s12
  float v77; // s2
  float v78; // s13
  int v79; // w21
  float g__Spot_40_0; // s9
  float v81; // s1
  float v82; // s10
  int v83; // s2
  int v84; // s11
  float v85; // s12
  float v86; // s0
  long double v87; // q6
  long double v88; // q3
  long double v89; // q4
  long double v90; // q5
  long double v91; // q2
  float v92; // s0
  float v93; // s1
  float v94; // s0
  float v95; // s1
  float v96; // s0
  long double v97; // q0
  int v98; // w23
  float v99; // s11
  float v100; // s1
  float v101; // s12
  int v102; // s2
  int v103; // s13
  __int64 v104; // x19
  __int64 v105; // x21
  __int64 v106; // kr08_8
  int v107; // s9
  long double v108; // q0
  int v109; // s10
  long double v110; // q0
  long double v111; // q2
  long double v112; // q3
  long double v113; // q4
  long double v114; // q5
  long double v115; // q6
  __int64 v116; // x0

  if ( (unk_6E34EF6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGoreStrings___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamVR_Gore_Strand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Strings);
    unk_6E34EF6 = 1;
  }
  a17 = 0;
  a16 = 0;
  a15 = 0;
  a14 = 0;
  a18 = 0;
  a20 = 0u;
  a13 = 0;
  a12 = 0;
  a19 = a2;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a19, a2);
  *(_QWORD *)&a20 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a20, a1);
  v34 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v34 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v35 = a20;
  v36 = **(_QWORD **)(v34 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v35, 0, 0);
  if ( (result & 1) == 0 )
  {
    v38 = a19;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v38, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v36, 0, 0);
      if ( a3 >= 1 && (result & 1) == 0 )
      {
        if ( v36 == 0 )
          goto LABEL_85;
        v41 = *(_QWORD *)(v36 + 152);
        v40 = (_QWORD *)(v36 + 152);
        v39 = v41;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v39, 0, 0) & 1) == 0 )
          goto LABEL_31;
        v42 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v42 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
        }
        v43 = *(_QWORD *)(*(_QWORD *)(v42 + 184) + 40LL);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v43, 0, 0) & 1) == 0 )
        {
LABEL_31:
          v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
            v48,
            StringLiteral_Gore_Strings,
            0);
          if ( v48 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__set_layer)(v48, 2, 0);
            v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v48,
                    M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGoreStrings___);
            if ( v49 != 0 )
            {
              LODWORD(v51) = 1.5;
              v53 = v49;
              LODWORD(v52) = 1060320051;
              v54 = *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL);
              if ( (float)(a4 / 0.06) <= 1.5 )
                *(float *)&v51 = a4 / 0.06;
              if ( (float)(a4 / 0.06) >= 0.7 )
                *(float *)&v50 = *(float *)&v51;
              else
                *(float *)&v50 = 0.7;
              *(_DWORD *)(v49 + 40) = LODWORD(v50);
              if ( v54 == 0 )
                v50 = ((long double (*)(void))unk_2D83AB4)();
              *(_BYTE *)(v53 + 60) = ((__int64 (__fastcall *)(_QWORD, long double, long double, long double))UnityEngine_Application__get_isMobilePlatform)(
                                       0,
                                       v50,
                                       v51,
                                       v52)
                                   & 1;
              v55 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v55, 0);
              if ( v55 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
                  v55,
                  StringLiteral_Gore_Strings,
                  0);
                *(_QWORD *)(v53 + 64) = v55;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v53 + 64, v55);
                if ( *(_QWORD *)(v53 + 64) != 0 )
                {
                  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Mesh__MarkDynamic)(*(_QWORD *)(v53 + 64), 0);
                  v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                          v48,
                          M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
                  if ( v56 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(
                      v56,
                      *(_QWORD *)(v53 + 64),
                      0);
                    v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                            v48,
                            M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
                    v58 = *v40;
                    v59 = v57;
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                            v58,
                            0,
                            0)
                        & 1) == 0 )
                    {
                      v60 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
                      {
                        ((void (*)(void))unk_2D83AB4)();
                        v60 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
                      }
                      v40 = (_QWORD *)(*(_QWORD *)(v60 + 184) + 40LL);
                    }
                    if ( v59 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                        v59,
                        *v40,
                        0);
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(
                        v59,
                        0,
                        0);
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(
                        v59,
                        0,
                        0);
                      v67 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v48, 0);
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
                      *(_QWORD *)(v53 + 96) = GrahamVR_GrahamVRGoreFX__DripSystem(v67, 0, v61, v62, v63, v64, v65, v66);
                      ((void (__fastcall *)(__int64))unk_2D838E4)(v53 + 96);
                      if ( (_QWORD)a20 != 0 )
                      {
                        *(float *)&a18 = a4
                                       / fmaxf(
                                           ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_lossyScale)(
                                             a20,
                                             0),
                                           0.0001);
                        if ( a19 != 0 )
                        {
                          *((float *)&a20 + 2) = a4
                                               / fmaxf(
                                                   ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(
                                                     a19,
                                                     0),
                                                   0.0001);
                          if ( (_QWORD)a20 != 0 )
                          {
                            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(a20, 0);
                            if ( a19 != 0 )
                            {
                              v71 = v68;
                              v72 = v69;
                              v73 = v70;
                              v74 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a19, 0);
                              v76 = v75;
                              v78 = v77;
                              if ( byte_6E343DF[1] == 0 )
                              {
                                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                byte_6E343DF[1] = 1;
                              }
                              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                ((void (*)(void))unk_2D83AB4)();
                              v79 = 0;
                              *((float *)&a30 + 1) = sqrtf(
                                                       (float)((float)(v73 - v78) * (float)(v73 - v78))
                                                     + (float)((float)((float)(v71 - v74) * (float)(v71 - v74))
                                                             + (float)((float)(v72 - v76) * (float)(v72 - v76))))
                                                   / *(float *)(v53 + 40);
                              LODWORD(a30) = 1045220557;
                              do
                              {
                                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                g__Spot_40_0 = GrahamVR_GrahamVRGoreStrings___Make_g__Spot_40_0(
                                                 &a16,
                                                 &a18,
                                                 *(float *)&a30);
                                v82 = v81;
                                v84 = v83;
                                v85 = (float)((float)((float)v79 + 0.25)
                                            + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0)
                                                    * 0.5))
                                    / (float)a3;
                                v86 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
                                LODWORD(v89) = HIDWORD(a16);
                                LODWORD(v88) = a16;
                                LODWORD(v90) = a17;
                                DWORD1(v91) = 0;
                                v92 = (float)(v86 * 0.3) + (float)(v85 * 0.8);
                                if ( v92 <= 1.0 )
                                  v93 = v92;
                                else
                                  v93 = 1.0;
                                if ( v92 >= 0.0 )
                                  v94 = v93;
                                else
                                  v94 = 0.0;
                                if ( v94 < 0.0 )
                                  v94 = 0.0;
                                if ( v85 <= 1.0 )
                                  v95 = v85;
                                else
                                  v95 = 1.0;
                                LODWORD(v91) = v84;
                                *(float *)&v87 = (float)(v94 * 0.0065) + 0.0045;
                                v96 = (float)(v95 * 0.32) + 0.1;
                                if ( v85 < 0.0 )
                                  v96 = 0.1;
                                result = GrahamVR_GrahamVRGoreStrings__Add(
                                           v53,
                                           a20,
                                           a19,
                                           255,
                                           g__Spot_40_0,
                                           v82,
                                           v91,
                                           v88,
                                           v89,
                                           v90,
                                           v87,
                                           *((float *)&a30 + 1) + v96);
                                ++v79;
                              }
                              while ( a3 != v79 );
                              if ( a3 != 1 )
                              {
                                LODWORD(v97) = 998875175;
                                if ( *(_BYTE *)(v53 + 60) != 0 )
                                  v98 = 3;
                                else
                                  v98 = 7;
                                do
                                {
                                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
                                    ((void (__fastcall *)(long double))unk_2D83AB4)(v97);
                                  v99 = GrahamVR_GrahamVRGoreStrings___Make_g__Spot_40_0(&a12, &a18, 0.0);
                                  v101 = v100;
                                  v103 = v102;
                                  GrahamVR_GrahamVRGoreStrings___Make_g__Spot_40_0(&a14, &a18, 0.0);
                                  v105 = a19;
                                  v104 = a20;
                                  v106 = a14;
                                  v107 = a15;
                                  v108 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(
                                           0,
                                           0.0022,
                                           0.0042);
                                  v109 = LODWORD(v108);
                                  v110 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(
                                           0,
                                           *(float *)&a30,
                                           0.5);
                                  LODWORD(v111) = v103;
                                  LODWORD(v113) = HIDWORD(v106);
                                  LODWORD(v112) = v106;
                                  LODWORD(v114) = v107;
                                  LODWORD(v115) = v109;
                                  result = GrahamVR_GrahamVRGoreStrings__Add(
                                             v53,
                                             v104,
                                             v105,
                                             4,
                                             v99,
                                             v101,
                                             v111,
                                             v112,
                                             v113,
                                             v114,
                                             v115,
                                             *((float *)&a30 + 1) + *(float *)&v110);
                                  --v98;
                                }
                                while ( v98 != 0 );
                              }
                              return result;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_85:
          v116 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_GrahamVRGoreSpine__Free(v116);
        }
        v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_GrahamVR_Gore_Strand, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v44, 0, 0);
        if ( (result & 1) == 0 )
        {
          v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v45, v44, 0);
          v46 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v46 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
          }
          v47 = *(_QWORD *)(v46 + 184);
          *(_QWORD *)(v47 + 40) = v45;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 40, v45);
          goto LABEL_31;
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreStrings :: private static void .cctor()
// RVA 0x304D4D0-0x304D8DC
__int64 __fastcall GrahamVR_GrahamVRGoreStrings___cctor(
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
  __int64 v12; // x19
  __int64 result; // x0
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x8
  unsigned __int64 v22; // x19
  __int64 v23; // x23
  __int64 v24; // x1
  __int64 v25; // x0
  __int64 v26; // x23
  __int64 v27; // x1
  __int64 v28; // x0
  __int64 v29; // x23
  __int64 v30; // x8
  __int64 v31; // x8
  float v32; // s10
  __int64 v33; // x25
  unsigned __int64 v34; // x24
  __int64 v35; // x26
  float v36; // s0
  __int64 v37; // x8
  __int64 v38; // x27
  int v39; // s0
  __int64 v40; // x8
  __int64 v41; // x19
  __int64 v42; // x21
  unsigned __int64 v43; // x22
  double v44; // d0
  float v45; // s0
  __int64 v46; // x9
  __int64 v47; // x0

  if ( (unk_6E34EF4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float_____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_VertexAttributeDescriptor___TypeInfo);
    unk_6E34EF4 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
          M_UnityEngine_Rendering_VertexAttributeDescriptor___TypeInfo,
          4);
  a12 = 0u;
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))UnityEngine_Rendering_VertexAttributeDescriptor___ctor)(
             &a12,
             0,
             0,
             3,
             0,
             0);
  if ( v12 == 0 )
    return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  if ( *(_DWORD *)(v12 + 24) == 0 )
    goto LABEL_32;
  *(_OWORD *)(v12 + 32) = a12;
  a11 = 0u;
  result = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, __int64, _QWORD, _QWORD))UnityEngine_Rendering_VertexAttributeDescriptor___ctor)(
             &a11,
             1,
             0,
             3,
             0,
             0);
  if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_32;
  *(_OWORD *)(v12 + 48) = a11;
  a10 = 0u;
  result = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_Rendering_VertexAttributeDescriptor___ctor)(
             &a10,
             3,
             2,
             4,
             0,
             0);
  if ( *(_DWORD *)(v12 + 24) <= 2u )
    goto LABEL_32;
  *(_OWORD *)(v12 + 64) = a10;
  a9 = 0u;
  result = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, __int64, _QWORD, _QWORD))UnityEngine_Rendering_VertexAttributeDescriptor___ctor)(
             &a9,
             4,
             0,
             3,
             0,
             0);
  if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_32;
  *(_OWORD *)(v12 + 80) = a9;
  **(_QWORD **)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL) = v12;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL), v12);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float_____TypeInfo, 9);
  v15 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL);
  *(_QWORD *)(v15 + 8) = v14;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 8, v14);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float_____TypeInfo, 9);
  v17 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL);
  *(_QWORD *)(v17 + 16) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 16, v16);
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4096);
  v19 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL);
  *(_QWORD *)(v19 + 24) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 24, v18);
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 64);
  v21 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL);
  *(_QWORD *)(v21 + 32) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v20);
  v22 = 1;
LABEL_9:
  v23 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL) + 8LL);
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, (unsigned int)v22);
  if ( v23 == 0 )
    return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  if ( v22 >= *(unsigned int *)(v23 + 24) )
    goto LABEL_32;
  v24 = result;
  v25 = v23 + 8 * v22;
  *(_QWORD *)(v25 + 32) = v24;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v25 + 32);
  v26 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL) + 16LL);
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, (unsigned int)v22);
  if ( v26 == 0 )
    return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  if ( v22 >= *(unsigned int *)(v26 + 24) )
    goto LABEL_32;
  v27 = result;
  v28 = v26 + 8 * v22;
  *(_QWORD *)(v28 + 32) = v27;
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v28 + 32);
  v29 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL);
  v30 = *(_QWORD *)(v29 + 8);
  if ( v30 == 0 )
    return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  if ( v22 >= *(unsigned int *)(v30 + 24) )
  {
LABEL_32:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_GrahamVRGoreStrings__R(v47);
  }
  v31 = *(_QWORD *)(v30 + 8 * v22 + 32);
  if ( v31 != 0 )
  {
    v32 = (float)(int)v22;
    v33 = *(unsigned int *)(v31 + 24);
    v34 = 0;
    v35 = v31 + 32;
    while ( v33 != v34 )
    {
      v36 = ((float (__fastcall *)(__int64, float))cosf)(
              result,
              (float)((float)((float)(int)v34 / v32) * 3.1416) + (float)((float)((float)(int)v34 / v32) * 3.1416));
      v37 = *(_QWORD *)(v29 + 16);
      *(float *)(v35 + 4 * v34) = v36;
      if ( v37 == 0 )
        return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
      if ( v22 >= *(unsigned int *)(v37 + 24) )
        break;
      v38 = *(_QWORD *)(v37 + 8 * v22 + 32);
      result = ((__int64 (__fastcall *)(float))sinf)((float)((float)((float)(int)v34 / v32) * 3.1416) + (float)((float)((float)(int)v34 / v32) * 3.1416));
      if ( v38 == 0 )
        return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
      if ( v34 >= *(unsigned int *)(v38 + 24) )
        break;
      v40 = v38 + 4 * v34++;
      *(_DWORD *)(v40 + 32) = v39;
      if ( v22 == v34 )
      {
        if ( ++v22 != 9 )
          goto LABEL_9;
        v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Random___ctor_0)(v41, 90210, 0);
        v42 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL) + 24LL);
        if ( v42 != 0 )
        {
          v43 = 0;
          while ( (__int64)v43 < *(int *)(v42 + 24) )
          {
            if ( v41 == 0 )
              return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
            result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v41 + 440LL))(
                       v41,
                       *(_QWORD *)(*(_QWORD *)v41 + 448LL));
            if ( v43 >= *(unsigned int *)(v42 + 24) )
              goto LABEL_32;
            v45 = v44;
            v46 = v42 + 4 * v43++;
            v42 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL) + 24LL);
            *(float *)(v46 + 32) = v45;
            if ( v42 == 0 )
              return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
          }
          return result;
        }
        return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
      }
    }
    goto LABEL_32;
  }
  return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
}


// ===== GrahamVR.GrahamVRGoreStrings :: private static float R()
// RVA 0x304D8DC-0x304D8E4
void GrahamVR_GrahamVRGoreStrings__R()
{
  JUMPOUT(0x62E7874);
}


// ===== GrahamVR.GrahamVRGoreStrings :: private static float R(float lo, float hi)
// RVA 0x304D8E4-0x304D8EC
void GrahamVR_GrahamVRGoreStrings__R_0()
{
  JUMPOUT(0x62E77AC);
}


// ===== GrahamVR.GrahamVRGoreStrings :: private static bool Alive(Transform t)
// RVA 0x304D8EC-0x304D97C
float __fastcall GrahamVR_GrahamVRGoreStrings__Alive(__int64 a1)
{
  float result; // s0
  __int64 v3; // x0
  __int64 v4; // x1
  float v5; // s0

  if ( (unk_6E34EF5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EF5 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0) & 1) != 0 )
  {
    if ( a1 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0) != 0 )
      JUMPOUT(0x62F1B90);
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreStrings___Make_g__Spot_40_0(v3, v4, v5);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreStrings :: internal static Vector3 <Make>g__Spot|40_0(out Vector3 other, float jitter, ref GrahamVRGoreStrings.<>c__DisplayClass40_0 )
// RVA 0x304D97C-0x304DA74
__int64 __fastcall GrahamVR_GrahamVRGoreStrings___Make_g__Spot_40_0(__int64 a1, __int64 a2, float a3)
{
  float v6; // s8
  float v7; // s1
  float v8; // s9
  float v9; // s0
  float v10; // s1
  __int64 v11; // x0
  float v12; // s11
  float v13; // s12
  __int64 v14; // x21
  float v15; // s0
  float v16; // s1
  __int64 v17; // x0
  int v18; // s1
  int v19; // s2
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  float v24; // s0
  float v25; // s1
  long double v26; // q2
  long double v27; // q3
  long double v28; // q4
  long double v29; // q5
  long double v30; // q6
  float v31; // s7

  v6 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
  v8 = v7;
  ((void (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
  v11 = *(_QWORD *)(a2 + 16);
  if ( v11 != 0 )
  {
    v12 = v9;
    v13 = v10;
    v14 = *(_QWORD *)(a2 + 8);
    ((void (__fastcall *)(__int64, _QWORD, float, float, double))UnityEngine_Transform__TransformVector)(
      v11,
      0,
      (float)(v6 * 0.85) * *(float *)a2,
      (float)(v8 * 0.85) * *(float *)a2,
      0.0);
    if ( v14 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformVector)(v14, 0);
      v17 = *(_QWORD *)(a2 + 8);
      if ( v17 != 0 )
      {
        *(float *)a1 = ((float (__fastcall *)(__int64, _QWORD, float, float, double))UnityEngine_Transform__TransformPoint)(
                         v17,
                         0,
                         v15 + (float)((float)(v12 * a3) * *(float *)(a2 + 24)),
                         v16 + (float)((float)(v13 * a3) * *(float *)(a2 + 24)),
                         0.0);
        *(_DWORD *)(a1 + 4) = v18;
        *(_DWORD *)(a1 + 8) = v19;
        if ( *(_QWORD *)(a2 + 16) != 0 )
          JUMPOUT(0x62FF3C8);
      }
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreStrings__Add(v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31);
}


// ===== GrahamVR.GrahamVRGoreStrings :: private void Add(Transform a, Transform b, Vector3 pa, Vector3 pb, float width, float breakDist, byte kind)
// RVA 0x304DA74-0x304E274
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__Add(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11)
{
  unsigned int v18; // w25
  float v19; // s8
  float v20; // s0
  float v21; // s1
  float v22; // s9
  float v23; // s10
  float v24; // s11
  __int64 v25; // x20
  __int64 v26; // x0
  float v27; // s2
  __int64 v28; // x0
  float v29; // s9
  float v30; // s8
  int v31; // s1
  int v32; // s2
  long double v33; // q0
  long double v34; // q1
  float v35; // s4
  float v36; // s7
  int v37; // s2
  float v38; // s5
  float v39; // s3
  float v40; // s5
  float v41; // s16
  float v42; // s7
  float v43; // s0
  __int64 v44; // x0
  long double v45; // q0
  long double v46; // q0
  long double v47; // q1
  __int64 v48; // x0
  int v49; // w8
  __int64 v50; // x0
  __int64 v51; // x0
  float v53; // [xsp+14h] [xbp+14h]
  float v54; // [xsp+18h] [xbp+18h]

  v18 = a4;
  if ( (unk_6E34EF7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_Strand_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34EF7 = 1;
  }
  v19 = 0.0;
  v20 = (float)(a11 + -0.0025) / 0.0085;
  v21 = 1.0;
  if ( v20 <= 1.0 )
    v21 = (float)(a11 + -0.0025) / 0.0085;
  if ( v20 >= 0.0 )
    v22 = v21;
  else
    v22 = 0.0;
  if ( v18 == 255 )
  {
    if ( v22 <= 0.74 )
    {
      if ( v22 <= 0.42 )
      {
        if ( v22 <= 0.2 )
        {
          v18 = 4;
        }
        else
        {
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) >= 0.55 )
            v18 = 0;
          else
            v18 = 3;
        }
      }
      else
      {
        v18 = 1;
      }
    }
    else
    {
      v18 = 2;
    }
    v19 = v22;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v18 > 3 )
  {
    v23 = 48.0;
    v53 = 2.0;
    v54 = 2.0;
  }
  else
  {
    v23 = flt_1134E60[v18];
    v53 = flt_1131A50[v18];
    v54 = flt_1132750[v18];
  }
  v24 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__Range)(0);
  if ( byte_6E343E2[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343E2[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreStrings_Strand_TypeInfo);
  v26 = GrahamVR_GrahamVRGoreStrings_Strand___ctor(v25, 0);
  if ( v25 != 0 )
  {
    *(_BYTE *)(v25 + 264) = v18;
    *(_DWORD *)(v25 + 40) = 9;
    *(float *)(v25 + 180) = v19;
    *(_QWORD *)(v25 + 48) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 48, a2);
    *(_QWORD *)(v25 + 56) = a3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 56, a3);
    v27 = *(float *)(a1 + 40);
    v28 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
    *(_BYTE *)(v25 + 160) = 1;
    if ( v18 == 2 )
      v29 = 1.2;
    else
      v29 = 1.0;
    v30 = (float)(a11 * 0.36) * v27;
    if ( *(_DWORD *)(v28 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(float *)(v25 + 172) = (float)(v29 * v30) * ((float (__fastcall *)(_QWORD))UnityEngine_Random__Range)(0);
    if ( a2 != 0 )
    {
      *(float *)(v25 + 64) = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                               a2,
                               0,
                               a5,
                               a6,
                               a7);
      *(_DWORD *)(v25 + 68) = v31;
      *(_DWORD *)(v25 + 72) = v32;
      if ( a3 != 0 )
      {
        *(float *)&v33 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
                           a3,
                           0,
                           a8,
                           a9,
                           a10);
        v35 = 255.0;
        v36 = v53 * v24;
        *(_DWORD *)(v25 + 76) = LODWORD(v33);
        *(_DWORD *)(v25 + 80) = LODWORD(v34);
        *(_DWORD *)(v25 + 84) = v37;
        if ( (float)(v23 * v24) <= 255.0 )
          v38 = v23 * v24;
        else
          v38 = 255.0;
        if ( (float)(v23 * v24) >= 0.0 )
          v39 = v38;
        else
          v39 = 0.0;
        v40 = v54 * v24;
        if ( v36 <= 255.0 )
          v41 = v53 * v24;
        else
          v41 = 255.0;
        if ( v36 >= 0.0 )
          v42 = v41;
        else
          v42 = 0.0;
        if ( v40 <= 255.0 )
          v35 = v54 * v24;
        if ( v40 < 0.0 )
          v35 = 0.0;
        *(_DWORD *)(v25 + 268) = (unsigned __int16)((unsigned __int8)(int)v39 | ((unsigned __int8)(int)v42 << 8))
                               | ((unsigned __int8)(int)v35 << 16);
        if ( v18 != 0 )
        {
          if ( v18 != 4 )
          {
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            *(float *)(v25 + 184) = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(
                                      0,
                                      0.35,
                                      0.85);
            if ( v18 == 2 )
            {
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              LODWORD(v33) = 0.5;
              LODWORD(v34) = 1061997773;
              goto LABEL_80;
            }
LABEL_61:
            switch ( v18 )
            {
              case 1u:
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                LODWORD(v34) = 0.5;
                LODWORD(v33) = 1050253722;
                break;
              case 3u:
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                LODWORD(v33) = 1049582633;
                LODWORD(v34) = 1055286886;
                break;
              case 4u:
                v43 = 0.15;
                goto LABEL_81;
              default:
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                LODWORD(v33) = 1028443341;
                LODWORD(v34) = 1045220557;
                break;
            }
LABEL_80:
            v43 = ((float (__fastcall *)(_QWORD, long double, long double))UnityEngine_Random__Range)(0, v33, v34);
LABEL_81:
            v44 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
            *(float *)(v25 + 188) = v43;
            if ( *(_DWORD *)(v44 + 228) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v45 = ((long double (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, 100.0);
            *(_DWORD *)(v25 + 192) = LODWORD(v45);
            *(float *)&v46 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.32, 0.6);
            v48 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
            *(_DWORD *)(v25 + 200) = LODWORD(v46);
            v49 = *(_DWORD *)(v48 + 228);
            if ( v18 == 4 )
            {
              if ( v49 == 0 )
                ((void (*)(void))unk_2D83AB4)();
              LODWORD(v46) = 1.0;
              LODWORD(v47) = 1066192077;
            }
            else
            {
              if ( v49 == 0 )
                ((void (*)(void))unk_2D83AB4)();
              LODWORD(v46) = 1064178811;
              LODWORD(v47) = 1065604874;
            }
            *(float *)(v25 + 208) = ((float (__fastcall *)(_QWORD, long double, long double))UnityEngine_Random__Range)(
                                      0,
                                      v46,
                                      v47);
            JUMPOUT(0x660E410);
          }
          LODWORD(v33) = 1060320051;
        }
        else
        {
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          *(float *)&v33 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.15, 0.5);
        }
        *(_DWORD *)(v25 + 184) = LODWORD(v33);
        goto LABEL_61;
      }
    }
  }
  v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
  v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v50);
  return GrahamVR_GrahamVRGoreStrings__KindColour(v51);
}


// ===== GrahamVR.GrahamVRGoreStrings :: private static Color32 KindColour(byte kind)
// RVA 0x304E274-0x304E2C0
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__KindColour(unsigned __int8 a1)
{
  if ( a1 > 3u )
    return 131632;
  else
    return (unsigned int)(dword_1133410[a1] | dword_1132BB0[a1]) | dword_1130540[a1];
}


// ===== GrahamVR.GrahamVRGoreStrings :: private void Break(int index)
// RVA 0x304E2C0-0x304E8CC
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__Break(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // x25
  unsigned __int64 v3; // x26
  _QWORD *v4; // x27
  int v5; // w28
  float v6; // s8
  float v7; // s9
  float v8; // s10
  __int64 v9; // x20
  __int64 v12; // x0
  __int64 v13; // x0
  int v14; // w0
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  int v20; // w9
  __int64 v21; // x8
  __int64 v22; // x0
  float *v23; // x8
  int v24; // w22
  __int64 v25; // x0
  int v26; // w8
  __int64 v27; // x0
  int v28; // w8
  __int64 v29; // x23
  __int64 v30; // x22
  unsigned int v31; // w24
  __int64 v32; // x3
  __int64 v33; // x4
  __int64 v34; // x5
  __int64 v35; // x6
  __int64 v36; // x7
  float v37; // s0
  float v38; // s1
  __int64 v39; // x22
  float v40; // s1
  float v41; // s11
  float v42; // s0
  float v43; // s1
  float v44; // s2
  float v45; // s3
  float v46; // s4
  float v47; // s5
  __int64 v48; // x0
  __int64 v49; // x23
  __int64 v50; // x22
  float32x2_t *v51; // x8
  unsigned int v52; // w9
  float32x2_t *v53; // x9
  float32x2_t v54; // d8
  float v55; // s9
  float32x2_t v56; // d11
  float v57; // s12
  float32x2_t v58; // d0
  float v59; // s1
  float v60; // s0
  float v61; // s0
  float v62; // s0
  float v63; // s2
  __int64 v64; // x0
  __int64 v65; // x22
  __int64 v66; // x23
  __int64 v67; // x9
  __int64 v68; // x8
  int v69; // s2
  __int64 v70; // x3
  __int64 v71; // x0
  __int64 v72; // x23
  __int64 v73; // x24
  __int64 v74; // x9
  __int64 v75; // x8
  int v76; // w9
  __int64 v77; // x8
  int v78; // s1
  __int64 v79; // x8
  __int64 v81; // x0
  __int64 v82; // x1
  __int64 v83; // x2
  __int64 v84; // x3
  __int64 v85; // x4

  v9 = 115556352;
  if ( (unk_6E34EF8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EF8 = 1;
  }
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 == 0 )
    goto LABEL_18;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
          v12,
          a2,
          M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Item__);
  if ( *(_QWORD *)(a1 + 32) == 0 )
    goto LABEL_18;
  v9 = v13;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___RemoveAt)(
    *(_QWORD *)(a1 + 32),
    a2,
    M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__RemoveAt__);
  *(_BYTE *)(a1 + 61) = 1;
  if ( v9 == 0 )
    goto LABEL_18;
  v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
          (unsigned int)(*(_DWORD *)(v9 + 40) / 4),
          (unsigned int)(*(_DWORD *)(v9 + 40) - *(_DWORD *)(v9 + 40) / 4),
          0);
  v20 = *(_DWORD *)(v9 + 40) - 2;
  v21 = *(_QWORD *)(v9 + 16);
  if ( v14 < v20 )
    v20 = v14;
  a2 = v14 < 1 ? 1 : v20;
  if ( v21 == 0 )
    goto LABEL_18;
  if ( a2 >= *(_DWORD *)(v21 + 24) )
    goto LABEL_78;
  v22 = *(_QWORD *)(a1 + 32);
  if ( v22 != 0 )
  {
    v23 = (float *)(v21 + 12LL * (int)a2);
    v3 = (unsigned __int64)&M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    v4 = &M_UnityEngine_Object_TypeInfo;
    v2 = &M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
    v5 = 0;
    v24 = 0;
    v8 = v23[8];
    v7 = v23[9];
    v6 = v23[10];
    do
    {
      if ( v24 >= *(_DWORD *)(v22 + 24) )
        goto LABEL_19;
      v25 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v25 == 0 )
        break;
      v26 = *(unsigned __int8 *)(v25 + 160);
      v22 = *(_QWORD *)(a1 + 32);
      ++v24;
      v5 += v26;
    }
    while ( v22 != 0 );
  }
  while ( 1 )
  {
LABEL_18:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_19:
      v27 = *(_QWORD *)v3;
      v28 = *(_DWORD *)(*(_QWORD *)v3 + 228LL);
      if ( v28 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v27 = *(_QWORD *)v3;
        v28 = *(_DWORD *)(*(_QWORD *)v3 + 228LL);
      }
      v29 = *(_QWORD *)(a1 + 96);
      v30 = **(_QWORD **)(v27 + 184);
      if ( *(_BYTE *)(v9 + 264) == 4 )
        v31 = 2;
      else
        v31 = 5;
      if ( v28 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreFX__Drip(v29, v31, 0, v15, v16, v17, v18, v19);
      if ( v5 != 0 )
        break;
      v49 = *(_QWORD *)(a1 + 96);
      if ( *(_DWORD *)(*(_QWORD *)v3 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreFX__Drip(v49, 14, 0, v32, v33, v34, v35, v36);
      if ( *(_DWORD *)(*v4 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) == 0 )
        goto LABEL_50;
      if ( v30 != 0 )
      {
        v50 = *(_QWORD *)(v30 + 192);
        if ( *(_DWORD *)(*(_QWORD *)v3 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v45 = 0.5;
        v47 = 14.0;
        v46 = 0.1;
        v48 = v50;
        v42 = v8;
        v43 = v7;
        v44 = v6;
        goto LABEL_49;
      }
    }
    if ( *(_DWORD *)(*v4 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v30, 0, 0) & 1) != 0 )
    {
      v37 = *(float *)(v9 + 180);
      if ( v37 > 0.45 )
        continue;
    }
    goto LABEL_50;
    if ( v30 != 0 )
    {
      v38 = 1.0;
      v39 = *(_QWORD *)(v30 + 208);
      if ( v37 <= 1.0 )
        v38 = *(float *)(v9 + 180);
      v40 = (float)(v38 * 0.18) + 0.12;
      if ( v37 >= 0.0 )
        v41 = v40;
      else
        v41 = 0.12;
      if ( *(_DWORD *)(*(_QWORD *)v3 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v42 = v8;
      v43 = v7;
      v44 = v6;
      v45 = v41;
      v46 = 0.2;
      v47 = 14.0;
      v48 = v39;
LABEL_49:
      GrahamVR_GrahamVRGoreFX__Sound(v48, v42, v43, v44, v45, v46, v47);
LABEL_50:
      v51 = *(float32x2_t **)(v9 + 16);
      if ( v51 != nullptr )
      {
        v52 = v51[3].n64_u32[0];
        if ( v52 == 0 )
          goto LABEL_78;
        v3 = (unsigned int)(*(_DWORD *)(v9 + 40) - 1);
        if ( (unsigned int)v3 >= v52 )
          goto LABEL_78;
        v8 = *(float *)(v9 + 164);
        v53 = (float32x2_t *)((char *)v51 + 12 * (int)v3);
        v54.n64_u64[0] = v51[4].n64_u64[0];
        v55 = v51[5].n64_f32[0];
        v56.n64_u64[0] = v53[4].n64_u64[0];
        v57 = v53[5].n64_f32[0];
        if ( byte_6E343DF[1] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343DF[1] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v58.n64_u64[0] = vsub_f32(v54, v56).n64_u64[0];
        v6 = 1.0;
        v59 = *(float *)(a1 + 40) * 0.09;
        v60 = sqrtf((float)((float)(v55 - v57) * (float)(v55 - v57)) + vaddv_f32(vmul_f32(v58, v58)));
        if ( *(float *)(v9 + 168) > v59 )
          v59 = *(float *)(v9 + 168);
        v61 = v60 / v59;
        if ( v61 < 1.0 )
          v61 = 1.0;
        v62 = 1.0 / sqrtf(v61);
        v63 = v62 <= 1.0 ? v62 : 1.0;
        v7 = v62 >= 0.45 ? v63 : 0.45;
        v64 = GrahamVR_GrahamVRGoreStrings__Part(a1, v9, 0, a2 + 1, 0);
        if ( v64 != 0 )
        {
          v65 = v64;
          *(_QWORD *)(v64 + 48) = *(_QWORD *)(v9 + 48);
          v66 = v64 + 48;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v64 + 48);
          v67 = *(_QWORD *)(v9 + 64);
          *(_DWORD *)(v66 + 24) = *(_DWORD *)(v9 + 72);
          *(_QWORD *)(v66 + 16) = v67;
          v68 = *(_QWORD *)(v9 + 16);
          if ( v68 != 0 )
          {
            if ( *(_DWORD *)(v68 + 24) == 0 )
              goto LABEL_78;
            v69 = *(_DWORD *)(v68 + 40);
            *(_QWORD *)(v65 + 88) = *(_QWORD *)(v68 + 32);
            *(_DWORD *)(v65 + 96) = v69;
            v8 = v8 / (float)(int)v3;
            v70 = *(unsigned int *)(v9 + 40);
            *(float *)(v65 + 164) = v8 * (float)(int)a2;
            v71 = GrahamVR_GrahamVRGoreStrings__Part(a1, v9, a2, v70, 1);
            if ( v71 != 0 )
            {
              v72 = v71;
              *(_QWORD *)(v71 + 48) = *(_QWORD *)(v9 + 56);
              v73 = v71 + 48;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v71 + 48);
              v74 = *(_QWORD *)(v9 + 76);
              *(_DWORD *)(v73 + 24) = *(_DWORD *)(v9 + 84);
              *(_QWORD *)(v73 + 16) = v74;
              v75 = *(_QWORD *)(v9 + 16);
              if ( v75 != 0 )
              {
                v76 = *(_DWORD *)(v9 + 40) - 1;
                if ( (unsigned int)v76 >= *(_DWORD *)(v75 + 24) )
                  goto LABEL_78;
                v77 = v75 + 12LL * v76;
                v78 = *(_DWORD *)(v77 + 40);
                *(_QWORD *)(v72 + 88) = *(_QWORD *)(v77 + 32);
                *(_DWORD *)(v72 + 96) = v78;
                v6 = v7 + (float)((float)(1.0 - v7) * 0.6);
                *(float *)(v72 + 164) = v8 * (float)(int)(*(_DWORD *)(v9 + 40) + ~a2);
                GrahamVR_GrahamVRGoreStrings__Shred(a1, v65, v6);
                GrahamVR_GrahamVRGoreStrings__Shred(a1, v72, v6);
                v79 = *(_QWORD *)(v9 + 16);
                if ( v79 != 0 )
                  break;
              }
            }
          }
        }
      }
    }
  }
  if ( (unsigned int)(*(_DWORD *)(v9 + 40) - 1) >= *(_DWORD *)(v79 + 24) )
  {
LABEL_78:
    v81 = ((__int64 (*)(void))unk_2D83BE8)();
    return GrahamVR_GrahamVRGoreStrings__Part(v81, v82, v83, v84, v85);
  }
  if ( *(_DWORD *)(*v2 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGoreStrings__Root(v65);
  GrahamVR_GrahamVRGoreStrings__Root(v72);
  GrahamVR_GrahamVRGoreStrings__Recoil(a1, v65);
  return GrahamVR_GrahamVRGoreStrings__Recoil(a1, v72);
}


// ===== GrahamVR.GrahamVRGoreStrings :: private GrahamVRGoreStrings.Strand Part(GrahamVRGoreStrings.Strand s, int from, int to, bool reverse)
// RVA 0x304E8CC-0x304ECBC
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__Part(__int64 a1, __int64 a2, int a3, int a4, char a5)
{
  int v10; // w28
  int v11; // w11
  int v12; // w8
  __int64 v13; // x25
  __int64 v14; // x23
  __int64 v15; // x0
  int v16; // w9
  float v17; // s8
  float v18; // s0
  __int64 v19; // x0
  int v20; // w9
  int v21; // s4
  int v22; // s5
  float v23; // s1
  float v24; // s0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 *v27; // x27
  unsigned __int64 v28; // x8
  __int64 v29; // x11
  float v30; // s4
  int v31; // w14
  int v32; // w15
  int v33; // w16
  int v34; // w14
  int v35; // w15
  unsigned int v36; // w14
  unsigned int v37; // w17
  __int64 v38; // x1
  float v39; // s4
  float v40; // s5
  float v41; // s4
  signed int v42; // w17
  __int64 v43; // x0
  float32x2_t *v44; // x2
  __int64 v45; // x0
  float32x2_t v46; // d6
  float v47; // s16
  __int64 v48; // x0
  unsigned __int64 v49; // d5
  unsigned int v50; // w1
  __int64 v51; // x14
  float32x2_t *v52; // x16
  float32x2_t *v53; // x15
  __int64 v54; // x14
  unsigned __int64 v55; // d5
  float v56; // s4
  __int64 v57; // x8
  __int64 v58; // x10
  __int64 v59; // x8
  __int64 v61; // x0
  __int64 v62; // x1
  float v63; // s0

  if ( (unk_6E34EFB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_Strand_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34EFB = 1;
  }
  v10 = a4 - a3;
  v11 = 2 * (a4 - a3);
  if ( *(_BYTE *)(a1 + 60) != 0 )
    v12 = 7;
  else
    v12 = 9;
  if ( v11 < v12 )
    v12 = 2 * (a4 - a3);
  if ( v11 >= 6 )
    v13 = (unsigned int)v12;
  else
    v13 = 6;
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreStrings_Strand_TypeInfo);
  v15 = GrahamVR_GrahamVRGoreStrings_Strand___ctor(v14, 0);
  if ( a2 == 0 || v14 == 0 )
    goto LABEL_59;
  v16 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL);
  v17 = *(float *)(a2 + 172);
  *(_BYTE *)(v14 + 264) = *(_BYTE *)(a2 + 264);
  if ( v16 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = v17 * ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.3, 0.46);
  v19 = M_UnityEngine_Vector3___TypeInfo;
  *(float *)(v14 + 172) = v18;
  v20 = *(_DWORD *)(a2 + 268);
  *(_DWORD *)(v14 + 40) = v13;
  *(_DWORD *)(v14 + 176) = 1315859240;
  *(_DWORD *)(v14 + 268) = v20;
  v21 = *(_DWORD *)(a2 + 180);
  v22 = *(_DWORD *)(a2 + 188);
  v23 = *(float *)(a2 + 184) + 0.15;
  v24 = (float)((float)a3 * 3.1) + *(float *)(a2 + 192);
  *(_DWORD *)(v14 + 168) = *(_DWORD *)(a2 + 168);
  *(_DWORD *)(v14 + 188) = v22;
  *(float *)(v14 + 192) = v24;
  if ( v23 > 1.0 )
    v23 = 1.0;
  *(_DWORD *)(v14 + 180) = v21;
  *(float *)(v14 + 184) = v23;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v19, (unsigned int)v13);
  *(_QWORD *)(v14 + 16) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 16, v25);
  v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, (unsigned int)v13);
  *(_QWORD *)(v14 + 24) = v26;
  v27 = (__int64 *)(v14 + 24);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 24, v26);
  if ( (int)v13 >= 1 )
  {
    v28 = 0;
    v29 = 32;
    do
    {
      v30 = 0.0;
      if ( v10 >= 2 )
        v30 = (float)((float)(int)v28 / (float)(v13 - 1)) * (float)(v10 - 1);
      v31 = (int)v30;
      if ( v30 == INFINITY )
        v31 = 0x80000000;
      v32 = v31 >= ((v10 - 2) & ~((v10 - 2) >> 31)) ? (v10 - 2) & ~((v10 - 2) >> 31) : v31;
      v33 = v31 >= 0 ? v32 : 0;
      v34 = v33 + 1 < v10 - 1 ? v33 + 1 : v10 - 1;
      if ( (a5 & 1) != 0 )
      {
        v35 = ~v33 + a4;
        v36 = ~v34 + a4;
      }
      else
      {
        v35 = v33 + a3;
        v36 = v34 + a3;
      }
      v15 = *(_QWORD *)(a2 + 16);
      if ( v15 == 0 )
        goto LABEL_59;
      v37 = *(_DWORD *)(v15 + 24);
      if ( v35 >= v37 || v36 >= v37 )
        goto LABEL_58;
      v38 = *(_QWORD *)(v14 + 16);
      v39 = v30 - (float)v33;
      if ( v39 <= 1.0 )
        v40 = v39;
      else
        v40 = 1.0;
      if ( v39 >= 0.0 )
        v41 = v40;
      else
        v41 = 0.0;
      if ( v38 == 0 )
        goto LABEL_59;
      if ( v28 >= *(unsigned int *)(v38 + 24) )
        goto LABEL_58;
      v42 = v36;
      v43 = v15 + 32;
      v44 = (float32x2_t *)(v43 + 12LL * v35);
      v45 = v43 + 12LL * (int)v36;
      v46.n64_u64[0] = *(unsigned __int64 *)v45;
      v47 = *(float *)(v45 + 8);
      v48 = v38 + v29;
      v49 = vadd_f32((float32x2_t)v44->n64_u64[0], vmul_n_f32(vsub_f32(v46, (float32x2_t)v44->n64_u64[0]), v41)).n64_u64[0];
      v46.n64_f32[0] = v44[1].n64_f32[0] + (float)(v41 * (float)(v47 - v44[1].n64_f32[0]));
      *(_QWORD *)v48 = v49;
      *(float *)(v48 + 8) = v46.n64_f32[0];
      v15 = *(_QWORD *)(a2 + 24);
      if ( v15 == 0 )
        goto LABEL_59;
      v50 = *(_DWORD *)(v15 + 24);
      if ( v35 >= v50 || v36 >= v50 )
        goto LABEL_58;
      v51 = *v27;
      if ( *v27 == 0 )
        goto LABEL_59;
      if ( v28 >= *(unsigned int *)(v51 + 24) )
      {
LABEL_58:
        v15 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_59;
      }
      v52 = (float32x2_t *)(v15 + 32 + 12LL * v35);
      ++v28;
      v53 = (float32x2_t *)(v15 + 32 + 12LL * v42);
      v54 = v51 + v29;
      v29 += 12;
      v55 = vadd_f32(
              (float32x2_t)v52->n64_u64[0],
              vmul_n_f32(vsub_f32((float32x2_t)v53->n64_u64[0], (float32x2_t)v52->n64_u64[0]), v41)).n64_u64[0];
      v56 = v52[1].n64_f32[0] + (float)(v41 * (float)(v53[1].n64_f32[0] - v52[1].n64_f32[0]));
      *(_QWORD *)v54 = v55;
      *(float *)(v54 + 8) = v56;
    }
    while ( v13 != v28 );
  }
  v15 = *(_QWORD *)(a1 + 32);
  if ( v15 == 0 || (v57 = *(_QWORD *)(v15 + 16), ++*(_DWORD *)(v15 + 28), v57 == 0) )
  {
LABEL_59:
    v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    return GrahamVR_GrahamVRGoreStrings__Shred(v61, v62, v63);
  }
  v58 = *(int *)(v15 + 24);
  if ( (unsigned int)v58 >= *(_DWORD *)(v57 + 24) )
  {
    ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
  }
  else
  {
    v59 = v57 + 8 * v58;
    *(_DWORD *)(v15 + 24) = v58 + 1;
    *(_QWORD *)(v59 + 32) = v14;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 32, v14);
  }
  return v14;
}


// ===== GrahamVR.GrahamVRGoreStrings :: private void Shred(GrahamVRGoreStrings.Strand s, float thin)
// RVA 0x304ECBC-0x304EF8C
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__Shred(__int64 a1, __int64 a2, float a3)
{
  int v6; // w8
  long double v7; // q0
  long double v8; // q1
  int v9; // w8
  float v10; // s0
  float v11; // s1
  __int64 v12; // x0
  float v13; // s0
  float v14; // s8
  float v15; // s2
  int v16; // w8
  float v17; // s1
  float v18; // s0
  long double v19; // q1
  float v20; // s8
  long double v21; // q0
  long double v22; // q1
  int v23; // w8
  float v24; // s0
  int v25; // w8
  float v26; // s0
  long double v27; // q0
  __int64 v28; // x19
  __int64 result; // x0
  __int64 v30; // x0

  if ( (unk_6E34EF9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    unk_6E34EF9 = 1;
  }
  if ( a2 != 0 )
  {
    *(_QWORD *)(a2 + 56) = 0;
    *(_BYTE *)(a2 + 160) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a2 + 56, 0);
    v6 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL);
    *(_DWORD *)(a2 + 216) = *(_DWORD *)(a2 + 164);
    *(float *)(a2 + 220) = a3;
    if ( v6 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(float *)&v7 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
    v9 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL);
    if ( *(float *)&v7 >= 0.12 )
    {
      if ( v9 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LODWORD(v7) = 1022739087;
      LODWORD(v8) = 1034147594;
    }
    else
    {
      if ( v9 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LODWORD(v7) = 1035489772;
      LODWORD(v8) = 1040522936;
    }
    v10 = ((float (__fastcall *)(_QWORD, long double, long double))UnityEngine_Random__Range)(0, v7, v8);
    v11 = *(float *)(a1 + 40);
    v12 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
    v13 = v10 * v11;
    v14 = *(float *)(a2 + 172);
    v15 = *(float *)(a2 + 164) * 0.85;
    *(_BYTE *)(a2 + 161) = 1;
    v16 = *(_DWORD *)(v12 + 228);
    v17 = v11 * 0.02;
    if ( v15 < v13 )
      v13 = v15;
    if ( v17 > v13 )
      v13 = v17;
    *(float *)(a2 + 212) = v13;
    *(float *)(a2 + 224) = v13;
    if ( v16 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.0014, 0.003)
        * *(float *)(a1 + 40);
    *(_QWORD *)&v19 = 0x3DF5C28F3F8CCCCDLL;
    *(_QWORD *)(a2 + 184) = 0x3DF5C28F3F800000LL;
    if ( v14 < v18 )
      v18 = v14;
    *(float *)(a2 + 172) = v18;
    *(_DWORD *)(a2 + 268) = (unsigned __int8)(int)(float)(((float (__fastcall *)(_QWORD, float, long double))UnityEngine_Random__Range)(
                                                            0,
                                                            0.8,
                                                            v19)
                                                        * 52.0)
                          | 0x20200;
    v20 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    *(float *)&v21 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
    v23 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL);
    if ( *(float *)&v21 >= 0.5 )
    {
      if ( v23 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LODWORD(v21) = 14.0;
      LODWORD(v22) = 26.0;
    }
    else
    {
      if ( v23 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LODWORD(v22) = 4.0;
      LODWORD(v21) = 1067030938;
    }
    v24 = ((float (__fastcall *)(_QWORD, long double, long double))UnityEngine_Random__Range)(0, v21, v22);
    v25 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL);
    *(float *)(a2 + 228) = v20 + v24;
    if ( v25 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
    if ( v26 < flt_112E980[*(_BYTE *)(a1 + 60) == 0] )
    {
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(float *)(a2 + 236) = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.2, 4.5);
      v27 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      *(float *)(a2 + 232) = *(float *)&v27
                           + (float)(((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(
                                       0,
                                       0.4,
                                       1.0)
                                   * *(float *)(a2 + 236));
    }
    *(_QWORD *)(a2 + 32) = 0;
    v28 = a2 + 32;
    *(_BYTE *)(v28 + 130) = 0;
    *(_DWORD *)(v28 + 224) = 0;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v28, 0);
    *(_DWORD *)(v28 + 248) = 0;
    *(_BYTE *)(v28 + 131) = 1;
    *(_BYTE *)(a1 + 61) = 1;
  }
  else
  {
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreStrings__Root(v30);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreStrings :: private static void Root(GrahamVRGoreStrings.Strand s, Vector3 outWorld)
// RVA 0x304EF8C-0x304F46C
void __fastcall GrahamVR_GrahamVRGoreStrings__Root(__int64 a1, float a2, float a3, float a4)
{
  __int64 v8; // x20
  long double v9; // q0
  long double v10; // q1
  long double v11; // q2
  float v12; // s11
  __int64 v13; // x20
  float v14; // s2
  float *v15; // x8
  float v16; // s8
  float v17; // s9
  float v18; // s10
  _DWORD *v19; // x8
  float v20; // s1
  float v21; // s2
  float v22; // s11
  float v23; // s2
  float v24; // s0
  float v25; // s1
  float v26; // s2
  __int64 v27; // x20
  float *v28; // x8
  long double v29; // q0
  long double v30; // q0
  long double v31; // q0
  float v32; // s8
  float v33; // s0
  float v34; // s0
  float v35; // s0
  float32x2_t v36; // d2
  float32x2_t v37; // d6
  float32x2_t v38; // d4
  unsigned __int32 v39; // s1
  float32x2_t v40; // d5
  float32x2_t v41; // d1
  float32x2_t v42; // d0
  float32x2_t v43; // d2
  float32x2_t v44; // d1
  float32x2_t v45; // d0
  float v46; // s1
  float32x2_t v47; // d0
  float32x2_t *v48; // x8
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 v51; // x1
  unsigned __int64 v52; // [xsp+0h] [xbp+0h]
  unsigned __int64 v53; // [xsp+0h] [xbp+0h]
  float32x2_t v54; // [xsp+10h] [xbp+10h]
  unsigned __int32 v55; // [xsp+10h] [xbp+10h]
  unsigned __int32 v56; // [xsp+10h] [xbp+10h]
  unsigned int v57; // [xsp+20h] [xbp+20h]
  unsigned __int64 v58; // [xsp+20h] [xbp+20h]
  unsigned __int64 v59; // [xsp+20h] [xbp+20h]

  if ( (unk_6E34EFA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EFA = 1;
  }
  if ( a1 == 0 )
    goto LABEL_56;
  v8 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) == 0 )
  {
    v12 = (float)(a4 * a4) + (float)((float)(a2 * a2) + (float)(a3 * a3));
    if ( v12 <= 0.00000001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v15 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v16 = *v15;
      v17 = v15[1];
      v18 = v15[2];
    }
    else
    {
      v13 = *(_QWORD *)(a1 + 48);
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v14 = sqrtf(v12);
      if ( v14 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v19 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        LODWORD(v9) = *v19;
        LODWORD(v10) = v19[1];
        LODWORD(v11) = v19[2];
      }
      else
      {
        *(float *)&v9 = a2 / v14;
        *(float *)&v10 = a3 / v14;
        *(float *)&v11 = a4 / v14;
      }
      if ( v13 == 0 )
        goto LABEL_56;
      v16 = ((float (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Transform__InverseTransformDirection)(
              v13,
              0,
              v9,
              v10,
              v11);
      v17 = v20;
      v18 = v21;
    }
    v22 = (float)(v18 * v18) + (float)((float)(v16 * v16) + (float)(v17 * v17));
    if ( v22 > 0.000001 )
    {
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v23 = sqrtf(v22);
      if ( v23 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v28 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v24 = *v28;
        v25 = v28[1];
        v26 = v28[2];
      }
      else
      {
        v24 = v16 / v23;
        v25 = v17 / v23;
        v26 = v18 / v23;
      }
      goto LABEL_36;
    }
    v27 = *(_QWORD *)(a1 + 48);
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
    }
    if ( v27 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformDirection)(
        v27,
        0,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 36LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 40LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 44LL));
LABEL_36:
      *(float *)(a1 + 112) = v24;
      *(float *)(a1 + 116) = v25;
      *(float *)(a1 + 120) = v26;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v29 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.16, 0.26);
      *(_DWORD *)(a1 + 240) = LODWORD(v29);
      v30 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.45, 0.65);
      *(_DWORD *)(a1 + 244) = LODWORD(v30);
      v31 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 2.6, 4.2);
      *(_DWORD *)(a1 + 248) = LODWORD(v31);
      v32 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 3.0, 9.0);
      v33 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
      v57 = *(_DWORD *)(a1 + 112);
      if ( v33 >= 0.5 )
        v34 = v32;
      else
        v34 = -v32;
      v54.n64_u64[0] = *(unsigned __int64 *)(a1 + 116);
      *(float *)(a1 + 252) = v34;
      v35 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_onUnitSphere)(0);
      v36.n64_f32[1] = v35;
      v37.n64_u32[0] = v54.n64_u32[0];
      v38.n64_u64[0] = vmul_f32(v54, v36).n64_u64[0];
      v36.n64_u32[1] = v39;
      v40.n64_u64[0] = vsub_f32(v38, vrev64_s32(vmul_f32((float32x2_t)__PAIR64__(v54.n64_u32[1], v57), v36))).n64_u64[0];
      v36.n64_u32[1] = vdup_lane_s32(v40, 0).n64_u32[1];
      v37.n64_u32[1] = v40.n64_u32[1];
      v36.n64_u32[0] = v39;
      v41.n64_u64[0] = vmul_f32(v37, (float32x2_t)__PAIR64__(v40.n64_u32[1], LODWORD(v35))).n64_u64[0];
      v42.n64_u64[0] = vmul_f32((float32x2_t)__PAIR64__(v36.n64_u32[1], v57), v36).n64_u64[0];
      v43.n64_u64[0] = vsub_f32(v42, v41).n64_u64[0];
      v44.n64_u64[0] = vadd_f32(vmul_f32(v43, v43), vdup_lane_s32(vadd_f32(v42, v41), 1)).n64_u64[0];
      if ( v44.n64_f32[0] <= 0.0001 )
      {
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *, float, double))unk_2D83938)(
            &M_UnityEngine_Vector3_TypeInfo,
            0.0001,
            v44.n64_f64[0]);
          byte_6E343E6[0] = 1;
        }
        v48 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v47.n64_u64[0] = v48[3].n64_u64[0];
        v46 = v48[4].n64_f32[0];
      }
      else
      {
        if ( byte_6E3446D[0] == 0 )
        {
          v55 = v43.n64_u32[0];
          v58 = v40.n64_u64[0];
          v52 = v44.n64_u64[0];
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          v44.n64_u64[0] = v52;
          v43.n64_u32[0] = v55;
          v40.n64_u64[0] = v58;
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        {
          v56 = v43.n64_u32[0];
          v59 = v40.n64_u64[0];
          v53 = v44.n64_u64[0];
          ((void (*)(void))unk_2D83AB4)();
          v44.n64_u64[0] = v53;
          v43.n64_u32[0] = v56;
          v40.n64_u64[0] = v59;
        }
        v44.n64_f32[0] = sqrtf(v44.n64_f32[0]);
        if ( v44.n64_f32[0] <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v49 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v47.n64_u64[0] = *(unsigned __int64 *)v49;
          v46 = *(float *)(v49 + 8);
        }
        else
        {
          v45.n64_u64[0] = vdup_lane_s32(v44, 0).n64_u64[0];
          v46 = v43.n64_f32[0] / v44.n64_f32[0];
          v47.n64_u64[0] = vdiv_f32(v40, v45).n64_u64[0];
        }
      }
      *(float32x2_t *)(a1 + 124) = v47;
      *(float *)(a1 + 132) = v46;
      return;
    }
LABEL_56:
    v50 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreStrings__Recoil(v50, v51);
  }
}


// ===== GrahamVR.GrahamVRGoreStrings :: private void Recoil(GrahamVRGoreStrings.Strand s)
// RVA 0x304F46C-0x304F638
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__Recoil(__int64 a1, __int64 a2)
{
  __int64 v2; // x8
  unsigned int v4; // w10
  int v5; // w9
  __int64 v6; // x8
  unsigned __int64 v7; // t1
  float32x2_t v8; // d8
  __int64 v9; // x9
  float v10; // s9
  float32x2_t v12; // d10
  float v13; // s11
  float32x2_t v14; // d8
  float v15; // s9
  __int64 result; // x0
  int32x2_t v17; // d0
  signed __int64 v18; // x23
  float v19; // s9
  __int64 v20; // x21
  unsigned __int64 v21; // x22
  float32x2_t v22; // d8
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x24
  float v26; // s14
  float v27; // s12
  float32x2_t v28; // d13
  float32x2_t v29; // d0
  unsigned __int32 v30; // s1
  float v31; // s2
  float v32; // s4
  __int64 v33; // x8
  float v34; // s3
  float v35; // s1
  __int64 v36; // x0

  if ( a2 == 0 || (v2 = *(_QWORD *)(a2 + 16)) == 0 )
  {
LABEL_18:
    ((void (*)(void))unk_2D83BE0)();
LABEL_19:
    v36 = ((__int64 (*)(void))unk_2D83BE8)();
    return GrahamVR_GrahamVRGoreStrings__LoseEnd(v36);
  }
  v4 = *(_DWORD *)(v2 + 24);
  if ( v4 == 0 )
    goto LABEL_19;
  v5 = *(_DWORD *)(a2 + 40) - 1;
  if ( v5 >= v4 )
    goto LABEL_19;
  v7 = *(_QWORD *)(v2 + 32);
  v6 = v2 + 32;
  v8.n64_u64[0] = v7;
  v9 = v6 + 12LL * v5;
  v10 = *(float *)(v6 + 8);
  v12.n64_u64[0] = *(unsigned __int64 *)v9;
  v13 = *(float *)(v9 + 8);
  if ( byte_6E343E2[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343E2[0] = 1;
  }
  v14.n64_u64[0] = vsub_f32(v8, v12).n64_u64[0];
  v15 = v10 - v13;
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  v17.n64_u64[0] = vmul_f32(v14, v14).n64_u64[0];
  v17.n64_f32[0] = sqrtf(vaddv_f32(v17) + (float)(v15 * v15));
  if ( v17.n64_f32[0] >= 0.00001 )
  {
    LODWORD(v18) = *(_DWORD *)(a2 + 40);
    if ( (int)v18 >= 2 )
    {
      v19 = v15 / v17.n64_f32[0];
      v20 = 0;
      v21 = 1;
      v22.n64_u64[0] = vdiv_f32(v14, vdup_lane_s32(v17, 0)).n64_u64[0];
      while ( 1 )
      {
        v23 = *(_QWORD *)(a2 + 16);
        if ( v23 == 0 )
          goto LABEL_18;
        if ( v21 >= *(unsigned int *)(v23 + 24) )
          goto LABEL_19;
        v24 = v23 + v20;
        v25 = *(_QWORD *)(a2 + 24);
        v26 = *(float *)(a1 + 40);
        v27 = *(float *)(v24 + 52);
        v28.n64_u64[0] = *(unsigned __int64 *)(v24 + 44);
        result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
        if ( v25 == 0 )
          goto LABEL_18;
        if ( v21 >= *(unsigned int *)(v25 + 24) )
          goto LABEL_19;
        v32 = (float)(int)v21;
        v29.n64_u32[1] = v30;
        ++v21;
        v33 = v25 + v20;
        v20 += 12;
        v34 = (float)((float)(v26 * 0.035) * v32) / (float)(v18 - 1);
        v35 = *(float *)(a1 + 40) * 0.004;
        *(float32x2_t *)(v33 + 44) = vsub_f32(vsub_f32(v28, vmul_n_f32(v22, v34)), vmul_n_f32(v29, v35));
        *(float *)(v33 + 52) = (float)(v27 - (float)(v19 * v34)) - (float)(v31 * v35);
        v18 = *(int *)(a2 + 40);
        if ( (__int64)v21 >= v18 )
          return result;
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreStrings :: private void LoseEnd(GrahamVRGoreStrings.Strand s, bool lostA)
// RVA 0x304F638-0x304F7B4
void __fastcall GrahamVR_GrahamVRGoreStrings__LoseEnd(__int64 a1, __int64 a2, char a3)
{
  int v6; // w9
  __int64 v7; // x10
  int v8; // w8
  __int64 v9; // x0
  __int64 v10; // x8
  int v11; // w9
  __int64 v12; // x8
  unsigned __int64 v13; // t1
  float32x2_t v14; // d8
  __int64 v15; // x9
  float v16; // s11
  float v17; // s9
  float32x2_t v18; // d10
  unsigned __int64 v19; // d0
  long double v20; // q0
  __int64 v21; // x0

  if ( (unk_6E34EFC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Reverse_Vector3___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    unk_6E34EFC = 1;
  }
  if ( (a3 & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Reverse_Vector3_)(
        *(_QWORD *)(a2 + 16),
        M_Method_System_Array_Reverse_Vector3___);
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Reverse_Vector3_)(
        *(_QWORD *)(a2 + 24),
        M_Method_System_Array_Reverse_Vector3___);
      *(_QWORD *)(a2 + 48) = *(_QWORD *)(a2 + 56);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a2 + 48);
      v6 = *(_DWORD *)(a2 + 84);
      v7 = *(_QWORD *)(a2 + 100);
      *(_QWORD *)(a2 + 64) = *(_QWORD *)(a2 + 76);
      v8 = *(_DWORD *)(a2 + 108);
      *(_DWORD *)(a2 + 72) = v6;
      *(_QWORD *)(a2 + 88) = v7;
      *(_DWORD *)(a2 + 96) = v8;
      goto LABEL_7;
    }
LABEL_12:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_13;
  }
  if ( a2 == 0 )
    goto LABEL_12;
LABEL_7:
  *(float *)(a2 + 172) = *(float *)(a2 + 172) * 0.4;
  v9 = GrahamVR_GrahamVRGoreStrings__Shred(a1, a2, 1.0);
  v10 = *(_QWORD *)(a2 + 16);
  if ( v10 == 0 )
    goto LABEL_12;
  v11 = *(_DWORD *)(a2 + 40) - 1;
  if ( (unsigned int)v11 >= *(_DWORD *)(v10 + 24) )
  {
LABEL_13:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
    GrahamVR_GrahamVRGoreStrings__OnDestroy(v21);
    return;
  }
  v13 = *(_QWORD *)(v10 + 32);
  v12 = v10 + 32;
  v14.n64_u64[0] = v13;
  v15 = v12 + 12LL * v11;
  v16 = *(float *)(v12 + 8);
  v17 = *(float *)(v15 + 8);
  v18.n64_u64[0] = *(unsigned __int64 *)v15;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = vsub_f32(v18, v14).n64_u64[0];
  GrahamVR_GrahamVRGoreStrings__Root(a2, *(float *)&v19, *((float *)&v19 + 1), v17 - v16);
  v20 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  *(float *)(a2 + 228) = *(float *)&v20
                       + ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 6.0, 11.0);
}


// ===== GrahamVR.GrahamVRGoreStrings :: private void OnDestroy()
// RVA 0x304F7B4-0x304F844
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E34EFD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EFD = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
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


// ===== GrahamVR.GrahamVRGoreStrings :: private void LateUpdate()
// RVA 0x304F844-0x304FA20
void __fastcall GrahamVR_GrahamVRGoreStrings__LateUpdate(__int64 a1)
{
  float v2; // s8
  __int64 v3; // x0
  __int64 v4; // x8
  char v5; // w20
  __int64 *v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x22
  char v10; // w0
  int v11; // s1
  int v12; // s2
  __int64 v13; // x20
  __int64 v14; // x0
  float v15; // s0

  if ( (unk_6E34EFE & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EFE = 1;
  }
  v2 = fminf(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0), 0.033333);
  if ( v2 > 0.0 )
  {
    *(float *)(a1 + 44) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v3 = GrahamVR_GrahamVRGoreStrings__Simulate(a1, v2);
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 != 0 )
    {
      if ( *(_DWORD *)(v4 + 24) != 0 )
      {
        v5 = v3;
        v6 = (__int64 *)(a1 + 72);
        v7 = *(_QWORD *)(a1 + 72);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
          goto LABEL_11;
        v3 = *v6;
        if ( *v6 != 0 )
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(v3, 0) & 1) != 0 )
          {
LABEL_12:
            v9 = *v6;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
            *(_BYTE *)(a1 + 62) = v10 & 1;
            if ( (v10 & 1) == 0 )
              goto LABEL_18;
            v3 = *v6;
            if ( *v6 != 0 )
            {
              v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
              if ( v3 != 0 )
              {
                *(float *)(a1 + 80) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                        v3,
                                        0);
                *(_DWORD *)(a1 + 84) = v11;
                *(_DWORD *)(a1 + 88) = v12;
LABEL_18:
                GrahamVR_GrahamVRGoreStrings__BuildMesh(a1, v5 & 1);
                return;
              }
            }
            goto LABEL_23;
          }
LABEL_11:
          v8 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
          *v6 = v8;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v8);
          goto LABEL_12;
        }
      }
      else
      {
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Object__Destroy)(v13, 0, 2.0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(a1, 0, 0);
        v3 = *(_QWORD *)(a1 + 64);
        if ( v3 != 0 )
          JUMPOUT(0x62CAA4C);
      }
    }
LABEL_23:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    GrahamVR_GrahamVRGoreStrings__Simulate(v14, v15);
  }
}


// ===== GrahamVR.GrahamVRGoreStrings :: private bool Simulate(float dt)
// RVA 0x304FA20-0x305105C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__Simulate(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24)
{
  unsigned __int64 v24; // x21
  __int64 v25; // x27
  int v27; // w8
  long double v28; // q0
  unsigned int v29; // s1
  float v30; // s2
  float v31; // s8
  __int64 v32; // x0
  float v33; // s0
  __int64 v34; // x0
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x8
  int v42; // s1
  __int64 v43; // x8
  signed int v44; // w19
  float v45; // s9
  float v46; // s13
  float v47; // s0
  char v48; // w28
  float v49; // s1
  float v50; // s0
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x25
  __int64 v54; // x26
  long double v55; // q0
  int v56; // w0
  int v57; // w26
  int v58; // w0
  __int64 v59; // x0
  __int64 v60; // x3
  __int64 v61; // x4
  __int64 v62; // x5
  __int64 v63; // x6
  __int64 v64; // x7
  float v65; // s12
  float v66; // s1
  float v67; // s14
  float v68; // s2
  float v69; // s15
  __int64 v70; // x0
  int v71; // w8
  float v72; // s1
  float v73; // s2
  __int64 v74; // x0
  __int64 v75; // x8
  int v76; // w9
  float *v77; // x8
  float v78; // s0
  float v79; // s0
  float v80; // s1
  float v81; // s0
  float v82; // s0
  float v83; // s1
  float v84; // s2
  float v85; // s1
  float v86; // s0
  float v87; // s1
  float v88; // s2
  float v89; // s0
  __int64 v90; // x8
  __int64 v91; // x26
  float v92; // s8
  float v93; // s1
  float v94; // s0
  float v95; // s1
  float v96; // s1
  float v97; // s2
  float v98; // s3
  float v99; // s2
  float v100; // s0
  float v101; // s8
  long double v102; // q0
  long double v103; // q1
  int v104; // w8
  char v105; // w9
  int v106; // w8
  float v107; // s1
  int v108; // w19
  float v109; // s8
  int v110; // w8
  __int64 v111; // x8
  int v112; // w10
  unsigned __int64 v113; // x9
  float32x2_t v114; // d0
  float v115; // s1
  __int64 v116; // x10
  __int64 v117; // x11
  __int64 v118; // x10
  __int64 v119; // x11
  float32x2_t v120; // d2
  float v121; // s3
  float32x2_t v122; // d5
  float v123; // s4
  __int64 v124; // x10
  __int64 v125; // x10
  unsigned __int64 v126; // d2
  int v127; // w9
  float v128; // s0
  int v129; // w26
  __int64 v130; // x8
  __int64 v131; // x8
  int v132; // w9
  float *v133; // x8
  signed __int64 v134; // x8
  unsigned __int64 v135; // x28
  __int64 v136; // x19
  __int64 v137; // x8
  __int64 v138; // x8
  float v139; // s8
  float32x2_t v140; // d9
  float32x2_t v141; // d10
  float v142; // s11
  float32x2_t v143; // d1
  float v144; // s0
  float v145; // s2
  bool v146; // zf
  _BOOL4 v147; // w9
  __int64 v148; // x8
  float v149; // s2
  float32x2_t v150; // d1
  __int64 v151; // x8
  float v152; // s0
  float32x2_t *v153; // x8
  float v154; // s0
  float32x2_t *v155; // x8
  float v156; // s2
  float v157; // s3
  __int64 v158; // x8
  float v159; // s0
  __int64 v160; // x0
  int32x2_t v161; // d0
  float v162; // s1
  float32x2_t v163; // d3
  float v164; // s2
  float v165; // s8
  float v166; // s9
  float v167; // s11
  float32x2_t v168; // d12
  __int64 v169; // x8
  __int64 v170; // x8
  __int64 v171; // x0
  long double v172; // q1
  long double v173; // q2
  long double v174; // q3
  float v175; // s9
  float v176; // s10
  float v177; // s8
  float v178; // s15
  float v179; // s14
  float v180; // s0
  _DWORD *v181; // x8
  _DWORD *v182; // x8
  float v183; // s2
  int v184; // s3
  float v185; // s1
  float v186; // s14
  int v187; // s15
  __int64 v188; // x19
  unsigned __int64 v189; // x28
  __int64 v190; // x9
  float v191; // s10
  float v192; // s0
  float v193; // s13
  float v194; // s0
  long double v195; // q3
  int v196; // w8
  float v197; // s0
  float32x2_t v198; // d1
  float v199; // s2
  bool v200; // nf
  float32x2_t v201; // d0
  float32x2_t v202; // d1
  float v203; // s0
  __int64 v204; // x8
  float v205; // s1
  float32x2_t v206; // d0
  double v207; // d4
  long double v208; // q1
  int32x2_t v209; // d2
  float v210; // s10
  float v211; // s11
  __int64 v212; // x8
  __int64 v213; // x8
  __int64 v214; // x9
  unsigned __int64 v215; // x10
  __int64 v216; // x11
  __int64 v217; // x8
  __int64 v218; // x11
  float32x2_t v219; // d1
  float *v220; // x8
  __int64 v221; // x8
  int v222; // w9
  float *v223; // x8
  __int64 v224; // x1
  __int64 *v225; // x26
  int v226; // w2
  float v227; // s0
  __int64 v228; // x14
  int v229; // w8
  __int64 v230; // x12
  unsigned int v231; // w9
  float *v232; // x12
  unsigned int v233; // w11
  float *v234; // x13
  __int64 v235; // x14
  int v236; // w10
  unsigned int v237; // w9
  int v238; // w8
  unsigned int v239; // w10
  unsigned int v240; // w11
  float32x2_t v241; // d2
  float v242; // t1
  float v243; // s3
  float32x2_t v244; // d1
  float v245; // t1
  float v246; // s1
  float v247; // s1
  __int64 v248; // x0
  __int64 v249; // x0
  __int64 v250; // x0
  __int64 v251; // x1
  float v253; // s0
  __int64 v254; // x8
  unsigned __int64 v255; // x9
  __int64 v256; // x10
  __int64 v257; // x11
  __int64 v258; // x10
  __int64 v259; // x11
  int v260; // s1
  float v261; // s8
  float v262; // s0
  float v263; // s1
  int v264; // w0
  __int64 v265; // x8
  int v266; // w20
  __int64 v267; // x0
  __int64 v268; // x3
  __int64 v269; // x4
  __int64 v270; // x5
  __int64 v271; // x6
  __int64 v272; // x7
  long double v273; // q0
  __int64 v274; // x8
  int v275; // w8
  int v276; // w9
  int v277; // w19
  int i; // w20
  __int64 v279; // x0
  __int64 v280; // x0
  float v281; // s1
  float v282; // s0
  __int64 v284; // x9
  __int64 v285; // x8
  unsigned int v286; // w11
  __int64 v287; // x12
  float *v288; // x15
  unsigned int v289; // w10
  __int64 v290; // x14
  float v291; // t1
  __int64 v292; // x20
  __int64 v293; // x0
  __int64 v294; // x1
  float v295; // [xsp+14h] [xbp+14h]
  float32x2_t v296; // [xsp+18h] [xbp+18h]
  char v297; // [xsp+2Ch] [xbp+2Ch]
  float v298; // [xsp+30h] [xbp+30h]
  char v299; // [xsp+34h] [xbp+34h]
  int v301; // [xsp+3Ch] [xbp+3Ch]
  __int64 v302; // [xsp+40h] [xbp+40h]
  signed int v303; // [xsp+48h] [xbp+48h]
  float v304; // [xsp+50h] [xbp+50h]
  float v305; // [xsp+54h] [xbp+54h]
  float v306; // [xsp+58h] [xbp+58h]
  float v307; // [xsp+5Ch] [xbp+5Ch]
  float v308; // [xsp+60h] [xbp+60h]
  float v309; // [xsp+64h] [xbp+64h]
  int v310; // [xsp+68h] [xbp+68h]
  long double v311; // [xsp+70h] [xbp+70h]
  long double v312; // [xsp+70h] [xbp+70h]
  long double v313; // [xsp+80h] [xbp+80h]
  long double v314; // [xsp+80h] [xbp+80h]
  float v315; // [xsp+90h] [xbp+90h]
  float v316; // [xsp+90h] [xbp+90h]
  float v317; // [xsp+90h] [xbp+90h]
  unsigned __int32 v318; // [xsp+A0h] [xbp+A0h]
  unsigned __int32 v319; // [xsp+A0h] [xbp+A0h]
  float v320; // [xsp+A0h] [xbp+A0h]
  unsigned int v321; // [xsp+B0h] [xbp+B0h]
  float v322; // [xsp+B0h] [xbp+B0h]
  unsigned int v323; // [xsp+C0h] [xbp+C0h]
  float v324; // [xsp+C0h] [xbp+C0h]

  if ( (unk_6E34EFF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__RemoveAt__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34EFF = 1;
  }
  v27 = *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL);
  *(__int128 *)((char *)&a24 + 12) = 0u;
  a23 = 0u;
  a24 = 0u;
  if ( v27 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = ((long double (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
  v321 = v29;
  v323 = LODWORD(v28);
  v31 = v30;
  v32 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
  v33 = *(float *)(a1 + 44);
  v297 = v32;
  if ( v33 >= *(float *)(a1 + 56) )
  {
    v32 = *(_QWORD *)(a1 + 32);
    if ( v32 == 0 )
      goto LABEL_358;
    if ( *(int *)(v32 + 24) >= 1 )
    {
      *(float *)(a1 + 56) = v33 + 0.6;
      v34 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v34 == 0 )
        goto LABEL_358;
      v41 = *(_QWORD *)(v34 + 16);
      if ( v41 == 0 )
        goto LABEL_358;
      if ( (unsigned int)(*(_DWORD *)(v34 + 40) / 2) >= *(_DWORD *)(v41 + 24) )
        goto LABEL_359;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v32 = GrahamVR_GrahamVRGoreFX__Floor((__int64)&a23, 0, v35, v36, v37, v38, v39, v40);
      if ( (v32 & 1) != 0 )
        v32 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a23, 0);
      else
        v42 = -998637568;
      *(_DWORD *)(a1 + 52) = v42;
    }
  }
  v43 = *(_QWORD *)(a1 + 32);
  if ( v43 == 0 )
    goto LABEL_358;
  v44 = *(_DWORD *)(v43 + 24) - 1;
  if ( v44 >= 0 )
  {
    v45 = a2;
    v295 = (float)(v45 * v45) * v31;
    v296.n64_u64[0] = vmul_n_f32((float32x2_t)__PAIR64__(v321, v323), v45 * v45).n64_u64[0];
    v46 = 1.0;
    v301 = 0;
    v47 = 1.0 - ((float (__fastcall *)(__int64, float))expf)(v32, a2 * -3.0);
    v48 = 0;
    v302 = a1;
    if ( v47 <= 1.0 )
      v49 = v47;
    else
      v49 = 1.0;
    if ( v47 >= 0.0 )
      v50 = v49;
    else
      v50 = 0.0;
    v298 = v50;
    while ( 1 )
    {
      v51 = *(_QWORD *)(a1 + 32);
      if ( v51 == 0 )
        goto LABEL_358;
      v303 = v44;
      v52 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v51,
              (unsigned int)v44,
              M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Item__);
      if ( v52 == 0 )
        goto LABEL_358;
      v53 = v52;
      v54 = *(_QWORD *)(v52 + 48);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(float *)&v55 = GrahamVR_GrahamVRGoreStrings__Alive(v54);
      v57 = v56;
      if ( *(_BYTE *)(v53 + 160) == 0 )
        goto LABEL_39;
      v25 = *(_QWORD *)(v53 + 56);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(float))unk_2D83AB4)(*(float *)&v55);
      *(float *)&v55 = GrahamVR_GrahamVRGoreStrings__Alive(v25);
      if ( *(_BYTE *)(v53 + 160) != 0 )
      {
        if ( ((v57 | v58) & 1) == 0 )
          goto LABEL_44;
        if ( (v57 & v58 & 1) == 0 )
          GrahamVR_GrahamVRGoreStrings__LoseEnd(v302, v53, (v57 & 1) == 0);
      }
      else
      {
LABEL_39:
        if ( (v57 & 1) == 0 )
        {
LABEL_44:
          a1 = v302;
LABEL_45:
          v74 = *(_QWORD *)(a1 + 32);
          if ( v74 == 0 )
            goto LABEL_358;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double))System_Collections_Generic_List_object___RemoveAt)(
            v74,
            (unsigned int)v44,
            M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__RemoveAt__,
            v55);
          *(_BYTE *)(a1 + 61) = 1;
          goto LABEL_298;
        }
      }
      v59 = *(_QWORD *)(v53 + 48);
      if ( v59 == 0 )
        goto LABEL_358;
      v65 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
              v59,
              0,
              *(float *)(v53 + 64),
              *(float *)(v53 + 68),
              *(float *)(v53 + 72));
      v67 = v66;
      v69 = v68;
      a1 = v302;
      if ( *(_BYTE *)(v53 + 160) != 0 )
      {
        v70 = *(_QWORD *)(v53 + 56);
        if ( v70 == 0 )
          goto LABEL_358;
        *(float *)&v55 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
                           v70,
                           0,
                           *(float *)(v53 + 76),
                           *(float *)(v53 + 80),
                           *(float *)(v53 + 84));
        v71 = *(unsigned __int8 *)(v53 + 160);
        v305 = v72;
        v306 = *(float *)&v55;
        v304 = v73;
      }
      else
      {
        v75 = *(_QWORD *)(v53 + 16);
        if ( v75 == 0 )
          goto LABEL_358;
        v76 = *(_DWORD *)(v53 + 40) - 1;
        if ( (unsigned int)v76 >= *(_DWORD *)(v75 + 24) )
          goto LABEL_359;
        v77 = (float *)(v75 + 12LL * v76);
        v305 = v77[9];
        v306 = v77[8];
        v78 = v77[10];
        v71 = 0;
        v304 = v78;
      }
      if ( (float)((float)((float)((float)(v65 - *(float *)(v53 + 88)) * (float)(v65 - *(float *)(v53 + 88)))
                         + (float)((float)(v67 - *(float *)(v53 + 92)) * (float)(v67 - *(float *)(v53 + 92))))
                 + (float)((float)(v69 - *(float *)(v53 + 96)) * (float)(v69 - *(float *)(v53 + 96)))) <= 0.00000001 )
      {
        if ( v71 == 0 )
        {
          v25 = 0;
          *(float *)(v53 + 88) = v65;
          *(float *)(v53 + 92) = v67;
          *(float *)(v53 + 96) = v69;
          goto LABEL_57;
        }
        v79 = *(float *)(v53 + 100);
        v80 = *(float *)(v53 + 104);
        *(float *)(v53 + 88) = v65;
        *(float *)(v53 + 92) = v67;
        *(float *)(v53 + 96) = v69;
        v25 = (float)((float)((float)((float)(v306 - v79) * (float)(v306 - v79))
                            + (float)((float)(v305 - v80) * (float)(v305 - v80)))
                    + (float)((float)(v304 - *(float *)(v53 + 108)) * (float)(v304 - *(float *)(v53 + 108)))) > 0.00000001;
      }
      else
      {
        v25 = 1;
        *(float *)(v53 + 88) = v65;
        *(float *)(v53 + 92) = v67;
        *(float *)(v53 + 96) = v69;
        if ( v71 == 0 )
          goto LABEL_57;
      }
      *(float *)(v53 + 100) = v306;
      *(float *)(v53 + 104) = v305;
      *(float *)(v53 + 108) = v304;
LABEL_57:
      v81 = *(float *)(v53 + 228);
      if ( v81 > 0.0 && *(float *)(v302 + 44) >= v81 )
      {
        v86 = *(float *)(v53 + 164);
        v87 = *(float *)(v302 + 40);
        v88 = v87 * 0.02;
        if ( (float)(v87 * 0.02) <= (float)(v86 * 0.5) )
          v88 = v86 * 0.5;
        *(float *)&v55 = v86 - (float)(v88 * a2);
        *(_DWORD *)(v53 + 164) = LODWORD(v55);
        if ( *(float *)&v55 < (float)(v87 * 0.012) )
          goto LABEL_45;
        goto LABEL_69;
      }
      v82 = *(float *)(v53 + 212);
      if ( v82 > 0.0 )
      {
        v83 = *(float *)(v53 + 164);
        if ( v83 > v82 )
        {
          v84 = *(float *)(v302 + 40) * 0.3;
          if ( v84 <= (float)(v83 * 7.0) )
            v84 = v83 * 7.0;
          v85 = v83 - (float)(v84 * a2);
          if ( v82 <= v85 )
            v82 = v85;
          *(float *)(v53 + 164) = v82;
LABEL_69:
          v25 = 1;
        }
      }
      v89 = *(float *)(v53 + 232);
      if ( v89 <= 0.0 )
        goto LABEL_73;
      if ( *(float *)(v302 + 44) >= v89 )
      {
        v90 = *(_QWORD *)(v53 + 16);
        if ( v90 == 0 )
          goto LABEL_358;
        if ( (unsigned int)(*(_DWORD *)(v53 + 40) - 1) >= *(_DWORD *)(v90 + 24) )
          goto LABEL_359;
        v91 = *(_QWORD *)(v302 + 96);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreFX__Drip(v91, 1, 0, v60, v61, v62, v63, v64);
        v92 = *(float *)(v53 + 236);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        *(float *)&v55 = v92 * ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.25, 1.6);
        a1 = v302;
        v93 = -1.0;
        *(_DWORD *)(v53 + 236) = LODWORD(v55);
        if ( *(float *)&v55 <= 14.0 )
          v93 = *(float *)&v55 + *(float *)(v302 + 44);
        v71 = *(unsigned __int8 *)(v53 + 160);
        *(float *)(v53 + 232) = v93;
      }
      else if ( (((_BYTE)v44 + v297) & 3) != 0 )
      {
LABEL_73:
        if ( v71 == 0 )
          goto LABEL_115;
        goto LABEL_85;
      }
      v48 = 1;
      *(_BYTE *)(v53 + 163) = 1;
      if ( v71 == 0 )
        goto LABEL_115;
LABEL_85:
      if ( byte_6E343DF[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[1] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ++v301;
      v94 = sqrtf(
              (float)((float)(v69 - v304) * (float)(v69 - v304))
            + (float)((float)((float)(v65 - v306) * (float)(v65 - v306))
                    + (float)((float)(v67 - v305) * (float)(v67 - v305))));
      if ( v94 > *(float *)(v53 + 176) )
      {
LABEL_90:
        GrahamVR_GrahamVRGoreStrings__Break(a1, v44);
        v48 = 1;
        goto LABEL_298;
      }
      v95 = *(float *)(v53 + 196);
      if ( v94 > v95 )
      {
        v95 = v94;
        *(float *)(v53 + 196) = v94;
      }
      v96 = v95 * *(float *)(v53 + 200);
      if ( (float)(v94 * *(float *)(v53 + 208)) > v96 )
        v96 = v94 * *(float *)(v53 + 208);
      v98 = *(float *)(v53 + 164);
      v97 = *(float *)(v53 + 168);
      if ( v97 > v96 )
        v96 = *(float *)(v53 + 168);
      v99 = v97 * 1.5;
      if ( vabds_f32(v96, v98) > 0.0002 )
        v25 = 1;
      else
        v25 = (unsigned int)v25;
      if ( v96 <= v98 )
        v96 = v98 + (float)(v298 * (float)(v96 - v98));
      if ( v99 <= (float)(*(float *)(a1 + 40) * 0.1) )
        v99 = *(float *)(a1 + 40) * 0.1;
      *(float *)(v53 + 164) = v96;
      if ( v94 <= v99 )
      {
        *(_DWORD *)(v53 + 204) = -1082130432;
        if ( (v25 & 1) != 0 )
          goto LABEL_116;
        goto LABEL_113;
      }
      v100 = *(float *)(v53 + 204);
      v101 = *(float *)(a1 + 44);
      if ( v100 >= 0.0 )
      {
        if ( v101 >= v100 )
          goto LABEL_90;
LABEL_115:
        if ( (_DWORD)v25 != 0 )
          goto LABEL_116;
        goto LABEL_113;
      }
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(float *)&v102 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
      v104 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL);
      if ( *(float *)&v102 >= 0.15 )
      {
        if ( v104 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        LODWORD(v102) = 1.5;
        LODWORD(v103) = 9.0;
      }
      else
      {
        if ( v104 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        LODWORD(v102) = 14.0;
        LODWORD(v103) = 30.0;
      }
      *(float *)(v53 + 204) = v101
                            + ((float (__fastcall *)(_QWORD, long double, long double))UnityEngine_Random__Range)(
                                0,
                                v102,
                                v103);
      if ( (v25 & 1) != 0 )
      {
LABEL_116:
        v105 = 1;
        *(_BYTE *)(v53 + 162) = 0;
        *(_DWORD *)(v53 + 256) = 0;
        goto LABEL_117;
      }
LABEL_113:
      v105 = 0;
LABEL_117:
      if ( *(_BYTE *)(v53 + 162) != 0 )
        goto LABEL_297;
      v106 = *(unsigned __int8 *)(v53 + 264);
      v107 = 1.0;
      v299 = v105;
      *(_BYTE *)(v53 + 163) = 1;
      if ( v106 != 4 && *(_BYTE *)(v53 + 161) == 0 )
        v107 = flt_112FE28[v106 == 0];
      v108 = *(_DWORD *)(v53 + 40);
      v25 = *(unsigned __int8 *)(v53 + 160);
      v109 = *(float *)(v53 + 164);
      v110 = *(unsigned __int8 *)(v53 + 160);
      if ( v108 >= 2 )
      {
        v111 = 0;
        v112 = *(_DWORD *)(v53 + 40);
        v113 = 1;
        v114.n64_u64[0] = vmul_n_f32(v296, v107).n64_u64[0];
        v115 = v295 * v107;
        do
        {
          if ( (_DWORD)v25 == 0 || v113 != v112 - 1 )
          {
            v116 = *(_QWORD *)(v53 + 16);
            if ( v116 == 0 )
              goto LABEL_358;
            if ( v113 >= *(unsigned int *)(v116 + 24) )
              goto LABEL_359;
            v117 = *(_QWORD *)(v53 + 24);
            if ( v117 == 0 )
              goto LABEL_358;
            if ( v113 >= *(unsigned int *)(v117 + 24) )
              goto LABEL_359;
            v118 = v116 + v111;
            v119 = v117 + v111;
            v120.n64_u64[0] = *(unsigned __int64 *)(v118 + 44);
            v121 = *(float *)(v118 + 52);
            v122.n64_u64[0] = *(unsigned __int64 *)(v119 + 44);
            v123 = *(float *)(v119 + 52);
            *(float32x2_t *)(v119 + 44) = v120;
            *(float *)(v119 + 52) = v121;
            v124 = *(_QWORD *)(v53 + 16);
            if ( v124 == 0 )
              goto LABEL_358;
            if ( v113 >= *(unsigned int *)(v124 + 24) )
              goto LABEL_359;
            v125 = v124 + v111;
            v126 = vadd_f32(
                     vadd_f32(v114, vmul_f32(vsub_f32(v120, v122), vdup_n_s32(0x3F7A5E35u))),
                     *(float32x2_t *)(v125 + 44)).n64_u64[0];
            *(float *)(v125 + 52) = (float)(v115 + (float)((float)(v121 - v123) * 0.978)) + *(float *)(v125 + 52);
            *(_QWORD *)(v125 + 44) = v126;
            v112 = *(_DWORD *)(v53 + 40);
          }
          ++v113;
          v111 += 12;
        }
        while ( (__int64)v113 < v112 );
        v110 = *(unsigned __int8 *)(v53 + 160);
      }
      DWORD1(v55) = 0;
      if ( *(_BYTE *)(a1 + 60) != 0 )
        v127 = 4;
      else
        v127 = 6;
      v322 = 0.0;
      v310 = v127;
      if ( v110 == 0 )
      {
        v128 = *(float *)(v53 + 240);
        if ( v128 > 0.0 )
          v322 = v46 - ((float (__fastcall *)(float, float))powf)(v46 - v128, a2 * 60.0);
      }
      v129 = 0;
      v308 = v67;
      v309 = v65;
      v307 = v69;
      v324 = v109 / (float)(v108 - 1);
      do
      {
        v130 = *(_QWORD *)(v53 + 16);
        if ( v130 == 0 )
          goto LABEL_358;
        if ( *(_DWORD *)(v130 + 24) == 0 )
          goto LABEL_359;
        *(float *)(v130 + 32) = v65;
        *(float *)(v130 + 36) = v67;
        *(float *)(v130 + 40) = v69;
        if ( (_DWORD)v25 != 0 )
        {
          v131 = *(_QWORD *)(v53 + 16);
          if ( v131 == 0 )
            goto LABEL_358;
          v132 = *(_DWORD *)(v53 + 40) - 1;
          if ( (unsigned int)v132 >= *(_DWORD *)(v131 + 24) )
            goto LABEL_359;
          v133 = (float *)(v131 + 12LL * v132);
          v133[8] = v306;
          v133[9] = v305;
          v133[10] = v304;
        }
        LODWORD(v134) = *(_DWORD *)(v53 + 40);
        if ( (int)v134 - 1 >= 1 )
        {
          v135 = 0;
          v136 = 32;
          do
          {
            v137 = *(_QWORD *)(v53 + 16);
            if ( v137 == 0 )
              goto LABEL_358;
            v24 = v135 + 1;
            if ( v135 + 1 >= *(unsigned int *)(v137 + 24) )
              goto LABEL_359;
            v138 = v137 + v136;
            v139 = *(float *)(v138 + 20);
            v140.n64_u64[0] = *(unsigned __int64 *)(v138 + 12);
            v141.n64_u64[0] = *(unsigned __int64 *)v138;
            v142 = *(float *)(v138 + 8);
            if ( byte_6E343E2[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343E2[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v143.n64_u64[0] = vsub_f32(v140, v141).n64_u64[0];
            v144 = v139 - v142;
            v145 = sqrtf(vaddv_f32(vmul_f32(v143, v143)) + (float)(v144 * v144));
            if ( v145 >= 0.0000001 )
            {
              v146 = (_DWORD)v25 != 0 && v135 == *(_DWORD *)(v53 + 40) - 2;
              v147 = v146;
              if ( v136 != 32 || !v147 )
              {
                v148 = *(_QWORD *)(v53 + 16);
                v149 = (float)(v145 - v324) / v145;
                if ( v136 == 32 )
                {
                  if ( v148 == 0 )
                    goto LABEL_358;
                  if ( v24 >= *(unsigned int *)(v148 + 24) )
                    goto LABEL_359;
                  v150.n64_u64[0] = vmul_n_f32(v143, v149).n64_u64[0];
                  v151 = v148 + 32;
                  v152 = v144 * v149;
LABEL_177:
                  v159 = *(float *)(v151 + 20) - v152;
                  *(float32x2_t *)(v151 + 12) = vsub_f32(*(float32x2_t *)(v151 + 12), v150);
                  *(float *)(v151 + 20) = v159;
                  goto LABEL_178;
                }
                if ( !v147 )
                {
                  if ( v148 == 0 )
                    goto LABEL_358;
                  if ( v135 >= *(unsigned int *)(v148 + 24) )
                    goto LABEL_359;
                  v155 = (float32x2_t *)(v148 + v136);
                  v156 = v149 * 0.5;
                  v150.n64_u64[0] = vmul_n_f32(v143, v156).n64_u64[0];
                  v152 = v144 * v156;
                  v157 = v152 + v155[1].n64_f32[0];
                  v155->n64_u64[0] = vadd_f32(v150, (float32x2_t)v155->n64_u64[0]).n64_u64[0];
                  v155[1].n64_f32[0] = v157;
                  v158 = *(_QWORD *)(v53 + 16);
                  if ( v158 == 0 )
                    goto LABEL_358;
                  if ( v24 >= *(unsigned int *)(v158 + 24) )
                    goto LABEL_359;
                  v151 = v158 + v136;
                  goto LABEL_177;
                }
                if ( v148 == 0 )
                  goto LABEL_358;
                if ( v135 >= *(unsigned int *)(v148 + 24) )
                  goto LABEL_359;
                v153 = (float32x2_t *)(v148 + v136);
                v154 = (float)(v144 * v149) + v153[1].n64_f32[0];
                v153->n64_u64[0] = vadd_f32(vmul_n_f32(v143, v149), (float32x2_t)v153->n64_u64[0]).n64_u64[0];
                v153[1].n64_f32[0] = v154;
              }
            }
LABEL_178:
            LODWORD(v134) = *(_DWORD *)(v53 + 40);
            v136 += 12;
            ++v135;
          }
          while ( (__int64)v24 < (int)v134 - 1 );
        }
        *(float *)&v55 = v322;
        if ( v322 > 0.0 && v129 == v310 - 1 )
        {
          v160 = *(_QWORD *)(v53 + 48);
          if ( v160 == 0 )
            goto LABEL_358;
          v163.n64_u32[0] = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
                              v160,
                              0,
                              *(float *)(v53 + 112),
                              *(float *)(v53 + 116),
                              *(float *)(v53 + 120));
          v165 = v164;
          v166 = (float)(v165 * v165) + (float)((float)(v163.n64_f32[0] * v163.n64_f32[0]) + (float)(v162 * v162));
          if ( v166 <= 0.00000001 )
          {
            if ( byte_6E3446D[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E3446D[2] = 1;
            }
            v169 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v168.n64_u64[0] = *(unsigned __int64 *)(v169 + 36);
            v167 = *(float *)(v169 + 44);
          }
          else
          {
            if ( byte_6E3446D[0] == 0 )
            {
              v315 = v162;
              v318 = v163.n64_u32[0];
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              v162 = v315;
              v163.n64_u32[0] = v318;
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            {
              v316 = v162;
              v319 = v163.n64_u32[0];
              ((void (*)(void))unk_2D83AB4)();
              v162 = v316;
              v163.n64_u32[0] = v319;
            }
            v161.n64_f32[0] = sqrtf(v166);
            if ( v161.n64_f32[0] <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v170 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v168.n64_u64[0] = *(unsigned __int64 *)v170;
              v167 = *(float *)(v170 + 8);
            }
            else
            {
              v163.n64_f32[1] = v162;
              v167 = v165 / v161.n64_f32[0];
              v168.n64_u64[0] = vdiv_f32(v163, vdup_lane_s32(v161, 0)).n64_u64[0];
            }
          }
          v171 = *(_QWORD *)(v53 + 48);
          if ( v171 == 0 )
            goto LABEL_358;
          v175 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
                   v171,
                   0,
                   *(float *)(v53 + 124),
                   *(float *)(v53 + 128),
                   *(float *)(v53 + 132));
          v176 = *(float *)&v172;
          v177 = *(float *)(v53 + 252);
          v178 = (float)(*(float *)&v173 * *(float *)&v173)
               + (float)((float)(v175 * v175) + (float)(*(float *)&v172 * *(float *)&v172));
          if ( v178 <= 0.00000001 )
          {
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v181 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            LODWORD(v172) = v181[6];
            LODWORD(v173) = v181[7];
            LODWORD(v174) = v181[8];
          }
          else
          {
            v179 = *(float *)&v173;
            if ( byte_6E3446D[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v180 = sqrtf(v178);
            if ( v180 <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v182 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              LODWORD(v172) = *v182;
              LODWORD(v173) = v182[1];
              LODWORD(v174) = v182[2];
            }
            else
            {
              *(float *)&v172 = v175 / v180;
              *(float *)&v173 = v176 / v180;
              *(float *)&v174 = v179 / v180;
            }
          }
          *(float *)&v55 = ((float (__fastcall *)(_QWORD, float, long double, long double, long double))UnityEngine_Quaternion__AngleAxis)(
                             0,
                             v177,
                             v172,
                             v173,
                             v174);
          LODWORD(v134) = *(_DWORD *)(v53 + 40);
          v320 = *(float *)&v55;
          v317 = v185;
          if ( (int)v134 >= 2 )
          {
            v186 = v183;
            v187 = v184;
            v188 = 0;
            v189 = 1;
            while ( 1 )
            {
              v190 = *(_QWORD *)(v53 + 16);
              if ( v190 == 0 )
                break;
              if ( v189 >= *(unsigned int *)(v190 + 24) )
                goto LABEL_359;
              v24 = v190 + v188;
              v191 = (float)(v324 * v167) + *(float *)(v190 + v188 + 40);
              v192 = v46 - (float)((float)((int)v189 - 1) / (float)(v134 - 1));
              v193 = *(float *)(v190 + v188 + 52);
              v194 = ((float (__fastcall *)(float, float))powf)(v192, *(float *)(v53 + 248));
              v196 = byte_6E3446D[2];
              v197 = v322 * v194;
              v198.n64_u64[0] = vadd_f32(vmul_n_f32(v168, v324), *(float32x2_t *)(v24 + 32)).n64_u64[0];
              if ( v197 <= 1.0 )
                v199 = v197;
              else
                v199 = 1.0;
              v200 = v197 < 0.0;
              v201.n64_u64[0] = *(unsigned __int64 *)(v24 + 44);
              v202.n64_u64[0] = vsub_f32(v198, v201).n64_u64[0];
              if ( v200 )
                v199 = 0.0;
              *(float32x2_t *)(v24 + 44) = vadd_f32(v201, vmul_n_f32(v202, v199));
              *(float *)(v24 + 52) = v193 + (float)((float)(v191 - v193) * v199);
              if ( v196 == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E3446D[2] = 1;
              }
              v203 = *(float *)(v53 + 244);
              LODWORD(v195) = v187;
              v204 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              if ( v203 <= 1.0 )
                v205 = *(float *)(v53 + 244);
              else
                v205 = 1.0;
              v200 = v203 < 0.0;
              v206.n64_u64[0] = vsub_f32(*(float32x2_t *)(v204 + 36), v168).n64_u64[0];
              if ( v200 )
                v205 = 0.0;
              v207 = vadd_f32(v168, vmul_n_f32(v206, v205)).n64_f64[0];
              *(float *)&v55 = ((float (__fastcall *)(_QWORD, float, float, float, long double, double, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                 0,
                                 v320,
                                 v317,
                                 v186,
                                 v195,
                                 v207,
                                 *((float *)&v207 + 1),
                                 v167 + (float)((float)(*(float *)(v204 + 44) - v167) * v205));
              v210 = v209.n64_f32[0];
              v46 = 1.0;
              v211 = (float)(v210 * v210)
                   + (float)((float)(*(float *)&v55 * *(float *)&v55) + (float)(*(float *)&v208 * *(float *)&v208));
              if ( v211 <= 0.000001 )
              {
                if ( byte_6E3446D[2] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E3446D[2] = 1;
                }
                v212 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v168.n64_u64[0] = *(unsigned __int64 *)(v212 + 36);
                v167 = *(float *)(v212 + 44);
              }
              else
              {
                if ( byte_6E3446D[0] == 0 )
                {
                  v311 = v208;
                  v313 = v55;
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  v208 = v311;
                  v55 = v313;
                  byte_6E3446D[0] = 1;
                }
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                {
                  v312 = v208;
                  v314 = v55;
                  ((void (*)(void))unk_2D83AB4)();
                  v208 = v312;
                  v55 = v314;
                }
                v209.n64_f32[0] = sqrtf(v211);
                if ( v209.n64_f32[0] <= 0.00001 )
                {
                  if ( byte_6E343DF[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *, long double, long double))unk_2D83938)(
                      &M_UnityEngine_Vector3_TypeInfo,
                      v55,
                      v208);
                    byte_6E343DF[0] = 1;
                  }
                  v213 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v168.n64_u64[0] = *(unsigned __int64 *)v213;
                  v167 = *(float *)(v213 + 8);
                }
                else
                {
                  DWORD1(v55) = LODWORD(v208);
                  v167 = v210 / v209.n64_f32[0];
                  v168.n64_u64[0] = vdiv_f32(*(float32x2_t *)&v55, vdup_lane_s32(v209, 0)).n64_u64[0];
                }
              }
              v134 = *(int *)(v53 + 40);
              ++v189;
              v188 += 12;
              if ( (__int64)v189 >= v134 )
                goto LABEL_239;
            }
LABEL_358:
            ((void (*)(void))unk_2D83BE0)();
            goto LABEL_359;
          }
        }
LABEL_239:
        v67 = v308;
        v65 = v309;
        ++v129;
        v69 = v307;
      }
      while ( v129 != v310 );
      a1 = v302;
      if ( (int)v134 >= 2 )
      {
        v214 = 0;
        v215 = 1;
        do
        {
          v216 = *(_QWORD *)(v53 + 16);
          if ( v216 == 0 )
            goto LABEL_358;
          if ( v215 >= *(unsigned int *)(v216 + 24) )
            goto LABEL_359;
          *(float *)&v55 = *(float *)(v302 + 52) + *(float *)(v53 + 172);
          if ( *(float *)(v216 + v214 + 48) < *(float *)&v55 )
          {
            v217 = *(_QWORD *)(v53 + 24);
            *(_DWORD *)(v216 + v214 + 48) = LODWORD(v55);
            if ( v217 == 0 )
              goto LABEL_358;
            if ( v215 >= *(unsigned int *)(v217 + 24) )
              goto LABEL_359;
            v218 = v216 + v214;
            v134 = v217 + v214;
            v219.n64_u32[0] = *(_DWORD *)(v218 + 44);
            v219.n64_u32[1] = LODWORD(v55);
            *(float32x2_t *)&v55 = vadd_f32(
                                     *(float32x2_t *)(v134 + 44),
                                     vmul_f32(vsub_f32(v219, *(float32x2_t *)(v134 + 44)), vdup_n_s32(0x3F0CCCCDu)));
            v219.n64_f32[0] = *(float *)(v134 + 52)
                            + (float)((float)(*(float *)(v218 + 52) - *(float *)(v134 + 52)) * 0.55);
            *(_QWORD *)(v134 + 44) = *(_QWORD *)&v55;
            *(float *)(v134 + 52) = v219.n64_f32[0];
            LODWORD(v134) = *(_DWORD *)(v53 + 40);
          }
          ++v215;
          v214 += 12;
        }
        while ( (__int64)v215 < (int)v134 );
      }
      v220 = *(float **)(v53 + 16);
      if ( v220 == nullptr )
        goto LABEL_358;
      if ( *((_DWORD *)v220 + 6) == 0 )
      {
LABEL_359:
        ((void (*)(void))unk_2D83BE8)();
        goto LABEL_360;
      }
      v220[8] = v309;
      v220[9] = v308;
      v220[10] = v307;
      if ( (_DWORD)v25 != 0 )
      {
        v221 = *(_QWORD *)(v53 + 16);
        if ( v221 == 0 )
          goto LABEL_358;
        v222 = *(_DWORD *)(v53 + 40) - 1;
        if ( (unsigned int)v222 >= *(_DWORD *)(v221 + 24) )
          goto LABEL_359;
        v223 = (float *)(v221 + 12LL * v222);
        v223[8] = v306;
        v223[9] = v305;
        *(float *)&v55 = v304;
        v223[10] = v304;
      }
      if ( (*(_DWORD *)&v299 & 1) != 0 )
        goto LABEL_296;
      v225 = (__int64 *)(v53 + 32);
      v224 = *(_QWORD *)(v53 + 32);
      if ( v224 == 0 || (v226 = *(_DWORD *)(v53 + 40)) != *(_DWORD *)(v224 + 24) )
      {
        v248 = *(_QWORD *)(v53 + 16);
        if ( v248 == 0 )
          goto LABEL_358;
        v249 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))System_Array__Clone)(v248, 0, v55);
        if ( v249 != 0 )
        {
          v24 = v249;
          v25 = M_UnityEngine_Vector3___TypeInfo;
          v250 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v249, M_UnityEngine_Vector3___TypeInfo);
          if ( v250 == 0
            || (v25 = M_UnityEngine_Vector3___TypeInfo,
                *v225 = v250,
                (v251 = ((__int64 (__fastcall *)(unsigned __int64, __int64))unk_2D83AB8)(v24, v25)) == 0) )
          {
LABEL_360:
            v293 = ((__int64 (__fastcall *)(unsigned __int64, __int64))unk_2D83F60)(v24, v25);
            return GrahamVR_GrahamVRGoreStrings__BuildMesh(v293, v294);
          }
        }
        else
        {
          v251 = 0;
          *v225 = 0;
        }
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v53 + 32, v251);
        a1 = v302;
LABEL_295:
        *(_DWORD *)(v53 + 256) = 0;
LABEL_296:
        v48 = 1;
        goto LABEL_297;
      }
      v227 = 0.0;
      a1 = v302;
      v228 = v226 - (unsigned int)((_DWORD)v25 != 0);
      if ( (_DWORD)v25 != 0 )
        v229 = -1;
      else
        v229 = 0;
      if ( (int)v228 >= 2 )
      {
        v230 = *(_QWORD *)(v53 + 16);
        if ( v230 == 0 )
          goto LABEL_358;
        v231 = *(_DWORD *)(v230 + 24);
        v232 = (float *)(v230 + 52);
        v233 = v226 + v229 - 2;
        v234 = (float *)(v224 + 52);
        v235 = v228 - 1;
        if ( v231 <= 1 )
          v231 = 1;
        if ( (unsigned int)v226 <= 1 )
          v236 = 1;
        else
          v236 = *(_DWORD *)(v53 + 40);
        v237 = v231 - 1;
        v238 = v236 - 1;
        if ( v233 >= v236 - 1 )
          v239 = v236 - 1;
        else
          v239 = v233;
        if ( v239 >= v237 )
          v240 = v237;
        else
          v240 = v239;
        while ( v237 > v239 && v238 != v240 )
        {
          v241.n64_u64[0] = *(_QWORD *)(v234 - 2);
          v242 = *v234;
          v234 += 3;
          v243 = v242;
          v244.n64_u64[0] = vsub_f32(*(float32x2_t *)(v232 - 2), v241).n64_u64[0];
          v245 = *v232;
          v232 += 3;
          v246 = vaddv_f32(vmul_f32(v244, v244)) + (float)((float)(v245 - v243) * (float)(v245 - v243));
          if ( v227 <= v246 )
            v227 = v246;
          if ( --v235 == 0 )
            goto LABEL_279;
        }
        goto LABEL_359;
      }
LABEL_279:
      v247 = *(float *)(v302 + 40) * 0.003;
      if ( v247 <= (float)(*(float *)(v53 + 172) * 0.35) )
        v247 = *(float *)(v53 + 172) * 0.35;
      if ( v227 > (float)(v247 * v247) )
      {
        ((void (__fastcall *)(_QWORD))System_Array__Copy_1)(*(_QWORD *)(v53 + 16));
        goto LABEL_295;
      }
      v48 = 1;
      v253 = *(float *)(v53 + 256) + a2;
      *(float *)(v53 + 256) = v253;
      if ( v253 > 0.6 )
      {
        *(_BYTE *)(v53 + 162) = 1;
        if ( v226 >= 1 )
        {
          v254 = 0;
          v255 = 0;
          do
          {
            v256 = *(_QWORD *)(v53 + 16);
            if ( v256 == 0 )
              goto LABEL_358;
            if ( v255 >= *(unsigned int *)(v256 + 24) )
              goto LABEL_359;
            v257 = *(_QWORD *)(v53 + 24);
            if ( v257 == 0 )
              goto LABEL_358;
            if ( v255 >= *(unsigned int *)(v257 + 24) )
              goto LABEL_359;
            v258 = v256 + v254;
            v259 = v257 + v254;
            ++v255;
            v260 = *(_DWORD *)(v258 + 40);
            v254 += 12;
            v48 = 1;
            *(_QWORD *)(v259 + 32) = *(_QWORD *)(v258 + 32);
            *(_DWORD *)(v259 + 40) = v260;
          }
          while ( (__int64)v255 < *(int *)(v53 + 40) );
        }
      }
LABEL_297:
      v44 = v303;
LABEL_298:
      if ( v44-- <= 0 )
      {
        if ( v301 >= 1 )
        {
          v261 = *(float *)(a1 + 44);
          if ( v261 >= *(float *)(a1 + 48) )
          {
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.12, 0.3);
            v263 = 1.0;
            if ( *(_BYTE *)(a1 + 60) != 0 )
              v263 = 1.8;
            *(float *)(a1 + 48) = v261 + (float)(v262 * v263);
            v264 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
                     0,
                     (unsigned int)v301,
                     0);
            v265 = *(_QWORD *)(a1 + 32);
            if ( v265 == 0 )
              goto LABEL_358;
            v266 = v264;
            v24 = 0;
            while ( (int)v24 < *(_DWORD *)(v265 + 24) )
            {
              v267 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                       v265,
                       (unsigned int)v24,
                       M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Item__);
              if ( v267 == 0 )
                goto LABEL_358;
              if ( *(_BYTE *)(v267 + 160) != 0 )
              {
                if ( v266 <= 0 )
                {
                  v284 = (unsigned int)(*(_DWORD *)(v267 + 40) - 1);
                  v285 = *(_QWORD *)(v267 + 16);
                  if ( (int)v284 < 3 )
                  {
                    if ( v285 == 0 )
                      goto LABEL_358;
                    v289 = 1;
LABEL_354:
                    if ( v289 < *(_DWORD *)(v285 + 24) )
                    {
                      v292 = *(_QWORD *)(a1 + 96);
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                        ((void (__fastcall *)(long double))unk_2D83AB4)(v273);
                      GrahamVR_GrahamVRGoreFX__Drip(v292, 1, 0, v268, v269, v270, v271, v272);
                      goto LABEL_326;
                    }
                  }
                  else
                  {
                    if ( v285 == 0 )
                      goto LABEL_358;
                    v286 = *(_DWORD *)(v285 + 24);
                    v287 = 2;
                    v288 = (float *)(v285 + 60);
                    v289 = 1;
                    if ( v286 <= 2 )
                      v290 = 2;
                    else
                      v290 = v286;
                    while ( v290 != v287 && v289 < v286 )
                    {
                      v291 = *v288;
                      v288 += 3;
                      *(float *)&v273 = v291;
                      if ( v291 < *(float *)(v285 + 32 + 12LL * (int)v289 + 4) )
                        v289 = v287;
                      if ( v284 == ++v287 )
                        goto LABEL_354;
                    }
                  }
                  goto LABEL_359;
                }
                --v266;
              }
              v265 = *(_QWORD *)(a1 + 32);
              v24 = (unsigned int)(v24 + 1);
              if ( v265 == 0 )
                goto LABEL_358;
            }
          }
        }
        goto LABEL_326;
      }
    }
  }
  v48 = 0;
LABEL_326:
  v274 = *(_QWORD *)(a1 + 32);
  if ( v274 == 0 )
    goto LABEL_358;
  v275 = *(_DWORD *)(v274 + 24);
  if ( *(_BYTE *)(a1 + 60) != 0 )
    v276 = -44;
  else
    v276 = -120;
  v277 = v276 + v275;
  if ( v276 + v275 >= 1 )
  {
    for ( i = 0; ; ++i )
    {
      v279 = *(_QWORD *)(a1 + 32);
      if ( v279 == 0 )
        break;
      if ( i >= *(_DWORD *)(v279 + 24) )
        return v48 & 1;
      v280 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v280 == 0 )
        break;
      if ( *(_BYTE *)(v280 + 160) == 0 )
      {
        v281 = *(float *)(v280 + 228);
        v282 = *(float *)(a1 + 44);
        --v277;
        if ( v281 < 0.0 || v281 > v282 )
          *(float *)(v280 + 228) = v282;
      }
      if ( v277 < 1 )
        return v48 & 1;
    }
    goto LABEL_358;
  }
  return v48 & 1;
}


// ===== GrahamVR.GrahamVRGoreStrings :: private void BuildMesh(bool moved)
// RVA 0x305105C-0x3051414
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__BuildMesh(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17)
{
  __int64 v18; // x19
  __int64 v19; // x8
  int v20; // w26
  unsigned int v21; // w20
  unsigned int v22; // w21
  unsigned int v23; // w23
  __int64 v24; // x0
  _DWORD *v25; // x24
  int v26; // w9
  int v27; // w8
  _BOOL4 v28; // w24
  __int64 v29; // x8
  int8x8_t v30; // d10
  float v31; // s11
  float v32; // s8
  int8x8_t v33; // d9
  unsigned int v34; // w22
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x23
  int8x8_t v38; // d1
  float v39; // s0
  int8x8_t v40; // d2
  int32x2_t v41; // d4
  int32x2_t v42; // d5
  __int64 v43; // x0
  float v44; // s4
  float32x2_t v45; // d8
  float v46; // s9
  float32x2_t v47; // d10
  float v48; // s11
  __int64 v49; // x0
  __int64 v50; // x22
  __int64 v51; // x0
  __int64 v52; // x0

  v18 = result;
  if ( (unk_6E34F01 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Mesh_SetIndexBufferData_ushort___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Mesh_SetVertexBufferData_GrahamVRGoreStrings_Vert___);
    unk_6E34F01 = 1;
  }
  v19 = *(_QWORD *)(v18 + 32);
  a16 = 0u;
  a17 = 0u;
  a15 = 0u;
  if ( v19 == 0 )
    goto LABEL_50;
  v20 = *(_DWORD *)(v19 + 24);
  if ( v20 >= 1 )
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    while ( 1 )
    {
      v24 = *(_QWORD *)(v18 + 32);
      if ( v24 == 0 )
        goto LABEL_50;
      v25 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                        v24,
                        v23,
                        M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Item__);
      result = GrahamVR_GrahamVRGoreStrings__Lod(v18, v25);
      if ( v25 == nullptr )
        goto LABEL_50;
      v26 = v25[71] * v25[70];
      v27 = v21 + v26 + 2;
      if ( v27 > 65000 )
      {
        v20 = v23;
        goto LABEL_16;
      }
      if ( v25[68] != v21 || v25[69] != v22 )
        *(_BYTE *)(v18 + 61) = 1;
      v25[69] = v22;
      v22 += 6 * v26;
      ++v23;
      v25[68] = v21;
      v21 += v26 + 2;
      if ( v20 == v23 )
      {
        v21 = v27;
        goto LABEL_16;
      }
    }
  }
  v22 = 0;
  v21 = 0;
LABEL_16:
  if ( *(_BYTE *)(v18 + 61) != 0 || (a2 & 1) != 0 )
  {
    v28 = (GrahamVR_GrahamVRGoreStrings__Reserve(v18, v21, v22) & 1) == 0 && *(_BYTE *)(v18 + 61) == 0;
    *(_BYTE *)(v18 + 61) = 0;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v29 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v30.n64_u64[0] = *(unsigned __int64 *)v29;
    v31 = *(float *)(v29 + 8);
    if ( v20 >= 1 )
    {
      v32 = *(float *)(v29 + 8);
      v33.n64_u64[0] = *(unsigned __int64 *)v29;
      v34 = 0;
      while ( 1 )
      {
        v35 = *(_QWORD *)(v18 + 32);
        if ( v35 == 0 )
          goto LABEL_50;
        v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v35,
                v34,
                M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__get_Item__);
        v37 = v36;
        if ( v28 )
        {
          if ( v36 == 0 )
            goto LABEL_50;
          if ( *(_BYTE *)(v36 + 163) != 0 )
          {
            *(_BYTE *)(v36 + 163) = 0;
            GrahamVR_GrahamVRGoreStrings__WriteTube(v18, v36);
          }
        }
        else
        {
          if ( v36 == 0 )
            goto LABEL_50;
          *(_BYTE *)(v36 + 163) = 0;
          GrahamVR_GrahamVRGoreStrings__WriteTube(v18, v36);
          GrahamVR_GrahamVRGoreStrings__WriteTriangles(v18, v37);
        }
        v38.n64_u64[0] = *(unsigned __int64 *)(v37 + 136);
        v39 = *(float *)(v37 + 144);
        if ( v34 != 0 )
        {
          v40.n64_u64[0] = *(unsigned __int64 *)(v37 + 148);
          v41.n64_u64[0] = vcgt_f32(v38, v30).n64_u64[0];
          v42.n64_u64[0] = vcgt_f32(v33, v40).n64_u64[0];
          if ( v31 < v39 )
            v39 = v31;
          v38.n64_u64[0] = vbsl_s8(v41, v30, v38).n64_u64[0];
          v33.n64_u64[0] = vbsl_s8(v42, v33, v40).n64_u64[0];
          if ( v32 <= *(float *)(v37 + 156) )
            v32 = *(float *)(v37 + 156);
        }
        else
        {
          v33.n64_u64[0] = *(unsigned __int64 *)(v37 + 148);
          v32 = *(float *)(v37 + 156);
        }
        v31 = v39;
        v30.n64_u64[0] = v38.n64_u64[0];
        if ( v20 == ++v34 )
          goto LABEL_42;
      }
    }
    v32 = *(float *)(v29 + 8);
    v39 = v32;
    v38.n64_u64[0] = *(unsigned __int64 *)v29;
    v33.n64_u64[0] = *(unsigned __int64 *)v29;
LABEL_42:
    v43 = *(_QWORD *)(v18 + 64);
    if ( v43 == 0 )
      goto LABEL_50;
    v44 = v32 - v39;
    v45.n64_u64[0] = vmul_f32(vsub_f32(v33, v38), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
    v46 = v44 * 0.5;
    v47.n64_u64[0] = vadd_f32(v38, v45).n64_u64[0];
    v48 = v39 + (float)(v44 * 0.5);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetVertexBufferData_GrahamVRGoreStrings_Vert_)(
      v43,
      *(_QWORD *)(v18 + 104),
      0,
      0,
      v21,
      0,
      15,
      M_Method_UnityEngine_Mesh_SetVertexBufferData_GrahamVRGoreStrings_Vert___);
    if ( !v28 )
    {
      v49 = *(_QWORD *)(v18 + 64);
      if ( v49 == 0 )
        goto LABEL_50;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetIndexBufferData_ushort_)(
        v49,
        *(_QWORD *)(v18 + 112),
        0,
        0,
        v22,
        15,
        M_Method_UnityEngine_Mesh_SetIndexBufferData_ushort___);
      v50 = *(_QWORD *)(v18 + 64);
      ((void (__fastcall *)(__int128 *, _QWORD, _QWORD, _QWORD, _QWORD))UnityEngine_Rendering_SubMeshDescriptor___ctor)(
        &a15,
        0,
        v22,
        0,
        0);
      DWORD2(a17) = 0;
      HIDWORD(a17) = v21;
      *(float32x2_t *)&a15 = v47;
      *((float *)&a15 + 2) = v48;
      *(float32x2_t *)((char *)&a15 + 12) = v45;
      *((float *)&a16 + 1) = v46;
      if ( v50 == 0 )
        goto LABEL_50;
      a12 = a15;
      a13 = a16;
      a14 = a17;
      ((void (__fastcall *)(__int64, _QWORD, __int128 *, __int64, _QWORD))UnityEngine_Mesh__SetSubMesh)(
        v50,
        0,
        &a12,
        8,
        0);
    }
    v51 = *(_QWORD *)(v18 + 64);
    if ( v51 != 0 )
    {
      a10 = v47.n64_u64[0];
      *(float *)&a11 = v48;
      *(float32x2_t *)((char *)&a11 + 4) = v45;
      *((float *)&a11 + 3) = v46;
      return ((__int64 (__fastcall *)(__int64, unsigned __int64 *, _QWORD))UnityEngine_Mesh__set_bounds)(v51, &a10, 0);
    }
LABEL_50:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreStrings__Lumps(v52);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreStrings :: private static float Lumps(float x, float y)
// RVA 0x3051414-0x3051590
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__Lumps(float a1, float a2)
{
  float v4; // s10
  unsigned int v5; // w9
  __int64 result; // x0
  unsigned int v7; // w8
  unsigned int v8; // w21
  __int16 v9; // w20
  __int64 v10; // x8
  unsigned int v11; // w13
  int v12; // w14
  int v13; // w15
  __int64 v14; // x0
  __int64 v15; // x1

  if ( (unk_6E34F00 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    unk_6E34F00 = 1;
  }
  v4 = floorf(a2);
  v5 = vcvtms_s32_f32(a1);
  result = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
  v7 = vcvtms_s32_f32(a2) << 6;
  if ( floorf(a1) == INFINITY )
    v8 = 0x80000000;
  else
    v8 = v5;
  if ( v4 == INFINITY )
    v9 = 0;
  else
    v9 = v7;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
  }
  v10 = *(_QWORD *)(*(_QWORD *)(result + 184) + 24LL);
  if ( v10 == 0 )
    goto LABEL_17;
  v11 = *(_DWORD *)(v10 + 24);
  if ( (v9 & 0xFC0 | v8 & 0x3F) >= v11
    || (v12 = (v8 + 1) & 0x3F, (v9 & 0xFC0 | (unsigned int)v12) >= v11)
    || ((v13 = (v9 + 64) & 0xFC0) | v8 & 0x3F) >= v11
    || (v13 | (unsigned int)v12) >= v11 )
  {
    result = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_17:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRGoreStrings__Lod(v14, v15);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreStrings :: private void Lod(GrahamVRGoreStrings.Strand s)
// RVA 0x3051590-0x3051758
float32x2_t *__fastcall GrahamVR_GrahamVRGoreStrings__Lod(float32x2_t *result, __int64 a2)
{
  __int64 v2; // x8
  int v3; // w9
  float32x2_t *v4; // x8
  float32x2_t v5; // d0
  float v6; // s0
  int v7; // w8
  float v8; // s1
  float v9; // s2
  float v10; // s1
  bool v11; // cc
  int v12; // w10
  float v13; // s1
  float v14; // s2
  int v15; // w9
  int v16; // w13
  int v17; // w11
  float v18; // s1
  float v19; // s1
  int v20; // w10
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2

  if ( result[7].n64_u8[6] == 0 )
  {
    v6 = 0.0;
    if ( a2 != 0 )
      goto LABEL_7;
  }
  else if ( a2 != 0 )
  {
    v2 = *(_QWORD *)(a2 + 16);
    if ( v2 != 0 )
    {
      v3 = *(_DWORD *)(a2 + 40) / 2;
      if ( (unsigned int)v3 >= *(_DWORD *)(v2 + 24) )
      {
LABEL_48:
        v21 = ((__int64 (__fastcall *)(float32x2_t *))unk_2D83BE8)(result);
        return (float32x2_t *)GrahamVR_GrahamVRGoreStrings__Reserve(v21, v22, v23);
      }
      v4 = (float32x2_t *)(v2 + 12LL * v3);
      v5.n64_u64[0] = vsub_f32(v4[4], result[10]).n64_u64[0];
      v6 = vaddv_f32(vmul_f32(v5, v5))
         + (float)((float)(v4[5].n64_f32[0] - result[11].n64_f32[0]) * (float)(v4[5].n64_f32[0] - result[11].n64_f32[0]));
LABEL_7:
      v7 = *(_DWORD *)(a2 + 280);
      if ( v7 < 1
        || ((v8 = *(float *)(a2 + 260), v9 = v8 * 0.88, v10 = v8 * 1.13, v6 >= v9) ? (v11 = v6 > v10) : (v11 = true), v11) )
      {
        v12 = result[7].n64_u8[4];
        v13 = 2.25;
        v14 = 9.0;
        *(float *)(a2 + 260) = v6;
        if ( v12 != 0 )
          v14 = 2.25;
        if ( v6 >= v14 )
        {
          v15 = 1;
        }
        else
        {
          if ( v12 != 0 )
            v13 = 0.49;
          if ( v6 >= v13 )
            v15 = 2;
          else
            v15 = 3;
        }
        v16 = 6;
        v17 = 4;
        if ( *(_BYTE *)(a2 + 161) == 0 )
        {
          v16 = (*(_BYTE *)(a2 + 264) & 0xFB) != 0 ? 7 : 6;
          v17 = (*(_BYTE *)(a2 + 264) & 0xFB) != 0 ? 5 : 4;
          if ( *(_BYTE *)(a2 + 264) == 2 )
            v16 = 8;
        }
        v18 = 4.84;
        if ( v12 == 0 )
          v18 = 12.25;
        if ( v6 <= v18 )
        {
          v19 = 1.0;
          if ( v12 == 0 )
            v19 = 2.56;
          if ( v6 <= v19 )
          {
            v17 = *(_BYTE *)(a2 + 161) != 0 ? 5 : 6;
            if ( v12 == 0 )
              v17 = v16;
          }
        }
        else
        {
          v17 = 3;
        }
        v20 = (*(_DWORD *)(a2 + 40) - 1) * v15 + 1;
        if ( v20 != v7 || v17 != *(_DWORD *)(a2 + 284) )
          result[7].n64_u8[5] = 1;
        *(_DWORD *)(a2 + 288) = v15;
        *(_DWORD *)(a2 + 284) = v17;
        *(_DWORD *)(a2 + 280) = v20;
      }
      return result;
    }
  }
  result = (float32x2_t *)((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_48;
}


// ===== GrahamVR.GrahamVRGoreStrings :: private bool Reserve(int v, int ix)
// RVA 0x3051758-0x3051920
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__Reserve(__int64 a1, int a2, int a3)
{
  __int64 *v6; // x22
  __int64 v7; // x24
  int v8; // w8
  int v9; // w8
  int v10; // w8
  __int64 v11; // x1
  int v12; // w8
  int v13; // w9
  _BOOL4 v14; // w21
  __int64 v15; // x23
  __int64 v16; // x8
  __int64 *v17; // x22
  int v18; // w8
  int v19; // w8
  __int64 v20; // x0
  __int64 v22; // x0
  __int64 v23; // x1

  if ( (unk_6E34F02 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_ushort___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Resize_GrahamVRGoreStrings_Vert___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    unk_6E34F02 = 1;
  }
  v6 = (__int64 *)(a1 + 104);
  v7 = *(_QWORD *)(a1 + 104);
  if ( v7 == 0 )
    goto LABEL_24;
  if ( *(_DWORD *)(v7 + 24) < a2 )
  {
    v8 = (a2 - 1) | ((a2 - 1) >> 16) | (((a2 - 1) | ((a2 - 1) >> 16)) >> 8);
    v9 = v8 | (v8 >> 4) | ((v8 | (v8 >> 4)) >> 2);
    v10 = v9 | (v9 >> 1);
    v11 = v10 + 1 < 0xFFFF ? (unsigned int)(v10 + 1) : 0xFFFFLL;
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Array__Resize_GrahamVRGoreStrings_Vert_)(
      a1 + 104,
      v11,
      M_Method_System_Array_Resize_GrahamVRGoreStrings_Vert___);
    v7 = *v6;
    if ( *v6 == 0 )
      goto LABEL_24;
  }
  v12 = *(_DWORD *)(a1 + 120);
  v13 = *(_DWORD *)(v7 + 24);
  v14 = v12 != v13;
  if ( v12 != v13 )
  {
    v15 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v15 == 0 )
      goto LABEL_24;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetVertexBufferParams)(
      v15,
      *(unsigned int *)(v7 + 24),
      **(_QWORD **)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 184LL),
      0);
    if ( *v6 == 0 )
      goto LABEL_24;
    *(_DWORD *)(a1 + 120) = *(_QWORD *)(*v6 + 24);
  }
  v17 = (__int64 *)(a1 + 112);
  v16 = *(_QWORD *)(a1 + 112);
  if ( v16 != 0 )
  {
    if ( *(_DWORD *)(v16 + 24) >= a3
      || (v18 = (a3 - 1) | ((a3 - 1) >> 16) | (((a3 - 1) | ((a3 - 1) >> 16)) >> 8),
          v19 = v18 | (v18 >> 4) | ((v18 | (v18 >> 4)) >> 2),
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__Resize_ushort_)(
            a1 + 112,
            (v19 | (unsigned int)(v19 >> 1)) + 1,
            M_Method_System_Array_Resize_ushort___),
          v16 = *v17,
          *v17 != 0) )
    {
      if ( *(_DWORD *)(a1 + 124) == *(_DWORD *)(v16 + 24) )
        return v14;
      if ( *(_QWORD *)(a1 + 64) != 0 )
      {
        ((void (*)(void))UnityEngine_Mesh__SetIndexBufferParams)();
        v20 = *(_QWORD *)(a1 + 64);
        if ( v20 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_subMeshCount)(v20, 1, 0);
          if ( *v17 != 0 )
          {
            v14 = true;
            *(_DWORD *)(a1 + 124) = *(_QWORD *)(*v17 + 24);
            return v14;
          }
        }
      }
    }
  }
LABEL_24:
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreStrings__WriteTube(v22, v23);
}


// ===== GrahamVR.GrahamVRGoreStrings :: private void WriteTube(GrahamVRGoreStrings.Strand s)
// RVA 0x3051920-0x3052ED8
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__WriteTube(__int64 a1, __int64 a2, double a3)
{
  __int64 v4; // x26
  __int64 v5; // x24
  __int64 v6; // x19
  int v7; // w22
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x8
  int v21; // w9
  unsigned __int64 v24; // x12
  __int64 v25; // x13
  __int64 v26; // x15
  unsigned int v27; // w16
  unsigned __int64 v28; // x11
  unsigned int v29; // w14
  int v30; // w15
  float32x2_t *v31; // x12
  float32x2_t *v32; // x16
  float32x2_t *v33; // x17
  float v34; // s18
  float v35; // s25
  float32x2_t v36; // d22
  float32x2_t v37; // d26
  float32x2_t *v38; // x12
  float v39; // s19
  float32x2_t v40; // d28
  float32x2_t *v41; // x13
  float v42; // s29
  float v43; // s30
  float v44; // s17
  float v45; // s21
  float32x2_t v46; // d23
  float32x2_t v47; // d27
  float v48; // s18
  float32x2_t v49; // d19
  float32x2_t v50; // d22
  float v51; // s29
  float v52; // s17
  float v53; // s21
  float32x2_t v54; // d30
  float32x2_t v55; // d24
  __int64 v56; // x13
  float v57; // s20
  float v58; // s21
  float32x2_t v59; // d23
  float32x2_t v60; // d24
  float v61; // s25
  float32x2_t *v62; // x14
  float v63; // s25
  float v64; // s26
  float32x2_t v65; // d27
  float v66; // s28
  float v67; // s25
  __int64 v68; // x9
  __int64 v69; // x8
  __int64 v70; // x9
  int v71; // s1
  __int64 result; // x0
  __int64 v73; // x9
  __int64 v74; // x8
  __int64 v75; // x9
  float v76; // s8
  int v77; // w24
  __int64 v78; // x25
  float *v79; // x19
  unsigned __int64 v80; // x21
  float v81; // s9
  float32x2_t v82; // d10
  float32x2_t v83; // d11
  float v84; // s12
  float32x2_t v85; // d0
  float v86; // s0
  float v87; // s1
  float v88; // s0
  float v89; // s2
  float v90; // s2
  float v91; // s1
  float v92; // s3
  float v93; // s4
  float v94; // s4
  float v95; // s1
  float v96; // s3
  float v97; // s1
  float v98; // s1
  float v99; // s1
  int v100; // w8
  float v101; // s2
  float v102; // s1
  float v103; // s9
  float v104; // s0
  float v105; // s1
  float v106; // s0
  unsigned __int64 v107; // x20
  unsigned __int64 v108; // d12
  float v109; // s13
  float v110; // s1
  __int64 v111; // x9
  __int64 v112; // x8
  float v113; // s14
  float v114; // s11
  __int64 v115; // x28
  unsigned __int64 v116; // x13
  __int64 v117; // x8
  __int64 v118; // x9
  float v119; // s0
  float v120; // s1
  float32x2_t v121; // d2
  float32x2_t v122; // d3
  unsigned __int64 v123; // x9
  float v124; // s8
  float32x2_t v125; // d9
  unsigned __int64 v126; // d1
  __int64 v127; // x8
  unsigned __int64 v128; // d1
  unsigned __int32 v129; // s1
  float32x2_t v130; // d0
  __int64 v131; // x8
  float32x2_t v132; // d0
  float v133; // s1
  float32x2_t v134; // d8
  float v135; // s9
  float v136; // s0
  unsigned __int32 *v137; // x10
  unsigned __int32 *v138; // x8
  unsigned __int32 *v139; // x9
  unsigned __int32 *v140; // x10
  unsigned __int32 *v141; // x10
  float32x2_t v142; // d5
  float32x2_t v143; // d0
  float32x2_t v144; // d4
  float v145; // s0
  int32x2_t *v146; // x8
  float32x2_t v147; // d2
  int32x2_t v148; // d0
  float32x2_t v149; // d1
  __int64 v150; // x8
  float32x2_t v151; // d2
  int32x2_t v152; // d0
  float32x2_t v153; // d1
  int32x2_t v154; // d0
  float32x2_t v155; // d1
  float v156; // s0
  __int64 v157; // x8
  unsigned __int64 v158; // x9
  float32x2_t *v159; // x9
  float32x2_t *v160; // x8
  float32x2_t v161; // d8
  float v162; // s9
  float32x2_t v163; // d10
  float v164; // s11
  float32x2_t v165; // d0
  float v166; // s1
  float v167; // s10
  float v168; // s8
  float v169; // s9
  float v170; // s0
  float v171; // s9
  float v172; // s0
  float v173; // s0
  float v174; // s1
  float v175; // s0
  float v176; // s0
  float v177; // s0
  float v178; // s1
  float v179; // s0
  float v180; // s0
  float v181; // s11
  float v182; // s10
  float v183; // s0
  float v184; // s19
  float v185; // s1
  float v186; // s0
  float v187; // s1
  float v188; // s1
  float v189; // s0
  float v190; // s2
  float v191; // s0
  float v192; // s0
  float v193; // s2
  float v194; // s0
  float v195; // s1
  float v196; // s1
  float v197; // s0
  float v198; // s1
  float v199; // s0
  int v200; // w8
  float v201; // s0
  int8x8_t *v202; // x9
  __int64 v203; // x19
  float v204; // s1
  __int64 v205; // x20
  unsigned __int64 v206; // x24
  float v207; // s2
  float v208; // s4
  float v209; // s13
  float v210; // s14
  float v211; // s15
  int v212; // w27
  float v213; // s10
  float v214; // s8
  float v215; // s12
  float v216; // s10
  float v217; // s0
  __int64 v218; // x8
  __int64 v219; // x28
  float *v220; // x8
  float v221; // s2
  float v222; // s0
  float v223; // s16
  float v224; // s3
  float v225; // s1
  float v226; // s8
  float v227; // s11
  float v228; // s12
  float v229; // s0
  float *v230; // x8
  float v231; // s0
  __int64 v232; // x8
  signed int v233; // w10
  __int64 v234; // x19
  __int64 v235; // x28
  char v236; // w29
  __int64 v237; // x21
  __int64 v238; // x25
  unsigned int v239; // w10
  float *v240; // x9
  float *v241; // x11
  float *v242; // x8
  float *v243; // x12
  float *v244; // x13
  float *v245; // x14
  float v246; // s14
  float v247; // s15
  float v248; // s9
  float v249; // s11
  float v250; // s12
  float v251; // s8
  float v252; // s10
  float v253; // s0
  float v254; // s1
  float v255; // s2
  float v256; // s3
  float *v257; // x8
  float *v258; // x8
  float v259; // s0
  __int64 v260; // x9
  int v261; // w8
  __int64 v262; // x9
  float *v263; // x10
  __int64 v264; // x10
  int v265; // w11
  unsigned int v266; // w11
  float v267; // s1
  __int64 v268; // x10
  int v269; // w11
  __int64 v270; // x8
  __int64 v271; // x8
  float v272; // s0
  float32x2_t v273; // d1
  float v274; // s0
  __int64 v275; // x0
  __int64 v276; // x1
  __int64 v277; // [xsp+18h] [xbp+18h]
  __int64 v278; // [xsp+20h] [xbp+20h]
  float v279; // [xsp+34h] [xbp+34h]
  int v280; // [xsp+50h] [xbp+50h]
  float v281; // [xsp+54h] [xbp+54h]
  float v282; // [xsp+58h] [xbp+58h]
  _BOOL4 v283; // [xsp+60h] [xbp+60h]
  float v284; // [xsp+64h] [xbp+64h]
  int v285; // [xsp+68h] [xbp+68h]
  float v286; // [xsp+74h] [xbp+74h]
  unsigned int v287; // [xsp+78h] [xbp+78h]
  unsigned int v288; // [xsp+84h] [xbp+84h]
  float v289; // [xsp+90h] [xbp+90h]
  float v290; // [xsp+94h] [xbp+94h]
  int8x8_t v291; // [xsp+98h] [xbp+98h]
  float32x2_t v292; // [xsp+98h] [xbp+98h]
  int8x8_t v293; // [xsp+A0h] [xbp+A0h]
  float v294; // [xsp+ACh] [xbp+ACh]
  float v295; // [xsp+B0h] [xbp+B0h]
  float v296; // [xsp+B4h] [xbp+B4h]
  unsigned __int64 v297; // [xsp+B8h] [xbp+B8h]
  __int64 v298; // [xsp+C8h] [xbp+C8h]
  unsigned __int32 v299; // [xsp+D0h] [xbp+D0h]
  float v300; // [xsp+D0h] [xbp+D0h]
  float v301; // [xsp+ECh] [xbp+ECh]
  int32x2_t v302; // [xsp+F0h] [xbp+F0h]
  __int64 v303; // [xsp+108h] [xbp+108h]
  float v304; // [xsp+110h] [xbp+110h]
  __int64 v305; // [xsp+118h] [xbp+118h]
  float v306; // [xsp+120h] [xbp+120h]
  float v307; // [xsp+128h] [xbp+128h]
  float32x2_t v308; // [xsp+130h] [xbp+130h]
  int8x8_t v309; // [xsp+140h] [xbp+140h]
  float v310; // [xsp+140h] [xbp+140h]
  float v312; // [xsp+15Ch] [xbp+15Ch]

  if ( (unk_6E34F03 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34F03 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_283;
  v4 = *(unsigned int *)(a2 + 280);
  v5 = *(unsigned int *)(a2 + 288);
  v6 = *(int *)(a2 + 284);
  v7 = *(_DWORD *)(a2 + 280);
  if ( (int)v5 >= 2 )
  {
    v9 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v9 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
    }
    v10 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 32LL);
    if ( v10 == 0 )
      goto LABEL_283;
    if ( (int)v4 > *(_DWORD *)(v10 + 24) )
    {
      v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_UnityEngine_Vector3___TypeInfo,
              (unsigned int)(v7 + 16));
      v12 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
      v13 = v11;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
        v12 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
      }
      v14 = *(_QWORD *)(v12 + 184);
      *(_QWORD *)(v14 + 32) = v13;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v13);
      v9 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
    }
    if ( *(_DWORD *)(v9 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v9 = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
    }
    v15 = (unsigned int)(*(_DWORD *)(a2 + 40) - 1);
    v8 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 32LL);
    if ( (int)v15 >= 1 )
    {
      __asm { FMOV            V2.2S, #-5.0 }
      v21 = 0;
      __asm
      {
        FMOV            V3.2S, #4.0
        FMOV            V4.2S, #3.0
      }
      v24 = 0;
LABEL_17:
      v25 = *(_QWORD *)(a2 + 16);
      if ( v25 == 0 )
        goto LABEL_283;
      v26 = *(_QWORD *)(v25 + 24);
      if ( v24 != 0 )
        v27 = v24 - 1;
      else
        v27 = 0;
      if ( v27 < (unsigned int)v26 && v24 < (unsigned int)*(_QWORD *)(v25 + 24) )
      {
        v28 = v24 + 1;
        if ( v24 + 1 < (unsigned int)*(_QWORD *)(v25 + 24) )
        {
          v29 = v24 + 2;
          if ( (int)v24 + 2 >= (int)v15 )
            v29 = v15;
          if ( v29 < (unsigned int)v26 )
          {
            if ( v8 != 0 )
            {
              v30 = v5 * v24;
              if ( (unsigned int)(v5 * v24) < *(_DWORD *)(v8 + 24) )
              {
                v31 = (float32x2_t *)(v25 + 12 * v24);
                v32 = (float32x2_t *)(v25 + 12LL * v27);
                v33 = (float32x2_t *)(v25 + 12 * v28);
                v34 = v32[5].n64_f32[0];
                v35 = v31[5].n64_f32[0];
                v36.n64_u64[0] = v32[4].n64_u64[0];
                v37.n64_u64[0] = v31[4].n64_u64[0];
                v38 = (float32x2_t *)(v25 + 12LL * (int)v29);
                v39 = v33[5].n64_f32[0];
                v40.n64_u64[0] = v33[4].n64_u64[0];
                v41 = (float32x2_t *)(v8 + 12LL * v30);
                v42 = v39 * 4.0;
                v43 = v39 * 3.0;
                v44 = (float)(v34 + v34) + (float)(v35 * -5.0);
                v45 = (float)(v35 * 3.0) - v34;
                v46.n64_u64[0] = vadd_f32(vadd_f32(v36, v36), vmul_f32(v37, _D2)).n64_u64[0];
                v47.n64_u64[0] = vsub_f32(vmul_f32(v37, _D4), v36).n64_u64[0];
                v48 = v39 - v34;
                v49.n64_u64[0] = vadd_f32(v37, v37).n64_u64[0];
                v50.n64_u64[0] = vsub_f32(v40, v36).n64_u64[0];
                v51 = v44 + v42;
                v52 = v35 + v35;
                v53 = v45 - v43;
                v54.n64_u64[0] = v38[4].n64_u64[0];
                v55.n64_u64[0] = vsub_f32(v47, vmul_f32(v40, _D4)).n64_u64[0];
                v47.n64_u32[0] = v38[5].n64_u32[0];
                v41[4].n64_u64[0] = v37.n64_u64[0];
                v24 = v28;
                v41[5].n64_f32[0] = v35;
                v56 = 1;
                v57 = v51 - v47.n64_f32[0];
                v58 = v53 + v47.n64_f32[0];
                v59.n64_u64[0] = vsub_f32(vadd_f32(v46, vmul_f32(v40, _D3)), v54).n64_u64[0];
                v60.n64_u64[0] = vadd_f32(v55, v54).n64_u64[0];
                while ( (unsigned int)(v21 + v56) < *(_DWORD *)(v8 + 24) )
                {
                  v61 = (float)(int)v56;
                  v62 = (float32x2_t *)(v8 + 12LL * (v21 + (int)v56++));
                  v63 = v61 / (float)(int)v5;
                  v64 = v63 * v63;
                  v65.n64_u64[0] = vmul_n_f32(v50, v63).n64_u64[0];
                  v66 = v48 * v63;
                  v67 = v63 * (float)(v63 * v63);
                  v62[4].n64_u64[0] = vmul_f32(
                                        vadd_f32(
                                          vadd_f32(vadd_f32(v49, v65), vmul_n_f32(v59, v64)),
                                          vmul_n_f32(v60, v67)),
                                        (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
                  v62[5].n64_f32[0] = (float)((float)((float)(v52 + v66) + (float)(v57 * v64)) + (float)(v58 * v67))
                                    * 0.5;
                  if ( v5 == v56 )
                  {
                    v21 += v5;
                    if ( v28 != v15 )
                      goto LABEL_17;
                    goto LABEL_33;
                  }
                }
              }
              goto LABEL_282;
            }
            goto LABEL_283;
          }
        }
      }
LABEL_282:
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_283;
    }
LABEL_33:
    v68 = *(_QWORD *)(a2 + 16);
    if ( v68 == 0 )
      goto LABEL_283;
    if ( (unsigned int)v15 >= *(_DWORD *)(v68 + 24) )
      goto LABEL_282;
    if ( v8 == 0 )
      goto LABEL_283;
    if ( (unsigned int)(v7 - 1) >= *(_DWORD *)(v8 + 24) )
      goto LABEL_282;
    v69 = v68 + 12LL * (int)v15;
    v70 = v8 + 12LL * (v7 - 1);
    a3 = *(double *)(v69 + 32);
    v71 = *(_DWORD *)(v69 + 40);
    *(double *)(v70 + 32) = a3;
    *(_DWORD *)(v70 + 40) = v71;
  }
  else
  {
    v8 = *(_QWORD *)(a2 + 16);
  }
  result = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_GrahamVRGoreStrings_TypeInfo;
  }
  v73 = *(_QWORD *)(result + 184);
  v74 = *(_QWORD *)(v73 + 8);
  if ( v74 == 0 )
    goto LABEL_283;
  if ( (unsigned int)v6 >= *(_DWORD *)(v74 + 24) )
    goto LABEL_282;
  v75 = *(_QWORD *)(v73 + 16);
  if ( v75 == 0 )
    goto LABEL_283;
  v305 = (unsigned int)v6;
  if ( (unsigned int)v6 >= *(_DWORD *)(v75 + 24) )
    goto LABEL_282;
  v76 = 0.0;
  v77 = *(unsigned __int8 *)(a2 + 160);
  v285 = v6;
  v78 = *(_QWORD *)(v75 + 8 * v6 + 32);
  v303 = *(_QWORD *)(v74 + 8 * v6 + 32);
  if ( (int)v4 < 2 )
  {
LABEL_53:
    if ( v77 != 0 )
    {
      v86 = *(float *)(a1 + 40) * 0.09;
      if ( *(float *)(a2 + 168) > v86 )
        v86 = *(float *)(a2 + 168);
      v87 = 1.0;
      v88 = v76 / v86;
      if ( v88 >= 1.0 )
        v89 = v88;
      else
        v89 = 1.0;
      v90 = 1.0 / sqrtf(v89);
      if ( v90 <= 1.0 )
        v87 = v90;
      if ( v90 < 0.45 )
        v87 = 0.45;
    }
    else
    {
      v91 = *(float *)(a2 + 212);
      v88 = 1.0;
      if ( v91 <= 0.0 )
      {
        v87 = 1.0;
      }
      else
      {
        v92 = *(float *)(a2 + 216);
        v284 = 1.0;
        if ( v92 <= v91 )
        {
LABEL_76:
          if ( *(_BYTE *)(a2 + 161) != 0 )
          {
            v312 = 0.0;
            v99 = 1.0;
          }
          else
          {
            v100 = *(unsigned __int8 *)(a2 + 264);
            v99 = 1.0;
            if ( v100 == 2 )
              v99 = 0.8;
            v101 = 0.22;
            if ( v100 != 2 )
              v101 = 0.0;
            if ( v100 == 1 )
              v99 = 0.72;
            v312 = v101;
          }
          v301 = v99;
          v102 = *(float *)(a2 + 228);
          v283 = v102 > 0.0 && *(float *)(a2 + 224) > 0.0 && *(float *)(a1 + 44) >= v102;
          v103 = *(float *)(a1 + 40);
          v288 = *(_DWORD *)(a2 + 272);
          v104 = (float)((float)(v88 + -1.0) * 1.5) + 0.35;
          if ( v104 <= 1.0 )
            v105 = v104;
          else
            v105 = 1.0;
          if ( v104 >= 0.0 )
            v106 = v105;
          else
            v106 = 0.0;
          v279 = v106;
          if ( byte_6E343DF[0] == 0 )
          {
            result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          if ( v8 == 0 )
            goto LABEL_283;
          if ( *(_DWORD *)(v8 + 24) == 0 )
            goto LABEL_282;
          v107 = (unsigned int)(v4 - 1);
          v286 = 1.0 / v103;
          v108 = *(_QWORD *)(v8 + 32);
          v109 = *(float *)(v8 + 40);
          v298 = a2;
          v296 = *(float *)(a2 + 172);
          if ( v7 <= 0 )
          {
            v113 = 0.0;
            v233 = v4 - 2;
            v294 = *(float *)(v8 + 40);
            v295 = *(float *)(a2 + 172);
            v290 = v294;
            v292.n64_u64[0] = *(unsigned __int64 *)(v8 + 32);
            v293.n64_u64[0] = v292.n64_u64[0];
LABEL_246:
            v234 = v8 + 32 + 12LL * (int)v107;
            v235 = 0;
            v236 = 1;
            v237 = v8 + 32 + 12LL * v233;
            v287 = v233;
            v238 = v288 + v285 * (_DWORD)v4;
            v310 = v286 * v113;
            while ( 1 )
            {
              v239 = *(_DWORD *)(v8 + 24);
              if ( (v236 & 1) != 0 )
              {
                if ( *(_DWORD *)(v8 + 24) == 0 )
                  goto LABEL_282;
                if ( v239 == 1 )
                  goto LABEL_282;
                v241 = (float *)(v8 + 48);
                v240 = (float *)(v8 + 44);
                v242 = (float *)(v8 + 52);
                v243 = (float *)(v8 + 40);
                v244 = (float *)(v8 + 32);
                v245 = (float *)(v8 + 36);
                if ( v239 == 0 )
                  goto LABEL_282;
              }
              else
              {
                if ( (int)v4 - 1 >= v239 )
                  goto LABEL_282;
                v243 = (float *)(v234 + 8);
                v245 = (float *)(v234 + 4);
                v240 = (float *)v237;
                v241 = (float *)(v237 + 4);
                v244 = (float *)(v8 + 32 + 12LL * (int)v107);
                v242 = (float *)(v237 + 8);
                if ( v287 >= v239 )
                  goto LABEL_282;
              }
              v246 = *v245;
              v247 = *v244;
              v248 = *v243;
              v249 = *v244 - *v240;
              v250 = *v245 - *v241;
              v251 = *v243 - *v242;
              v252 = (float)((float)(v249 * v249) + (float)(v250 * v250)) + (float)(v251 * v251);
              if ( v252 <= 1.0e-12 )
              {
                if ( byte_6E3446D[2] == 0 )
                {
                  result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E3446D[2] = 1;
                }
                v257 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v254 = v257[9];
                v255 = v257[10];
                v256 = v257[11];
              }
              else
              {
                if ( byte_6E3446D[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E3446D[0] = 1;
                }
                result = M_System_Math_TypeInfo;
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  result = ((__int64 (*)(void))unk_2D83AB4)();
                v253 = sqrtf(v252);
                if ( v253 <= 0.00001 )
                {
                  if ( byte_6E343DF[0] == 0 )
                  {
                    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    byte_6E343DF[0] = 1;
                  }
                  v258 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v254 = *v258;
                  v255 = v258[1];
                  v256 = v258[2];
                }
                else
                {
                  v254 = v249 / v253;
                  v255 = v250 / v253;
                  v256 = v251 / v253;
                }
              }
              v259 = v296;
              if ( (v236 & 1) != 0 )
                v259 = v295;
              v260 = *(_QWORD *)(a1 + 104);
              if ( v260 == 0 )
                goto LABEL_283;
              v261 = v235 + v238;
              if ( v235 + v238 >= (unsigned __int64)*(unsigned int *)(v260 + 24) )
                goto LABEL_282;
              v262 = v260 + 32;
              v263 = (float *)(v262 + 40LL * v261);
              v263[4] = v255;
              v263[5] = v256;
              *v263 = v247 + (float)((float)(v259 * 0.55) * v254);
              v263[1] = v246 + (float)((float)(v259 * 0.55) * v255);
              v263[2] = v248 + (float)((float)(v259 * 0.55) * v256);
              v263[3] = v254;
              v264 = *(_QWORD *)(a1 + 104);
              if ( v264 == 0 )
                goto LABEL_283;
              if ( (v236 & 1) != 0 )
                v265 = 0;
              else
                v265 = v305 * v107;
              v266 = v265 + v288;
              if ( v266 >= *(_DWORD *)(v264 + 24) )
                goto LABEL_282;
              v267 = v310;
              v268 = v264 + 40LL * (int)v266;
              v269 = v236 & 1;
              v235 = 1;
              v236 = 0;
              v270 = v262 + 40LL * v261;
              if ( v269 != 0 )
                v267 = 0.0;
              *(_DWORD *)(v270 + 24) = *(_DWORD *)(v268 + 56);
              *(_DWORD *)(v270 + 32) = 1048576000;
              *(float *)(v270 + 28) = v267;
              *(float *)(v270 + 36) = v259 * 0.5;
              if ( v269 == 0 )
              {
                if ( unk_6E34639 == 0 )
                {
                  result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  unk_6E34639 = 1;
                }
                v271 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v272 = (float)(*(float *)(v298 + 172) + *(float *)(v298 + 172)) + 0.003;
                v273.n64_u64[0] = vmul_n_f32(*(float32x2_t *)(v271 + 12), v272).n64_u64[0];
                v274 = *(float *)(v271 + 20) * v272;
                *(float32x2_t *)(v298 + 136) = vsub_f32(v292, v273);
                *(float *)(v298 + 144) = v290 - v274;
                *(float32x2_t *)(v298 + 148) = vadd_f32(v293, v273);
                *(float *)(v298 + 156) = v294 + v274;
                return result;
              }
            }
          }
          v110 = 18.0;
          v111 = v8 + 12LL * (unsigned int)v107;
          v112 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v113 = 0.0;
          v114 = 1.0;
          if ( v77 == 0 )
            v110 = 40.0;
          v115 = v288;
          v116 = 0;
          v308.n64_u64[0] = *(unsigned __int64 *)v112;
          v277 = v111 + 20;
          v278 = v111 + 32;
          v281 = v110;
          v282 = (float)(int)v107;
          v307 = *(float *)(v112 + 8);
          v294 = *(float *)(v8 + 40);
          v295 = *(float *)(a2 + 172);
          v293.n64_u64[0] = *(unsigned __int64 *)(v8 + 32);
          v280 = v77;
          while ( 1 )
          {
            v297 = v116;
            if ( v116 != 0 )
            {
              if ( v116 == v107 )
              {
                if ( *(unsigned int *)(v8 + 24) <= v107 )
                  goto LABEL_282;
                v118 = v277;
                v117 = v278;
              }
              else
              {
                v123 = *(unsigned int *)(v8 + 24);
                if ( v116 + 1 >= v123 || (int)v116 - 1 >= (unsigned int)v123 )
                  goto LABEL_282;
                v117 = v8 + 32 + 12 * (v116 + 1);
                v118 = v8 + 32 + 12 * (v116 - 1);
              }
              v119 = *(float *)v117;
              v120 = *(float *)v118;
              v121.n64_u64[0] = *(unsigned __int64 *)(v117 + 4);
              v122.n64_u64[0] = *(unsigned __int64 *)(v118 + 4);
            }
            else
            {
              if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFE) == 0 )
                goto LABEL_282;
              v119 = *(float *)(v8 + 44);
              v120 = *(float *)(v8 + 32);
              v121.n64_u64[0] = *(unsigned __int64 *)(v8 + 48);
              v122.n64_u64[0] = *(unsigned __int64 *)(v8 + 36);
            }
            v124 = v119 - v120;
            v125.n64_u64[0] = vsub_f32(v121, v122).n64_u64[0];
            v126 = vmul_f32(v125, v125).n64_u64[0];
            if ( (float)((float)((float)(v124 * v124) + *(float *)&v126) + *((float *)&v126 + 1)) < 1.0e-12 )
            {
              if ( byte_6E343E6[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343E6[0] = 1;
              }
              v127 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v124 = *(float *)(v127 + 24);
              v125.n64_u64[0] = *(unsigned __int64 *)(v127 + 28);
            }
            if ( byte_6E3446D[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v128 = vmul_f32(v125, v125).n64_u64[0];
            *(float *)&a3 = sqrtf(*((float *)&v128 + 1) + (float)(*(float *)&v128 + (float)(v124 * v124)));
            if ( *(float *)&a3 <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v131 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v299 = *(unsigned __int32 *)v131;
              v130.n64_u64[0] = *(unsigned __int64 *)(v131 + 4);
            }
            else
            {
              *(float *)&v129 = v124 / *(float *)&a3;
              v130.n64_u64[0] = vdiv_f32(v125, vdup_lane_s32(*(int32x2_t *)&a3, 0)).n64_u64[0];
              v299 = v129;
            }
            v302.n64_u64[0] = v130.n64_u64[0];
            if ( v297 != 0 )
            {
              v132.n64_u32[1] = vdup_lane_s32(v130, 0).n64_u32[1];
              v132.n64_u32[0] = v299;
              v133 = vmuls_lane_f32(v307, v302, 1) + vaddv_f32(vmul_f32(v308, v132));
              v134.n64_u64[0] = vsub_f32(v308, vmul_n_f32(v132, v133)).n64_u64[0];
              v135 = v307 - vmuls_lane_f32(v133, v302, 1);
            }
            else
            {
              v136 = fabsf(v130.n64_f32[0]);
              if ( v136 >= 0.9 )
              {
                if ( unk_6E343DE == 0 )
                {
                  ((void (__fastcall *)(_QWORD *, float))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, v136);
                  unk_6E343DE = 1;
                }
                v141 = *(unsigned __int32 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v138 = v141 + 15;
                v139 = v141 + 16;
                v140 = v141 + 17;
              }
              else
              {
                if ( byte_6E343E6[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *, float))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, v136);
                  byte_6E343E6[0] = 1;
                }
                v137 = *(unsigned __int32 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v138 = v137 + 6;
                v139 = v137 + 7;
                v140 = v137 + 8;
              }
              v142.n64_u32[0] = *v139;
              v143.n64_u32[0] = vdup_lane_s32(v302, 1).n64_u32[0];
              v144.n64_u32[0] = *v140;
              v142.n64_u32[1] = *v140;
              v144.n64_u32[1] = *v138;
              v143.n64_u32[1] = v299;
              v135 = (float)(*(float *)&v299 * *(float *)v139) - (float)(v302.n64_f32[0] * *(float *)v138);
              v134.n64_u64[0] = vsub_f32(vmul_f32(v302, v144), vmul_f32(v143, v142)).n64_u64[0];
            }
            v145 = vaddv_f32(vmul_f32(v134, v134)) + (float)(v135 * v135);
            if ( v145 < 0.00000001 )
            {
              if ( unk_6E343DE == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                unk_6E343DE = 1;
              }
              v146 = *(int32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v147.n64_u32[0] = vdup_lane_s32(v302, 1).n64_u32[0];
              v148.n64_u64[0] = v146[8].n64_u64[0];
              v149.n64_u32[0] = vdup_lane_s32(v148, 1).n64_u32[0];
              v147.n64_u32[1] = v299;
              v149.n64_u32[1] = v146[7].n64_u32[1];
              v134.n64_u64[0] = vsub_f32(vmul_f32(v302, v149), vmul_f32(v147, v148)).n64_u64[0];
              v135 = (float)(*(float *)&v299 * v148.n64_f32[0]) - (float)(v149.n64_f32[1] * v302.n64_f32[0]);
              v145 = vaddv_f32(vmul_f32(v134, v134)) + (float)(v135 * v135);
            }
            if ( v145 < 0.00000001 )
            {
              if ( byte_6E343E6[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343E6[0] = 1;
              }
              v150 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v151.n64_u32[0] = vdup_lane_s32(v302, 1).n64_u32[0];
              v152.n64_u64[0] = *(unsigned __int64 *)(v150 + 28);
              v153.n64_u32[0] = vdup_lane_s32(v152, 1).n64_u32[0];
              v151.n64_u32[1] = v299;
              v153.n64_u32[1] = *(_DWORD *)(v150 + 24);
              v135 = (float)(*(float *)&v299 * v152.n64_f32[0]) - (float)(v153.n64_f32[1] * v302.n64_f32[0]);
              v134.n64_u64[0] = vsub_f32(vmul_f32(v302, v153), vmul_f32(v151, v152)).n64_u64[0];
            }
            if ( byte_6E3446D[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v154.n64_u64[0] = vmul_f32(v134, v134).n64_u64[0];
            v154.n64_f32[0] = sqrtf((float)(v135 * v135) + vaddv_f32(v154));
            if ( v154.n64_f32[0] <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v157 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v308.n64_u64[0] = *(unsigned __int64 *)v157;
              v156 = *(float *)(v157 + 8);
            }
            else
            {
              v155.n64_u64[0] = vdup_lane_s32(v154, 0).n64_u64[0];
              v156 = v135 / v154.n64_f32[0];
              v308.n64_u64[0] = vdiv_f32(v134, v155).n64_u64[0];
            }
            v307 = v156;
            if ( v297 != 0 )
            {
              v158 = *(unsigned int *)(v8 + 24);
              if ( v297 >= v158 || (int)v297 - 1 >= (unsigned int)v158 )
                goto LABEL_282;
              v159 = (float32x2_t *)(v8 + 12 * v297);
              v160 = (float32x2_t *)(v8 + 12 * (v297 - 1));
              v161.n64_u64[0] = v159[4].n64_u64[0];
              v162 = v159[5].n64_f32[0];
              v163.n64_u64[0] = v160[4].n64_u64[0];
              v164 = v160[5].n64_f32[0];
              if ( byte_6E343DF[1] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343DF[1] = 1;
              }
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v165.n64_u64[0] = vsub_f32(v161, v163).n64_u64[0];
              v166 = v162 - v164;
              v114 = 1.0;
              v113 = v113 + sqrtf((float)(v166 * v166) + vaddv_f32(vmul_f32(v165, v165)));
            }
            v167 = *(float *)(a2 + 172);
            v168 = (float)(int)v297 / v282;
            v169 = v284 * v167;
            if ( v77 != 0 )
            {
              v170 = ((float (__fastcall *)(float))sinf)(v168 * 3.1416);
              v171 = (float)((float)(v279 * (float)(v170 * (float)(v170 * -0.55))) + v114) * v169;
            }
            else
            {
              v171 = (float)((float)((float)(((float (__fastcall *)(float))expf)(v168 * -20.0) * 1.4) + v114) * 0.42)
                   * v169;
              if ( (__int64)v297 >= (int)v4 - 3LL )
              {
                v172 = *(float *)(a2 + 232);
                if ( v172 <= 0.0 )
                {
                  v175 = 0.1;
                }
                else
                {
                  v173 = v114 - (float)((float)(v172 - *(float *)(a1 + 44)) / fmaxf(*(float *)(a2 + 236), 0.1));
                  if ( v173 <= v114 )
                    v174 = v173;
                  else
                    v174 = v114;
                  _NF = v173 < 0.0;
                  v175 = 0.0;
                  if ( !_NF )
                    v175 = v174;
                }
                v176 = v175 * v175;
                if ( v176 > v114 )
                  v176 = v114;
                v177 = (float)(v176 * 0.63) + 0.72;
                v178 = 0.5;
                if ( v297 == (_DWORD)v4 - 2 )
                  v178 = v114;
                v179 = v167 * v177;
                if ( v297 == v107 )
                  v178 = 0.86;
                v180 = v179 * v178;
                if ( v171 <= v180 )
                  v171 = v180;
              }
            }
            v181 = *(float *)(a2 + 192);
            if ( v77 != 0 )
              v182 = *(float *)(a2 + 188);
            else
              v182 = *(float *)(a2 + 188) * 0.8;
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v306 = v286 * v113;
            result = GrahamVR_GrahamVRGoreStrings__Lumps((float)(v281 * (float)(v286 * v113)) + v181, v181 * 0.37);
            v114 = 1.0;
            v184 = v171 * (float)((float)(v182 * (float)(v183 + -0.45)) + 1.0);
            if ( v283 )
            {
              v185 = *(float *)(a2 + 224);
              v186 = *(float *)(a2 + 164) / v185;
              if ( v186 <= 1.0 )
                v187 = *(float *)(a2 + 164) / v185;
              else
                v187 = 1.0;
              v188 = (float)(v187 * 0.55) + 0.45;
              if ( v186 >= 0.0 )
                v189 = v188;
              else
                v189 = 0.45;
              v184 = v184 * v189;
            }
            v190 = v296;
            v291.n64_u64[0] = v108;
            if ( v297 == v107 )
              v191 = v184;
            else
              v191 = v296;
            v289 = v113;
            if ( v297 != 0 )
              v190 = v191;
            v192 = v295;
            if ( v297 == 0 )
              v192 = v184;
            v295 = v192;
            v296 = v190;
            if ( v168 < 0.15 || (v193 = 0.0, v168 > 0.85) )
              v193 = 0.3;
            v194 = *(float *)(a2 + 184) + v193;
            v195 = v194 <= 1.0 ? *(float *)(a2 + 184) + v193 : 1.0;
            v196 = v195 * 255.0;
            v197 = v194 >= 0.0 ? v196 : 0.0;
            v198 = v197 <= 255.0 ? v197 : 255.0;
            v199 = v197 >= 0.0 ? v198 : 0.0;
            v200 = (int)v199;
            if ( v297 >= *(unsigned int *)(v8 + 24) )
              goto LABEL_282;
            v201 = v294;
            v202 = (int8x8_t *)(v8 + 12 * v297);
            v203 = (unsigned int)v115;
            v204 = v202[5].n64_f32[0];
            v304 = v204;
            if ( v109 >= v204 )
              v109 = v202[5].n64_f32[0];
            if ( v294 <= v204 )
              v201 = v202[5].n64_f32[0];
            v290 = v109;
            v294 = v201;
            v309.n64_u64[0] = v202[4].n64_u64[0];
            if ( (int)v305 >= 1 )
            {
              if ( v303 == 0 )
                goto LABEL_283;
              v205 = v115 << 32;
              v206 = 0;
              v207 = *(float *)&v299 * v307;
              v208 = vmuls_lane_f32(*(float *)&v299, v308, 1);
              v300 = v184;
              v209 = vmuls_lane_f32(v308.n64_f32[0], v302, 1) - v207;
              v210 = v208 - vmul_f32(v302, v308).n64_f32[0];
              v211 = (float)(v307 * v302.n64_f32[0]) - vmuls_lane_f32(v302.n64_f32[1], v308, 1);
              v212 = (*(unsigned __int8 *)(v298 + 270) << 16)
                   | (v200 << 24)
                   | (*(unsigned __int8 *)(v298 + 269) << 8)
                   | *(unsigned __int8 *)(v298 + 268);
              while ( v206 < *(unsigned int *)(v303 + 24) )
              {
                if ( v78 == 0 )
                  goto LABEL_283;
                if ( v206 >= *(unsigned int *)(v78 + 24) )
                  break;
                v213 = v184;
                v214 = *(float *)(v303 + 32 + 4 * v206);
                v215 = *(float *)(v78 + 32 + 4 * v206);
                if ( v312 > 0.0 )
                {
                  v216 = *(float *)(v298 + 192);
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(float))unk_2D83AB4)(v312);
                  result = GrahamVR_GrahamVRGoreStrings__Lumps(
                             (float)(v306 * 30.0) + v216,
                             (float)((float)(int)v206 * 1.31) + (float)(v216 * 0.71));
                  v184 = v300;
                  v213 = v300
                       * (float)((float)((float)(v312 * (float)(v217 + -0.5)) + (float)(v312 * (float)(v217 + -0.5)))
                               + v114);
                }
                v218 = *(_QWORD *)(a1 + 104);
                if ( v218 == 0 )
                  goto LABEL_283;
                if ( v203 + v206 >= *(unsigned int *)(v218 + 24) )
                  goto LABEL_282;
                _ZF = v301 == v114;
                v219 = v218 + 32;
                v220 = (float *)(v218 + 32 + 40LL * SHIDWORD(v205));
                v221 = (float)((float)(v308.n64_f32[1] * v214) + (float)(v209 * (float)(v301 * v215))) * v213;
                v222 = (float)((float)(v307 * v214) + (float)(v210 * (float)(v301 * v215))) * v213;
                v223 = v308.n64_f32[1] * (float)(v301 * v214);
                v224 = v307 * (float)(v301 * v214);
                v225 = v309.n64_f32[0]
                     + (float)((float)((float)(v308.n64_f32[0] * v214) + (float)(v211 * (float)(v301 * v215))) * v213);
                v226 = (float)(v308.n64_f32[0] * (float)(v301 * v214)) + (float)(v211 * v215);
                v227 = v223 + (float)(v209 * v215);
                v228 = v224 + (float)(v210 * v215);
                *v220 = v225;
                v220[1] = v309.n64_f32[1] + v221;
                v220[2] = v304 + v222;
                if ( !_ZF )
                {
                  if ( byte_6E3446D[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                    v184 = v300;
                    byte_6E3446D[0] = 1;
                  }
                  result = M_System_Math_TypeInfo;
                  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  {
                    result = ((__int64 (*)(void))unk_2D83AB4)();
                    v184 = v300;
                  }
                  v229 = sqrtf((float)(v228 * v228) + (float)((float)(v226 * v226) + (float)(v227 * v227)));
                  if ( v229 <= 0.00001 )
                  {
                    if ( byte_6E343DF[0] == 0 )
                    {
                      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      v184 = v300;
                      byte_6E343DF[0] = 1;
                    }
                    v230 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                    v226 = *v230;
                    v227 = v230[1];
                    v228 = v230[2];
                  }
                  else
                  {
                    v226 = v226 / v229;
                    v227 = v227 / v229;
                    v228 = v228 / v229;
                  }
                }
                v231 = (float)(int)v206;
                v232 = v219 + 40LL * SHIDWORD(v205);
                ++v206;
                *(float *)(v232 + 12) = v226;
                *(float *)(v232 + 16) = v227;
                v114 = 1.0;
                *(float *)(v232 + 20) = v228;
                *(_DWORD *)(v232 + 24) = v212;
                *(float *)(v232 + 36) = v213;
                *(float *)(v232 + 28) = v306;
                *(float *)(v232 + 32) = 0.5 - fabsf((float)((float)(1.0 / (float)(int)v305) * v231) + -0.5);
                v205 += 0x100000000LL;
                if ( v305 == v206 )
                  goto LABEL_243;
              }
              goto LABEL_282;
            }
LABEL_243:
            a2 = v298;
            v113 = v289;
            v109 = v290;
            a3 = vcgt_f32(v309, v291).n64_f64[0];
            v116 = v297 + 1;
            v115 = (unsigned int)(v203 + v285);
            v108 = vbsl_s8(*(int8x8_t *)&a3, v291, v309).n64_u64[0];
            v293.n64_u64[0] = vbsl_s8(vcgt_f32(v293, v309), v293, v309).n64_u64[0];
            v107 = (unsigned int)(v4 - 1);
            v77 = v280;
            if ( v297 + 1 == v7 )
            {
              v233 = v4 - 2;
              v292.n64_u64[0] = v108;
              goto LABEL_246;
            }
          }
        }
        a3 = 0.0;
        v93 = 0.0;
        if ( v91 != v92 )
        {
          v94 = *(float *)(a2 + 164) - v91;
          v95 = v92 - v91;
          v96 = 1.0;
          v97 = v94 / v95;
          v93 = 0.0;
          if ( v97 <= 1.0 )
            v96 = v97;
          if ( v97 >= 0.0 )
            v93 = v96;
        }
        if ( v93 >= 0.0 )
          *(float *)&a3 = v93;
        v98 = (float)(*(float *)(a2 + 220) + -1.0) * *(float *)&a3;
        v88 = 1.0;
        v87 = v98 + 1.0;
      }
    }
    v284 = v87;
    goto LABEL_76;
  }
  if ( v8 != 0 )
  {
    v79 = (float *)(v8 + 52);
    v80 = 1;
    while ( v80 < *(unsigned int *)(v8 + 24) )
    {
      v81 = *v79;
      v82.n64_u64[0] = *(_QWORD *)(v79 - 2);
      v83.n64_u64[0] = *(unsigned __int64 *)(v79 - 5);
      v84 = *(v79 - 3);
      if ( byte_6E343DF[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[1] = 1;
      }
      result = M_System_Math_TypeInfo;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        result = ((__int64 (*)(void))unk_2D83AB4)();
      v85.n64_u64[0] = vsub_f32(v82, v83).n64_u64[0];
      ++v80;
      v79 += 3;
      a3 = vmul_f32(v85, v85).n64_f64[0];
      v76 = v76 + sqrtf((float)((float)(v81 - v84) * (float)(v81 - v84)) + vaddv_f32(*(float32x2_t *)&a3));
      if ( v4 == v80 )
        goto LABEL_53;
    }
    goto LABEL_282;
  }
LABEL_283:
  v275 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreStrings__WriteTriangles(v275, v276);
}


// ===== GrahamVR.GrahamVRGoreStrings :: private void WriteTriangles(GrahamVRGoreStrings.Strand s)
// RVA 0x3052ED8-0x30530A0
__int64 __fastcall GrahamVR_GrahamVRGoreStrings__WriteTriangles(__int64 result, _DWORD *a2)
{
  int v2; // w11
  int v3; // w8
  int v4; // w9
  unsigned int v5; // w10
  int v6; // w12
  int v7; // w13
  __int64 v8; // x14
  __int16 v9; // w15
  unsigned int v10; // w16
  int v11; // w2
  __int16 v12; // w17
  int v13; // w1
  __int16 v14; // w3
  signed int v15; // w2
  __int64 v16; // x13
  __int16 v17; // w11
  unsigned int v18; // w14
  int v19; // w16
  int v20; // w12
  int v21; // w17
  int v22; // w0
  signed int v23; // w1
  __int64 v24; // x0

  if ( a2 == nullptr )
    goto LABEL_33;
  v2 = a2[70];
  v3 = a2[71];
  v4 = a2[68];
  v5 = a2[69];
  v6 = v2 - 1;
  if ( v2 - 1 >= 1 )
  {
    v7 = 0;
    while ( v3 < 1 )
    {
LABEL_17:
      if ( ++v7 == v6 )
        goto LABEL_18;
    }
    v8 = *(_QWORD *)(result + 112);
    if ( v8 == 0 )
      goto LABEL_33;
    v9 = v4 + v7 * v3;
    v10 = *(_DWORD *)(v8 + 24);
    v11 = 0;
    v12 = v9 + v3;
    while ( 1 )
    {
      v13 = v11 + 1;
      v14 = v11 + 1 == v3 ? 0 : v11 + 1;
      if ( v5 >= v10 )
        goto LABEL_32;
      *(_WORD *)(v8 + 2LL * (int)v5 + 32) = v11 + v9;
      if ( v5 + 1 >= v10 )
        goto LABEL_32;
      *(_WORD *)(v8 + 2LL * (int)(v5 + 1) + 32) = v14 + v12;
      if ( v5 + 2 >= v10 )
        goto LABEL_32;
      *(_WORD *)(v8 + 2LL * (int)(v5 + 2) + 32) = v11 + v12;
      if ( v5 + 3 >= v10 )
        goto LABEL_32;
      *(_WORD *)(v8 + 2LL * (int)(v5 + 3) + 32) = v11 + v9;
      if ( v5 + 4 >= v10 )
        goto LABEL_32;
      v15 = v5 + 5;
      *(_WORD *)(v8 + 2LL * (int)(v5 + 4) + 32) = v14 + v9;
      if ( v5 + 5 >= v10 )
        goto LABEL_32;
      v5 += 6;
      *(_WORD *)(v8 + 2LL * v15 + 32) = v14 + v12;
      v11 = v13;
      if ( v13 == v3 )
        goto LABEL_17;
    }
  }
LABEL_18:
  if ( v3 >= 1 )
  {
    v16 = *(_QWORD *)(result + 112);
    if ( v16 == 0 )
    {
LABEL_33:
      v24 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreStrings___ctor(v24);
    }
    v17 = v4 + v3 * v2;
    v18 = *(_DWORD *)(v16 + 24);
    v19 = 0;
    v20 = v4 + v3 * v6;
    while ( 1 )
    {
      v21 = v19 + 1;
      v22 = v19 + 1 == v3 ? 0 : v19 + 1;
      if ( v5 >= v18 )
        break;
      *(_WORD *)(v16 + 2LL * (int)v5 + 32) = v17;
      if ( v5 + 1 >= v18 )
        break;
      *(_WORD *)(v16 + 2LL * (int)(v5 + 1) + 32) = v22 + v4;
      if ( v5 + 2 >= v18 )
        break;
      *(_WORD *)(v16 + 2LL * (int)(v5 + 2) + 32) = v19 + v4;
      if ( v5 + 3 >= v18 )
        break;
      *(_WORD *)(v16 + 2LL * (int)(v5 + 3) + 32) = v17 + 1;
      if ( v5 + 4 >= v18 )
        break;
      v23 = v5 + 5;
      *(_WORD *)(v16 + 2LL * (int)(v5 + 4) + 32) = v19 + v20;
      if ( v5 + 5 >= v18 )
        break;
      result = (unsigned int)(v22 + v20);
      v5 += 6;
      *(_WORD *)(v16 + 2LL * v23 + 32) = result;
      ++v19;
      if ( v21 == v3 )
        return result;
    }
LABEL_32:
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_33;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreStrings :: public void .ctor()
// RVA 0x30530A0-0x3053288
void __fastcall GrahamVR_GrahamVRGoreStrings___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0

  if ( (unk_6E34F04 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ushort___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_Vert___TypeInfo);
    unk_6E34F04 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGoreStrings_Strand__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRGoreStrings_Strand___ctor__);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  v3 = M_GrahamVR_GrahamVRGoreStrings_Vert___TypeInfo;
  *(_DWORD *)(a1 + 40) = 1065353216;
  *(_DWORD *)(a1 + 52) = -998637568;
  *(_BYTE *)(a1 + 61) = 1;
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v3, 1024);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  *(_QWORD *)(a1 + 112) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_ushort___TypeInfo, 4096);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRGoreStrings.Strand :: public void .ctor()
// RVA 0x3053288-0x30532E0
void __fastcall GrahamVR_GrahamVRGoreStrings_Strand___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 200) = 0xBF8000003F000000LL;
  __asm { FMOV            V0.2S, #-1.0 }
  *(_DWORD *)(a1 + 208) = 1064514355;
  *(_DWORD *)(a1 + 220) = 1065353216;
  *(_DWORD *)(a1 + 260) = -1082130432;
  *(_QWORD *)(a1 + 228) = _D0;
  *(_QWORD *)(a1 + 244) = 0x406000003F0CCCCDLL;
  *(_BYTE *)(a1 + 163) = 1;
  *(_DWORD *)(a1 + 288) = 1;
  *(_QWORD *)(a1 + 272) = -1;
  JUMPOUT(0x5238978);
}


