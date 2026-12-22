// ===== GrahamVR.GrahamVRGoreBlood :: public static void Splat(Vector3 point, Vector3 normal, float size, Vector3 velocity)
// RVA 0x2EFC2F4-0x2EFCD3C
__n128 __fastcall GrahamVR_GrahamVRGoreBlood__Splat(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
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
        float a42)
{
  float *v47; // x0
  __n128 result; // q0
  float v49; // s7
  float v50; // s11
  float v51; // s5
  float v52; // s15
  float *v53; // x19
  float v54; // s6
  float v55; // s16
  float v56; // s13
  float v57; // s14
  float v58; // s12
  float v59; // s12
  float v60; // s13
  float v61; // s14
  float v62; // s9
  float v63; // s11
  float v64; // s10
  float v65; // s15
  float v66; // s1
  float v67; // s13
  float v68; // s10
  float v69; // s9
  float v70; // s12
  float v71; // s8
  float v72; // s11
  float v73; // s8
  float v74; // s9
  float v75; // s11
  float v76; // s12
  float v77; // s14
  float v78; // s15
  float v79; // s8
  float v80; // s1
  float v81; // s9
  float v82; // s0
  float *v83; // x8
  float *v84; // x8
  float v85; // s10
  float v86; // s12
  float v87; // s11
  int v88; // w0
  int v89; // w25
  float v90; // s9
  float v91; // s1
  float v92; // s13
  float v93; // s0
  float v94; // s14
  float v95; // s13
  float *v96; // x8
  float v97; // s9
  int v98; // w0
  int v99; // w8
  int v100; // w26
  float v101; // s0
  float v102; // s12
  float v103; // s8
  float v104; // s1
  float v105; // s9
  float v106; // s0
  float v107; // s1
  float v108; // s2
  float v109; // s11
  float v110; // s10
  float *v111; // x8
  long double v112; // q0
  float v113; // s8
  float v114; // s9
  float *v115; // x8
  float v116; // s2
  float v117; // s3
  float v118; // s6
  float v119; // s9
  float v120; // s8
  float v121; // s11
  float v122; // s10
  float v123; // s8
  float v124; // s10
  float v125; // s0
  float v126; // s9
  float v127; // s10
  float *v128; // x8
  long double v129; // q0
  float v130; // s12
  long double v131; // q0
  float v132; // s0
  float v133; // s8
  float v134; // s12
  float v135; // [xsp+8h] [xbp+8h]
  float v136; // [xsp+Ch] [xbp+Ch]
  float v137; // [xsp+10h] [xbp+10h]
  float v138; // [xsp+10h] [xbp+10h]
  float v139; // [xsp+14h] [xbp+14h]
  float v140; // [xsp+14h] [xbp+14h]
  float v141; // [xsp+14h] [xbp+14h]
  float v142; // [xsp+14h] [xbp+14h]
  float v143; // [xsp+14h] [xbp+14h]
  float v144; // [xsp+18h] [xbp+18h]
  float v145; // [xsp+18h] [xbp+18h]
  float v146; // [xsp+18h] [xbp+18h]
  float v147; // [xsp+1Ch] [xbp+1Ch]
  float v148; // [xsp+1Ch] [xbp+1Ch]
  float v149; // [xsp+1Ch] [xbp+1Ch]
  float v151; // [xsp+20h] [xbp+20h]
  float v152; // [xsp+20h] [xbp+20h]
  float v153; // [xsp+24h] [xbp+24h]
  float v154; // [xsp+28h] [xbp+28h]
  float v155; // [xsp+2Ch] [xbp+2Ch]

  if ( (unk_6E34653 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    unk_6E34653 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v47 = (float *)GrahamVR_GrahamVRGoreBlood__SheetAt(a1, a2, a3, a4, a5, a6);
  if ( v47 != nullptr )
  {
    v50 = v47[7];
    v49 = v47[8];
    v51 = v47[9];
    v52 = v47[10];
    v53 = v47;
    v55 = v47[11];
    v54 = v47[12];
    if ( byte_6E343E2[0] == 0 )
    {
      v56 = v47[12];
      v57 = v47[8];
      v147 = v47[9];
      v58 = v47[11];
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v55 = v58;
      v49 = v57;
      v51 = v147;
      v54 = v56;
      byte_6E343E2[0] = 1;
    }
    v59 = a1 * v50;
    v60 = a2 * v49;
    v61 = a1 * v52;
    v62 = a2 * v55;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v144 = v50;
      v148 = v51;
      v63 = v54;
      v64 = v55;
      v139 = v52;
      v65 = v49;
      ((void (*)(void))unk_2D83AB4)();
      v55 = v64;
      v49 = v65;
      v51 = v148;
      v54 = v63;
      v52 = v139;
      v50 = v144;
    }
    v66 = v59 + v60;
    v67 = 0.0;
    v68 = sqrtf(
            (float)(a42 * a42)
          + (float)((float)(*(float *)&a41 * *(float *)&a41) + (float)(*((float *)&a41 + 1) * *((float *)&a41 + 1))));
    v149 = v66;
    v145 = a3 * v51;
    v140 = v61 + v62;
    v137 = a3 * v54;
    if ( v68 <= 0.2 )
      goto LABEL_23;
    v69 = a42 * v51;
    v70 = a42 * v54;
    v71 = (float)(*(float *)&a41 * v50) + (float)(*((float *)&a41 + 1) * v49);
    v72 = (float)(*(float *)&a41 * v52) + (float)(*((float *)&a41 + 1) * v55);
    if ( unk_6E345ED == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E345ED = 1;
    }
    v73 = v69 + v71;
    v74 = v70 + v72;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v75 = 1.0;
    v76 = sqrtf((float)(v73 * v73) + (float)(v74 * v74));
    v67 = v76 / v68;
    if ( (float)(v76 / v68) <= 1.0 && (v75 = v76 / v68, v67 <= 0.05) )
    {
LABEL_23:
      v79 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
      v81 = v80;
      if ( unk_6E345ED == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E345ED = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v82 = sqrtf((float)(v79 * v79) + (float)(v81 * v81));
      if ( v82 <= 0.00001 )
      {
        if ( byte_6E343DF[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
          byte_6E343DF[2] = 1;
        }
        v83 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
        v77 = *v83;
        v78 = v83[1];
      }
      else
      {
        v77 = v79 / v82;
        v78 = v81 / v82;
      }
    }
    else
    {
      if ( unk_6E345ED == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E345ED = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v76 <= 0.00001 )
      {
        if ( byte_6E343DF[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
          byte_6E343DF[2] = 1;
        }
        v84 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
        v77 = *v84;
        v78 = v84[1];
      }
      else
      {
        v77 = v73 / v76;
        v78 = v74 / v76;
      }
      v67 = v75;
    }
    v85 = v145 + v149;
    v86 = v137 + v140;
    v87 = a7 * 0.3;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRGoreBlood__Stamp(v53, v85, v86, v85, v86, v87, v87, 0.9);
    v154 = a7 * 0.3;
    v155 = v145 + v149;
    v153 = v137 + v140;
    if ( v67 <= 0.15 )
    {
      v146 = v87 * 1.6;
      v88 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(3, 7, 0);
      if ( v88 >= 1 )
      {
        v135 = v77;
        v136 = v67;
        v89 = v88 + 1;
        do
        {
          v90 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
          v92 = v91;
          if ( unk_6E345ED == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            unk_6E345ED = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v93 = sqrtf((float)(v90 * v90) + (float)(v92 * v92));
          if ( v93 <= 0.00001 )
          {
            if ( byte_6E343DF[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E343DF[2] = 1;
            }
            v96 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
            v94 = *v96;
            v95 = v96[1];
          }
          else
          {
            v94 = v90 / v93;
            v95 = v92 / v93;
          }
          v97 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.15, 1.7);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_GrahamVRGoreBlood__Stamp(
            v53,
            v85 + (float)((float)(v87 * 0.5) * v94),
            v86 + (float)((float)(v87 * 0.5) * v95),
            v85 + (float)(v94 * (float)(v87 * v97)),
            v86 + (float)(v95 * (float)(v87 * v97)),
            v87 * 0.35,
            v87 * 0.12,
            0.8);
          --v89;
        }
        while ( v89 > 1 );
        v77 = v135;
        v67 = v136;
      }
    }
    else
    {
      v146 = v87
           * (float)((float)(v67 * ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.5, 4.5))
                   + 1.0);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_GrahamVRGoreBlood__Stamp(
        v53,
        v85,
        v86,
        v85 + (float)(v77 * v146),
        v86 + (float)(v78 * v146),
        v87 * 0.8,
        v87 * 0.18,
        0.85);
    }
    v98 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(1, 4, 0);
    if ( (float)(v67 * 3.0) == INFINITY )
      v99 = 0x80000000;
    else
      v99 = (int)(float)(v67 * 3.0);
    if ( v98 + v99 >= 1 )
    {
      v100 = v99 + v98 + 1;
      v101 = (float)(v67 * 2.4) + 0.3;
      v102 = (float)(v67 * -0.6) + 1.0;
      v138 = v78 * v101;
      v141 = v77 * v101;
      do
      {
        v103 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
        v105 = v104;
        if ( unk_6E345ED == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E345ED = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v106 = v141 + (float)(v102 * v103);
        v107 = v138 + (float)(v102 * v105);
        v108 = sqrtf((float)(v106 * v106) + (float)(v107 * v107));
        if ( v108 <= 0.00001 )
        {
          if ( byte_6E343DF[2] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
            byte_6E343DF[2] = 1;
          }
          v111 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
          v109 = *v111;
          v110 = v111[1];
        }
        else
        {
          v109 = v106 / v108;
          v110 = v107 / v108;
        }
        v112 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.3, 2.2);
        v113 = *(float *)&v112;
        v114 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.03, 0.075);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreBlood__Stamp(
          v53,
          v155 + (float)(v109 * (float)(v146 + (float)(v154 * v113))),
          v153 + (float)(v110 * (float)(v146 + (float)(v154 * v113))),
          v155 + (float)(v109 * (float)(v146 + (float)(v154 * v113))),
          v153 + (float)(v110 * (float)(v146 + (float)(v154 * v113))),
          v114 * a7,
          v114 * a7,
          0.75);
        --v100;
      }
      while ( v100 > 1 );
    }
    result.n128_f32[0] = fabsf(v53[5]);
    if ( result.n128_f32[0] <= 0.6 )
    {
      result.n128_f32[0] = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
      if ( result.n128_f32[0] <= 0.35 )
      {
        if ( byte_6E3446D[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
        }
        v115 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v116 = v115[9];
        v117 = v115[10];
        v118 = v115[11];
        v119 = v118 * v53[9];
        v120 = (float)(v116 * v53[7]) + (float)(v117 * v53[8]);
        v121 = v118 * v53[12];
        v122 = (float)(v116 * v53[10]) + (float)(v117 * v53[11]);
        if ( unk_6E345ED == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E345ED = 1;
        }
        v123 = v119 + v120;
        v124 = v121 + v122;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v125 = sqrtf((float)(v123 * v123) + (float)(v124 * v124));
        if ( v125 <= 0.00001 )
        {
          if ( byte_6E343DF[2] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
            byte_6E343DF[2] = 1;
          }
          v128 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
          v126 = *v128;
          v127 = v128[1];
        }
        else
        {
          v126 = v123 / v125;
          v127 = v124 / v125;
        }
        v129 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.5, 5.0);
        v130 = *(float *)&v129 * a7;
        *(float *)&v129 = (float)(*(float *)&v129 * a7) * 0.5;
        v151 = v155 + (float)(v126 * *(float *)&v129);
        v142 = v153 + (float)(v127 * *(float *)&v129);
        v131 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -0.3, 0.3);
        *(float *)&v131 = v154 * *(float *)&v131;
        v152 = v151 - (float)(v127 * *(float *)&v131);
        v143 = (float)(v126 * *(float *)&v131) + v142;
        v132 = v154 * ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -0.3, 0.3);
        v133 = (float)(v155 + (float)(v126 * v130)) - (float)(v127 * v132);
        v134 = (float)(v153 + (float)(v127 * v130)) + (float)(v126 * v132);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreBlood__Stamp(v53, v155, v153, v152, v143, v154 * 0.5, v154 * 0.36, 0.6);
        GrahamVR_GrahamVRGoreBlood__Stamp(v53, v152, v143, v133, v134, v154 * 0.36, v154 * 0.26, 0.6);
        return GrahamVR_GrahamVRGoreBlood__Stamp(v53, v133, v134, v133, v134, v154 * 0.4, v154 * 0.4, 0.8);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreBlood :: private static GrahamVRGoreBlood.Sheet SheetAt(Vector3 point, Vector3 normal)
// RVA 0x2EFCD3C-0x2EFD33C
// local variable allocation has failed, the output may be wrong!
__n128 __fastcall GrahamVR_GrahamVRGoreBlood__SheetAt(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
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
        __int64 a22,
        __int128 *a23,
        float *a24,
        __int128 a25,
        float *a26)
{
  __int64 *v30; // x20
  __int64 v31; // x0
  int v32; // w8
  __int64 v33; // x19
  __n128 result; // q0
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x19
  __int64 v38; // x0
  __int64 v39; // x0
  float v40; // s0
  float v41; // s1
  float v42; // s2
  __int64 v43; // x19
  int32x2_t v44; // d1
  float32x2_t v45; // d2
  float v46; // s0
  float32x2_t v47; // d1
  __int64 v48; // x8
  float *v49; // x10
  float *v50; // x8
  float *v51; // x9
  float *v52; // x10
  float *v53; // x10
  float v54; // s2
  float v55; // s3
  float v56; // s4
  float v57; // s11
  float v58; // s13
  float v59; // s14
  float v60; // s15
  float v61; // s12
  float v62; // s13
  float v63; // s14
  float v64; // s1
  float v65; // s0
  float v66; // s2
  float v67; // s1
  float *v68; // x8
  float v69; // s3
  float v70; // s4
  float v71; // s5
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x8
  __int64 v75; // x10
  __int64 v76; // x8
  __int64 v77; // x0
  __int64 v78; // x19
  int v79; // w1
  __int64 v80; // x19
  __int64 v81; // x0
  __int64 v82; // x0
  float v83; // s0
  float v84; // s1
  float v85; // s2
  float v86; // s3
  float v87; // s4
  float v88; // s5
  float v89; // s6
  float v90; // [xsp+Ch] [xbp+Ch]

  v30 = &M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( (unk_6E34656 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood_Sheet__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood_Sheet__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood_Sheet__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_Sheet_TypeInfo);
    unk_6E34656 = 1;
  }
  v31 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  v32 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL);
  a25 = 0u;
  a26 = nullptr;
  if ( v32 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v31 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v33 = **(_QWORD **)(v31 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v33, 0, 0) & 1) == 0 )
  {
    v35 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v35 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v36 = **(_QWORD **)(v35 + 184);
    if ( v36 != 0 )
    {
      v37 = *(_QWORD *)(v36 + 160);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v37, 0, 0) & 1) == 0 )
      {
        v30 = &M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
        v38 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v38 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
        }
        v39 = **(_QWORD **)(v38 + 184);
        if ( v39 == 0 )
          goto LABEL_59;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a22,
          v39,
          M_Method_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet__GetEnumerator__);
        a25 = *(_OWORD *)&a22;
        a26 = a24;
        a22 = 0;
        a23 = &a25;
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a25,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood_Sheet__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a25,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood_Sheet__Dispose__);
            goto LABEL_24;
          }
          if ( a26 == nullptr )
          {
            ((void (*)(void))unk_2D83BE0)();
            goto LABEL_59;
          }
          v40 = a26[4];
          v41 = a26[5];
          v42 = a26[6];
        }
        while ( (float)((float)(a6 * v42) + (float)((float)(a4 * v40) + (float)(a5 * v41))) <= 0.995
             || vabds_f32((float)(a3 * v42) + (float)((float)(a1 * v40) + (float)(a2 * v41)), a26[13]) >= 0.02 );
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a25,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood_Sheet__Dispose__);
      }
    }
    else
    {
      while ( 1 )
      {
LABEL_59:
        v77 = ((__int64 (*)(void))unk_2D83BE0)();
        v78 = v77;
        if ( v79 != 1 )
          goto LABEL_62;
        v80 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v77);
        a22 = v80;
        ((void (*)(void))__cxa_end_catch)();
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          a23,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood_Sheet__Dispose__);
        if ( v80 != 0 )
        {
          v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v80);
