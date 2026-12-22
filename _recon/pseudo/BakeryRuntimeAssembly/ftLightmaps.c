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
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  int v10; // w8
  __int64 v11; // x20
  unsigned int v12; // w23
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 *v15; // x21
  __int64 v16; // t1
  __int64 v17; // x0
  unsigned int v18; // w8
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // [xsp+8h] [xbp+8h] BYREF

  HIDWORD(v30) = a2;
  if ( (unk_6E352DB & 1) == 0 )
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
    unk_6E352DB = 1;
  }
  v9 = ((__int64 (__fastcall *)(char *, _QWORD, __int64, __int64, __int64, __int64, __int64, __int64))UnityEngine_SceneManagement_Scene__GetRootGameObjects)(
         (char *)&v30 + 4,
         0,
         a3,
         a4,
         a5,
         a6,
         a7,
         a8);
  if ( v9 != 0 )
  {
    v10 = *(_DWORD *)(v9 + 24);
    v11 = v9;
    if ( v10 < 1 )
      return 0;
    v12 = 0;
    while ( v12 < v10 )
    {
      v13 = v11 + 8LL * (int)v12;
      v16 = *(_QWORD *)(v13 + 32);
      v15 = (__int64 *)(v13 + 32);
      v14 = v16;
      if ( v16 == 0 )
        goto LABEL_22;
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v14, 0);
      v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v17, a1, 0);
      v18 = *(_DWORD *)(v11 + 24);
      if ( (v9 & 1) != 0 )
      {
        if ( v12 >= v18 )
          break;
        return *v15;
      }
      if ( v12 >= v18 )
        break;
      if ( *v15 == 0 )
        goto LABEL_22;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(*v15, 0);
      if ( v19 == 0 )
        goto LABEL_22;
      v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__Find)(v19, a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
      if ( (v9 & 1) != 0 )
      {
        if ( v20 == 0 )
          goto LABEL_22;
        return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v20, 0);
      }
      v10 = *(_DWORD *)(v11 + 24);
      if ( (int)++v12 >= v10 )
        return 0;
    }
  }
  else
  {
LABEL_22:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
  return ftLightmaps__RefreshScene(v22, v23, v24, v25, v26, v27, v28, v29);
}


