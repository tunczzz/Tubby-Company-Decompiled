// ===== ftLightmaps :: private static void .cctor()
// RVA 0x30E2678-0x30E2764
void ftLightmaps___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0

  if ( (unk_6E352D7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_Scene__Scene__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ftLightmaps_OnSceneChangedPlay__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ftLightmaps_TypeInfo);
    unk_6E352D7 = 1;
  }
  v0 = M_UnityEngine_Events_UnityAction_Scene__Scene__TypeInfo;
  *(_DWORD *)(*(_QWORD *)(M_ftLightmaps_TypeInfo + 184LL) + 16LL) = -1;
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Events_UnityAction_Scene__Scene____ctor)(
    v1,
    0,
    M_Method_ftLightmaps_OnSceneChangedPlay__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__remove_activeSceneChanged)(v1, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_Scene__Scene__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Events_UnityAction_Scene__Scene____ctor)(
    v2,
    0,
    M_Method_ftLightmaps_OnSceneChangedPlay__,
    0);
  JUMPOUT(0x6309460);
}


// ===== ftLightmaps :: private static void SetDirectionalMode()
// RVA 0x30E2764-0x30E27F0
__int64 ftLightmaps__SetDirectionalMode()
{
  __int64 result; // x0

  if ( (unk_6E352D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ftLightmaps_TypeInfo);
    unk_6E352D8 = 1;
  }
  result = M_ftLightmaps_TypeInfo;
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_ftLightmaps_TypeInfo;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(result + 184) + 16LL) & 0x80000000) == 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62B52B4);
  }
  return result;
}


// ===== ftLightmaps :: private static void OnSceneChangedPlay(Scene prev, Scene next)
// RVA 0x30E27F0-0x30E283C
__int64 ftLightmaps__OnSceneChangedPlay()
{
  if ( (unk_6E352D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ftLightmaps_TypeInfo);
    unk_6E352D9 = 1;
  }
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ftLightmaps__SetDirectionalMode();
}


// ===== ftLightmaps :: public static void RefreshFull()
// RVA 0x30E283C-0x30E2A78
__int64 __fastcall ftLightmaps__RefreshFull(
        __int64 a1,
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
  unsigned int v10; // w19
  int v11; // w0
  int v12; // w20
  unsigned int i; // w21
  __int64 v14; // x22
  __int64 v15; // x22
  __int64 v16; // x22
  __int64 v17; // x0
  unsigned int j; // w21
  __int64 v19; // x22

  if ( (unk_6E352DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_LightmapData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ftraceLightmaps);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ftLightmaps_TypeInfo);
    unk_6E352DA = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__GetActiveScene)(0);
  v11 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__get_sceneCount)(0);
  if ( v11 >= 1 )
  {
    v12 = v11;
    for ( i = 0; i != v12; ++i )
    {
      if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SceneManagement_SceneManager__GetSceneAt)(
                       i,
                       0);
      if ( (((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_isLoaded)(
              (char *)&a10 + 4,
              0)
          & 1) != 0
        && (((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_isSubScene)(
              (char *)&a10 + 4,
              0)
          & 1) == 0 )
      {
        v14 = HIDWORD(a10);
        if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__SetActiveScene)(v14, 0);
        v15 = HIDWORD(a10);
        if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v16 = ftLightmaps__FindInScene(StringLiteral__ftraceLightmaps, v15);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) != 0 )
        {
          v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_LightmapData___TypeInfo, 0);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapSettings__set_lightmaps)(v17, 0);
        }
      }
    }
    for ( j = 0; j != v12; ++j )
    {
      if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LODWORD(a10) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SceneManagement_SceneManager__GetSceneAt)(
                       j,
                       0);
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_SceneManagement_Scene__get_isSubScene)(&a10, 0) & 1) == 0 )
      {
        v19 = (unsigned int)a10;
        if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ftLightmaps__RefreshScene(v19, 0, 1, 0, 1);
      }
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_SceneManagement_SceneManager__SetActiveScene)(v10, 0);
}


// ===== ftLightmaps :: public static GameObject FindInScene(string nm, Scene scn)
// RVA 0x30E2A78-0x30E2BB4
__int64 __fastcall ftLightmaps__FindInScene(
        __int64 a1,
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
  __int64 v11; // x0
  int v12; // w8
  __int64 v13; // x20
  unsigned int v14; // w23
  __int64 v15; // x21
  __int64 v16; // x0
  _QWORD *v17; // x21
  __int64 v18; // t1
  __int64 v19; // x0
  unsigned int v20; // w8
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4

  HIDWORD(a10) = a2;
  if ( (unk_6E352DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352DB = 1;
  }
  v11 = ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__GetRootGameObjects)(
          (char *)&a10 + 4,
          0);
  if ( v11 != 0 )
  {
    v12 = *(_DWORD *)(v11 + 24);
    v13 = v11;
    if ( v12 < 1 )
      return 0;
    v14 = 0;
    while ( v14 < v12 )
    {
      v15 = v13 + 8LL * (int)v14;
      v18 = *(_QWORD *)(v15 + 32);
      v17 = (_QWORD *)(v15 + 32);
      v16 = v18;
      if ( v18 == 0 )
        goto LABEL_22;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v16, 0);
      v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v19, a1, 0);
      v20 = *(_DWORD *)(v13 + 24);
      if ( (v11 & 1) != 0 )
      {
        if ( v14 >= v20 )
          break;
        return *v17;
      }
      if ( v14 >= v20 )
        break;
      if ( *v17 == 0 )
        goto LABEL_22;
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*v17, 0);
      if ( v21 == 0 )
        goto LABEL_22;
      v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__Find)(v21, a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0);
      if ( (v11 & 1) != 0 )
      {
        if ( v22 == 0 )
          goto LABEL_22;
        return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v22, 0);
      }
      v12 = *(_DWORD *)(v13 + 24);
      if ( (int)++v14 >= v12 )
        return 0;
    }
  }
  else
  {
LABEL_22:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
  return ftLightmaps__RefreshScene(v24, v25, v26, v27, v28);
}


