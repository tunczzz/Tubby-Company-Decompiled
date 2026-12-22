// ===== Photon.Voice.Unity.AndroidAudioInAEC :: public void .ctor(ILogger logger, bool enableAEC = False, bool enableAGC = False, bool enableNS = False)
// RVA 0x56E21FC-0x56E3308
__int64 __fastcall Photon_Voice_Unity_AndroidAudioInAEC___ctor(
        _QWORD *a1,
        __int64 *a2,
        char a3,
        char a4,
        char a5,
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
        int a20)
{
  __int64 v25; // x21
  __int64 *v26; // x22
  __int64 v27; // x21
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x23
  __int64 *v33; // x21
  __int64 v34; // x23
  __int64 v35; // x25
  __int64 v36; // x0
  __int64 v37; // x28
  __int64 v38; // x0
  __int64 v39; // x28
  __int64 v40; // x0
  int v41; // w23
  __int64 v42; // x25
  char v43; // w20
  __int64 v44; // x0
  __int64 v45; // x27
  __int64 v46; // x27
  __int64 v47; // x28
  __int64 v48; // x8
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x27
  char v53; // w28
  __int64 v54; // x0
  __int64 v55; // x26
  __int64 v56; // x26
  __int64 v57; // x27
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x26
  char v63; // w27
  __int64 v64; // x0
  __int64 v65; // x24
  __int64 v66; // x24
  __int64 v67; // x26
  __int64 v68; // x8
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x24
  __int64 v73; // x0
  __int64 v74; // x24
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x9
  __int64 v78; // x24
  _DWORD *v79; // x10
  __int64 v80; // x0
  __int64 v81; // x24
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x24
  __int64 v85; // x26
  __int64 v86; // x0
  __int64 v87; // x25
  __int64 v88; // x0
  __int64 v89; // x22
  __int64 v90; // x0
  __int64 v91; // x22
  __int64 v92; // x0
  __int64 v93; // x22
  int v94; // w26
  __int64 v95; // x0
  __int64 v96; // x22
  __int64 v97; // x0
  __int64 v98; // x22
  __int64 v99; // x0
  __int64 v100; // x22
  __int64 v101; // x0
  __int64 v102; // x22
  __int64 v103; // x0
  char v104; // w22
  __int64 v105; // x21
  __int64 v106; // x23
  __int64 v107; // x8
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x21
  __int64 v111; // x0
  __int64 v112; // x22
  __int64 v113; // x0
  __int64 v114; // x22
  __int64 v115; // x0
  __int64 v116; // x22
  __int64 v117; // x0
  __int64 v118; // x22
  __int64 v119; // x8
  __int64 v120; // x9
  __int64 v121; // x22
  _DWORD *v122; // x10
  __int64 v123; // x0
  __int64 v124; // x0
  __int64 v125; // x21
  __int64 v126; // x22
  __int64 v127; // x8
  __int64 v128; // x9
  __int64 v129; // x22
  _DWORD *v130; // x10
  __int64 v131; // x0
  __int64 result; // x0
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 v135; // x0
  __int64 v136; // x0
  __int64 v137; // x0
  __int64 v138; // x0
  __int64 v139; // x0
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 v142; // x0
  __int64 v143; // x0
  __int64 v144; // x0
  __int64 v145; // x0
  __int64 v146; // x0
  __int64 v147; // x0
  __int64 v148; // x0
  __int64 v149; // x0
  __int64 v150; // x0
  __int64 v151; // x0
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 v154; // x0
  __int64 v155; // x0
  int v156; // w1
  _QWORD **v157; // x21
  __int64 v158; // x0
  int v159; // w22
  __int64 v160; // x0
  __int64 v161; // x0
  __int64 *v162; // x20
  __int64 v163; // x0
  __int64 v164; // x0
  __int64 v165; // x20
  __int64 v166; // x20
  __int64 v167; // x0
  __int64 v168; // x0
  __int64 v169; // x0
  _QWORD *v170; // [xsp+8h] [xbp+8h]

  if ( (unk_6E3FD4C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_Call_bool___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_Call_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AGCIsAvailable);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__AndroidAudioInAEC__AndroidJavaObject_started___0___samp);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NSIsAvailable);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__AndroidAudioInAEC__AndroidJavaObject_created__aec___0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_unity3d_player_UnityPlayer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetMinBufferSize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Start);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__AndroidAudioInAEC_constructor__calling_Start_java_metho);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AECIsAvailable);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_exitgames_photon_audioinaec_AudioInAEC);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GetSampleRate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__AndroidAudioInAEC___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_currentActivity);
    unk_6E3FD4C = 1;
  }
  a20 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *, __int64 *))unk_2D838E4)(a1 + 4, a2);
  v170 = a1;
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_AndroidAudioInAEC_DataCallback_TypeInfo);
  ((void (*)(void))Photon_Voice_Unity_AndroidAudioInAEC_DataCallback___ctor)();
  a1[6] = v25;
  v26 = a1 + 6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v25);
  v27 = M_Method_System_Array_Empty_object___;
  v28 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v28 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v28 = *(_QWORD *)(v27 + 56);
  }
  v29 = *(_QWORD *)(v28 + 16);
  if ( (*(_WORD *)(v29 + 309) & 1) == 0 )
    v29 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v29 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v30 = *(_QWORD *)(*(_QWORD *)(v27 + 56) + 16LL);
  if ( (*(_WORD *)(v30 + 309) & 1) == 0 )
    v30 = ((__int64 (*)(void))unk_2DBCA18)();
  v31 = **(_QWORD **)(v30 + 184);
  v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject___ctor_4)(
    v32,
    StringLiteral_com_exitgames_photon_audioinaec_AudioInAEC,
    v31,
    0);
  a1[2] = v32;
  v33 = a1 + 2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, v32);
  v34 = a1[2];
  v35 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  HIDWORD(a18) = 44100;
  v36 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a18 + 4);
  if ( v35 == 0 )
  {
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
LABEL_144:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v36);
LABEL_145:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v38);
    goto LABEL_146;
  }
  v37 = v36;
  if ( v36 != 0 )
  {
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v36, *(_QWORD *)(*(_QWORD *)v35 + 64LL));
    if ( v36 == 0 )
      goto LABEL_170;
  }
  if ( *(_DWORD *)(v35 + 24) == 0 )
    goto LABEL_144;
  *(_QWORD *)(v35 + 32) = v37;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 32, v37);
  LODWORD(a18) = 1;
  v38 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a18);
  v39 = v38;
  if ( v38 != 0 )
  {
    v38 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v38, *(_QWORD *)(*(_QWORD *)v35 + 64LL));
    if ( v38 == 0 )
      goto LABEL_171;
  }
  if ( (*(_DWORD *)(v35 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_145;
  *(_QWORD *)(v35 + 40) = v39;
  v40 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 40, v39);
  if ( v34 == 0 )
  {
LABEL_146:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
    goto LABEL_147;
  }
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call_int_)(
          v34,
          StringLiteral_GetMinBufferSize,
          v35,
          M_Method_UnityEngine_AndroidJavaObject_Call_int___);
  v42 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 7);
  v43 = a3 & 1;
  BYTE4(a17) = a3 & 1;
  v44 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a17 + 4);
  if ( v42 == 0 )
  {
LABEL_147:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
LABEL_148:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v44);
LABEL_149:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
LABEL_150:
    v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v51);