// ===== ftLightmaps :: public static void RefreshScene(Scene scene, ftLightmapsStorage storage, bool updateNonBaked = False, bool incrementRefcount = False, bool forceManual = True)
// RVA 0x30E2BB4-0x30E49FC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall ftLightmaps__RefreshScene(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  char v8; // w27
  char v9; // w22
  __int64 v10; // x19
  int v11; // w8
  int v12; // w0
  __int64 v13; // x8
  int v14; // w26
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x23
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x24
  __int64 v23; // x25
  __int64 result; // x0
  __int64 v25; // x19
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x19
  __int64 v33; // x19
  __int64 v34; // x8
  int v35; // w8
  __int64 v36; // x9
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x0
  _BOOL4 v41; // w20
  __int64 v42; // x0
  int v43; // w9
  signed int v44; // w8
  char v45; // w28
  __int64 v46; // x27
  __int64 v47; // x29
  __int64 v48; // x0
  __int64 *v49; // x29
  __int64 v50; // t1
  __int64 v51; // x20
  __int64 v52; // x20
  __int64 v53; // x8
  unsigned int i; // w20
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x21
  __int64 v58; // x27
  __int64 v59; // x8
  __int64 v60; // x0
  __int64 v61; // x21
  __int64 v62; // x27
  __int64 v63; // x8
  unsigned __int64 v64; // x20
  __int64 v65; // x28
  __int64 v66; // x0
  __int64 v67; // x21
  char v68; // w0
  unsigned __int64 v69; // x8
  __int64 v70; // x0
  __int64 v71; // x21
  __int64 v72; // x8
  __int64 v73; // x1
  __int64 v74; // x9
  __int64 v75; // x10
  __int64 v76; // x0
  __int64 v77; // x8
  int v78; // w10
  __int64 v79; // x9
  __int64 v80; // x10
  __int64 v81; // x8
  __int128 v82; // q0
  __int128 v83; // q1
  __int64 v84; // x2
  __int64 v85; // x0
  signed __int64 j; // x24
  __int64 v87; // x0
  __int64 v88; // x8
  __int64 v89; // x21
  __int64 v90; // x28
  __int64 v91; // x0
  __int64 v92; // x20
  __int64 v93; // x0
  __int64 v94; // x0
  __int64 v95; // x8
  __int64 v96; // x0
  __int64 v97; // x27
  __int64 v98; // x0
  __int64 v99; // x26
  int v100; // w0
  unsigned int v101; // w29
  unsigned int v102; // w26
  __int64 v103; // x0
  __int64 v104; // x27
  __int64 v105; // x0
  __int64 v106; // x27
  __int64 v107; // x0
  __int64 v108; // x27
  __int64 v109; // x0
  __int64 v110; // x27
  __int64 v111; // x8
  __int64 v112; // x29
  __int64 v113; // x8
  __int64 v114; // x8
  __int64 v115; // x0
  __int64 v116; // x8
  __int64 v117; // x9
  __int64 v118; // x10
  __int64 v119; // x0
  __int64 v120; // x8
  signed int v121; // w8
  __int64 v122; // x20
  __int64 v123; // x8
  __int64 v124; // x8
  signed int k; // w8
  __int64 v126; // x9
  __int64 v127; // x10
  __int64 v128; // x0
  __int64 v129; // x2
  __int64 v130; // x0
  __int64 v131; // x1
  __int64 v132; // x3
  int v133; // w8
  __int64 v134; // x9
  __int64 v135; // x10
  __int64 v136; // x0
  __int64 v137; // x2
  __int64 v138; // x9
  int v139; // w11
  __int64 v140; // x10
  __int128 v141; // q0
  __int128 v142; // q1
  __int64 v143; // x9
  __int64 v144; // x2
  __int64 v145; // x9
  __int64 v146; // x10
  __int64 v147; // x0
  __int64 v148; // x2
  __int64 v149; // x0
  __int64 v150; // x0
  __int64 v151; // x0
  int v152; // w24
  unsigned int m; // w22
  __int64 v154; // x20
  __int64 v155; // x0
  unsigned int v156; // w0
  __int64 v157; // x8
  unsigned int v158; // w23
  __int64 v159; // x21
  __int64 v160; // x10
  unsigned int v161; // w21
  __int64 v162; // x8
  long double v163; // q0
  long double v164; // q1
  long double v165; // q2
  long double v166; // q3
  __int64 v167; // x0
  __int64 v168; // x21
  __int64 v169; // x0
  __int64 v170; // x9
  __int128 v171; // kr00_16
  __int128 v172; // kr10_16
  __int64 v173; // x24
  int n; // w20
  __int64 v175; // x21
  __int64 v176; // x0
  unsigned int ii; // w20
  __int64 v178; // x21
  __int64 v179; // x0
  unsigned int v180; // w0
  __int64 v181; // x1
  __int64 v182; // x8
  __int64 v183; // x0
  long double v184; // q0
  long double v185; // q1
  long double v186; // q2
  long double v187; // q3
  int v188; // w0
  __int64 v189; // x8
  int v190; // w23
  __int64 v191; // x22
  unsigned int v192; // w0
  __int128 v193; // kr20_16
  __int128 v194; // kr30_16
  __int64 v195; // x24
  unsigned int jj; // w20
  __int64 v197; // x21
  __int64 v198; // x0
  unsigned int v199; // w0
  int v200; // w21
  unsigned int v201; // w25
  __int64 v202; // x0
  int v203; // w26
  int v204; // w27
  __int64 v205; // x0
  __int64 v206; // x0
  __int64 v207; // x20
  __int64 v208; // x0
  __int64 v209; // x8
  unsigned __int64 v210; // x24
  unsigned __int64 v211; // x9
  unsigned int v212; // w20
  __int64 v213; // x0
  __int64 v214; // x8
  int v215; // w9
  __int64 v216; // x9
  __int64 v217; // x10
  __int64 v218; // x11
  __int64 v219; // x0
  __int64 v220; // x0
  __int64 v221; // x0
  _QWORD *v222; // x8
  __int64 v223; // x21
  int v224; // w0
  unsigned int v225; // w20
  unsigned int v226; // w21
  float v227; // s0
  __int64 v228; // x10
  unsigned __int64 v229; // x9
  __int64 v230; // x0
  __int64 v231; // x1
  __int64 v232; // x2
  __int64 v233; // x3
  __int64 v234; // x4
  __int64 v235; // x5
  __int64 v236; // x6
  __int64 v237; // x7
  __int64 v238; // [xsp+0h] [xbp+0h]
  char v239; // [xsp+10h] [xbp+10h]
  char v240; // [xsp+14h] [xbp+14h]
  int v241; // [xsp+18h] [xbp+18h]
  int v242; // [xsp+1Ch] [xbp+1Ch]
  __int64 v243; // [xsp+20h] [xbp+20h]
  __int64 v244; // [xsp+28h] [xbp+28h]
  __int64 v245; // [xsp+30h] [xbp+30h]
  __int64 v246; // [xsp+38h] [xbp+38h] BYREF
  unsigned __int64 v247; // [xsp+40h] [xbp+40h]
  __int64 v248; // [xsp+48h] [xbp+48h]
  __int128 v249; // [xsp+50h] [xbp+50h] BYREF
  __int128 v250; // [xsp+60h] [xbp+60h]
  __int128 v251; // [xsp+C8h] [xbp+C8h] BYREF
  __int128 v252; // [xsp+D8h] [xbp+D8h]
  __int64 v253; // [xsp+E8h] [xbp+E8h]
  __int128 v254; // [xsp+F0h] [xbp+F0h] BYREF
  __int128 v255; // [xsp+100h] [xbp+100h]
  __int128 v256; // [xsp+110h] [xbp+110h]
  __int128 v257; // [xsp+120h] [xbp+120h]
  __int128 v258; // [xsp+130h] [xbp+130h]
  __int128 v259; // [xsp+140h] [xbp+140h] OVERLAPPED
  __int128 v260; // [xsp+160h] [xbp+160h] BYREF
  __int128 v261; // [xsp+170h] [xbp+170h] BYREF
  __int128 v262; // [xsp+180h] [xbp+180h] BYREF
  __int128 v263; // [xsp+190h] [xbp+190h] BYREF
  __int64 v264; // [xsp+1A8h] [xbp+1A8h] BYREF
  __int128 v265; // [xsp+1B0h] [xbp+1B0h]
  __int128 v266; // [xsp+1C0h] [xbp+1C0h]

  v240 = a3;
  v8 = a5;
  v9 = a4;
  v10 = a2;
  HIDWORD(v264) = a1;
  if ( (unk_6E352DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *, __int64, __int64, __int64, __int64, __int64, __int64, __int64))unk_2D83938)(
      &M_UnityEngine_Debug_TypeInfo,
      a2,
      a3,
      a4,
      a5,
      a6,
      a7,
      a8);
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
  v11 = *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL);
  v263 = 0u;
  v262 = 0u;
  v261 = 0u;
  v260 = 0u;
  *(__int128 *)((char *)&v259 + 12) = 0u;
  v259 = 0u;
  v258 = 0u;
  v257 = 0u;
  v256 = 0u;
  v255 = 0u;
  v254 = 0u;
  WORD2(v253) = 0;
  BYTE6(v253) = 0;
  if ( v11 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64, __int64))UnityEngine_SceneManagement_SceneManager__get_sceneCount)(
          0,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8);
  v13 = M_ftLightmaps_TypeInfo;
  v14 = v12;
  v239 = v9;
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ftLightmaps_TypeInfo);
    v13 = M_ftLightmaps_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v13 + 184) + 8LL) == 0 )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData____ctor)(
      v15,
      M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___ctor__);
    v16 = M_ftLightmaps_TypeInfo;
    if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_ftLightmaps_TypeInfo;
    }
    v17 = *(_QWORD *)(v16 + 184);
    *(_QWORD *)(v17 + 8) = v15;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 8, v15);
  }
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_LightmapData__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v18,
    M_Method_System_Collections_Generic_List_LightmapData___ctor__);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData____ctor)(
    v19,
    M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___ctor__);
  v20 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_LightmapSettings__get_lightmaps)(0);
  v21 = M_ftLightmaps_TypeInfo;
  v22 = v20;
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ftLightmaps_TypeInfo);
    v21 = M_ftLightmaps_TypeInfo;
  }
  v23 = *(_QWORD *)(*(_QWORD *)(v21 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
  {
    result = ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_isLoaded)(
               (char *)&v264 + 4,
               0);
    if ( (result & 1) == 0 )
      return result;
    v25 = HIDWORD(v264);
    if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_SceneManagement_SceneManager__SetActiveScene)(v25, 0);
    v32 = HIDWORD(v264);
    if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v33 = ftLightmaps__FindInScene(StringLiteral__ftraceLightmaps, v32, v26, v27, v28, v29, v30, v31);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v33, 0, 0);
    if ( (result & 1) != 0 )
      return result;
    if ( v33 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            v33,
            M_Method_UnityEngine_GameObject_GetComponent_ftLightmapsStorage___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0);
    if ( (result & 1) != 0 )
      return result;
  }
  if ( v10 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v34 = *(_QWORD *)(v10 + 88);
  if ( v34 != 0 && *(int *)(v34 + 24) >= 1 && *(_BYTE *)(v10 + 211) == 0 )
    v35 = 1;
  else
    v35 = *(unsigned __int8 *)(v10 + 212) ^ 1;
  v241 = v35 | v8 & 1;
  if ( v241 != 0 )
  {
    v36 = *(_QWORD *)(v10 + 184);
    v37 = *(_QWORD *)(v10 + 64);
    if ( v36 != 0 )
    {
      if ( v37 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( *(_DWORD *)(v37 + 24) == *(_DWORD *)(v36 + 24) )
        goto LABEL_40;
    }
    else if ( v37 == 0 )
    {
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
    v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, *(unsigned int *)(v37 + 24));
    *(_QWORD *)(v10 + 184) = v38;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 184, v38);
  }
LABEL_40:
  v39 = *(_QWORD *)(v10 + 80);
  if ( v39 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v40 = M_ftLightmaps_TypeInfo;
  v41 = *(_DWORD *)(v39 + 24) != 0;
  if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v40 = M_ftLightmaps_TypeInfo;
  }
  *(_DWORD *)(*(_QWORD *)(v40 + 184) + 16LL) = v41;
  ftLightmaps__SetDirectionalMode();
  if ( v241 != 0 )
  {
    v42 = M_ftLightmaps_TypeInfo;
    if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v42 = M_ftLightmaps_TypeInfo;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v42 + 184) + 16LL) == 1 )
    {
      if ( v22 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v43 = *(_DWORD *)(v22 + 24);
      if ( v43 >= 1 )
      {
        v44 = 0;
        v45 = 0;
        while ( v44 < (unsigned int)v43 )
        {
          v46 = v44;
          v47 = v22 + 8LL * v44;
          v50 = *(_QWORD *)(v47 + 32);
          v49 = (__int64 *)(v47 + 32);
          v48 = v50;
          if ( v50 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_lightmapDir)(v48, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v51, 0, 0) & 1) != 0 )
          {
            if ( (unsigned int)v46 >= *(_DWORD *)(v22 + 24) )
              goto LABEL_413;
            v52 = *v49;
            if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v52 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_LightmapData__set_lightmapDir)(
              v52,
              *(_QWORD *)(v10 + 200),
              0);
            if ( (unsigned int)v46 >= *(_DWORD *)(v22 + 24) )
              goto LABEL_413;
            *v49 = v52;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32 + 8 * v46, v52);
            v45 = 1;
          }
          v43 = *(_DWORD *)(v22 + 24);
          v44 = v46 + 1;
          if ( (int)v46 + 1 >= v43 )
            goto LABEL_65;
        }
        goto LABEL_413;
      }
    }
    else if ( v22 == 0 )
    {
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
    v45 = 0;
LABEL_65:
    v53 = *(_QWORD *)(v10 + 64);
    if ( v53 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( *(_DWORD *)(v53 + 24) == *(_DWORD *)(v22 + 24) )
    {
      for ( i = 0; (signed int)i < *(_DWORD *)(v53 + 24); ++i )
      {
        if ( i >= *(_DWORD *)(v22 + 24) )
          goto LABEL_413;
        v55 = *(_QWORD *)(v22 + 8LL * (int)i + 32);
        if ( v55 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_lightmapColor)(v55, 0);
        if ( *(_QWORD *)(v10 + 64) == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v57 = v56;
        v58 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                *(_QWORD *)(v10 + 64),
                i,
                M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v57, v58, 0) & 1) != 0 )
          goto LABEL_85;
        v59 = *(_QWORD *)(v10 + 88);
        if ( v59 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( *(_DWORD *)(v59 + 24) > (signed int)i )
        {
          if ( v23 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( *(_DWORD *)(v23 + 24) <= (signed int)i )
            goto LABEL_85;
          ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___get_Item)(
            &v249,
            v23,
            i,
            M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
          v60 = *(_QWORD *)(v10 + 88);
          if ( v60 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v61 = v249;
          v62 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v60,
                  i,
                  M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v61, v62, 0) & 1) != 0 )
            goto LABEL_85;
        }
        v53 = *(_QWORD *)(v10 + 64);
        if ( v53 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
      }
      if ( *(int *)(v53 + 24) >= 1 )
      {
        v228 = *(_QWORD *)(v10 + 184);
        v229 = 0;
        while ( 1 )
        {
          if ( v228 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v229 >= *(unsigned int *)(v228 + 24) )
            break;
          *(_DWORD *)(v228 + 32 + 4 * v229) = v229;
          if ( (__int64)++v229 >= *(int *)(v53 + 24) )
            goto LABEL_410;
        }
LABEL_413:
        v230 = ((__int64 (*)(void))unk_2D83BE8)();
        return ftLightmaps__GetEmptyDirectionTex(v230, v231, v232, v233, v234, v235, v236, v237, v238);
      }
LABEL_410:
      if ( (v45 & 1) != 0 )
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapSettings__set_lightmaps)(v22, 0);
      goto LABEL_234;
    }
