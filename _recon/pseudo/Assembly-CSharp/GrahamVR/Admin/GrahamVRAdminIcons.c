// ===== GrahamVR.Admin.GrahamVRAdminIcons :: public static void Draw(GrahamVRAdminDrawList dl, GrahamAdminIcon icon, Vector2 c, float size, Color32 color)
// RVA 0x2FA4F48-0x2FA6064
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Admin_GrahamVRAdminIcons__Draw(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        long double a9,
        long double a10,
        long double a11,
        long double a12,
        long double a13,
        long double a14,
        double a15,
        long double a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        int a20)
{
  float v20; // s9
  float v21; // s8
  unsigned int v22; // w20
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  float v30; // s11
  float v31; // s10
  float v32; // s12
  float v33; // s8
  float v34; // s9
  long double v35; // q4
  long double v36; // q5
  double v37; // d6
  long double v38; // q7
  unsigned int v39; // w1
  __int64 v40; // x0
  __n128 v41; // q0
  long double v42; // q1
  long double v43; // q2
  long double v44; // q3
  int v45; // s12
  long double v46; // q4
  long double v47; // q1
  long double v48; // q0
  long double v49; // q2
  long double v50; // q3
  long double v51; // q5
  double v52; // d6
  long double v53; // q7
  unsigned int v54; // w1
  __int64 v55; // x0
  int j; // w21
  __int64 v57; // x3
  __int64 v58; // x4
  __int64 v59; // x5
  __int64 v60; // x6
  __int64 v61; // x7
  float v62; // s10
  float v63; // s12
  float v64; // s9
  __int64 v65; // x2
  long double v66; // q4
  long double v67; // q1
  long double v68; // q0
  long double v69; // q2
  long double v70; // q3
  long double v71; // q5
  double v72; // d6
  long double v73; // q7
  int v74; // s11
  __int64 v75; // x3
  __int64 v76; // x4
  __int64 v77; // x5
  __int64 v78; // x6
  __int64 v79; // x7
  unsigned int v80; // w20
  __int64 v81; // x3
  __int64 v82; // x4
  __int64 v83; // x5
  __int64 v84; // x6
  __int64 v85; // x7
  int k; // w21
  __int64 v87; // x3
  __int64 v88; // x4
  __int64 v89; // x5
  __int64 v90; // x6
  __int64 v91; // x7
  float v92; // s8
  float v93; // s11
  float v94; // s4
  __int64 v95; // x1
  __int64 v96; // x0
  float v97; // s1
  float v98; // s2
  float v99; // s3
  float v100; // s0
  float v101; // s11
  __int64 v102; // x3
  __int64 v103; // x4
  __int64 v104; // x5
  __int64 v105; // x6
  __int64 v106; // x7
  float v107; // s0
  __int64 v108; // x3
  __int64 v109; // x4
  __int64 v110; // x5
  __int64 v111; // x6
  __int64 v112; // x7
  __int64 v113; // x3
  __int64 v114; // x4
  __int64 v115; // x5
  __int64 v116; // x6
  __int64 v117; // x7
  float v118; // s8
  float v119; // s14
  float v120; // s9
  float v121; // s12
  float v122; // s13
  float v123; // s11
  float v124; // s10
  __int64 v125; // x3
  __int64 v126; // x4
  __int64 v127; // x5
  __int64 v128; // x6
  __int64 v129; // x7
  __int64 v130; // x3
  __int64 v131; // x4
  __int64 v132; // x5
  __int64 v133; // x6
  __int64 v134; // x7
  int i; // w21
  float v136; // s10
  int v137; // w21
  float v138; // s11
  float v139; // s13
  float v140; // s12
  float v141; // s8
  float v142; // s9
  int m; // w21
  float v144; // s12
  __int64 v145; // x2
  __int64 v146; // x0
  int v147; // [xsp+10h] [xbp+10h]
  float v148; // [xsp+14h] [xbp+14h]

  v20 = *(float *)&a11;
  v21 = *(float *)&a10;
  v22 = a3;
  v148 = *(float *)&a9;
  if ( (unk_6E34A7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34A7D = 1;
  }
  if ( (float)(v20 * 0.095) >= 1.2 )
    *(float *)&a14 = v20 * 0.095;
  else
    *(float *)&a14 = 1.2;
  v147 = LODWORD(a14);
  switch ( a2 )
  {
    case 0:
      return;
    case 1:
      if ( a1 == 0 )
        goto LABEL_86;
      GrahamVR_Admin_GrahamVRAdminDrawList__Ring(a1, v22, 0, a4, a5, a6, a7, a8);
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(a1, v22, 0, v25, v26, v27, v28, v29);
      return;
    case 2:
      if ( a1 == 0 )
        goto LABEL_86;
      v74 = LODWORD(a14);
      GrahamVR_Admin_GrahamVRAdminDrawList__Ring(a1, v22, 0, a4, a5, a6, a7, a8);
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(a1, v22, 0, v75, v76, v77, v78, v79);
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v80 = GrahamVR_Admin_GrahamVRAdminDrawList__WithAlpha(v22, 0.6);
      GrahamVR_Admin_GrahamVRAdminDrawList__Ring(a1, v80, 0, v81, v82, v83, v84, v85);
      v40 = a1;
      LODWORD(v35) = v74;
      v39 = v80;
      *(float *)&v44 = v20 * 0.3;
      v41.n128_f32[0] = v148 + (float)(v20 * 0.26);
      *(float *)&v42 = v21 + (float)(v20 * 0.02);
      *(float *)&v43 = v148 + (float)(v20 * 0.46);
      goto LABEL_53;
    case 3:
      v92 = v21 + 0.0;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        LODWORD(a14) = v147;
      }
      v93 = *(float *)&a14;
      GrahamVR_Admin_GrahamVRAdminIcons__Chevron(
        a1,
        v22,
        a3,
        v148 + (float)(v20 * -0.14),
        v92,
        v20 * 0.3,
        *(float *)&a14,
        0.0);
      v94 = 0.0;
      v95 = v22;
      v96 = a1;
      v97 = v92;
      v98 = v20 * 0.3;
      v99 = v93;
      v100 = v148 + (float)(v20 * 0.16);
      goto LABEL_76;
    case 4:
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Admin_GrahamVRAdminIcons__Sparkle(
        a1,
        v22,
        v148 + (float)(v20 * -0.06),
        v21 + (float)(v20 * 0.04),
        v20 * 0.42);
      GrahamVR_Admin_GrahamVRAdminIcons__Sparkle(
        a1,
        v22,
        v148 + (float)(v20 * 0.3),
        v21 - (float)(v20 * 0.3),
        v20 * 0.16);
      return;
    case 5:
      if ( a1 == 0 )
        goto LABEL_86;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(a1, v22, 0, a4, a5, a6, a7, a8);
      GrahamVR_Admin_GrahamVRAdminDrawList__Circle(a1, v22, 0, v108, v109, v110, v111, v112);
      GrahamVR_Admin_GrahamVRAdminDrawList__Circle(a1, v22, 0, v113, v114, v115, v116, v117);
      v54 = v22;
      v55 = a1;
      goto LABEL_85;
    case 6:
      if ( a1 == 0 )
        goto LABEL_86;
      v124 = v20;
      v64 = v148;
      v30 = *(float *)&a14;
      GrahamVR_Admin_GrahamVRAdminDrawList__Ring(a1, v22, 0, a4, a5, a6, a7, a8);
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(a1, v22, 0, v125, v126, v127, v128, v129);
      DWORD1(v42) = 0;
      *(float *)&v43 = v124 * 0.4;
      *(float *)&v42 = v21 + 0.0;
      v41.n128_f32[0] = v148 - (float)(v124 * 0.4);
      goto LABEL_56;
    case 7:
      if ( a1 == 0 )
        goto LABEL_86;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(a1, v22, 0, a4, a5, a6, a7, a8);
      v54 = v22;
      v55 = a1;
      goto LABEL_85;
    case 8:
      if ( a1 == 0 )
        goto LABEL_86;
      *(float *)&a14 = v21;
      v136 = v20;
      v137 = 0;
      v138 = v20 * 0.16;
      v139 = v20 * 0.08;
      v140 = v21 + (float)(v20 * 0.4);
      v141 = v20 * 0.06;
      v142 = v148 + (float)(v20 * -0.3);
      do
      {
        *(float *)&a11 = v138;
        *(float *)&a13 = v141;
        *(float *)&a12 = (float)((float)((float)v137 * 0.26) + 0.3) * v136;
        *(float *)&a10 = v140 - *(float *)&a12;
        *(float *)&a9 = (float)(v142 + (float)((float)((float)v137 * v136) * 0.3)) - v139;
        GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(a1, v22, a9, a10, a11, a12, a13, a14, a15, a16);
        ++v137;
      }
      while ( v137 != 3 );
      return;
    case 9:
      if ( a1 == 0 )
        goto LABEL_86;
      v62 = v20;
      v63 = v20 * 0.14;
      v64 = v148;
      v30 = *(float *)&a14;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(a1, v22, 0, a4, a5, a6, a7, a8);
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v41 = GrahamVR_Admin_GrahamVRAdminIcons__Chevron(
              a1,
              v22,
              v65,
              v148 + (float)(v62 * -0.16),
              v21 + 0.0,
              v62 * 0.2,
              v30,
              0.0);
      *(float *)&v43 = v62 * 0.24;
      *(float *)&v42 = v21 + v63;
      v41.n128_f32[0] = v148 + (float)(v62 * 0.04);
LABEL_56:
      *(float *)&v43 = v64 + *(float *)&v43;
      goto LABEL_57;
    case 10:
      if ( a1 == 0 )
        goto LABEL_86;
      for ( i = 0; i != 3; ++i )
        GrahamVR_Admin_GrahamVRAdminDrawList__RotatedBox(a1, v22, 0, a4, a5, a6, a7, a8);
      v54 = v22;
      v55 = a1;
      goto LABEL_85;
    case 11:
      if ( a1 == 0 )
        goto LABEL_86;
      for ( j = -1; j != 2; ++j )
      {
        LODWORD(a13) = LODWORD(a14);
        *(float *)&a11 = v148 + (float)(v20 * 0.42);
        *(float *)&a9 = v148 - (float)(v20 * 0.42);
        *(float *)&a10 = v21 + (float)((float)((float)j * v20) * 0.3);
        *(float *)&a12 = *(float *)&a10;
        GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(a1, v22, a9, a10, a11, a12, a13, a14, a15, a16);
        GrahamVR_Admin_GrahamVRAdminDrawList__Circle(a1, v22, 0, v57, v58, v59, v60, v61);
        LODWORD(a14) = v147;
      }
      return;
    case 12:
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Admin_GrahamVRAdminIcons__Star(a1, v22, v148, v21, v20 * 0.48);
      return;
    case 13:
      if ( a1 == 0 )
        goto LABEL_86;
      v123 = *(float *)&a14;
      GrahamVR_Admin_GrahamVRAdminDrawList__Ring(a1, v22, 0, a4, a5, a6, a7, a8);
      v39 = v22;
      v40 = a1;
      *(float *)&v44 = v20 * 0.4;
      *(float *)&v35 = v123 * 1.15;
      v41.n128_f32[0] = v148 + (float)(v20 * 0.16);
      *(float *)&v42 = v21 + (float)(v20 * 0.16);
      *(float *)&v43 = v148 + (float)(v20 * 0.4);
LABEL_53:
      *(float *)&v44 = v21 + *(float *)&v44;
      goto LABEL_82;
    case 14:
      if ( a1 == 0 )
        goto LABEL_86;
      v45 = LODWORD(a14);
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(a1, v22, 0, a4, a5, a6, a7, a8);
      LODWORD(v46) = v45;
      *(float *)&v47 = v21 + (float)(v20 * 0.26);
      *(float *)&v48 = v148 - (float)(v20 * 0.42);
      *(float *)&v49 = v148 + (float)(v20 * 0.42);
      *(float *)&v50 = *(float *)&v47;
      GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(a1, v22, v48, v47, v49, v50, v46, v51, v52, v53);
      v54 = v22;
      v55 = a1;
      goto LABEL_85;
    case 15:
      if ( a1 == 0 )
        goto LABEL_86;
      GrahamVR_Admin_GrahamVRAdminDrawList__Ring(a1, v22, 0, a4, a5, a6, a7, a8);
      for ( k = 0; k != 8; ++k )
      {
        ((void (__fastcall *)(int *, int *, float))sincosf)(&a20 + 1, &a20, (float)((float)k * 3.1416) * 0.25);
        GrahamVR_Admin_GrahamVRAdminDrawList__RotatedBox(a1, v22, 0, v87, v88, v89, v90, v91);
      }
      return;
    case 16:
      if ( a1 == 0 )
        goto LABEL_86;
      v30 = *(float *)&a14 * 1.1;
      v31 = v21 + (float)(v20 * 0.3);
      v32 = v148 + (float)(v20 * 0.3);
      v33 = v21 + (float)(v20 * -0.3);
      v34 = v148 + (float)(v20 * -0.3);
      *(float *)&a13 = *(float *)&a14 * 1.1;
      *(float *)&a10 = v33;
      *(float *)&a11 = v32;
      *(float *)&a12 = v31;
      *(float *)&a9 = v34;
      GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(a1, v22, a9, a10, a11, a12, a13, a14, a15, a16);
      v39 = v22;
      v40 = a1;
      v41.n128_f32[0] = v34;
      *(float *)&v42 = v31;
      *(float *)&v43 = v32;
      *(float *)&v44 = v33;
      goto LABEL_81;
    case 17:
      if ( a1 == 0 )
        goto LABEL_86;
      v101 = *(float *)&a14;
      GrahamVR_Admin_GrahamVRAdminDrawList__Ring(a1, v22, 0, a4, a5, a6, a7, a8);
      GrahamVR_Admin_GrahamVRAdminDrawList__Circle(a1, v22, 0, v102, v103, v104, v105, v106);
      v39 = v22;
      v40 = a1;
      *(float *)&v35 = v101 * 1.05;
      *(float *)&v42 = v21 + (float)(v20 * -0.02);
      v41.n128_f32[0] = v148 + 0.0;
      *(float *)&v44 = v21 + (float)(v20 * 0.22);
      *(float *)&v43 = v148 + 0.0;
      goto LABEL_82;
    case 18:
      if ( a1 == 0 )
        goto LABEL_86;
      GrahamVR_Admin_GrahamVRAdminDrawList__Circle(a1, v22, 0, a4, a5, a6, a7, a8);
      GrahamVR_Admin_GrahamVRAdminDrawList__Circle(a1, v22, 0, v130, v131, v132, v133, v134);
      v54 = v22;
      v55 = a1;
      goto LABEL_85;
    case 19:
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        LODWORD(a14) = v147;
      }
      v107 = 0.34;
      v94 = 1.5708;
      goto LABEL_75;
    case 20:
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        LODWORD(a14) = v147;
      }
      v94 = 0.0;
      v107 = 0.3;