// ===== ftLightmaps :: public static void RefreshScene(Scene scene, ftLightmapsStorage storage, bool updateNonBaked = False, bool incrementRefcount = False, bool forceManual = True)
// RVA 0x30E2BB4-0x30E49FC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ftLightmaps__RefreshScene(
        int a1,
        __int64 a2,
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
        unsigned __int64 a17,
        __int64 a18,
        __int128 a19,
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
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43,
        __int128 a44,
        __int128 a45,
        __int128 a46,
        __int128 a47,
        __int64 a48,
        __int64 a49,
        __int128 a50,
        __int128 a51)
{
  int v54; // w8
  int v55; // w0
  __int64 v56; // x8
  int v57; // w26
  __int64 v58; // x20
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x23
  __int64 v62; // x22
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x24
  __int64 v66; // x25
  __int64 result; // x0
  __int64 v68; // x19
  __int64 v69; // x2
  __int64 v70; // x3
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x6
  __int64 v74; // x7
  __int64 v75; // x19
  __int64 v76; // x19
  __int64 v77; // x8
  int v78; // w8
  __int64 v79; // x9
  __int64 v80; // x8
  __int64 v81; // x0
  __int64 v82; // x8
  __int64 v83; // x0
  _BOOL4 v84; // w20
  __int64 v85; // x0
  int v86; // w9
  signed int v87; // w8
  char v88; // w28
  __int64 v89; // x27
  __int64 v90; // x29
  __int64 v91; // x0
  __int64 *v92; // x29
  __int64 v93; // t1
  __int64 v94; // x20
  __int64 v95; // x20
  __int64 v96; // x8
  unsigned int i; // w20
  __int64 v98; // x0
  __int64 v99; // x0
  __int64 v100; // x21
  __int64 v101; // x27
  __int64 v102; // x8
  __int64 v103; // x0
  __int64 v104; // x21
  __int64 v105; // x27
  __int64 v106; // x8
  unsigned __int64 v107; // x20
  __int64 v108; // x28
  __int64 v109; // x0
  __int64 v110; // x21
  char v111; // w0
  unsigned __int64 v112; // x8
  __int64 v113; // x0
  __int64 v114; // x21
  __int64 v115; // x8
  __int64 v116; // x1
  __int64 v117; // x9
  __int64 v118; // x10
  __int64 v119; // x0
  __int64 v120; // x8
  int v121; // w10
  __int64 v122; // x9
  __int64 v123; // x10
  __int64 v124; // x8
  __int128 v125; // q0
  __int128 v126; // q1
  __int64 v127; // x2
  __int64 v128; // x0
  signed __int64 j; // x24
  __int64 v130; // x0
  __int64 v131; // x8
  __int64 v132; // x21
  __int64 v133; // x28
  __int64 v134; // x0
  __int64 v135; // x20
  __int64 v136; // x0
  __int64 v137; // x0
  __int64 v138; // x8
  __int64 v139; // x0
  __int64 v140; // x27
  __int64 v141; // x0
  __int64 v142; // x26
  int v143; // w0
  unsigned int v144; // w29
  unsigned int v145; // w26
  __int64 v146; // x0
  __int64 v147; // x27
  __int64 v148; // x0
  __int64 v149; // x27
  __int64 v150; // x0
  __int64 v151; // x27
  __int64 v152; // x0
  __int64 v153; // x27
  __int64 v154; // x8
  __int64 v155; // x29
  __int64 v156; // x8
  __int64 v157; // x8
  __int64 v158; // x0
  __int64 v159; // x8
  __int64 v160; // x9
  __int64 v161; // x10
  __int64 v162; // x0
  __int64 v163; // x8
  signed int v164; // w8
  __int64 v165; // x20
  __int64 v166; // x8
  __int64 v167; // x8
  signed int k; // w8
  __int64 v169; // x9
  __int64 v170; // x10
  __int64 v171; // x0
  __int64 v172; // x2
  __int64 v173; // x0
  __int64 v174; // x1
  __int64 v175; // x3
  int v176; // w8
  __int64 v177; // x9
  __int64 v178; // x10
  __int64 v179; // x0
  __int64 v180; // x2
  __int64 v181; // x9
  int v182; // w11
  __int64 v183; // x10
  __int128 v184; // q0
  __int128 v185; // q1
  __int64 v186; // x9
  __int64 v187; // x2
  __int64 v188; // x9
  __int64 v189; // x10
  __int64 v190; // x0
  __int64 v191; // x2
  __int64 v192; // x0
  __int64 v193; // x0
  __int64 v194; // x0
  int v195; // w24
  unsigned int m; // w22
  __int64 v197; // x20
  __int64 v198; // x0
  unsigned int v199; // w0
  __int64 v200; // x8
  unsigned int v201; // w23
  __int64 v202; // x21
  __int64 v203; // x10
  unsigned int v204; // w21
  __int64 v205; // x8
  long double v206; // q0
  long double v207; // q1
  long double v208; // q2
  long double v209; // q3
  __int64 v210; // x0
  __int64 v211; // x21
  __int64 v212; // x0
  __int64 v213; // x9
  __int128 v214; // kr00_16
  __int64 v215; // x21
  int v216; // w29
  __int64 v217; // x24
  int n; // w20
  __int64 v219; // x21
  __int64 v220; // x0
  unsigned int ii; // w20
  __int64 v222; // x21
  __int64 v223; // x0
  unsigned int v224; // w0
  __int64 v225; // x1
  __int64 v226; // x8
  __int64 v227; // x0
  long double v228; // q0
  long double v229; // q1
  long double v230; // q2
  long double v231; // q3
  int v232; // w0
  __int64 v233; // x8
  int v234; // w23
  __int64 v235; // x22
  unsigned int v236; // w0
  __int128 v237; // kr10_16
  __int64 v238; // x22
  int v239; // w27
  __int64 v240; // x24
  unsigned int jj; // w20
  __int64 v242; // x21
  __int64 v243; // x0
  unsigned int v244; // w0
  int v245; // w21
  unsigned int v246; // w25
  __int64 v247; // x0
  int v248; // w26
  int v249; // w27
  __int64 v250; // x0
  __int64 v251; // x0
  __int64 v252; // x20
  __int64 v253; // x0
  __int64 v254; // x8
  unsigned __int64 v255; // x24
  unsigned __int64 v256; // x9
  unsigned int v257; // w20
  __int64 v258; // x0
  __int64 v259; // x8
  int v260; // w9
  __int64 v261; // x9
  __int64 v262; // x10
  __int64 v263; // x11
  __int64 v264; // x0
  __int64 v265; // x0
  __int64 v266; // x0
  _QWORD *v267; // x8
  __int64 v268; // x21
  int v269; // w0
  unsigned int v270; // w20
  unsigned int v271; // w21
  float v272; // s0
  __int64 v273; // x10
  unsigned __int64 v274; // x9
  __int64 v275; // x0
  char v276; // [xsp+10h] [xbp+10h]
  int v278; // [xsp+18h] [xbp+18h]
  int v279; // [xsp+1Ch] [xbp+1Ch]
  __int64 v280; // [xsp+20h] [xbp+20h]
  __int64 v281; // [xsp+28h] [xbp+28h]
  __int64 v282; // [xsp+30h] [xbp+30h]

  HIDWORD(a49) = a1;
  if ( (unk_6E352DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_ftLightmapsStorage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_LightmapData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LightmapData__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LightmapData__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LightmapData___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Light__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LightmapData__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Terrain__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Texture2D__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Terrain__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Mesh__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector4__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Light__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_LightmapData__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_LightmapData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RNM1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RNM0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unity_doesn_t_support_DynamicGI_UpdateEnvironment___on_WebGP);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unity_cannot_use_additionalVertexStreams_on_non_MeshRenderer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_bakeryLightmapMode);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ftraceLightmaps);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__RNM2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ftLightmaps_TypeInfo);
    unk_6E352DC = 1;
  }
  v54 = *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL);
  a47 = 0u;
  a46 = 0u;
  a45 = 0u;
  a44 = 0u;
  *(__int128 *)((char *)&a42 + 12) = 0u;
  a42 = 0u;
  a41 = 0u;
  a40 = 0u;
  a39 = 0u;
  a38 = 0u;
  a37 = 0u;
  WORD2(a36) = 0;
  BYTE6(a36) = 0;
  if ( v54 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v55 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__get_sceneCount)(0);
  v56 = M_ftLightmaps_TypeInfo;
  v57 = v55;
  v276 = a4;
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ftLightmaps_TypeInfo);
    v56 = M_ftLightmaps_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v56 + 184) + 8LL) == 0 )
  {
    v58 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData____ctor)(
      v58,
      M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___ctor__);
    v59 = M_ftLightmaps_TypeInfo;
    if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v59 = M_ftLightmaps_TypeInfo;
    }
    v60 = *(_QWORD *)(v59 + 184);
    *(_QWORD *)(v60 + 8) = v58;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 8, v58);
  }
  v61 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_LightmapData__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v61,
    M_Method_System_Collections_Generic_List_LightmapData___ctor__);
  v62 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData____ctor)(
    v62,
    M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___ctor__);
  v63 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_LightmapSettings__get_lightmaps)(0);
  v64 = M_ftLightmaps_TypeInfo;
  v65 = v63;
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ftLightmaps_TypeInfo);
    v64 = M_ftLightmaps_TypeInfo;
  }
  v66 = *(_QWORD *)(*(_QWORD *)(v64 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
  {
    result = ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_isLoaded)(
               (char *)&a49 + 4,
               0);
    if ( (result & 1) == 0 )
      return result;
    v68 = HIDWORD(a49);
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__SetActiveScene)(v68, 0);
    v75 = HIDWORD(a49);
    if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v76 = ftLightmaps__FindInScene(StringLiteral__ftraceLightmaps, v75, v69, v70, v71, v72, v73, v74);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v76, 0, 0);
    if ( (result & 1) != 0 )
      return result;
    if ( v76 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    a2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
           v76,
           M_Method_UnityEngine_GameObject_GetComponent_ftLightmapsStorage___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
    if ( (result & 1) != 0 )
      return result;
  }
  if ( a2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v77 = *(_QWORD *)(a2 + 88);
  if ( v77 != 0 && *(int *)(v77 + 24) >= 1 && *(_BYTE *)(a2 + 211) == 0 )
    v78 = 1;
  else
    v78 = *(unsigned __int8 *)(a2 + 212) ^ 1;
  v278 = v78 | a5 & 1;
  if ( v278 != 0 )
  {
    v79 = *(_QWORD *)(a2 + 184);
    v80 = *(_QWORD *)(a2 + 64);
    if ( v79 != 0 )
    {
      if ( v80 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( *(_DWORD *)(v80 + 24) == *(_DWORD *)(v79 + 24) )
        goto LABEL_40;
    }
    else if ( v80 == 0 )
    {
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
    v81 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(v80 + 24));
    *(_QWORD *)(a2 + 184) = v81;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 184, v81);
  }
LABEL_40:
  v82 = *(_QWORD *)(a2 + 80);
  if ( v82 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v83 = M_ftLightmaps_TypeInfo;
  v84 = *(_DWORD *)(v82 + 24) != 0;
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v83 = M_ftLightmaps_TypeInfo;
  }
  *(_DWORD *)(*(_QWORD *)(v83 + 184) + 16LL) = v84;
  ftLightmaps__SetDirectionalMode();
  if ( v278 != 0 )
  {
    v85 = M_ftLightmaps_TypeInfo;
    if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v85 = M_ftLightmaps_TypeInfo;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v85 + 184) + 16LL) == 1 )
    {
      if ( v65 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v86 = *(_DWORD *)(v65 + 24);
      if ( v86 >= 1 )
      {
        v87 = 0;
        v88 = 0;
        while ( v87 < (unsigned int)v86 )
        {
          v89 = v87;
          v90 = v65 + 8LL * v87;
          v93 = *(_QWORD *)(v90 + 32);
          v92 = (__int64 *)(v90 + 32);
          v91 = v93;
          if ( v93 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v94 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_lightmapDir)(v91, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v94, 0, 0) & 1) != 0 )
          {
            if ( (unsigned int)v89 >= *(_DWORD *)(v65 + 24) )
              goto LABEL_413;
            v95 = *v92;
            if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v95 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_LightmapData__set_lightmapDir)(
              v95,
              *(_QWORD *)(a2 + 200),
              0);
            if ( (unsigned int)v89 >= *(_DWORD *)(v65 + 24) )
              goto LABEL_413;
            *v92 = v95;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v65 + 32 + 8 * v89, v95);
            v88 = 1;
          }
          v86 = *(_DWORD *)(v65 + 24);
          v87 = v89 + 1;
          if ( (int)v89 + 1 >= v86 )
            goto LABEL_65;
        }
        goto LABEL_413;
      }
    }
    else if ( v65 == 0 )
    {
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
    v88 = 0;
LABEL_65:
    v96 = *(_QWORD *)(a2 + 64);
    if ( v96 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(_DWORD *)(v96 + 24) == *(_DWORD *)(v65 + 24) )
    {
      for ( i = 0; (signed int)i < *(_DWORD *)(v96 + 24); ++i )
      {
        if ( i >= *(_DWORD *)(v65 + 24) )
          goto LABEL_413;
        v98 = *(_QWORD *)(v65 + 8LL * (int)i + 32);
        if ( v98 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v99 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_lightmapColor)(v98, 0);
        if ( *(_QWORD *)(a2 + 64) == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v100 = v99;
        v101 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                 *(_QWORD *)(a2 + 64),
                 i,
                 M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v100, v101, 0) & 1) != 0 )
          goto LABEL_85;
        v102 = *(_QWORD *)(a2 + 88);
        if ( v102 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( *(_DWORD *)(v102 + 24) > (signed int)i )
        {
          if ( v66 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( *(_DWORD *)(v66 + 24) <= (signed int)i )
            goto LABEL_85;
          ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___get_Item)(
            &a19,
            v66,
            i,
            M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
          v103 = *(_QWORD *)(a2 + 88);
          if ( v103 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v104 = a19;
          v105 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   v103,
                   i,
                   M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v104, v105, 0) & 1) != 0 )
            goto LABEL_85;
        }
        v96 = *(_QWORD *)(a2 + 64);
        if ( v96 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
      }
      if ( *(int *)(v96 + 24) >= 1 )
      {
        v273 = *(_QWORD *)(a2 + 184);
        v274 = 0;
        while ( 1 )
        {
          if ( v273 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v274 >= *(unsigned int *)(v273 + 24) )
            break;
          *(_DWORD *)(v273 + 32 + 4 * v274) = v274;
          if ( (__int64)++v274 >= *(int *)(v96 + 24) )
            goto LABEL_410;
        }
LABEL_413:
        v275 = ((__int64 (*)(void))unk_2D83BE8)();
        return ftLightmaps__GetEmptyDirectionTex(v275);
      }
LABEL_410:
      if ( (v88 & 1) != 0 )
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapSettings__set_lightmaps)(v65, 0);
      goto LABEL_234;
    }