LABEL_85:
    if ( v14 < 1 || (int)(v63 = *(_QWORD *)(v22 + 24)) < 1 )
    {
LABEL_116:
      v85 = *(_QWORD *)(v10 + 64);
      if ( v85 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      for ( j = 0; ; ++j )
      {
        if ( j >= *(int *)(v85 + 24) )
        {
          if ( v18 != 0 )
          {
            v149 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                     v18,
                     M_Method_System_Collections_Generic_List_LightmapData__ToArray__);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapSettings__set_lightmaps)(v149, 0);
            v150 = M_ftLightmaps_TypeInfo;
            if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v150 = M_ftLightmaps_TypeInfo;
            }
            v151 = *(_QWORD *)(v150 + 184);
            *(_QWORD *)(v151 + 8) = v19;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v151 + 8, v19);
            goto LABEL_234;
          }
          return ((__int64 (*)(void))unk_2D83BE0)();
        }
        v87 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        v88 = *(_QWORD *)(v10 + 72);
        if ( v88 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v89 = v87;
        v90 = j >= *(int *)(v88 + 24)
            ? 0LL
            : ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                *(_QWORD *)(v10 + 72),
                (unsigned int)j,
                M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
        v91 = *(_QWORD *)(v10 + 80);
        if ( v91 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v92 = j >= *(int *)(v91 + 24) ? 0LL : ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
        v93 = *(_QWORD *)(v10 + 88);
        if ( v93 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( j >= *(int *)(v93 + 24) )
        {
          v100 = 0;
          v99 = 0;
          v97 = 0;
          v245 = 0;
        }
        else
        {
          v94 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
          v95 = *(_QWORD *)(v10 + 96);
          v245 = v94;
          if ( v95 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v96 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  v95,
                  (unsigned int)j,
                  M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
          if ( *(_QWORD *)(v10 + 104) == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v97 = v96;
          v98 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                  *(_QWORD *)(v10 + 104),
                  (unsigned int)j,
                  M_Method_System_Collections_Generic_List_Texture2D__get_Item__);
          if ( *(_QWORD *)(v10 + 112) == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v99 = v98;
          v100 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                   *(_QWORD *)(v10 + 112),
                   (unsigned int)j,
                   M_Method_System_Collections_Generic_List_int__get_Item__);
        }
        if ( v18 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v242 = v100;
        v243 = v99;
        v244 = v97;
        if ( *(int *)(v18 + 24) < 1 )
        {
          v102 = -1;
          goto LABEL_162;
        }
        v101 = 0;
        v102 = -1;
        while ( 1 )
        {
          v103 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   v18,
                   v101,
                   M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
          if ( v103 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v104 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_lightmapColor)(v103, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v104, v89, 0) & 1) != 0 )
          {
            v105 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                     v18,
                     v101,
                     M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
            if ( v105 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v106 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_shadowMask)(v105, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v106, v90, 0) & 1) != 0 )
              break;
          }
          if ( (v102 & 0x80000000) != 0 )
          {
            v107 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                     v18,
                     v101,
                     M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
            if ( v107 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v108 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_lightmapColor)(v107, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v108, 0, 0) & 1) != 0 )
            {
              v109 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                       v18,
                       v101,
                       M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
              if ( v109 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              v110 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_shadowMask)(v109, 0);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v110, 0, 0) & 1) != 0 )
              {
                v111 = *(_QWORD *)(v10 + 184);
                if ( v111 == 0 )
                  return ((__int64 (*)(void))unk_2D83BE0)();
                if ( j >= (unsigned __int64)*(unsigned int *)(v111 + 24) )
                  goto LABEL_413;
                v102 = v101;
                *(_DWORD *)(v111 + 4 * j + 32) = v101;
              }
            }
          }
          if ( (signed int)++v101 >= *(_DWORD *)(v18 + 24) )
          {
            if ( (v102 & 0x80000000) == 0 )
            {
              v112 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                       v18,
                       v102,
                       M_Method_System_Collections_Generic_List_LightmapData__get_Item__);
              if ( v112 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              goto LABEL_163;
            }
LABEL_162:
            v112 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_LightmapData_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData___ctor)(v112, 0);
            if ( v112 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
LABEL_163:
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LightmapData__set_lightmapColor)(v112, v89, 0);
            v113 = *(_QWORD *)(v10 + 72);
            if ( v113 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( j < *(int *)(v113 + 24) )
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LightmapData__set_shadowMask)(v112, v90, 0);
            v114 = *(_QWORD *)(v10 + 80);
            if ( v114 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( j >= *(int *)(v114 + 24) )
              goto LABEL_171;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v92, 0, 0) & 1) != 0 )
            {
LABEL_177:
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LightmapData__set_lightmapDir)(v112, v92, 0);
            }
            else
            {
LABEL_171:
              v115 = M_ftLightmaps_TypeInfo;
              if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v115 = M_ftLightmaps_TypeInfo;
              }
              if ( *(_DWORD *)(*(_QWORD *)(v115 + 184) + 16LL) == 1 )
              {
                if ( *(_DWORD *)(v115 + 228) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v92 = *(_QWORD *)(v10 + 200);
                goto LABEL_177;
              }
            }
            if ( (v102 & 0x80000000) != 0 )
            {
              v116 = *(_QWORD *)(v18 + 16);
              v117 = M_Method_System_Collections_Generic_List_LightmapData__Add__;
              ++*(_DWORD *)(v18 + 28);
              if ( v116 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              v118 = *(int *)(v18 + 24);
              if ( (unsigned int)v118 >= *(_DWORD *)(v116 + 24) )
              {
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                  v18,
                  v112,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v117 + 32) + 192LL) + 112LL));
              }
              else
              {
                v119 = v116 + 8 * v118;
                *(_DWORD *)(v18 + 24) = v118 + 1;
                *(_QWORD *)(v119 + 32) = v112;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v119 + 32, v112);
              }
              v123 = *(_QWORD *)(v10 + 184);
              if ( v123 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              if ( j >= (unsigned __int64)*(unsigned int *)(v123 + 24) )
                goto LABEL_413;
              *(_DWORD *)(v123 + 4 * j + 32) = *(_DWORD *)(v18 + 24) - 1;
            }
            else
            {
              ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_List_object___set_Item)(
                v18,
                v102,
                v112,
                M_Method_System_Collections_Generic_List_LightmapData__set_Item__);
            }
            v124 = *(_QWORD *)(v10 + 88);
            if ( v124 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( j < *(int *)(v124 + 24) )
            {
              v260 = 0u;
              v261 = 0u;
              *(_QWORD *)&v260 = v245;
              ((void (__fastcall *)(__int128 *))unk_2D838E4)(&v260);
              *((_QWORD *)&v260 + 1) = v244;
              ((void (__fastcall *)(char *))unk_2D838E4)((char *)&v260 + 8);
              *(_QWORD *)&v261 = v243;
              ((void (__fastcall *)(__int128 *))unk_2D838E4)(&v261);
              DWORD2(v261) = v242;
              if ( (v102 & 0x80000000) != 0 )
              {
                if ( v19 == 0 )
                  return ((__int64 (*)(void))unk_2D83BE0)();
                while ( 1 )
                {
                  v133 = *(_DWORD *)(v19 + 24);
                  if ( v133 >= *(_DWORD *)(v18 + 24) - 1 )
                    break;
                  v134 = *(_QWORD *)(v19 + 16);
                  v135 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__;
                  ++*(_DWORD *)(v19 + 28);
                  if ( v134 == 0 )
                    return ((__int64 (*)(void))unk_2D83BE0)();
                  if ( (unsigned int)v133 >= *(_DWORD *)(v134 + 24) )
                  {
                    v137 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v135 + 32) + 192LL) + 112LL);
                    v249 = 0u;
                    v250 = 0u;
                    ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___AddWithResize)(
                      v19,
                      &v249,
                      v137);
                  }
                  else
                  {
                    *(_DWORD *)(v19 + 24) = v133 + 1;
                    v136 = v134 + 32LL * v133;
                    *(_OWORD *)(v136 + 32) = 0u;
                    *(_OWORD *)(v136 + 48) = 0u;
                    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v136 + 32, 0);
                  }
                }
                v138 = *(_QWORD *)(v19 + 16);
                v139 = *(_DWORD *)(v19 + 28) + 1;
                v140 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__;
                v265 = v260;
                v266 = v261;
                *(_DWORD *)(v19 + 28) = v139;
                if ( v138 == 0 )
                  return ((__int64 (*)(void))unk_2D83BE0)();
                if ( (unsigned int)v133 >= *(_DWORD *)(v138 + 24) )
                {
                  v144 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v140 + 32) + 192LL) + 112LL);
                  v249 = v265;
                  v250 = v266;
                  ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___AddWithResize)(
                    v19,
                    &v249,
                    v144);
                }
                else
                {
                  v141 = v265;
                  v142 = v266;
                  *(_DWORD *)(v19 + 24) = v133 + 1;
                  v143 = v138 + 32LL * v133;
                  *(_OWORD *)(v143 + 32) = v141;
                  *(_OWORD *)(v143 + 48) = v142;
                  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v143 + 32, 0);
                }
              }
              else
              {
                if ( v19 == 0 )
                  return ((__int64 (*)(void))unk_2D83BE0)();
                for ( k = *(_DWORD *)(v19 + 24); k < (int)(v102 + 1); k = *(_DWORD *)(v19 + 24) )
                {
                  v126 = *(_QWORD *)(v19 + 16);
                  v127 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__;
                  ++*(_DWORD *)(v19 + 28);
                  if ( v126 == 0 )
                    return ((__int64 (*)(void))unk_2D83BE0)();
                  if ( (unsigned int)k >= *(_DWORD *)(v126 + 24) )
                  {
                    v129 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v127 + 32) + 192LL) + 112LL);
                    v249 = 0u;
                    v250 = 0u;
                    ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___AddWithResize)(
                      v19,
                      &v249,
                      v129);
                  }
                  else
                  {
                    *(_DWORD *)(v19 + 24) = k + 1;
                    v128 = v126 + 32LL * k;
                    *(_OWORD *)(v128 + 32) = 0u;
                    *(_OWORD *)(v128 + 48) = 0u;
                    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v128 + 32, 0);
                  }
                }
                v130 = v19;
                v131 = v102;
                v249 = v260;
                v250 = v261;
                v132 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__set_Item__;