LABEL_151:
    v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v54);
LABEL_152:
    v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
LABEL_153:
    v64 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v61);
LABEL_154:
    v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v64);
LABEL_155:
    v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v70);
LABEL_156:
    v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v71);
LABEL_157:
    v75 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v73);
    goto LABEL_158;
  }
  v45 = v44;
  if ( v44 != 0 )
  {
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v44, *(_QWORD *)(*(_QWORD *)v42 + 64LL));
    if ( v44 == 0 )
      goto LABEL_172;
  }
  if ( *(_DWORD *)(v42 + 24) == 0 )
    goto LABEL_148;
  *(_QWORD *)(v42 + 32) = v45;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 32, v45);
  v46 = *v33;
  v47 = M_Method_System_Array_Empty_object___;
  v48 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v48 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v48 = *(_QWORD *)(v47 + 56);
  }
  v49 = *(_QWORD *)(v48 + 16);
  if ( (*(_WORD *)(v49 + 309) & 1) == 0 )
    v49 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v49 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v50 = *(_QWORD *)(*(_QWORD *)(v47 + 56) + 16LL);
  if ( (*(_WORD *)(v50 + 309) & 1) == 0 )
    v50 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v46 == 0 )
    goto LABEL_149;
  LOBYTE(a17) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__Call_bool_)(
                  v46,
                  StringLiteral_AECIsAvailable,
                  **(_QWORD **)(v50 + 184),
                  M_Method_UnityEngine_AndroidJavaObject_Call_bool___)
              & 1;
  v51 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a17);
  v52 = v51;
  if ( v51 != 0 )
  {
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v51, *(_QWORD *)(*(_QWORD *)v42 + 64LL));
    if ( v51 == 0 )
      goto LABEL_173;
  }
  if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_150;
  *(_QWORD *)(v42 + 40) = v52;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 40, v52);
  v53 = a4 & 1;
  BYTE4(a16) = a4 & 1;
  v54 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a16 + 4);
  v55 = v54;
  if ( v54 != 0 )
  {
    v54 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v54, *(_QWORD *)(*(_QWORD *)v42 + 64LL));
    if ( v54 == 0 )
      goto LABEL_174;
  }
  if ( *(_DWORD *)(v42 + 24) <= 2u )
    goto LABEL_151;
  *(_QWORD *)(v42 + 48) = v55;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 48, v55);
  v56 = *v33;
  v57 = M_Method_System_Array_Empty_object___;
  v58 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v58 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v58 = *(_QWORD *)(v57 + 56);
  }
  v59 = *(_QWORD *)(v58 + 16);
  if ( (*(_WORD *)(v59 + 309) & 1) == 0 )
    v59 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v59 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v60 = *(_QWORD *)(*(_QWORD *)(v57 + 56) + 16LL);
  if ( (*(_WORD *)(v60 + 309) & 1) == 0 )
    v60 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v56 == 0 )
    goto LABEL_152;
  LOBYTE(a16) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__Call_bool_)(
                  v56,
                  StringLiteral_AGCIsAvailable,
                  **(_QWORD **)(v60 + 184),
                  M_Method_UnityEngine_AndroidJavaObject_Call_bool___)
              & 1;
  v61 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a16);
  v62 = v61;
  if ( v61 != 0 )
  {
    v61 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v61, *(_QWORD *)(*(_QWORD *)v42 + 64LL));
    if ( v61 == 0 )
      goto LABEL_175;
  }
  if ( (*(_DWORD *)(v42 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_153;
  *(_QWORD *)(v42 + 56) = v62;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 56, v62);
  v63 = a5 & 1;
  BYTE4(a15) = a5 & 1;
  v64 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a15 + 4);
  v65 = v64;
  if ( v64 != 0 )
  {
    v64 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v64, *(_QWORD *)(*(_QWORD *)v42 + 64LL));
    if ( v64 == 0 )
      goto LABEL_176;
  }
  if ( *(_DWORD *)(v42 + 24) <= 4u )
    goto LABEL_154;
  *(_QWORD *)(v42 + 64) = v65;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 64, v65);
  v66 = *v33;
  v67 = M_Method_System_Array_Empty_object___;
  v68 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v68 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v68 = *(_QWORD *)(v67 + 56);
  }
  v69 = *(_QWORD *)(v68 + 16);
  if ( (*(_WORD *)(v69 + 309) & 1) == 0 )
    v69 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v69 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v70 = *(_QWORD *)(*(_QWORD *)(v67 + 56) + 16LL);
  if ( (*(_WORD *)(v70 + 309) & 1) == 0 )
    v70 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v66 == 0 )
    goto LABEL_155;
  LOBYTE(a15) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__Call_bool_)(
                  v66,
                  StringLiteral_NSIsAvailable,
                  **(_QWORD **)(v70 + 184),
                  M_Method_UnityEngine_AndroidJavaObject_Call_bool___)
              & 1;
  v71 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a15);
  v72 = v71;
  if ( v71 != 0 )
  {
    v71 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v71, *(_QWORD *)(*(_QWORD *)v42 + 64LL));
    if ( v71 == 0 )
      goto LABEL_177;
  }
  if ( *(_DWORD *)(v42 + 24) <= 5u )
    goto LABEL_156;
  *(_QWORD *)(v42 + 72) = v72;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 72, v72);
  HIDWORD(a14) = v41;
  v73 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
  v74 = v73;
  if ( v73 != 0 )
  {
    v73 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v73, *(_QWORD *)(*(_QWORD *)v42 + 64LL));
    if ( v73 == 0 )
      goto LABEL_178;
  }
  if ( *(_DWORD *)(v42 + 24) <= 6u )
    goto LABEL_157;
  *(_QWORD *)(v42 + 80) = v74;
  v75 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v42 + 80, v74);
  if ( a2 == nullptr )
  {
LABEL_158:
    v82 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v75);