LABEL_62:
          ((void (__fastcall *)(__int64 *))unk_296ACE8)(&a22);
          v81 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v78);
          v82 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v81);
          return GrahamVR_GrahamVRGoreBlood__Stamp(v82, v83, v84, v85, v86, v87, v88, v89);
        }
LABEL_24:
        v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGoreBlood_Sheet_TypeInfo);
        GrahamVR_GrahamVRGoreBlood_Sheet___ctor();
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E3446D[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v45.n64_f32[0] = a5;
        v44.n64_f32[0] = sqrtf((float)(a6 * a6) + (float)((float)(a4 * a4) + (float)(v45.n64_f32[0] * v45.n64_f32[0])));
        if ( v44.n64_f32[0] <= 0.00001 )
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v48 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v46 = *(float *)v48;
          v47.n64_u64[0] = *(unsigned __int64 *)(v48 + 4);
        }
        else
        {
          v46 = a4 / v44.n64_f32[0];
          v45.n64_f32[1] = a6;
          v47.n64_u64[0] = vdiv_f32(v45, vdup_lane_s32(v44, 0)).n64_u64[0];
        }
        if ( v43 != 0 )
        {
          *(float *)(v43 + 16) = v46;
          *(float32x2_t *)(v43 + 20) = v47;
          v90 = a3;
          if ( fabsf(v47.n64_f32[0]) >= 0.9 )
          {
            if ( unk_6E343E5 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              unk_6E343E5 = 1;
            }
            v53 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v50 = v53 + 18;
            v51 = v53 + 19;
            v52 = v53 + 20;
          }
          else
          {
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v49 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v50 = v49 + 6;
            v51 = v49 + 7;
            v52 = v49 + 8;
          }
          v54 = *(float *)(v43 + 20);
          v55 = *(float *)(v43 + 24);
          v56 = *(float *)(v43 + 16);
          v57 = *v51 * v55;
          v58 = *v52 * v54;
          v59 = *v52 * v56;
          v60 = *v50 * v55;
          v61 = *v50 * v54;
          a3 = *v51 * v56;
          if ( byte_6E3446D[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E3446D[0] = 1;
          }
          a4 = v57 - v58;
          v62 = v59 - v60;
          v63 = v61 - a3;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v64 = sqrtf((float)(v63 * v63) + (float)((float)(a4 * a4) + (float)(v62 * v62)));
          if ( v64 <= 0.00001 )
          {
            if ( byte_6E343DF[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            v68 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v65 = *v68;
            v66 = v68[1];
            v67 = v68[2];
          }
          else
          {
            v65 = a4 / v64;
            v66 = v62 / v64;
            v67 = v63 / v64;
          }
          v69 = *(float *)(v43 + 16);
          v70 = *(float *)(v43 + 20);
          v71 = *(float *)(v43 + 24);
          *(float *)(v43 + 28) = v65;
          *(float *)(v43 + 32) = v66;
          v72 = *v30;
          *(float *)(v43 + 36) = v67;
          *(float *)(v43 + 40) = (float)(v70 * v67) - (float)(v71 * v66);
          *(float *)(v43 + 44) = (float)(v71 * v65) - (float)(v69 * v67);
          *(float *)(v43 + 48) = (float)(v69 * v66) - (float)(v70 * v65);
          *(float *)(v43 + 52) = (float)(v90 * v71) + (float)((float)(a1 * v69) + (float)(a2 * v70));
          if ( *(_DWORD *)(v72 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v72 = *v30;
          }
          v73 = **(_QWORD **)(v72 + 184);
          if ( v73 != 0 )
          {
            v74 = *(_QWORD *)(v73 + 16);
            ++*(_DWORD *)(v73 + 28);
            if ( v74 != 0 )
              break;
          }
        }
      }
      v75 = *(int *)(v73 + 24);
      if ( (unsigned int)v75 >= *(_DWORD *)(v74 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v76 = v74 + 8 * v75;
        *(_DWORD *)(v73 + 24) = v75 + 1;
        *(_QWORD *)(v76 + 32) = v43;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v76 + 32, v43);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreBlood :: private static void Stamp(GrahamVRGoreBlood.Sheet s, Vector2 a, Vector2 b, float ra, float rb, float strength)
// RVA 0x2EFD33C-0x2EFD6FC
__int64 __fastcall GrahamVR_GrahamVRGoreBlood__Stamp(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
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
        __int64 a19)
{
  float v25; // s13
  float v26; // s14
  float v27; // s9
  float v28; // s0
  float v29; // s11
  float v30; // s11
  _BOOL4 v31; // w8
  unsigned int v32; // w10
  unsigned int v33; // w9
  float v34; // s0
  float v35; // s11
  float v36; // s11
  _BOOL4 v37; // w8
  unsigned int v38; // w10
  float v39; // s0
  signed int v40; // w22
  float v41; // s11
  float v42; // s11
  _BOOL4 v43; // w8
  unsigned int v44; // w10
  float v45; // s0
  __int64 v46; // x23
  float v47; // s9
  float v48; // s9
  __int64 result; // x0
  unsigned int v50; // w9
  int v51; // w8
  __int64 v52; // x29
  unsigned int v53; // w21
  float v54; // s0
  float v55; // s15
  float v56; // s9
  __int64 v57; // x0
  __int64 v58; // x20
  __int64 v59; // x20
  __int64 v60; // x0
  __int64 v61; // x0
  float v62; // s0
  float v63; // s1
  float v64; // s2
  float v65; // s3
  float v66; // s4
  float v67; // s5
  float v68; // s6
  int v71; // [xsp+10h] [xbp+10h]
  signed int v72; // [xsp+14h] [xbp+14h]

  if ( (unk_6E34657 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34657 = 1;
  }
  a19 = 0;
  v25 = fminf(a6, 1.35);
  v26 = fminf(a7, 1.35);
  if ( v25 <= v26 )
    v27 = v26;
  else
    v27 = v25;
  if ( a2 >= a4 )
    v28 = a4;
  else
    v28 = a2;
  v29 = v28 - v27;
  if ( unk_6E346A3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A3 = 1;
  }
  v30 = v29 / 3.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) != 0 )
  {
    v31 = false;
  }
  else
  {
    ((void (*)(void))unk_2D83AB4)();
    v31 = unk_6E346A3 == 0;
  }
  v32 = vcvtms_s32_f32(v30);
  if ( floorf(v30) == INFINITY )
    v33 = 0x80000000;
  else
    v33 = v32;
  v72 = v33;
  if ( a2 <= a4 )
    v34 = a4;
  else
    v34 = a2;
  v35 = v34 + v27;
  if ( v31 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A3 = 1;
  }
  v36 = v35 / 3.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) != 0 )
  {
    v37 = false;
  }
  else
  {
    ((void (*)(void))unk_2D83AB4)();
    v37 = unk_6E346A3 == 0;
  }
  v38 = vcvtms_s32_f32(v36);
  v39 = a5;
  if ( floorf(v36) == INFINITY )
    v40 = 0x80000000;
  else
    v40 = v38;
  if ( a3 < a5 )
    v39 = a3;
  v41 = v39 - v27;
  if ( v37 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A3 = 1;
  }
  v42 = v41 / 3.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) != 0 )
  {
    v43 = false;
  }
  else
  {
    ((void (*)(void))unk_2D83AB4)();
    v43 = unk_6E346A3 == 0;
  }
  v44 = vcvtms_s32_f32(v42);
  v45 = a5;
  if ( floorf(v42) == INFINITY )
    v46 = 0x80000000LL;
  else
    v46 = v44;
  if ( a3 > a5 )
    v45 = a3;
  v47 = v45 + v27;
  if ( v43 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A3 = 1;
  }
  v48 = v47 / 3.0;
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  v50 = vcvtms_s32_f32(v48);
  if ( floorf(v48) == INFINITY )
    v51 = 0x80000000;
  else
    v51 = v50;
  v71 = v51;
  if ( (int)v46 <= v51 )
  {
    while ( v72 > v40 )
    {
LABEL_62:
      v46 = (unsigned int)(v46 + 1);
      if ( (int)v46 > v71 )
        return result;
    }
    if ( a1 != 0 )
    {
      v52 = v46 << 32;
      v53 = v72;
      v54 = (float)(int)v46 * 3.0;
      v55 = a5 - v54;
      v56 = a3 - v54;
      while ( 1 )
      {
        v57 = *(_QWORD *)(a1 + 56);
        if ( v57 == 0 )
          break;
        if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_Vector2Int__object___TryGetValue)(
                v57,
                v52 | v53,
                &a19,
                M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__TryGetValue__)
            & 1) == 0 )
          goto LABEL_56;
        v58 = a19;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v58, 0, 0) & 1) != 0 )
        {
LABEL_56:
          v59 = *(_QWORD *)(a1 + 56);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v60 = GrahamVR_GrahamVRGoreBlood__Make(a1, v52 | v53);
          a19 = v60;
          if ( v59 == 0 )
            break;
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Vector2Int__object___set_Item)(
            v59,
            v52 | v53,
            v60,
            M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__set_Item__);
        }
        if ( a19 == 0 )
          break;
        result = GrahamVR_GrahamVRGoreBlood__Write(
                   a2 - (float)((float)(int)v53 * 3.0),
                   v56,
                   a4 - (float)((float)(int)v53 * 3.0),
                   v55,
                   v25,
                   v26,
                   a8);
        if ( (int)++v53 > v40 )
          goto LABEL_62;
      }
    }
    v61 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreBlood__Pool(v61, v62, v63, v64, v65, v66, v67, v68);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreBlood :: public static void Pool(Vector3 point, Vector3 normal, float radius)