LABEL_227:
                ((void (__fastcall *)(__int64, __int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___set_Item)(
                  v130,
                  v131,
                  &v249,
                  v132);
              }
            }
            goto LABEL_228;
          }
        }
        v120 = *(_QWORD *)(v10 + 184);
        if ( v120 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( j >= (unsigned __int64)*(unsigned int *)(v120 + 24) )
          goto LABEL_413;
        *(_DWORD *)(v120 + 4 * j + 32) = v101;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v245, 0, 0) & 1) != 0 )
        {
          if ( v19 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v121 = *(_DWORD *)(v19 + 24);
          if ( v121 <= (int)v101 )
            goto LABEL_221;
          ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___get_Item)(
            &v249,
            v19,
            v101,
            M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
          v122 = v249;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v122, 0, 0) & 1) != 0 )
          {
            while ( 1 )
            {
              v121 = *(_DWORD *)(v19 + 24);
LABEL_221:
              if ( v121 > (int)v101 )
              {
                v262 = 0u;
                v263 = 0u;
                *(_QWORD *)&v262 = v245;
                ((void (__fastcall *)(__int128 *))unk_2D838E4)(&v262);
                *((_QWORD *)&v262 + 1) = v244;
                ((void (__fastcall *)(char *))unk_2D838E4)((char *)&v262 + 8);
                *(_QWORD *)&v263 = v243;
                ((void (__fastcall *)(__int128 *))unk_2D838E4)(&v263);
                v130 = v19;
                v131 = v101;
                DWORD2(v263) = v242;
                v132 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__set_Item__;
                v249 = v262;
                v250 = v263;
                goto LABEL_227;
              }
              v145 = *(_QWORD *)(v19 + 16);
              v146 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__;
              ++*(_DWORD *)(v19 + 28);
              if ( v145 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              if ( (unsigned int)v121 >= *(_DWORD *)(v145 + 24) )
              {
                v148 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v146 + 32) + 192LL) + 112LL);
                v249 = 0u;
                v250 = 0u;
                ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___AddWithResize)(
                  v19,
                  &v249,
                  v148);
              }
              else
              {
                *(_DWORD *)(v19 + 24) = v121 + 1;
                v147 = v145 + 32LL * v121;
                *(_OWORD *)(v147 + 32) = 0u;
                *(_OWORD *)(v147 + 48) = 0u;
                ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v147 + 32, 0);
              }
            }
          }
        }