LABEL_85:
    if ( v57 < 1 || (int)(v106 = *(_QWORD *)(v65 + 24)) < 1 )
    {
LABEL_116:
      v128 = *(_QWORD *)(a2 + 64);
      if ( v128 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      for ( j = 0; ; ++j )
      {
        if ( j >= *(int *)(v128 + 24) )
        {
          if ( v61 != 0 )
          {
            v192 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                     v61,
                     M_Method_System_Collections_Generic_List_LightmapData__ToArray__);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapSettings__set_lightmaps)(v192, 0);
            v193 = M_ftLightmaps_TypeInfo;
            if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v193 = M_ftLightmaps_TypeInfo;
            }
            v194 = *(_QWORD *)(v193 + 184);
            *(_QWORD *)(v194 + 8) = v62;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v194 + 8, v62);
            goto LABEL_234;
          }
          return ((__int64 (*)(void))unk_2D83BE0)();
        }
        v130 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        v131 = *(_QWORD *)(a2 + 72);
        if ( v131 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v132 = v130;
        v133 = j >= *(int *)(v131 + 24)
             ? 0LL
             : ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                 *(_QWORD *)(a2 + 72),
                 (unsigned int)j,
                 M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
        v134 = *(_QWORD *)(a2 + 80);
        if ( v134 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v135 = j >= *(int *)(v134 + 24) ? 0LL : ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        v136 = *(_QWORD *)(a2 + 88);
        if ( v136 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( j >= *(int *)(v136 + 24) )
        {
          v143 = 0;
          v142 = 0;
          v140 = 0;
          v282 = 0;
        }
        else
        {
          v137 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
          v138 = *(_QWORD *)(a2 + 96);
          v282 = v137;
          if ( v138 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v139 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   v138,
                   (unsigned int)j,
                   M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
          if ( *(_QWORD *)(a2 + 104) == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v140 = v139;
          v141 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   *(_QWORD *)(a2 + 104),
                   (unsigned int)j,
                   M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
          if ( *(_QWORD *)(a2 + 112) == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v142 = v141;
          v143 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                   *(_QWORD *)(a2 + 112),
                   (unsigned int)j,
                   M_Method_System_Collections_Generic_List_int__get_Item__);
        }
        if ( v61 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v279 = v143;
        v280 = v142;
        v281 = v140;
        if ( *(int *)(v61 + 24) < 1 )
        {
          v145 = -1;
          goto LABEL_162;
        }
        v144 = 0;
        v145 = -1;
        while ( 1 )
        {
          v146 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   v61,
                   v144,
                   M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
          if ( v146 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v147 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_lightmapColor)(v146, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v147, v132, 0) & 1) != 0 )
          {
            v148 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                     v61,
                     v144,
                     M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
            if ( v148 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v149 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_shadowMask)(v148, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v149, v133, 0) & 1) != 0 )
              break;
          }
          if ( (v145 & 0x80000000) != 0 )
          {
            v150 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                     v61,
                     v144,
                     M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
            if ( v150 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v151 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_lightmapColor)(v150, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v151, 0, 0) & 1) != 0 )
            {
              v152 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                       v61,
                       v144,
                       M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
              if ( v152 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              v153 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_shadowMask)(v152, 0);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v153, 0, 0) & 1) != 0 )
              {
                v154 = *(_QWORD *)(a2 + 184);
                if ( v154 == 0 )
                  return ((__int64 (*)(void))unk_2D83BE0)();
                if ( j >= (unsigned __int64)*(unsigned int *)(v154 + 24) )
                  goto LABEL_413;
                v145 = v144;
                *(_DWORD *)(v154 + 4 * j + 32) = v144;
              }
            }
          }
          if ( (signed int)++v144 >= *(_DWORD *)(v61 + 24) )
          {
            if ( (v145 & 0x80000000) == 0 )
            {
              v155 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                       v61,
                       v145,
                       M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
              if ( v155 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              goto LABEL_163;
            }
LABEL_162:
            v155 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_LightmapData_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData___ctor)(v155, 0);
            if ( v155 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
LABEL_163:
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LightmapData__set_lightmapColor)(v155, v132, 0);
            v156 = *(_QWORD *)(a2 + 72);
            if ( v156 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( j < *(int *)(v156 + 24) )
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LightmapData__set_shadowMask)(v155, v133, 0);
            v157 = *(_QWORD *)(a2 + 80);
            if ( v157 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( j >= *(int *)(v157 + 24) )
              goto LABEL_171;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v135, 0, 0) & 1) != 0 )
            {
LABEL_177:
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LightmapData__set_lightmapDir)(v155, v135, 0);
            }
            else
            {
LABEL_171:
              v158 = M_ftLightmaps_TypeInfo;
              if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v158 = M_ftLightmaps_TypeInfo;
              }
              if ( *(_DWORD *)(*(_QWORD *)(v158 + 184) + 16LL) == 1 )
              {
                if ( *(_DWORD *)(v158 + 228) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v135 = *(_QWORD *)(a2 + 200);
                goto LABEL_177;
              }
            }
            if ( (v145 & 0x80000000) != 0 )
            {
              v159 = *(_QWORD *)(v61 + 16);
              v160 = M_Method_System_Collections_Generic_List_LightmapData__Add__;
              ++*(_DWORD *)(v61 + 28);
              if ( v159 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              v161 = *(int *)(v61 + 24);
              if ( (unsigned int)v161 >= *(_DWORD *)(v159 + 24) )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                  v61,
                  v155,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v160 + 32) + 192LL) + 112LL));
              }
              else
              {
                v162 = v159 + 8 * v161;
                *(_DWORD *)(v61 + 24) = v161 + 1;
                *(_QWORD *)(v162 + 32) = v155;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v162 + 32, v155);
              }
              v166 = *(_QWORD *)(a2 + 184);
              if ( v166 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              if ( j >= (unsigned __int64)*(unsigned int *)(v166 + 24) )
                goto LABEL_413;
              *(_DWORD *)(v166 + 4 * j + 32) = *(_DWORD *)(v61 + 24) - 1;
            }
            else
            {
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
                v61,
                v145,
                v155,
                M_Method_System_Collections_Generic_List_LightmapData__set_Item__);
            }
            v167 = *(_QWORD *)(a2 + 88);
            if ( v167 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( j < *(int *)(v167 + 24) )
            {
              a44 = 0u;
              a45 = 0u;
              *(_QWORD *)&a44 = v282;
              ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a44);
              *((_QWORD *)&a44 + 1) = v281;
              ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a44 + 8);
              *(_QWORD *)&a45 = v280;
              ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a45);
              DWORD2(a45) = v279;
              if ( (v145 & 0x80000000) != 0 )
              {
                if ( v62 == 0 )
                  return ((__int64 (*)(void))unk_2D83BE0)();
                while ( 1 )
                {
                  v176 = *(_DWORD *)(v62 + 24);
                  if ( v176 >= *(_DWORD *)(v61 + 24) - 1 )
                    break;
                  v177 = *(_QWORD *)(v62 + 16);
                  v178 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__;
                  ++*(_DWORD *)(v62 + 28);
                  if ( v177 == 0 )
                    return ((__int64 (*)(void))unk_2D83BE0)();
                  if ( (unsigned int)v176 >= *(_DWORD *)(v177 + 24) )
                  {
                    v180 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v178 + 32) + 192LL) + 112LL);
                    a19 = 0u;
                    a20 = 0u;
                    ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___AddWithResize)(
                      v62,
                      &a19,
                      v180);
                  }
                  else
                  {
                    *(_DWORD *)(v62 + 24) = v176 + 1;
                    v179 = v177 + 32LL * v176;
                    *(_OWORD *)(v179 + 32) = 0u;
                    *(_OWORD *)(v179 + 48) = 0u;
                    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v179 + 32, 0);
                  }
                }
                v181 = *(_QWORD *)(v62 + 16);
                v182 = *(_DWORD *)(v62 + 28) + 1;
                v183 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__;
                a50 = a44;
                a51 = a45;
                *(_DWORD *)(v62 + 28) = v182;
                if ( v181 == 0 )
                  return ((__int64 (*)(void))unk_2D83BE0)();
                if ( (unsigned int)v176 >= *(_DWORD *)(v181 + 24) )
                {
                  v187 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v183 + 32) + 192LL) + 112LL);
                  a19 = a50;
                  a20 = a51;
                  ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___AddWithResize)(
                    v62,
                    &a19,
                    v187);
                }
                else
                {
                  v184 = a50;
                  v185 = a51;
                  *(_DWORD *)(v62 + 24) = v176 + 1;
                  v186 = v181 + 32LL * v176;
                  *(_OWORD *)(v186 + 32) = v184;
                  *(_OWORD *)(v186 + 48) = v185;
                  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v186 + 32, 0);
                }
              }
              else
              {
                if ( v62 == 0 )
                  return ((__int64 (*)(void))unk_2D83BE0)();
                for ( k = *(_DWORD *)(v62 + 24); k < (int)(v145 + 1); k = *(_DWORD *)(v62 + 24) )
                {
                  v169 = *(_QWORD *)(v62 + 16);
                  v170 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__;
                  ++*(_DWORD *)(v62 + 28);
                  if ( v169 == 0 )
                    return ((__int64 (*)(void))unk_2D83BE0)();
                  if ( (unsigned int)k >= *(_DWORD *)(v169 + 24) )
                  {
                    v172 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v170 + 32) + 192LL) + 112LL);
                    a19 = 0u;
                    a20 = 0u;
                    ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___AddWithResize)(
                      v62,
                      &a19,
                      v172);
                  }
                  else
                  {
                    *(_DWORD *)(v62 + 24) = k + 1;
                    v171 = v169 + 32LL * k;
                    *(_OWORD *)(v171 + 32) = 0u;
                    *(_OWORD *)(v171 + 48) = 0u;
                    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v171 + 32, 0);
                  }
                }
                v173 = v62;
                v174 = v145;
                a19 = a44;
                a20 = a45;
                v175 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__set_Item__;