LABEL_159:
    v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v82);
    goto LABEL_160;
  }
  v76 = *a2;
  v77 = *(unsigned __int16 *)(*a2 + 302);
  v78 = StringLiteral__PV__AndroidAudioInAEC__AndroidJavaObject_created__aec___0__;
  if ( *(_WORD *)(*a2 + 302) != 0 )
  {
    v79 = (_DWORD *)(*(_QWORD *)(v76 + 176) + 8LL);
    while ( *((_QWORD *)v79 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v77;
      v79 += 4;
      if ( v77 == 0 )
        goto LABEL_73;
    }
    v80 = v76 + 16LL * (*v79 + 2) + 312;
  }
  else
  {
LABEL_73:
    v80 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a2, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v80)(a2, 3, v78, v42, *(_QWORD *)(v80 + 8));
  v81 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaClass_TypeInfo);
  v82 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaClass___ctor)(
          v81,
          StringLiteral_com_unity3d_player_UnityPlayer,
          0);
  if ( v81 == 0 )
    goto LABEL_159;
  v83 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__GetStatic_object_)(
          v81,
          StringLiteral_currentActivity,
          M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
  v84 = *v33;
  v85 = v83;
  v86 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 8);
  v87 = v86;
  if ( v86 == 0 )
  {
LABEL_160:
    v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v86);