LABEL_228:
        v85 = *(_QWORD *)(v10 + 64);
        if ( v85 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
    v64 = 0;
    v65 = v22 + 32;
    while ( 1 )
    {
      if ( v64 >= (unsigned int)v63 )
        goto LABEL_413;
      v66 = *(_QWORD *)(v65 + 8 * v64);
      if ( v66 != 0 )
      {
        v67 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_lightmapColor)(v66, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v68 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v67, 0, 0);
        v69 = *(unsigned int *)(v22 + 24);
        if ( (v68 & 1) == 0 )
          goto LABEL_102;
        if ( v64 >= v69 )
          goto LABEL_413;
        v70 = *(_QWORD *)(v65 + 8 * v64);
        if ( v70 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v71 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LightmapData__get_shadowMask)(v70, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v71, 0, 0) & 1) == 0 )
          break;
      }
      if ( v64 != 0 )
      {
        v69 = *(_QWORD *)(v22 + 24);
        if ( v64 != (_DWORD)v69 - 1 )
          goto LABEL_102;
      }
LABEL_115:
      LODWORD(v63) = *(_DWORD *)(v22 + 24);
      if ( (__int64)++v64 >= (int)v63 )
        goto LABEL_116;
    }
    LODWORD(v69) = *(_DWORD *)(v22 + 24);