LABEL_227:
                ((void (__fastcall *)(__int64, __int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___set_Item)(
                  v173,
                  v174,
                  &a19,
                  v175);
              }
            }
            goto LABEL_228;
          }
        }
        v163 = *(_QWORD *)(a2 + 184);
        if ( v163 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( j >= (unsigned __int64)*(unsigned int *)(v163 + 24) )
          goto LABEL_413;
        *(_DWORD *)(v163 + 4 * j + 32) = v144;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v282, 0, 0) & 1) != 0 )
        {
          if ( v62 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v164 = *(_DWORD *)(v62 + 24);
          if ( v164 <= (int)v144 )
            goto LABEL_221;
          ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___get_Item)(
            &a19,
            v62,
            v144,
            M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
          v165 = a19;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v165, 0, 0) & 1) != 0 )
          {
            while ( 1 )
            {
              v164 = *(_DWORD *)(v62 + 24);
LABEL_221:
              if ( v164 > (int)v144 )
              {
                a46 = 0u;
                a47 = 0u;
                *(_QWORD *)&a46 = v282;
                ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a46);
                *((_QWORD *)&a46 + 1) = v281;
                ((void (__fastcall *)(char *))unk_2D838E4)((char *)&a46 + 8);
                *(_QWORD *)&a47 = v280;
                ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a47);
                v173 = v62;
                v174 = v144;
                DWORD2(a47) = v279;
                v175 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__set_Item__;
                a19 = a46;
                a20 = a47;
                goto LABEL_227;
              }
              v188 = *(_QWORD *)(v62 + 16);
              v189 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__;
              ++*(_DWORD *)(v62 + 28);
              if ( v188 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              if ( (unsigned int)v164 >= *(_DWORD *)(v188 + 24) )
              {
                v191 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v189 + 32) + 192LL) + 112LL);
                a19 = 0u;
                a20 = 0u;
                ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___AddWithResize)(
                  v62,
                  &a19,
                  v191);
              }
              else
              {
                *(_DWORD *)(v62 + 24) = v164 + 1;
                v190 = v188 + 32LL * v164;
                *(_OWORD *)(v190 + 32) = 0u;
                *(_OWORD *)(v190 + 48) = 0u;
                ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v190 + 32, 0);
              }
            }
          }
        }