LABEL_75:
      v98 = v20 * v107;
      v97 = v21;
      v99 = *(float *)&a14;
      v100 = v148;
      v95 = v22;
      v96 = a1;
LABEL_76:
      GrahamVR_Admin_GrahamVRAdminIcons__Chevron(v96, v95, a3, v100, v97, v98, v99, v94);
      return;
    case 21:
      if ( a1 == 0 )
        goto LABEL_86;
      *(float *)&a13 = v21;
      v118 = v20 * 0.24;
      *(float *)&a9 = v20 * -0.1;
      *(float *)&a10 = v20 * 0.02;
      v30 = *(float *)&a14 * 1.2;
      v119 = v20;
      *(float *)&a11 = v20 * -0.32;
      v120 = *(float *)&a13;
      v121 = *(float *)&a13 + v118;
      v122 = v148 + *(float *)&a9;
      *(float *)&a10 = *(float *)&a13 + *(float *)&a10;
      *(float *)&a13 = *(float *)&a14 * 1.2;
      *(float *)&a9 = v148 + *(float *)&a11;
      *(float *)&a11 = v122;
      *(float *)&a12 = v121;
      GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(a1, v22, a9, a10, a11, a12, a13, a14, a15, a16);
      *(float *)&v44 = v120 - v118;
      v39 = v22;
      v40 = a1;
      *(float *)&v42 = v121;
      *(float *)&v43 = v148 + (float)(v119 * 0.34);
      v41.n128_f32[0] = v122;
      goto LABEL_81;
    case 22:
      if ( a1 == 0 )
        goto LABEL_86;
      for ( m = 0; m != 4; ++m )
        GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(a1, v22, 0, a4, a5, a6, a7, a8);
      return;
    case 23:
      v144 = v21 + 0.0;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        LODWORD(a14) = v147;
      }
      v30 = *(float *)&a14 * 1.2;
      GrahamVR_Admin_GrahamVRAdminIcons__Chevron(
        a1,
        v22,
        a3,
        v148 - (float)(v20 * 0.3),
        v144,
        v20 * 0.24,
        *(float *)&a14 * 1.2,
        3.1416);
      v41 = GrahamVR_Admin_GrahamVRAdminIcons__Chevron(
              a1,
              v22,
              v145,
              v148 + (float)(v20 * 0.3),
              v144,
              v20 * 0.24,
              v30,
              0.0);
      if ( a1 == 0 )
        goto LABEL_86;
      v39 = v22;
      v40 = a1;
      *(float *)&v43 = v148 - (float)(v20 * 0.08);
      *(float *)&v42 = v21 - (float)(v20 * 0.34);
      v41.n128_f32[0] = v148 + (float)(v20 * 0.08);
      *(float *)&v44 = v21 + (float)(v20 * 0.34);
      goto LABEL_81;
    case 24:
      if ( a1 == 0 )
        goto LABEL_86;
      v30 = *(float *)&a14;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(a1, v22, 0, a4, a5, a6, a7, a8);
      *(float *)&v66 = v30;
      *(float *)&v67 = v21 + (float)(v20 * -0.3);
      *(float *)&v68 = v148 - (float)(v20 * 0.4);
      *(float *)&v69 = v148 + (float)(v20 * 0.4);
      *(float *)&v70 = *(float *)&v67;
      GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(a1, v22, v68, v67, v69, v70, v66, v71, v72, v73);
      *(float *)&v43 = v148 + (float)(v20 * 0.1);
      v41.n128_f32[0] = v148 - (float)(v20 * 0.1);
      *(float *)&v42 = v21 + (float)(v20 * -0.42);