// RVA 0x2EFD6FC-0x2EFD9F8
__int64 __fastcall GrahamVR_GrahamVRGoreBlood__Pool(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x0
  __int64 result; // x0
  __int64 v10; // x19
  float v11; // s0
  float v12; // s1
  float v13; // s10
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  float v21; // s0
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  float v36; // [xsp+8h] [xbp+8h]
  float v37; // [xsp+8h] [xbp+8h]
  float v38; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E34654 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    unk_6E34654 = 1;
  }
  v8 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
    v8 = ((__int64 (*)(void))unk_2D83AB4)();
  result = GrahamVR_GrahamVRGoreBlood__SheetAt(v8, a2, a3, a4, a5, a6, a7, a8);
  if ( result != 0 )
  {
    v10 = result;
    ((void (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
    if ( unk_6E345ED == 0 )
    {
      v13 = v12;
      v36 = v11;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      v12 = v13;
      v11 = v36;
      unk_6E345ED = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v37 = v11;
      v38 = v12;
      ((void (*)(void))unk_2D83AB4)();
      v12 = v38;
      v11 = v37;
    }
    if ( sqrtf((float)(v11 * v11) + (float)(v12 * v12)) <= 0.00001 && byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.6, 0.85);
    ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.45, 0.7);
    v21 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.12, 0.25);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(float))unk_2D83AB4)(v21);
    GrahamVR_GrahamVRGoreBlood__Stamp(v10, v14, v15, v16, v17, v18, v19, v20);
    GrahamVR_GrahamVRGoreBlood__Stamp(v10, v22, v23, v24, v25, v26, v27, v28);
    return GrahamVR_GrahamVRGoreBlood__Stamp(v10, v29, v30, v31, v32, v33, v34, v35);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreBlood :: public static void Clear()