LABEL_228:
        v128 = *(_QWORD *)(a2 + 64);
        if ( v128 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
    v107 = 0;
    v108 = v65 + 32;
    while ( 1 )
    {
      if ( v107 >= (unsigned int)v106 )
        goto LABEL_413;
      v109 = *(_QWORD *)(v108 + 8 * v107);
      if ( v109 != 0 )
      {
        v110 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_lightmapColor)(v109, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v111 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v110, 0, 0);
        v112 = *(unsigned int *)(v65 + 24);
        if ( (v111 & 1) == 0 )
          goto LABEL_102;
        if ( v107 >= v112 )
          goto LABEL_413;
        v113 = *(_QWORD *)(v108 + 8 * v107);
        if ( v113 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v114 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_shadowMask)(v113, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v114, 0, 0) & 1) == 0 )
          break;
      }
      if ( v107 != 0 )
      {
        v112 = *(_QWORD *)(v65 + 24);
        if ( v107 != (_DWORD)v112 - 1 )
          goto LABEL_102;
      }
LABEL_115:
      LODWORD(v106) = *(_DWORD *)(v65 + 24);
      if ( (__int64)++v107 >= (int)v106 )
        goto LABEL_116;
    }
    LODWORD(v112) = *(_DWORD *)(v65 + 24);
LABEL_102:
    if ( v107 >= (unsigned int)v112 )
      goto LABEL_413;
    if ( v61 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v115 = *(_QWORD *)(v61 + 16);
    v116 = *(_QWORD *)(v108 + 8 * v107);
    v117 = M_Method_System_Collections_Generic_List_LightmapData__Add__;
    ++*(_DWORD *)(v61 + 28);
    if ( v115 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v118 = *(int *)(v61 + 24);
    if ( (unsigned int)v118 >= *(_DWORD *)(v115 + 24) )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
        v61,
        v116,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v117 + 32) + 192LL) + 112LL));
    }
    else
    {
      v119 = v115 + 8 * v118;
      *(_DWORD *)(v61 + 24) = v118 + 1;
      *(_QWORD *)(v119 + 32) = v116;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v119 + 32);
    }
    if ( v66 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( (__int64)v107 < *(int *)(v66 + 24) )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___get_Item)(
        &a32,
        v66,
        (unsigned int)v107,
        M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
      if ( v62 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v120 = *(_QWORD *)(v62 + 16);
      v121 = *(_DWORD *)(v62 + 28) + 1;
      v122 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__;
      a50 = *(_OWORD *)&a32;
      a51 = *(_OWORD *)&a34;
      *(_DWORD *)(v62 + 28) = v121;
      if ( v120 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v123 = *(int *)(v62 + 24);
      if ( (unsigned int)v123 >= *(_DWORD *)(v120 + 24) )
      {
        v127 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v122 + 32) + 192LL) + 112LL);
        a19 = a50;
        a20 = a51;
        ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___AddWithResize)(
          v62,
          &a19,
          v127);
      }
      else
      {
        v124 = v120 + 32 * v123;
        v125 = a50;
        v126 = a51;
        *(_DWORD *)(v62 + 24) = v123 + 1;
        *(_OWORD *)(v124 + 32) = v125;
        *(_OWORD *)(v124 + 48) = v126;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v124 + 32, 0);
      }
    }
    goto LABEL_115;
  }
LABEL_234:
  v195 = v278;
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_RenderSettings__get_ambientMode)(0) == 0 )
  {
    ((void (__fastcall *)(__int128 *__return_ptr, _QWORD))UnityEngine_RenderSettings__get_ambientProbe)(&a19, 0);
    ((void (__fastcall *)(__int128 *, __int128 *, __int64))memcpy)(&a37, &a19, 108);
    v270 = 0;
LABEL_394:
    v271 = 0;
    while ( 1 )
    {
      v272 = fabsf(
               ((float (__fastcall *)(__int128 *, _QWORD, _QWORD, _QWORD))UnityEngine_Rendering_SphericalHarmonicsL2__get_Item)(
                 &a37,
                 v270,
                 v271,
                 0));
      if ( v272 > 1000.0 || v272 < 0.000001 )
        break;
      if ( ((float (__fastcall *)(__int128 *, _QWORD, _QWORD, _QWORD))UnityEngine_Rendering_SphericalHarmonicsL2__get_Item)(
             &a37,
             v270,
             v271,
             0) != 0.0 )
        goto LABEL_235;
      if ( ++v271 == 9 )
      {
        if ( ++v270 != 3 )
          goto LABEL_394;
        break;
      }
    }
    if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_SystemInfo__get_graphicsDeviceType)(0) == 28 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
        StringLiteral_Unity_doesn_t_support_DynamicGI_UpdateEnvironment___on_WebGP,
        0);
    }
    else
    {
      ((void (__fastcall *)(_QWORD))UnityEngine_DynamicGI__UpdateEnvironment)(0);
    }
  }
