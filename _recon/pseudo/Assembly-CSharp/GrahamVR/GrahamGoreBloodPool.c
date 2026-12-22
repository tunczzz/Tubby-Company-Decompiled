// ===== GrahamVR.GrahamGoreBloodPool :: private void Update()
// RVA 0x2F0B674-0x2F0BDE8
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_GrahamGoreBloodPool__Update(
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
        __int128 a17,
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
        __int64 a29)
{
  float v30; // s8
  float v31; // s0
  float v32; // s1
  float v33; // s0
  float v34; // s1
  float v35; // s0
  float v36; // s0
  __int64 v37; // x0
  float v38; // s1
  float v39; // s2
  float v40; // s8
  float v41; // s9
  float v42; // s10
  float v43; // s2
  float v44; // s0
  float v45; // s11
  float v46; // s14
  float v47; // s13
  __int64 v48; // x1
  float v49; // s0
  int v50; // w8
  float v51; // s12
  float v52; // s4
  float v53; // s15
  float v54; // s11
  float v55; // s12
  float v56; // s12
  float v57; // s0
  float v58; // s0
  float v59; // s8
  float v60; // s9
  float v61; // s10
  float v62; // s0
  float v63; // s1
  float v64; // s2
  int v65; // s1
  int v66; // s2
  float v67; // s8
  float v68; // s1
  float v69; // s9
  float v70; // s2
  float v71; // s10
  __int64 v72; // x1
  float v73; // s11
  float v74; // s1
  float v75; // s12
  float v76; // s2
  float v77; // s14
  float v78; // s13
  int v79; // s1
  long double v80; // q0
  float v81; // s2
  float v82; // s1
  float v83; // s10
  float v84; // s9
  float v85; // s0
  float v86; // s9
  float v87; // s10
  float v88; // s11
  float v89; // s1
  float v90; // s12
  float v91; // s2
  float v92; // s13
  long double v93; // q0
  float v94; // s1
  float v95; // s2
  float v96; // s6
  float v97; // s2
  float v98; // s11
  float v99; // s1
  long double v100; // q0
  float v101; // s12
  float v102; // s1
  float v103; // s13
  float v104; // s2
  float v105; // s14
  __int64 v106; // x1
  float v107; // s9
  float v108; // s10
  float v109; // s2
  float v110; // s1
  __int64 v111; // x0
  int v112; // w8
  float v113; // s0
  float v114; // s1
  float v115; // s2
  float v116; // s12
  float v117; // s1
  float v118; // s13
  float v119; // s2
  long double v120; // q0
  float v121; // s1
  float v122; // s2
  __int64 v123; // x1
  float v124; // s14
  float v125; // s1
  float v126; // s12
  float v127; // s2
  float v128; // s13
  float v129; // s1
  float v130; // s2
  __int64 v131; // x2
  float v132; // s14
  float v133; // s12
  float v134; // s13
  __int64 v135; // x0
  float v136; // [xsp+14h] [xbp+14h]
  float v137; // [xsp+18h] [xbp+18h]
  float v138; // [xsp+18h] [xbp+18h]
  float v139; // [xsp+1Ch] [xbp+1Ch]
  float v140; // [xsp+1Ch] [xbp+1Ch]
  float v141; // [xsp+20h] [xbp+20h]
  float v142; // [xsp+20h] [xbp+20h]
  float v143; // [xsp+24h] [xbp+24h]
  float v144; // [xsp+28h] [xbp+28h]
  float v145; // [xsp+2Ch] [xbp+2Ch]
  float v146; // [xsp+30h] [xbp+30h]
  float v147; // [xsp+34h] [xbp+34h]
  float v148; // [xsp+38h] [xbp+38h]
  float v149; // [xsp+3Ch] [xbp+3Ch]
  float v150; // [xsp+3Ch] [xbp+3Ch]

  if ( (unk_6E34696 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34696 = 1;
  }
  v30 = *(float *)(a1 + 36);
  a29 = 0;
  *(__int128 *)((char *)&a17 + 12) = 0u;
  a16 = 0u;
  a17 = 0u;
  *(__int128 *)((char *)&a14 + 12) = 0u;
  a13 = 0u;
  a14 = 0u;
  v31 = v30 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v32 = *(float *)(a1 + 32) * 3.0;
  *(float *)(a1 + 36) = v31;
  if ( v31 > v32 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F80BC);
  }
  v33 = v31 / v32;
  v34 = 1.0;
  v35 = 1.0 - v33;
  if ( v35 <= 1.0 )
    v34 = v35;
  if ( v35 >= 0.0 )
    v36 = v34;
  else
    v36 = 0.0;
  v149 = v36;
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v37 != 0 )
  {
    v40 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v37, 0);
    v41 = v38;
    v42 = v39;
    if ( *(_BYTE *)(a1 + 88) != 0 )
    {
      v43 = *(float *)(a1 + 64);
      v38 = *(float *)(a1 + 68);
      v44 = *(float *)(a1 + 72);
    }
    else
    {
      v44 = v39;
      v43 = v40;
      *(float *)(a1 + 80) = v38;
      *(float *)(a1 + 84) = v42;
      *(float *)(a1 + 64) = v40;
      *(float *)(a1 + 68) = v38;
      *(float *)(a1 + 72) = v42;
      *(float *)(a1 + 76) = v40;
      *(_BYTE *)(a1 + 88) = 1;
    }
    v45 = v40 - v43;
    v46 = v41 - v38;
    v47 = v42 - v44;
    v49 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(float *)(a1 + 64) = v40;
    *(float *)(a1 + 68) = v41;
    v50 = byte_6E343E2[0];
    *(float *)(a1 + 72) = v42;
    v51 = fmaxf(v49, 0.0001);
    if ( v50 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v52 = v45 / v51;
    v53 = v46 / v51;
    v54 = v47 / v51;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v55 = v52;
      ((void (*)(void))unk_2D83AB4)();
      v52 = v55;
    }
    v56 = sqrtf((float)(v54 * v54) + (float)((float)(v52 * v52) + (float)(v53 * v53)));
    v57 = *(float *)(a1 + 36);
    if ( v57 >= *(float *)(a1 + 44)
      && v149 > 0.08
      && (float)((float)((float)((float)(v40 - *(float *)(a1 + 76)) * (float)(v40 - *(float *)(a1 + 76)))
                       + (float)((float)(v41 - *(float *)(a1 + 80)) * (float)(v41 - *(float *)(a1 + 80))))
               + (float)((float)(v42 - *(float *)(a1 + 84)) * (float)(v42 - *(float *)(a1 + 84)))) > 0.0025 )
    {
      v109 = 1.0;
      if ( (float)(v56 * 0.5) <= 1.0 )
        v109 = v56 * 0.5;
      if ( (float)(v56 * 0.5) >= 0.0 )
        v110 = v109;
      else
        v110 = 0.0;
      if ( v110 < 0.0 )
        v110 = 0.0;
      *(float *)(a1 + 76) = v40;
      *(float *)(a1 + 80) = v41;
      v111 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      *(float *)(a1 + 84) = v42;
      v112 = *(_DWORD *)(v111 + 228);
      *(float *)(a1 + 44) = (float)((float)(0.25 - (float)(v110 * 0.2)) / fmaxf(v149, 0.2)) + v57;
      if ( v112 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (GrahamVR_GrahamVRGoreFX__Floor(&a13, v48, v40, v41, v42) & 1) != 0 )
      {
        v147 = v56;
        v113 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a13, 0);
        v137 = v114;
        v139 = v113;
        v141 = v115;
        v116 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0) * 0.03;
        v118 = v117 * 0.03;
        v136 = v119 * 0.03;
        v120 = ((long double (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a13, 0);
        v145 = v121;
        v146 = *(float *)&v120;
        v144 = v122;
        v143 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.03, 0.09);
        if ( byte_6E3446D[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
        }
        v138 = v137 + v118;
        v140 = v139 + v116;
        v142 = v141 + v136;
        ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a13, 0);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_GrahamVRGoreFX__Decal(0, v123, v140, v138, v142, v146, v145, v144, (float)(v149 + 0.5) * v143);
        v56 = v147;
        if ( v147 > 1.5 && ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) < 0.5 )
        {
          v124 = ((float (__fastcall *)(_QWORD))loc_2F0D2A4)(0);
          v126 = v125;
          v128 = v127;
          v132 = v124 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0) * 0.3);
          v133 = v126 + (float)(v129 * 0.3);
          v134 = v128 + (float)(v130 * 0.3);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_GrahamVRGoreFX__Burst(6, 0, v131, v40, v41, v42, v132, v133, v134, 0.4);
          v56 = v147;
        }
      }
    }
    v58 = *(float *)(a1 + 36);
    if ( v58 <= *(float *)(a1 + 32) && v58 >= *(float *)(a1 + 40) )
    {
      *(float *)(a1 + 40) = v58 + 0.3;
      if ( v56 <= 0.3 )
      {
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (GrahamVR_GrahamVRGoreFX__Floor(&a16, v48, v40, v41, v42) & 1) != 0 )
        {
          if ( *(float *)(a1 + 60) <= 0.0
            || (v59 = *(float *)(a1 + 48),
                v60 = *(float *)(a1 + 52),
                v61 = *(float *)(a1 + 56),
                v62 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a16, 0),
                (float)((float)((float)(v61 - v64) * (float)(v61 - v64))
                      + (float)((float)((float)(v59 - v62) * (float)(v59 - v62))
                              + (float)((float)(v60 - v63) * (float)(v60 - v63)))) > 0.0144) )
          {
            *(_DWORD *)(a1 + 60) = 1036831949;
            *(float *)(a1 + 48) = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a16, 0);
            *(_DWORD *)(a1 + 52) = v65;
            *(_DWORD *)(a1 + 56) = v66;
          }
          *(float *)(a1 + 60) = fminf(
                                  *(float *)(a1 + 60)
                                + (float)((float)(1.0 - (float)(*(float *)(a1 + 36) / *(float *)(a1 + 32))) * 0.05),
                                  0.8);
          v67 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a16, 0);
          v69 = v68;
          v71 = v70;
          v73 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a16, 0);
          v75 = v74;
          v77 = v76;
          v78 = *(float *)(a1 + 60);
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_GrahamVRGoreFX__Decal(1, v72, v67, v69, v71, v73, v75, v77, v78);
          if ( ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) < 0.2 )
          {
            LODWORD(a29) = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitCircle)(0);
            HIDWORD(a29) = v79;
            v80 = ((long double (__fastcall *)(__int64 *, _QWORD))loc_2F0D2E8)(&a29, 0);
            v81 = *(float *)(a1 + 60);
            v83 = v82 * v81;
            v84 = *(float *)&v80 * v81;
            v85 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.35, 0.6);
            v86 = v84 * v85;
            v87 = v83 * v85;
            v88 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a16, 0);
            v90 = v89;
            v92 = v91;
            v93 = ((long double (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a16, 0);
            v96 = v88
                + ((float (__fastcall *)(_QWORD, float, double, float, float, float, float))loc_2F0D398)(
                    0,
                    v86,
                    0.0,
                    v87,
                    *(float *)&v93,
                    v94,
                    v95);
            v98 = v92 + v97;
            v148 = v90 + v99;
            v150 = v96;
            v100 = ((long double (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a16, 0);
            v101 = *(float *)&v100;
            v103 = v102;
            v105 = v104;
            v107 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.06, 0.18);
            v108 = *(float *)(a1 + 60);
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            GrahamVR_GrahamVRGoreFX__Decal(
              0,
              v106,
              v150,
              v148,
              v98,
              v101,
              v103,
              v105,
              v107 * (float)((float)(v108 * 0.3) + 0.6));
          }
        }
      }
    }
  }
  else
  {
    v135 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamGoreBloodPool___ctor(v135);
  }
}


// ===== GrahamVR.GrahamGoreBloodPool :: public void .ctor()
// RVA 0x2F0BDE8-0x2F0BDF8
void __fastcall GrahamVR_GrahamGoreBloodPool___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1094713344;
  JUMPOUT(0x62F49EC);
}