LABEL_161:
    v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v86);
LABEL_162:
    v90 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v88);
LABEL_163:
    v92 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v90);
LABEL_164:
    v95 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v92);
LABEL_165:
    v97 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v95);
LABEL_166:
    v99 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v97);
LABEL_167:
    v101 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v99);
LABEL_168:
    v103 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v101);
    goto LABEL_169;
  }
  if ( v85 != 0 )
  {
    v86 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v85, *(_QWORD *)(*(_QWORD *)v86 + 64LL));
    if ( v86 == 0 )
      goto LABEL_179;
  }
  if ( *(_DWORD *)(v87 + 24) == 0 )
    goto LABEL_161;
  *(_QWORD *)(v87 + 32) = v85;
  v88 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v87 + 32, v85);
  v89 = *v26;
  if ( v89 != 0 )
  {
    v88 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v89, *(_QWORD *)(*(_QWORD *)v87 + 64LL));
    if ( v88 == 0 )
      goto LABEL_180;
  }
  if ( (*(_DWORD *)(v87 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_162;
  *(_QWORD *)(v87 + 40) = v89;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v87 + 40, v89);
  LODWORD(a14) = 44100;
  v90 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
  v91 = v90;
  if ( v90 != 0 )
  {
    v90 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v90, *(_QWORD *)(*(_QWORD *)v87 + 64LL));
    if ( v90 == 0 )
      goto LABEL_181;
  }
  if ( *(_DWORD *)(v87 + 24) <= 2u )
    goto LABEL_163;
  *(_QWORD *)(v87 + 48) = v91;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v87 + 48, v91);
  HIDWORD(a13) = 1;
  v92 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a13 + 4);
  v93 = v92;
  if ( v92 != 0 )
  {
    v92 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v92, *(_QWORD *)(*(_QWORD *)v87 + 64LL));
    if ( v92 == 0 )
      goto LABEL_182;
  }
  if ( (*(_DWORD *)(v87 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_164;
  *(_QWORD *)(v87 + 56) = v93;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v87 + 56, v93);
  v94 = 4 * v41;
  LODWORD(a13) = 4 * v41;
  v95 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a13);
  v96 = v95;
  if ( v95 != 0 )
  {
    v95 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v95, *(_QWORD *)(*(_QWORD *)v87 + 64LL));
    if ( v95 == 0 )
      goto LABEL_183;
  }
  if ( *(_DWORD *)(v87 + 24) <= 4u )
    goto LABEL_165;
  *(_QWORD *)(v87 + 64) = v96;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v87 + 64, v96);
  BYTE4(a12) = v43;
  v97 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a12 + 4);
  v98 = v97;
  if ( v97 != 0 )
  {
    v97 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v97, *(_QWORD *)(*(_QWORD *)v87 + 64LL));
    if ( v97 == 0 )
      goto LABEL_184;
  }
  if ( *(_DWORD *)(v87 + 24) <= 5u )
    goto LABEL_166;
  *(_QWORD *)(v87 + 72) = v98;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v87 + 72, v98);
  LOBYTE(a12) = v53;
  v99 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a12);
  v100 = v99;
  if ( v99 != 0 )
  {
    v99 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v99, *(_QWORD *)(*(_QWORD *)v87 + 64LL));
    if ( v99 == 0 )
      goto LABEL_185;
  }
  if ( *(_DWORD *)(v87 + 24) <= 6u )
    goto LABEL_167;
  *(_QWORD *)(v87 + 80) = v100;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v87 + 80, v100);
  BYTE4(a11) = v63;
  v101 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a11 + 4);
  v102 = v101;
  if ( v101 != 0 )
  {
    v101 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v101, *(_QWORD *)(*(_QWORD *)v87 + 64LL));
    if ( v101 == 0 )
      goto LABEL_186;
  }
  if ( (*(_DWORD *)(v87 + 24) & 0xFFFFFFF8) == 0 )
    goto LABEL_168;
  *(_QWORD *)(v87 + 88) = v102;
  v103 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v87 + 88, v102);
  if ( v84 == 0 )
  {
LABEL_169:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v103);
LABEL_170:
    v133 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v36);
    v38 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v133, 0);