// RVA 0x2EFD9F8-0x2EFDBD0
__int64 GrahamVR_GrahamVRGoreBlood__Clear()
{
  __int64 v0; // x0
  __int64 result; // x0
  __int64 v2; // x8
  __int64 v3; // x19
  unsigned __int64 v4; // x22
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 *v7; // x8
  __int64 v8; // x9
  int v9; // w2
  int v10; // w10
  __int64 v11; // x8
  int v12; // w2
  int v13; // w9
  __int64 v14; // x0

  if ( (unk_6E34655 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34655 = 1;
  }
  v0 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  }
  result = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( result == 0 )
    goto LABEL_27;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
             result,
             M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__ToArray__);
  if ( result == 0 )
    goto LABEL_27;
  v2 = *(_QWORD *)(result + 24);
  v3 = result;
  if ( (int)v2 >= 1 )
  {
    v4 = 0;
    while ( v4 < (unsigned int)v2 )
    {
      v5 = *(_QWORD *)(v3 + 32 + 8 * v4);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v5 == 0 )
          goto LABEL_27;
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v5, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v6, 0);
      }
      LODWORD(v2) = *(_DWORD *)(v3 + 24);
      if ( (__int64)++v4 >= (int)v2 )
        goto LABEL_18;
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_27;
  }