LABEL_102:
    if ( v64 >= (unsigned int)v69 )
      goto LABEL_413;
    if ( v18 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v72 = *(_QWORD *)(v18 + 16);
    v73 = *(_QWORD *)(v65 + 8 * v64);
    v74 = M_Method_System_Collections_Generic_List_LightmapData__Add__;
    ++*(_DWORD *)(v18 + 28);
    if ( v72 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v75 = *(int *)(v18 + 24);
    if ( (unsigned int)v75 >= *(_DWORD *)(v72 + 24) )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
        v18,
        v73,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v74 + 32) + 192LL) + 112LL));
    }
    else
    {
      v76 = v72 + 8 * v75;
      *(_DWORD *)(v18 + 24) = v75 + 1;
      *(_QWORD *)(v76 + 32) = v73;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v76 + 32);
    }
    if ( v23 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    if ( (__int64)v64 < *(int *)(v23 + 24) )
    {
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___get_Item)(
        &v251,
        v23,
        (unsigned int)v64,
        M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
      if ( v19 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v77 = *(_QWORD *)(v19 + 16);
      v78 = *(_DWORD *)(v19 + 28) + 1;
      v79 = M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__Add__;
      v265 = v251;
      v266 = v252;
      *(_DWORD *)(v19 + 28) = v78;
      if ( v77 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v80 = *(int *)(v19 + 24);
      if ( (unsigned int)v80 >= *(_DWORD *)(v77 + 24) )
      {
        v84 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v79 + 32) + 192LL) + 112LL);
        v249 = v265;
        v250 = v266;
        ((void (__fastcall *)(__int64, __int128 *, __int64))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___AddWithResize)(
          v19,
          &v249,
          v84);
      }
      else
      {
        v81 = v77 + 32 * v80;
        v82 = v265;
        v83 = v266;
        *(_DWORD *)(v19 + 24) = v80 + 1;
        *(_OWORD *)(v81 + 32) = v82;
        *(_OWORD *)(v81 + 48) = v83;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v81 + 32, 0);
      }
    }
    goto LABEL_115;
  }