LABEL_57:
      LODWORD(v44) = LODWORD(v42);
      v39 = v22;
      v40 = a1;
LABEL_81:
      *(float *)&v35 = v30;
LABEL_82:
      GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(v40, v39, *(long double *)&v41, v42, v43, v44, v35, v36, v37, v38);
      break;
    default:
      if ( a1 != 0 )
      {
        v54 = v22;
        v55 = a1;
LABEL_85:
        GrahamVR_Admin_GrahamVRAdminDrawList__Circle(v55, v54, 0, a4, a5, a6, a7, a8);
      }
      else
      {
LABEL_86:
        v146 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_Admin_GrahamVRAdminIcons__ForTab(v146);
      }
      break;
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminIcons :: public static GrahamAdminIcon ForTab(string tab)
// RVA 0x2FA6064-0x2FA63D0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminIcons__ForTab(__int64 a1)
{
  unsigned int v2; // w0

  if ( (unk_6E34A7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Experimental);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Movement);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Style);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Debug);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fun);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Network);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Favorites);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Players);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_World);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Visuals);
    unk_6E34A7C = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))PrivateImplementationDetails___ComputeStringHash_2)(a1, 0);
  if ( v2 > 0x4B058728 )
  {
    if ( v2 > 0x7C2C53BA )
    {
      if ( v2 == -580850381 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_World, 0)
            & 1) != 0 )
          return 6;
      }
      else if ( v2 == -565601953 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                a1,
                StringLiteral_Experimental,
                0)
            & 1) != 0 )
          return 10;
      }
      else if ( v2 == -494956680
             && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   a1,
                   StringLiteral_Movement,
                   0)
               & 1) != 0 )
      {
        return 3;
      }
    }
    else if ( v2 == 1416096886 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Style, 0) & 1) != 0 )
        return 4;
    }
    else if ( v2 == 1769254245 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Network, 0)
          & 1) != 0 )
        return 8;
    }
    else if ( v2 == 2083279802
           && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                 a1,
                 StringLiteral_Favorites,
                 0)
             & 1) != 0 )
    {
      return 12;
    }
  }
  else if ( v2 > 0x1C70FC20 )
  {
    if ( v2 == 711000888 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Debug, 0) & 1) != 0 )
        return 9;
    }
    else if ( v2 == 865190238 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Visuals, 0)
          & 1) != 0 )
        return 7;
    }
    else if ( v2 == 1258653480
           && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                 a1,
                 StringLiteral_Settings,
                 0)
             & 1) != 0 )
    {
      return 11;
    }
  }
  else if ( v2 == 191238142 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Fun, 0) & 1) != 0 )
      return 5;
  }
  else if ( v2 == 417150633 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Players, 0) & 1) != 0 )
      return 2;
  }
  else if ( v2 == 477166624
         && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Player, 0)
           & 1) != 0 )
  {
    return 1;
  }
  return 25;
}