LABEL_18:
  result = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  }
  v7 = *(__int64 **)(result + 184);
  v8 = v7[1];
  if ( v8 == 0 )
    goto LABEL_27;
  v9 = *(_DWORD *)(v8 + 24);
  v10 = *(_DWORD *)(v8 + 28) + 1;
  *(_DWORD *)(v8 + 24) = 0;
  *(_DWORD *)(v8 + 28) = v10;
  if ( v9 >= 1 )
  {
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v8 + 16), 0);
    v7 = *(__int64 **)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL);
  }
  v11 = *v7;
  if ( v11 == 0 )
  {
LABEL_27:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRGoreBlood_Sheet___ctor(v14);
  }
  v12 = *(_DWORD *)(v11 + 24);
  v13 = *(_DWORD *)(v11 + 28) + 1;
  *(_DWORD *)(v11 + 24) = 0;
  *(_DWORD *)(v11 + 28) = v13;
  if ( v12 >= 1 )
    JUMPOUT(0x5218BB8);
  return result;
}


// ===== GrahamVRGoreBlood.Sheet :: public void .ctor()
// RVA 0x2EFDBD0-0x2EFDC58
void __fastcall GrahamVR_GrahamVRGoreBlood_Sheet___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3465E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__TypeInfo);
    unk_6E3465E = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Vector2Int__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood___ctor__);
  *(_QWORD *)(a1 + 56) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v2);
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRGoreBlood :: private static GrahamVRGoreBlood Make(GrahamVRGoreBlood.Sheet s, Vector2Int cell)
// RVA 0x2EFDC58-0x2EFE63C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreBlood__Make(
        __int64 a1,
        unsigned __int64 a2,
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
        __int64 a14,
        __int64 a15,
        __int64 a16,
        unsigned __int64 a17)
{
  __int64 v17; // x22
  __int64 v20; // x0
  int v21; // w8
  int v22; // w10
  __int64 v23; // x21
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x21
  unsigned int v29; // w8
  __int64 v30; // x1
  __int64 v36; // x21
  unsigned int v37; // w8
  __int64 v38; // x21
  __int64 v39; // x9
  __int64 v40; // x22
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x21
  float v46; // s10
  float v47; // s14
  float v48; // s9
  float v49; // s8
  float32x2_t v50; // d13
  float32x2_t v51; // d12
  float32x2_t v52; // d11
  float v53; // s0
  float v54; // s1
  float v55; // s2
  float v56; // s3
  float v57; // s4
  float v58; // s5
  float v59; // s7
  float v60; // s0
  float v61; // s1
  float32x2_t v62; // d3
  float v63; // s1
  double v64; // d0
  __int64 v65; // x23
  __int64 v66; // x20
  __int64 *v67; // x19
  __int64 v68; // x1
  __int64 v69; // x8
  __int64 v70; // x8
  __int64 v71; // x19
  __int64 v72; // x20
  __int64 v73; // x8
  __int64 v74; // x20
  __int64 v75; // x19
  __int64 v76; // x8
  __int64 v77; // x19
  __int64 v78; // x19
  float v79; // s0
  __int64 v80; // x8
  __int64 v81; // x8
  __int64 v82; // x10
  __int64 v83; // x8
  __int64 v85; // x22
  __int64 v86; // x0
  float v87; // s0
  float v88; // s1
  float v89; // s2
  float v90; // s3
  float v91; // s4
  float v92; // s5
  float v93; // s6

  if ( (unk_6E34658 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGoreBlood___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__Remove__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Texture2D_GetRawTextureData_byte___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__18689A54C1FF754BE58500B2ED77A6C75B025BE96F6D01FEF89C42DA1C953F34);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GoreNoiseTex);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blood_Sheet);
    unk_6E34658 = 1;
  }
  v20 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  v21 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL);
  a13 = 0u;
  a14 = 0;
  if ( v21 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  }
  v22 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  v23 = *(_QWORD *)(*(_QWORD *)(v20 + 184) + 16LL);
  a17 = HIDWORD(a2);
  if ( v22 == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0) & 1) != 0 )
  {
    v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v24, 0);
    if ( v24 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v24, StringLiteral_Blood_Sheet, 0);
      v26 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v26 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
      }
      v27 = *(_QWORD *)(v26 + 184);
      *(_QWORD *)(v27 + 16) = v24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 16, v24);
      v28 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL) + 16LL);
      v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 4);
      if ( v25 != 0 )
      {
        v29 = *(_DWORD *)(v25 + 24);
        v30 = v25;
        if ( v29 == 0 )
          goto LABEL_92;
        *(_QWORD *)(v25 + 32) = 0;
        *(_DWORD *)(v25 + 40) = 0;
        if ( v29 == 1 )
          goto LABEL_92;
        *(_DWORD *)(v25 + 52) = 0;
        *(_QWORD *)(v25 + 44) = 1065353216;
        if ( v29 <= 2 )
          goto LABEL_92;
        *(_DWORD *)(v25 + 64) = 0;
        *(_QWORD *)(v25 + 56) = 0x3F80000000000000LL;
        if ( v29 == 3 )
          goto LABEL_92;
        __asm { FMOV            V10.2S, #1.0 }
        *(_DWORD *)(v25 + 76) = 0;
        *(_QWORD *)(v25 + 68) = _D10;
        if ( v28 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_vertices)(v28, v25, 0);
          v36 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL) + 16LL);
          v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 4);
          if ( v25 != 0 )
          {
            v37 = *(_DWORD *)(v25 + 24);
            v30 = v25;
            if ( v37 == 0 )
              goto LABEL_92;
            *(_QWORD *)(v25 + 32) = 0;
            if ( v37 == 1 )
              goto LABEL_92;
            *(_QWORD *)(v25 + 40) = 1065353216;
            if ( v37 <= 2 )
              goto LABEL_92;
            *(_QWORD *)(v25 + 48) = 0x3F80000000000000LL;
            if ( v37 == 3 )
              goto LABEL_92;
            *(_QWORD *)(v25 + 56) = _D10;
            if ( v36 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_uv)(v36, v25, 0);
              v38 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL) + 16LL);
              v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 6);
              v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
                      v17,
                      M_Field__PrivateImplementationDetails__18689A54C1FF754BE58500B2ED77A6C75B025BE96F6D01FEF89C42DA1C953F34,
                      0);
              if ( v38 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_triangles)(v38, v17, 0);
                v25 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL) + 16LL);
                if ( v25 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v25, 0);
                  goto LABEL_26;
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    while ( 1 )
    {
LABEL_26:
      v25 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v25 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
      }
      v39 = *(_QWORD *)(*(_QWORD *)(v25 + 184) + 8LL);
      if ( v39 == 0 )
        break;
      if ( *(int *)(v39 + 24) <= 11 )
      {
        v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                v45,
                StringLiteral_Blood_Sheet,
                0);
        if ( a1 != 0 && v45 != 0 )
        {
          v46 = *(float *)(a1 + 48);
          v47 = *(float *)(a1 + 52);
          v48 = *(float *)(a1 + 36);
          v49 = *(float *)(a1 + 24);
          v50.n64_u64[0] = *(unsigned __int64 *)(a1 + 28);
          v51.n64_u64[0] = *(unsigned __int64 *)(a1 + 40);
          v52.n64_u64[0] = *(unsigned __int64 *)(a1 + 16);
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v45, 0);
          v25 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                  0,
                  *(float *)(a1 + 16),
                  *(float *)(a1 + 20),
                  *(float *)(a1 + 24),
                  *(float *)(a1 + 40),
                  *(float *)(a1 + 44),
                  *(float *)(a1 + 48));
          if ( v17 != 0 )
          {
            v57 = v53;
            v58 = v54;
            v59 = v56;
            v60 = (float)(int)a2 * 3.0;
            v61 = (float)(int)a17 * 3.0;
            v62.n64_u64[0] = vadd_f32(vmul_n_f32(v50, v60), vmul_n_f32(v51, v61)).n64_u64[0];
            v63 = (float)(v60 * v48) + (float)(v61 * v46);
            v64 = vadd_f32(v62, vmul_n_f32(v52, v47 + 0.003)).n64_f64[0];
            ((void (__fastcall *)(__int64, _QWORD, double, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
              v17,
              0,
              v64,
              *((float *)&v64 + 1),
              v63 + (float)(v49 * (float)(v47 + 0.003)),
              v57,
              v58,
              v55,
              v59);
            v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v45, 0);
            if ( v25 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                v25,
                0,
                3.0,
                3.0,
                1.0);
              v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v45,
                      M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGoreBlood___);
              if ( v25 != 0 )
              {
                v17 = v25;
                *(_QWORD *)(v25 + 32) = a1;
                v65 = v25 + 32;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, a1);
                *(_QWORD *)(v65 + 8) = a2;
                v66 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
                v25 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD, __int64, _QWORD))UnityEngine_Texture2D___ctor_4)(
                        v66,
                        512,
                        512,
                        63,
                        0,
                        1,
                        0);
                if ( v66 != 0 )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_wrapMode)(v66, 1, 0);
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_filterMode)(v66, 1, 0);
                  *(_QWORD *)(v17 + 48) = v66;
                  v67 = (__int64 *)(v17 + 48);
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 48, v66);
                  v25 = *(_QWORD *)(v17 + 48);
                  if ( v25 != 0 )
                  {
                    *(_QWORD *)(v17 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Texture2D__GetRawTextureData_byte_)(
                                              v25,
                                              M_Method_UnityEngine_Texture2D_GetRawTextureData_byte___);
                    *(_QWORD *)(v17 + 72) = v68;
                    if ( (int)v68 >= 1 )
                    {
                      v69 = 0;
                      do
                        *(_BYTE *)(*(_QWORD *)(v17 + 64) + v69++) = 0;
                      while ( v69 < *(int *)(v17 + 72) );
                    }
                    v25 = *v67;
                    if ( *v67 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Texture2D__Apply_0)(v25, 0, 0);
                      v25 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                      {
                        ((void (*)(void))unk_2D83AB4)();
                        v25 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                      }
                      v70 = **(_QWORD **)(v25 + 184);
                      if ( v70 != 0 )
                      {
                        v71 = *(_QWORD *)(v70 + 160);
                        v72 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
                        v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(
                                v72,
                                v71,
                                0);
                        if ( v72 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__set_mainTexture)(
                            v72,
                            *(_QWORD *)(v17 + 48),
                            0);
                          *(_QWORD *)(v17 + 56) = v72;
                          v25 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v72);
                          v73 = **(_QWORD **)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL);
                          if ( v73 != 0 )
                          {
                            v74 = *(_QWORD *)(v73 + 152);
                            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                    v74,
                                    0,
                                    0)
                                & 1) != 0 )
                            {
                              v25 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                              v75 = *(_QWORD *)(v17 + 56);
                              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                              {
                                ((void (*)(void))unk_2D83AB4)();
                                v25 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                              }
                              v76 = **(_QWORD **)(v25 + 184);
                              if ( v76 == 0 )
                                break;
                              v25 = *(_QWORD *)(v76 + 152);
                              if ( v25 == 0 )
                                break;
                              v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__GetTexture)(
                                      v25,
                                      StringLiteral__GoreNoiseTex,
                                      0);
                              if ( v75 == 0 )
                                break;
                              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Material__SetTexture)(
                                v75,
                                StringLiteral__GoreNoiseTex,
                                v25,
                                0);
                            }
                            v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                    v45,
                                    M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
                            v77 = v25;
                            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
                              v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
                            if ( v77 != 0 )
                            {
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(
                                v77,
                                *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL) + 16LL),
                                0);
                              v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                      v45,
                                      M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
                              if ( v25 != 0 )
                              {
                                v78 = v25;
                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                                  v25,
                                  *(_QWORD *)(v17 + 56),
                                  0);
                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(
                                  v78,
                                  0,
                                  0);
                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(
                                  v78,
                                  0,
                                  0);
                                v79 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
                                v80 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
                                *(float *)(v17 + 84) = v79;
                                v25 = *(_QWORD *)(*(_QWORD *)(v80 + 184) + 8LL);
                                if ( v25 != 0 )
                                {
                                  v81 = *(_QWORD *)(v25 + 16);
                                  ++*(_DWORD *)(v25 + 28);
                                  if ( v81 != 0 )
                                  {
                                    v82 = *(int *)(v25 + 24);
                                    if ( (unsigned int)v82 >= *(_DWORD *)(v81 + 24) )
                                    {
                                      ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                                    }
                                    else
                                    {
                                      v83 = v81 + 8 * v82;
                                      *(_DWORD *)(v25 + 24) = v82 + 1;
                                      *(_QWORD *)(v83 + 32) = v17;
                                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v83 + 32, v17);
                                    }
                                    return v17;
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
              }
            }
          }
        }
        break;
      }
      if ( *(_DWORD *)(v25 + 228) == 0 )
      {
        v25 = ((__int64 (*)(void))unk_2D83AB4)();
        v39 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL) + 8LL);
        if ( v39 == 0 )
          break;
      }
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a10,
        v39,
        M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__GetEnumerator__);
      v40 = 0;
      a14 = a12;
      a13 = *(_OWORD *)&a10;
      a10 = 0;
      a11 = &a13;