LABEL_234:
  v152 = v241;
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_RenderSettings__get_ambientMode)(0) == 0 )
  {
    ((void (__fastcall *)(__int128 *__return_ptr, _QWORD))UnityEngine_RenderSettings__get_ambientProbe)(&v249, 0);
    ((void (__fastcall *)(__int128 *, __int128 *, __int64))memcpy)(&v254, &v249, 108);
    v225 = 0;
LABEL_394:
    v226 = 0;
    while ( 1 )
    {
      v227 = fabsf(
               ((float (__fastcall *)(__int128 *, _QWORD, _QWORD, _QWORD))UnityEngine_Rendering_SphericalHarmonicsL2__get_Item)(
                 &v254,
                 v225,
                 v226,
                 0));
      if ( v227 > 1000.0 || v227 < 0.000001 )
        break;
      if ( ((float (__fastcall *)(__int128 *, _QWORD, _QWORD, _QWORD))UnityEngine_Rendering_SphericalHarmonicsL2__get_Item)(
             &v254,
             v225,
             v226,
             0) != 0.0 )
        goto LABEL_235;
      if ( ++v226 == 9 )
      {
        if ( ++v225 != 3 )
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
  result = *(_QWORD *)(v10 + 32);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( m = 0; (signed int)m < *(_DWORD *)(result + 24); ++m )
  {
    v154 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v154, 0, 0) & 1) == 0 )
    {
      v155 = *(_QWORD *)(v10 + 120);
      if ( v155 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v156 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
               v155,
               m,
               M_Method_System_Collections_Generic_List_int__get_Item__);
      v157 = *(_QWORD *)(v10 + 136);
      if ( v157 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v158 = v156;
      if ( (signed int)m >= *(_DWORD *)(v157 + 24) )
        v159 = 0;
      else
        v159 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                 *(_QWORD *)(v10 + 136),
                 m,
                 M_Method_System_Collections_Generic_List_Mesh__get_Item__);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v159, 0, 0) & 1) != 0 )
      {
        if ( v154 != 0 )
        {
          v160 = *(unsigned __int8 *)(M_UnityEngine_MeshRenderer_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)v154 + 304LL) >= (unsigned int)v160 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v154 + 200LL) + 8 * v160 - 8) != M_UnityEngine_MeshRenderer_TypeInfo )
              v154 = 0;
          }
          else
          {
            v154 = 0;
          }
        }
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v154, 0, 0) & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
            StringLiteral_Unity_cannot_use_additionalVertexStreams_on_non_MeshRenderer,
            0);
        }
        else
        {
          if ( v154 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshRenderer__set_additionalVertexStreams)(
            v154,
            v159,
            0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_lightmapIndex)(v154, 0xFFFF, 0);
          v168 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v168, 0);
          if ( v168 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat)(
            v168,
            StringLiteral_bakeryLightmapMode,
            0,
            1.0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(v154, v168, 0);
        }
      }
      else if ( v152 != 0 )
      {
        v161 = v158;
        if ( (v158 & 0x80000000) == 0 )
        {
          v162 = *(_QWORD *)(v10 + 184);
          if ( v162 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v161 = v158;
          if ( (signed int)v158 < *(_DWORD *)(v162 + 24) )
            v161 = *(_DWORD *)(v162 + 4LL * v158 + 32);
        }
        if ( v154 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_lightmapIndex)(v154, v161, 0);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_isPartOfStaticBatch)(v154, 0) & 1) == 0 )
        {
          if ( (v158 & 0x80000000) != 0 )
          {
            *(_QWORD *)&v166 = 0;
            *(_QWORD *)&v165 = 0;
            LODWORD(v164) = 1.0;
            LODWORD(v163) = 1.0;
          }
          else
          {
            v167 = *(_QWORD *)(v10 + 128);
            if ( v167 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector4___get_Item)(
              v167,
              m,
              M_Method_System_Collections_Generic_List_Vector4__get_Item__);
          }
          ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double, long double))UnityEngine_Renderer__set_lightmapScaleOffset)(
            v154,
            0,
            v163,
            v164,
            v165,
            v166);
        }
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_lightmapIndex)(v154, 0) & 0x80000000) == 0 )
        {
          v169 = M_ftLightmaps_TypeInfo;
          if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v169 = M_ftLightmaps_TypeInfo;
          }
          v170 = *(_QWORD *)(*(_QWORD *)(v169 + 184) + 8LL);
          if ( v170 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( (signed int)v161 < *(_DWORD *)(v170 + 24) )
          {
            if ( *(_DWORD *)(v169 + 228) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v170 = *(_QWORD *)(*(_QWORD *)(M_ftLightmaps_TypeInfo + 184LL) + 8LL);
              if ( v170 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
            }
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___get_Item)(
              &v249,
              v170,
              v161,
              M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
            v171 = v249;
            v172 = v250;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v171, 0, 0) & 1) != 0 )
            {
              v173 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v173, 0);
              if ( v173 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v173,
                StringLiteral__RNM0,
                v171,
                0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v173,
                StringLiteral__RNM1,
                *((_QWORD *)&v171 + 1),
                0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v173,
                StringLiteral__RNM2,
                v172,
                0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat)(
                v173,
                StringLiteral_bakeryLightmapMode,
                0,
                (float)SDWORD2(v172));
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(v154, v173, 0);
              v152 = v241;
            }
          }
        }
      }
    }
    result = *(_QWORD *)(v10 + 32);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  if ( v152 != 0 && (*(_DWORD *)&v240 & 1) != 0 )
  {
    result = *(_QWORD *)(v10 + 40);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    for ( n = 0; n < *(_DWORD *)(result + 24); ++n )
    {
      v175 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v175, 0, 0) & 1) == 0 )
      {
        if ( v175 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_isPartOfStaticBatch)(v175, 0) & 1) == 0 )
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_lightmapIndex)(v175, 65534, 0);
      }
      result = *(_QWORD *)(v10 + 40);
      if ( result == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  if ( v152 != 0 )
  {
    v176 = *(_QWORD *)(v10 + 56);
    if ( v176 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    for ( ii = 0; (signed int)ii < *(_DWORD *)(v176 + 24); ++ii )
    {
      v178 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v178, 0, 0) & 1) == 0 )
      {
        v179 = *(_QWORD *)(v10 + 152);
        if ( v179 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v180 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                 v179,
                 ii,
                 M_Method_System_Collections_Generic_List_int__get_Item__);
        v181 = v180;
        if ( (v180 & 0x80000000) != 0 )
        {
          if ( v178 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Terrain__set_lightmapIndex)(v178, v180, 0);
          *(_QWORD *)&v187 = 0;
          *(_QWORD *)&v186 = 0;
          LODWORD(v185) = 1.0;
          LODWORD(v184) = 1.0;
        }
        else
        {
          v182 = *(_QWORD *)(v10 + 184);
          if ( v182 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( (signed int)v180 < *(_DWORD *)(v182 + 24) )
            v181 = *(unsigned int *)(v182 + 4LL * v180 + 32);
          if ( v178 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Terrain__set_lightmapIndex)(v178, v181, 0);
          v183 = *(_QWORD *)(v10 + 160);
          if ( v183 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector4___get_Item)(
            v183,
            ii,
            M_Method_System_Collections_Generic_List_Vector4__get_Item__);
        }
        ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double, long double))UnityEngine_Terrain__set_lightmapScaleOffset)(
          v178,
          0,
          v184,
          v185,
          v186,
          v187);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Terrain__get_lightmapIndex)(v178, 0) & 0x80000000) == 0 )
        {
          v188 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Terrain__get_lightmapIndex)(v178, 0);
          v189 = M_ftLightmaps_TypeInfo;
          v190 = v188;
          if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
          {
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_ftLightmaps_TypeInfo);
            v189 = M_ftLightmaps_TypeInfo;
          }
          v191 = *(_QWORD *)(*(_QWORD *)(v189 + 184) + 8LL);
          if ( v191 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          if ( v190 < *(_DWORD *)(v191 + 24) )
          {
            if ( *(_DWORD *)(v189 + 228) != 0 )
            {
              v192 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Terrain__get_lightmapIndex)(v178, 0);
            }
            else
            {
              ((void (__fastcall *)(__int64))unk_2D83AB4)(v189);
              v191 = *(_QWORD *)(*(_QWORD *)(M_ftLightmaps_TypeInfo + 184LL) + 8LL);
              v192 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Terrain__get_lightmapIndex)(v178, 0);
              if ( v191 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
            }
            ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD, _QWORD))System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData___get_Item)(
              &v249,
              v191,
              v192,
              M_Method_System_Collections_Generic_List_ftLightmaps_LightmapAdditionalData__get_Item__);
            v193 = v249;
            v194 = v250;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v193, 0, 0) & 1) != 0 )
            {
              v195 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v195, 0);
              if ( v195 == 0 )
                return ((__int64 (*)(void))unk_2D83BE0)();
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v195,
                StringLiteral__RNM0,
                v193,
                0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v195,
                StringLiteral__RNM1,
                *((_QWORD *)&v193 + 1),
                0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                v195,
                StringLiteral__RNM2,
                v194,
                0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat)(
                v195,
                StringLiteral_bakeryLightmapMode,
                0,
                (float)SDWORD2(v194));
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Terrain__SetSplatMaterialPropertyBlock)(
                v178,
                v195,
                0);
            }
          }
        }
      }
      v176 = *(_QWORD *)(v10 + 56);
      if ( v176 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
    result = *(_QWORD *)(v10 + 48);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    for ( jj = 0; (signed int)jj < *(_DWORD *)(result + 24); ++jj )
    {
      v197 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v197, 0, 0) & 1) == 0 )
      {
        v198 = *(_QWORD *)(v10 + 144);
        if ( v198 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v199 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                 v198,
                 jj,
                 M_Method_System_Collections_Generic_List_int__get_Item__);
        WORD2(v253) = 0;
        BYTE6(v253) = 0;
        if ( (v199 & 0x80000000) != 0 )
        {
          v203 = 0;
          v201 = 0;
          v200 = 0;
          v204 = 2;
        }
        else
        {
          if ( v199 > 0x63 )
            v200 = 1;
          else
            v200 = 2;
          if ( v199 <= 0x63 )
            v201 = v199;
          else
            v201 = v199 - 100;
          if ( *(_QWORD *)(v10 + 48) == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v202 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   *(_QWORD *)(v10 + 48),
                   jj,
                   M_Method_System_Collections_Generic_List_Light__get_Item__);
          if ( v202 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))UnityEngine_Light__get_bakingOutput)(
            &v249,
            v202,
            0);
          v203 = v249;
          v204 = 1;
        }
        v205 = *(_QWORD *)(v10 + 48);
        if ( v205 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        v206 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                 v205,
                 jj,
                 M_Method_System_Collections_Generic_List_Light__get_Item__);
        if ( v206 == 0 )
          return ((__int64 (*)(void))unk_2D83BE0)();
        HIDWORD(v246) = v203;
        v247 = __PAIR64__(v204, v201);
        LODWORD(v248) = v200;
        BYTE4(v248) = 1;
        *(_WORD *)((char *)&v248 + 5) = WORD2(v253);
        HIBYTE(v248) = BYTE6(v253);
        ((void (__fastcall *)(__int64, char *, _QWORD))UnityEngine_Light__set_bakingOutput)(v206, (char *)&v246 + 4, 0);
      }
      result = *(_QWORD *)(v10 + 48);
      if ( result == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
    }
    if ( (v239 & 1) != 0 )
    {
      result = M_ftLightmaps_TypeInfo;
      if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_ftLightmaps_TypeInfo;
      }
      if ( **(_QWORD **)(result + 184) == 0 )
      {
        v207 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
          v207,
          M_Method_System_Collections_Generic_List_int___ctor__);
        v208 = M_ftLightmaps_TypeInfo;
        if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v208 = M_ftLightmaps_TypeInfo;
        }
        **(_QWORD **)(v208 + 184) = v207;
        result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
                   *(_QWORD *)(M_ftLightmaps_TypeInfo + 184LL),
                   v207);
      }
      v209 = *(_QWORD *)(v10 + 184);
      if ( v209 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v210 = 0;
      while ( 1 )
      {
        v211 = *(unsigned int *)(v209 + 24);
        if ( (__int64)v210 >= (int)v211 )
          break;
        if ( v210 >= v211 )
          goto LABEL_413;
        v212 = *(_DWORD *)(v209 + 4 * v210 + 32);
LABEL_369:
        v213 = M_ftLightmaps_TypeInfo;
        while ( 1 )
        {
          if ( *(_DWORD *)(v213 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v213 = M_ftLightmaps_TypeInfo;
          }
          v214 = **(_QWORD **)(v213 + 184);
          if ( v214 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v215 = *(_DWORD *)(v213 + 228);
          if ( *(_DWORD *)(v214 + 24) > (signed int)v212 )
            break;
          if ( v215 == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v213 = M_ftLightmaps_TypeInfo;
            v214 = **(_QWORD **)(M_ftLightmaps_TypeInfo + 184LL);
            if ( v214 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
          }
          v216 = *(_QWORD *)(v214 + 16);
          v217 = M_Method_System_Collections_Generic_List_int__Add__;
          ++*(_DWORD *)(v214 + 28);
          if ( v216 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v218 = *(int *)(v214 + 24);
          if ( (unsigned int)v218 >= *(_DWORD *)(v216 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___AddWithResize)(
              v214,
              0,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v217 + 32) + 192LL) + 112LL));
            goto LABEL_369;
          }
          *(_DWORD *)(v214 + 24) = v218 + 1;
          *(_DWORD *)(v216 + 4 * v218 + 32) = 0;
        }
        if ( v215 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v214 = **(_QWORD **)(M_ftLightmaps_TypeInfo + 184LL);
          if ( v214 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
        }
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                v214,
                v212,
                M_Method_System_Collections_Generic_List_int__get_Item__)
            & 0x80000000) != 0 )
        {
          v219 = M_ftLightmaps_TypeInfo;
          if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v219 = M_ftLightmaps_TypeInfo;
          }
          v220 = **(_QWORD **)(v219 + 184);
          if ( v220 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___set_Item)(
            v220,
            v212,
            0,
            M_Method_System_Collections_Generic_List_int__set_Item__);
        }
        v221 = M_ftLightmaps_TypeInfo;
        if ( *(_DWORD *)(M_ftLightmaps_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v221 = M_ftLightmaps_TypeInfo;
        }
        v222 = *(_QWORD **)(v221 + 184);
        v223 = *v222;
        if ( *v222 != 0 )
        {
          v224 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___get_Item)(
                   *v222,
                   v212,
                   M_Method_System_Collections_Generic_List_int__get_Item__);
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_List_int___set_Item)(
                     v223,
                     v212,
                     (unsigned int)(v224 + 1),
                     M_Method_System_Collections_Generic_List_int__set_Item__);
          v209 = *(_QWORD *)(v10 + 184);
          ++v210;
          if ( v209 != 0 )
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