// ===== GrahamVR.Admin.GrahamVRAdminIcons :: public static void Chevron(GrahamVRAdminDrawList dl, Vector2 c, float size, float width, Color32 color, float angle)
// RVA 0x2FA63D0-0x2FA653C
__n128 __fastcall GrahamVR_Admin_GrahamVRAdminIcons__Chevron(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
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
        __int64 a21)
{
  long double v28; // q0
  long double v29; // q2
  float v30; // s17
  float v31; // s1
  long double v32; // q5
  double v33; // d6
  long double v34; // q7
  float v35; // s3
  float v36; // s4
  float v37; // s2
  float v38; // s11
  float v39; // s12
  long double v40; // q1
  float v41; // s10
  float v42; // s9
  long double v43; // q4
  long double v44; // q3
  long double v45; // q1
  long double v46; // q2
  long double v47; // q3
  long double v48; // q4
  long double v49; // q0
  long double v50; // q5
  double v51; // d6
  long double v52; // q7
  __n128 result; // q0
  __int64 v54; // x0
  __int64 v55; // x1
  float v56; // s0
  float v57; // s1
  float v58; // s2

  if ( (unk_6E34A7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34A7E = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a1 != 0 )
  {
    *(__n128 *)&v28 = ((__n128 (__fastcall *)(char *, __int64 *, float))sincosf)((char *)&a21 + 4, &a21, a7);
    DWORD1(v29) = 0;
    v30 = (float)(a5 * -0.35) * *((float *)&a21 + 1);
    v31 = (float)(a5 * -0.35) * *(float *)&a21;
    *(float *)&v32 = (float)((float)(a5 * 0.7) * *(float *)&a21) + v30;
    *(float *)&v33 = v31 - (float)((float)(a5 * 0.7) * *((float *)&a21 + 1));
    *(float *)&v34 = (float)((float)(a5 * -0.7) * *(float *)&a21) + v30;
    v35 = v31 - (float)((float)(a5 * -0.7) * *((float *)&a21 + 1));
    v36 = (float)(*(float *)&a21 * 0.0) + (float)((float)(a5 * 0.35) * *((float *)&a21 + 1));
    v37 = (float)((float)(a5 * 0.35) * *(float *)&a21) - (float)(*((float *)&a21 + 1) * 0.0);
    v38 = a4 + *(float *)&v32;
    v39 = a3 + *(float *)&v33;
    *(float *)&v40 = a4 + *(float *)&v34;
    *(float *)&v28 = a3 + v35;
    v41 = a4 + v36;
    v42 = a3 + v37;
    *(float *)&v43 = a6;
    *(float *)&v29 = v42;
    *(float *)&v44 = v41;
    GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(a1, a2, v28, v40, v29, v44, v43, v32, v33, v34);
    *(float *)&v45 = v38;
    *(float *)&v46 = v42;
    *(float *)&v47 = v41;
    *(float *)&v48 = a6;
    *(float *)&v49 = v39;
    GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(a1, a2, v49, v45, v46, v47, v48, v50, v51, v52);
  }
  else
  {
    v54 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminIcons__Sparkle(v54, v55, v56, v57, v58);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminIcons :: private static void Sparkle(GrahamVRAdminDrawList dl, Vector2 c, float r, Color32 color)
// RVA 0x2FA653C-0x2FA6770
void __fastcall GrahamVR_Admin_GrahamVRAdminIcons__Sparkle(__int64 a1, unsigned int a2, float a3, float a4, float a5)
{
  float v8; // s10
  float v9; // s13
  float v10; // s15
  float v12; // s11
  float v13; // s14
  float v14; // s12
  __int64 v15; // x0
  __int64 v16; // x1
  float v17; // s0
  float v18; // s1
  float v19; // s2
  float v20; // [xsp+8h] [xbp+8h]
  float v21; // [xsp+Ch] [xbp+Ch]
  float v22; // [xsp+58h] [xbp+58h]
  float v23; // [xsp+5Ch] [xbp+5Ch]

  if ( a1 != 0 )
  {
    v8 = a3 + a5;
    v9 = a3 + 0.0;
    v10 = a4 + 0.0;
    v12 = a4 - (float)(a5 * 0.26);
    v13 = a3 + (float)(a5 * 0.26);
    v14 = a4 + (float)(a5 * 0.26);
    v20 = a4 + a5;
    v21 = a3 - (float)(a5 * 0.26);
    v22 = a3 - a5;
    v23 = a4 - a5;
    GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(a1, a2, 0, 1, 0, a3, a4, a3 + 0.0, a4 - a5, v13, v12);
    GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(a1, a2, 0, 1, 0, a3, a4, v13, v12, v8, v10);
    GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(a1, a2, 0, 1, 0, a3, a4, v8, v10, v13, v14);
    GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(a1, a2, 0, 1, 0, a3, a4, v13, v14, v9, v20);
    GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(a1, a2, 0, 1, 0, a3, a4, v9, v20, v21, v14);
    GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(a1, a2, 0, 1, 0, a3, a4, v21, v14, v22, v10);
    GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(a1, a2, 0, 1, 0, a3, a4, v22, v10, v21, v12);
    GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(a1, a2, 0, 1, 0, a3, a4, v21, v12, v9, v23);
  }
  else
  {
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_GrahamVRAdminIcons__Star(v15, v16, v17, v18, v19);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminIcons :: public static void Star(GrahamVRAdminDrawList dl, Vector2 c, float r, Color32 color)
// RVA 0x2FA6770-0x2FA692C
void __fastcall GrahamVR_Admin_GrahamVRAdminIcons__Star(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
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
        __int64 a21)
{
  __int64 v26; // x22
  unsigned __int64 v27; // x23
  __int64 v28; // x0
  float v29; // s15
  __int64 v30; // x24
  __int64 v31; // x0
  __int64 v32; // x8
  float v33; // s1
  __int64 v34; // x22
  unsigned __int64 i; // x24
  __int64 v36; // x8
  unsigned __int64 v37; // x9
  unsigned __int64 v38; // x23
  signed int v39; // w10
  __int64 v40; // x0

  if ( (unk_6E34A7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34A7F = 1;
  }
  v26 = 0;
  v27 = 0;
  while ( 1 )
  {
    v28 = M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo;
    if ( (v27 & 1) != 0 )
      v29 = a5 * 0.45;
    else
      v29 = a5;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v28 = M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo;
    }
    v30 = **(_QWORD **)(v28 + 184);
    v31 = ((__int64 (__fastcall *)(char *, __int64 *, float))sincosf)(
            (char *)&a21 + 4,
            &a21,
            (float)((float)((float)(int)v27 * 3.1416) / 5.0) + -1.5708);
    if ( v30 == 0 )
      break;
    if ( v27 >= *(unsigned int *)(v30 + 24) )
      goto LABEL_25;
    ++v27;
    v32 = v30 + v26;
    v26 += 8;
    v33 = a4 + (float)(v29 * *((float *)&a21 + 1));
    *(float *)(v32 + 32) = a3 + (float)(v29 * *(float *)&a21);
    *(float *)(v32 + 36) = v33;
    if ( v27 == 10 )
    {
      v34 = 0;
      for ( i = 0; ; ++i )
      {
        v31 = M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v31 = M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo;
        }
        v36 = **(_QWORD **)(v31 + 184);
        if ( v36 == 0 )
          break;
        v37 = *(unsigned int *)(v36 + 24);
        if ( i >= v37 )
          goto LABEL_25;
        v38 = i + 1;
        v39 = i == 9 ? 0 : i + 1;
        if ( v39 >= (unsigned int)v37 )
          goto LABEL_25;
        if ( a1 == 0 )
          goto LABEL_24;
        GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(
          a1,
          a2,
          0,
          1,
          0,
          a3,
          a4,
          *(float *)(v36 + v34 + 32),
          *(float *)(v36 + v34 + 36),
          *(float *)(v36 + 8LL * v39 + 32),
          *(float *)(v36 + 8LL * v39 + 36));
        v34 += 8;
        if ( v38 == 10 )
          return;
      }
      break;
    }
  }
LABEL_24:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_25:
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v31);
  GrahamVR_Admin_GrahamVRAdminIcons__Rotate(v40);
}


// ===== GrahamVR.Admin.GrahamVRAdminIcons :: private static Vector2 Rotate(Vector2 v, float cos, float sin)
// RVA 0x2FA692C-0x2FA6948
float __fastcall GrahamVR_Admin_GrahamVRAdminIcons__Rotate(float a1, float a2, float a3, float a4)
{
  return (float)(a1 * a3) - (float)(a2 * a4);
}


// ===== GrahamVR.Admin.GrahamVRAdminIcons :: private static void .cctor()
// RVA 0x2FA6948-0x2FA69BC
void GrahamVR_Admin_GrahamVRAdminIcons___cctor()
{
  if ( (unk_6E34A80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    unk_6E34A80 = 1;
  }
  **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 184LL) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                                          M_UnityEngine_Vector2___TypeInfo,
                                                                          10);
  JUMPOUT(0x2D838E4);
}