LABEL_33:
      v41 = v40;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood__MoveNext__)
             & 1) != 0 )
      {
        v40 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v41, 0, 0) & 1) != 0 )
          goto LABEL_33;
        if ( v40 == 0 || v41 == 0 )
        {
          v44 = ((__int64 (*)(void))unk_2D83BE0)();
          goto LABEL_93;
        }
        if ( *(float *)(v40 + 84) < *(float *)(v41 + 84) )
          goto LABEL_33;
      }
      v17 = a10;
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        a11,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGoreBlood__Dispose__);
      if ( v17 != 0 )
        goto LABEL_91;
      v42 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v42 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
      }
      v25 = *(_QWORD *)(*(_QWORD *)(v42 + 184) + 8LL);
      if ( v25 == 0 )
        break;
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Remove)(
        v25,
        v41,
        M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__Remove__);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0);
      if ( (v25 & 1) != 0 )
      {
        if ( v41 == 0 )
          break;
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v41, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v43, 0);
      }
    }
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_91:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v17);
LABEL_92:
  v44 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v25, v30);
LABEL_93:
  v85 = v44;
  ((void (__fastcall *)(__int64 *))unk_296AD18)(&a10);
  v86 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v85);
  v87 = ((float (__fastcall *)(__int64))unk_296A100)(v86);
  return GrahamVR_GrahamVRGoreBlood__Write(v87, v88, v89, v90, v91, v92, v93);
}