LABEL_235:
  result = *(_QWORD *)(a2 + 32);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( m = 0; (signed int)m < *(_DWORD *)(result + 24); ++m )
  {
    v197 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v197, 0, 0) & 1) == 0 )
    {
      v198 = *(_QWORD *)(a2 + 120);
      if ( v198 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v199 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
               v198,
               m,
               M_Method_System_Collections_Generic_List_int__get_Item__);
      v200 = *(_QWORD *)(a2 + 136);
      if ( v200 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v201 = v199;
      if ( (signed int)m >= *(_DWORD *)(v200 + 24) )
        v202 = 0;
      else
        v202 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                 *(_QWORD *)(a2 + 136),
                 m,
                 M_Method_System_Collections_Generic_List_Mesh__get_Item__);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v202, 0, 0) & 1) != 0 )
      {
        if ( v197 != 0 )
        {
          v203 = *(unsigned __int8 *)(M_UnityEngine_MeshRenderer_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)v197 + 304LL) >= (unsigned int)v203 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v197 + 200LL) + 8 * v203 - 8) != M_UnityEngine_MeshRenderer_TypeInfo )
              v197 = 0;
          }
          else
          {
            v197 = 0;
          }
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v197, 0, 0) & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
            StringLiteral_Unity_cannot_use_additionalVertexStreams_on_non_MeshRenderer,
            0);
        }
        else
        {
          if ( v197 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshRenderer__set_additionalVertexStreams)(
            v197,
            v202,
            0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_lightmapIndex)(v197, 0xFFFF, 0);
          v211 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v211, 0);
          if ( v211 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat)(
            v211,
            StringLiteral_bakeryLightmapMode,
            0,
            1.0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(v197, v211, 0);
        }
      }
      else if ( v195 != 0 )
      {
        v204 = v201;
        if ( (v201 & 0x80000000) == 0 )
        {
          v205 = *(_QWORD *)(a2 + 184);
          if ( v205 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v204 = v201;
          if ( (signed int)v201 < *(_DWORD *)(v205 + 24) )
            v204 = *(_DWORD *)(v205 + 4LL * v201 + 32);
        }
        if ( v197 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_lightmapIndex)(v197, v204, 0);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_isPartOfStaticBatch)(v197, 0) & 1) == 0 )
        {
          if ( (v201 & 0x80000000) != 0 )
          {
            *(_QWORD *)&v209 = 0;
            *(_QWORD *)&v208 = 0;
            LODWORD(v207) = 1.0;
            LODWORD(v206) = 1.0;
          }
          else
          {
            v210 = *(_QWORD *)(a2 + 128);
            if ( v210 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector4___get_Item)(
              v210,
              m,
              M_Method_System_Collections_Generic_List_Vector4__get_Item__);
          }
          ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double, long double))UnityEngine_Renderer__set_lightmapScaleOffset)(
            v197,
            0,
            v206,
            v207,
            v208,
            v209);
        }
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_lightmapIndex)(v197, 0) & 0x80000000) == 0 )
        {
          v212 = M_ftLightmaps_TypeInfo;
          if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v212 = M_ftLightmaps_TypeInfo;
          }
          v213 = *(_QWORD *)(*(_QWORD *)(v212 + 184) + 8LL);
          if ( v213 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( (signed int)v204 < *(_DWORD *)(v213 + 24) )
          {
            if ( *(_DWORD *)(v212 + 228) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v213 = *(_QWORD *)(*(_QWORD *)(M_ftLightmaps_TypeInfo + 184LL) + 8LL);
              if ( v213 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
            }
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___get_Item)(
              &a19,
              v213,
              v204,
              M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
            v214 = a19;
            v215 = a20;
            v216 = DWORD2(a20);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v214, 0, 0) & 1) != 0 )
            {
              v217 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v217, 0);
              if ( v217 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v217,
                StringLiteral__RNM0,
                v214,
                0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v217,
                StringLiteral__RNM1,
                *((_QWORD *)&v214 + 1),
                0);
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v217,
                StringLiteral__RNM2,
                v215,
                0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat)(
                v217,
                StringLiteral_bakeryLightmapMode,
                0,
                (float)v216);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(v197, v217, 0);
              v195 = v278;
            }
          }
        }
      }
    }
    result = *(_QWORD *)(a2 + 32);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  if ( v195 != 0 && (a3 & 1) != 0 )
  {
    result = *(_QWORD *)(a2 + 40);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    for ( n = 0; n < *(_DWORD *)(result + 24); ++n )
    {
      v219 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v219, 0, 0) & 1) == 0 )
      {
        if ( v219 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_isPartOfStaticBatch)(v219, 0) & 1) == 0 )
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_lightmapIndex)(v219, 65534, 0);
      }
      result = *(_QWORD *)(a2 + 40);
      if ( result == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  if ( v195 != 0 )
  {
    v220 = *(_QWORD *)(a2 + 56);
    if ( v220 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    for ( ii = 0; (signed int)ii < *(_DWORD *)(v220 + 24); ++ii )
    {
      v222 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v222, 0, 0) & 1) == 0 )
      {
        v223 = *(_QWORD *)(a2 + 152);
        if ( v223 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v224 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                 v223,
                 ii,
                 M_Method_System_Collections_Generic_List_int__get_Item__);
        v225 = v224;
        if ( (v224 & 0x80000000) != 0 )
        {
          if ( v222 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Terrain__set_lightmapIndex)(v222, v224, 0);
          *(_QWORD *)&v231 = 0;
          *(_QWORD *)&v230 = 0;
          LODWORD(v229) = 1.0;
          LODWORD(v228) = 1.0;
        }
        else
        {
          v226 = *(_QWORD *)(a2 + 184);
          if ( v226 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( (signed int)v224 < *(_DWORD *)(v226 + 24) )
            v225 = *(unsigned int *)(v226 + 4LL * v224 + 32);
          if ( v222 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Terrain__set_lightmapIndex)(v222, v225, 0);
          v227 = *(_QWORD *)(a2 + 160);
          if ( v227 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector4___get_Item)(
            v227,
            ii,
            M_Method_System_Collections_Generic_List_Vector4__get_Item__);
        }
        ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double, long double))UnityEngine_Terrain__set_lightmapScaleOffset)(
          v222,
          0,
          v228,
          v229,
          v230,
          v231);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Terrain__get_lightmapIndex)(v222, 0) & 0x80000000) == 0 )
        {
          v232 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Terrain__get_lightmapIndex)(v222, 0);
          v233 = M_ftLightmaps_TypeInfo;
          v234 = v232;
          if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
          {
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ftLightmaps_TypeInfo);
            v233 = M_ftLightmaps_TypeInfo;
          }
          v235 = *(_QWORD *)(*(_QWORD *)(v233 + 184) + 8LL);
          if ( v235 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v234 < *(_DWORD *)(v235 + 24) )
          {
            if ( *(_DWORD *)(v233 + 228) != 0 )
            {
              v236 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Terrain__get_lightmapIndex)(v222, 0);
            }
            else
            {
              ((void (__fastcall *)(__int64))unk_2D83AB4)(v233);
              v235 = *(_QWORD *)(*(_QWORD *)(M_ftLightmaps_TypeInfo + 184LL) + 8LL);
              v236 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Terrain__get_lightmapIndex)(v222, 0);
              if ( v235 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
            }
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___get_Item)(
              &a19,
              v235,
              v236,
              M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
            v237 = a19;
            v238 = a20;
            v239 = DWORD2(a20);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v237, 0, 0) & 1) != 0 )
            {
              v240 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v240, 0);
              if ( v240 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v240,
                StringLiteral__RNM0,
                v237,
                0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v240,
                StringLiteral__RNM1,
                *((_QWORD *)&v237 + 1),
                0);
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v240,
                StringLiteral__RNM2,
                v238,
                0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat)(
                v240,
                StringLiteral_bakeryLightmapMode,
                0,
                (float)v239);
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Terrain__SetSplatMaterialPropertyBlock)(
                v222,
                v240,
                0);
            }
          }
        }
      }
      v220 = *(_QWORD *)(a2 + 56);
      if ( v220 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
    result = *(_QWORD *)(a2 + 48);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    for ( jj = 0; (signed int)jj < *(_DWORD *)(result + 24); ++jj )
    {
      v242 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v242, 0, 0) & 1) == 0 )
      {
        v243 = *(_QWORD *)(a2 + 144);
        if ( v243 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v244 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                 v243,
                 jj,
                 M_Method_System_Collections_Generic_List_int__get_Item__);
        WORD2(a36) = 0;
        BYTE6(a36) = 0;
        if ( (v244 & 0x80000000) != 0 )
        {
          v248 = 0;
          v246 = 0;
          v245 = 0;
          v249 = 2;
        }
        else
        {
          if ( v244 > 0x63 )
            v245 = 1;
          else
            v245 = 2;
          if ( v244 <= 0x63 )
            v246 = v244;
          else
            v246 = v244 - 100;
          if ( *(_QWORD *)(a2 + 48) == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v247 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   *(_QWORD *)(a2 + 48),
                   jj,
                   M_Method_System_Collections_Generic_List_Light__get_Item__);
          if ( v247 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))UnityEngine_Light__get_bakingOutput)(
            &a19,
            v247,
            0);
          v248 = a19;
          v249 = 1;
        }
        v250 = *(_QWORD *)(a2 + 48);
        if ( v250 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v251 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                 v250,
                 jj,
                 M_Method_System_Collections_Generic_List_Light__get_Item__);
        if ( v251 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        HIDWORD(a16) = v248;
        a17 = __PAIR64__(v249, v246);
        LODWORD(a18) = v245;
        BYTE4(a18) = 1;
        *(_WORD *)((char *)&a18 + 5) = WORD2(a36);
        HIBYTE(a18) = BYTE6(a36);
        ((void (__fastcall *)(__int64, char *, _QWORD))UnityEngine_Light__set_bakingOutput)(v251, (char *)&a16 + 4, 0);
      }
      result = *(_QWORD *)(a2 + 48);
      if ( result == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
    if ( (v276 & 1) != 0 )
    {
      result = M_ftLightmaps_TypeInfo;
      if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_ftLightmaps_TypeInfo;
      }
      if ( **(_QWORD **)(result + 184) == 0 )
      {
        v252 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
          v252,
          M_Method_System_Collections_Generic_List_int___ctor__);
        v253 = M_ftLightmaps_TypeInfo;
        if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v253 = M_ftLightmaps_TypeInfo;
        }
        **(_QWORD **)(v253 + 184) = v252;
        result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
                   *(_QWORD *)(M_ftLightmaps_TypeInfo + 184LL),
                   v252);
      }
      v254 = *(_QWORD *)(a2 + 184);
      if ( v254 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v255 = 0;
      while ( 1 )
      {
        v256 = *(unsigned int *)(v254 + 24);
        if ( (__int64)v255 >= (int)v256 )
          break;
        if ( v255 >= v256 )
          goto LABEL_413;
        v257 = *(_DWORD *)(v254 + 4 * v255 + 32);
LABEL_369:
        v258 = M_ftLightmaps_TypeInfo;
        while ( 1 )
        {
          if ( *(_DWORD *)(v258 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v258 = M_ftLightmaps_TypeInfo;
          }
          v259 = **(_QWORD **)(v258 + 184);
          if ( v259 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v260 = *(_DWORD *)(v258 + 228);
          if ( *(_DWORD *)(v259 + 24) > (signed int)v257 )
            break;
          if ( v260 == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v258 = M_ftLightmaps_TypeInfo;
            v259 = **(_QWORD **)(M_ftLightmaps_TypeInfo + 184LL);
            if ( v259 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
          }
          v261 = *(_QWORD *)(v259 + 16);
          v262 = M_Method_System_Collections_Generic_List_int__Add__;
          ++*(_DWORD *)(v259 + 28);
          if ( v261 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v263 = *(int *)(v259 + 24);
          if ( (unsigned int)v263 >= *(_DWORD *)(v261 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
              v259,
              0,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v262 + 32) + 192LL) + 112LL));
            goto LABEL_369;
          }
          *(_DWORD *)(v259 + 24) = v263 + 1;
          *(_DWORD *)(v261 + 4 * v263 + 32) = 0;
        }
        if ( v260 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v259 = **(_QWORD **)(M_ftLightmaps_TypeInfo + 184LL);
          if ( v259 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
        }
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                v259,
                v257,
                M_Method_System_Collections_Generic_List_int__get_Item__)
            & 0x80000000) != 0 )
        {
          v264 = M_ftLightmaps_TypeInfo;
          if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v264 = M_ftLightmaps_TypeInfo;
          }
          v265 = **(_QWORD **)(v264 + 184);
          if ( v265 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___set_Item)(
            v265,
            v257,
            0,
            M_Method_System_Collections_Generic_List_int__set_Item__);
        }
        v266 = M_ftLightmaps_TypeInfo;
        if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v266 = M_ftLightmaps_TypeInfo;
        }
        v267 = *(_QWORD **)(v266 + 184);
        v268 = *v267;
        if ( *v267 != 0 )
        {
          v269 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                   *v267,
                   v257,
                   M_Method_System_Collections_Generic_List_int__get_Item__);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___set_Item)(
                     v268,
                     v257,
                     (unsigned int)(v269 + 1),
                     M_Method_System_Collections_Generic_List_int__set_Item__);
          v254 = *(_QWORD *)(a2 + 184);
          ++v255;
          if ( v254 != 0 )
            continue;
        }
        return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
  }
  return result;
}