LABEL_171:
    v134 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v38);
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v134, 0);
LABEL_172:
    v135 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v44);
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v135, 0);
LABEL_173:
    v136 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v51);
    v54 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v136, 0);
LABEL_174:
    v137 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v54);
    v61 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v137, 0);
LABEL_175:
    v138 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v61);
    v64 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v138, 0);
LABEL_176:
    v139 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v64);
    v71 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v139, 0);
LABEL_177:
    v140 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v71);
    v73 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v140, 0);
LABEL_178:
    v141 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v73);
    v86 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v141, 0);
LABEL_179:
    v142 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v86);
    v88 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v142, 0);
LABEL_180:
    v143 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v88);
    v90 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v143, 0);
LABEL_181:
    v144 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v90);
    v92 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v144, 0);
LABEL_182:
    v145 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v92);
    v95 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v145, 0);
LABEL_183:
    v146 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v95);
    v97 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v146, 0);
LABEL_184:
    v147 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v97);
    v99 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v147, 0);
LABEL_185:
    v148 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v99);
    v101 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v148, 0);
LABEL_186:
    v149 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v101);
    v109 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v149, 0);
    goto LABEL_187;
  }
  v104 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject__Call_bool_)(
           v84,
           StringLiteral_Start,
           v87,
           M_Method_UnityEngine_AndroidJavaObject_Call_bool___);
  if ( (v104 & 1) == 0 )
  {
    v170[7] = StringLiteral__PV__AndroidAudioInAEC_constructor__calling_Start_java_metho;
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v170 + 7);
    v124 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    v125 = v124;
    if ( v124 != 0 )
    {
      v126 = v170[7];
      if ( v126 != 0 )
      {
        v124 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v126, *(_QWORD *)(*(_QWORD *)v124 + 64LL));
        if ( v124 == 0 )
          goto LABEL_195;
      }
      if ( *(_DWORD *)(v125 + 24) != 0 )
      {
        *(_QWORD *)(v125 + 32) = v126;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v125 + 32, v126);
        v127 = *a2;
        v128 = *(unsigned __int16 *)(*a2 + 302);
        v129 = StringLiteral__PV__AndroidAudioInAEC___0_;
        if ( *(_WORD *)(*a2 + 302) != 0 )
        {
          v130 = (_DWORD *)(*(_QWORD *)(v127 + 176) + 8LL);
          while ( *((_QWORD *)v130 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v128;
            v130 += 4;
            if ( v128 == 0 )
              goto LABEL_138;
          }
          v131 = v127 + 16LL * (*v130 + 2) + 312;
        }
        else
        {
LABEL_138:
          v131 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                   a2,
                   M_Photon_Voice_ILogger_TypeInfo,
                   2);
        }
        return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v131)(
                 a2,
                 1,
                 v129,
                 v125,
                 *(_QWORD *)(v131 + 8));
      }
      goto LABEL_189;
    }
LABEL_188:
    v124 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v124);
LABEL_189:
    v111 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v124);
    goto LABEL_190;
  }
  v105 = *v33;
  v106 = M_Method_System_Array_Empty_object___;
  v107 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v107 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v107 = *(_QWORD *)(v106 + 56);
  }
  v108 = *(_QWORD *)(v107 + 16);
  if ( (*(_WORD *)(v108 + 309) & 1) == 0 )
    v108 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v108 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v109 = *(_QWORD *)(*(_QWORD *)(v106 + 56) + 16LL);
  if ( (*(_WORD *)(v109 + 309) & 1) == 0 )
    v109 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v105 == 0 )
  {
LABEL_187:
    v124 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v109);
    goto LABEL_188;
  }
  *((_DWORD *)v170 + 10) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__Call_int_)(
                             v105,
                             StringLiteral_GetSampleRate,
                             **(_QWORD **)(v109 + 184),
                             M_Method_UnityEngine_AndroidJavaObject_Call_int___);
  v110 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  LOBYTE(a14) = v104 & 1;
  v111 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a14);
  if ( v110 == 0 )
  {
LABEL_190:
    v111 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v111);