// ===== GrahamVR.GrahamVRGoreBlood :: private void Write(Vector2 a, Vector2 b, float ra, float rb, float strength)
// RVA 0x2EFE63C-0x2EFEA14
__int64 __fastcall GrahamVR_GrahamVRGoreBlood__Write(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v15; // s1
  float v16; // s3
  float v17; // s13
  float v18; // s14
  float v19; // s10
  float v20; // s5
  float v21; // s11
  float v22; // s0
  float v23; // s9
  float v24; // s4
  float v25; // s12
  float v26; // s8
  float v27; // s8
  int v28; // w8
  int v29; // w8
  signed int v30; // w20
  float v31; // s8
  float v32; // s8
  float v33; // s9
  int v34; // w8
  float v35; // s0
  float v36; // s15
  signed int v37; // w21
  float v38; // s8
  float v39; // s8
  int v40; // w8
  int v41; // w8
  int v42; // w22
  float v43; // s8
  float v44; // s8
  int v45; // w8
  float v46; // s0
  int v47; // w9
  int v48; // w10
  int v49; // w13
  float v50; // s4
  float v51; // s5
  float v52; // s6
  float v53; // s7
  float v54; // s16
  float v55; // s7
  float v56; // s6
  __int64 v57; // x15
  float v58; // s6
  int v59; // w14
  int v60; // w14
  float v61; // s0
  __int64 v62; // x0
  __int64 v63; // x0
  float v65; // [xsp+8h] [xbp+8h]
  float v67; // [xsp+58h] [xbp+58h]
  float v68; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E34659 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fade);
    unk_6E34659 = 1;
  }
  v15 = a5 - a3;
  v67 = a3;
  v16 = a7 * 170.67;
  v17 = (float)(a4 - a2) * 170.67;
  v18 = v15 * 170.67;
  v19 = fmaxf(a6 * 170.67, 1.2);
  v20 = fmaxf(v16, 1.2);
  v21 = (float)(a2 * 170.67) + -0.5;
  v65 = v20;
  v22 = (float)(v17 * v17) + (float)(v18 * v18);
  v23 = v21 + v17;
  if ( v19 <= v20 )
    v24 = v20;
  else
    v24 = v19;
  v68 = v24;
  if ( v22 <= 0.000001 )
    v25 = 0.0;
  else
    v25 = 1.0 / v22;
  if ( v21 >= v23 )
    v26 = v21 + v17;
  else
    v26 = v21;
  if ( unk_6E346A3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v24 = v68;
    unk_6E346A3 = 1;
  }
  v27 = v26 - v24;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v24 = v68;
  }
  v28 = vcvtms_s32_f32(v27);
  v29 = v28 & ~(v28 >> 31);
  if ( floorf(v27) == INFINITY )
    v30 = 0;
  else
    v30 = v29;
  if ( v21 <= v23 )
    v31 = v21 + v17;
  else
    v31 = v21;
  if ( unk_6E346A4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v24 = v68;
    unk_6E346A4 = 1;
  }
  v32 = v31 + v24;
  v33 = (float)(v67 * 170.67) + -0.5;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v24 = v68;
  }
  v34 = vcvtps_s32_f32(v32);
  v35 = ceilf(v32);
  v36 = v33 + v18;
  if ( v34 >= 511 )
    v34 = 511;
  if ( v35 == INFINITY )
    v37 = 0x80000000;
  else
    v37 = v34;
  if ( v33 >= v36 )
    v38 = v33 + v18;
  else
    v38 = (float)(v67 * 170.67) + -0.5;
  if ( unk_6E346A3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v24 = v68;
    unk_6E346A3 = 1;
  }
  v39 = v38 - v24;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v24 = v68;
  }
  v40 = vcvtms_s32_f32(v39);
  v41 = v40 & ~(v40 >> 31);
  if ( floorf(v39) == INFINITY )
    v42 = 0;
  else
    v42 = v41;
  if ( v33 <= v36 )
    v43 = v33 + v18;
  else
    v43 = (float)(v67 * 170.67) + -0.5;
  if ( unk_6E346A4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v24 = v68;
    unk_6E346A4 = 1;
  }
  v44 = v43 + v24;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v45 = vcvtps_s32_f32(v44);
  v46 = ceilf(v44);
  if ( v45 >= 511 )
    v47 = 511;
  else
    v47 = v45;
  if ( v46 == INFINITY )
    v47 = 0x80000000;
  if ( v42 <= v47 )
  {
    v48 = v42 << 9;
    do
    {
      if ( v30 <= v37 )
      {
        v49 = v30;
        v50 = (float)v42 - v33;
        v51 = v18 * v50;
        do
        {
          v52 = (float)v49 - v21;
          v53 = v25 * (float)(v51 + (float)(v17 * v52));
          if ( v53 <= 1.0 )
            v54 = v25 * (float)(v51 + (float)(v17 * v52));
          else
            v54 = 1.0;
          if ( v53 >= 0.0 )
            v55 = v54;
          else
            v55 = 0.0;
          v56 = 1.0
              - (float)((float)((float)((float)(v52 - (float)(v17 * v55)) * (float)(v52 - (float)(v17 * v55)))
                              + (float)((float)(v50 - (float)(v18 * v55)) * (float)(v50 - (float)(v18 * v55))))
                      / (float)((float)(v19 + (float)((float)(v65 - v19) * v55))
                              * (float)(v19 + (float)((float)(v65 - v19) * v55))));
          if ( v56 > 0.0 )
          {
            v57 = *(_QWORD *)(a1 + 64);
            v58 = (float)(a8 * 255.0) * (float)(v56 * v56);
            v59 = (int)v58;
            if ( v58 == INFINITY )
              v59 = 0x80000000;
            v60 = v59 + *(unsigned __int8 *)(v57 + v48 + v49);
            if ( v60 >= 255 )
              LOBYTE(v60) = -1;
            *(_BYTE *)(v57 + v48 + v49) = v60;
          }
          ++v49;
        }
        while ( v49 <= v37 );
      }
      ++v42;
      v48 += 512;
    }
    while ( v42 <= v47 );
  }
  *(_BYTE *)(a1 + 80) = 1;
  v61 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v62 = *(_QWORD *)(a1 + 56);
  *(float *)(a1 + 84) = v61;
  if ( v62 != 0 )
    JUMPOUT(0x62C1000);
  v63 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreBlood__LateUpdate(v63);
}