// ===== ftLightmaps :: public static Texture2D GetEmptyDirectionTex(ftLightmapsStorage storage)
// RVA 0x30E49FC-0x30E4A10
__int64 __fastcall ftLightmaps__GetEmptyDirectionTex(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a1 != 0 )
    return *(_QWORD *)(a1 + 200);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return ftLightmaps__UnloadScene(v11);
}


// ===== ftLightmaps :: public static void UnloadScene(ftLightmapsStorage storage)
// RVA 0x30E4A10-0x30E4CA0
__int64 __fastcall ftLightmaps__UnloadScene(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10)
{
  __int64 v10; // x20
  __int64 result; // x0
  __int64 v13; // x8
  unsigned __int64 v14; // x25
  __int64 v15; // x21
  unsigned __int64 v16; // x9
  __int64 v17; // x22
  __int64 v18; // x23
  int v19; // w0
  __int64 v20; // x0
  int v21; // w8
  __int64 v22; // x23
  __int64 v23; // x0
  _QWORD *v24; // x23
  __int64 v25; // t1
  __int64 v26; // x0

  v10 = 115560448;
  if ( (unk_6E352DD & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ftLightmaps_TypeInfo);
    unk_6E352DD = 1;
  }
  result = M_ftLightmaps_TypeInfo;
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_ftLightmaps_TypeInfo;
  }
  if ( **(_QWORD **)(result + 184) != 0 )
  {
    if ( a1 != 0 )
    {
      v13 = *(_QWORD *)(a1 + 184);
      if ( v13 == 0 )
        return result;
      v14 = 0;
      v10 = 0;
      v15 = 0;
      while ( 1 )
      {
        v16 = *(unsigned int *)(v13 + 24);
        if ( (__int64)v14 >= (int)v16 )
          break;
        if ( v14 >= v16 )
          goto LABEL_40;
        v17 = *(int *)(v13 + 4 * v14 + 32);
        if ( (_DWORD)v17 != 0 )
        {
          result = M_ftLightmaps_TypeInfo;
          if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            result = M_ftLightmaps_TypeInfo;
          }
          v18 = **(_QWORD **)(result + 184);
          if ( v18 == 0 )
            goto LABEL_36;
          if ( *(_DWORD *)(v18 + 24) > (int)v17 )
          {
            if ( *(_DWORD *)(result + 228) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v18 = **(_QWORD **)(M_ftLightmaps_TypeInfo + 184LL);
              if ( v18 == 0 )
                goto LABEL_36;
            }
            v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                    v18,
                    (unsigned int)v17,
                    M_Method_System_Collections_Generic_List_int__get_Item__);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___set_Item)(
              v18,
              (unsigned int)v17,
              (unsigned int)(v19 - 1),
              M_Method_System_Collections_Generic_List_int__set_Item__);
            v20 = **(_QWORD **)(M_ftLightmaps_TypeInfo + 184LL);
            if ( v20 == 0 )
              goto LABEL_36;
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                       v20,
                       (unsigned int)v17,
                       M_Method_System_Collections_Generic_List_int__get_Item__);
            if ( (_DWORD)result == 0 )
            {
              if ( v10 == 0 )
              {
                result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_LightmapSettings__get_lightmaps)(0);
                v10 = result;
                if ( result == 0 )
                  goto LABEL_36;
              }
              v21 = *(_DWORD *)(v10 + 24);
              if ( (int)v17 < v21 )
              {
                if ( (unsigned int)v17 >= v21 )
                  goto LABEL_40;
                v22 = v10 + 8 * v17;
                v25 = *(_QWORD *)(v22 + 32);
                v24 = (_QWORD *)(v22 + 32);
                v23 = v25;
                if ( v25 == 0 )
                  goto LABEL_36;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_LightmapData__set_lightmapColor)(v23, 0, 0);
                if ( (unsigned int)v17 >= *(_DWORD *)(v10 + 24) )
                  goto LABEL_40;
                if ( *v24 == 0 )
                  goto LABEL_36;
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_LightmapData__set_lightmapDir)(*v24, 0, 0);
                if ( (unsigned int)v17 >= *(_DWORD *)(v10 + 24) )
                {
LABEL_40:
                  v26 = ((__int64 (*)(void))unk_2D83BE8)();
                  return ftLightmaps__RefreshScene2(v26);
                }
                if ( *v24 == 0 )
                  goto LABEL_36;
                result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_LightmapData__set_shadowMask)(
                           *v24,
                           0,
                           0);
                if ( v15 != 0 )
                  goto LABEL_33;
                result = M_ftLightmaps_TypeInfo;
                if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  result = M_ftLightmaps_TypeInfo;
                }
                v15 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
                if ( v15 != 0 )
                {
LABEL_33:
                  if ( *(_DWORD *)(v15 + 24) > (int)v17 )
                  {
                    a9 = 0u;
                    a10 = 0u;
                    result = ((__int64 (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___set_Item)(
                               v15,
                               (unsigned int)v17,
                               &a9,
                               M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__set_Item__);
                  }
                }
              }
            }
          }
        }
        v13 = *(_QWORD *)(a1 + 184);
        ++v14;
        if ( v13 == 0 )
          goto LABEL_36;
      }
    }
    else
    {
LABEL_36:
      result = ((__int64 (*)(void))unk_2D83BE0)();
    }
    if ( v10 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapSettings__set_lightmaps)(v10, 0);
  }
  return result;
}