LABEL_191:
    v113 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v111);
LABEL_192:
    v115 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v113);
    goto LABEL_193;
  }
  v112 = v111;
  if ( v111 != 0 )
  {
    v111 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v111, *(_QWORD *)(*(_QWORD *)v110 + 64LL));
    if ( v111 == 0 )
      goto LABEL_196;
  }
  if ( *(_DWORD *)(v110 + 24) == 0 )
    goto LABEL_191;
  *(_QWORD *)(v110 + 32) = v112;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v110 + 32, v112);
  HIDWORD(a18) = *((_DWORD *)v170 + 10);
  v113 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a18 + 4);
  v114 = v113;
  if ( v113 != 0 )
  {
    v113 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v113, *(_QWORD *)(*(_QWORD *)v110 + 64LL));
    if ( v113 == 0 )
      goto LABEL_197;
  }
  if ( (*(_DWORD *)(v110 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_192;
  *(_QWORD *)(v110 + 40) = v114;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v110 + 40, v114);
  LODWORD(a18) = 1;
  v115 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a18);
  v116 = v115;
  if ( v115 != 0 )
  {
    v115 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v115, *(_QWORD *)(*(_QWORD *)v110 + 64LL));
    if ( v115 == 0 )
      goto LABEL_198;
  }
  if ( *(_DWORD *)(v110 + 24) > 2u )
  {
    *(_QWORD *)(v110 + 48) = v116;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v110 + 48, v116);
    HIDWORD(a14) = v94;
    v117 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
    v118 = v117;
    if ( v117 != 0 )
    {
      v117 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v117, *(_QWORD *)(*(_QWORD *)v110 + 64LL));
      if ( v117 == 0 )
        goto LABEL_199;
    }
    if ( (*(_DWORD *)(v110 + 24) & 0xFFFFFFFC) != 0 )
    {
      *(_QWORD *)(v110 + 56) = v118;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v110 + 56, v118);
      v119 = *a2;
      v120 = *(unsigned __int16 *)(*a2 + 302);
      v121 = StringLiteral__PV__AndroidAudioInAEC__AndroidJavaObject_started___0___samp;
      if ( *(_WORD *)(*a2 + 302) != 0 )
      {
        v122 = (_DWORD *)(*(_QWORD *)(v119 + 176) + 8LL);
        while ( *((_QWORD *)v122 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v120;
          v122 += 4;
          if ( v120 == 0 )
            goto LABEL_129;
        }
        v123 = v119 + 16LL * (*v122 + 2) + 312;
      }
      else
      {
LABEL_129:
        v123 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a2, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v123)(
               a2,
               3,
               v121,
               v110,
               *(_QWORD *)(v123 + 8));
    }
    goto LABEL_194;
  }
LABEL_193:
  v117 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v115);
LABEL_194:
  v124 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v117);
LABEL_195:
  v150 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v124);
  v111 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v150, 0);
LABEL_196:
  v151 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v111);
  v113 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v151, 0);
LABEL_197:
  v152 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v113);
  v115 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v152, 0);
LABEL_198:
  v153 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v115);
  v117 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v153, 0);
LABEL_199:
  v154 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v117);
  v155 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v154, 0);
  if ( v156 == 1 )
  {
    v157 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v155);
    v158 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v158, **v157) & 1) != 0 )
    {
      v159 = a20;
      v157 = (_QWORD **)*v157;
      *(&a19 + a20) = (__int64)v157;
      a20 = v159 + 1;
      v160 = ((__int64 (*)(void))__cxa_end_catch)();
      if ( v157 != nullptr )
      {
        v161 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*v157)[45])(v157, (*v157)[46]);
        v170[7] = v161;
        v162 = v170 + 7;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v170 + 7, v161);
        if ( v170[7] == 0 )
        {
          v163 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Exception_in_AndroidAudioInAEC_constructor);
          *v162 = v163;
          ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v162, v163);
        }
        v164 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_object___TypeInfo);
        v160 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v164, 1);
        if ( v160 != 0 )
        {
          v165 = *v162;
          v157 = (_QWORD **)v160;
          ((void (__fastcall *)(__int64, __int64))unk_296A450)(v160, v165);
          v160 = ((__int64 (__fastcall *)(_QWORD **, _QWORD, __int64))unk_296A484)(v157, 0, v165);
          if ( a2 != nullptr )
          {
            v166 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Photon_Voice_ILogger_TypeInfo);
            v167 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral__PV__AndroidAudioInAEC___0_);
            result = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64, __int64, _QWORD **))unk_2CCC68C)(
                       2,
                       v166,
                       a2,
                       1,
                       v167,
                       v157);
            a20 = v159;
            return result;
          }
        }
      }
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v160);
    }
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v157;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v168 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v155);
  v169 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v168);
  return Photon_Voice_Unity_AndroidAudioInAEC_DataCallback___ctor(v169);
}