// ===== GrahamVR.GrahamVRGoreBlood :: private void LateUpdate()
// RVA 0x2EFEA14-0x2EFEB38
void __fastcall GrahamVR_GrahamVRGoreBlood__LateUpdate(__int64 a1)
{
  __int64 v2; // x0
  long double v3; // q0
  long double v4; // q1
  long double v5; // q2
  float v6; // s8
  float v7; // s0
  __int64 v8; // x0

  if ( (unk_6E3465A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fade);
    unk_6E3465A = 1;
  }
  if ( *(_BYTE *)(a1 + 80) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 48);
    if ( v2 == 0 )
      goto LABEL_18;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Texture2D__Apply_0)(v2, 0, 0);
    *(_BYTE *)(a1 + 80) = 0;
  }
  v6 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 84);
  if ( v6 < 114.0 )
    return;
  if ( *(_QWORD *)(a1 + 56) == 0 )
  {
LABEL_18:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGoreBlood__OnDestroy(v8);
    return;
  }
  *(_QWORD *)&v5 = 0;
  v7 = (float)(120.0 - v6) / 6.0;
  LODWORD(v4) = 1.0;
  if ( v7 <= 1.0 )
    *(float *)&v4 = (float)(120.0 - v6) / 6.0;
  if ( v7 >= 0.0 )
    *(float *)&v3 = *(float *)&v4;
  else
    *(float *)&v3 = 0.0;
  ((void (__fastcall *)(long double, long double, long double))UnityEngine_Material__SetFloat)(v3, v4, v5);
  if ( v6 >= 120.0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    JUMPOUT(0x62F80BC);
  }
}


// ===== GrahamVR.GrahamVRGoreBlood :: private void OnDestroy()
// RVA 0x2EFEB38-0x2EFED6C
__int64 __fastcall GrahamVR_GrahamVRGoreBlood__OnDestroy(
        _QWORD *a1,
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
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x20
  __int64 v24; // x20
  __int64 result; // x0
  __int64 v26; // x19
  __int64 v27; // x0

  if ( (unk_6E3465B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3465B = 1;
  }
  v11 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  a10 = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 8LL);
  if ( v12 == 0 )
    goto LABEL_35;
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_List_object___Remove)(
    v12,
    a1,
    M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__Remove__);
  v13 = a1[4];
  if ( v13 != 0 )
  {
    v14 = *(_QWORD *)(v13 + 56);
    if ( v14 == 0 )
      goto LABEL_35;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_Vector2Int__object___TryGetValue)(
            v14,
            a1[5],
            &a10,
            M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__TryGetValue__)
        & 1) != 0 )
    {
      v15 = a10;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Object__op_Equality)(v15, a1, 0) & 1) != 0 )
      {
        v16 = a1[4];
        if ( v16 == 0 )
          goto LABEL_35;
        v17 = *(_QWORD *)(v16 + 56);
        if ( v17 == 0 )
          goto LABEL_35;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Vector2Int__object___Remove)(
          v17,
          a1[5],
          M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__Remove__);
      }
    }
    v18 = a1[4];
    if ( v18 != 0 )
    {
      v19 = *(_QWORD *)(v18 + 56);
      if ( v19 == 0 )
        goto LABEL_35;
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Vector2Int__object___get_Count)(
                           v19,
                           M_Method_System_Collections_Generic_Dictionary_Vector2Int__GrahamVRGoreBlood__get_Count__) == 0 )
      {
        v20 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v20 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
        }
        v21 = **(_QWORD **)(v20 + 184);
        if ( v21 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___Remove)(
            v21,
            a1[4],
            M_Method_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet__Remove__);
          goto LABEL_22;
        }
LABEL_35:
        v27 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRGoreBlood__Reset(v27);
      }
    }
  }
LABEL_22:
  v22 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0) & 1) != 0 )
  {
    v23 = a1[6];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v23, 0);
  }
  v24 = a1[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0);
  if ( (result & 1) != 0 )
  {
    v26 = a1[7];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v26, 0);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreBlood :: private static void Reset()
// RVA 0x2EFED6C-0x2EFEE4C
__int64 GrahamVR_GrahamVRGoreBlood__Reset()
{
  __int64 v0; // x0
  __int64 *v1; // x0
  __int64 v2; // x8
  int v3; // w2
  int v4; // w9
  __int64 v5; // x8
  int v6; // w2
  int v7; // w9
  __int64 v8; // x0

  if ( (unk_6E3465C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet__Clear__);
    unk_6E3465C = 1;
  }
  v0 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  }
  v1 = *(__int64 **)(v0 + 184);
  v2 = v1[1];
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    v4 = *(_DWORD *)(v2 + 28) + 1;
    *(_DWORD *)(v2 + 24) = 0;
    *(_DWORD *)(v2 + 28) = v4;
    if ( v3 >= 1 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v2 + 16), 0);
      v1 = *(__int64 **)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL);
    }
    v5 = *v1;
    if ( *v1 != 0 )
    {
      v6 = *(_DWORD *)(v5 + 24);
      v7 = *(_DWORD *)(v5 + 28) + 1;
      *(_DWORD *)(v5 + 24) = 0;
      *(_DWORD *)(v5 + 28) = v7;
      if ( v6 >= 1 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v5 + 16), 0);
        v1 = *(__int64 **)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL);
      }
      v1[2] = 0;
      JUMPOUT(0x2D838E4);
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreBlood___ctor(v8);
}


// ===== GrahamVR.GrahamVRGoreBlood :: public void .ctor()
// RVA 0x2EFEE4C-0x2EFEE54
void GrahamVR_GrahamVRGoreBlood___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.GrahamVRGoreBlood :: private static void .cctor()
// RVA 0x2EFEE54-0x2EFEF44
void GrahamVR_GrahamVRGoreBlood___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x19

  if ( (unk_6E3465D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGoreBlood___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreBlood__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet__TypeInfo);
    unk_6E3465D = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_GrahamVRGoreBlood_Sheet___ctor__);
  **(_QWORD **)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL), v0);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGoreBlood__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v1,
    M_Method_System_Collections_Generic_List_GrahamVRGoreBlood___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 184LL) + 8LL) = v1;
  JUMPOUT(0x2D838E4);
}