// ===== ftLightmaps :: public static void RefreshScene2(Scene scene, ftLightmapsStorage storage, bool forceManual = False)
// RVA 0x30E4CA0-0x30E4F64
void __fastcall ftLightmaps__RefreshScene2(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // x8
  int v6; // w8
  __int64 v7; // x0
  unsigned int v8; // w20
  __int64 v9; // x21
  __int64 v10; // x0
  unsigned int v11; // w0
  __int64 v12; // x1
  __int64 v13; // x8
  __int64 v14; // x0
  unsigned int v15; // w20
  __int64 v16; // x21
  __int64 v17; // x0
  unsigned int v18; // w0
  __int64 v19; // x1
  __int64 v20; // x8

  if ( (unk_6E352DE & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Terrain__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Texture2D__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Terrain__get_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Renderer__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_BAKERY_MULTIVOLUME);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BAKERY_COMPRESSED_VOLUME);
    unk_6E352DE = 1;
  }
  if ( a2 == 0 )
    goto LABEL_38;
  v5 = *(_QWORD *)(a2 + 88);
  if ( v5 != 0 && *(int *)(v5 + 24) >= 1 && *(_BYTE *)(a2 + 211) == 0 )
    v6 = 1;
  else
    v6 = *(unsigned __int8 *)(a2 + 212) ^ 1;
  if ( (v6 | a3 & 1) == 0 )
    goto LABEL_39;
  v7 = *(_QWORD *)(a2 + 32);
  if ( v7 == 0 )
    goto LABEL_38;
  v8 = 0;
  while ( (signed int)v8 < *(_DWORD *)(v7 + 24) )
  {
    v9 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) == 0 )
    {
      v10 = *(_QWORD *)(a2 + 120);
      if ( v10 == 0 )
        goto LABEL_38;
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
              v10,
              v8,
              M_Method_System_Collections_Generic_List_int__get_Item__);
      v12 = v11;
      if ( (v11 & 0x80000000) == 0 )
      {
        v13 = *(_QWORD *)(a2 + 184);
        if ( v13 == 0 )
          goto LABEL_38;
        if ( (signed int)v11 < *(_DWORD *)(v13 + 24) )
          v12 = *(unsigned int *)(v13 + 4LL * v11 + 32);
      }
      if ( v9 == 0 )
        goto LABEL_38;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_lightmapIndex)(v9, v12, 0);
    }
    v7 = *(_QWORD *)(a2 + 32);
    ++v8;
    if ( v7 == 0 )
      goto LABEL_38;
  }
  v14 = *(_QWORD *)(a2 + 56);
  if ( v14 != 0 )
  {
    v15 = 0;
    while ( (signed int)v15 < *(_DWORD *)(v14 + 24) )
    {
      v16 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0) & 1) == 0 )
      {
        v17 = *(_QWORD *)(a2 + 152);
        if ( v17 == 0 )
          goto LABEL_38;
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                v17,
                v15,
                M_Method_System_Collections_Generic_List_int__get_Item__);
        v19 = v18;
        if ( (v18 & 0x80000000) == 0 )
        {
          v20 = *(_QWORD *)(a2 + 184);
          if ( v20 == 0 )
            goto LABEL_38;
          if ( (signed int)v18 < *(_DWORD *)(v20 + 24) )
            v19 = *(unsigned int *)(v20 + 4LL * v18 + 32);
        }
        if ( v16 == 0 )
          goto LABEL_38;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Terrain__set_lightmapIndex)(v16, v19, 0);
      }
      v14 = *(_QWORD *)(a2 + 56);
      ++v15;
      if ( v14 == 0 )
        goto LABEL_38;
    }
  }
  else
  {
LABEL_38:
    ((void (*)(void))unk_2D83BE0)();
  }
LABEL_39:
  if ( *(_BYTE *)(a2 + 208) != 0 )
  {
    if ( *(_BYTE *)(a2 + 209) != 0 )
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__EnableKeyword)(
        StringLiteral_BAKERY_COMPRESSED_VOLUME,
        0);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__DisableKeyword)(
        StringLiteral_BAKERY_COMPRESSED_VOLUME,
        0);
    if ( *(_BYTE *)(a2 + 210) == 0 )
      JUMPOUT(0x62BD100);
    JUMPOUT(0x62BCF5C);
  }
}


// ===== ftLightmaps :: public void .ctor()
// RVA 0x30E4F64-0x30E4F6C
void ftLightmaps___ctor()
{
  JUMPOUT(0x5238978);
}