// ===== AndroidAudioInAEC.DataCallback :: public void .ctor()
// RVA 0x56E3308-0x56E3378
void Photon_Voice_Unity_AndroidAudioInAEC_DataCallback___ctor()
{
  if ( (unk_6E3FD50 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaProxy_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_com_exitgames_photon_audioinaec_AudioInAEC_DataCallback);
    unk_6E3FD50 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_AndroidJavaProxy_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62851F8);
}


// ===== Photon.Voice.Unity.AndroidAudioInAEC :: public int get_Channels()
// RVA 0x56E3378-0x56E3380
__int64 Photon_Voice_Unity_AndroidAudioInAEC__get_Channels()
{
  return 1;
}


// ===== Photon.Voice.Unity.AndroidAudioInAEC :: public void SetCallback(Action<short[]> callback, ObjectFactory<short[], int> bufferFactory, int optimalFrameSize)
// RVA 0x56E3380-0x56E35F8
__int64 __fastcall Photon_Voice_Unity_AndroidAudioInAEC__SetCallback(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  _QWORD *v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 result; // x0
  __int64 *v20; // x20
  __int64 v21; // x19
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x19
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3FD4D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___S_Z);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetBuffer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV__AndroidAudioInAEC___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AndroidAudioInAEC_SetCallback____calling_SetBuffer_java_meth);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_jvalue___TypeInfo);
    unk_6E3FD4D = 1;
  }
  v7 = a1 + 7;
  if ( a1[7] == 0 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AndroidJNI__NewShortArray)(a4, 0);
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AndroidJNI__NewGlobalRef)(v8, 0);
    v10 = a1[6];
    a1[3] = v9;
    if ( v10 == 0 )
      goto LABEL_25;
    v11 = v9;
    *(_QWORD *)(v10 + 32) = a2;
    v12 = v10 + 32;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12, a2);
    v13 = a1[2];
    *(_QWORD *)(v12 + 8) = v11;
    if ( v13 == 0 )
      goto LABEL_25;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AndroidJavaObject__GetRawClass)(v13, 0);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJNI__GetMethodID)(
            v14,
            StringLiteral_SetBuffer,
            StringLiteral___S_Z,
            0);
    if ( a1[2] == 0 )
      goto LABEL_25;
    v16 = v15;
    v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AndroidJavaObject__GetRawObject)(a1[2], 0);
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_jvalue___TypeInfo, 1);
    if ( v18 == 0 )
      goto LABEL_25;
    if ( *(_DWORD *)(v18 + 24) == 0 )
      goto LABEL_26;
    *(_QWORD *)(v18 + 32) = a1[3];
    result = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_AndroidJNI__CallBooleanMethod)(v17, v16);
    if ( (result & 1) == 0 )
    {
      *v7 = StringLiteral_AndroidAudioInAEC_SetCallback____calling_SetBuffer_java_meth;
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
    }
    if ( *v7 == 0 )
      return result;
  }
  v20 = (__int64 *)a1[4];
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( v18 == 0 )
  {
LABEL_25:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_26;
  }
  v21 = a1[7];
  v22 = v18;
  if ( v21 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v18 == 0 )
      goto LABEL_27;
  }
  if ( *(_DWORD *)(v22 + 24) == 0 )
  {
LABEL_26:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_27:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
    return Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__SetCallback(v29);
  }
  *(_QWORD *)(v22 + 32) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, v21);
  if ( v20 == nullptr )
    goto LABEL_25;
  v23 = *v20;
  v24 = *(unsigned __int16 *)(*v20 + 302);
  v25 = StringLiteral__PV__AndroidAudioInAEC___0_;
  if ( *(_WORD *)(*v20 + 302) != 0 )
  {
    v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
    while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v24;
      v26 += 4;
      if ( v24 == 0 )
        goto LABEL_21;
    }
    v27 = v23 + 16LL * (*v26 + 2) + 312;
  }
  else
  {
LABEL_21:
    v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v20, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v27)(
           v20,
           1,
           v25,
           v22,
           *(_QWORD *)(v27 + 8));
}


// ===== AndroidAudioInAEC.DataCallback :: public void SetCallback(Action<short[]> callback, IntPtr javaBuf)
// RVA 0x56E35F8-0x56E3624
__int64 __fastcall Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__SetCallback(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20
  __int64 result; // x0

  *(_QWORD *)(a1 + 32) = a2;
  v4 = a1 + 32;
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_QWORD *)(v4 + 8) = a3;
  return result;
}


// ===== Photon.Voice.Unity.AndroidAudioInAEC :: public int get_SamplingRate()
// RVA 0x56E3624-0x56E362C
__int64 __fastcall Photon_Voice_Unity_AndroidAudioInAEC__get_SamplingRate(__int64 a1)
{
  return *(unsigned int *)(a1 + 40);
}


// ===== Photon.Voice.Unity.AndroidAudioInAEC :: public string get_Error()
// RVA 0x56E362C-0x56E3634
__int64 __fastcall Photon_Voice_Unity_AndroidAudioInAEC__get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== Photon.Voice.Unity.AndroidAudioInAEC :: private void set_Error(string value)
// RVA 0x56E3634-0x56E363C
void __fastcall Photon_Voice_Unity_AndroidAudioInAEC__set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.AndroidAudioInAEC :: public void Reset()
// RVA 0x56E363C-0x56E3708
__int64 __fastcall Photon_Voice_Unity_AndroidAudioInAEC__Reset(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x0

  v1 = result;
  if ( (unk_6E3FD4E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Reset);
    unk_6E3FD4E = 1;
  }
  if ( *(_QWORD *)(v1 + 16) != 0 )
  {
    v2 = M_Method_System_Array_Empty_object___;
    v3 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
    if ( v3 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
      v3 = *(_QWORD *)(v2 + 56);
    }
    v4 = *(_QWORD *)(v3 + 16);
    if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
      v4 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v4 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 56) + 16LL) + 309LL) & 1) == 0 )
      ((void (*)(void))unk_2DBCA18)();
    JUMPOUT(0x62885B4);
  }
  return result;
}


// ===== Photon.Voice.Unity.AndroidAudioInAEC :: public void Dispose()
// RVA 0x56E3708-0x56E37E8
__int64 __fastcall Photon_Voice_Unity_AndroidAudioInAEC__Dispose(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x0

  v1 = result;
  if ( (unk_6E3FD4F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_Call_bool___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Stop);
    unk_6E3FD4F = 1;
  }
  if ( *(_QWORD *)(v1 + 16) != 0 )
  {
    v2 = M_Method_System_Array_Empty_object___;
    v3 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
    if ( v3 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
      v3 = *(_QWORD *)(v2 + 56);
    }
    v4 = *(_QWORD *)(v3 + 16);
    if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
      v4 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v4 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 56) + 16LL) + 309LL) & 1) == 0 )
      ((void (*)(void))unk_2DBCA18)();
    JUMPOUT(0x33B8EC0);
  }
  return result;
}


// ===== AndroidAudioInAEC.DataCallback :: public void OnData()
// RVA 0x56E37E8-0x56E3850
__int64 __fastcall Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__OnData(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0

  if ( *(_QWORD *)(result + 32) != 0 )
  {
    v1 = result;
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_AndroidJNI__FromShortArray)(*(_QWORD *)(result + 40), 0);
    ++*(_DWORD *)(v1 + 48);
    if ( v2 != 0 && (v3 = *(_QWORD *)(v1 + 32), *(_DWORD *)(v1 + 52) += *(_DWORD *)(v2 + 24), v3 != 0) )
    {
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v3 + 24))(
               *(_QWORD *)(v3 + 64),
               v2,
               *(_QWORD *)(v3 + 40));
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__OnStop(v4);
    }
  }
  return result;
}


// ===== AndroidAudioInAEC.DataCallback :: public void OnStop()
// RVA 0x56E3850-0x56E385C
void Photon_Voice_Unity_AndroidAudioInAEC_DataCallback__OnStop()
{
  JUMPOUT(0x627B51C);
}


