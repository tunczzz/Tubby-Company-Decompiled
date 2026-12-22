// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPools :: public StructWrapper<byte> Acquire(byte value)
// RVA 0x563A070-0x563A0EC
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire(__int64 a1, unsigned __int8 a2)
{
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v6; // x0

  if ( (unk_6E3F69C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
    unk_6E3F69C = 1;
  }
  v3 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  }
  v4 = **(_QWORD **)(v3 + 184);
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) > (unsigned int)a2 )
      return *(_QWORD *)(v4 + 8LL * a2 + 32);
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_0(v6);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPools :: public StructWrapper<bool> Acquire(bool value)
// RVA 0x563A0EC-0x563A170
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Acquire_0(__int64 a1, char a2)
{
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v6; // x0

  if ( (unk_6E3F69D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
    unk_6E3F69D = 1;
  }
  v3 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 8LL);
  if ( v4 != 0 )
  {
    if ( (a2 & 1u) < *(_DWORD *)(v4 + 24) )
      return *(_QWORD *)(v4 + 8LL * (a2 & 1) + 32);
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Clear(v6);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPools :: public void Clear()
// RVA 0x563A170-0x563A344
__int64 __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPools__Clear(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 *a14)
{
  _QWORD *v14; // x21
  __int64 result; // x0
  __int64 *v17; // x20
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x8
  int v23; // w2
  int v24; // w9
  __int64 v25; // x0
  __int64 v26; // x20
  int v27; // w1
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E3F69E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IDisposable__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IDisposable__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_IDisposable__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IDisposable__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IDisposable__GetEnumerator__);
    unk_6E3F69E = 1;
  }
  result = *(_QWORD *)(a1 + 24);
  a12 = 0;
  a13 = 0;
  a14 = nullptr;
  if ( result != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_IDisposable__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      result,
      M_Method_System_Collections_Generic_List_IDisposable__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_IDisposable__MoveNext__)
          & 1) == 0 )
      {
        result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                   &a12,
                   M_Method_System_Collections_Generic_List_Enumerator_IDisposable__Dispose__);
        goto LABEL_15;
      }
      v17 = a14;
      if ( a14 == nullptr )
        break;
      v18 = *a14;
      v19 = *(unsigned __int16 *)(*a14 + 302);
      if ( *(_WORD *)(*a14 + 302) != 0 )
      {
        v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v19;
          v20 += 4;
          if ( v19 == 0 )
            goto LABEL_11;
        }
        v21 = v18 + 16LL * *v20 + 312;
      }
      else
      {
LABEL_11:
        v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a14, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  do
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    v26 = v25;
    if ( v27 != 1 )
      goto LABEL_23;
    v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a10 = v28;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               *v14);
    if ( v28 != 0 )
    {
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
LABEL_23:
      ((void (__fastcall *)(__int64 *))unk_2CB0750)(&a10);
      v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
      v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
      return ExitGames_Client_Photon_StructWrapping_StructWrapperPools___ctor(v30);
    }
LABEL_15:
    v22 = *(_QWORD *)(a1 + 24);
  }
  while ( v22 == 0 );
  v23 = *(_DWORD *)(v22 + 24);
  v24 = *(_DWORD *)(v22 + 28) + 1;
  *(_DWORD *)(v22 + 24) = 0;
  *(_DWORD *)(v22 + 28) = v24;
  if ( v23 >= 1 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v22 + 16), 0);
  return result;
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPools :: public void .ctor()
// RVA 0x563A344-0x563A420
void __fastcall ExitGames_Client_Photon_StructWrapping_StructWrapperPools___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E3F69F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__StructWrapperPool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__StructWrapperPool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IDisposable___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IDisposable__TypeInfo);
    unk_6E3F69F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Type__StructWrapperPool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_Type__StructWrapperPool___ctor__);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_IDisposable__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_IDisposable___ctor__);
  *(_QWORD *)(a1 + 24) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v3);
  JUMPOUT(0x5238978);
}


// ===== ExitGames.Client.Photon.StructWrapping.StructWrapperPools :: private static void .cctor()
// RVA 0x563A420-0x563F9F0
__int64 ExitGames_Client_Photon_StructWrapping_StructWrapperPools___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x20
  __int64 v2; // x0
  __int64 v3; // x0
  _DWORD *v4; // x23
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x20
  __int64 v11; // x20
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x20
  __int64 v21; // x20
  __int64 v22; // x20
  __int64 v23; // x20
  __int64 v24; // x20
  __int64 v25; // x20
  __int64 v26; // x20
  __int64 v27; // x20
  __int64 v28; // x20
  __int64 v29; // x20
  __int64 v30; // x20
  __int64 v31; // x20
  __int64 v32; // x20
  __int64 v33; // x20
  __int64 v34; // x20
  __int64 v35; // x20
  __int64 v36; // x20
  __int64 v37; // x20
  __int64 v38; // x20
  __int64 v39; // x20
  __int64 v40; // x20
  __int64 v41; // x20
  __int64 v42; // x20
  __int64 v43; // x20
  __int64 v44; // x20
  __int64 v45; // x20
  __int64 v46; // x20
  __int64 v47; // x20
  __int64 v48; // x20
  __int64 v49; // x20
  __int64 v50; // x20
  __int64 v51; // x20
  __int64 v52; // x20
  __int64 v53; // x20
  __int64 v54; // x20
  __int64 v55; // x20
  __int64 v56; // x20
  __int64 v57; // x20
  __int64 v58; // x20
  __int64 v59; // x20
  __int64 v60; // x20
  __int64 v61; // x20
  __int64 v62; // x20
  __int64 v63; // x20
  __int64 v64; // x20
  __int64 v65; // x20
  __int64 v66; // x20
  __int64 v67; // x20
  __int64 v68; // x20
  __int64 v69; // x20
  __int64 v70; // x20
  __int64 v71; // x20
  __int64 v72; // x20
  __int64 v73; // x20
  __int64 v74; // x20
  __int64 v75; // x20
  __int64 v76; // x20
  __int64 v77; // x20
  __int64 v78; // x20
  __int64 v79; // x20
  __int64 v80; // x20
  __int64 v81; // x20
  __int64 v82; // x20
  __int64 v83; // x20
  __int64 v84; // x20
  __int64 v85; // x20
  __int64 v86; // x20
  __int64 v87; // x20
  __int64 v88; // x20
  __int64 v89; // x20
  __int64 v90; // x20
  __int64 v91; // x20
  __int64 v92; // x20
  __int64 v93; // x20
  __int64 v94; // x20
  __int64 v95; // x20
  __int64 v96; // x20
  __int64 v97; // x20
  __int64 v98; // x20
  __int64 v99; // x20
  __int64 v100; // x20
  __int64 v101; // x20
  __int64 v102; // x20
  __int64 v103; // x20
  __int64 v104; // x20
  __int64 v105; // x20
  __int64 v106; // x20
  __int64 v107; // x20
  __int64 v108; // x20
  __int64 v109; // x20
  __int64 v110; // x20
  __int64 v111; // x20
  __int64 v112; // x20
  __int64 v113; // x20
  __int64 v114; // x20
  __int64 v115; // x20
  __int64 v116; // x20
  __int64 v117; // x20
  __int64 v118; // x20
  __int64 v119; // x20
  __int64 v120; // x20
  __int64 v121; // x20
  __int64 v122; // x20
  __int64 v123; // x20
  __int64 v124; // x20
  __int64 v125; // x20
  __int64 v126; // x20
  __int64 v127; // x20
  __int64 v128; // x20
  __int64 v129; // x20
  __int64 v130; // x20
  __int64 v131; // x20
  __int64 v132; // x20
  __int64 v133; // x20
  __int64 v134; // x20
  __int64 v135; // x20
  __int64 v136; // x20
  __int64 v137; // x20
  __int64 v138; // x20
  __int64 v139; // x20
  __int64 v140; // x20
  __int64 v141; // x20
  __int64 v142; // x20
  __int64 v143; // x20
  __int64 v144; // x20
  __int64 v145; // x20
  __int64 v146; // x20
  __int64 v147; // x20
  __int64 v148; // x20
  __int64 v149; // x20
  __int64 v150; // x20
  __int64 v151; // x20
  __int64 v152; // x20
  __int64 v153; // x20
  __int64 v154; // x20
  __int64 v155; // x20
  __int64 v156; // x20
  __int64 v157; // x20
  __int64 v158; // x20
  __int64 v159; // x20
  __int64 v160; // x20
  __int64 v161; // x20
  __int64 v162; // x20
  __int64 v163; // x20
  __int64 v164; // x20
  __int64 v165; // x20
  __int64 v166; // x20
  __int64 v167; // x20
  __int64 v168; // x20
  __int64 v169; // x20
  __int64 v170; // x20
  __int64 v171; // x20
  __int64 v172; // x20
  __int64 v173; // x20
  __int64 v174; // x20
  __int64 v175; // x20
  __int64 v176; // x20
  __int64 v177; // x20
  __int64 v178; // x20
  __int64 v179; // x20
  __int64 v180; // x20
  __int64 v181; // x20
  __int64 v182; // x20
  __int64 v183; // x20
  __int64 v184; // x20
  __int64 v185; // x20
  __int64 v186; // x20
  __int64 v187; // x20
  __int64 v188; // x20
  __int64 v189; // x20
  __int64 v190; // x20
  __int64 v191; // x20
  __int64 v192; // x20
  __int64 v193; // x20
  __int64 v194; // x20
  __int64 v195; // x20
  __int64 v196; // x20
  __int64 v197; // x20
  __int64 v198; // x20
  __int64 v199; // x20
  __int64 v200; // x20
  __int64 v201; // x20
  __int64 v202; // x20
  __int64 v203; // x20
  __int64 v204; // x20
  __int64 v205; // x20
  __int64 v206; // x20
  __int64 v207; // x20
  __int64 v208; // x20
  __int64 v209; // x20
  __int64 v210; // x20
  __int64 v211; // x20
  __int64 v212; // x20
  __int64 v213; // x20
  __int64 v214; // x20
  __int64 v215; // x20
  __int64 v216; // x20
  __int64 v217; // x20
  __int64 v218; // x20
  __int64 v219; // x20
  __int64 v220; // x20
  __int64 v221; // x20
  __int64 v222; // x20
  __int64 v223; // x20
  __int64 v224; // x20
  __int64 v225; // x20
  __int64 v226; // x20
  __int64 v227; // x20
  __int64 v228; // x20
  __int64 v229; // x20
  __int64 v230; // x20
  __int64 v231; // x20
  __int64 v232; // x20
  __int64 v233; // x20
  __int64 v234; // x20
  __int64 v235; // x20
  __int64 v236; // x20
  __int64 v237; // x20
  __int64 v238; // x20
  __int64 v239; // x20
  __int64 v240; // x20
  __int64 v241; // x20
  __int64 v242; // x20
  __int64 v243; // x20
  __int64 v244; // x20
  __int64 v245; // x20
  __int64 v246; // x20
  __int64 v247; // x20
  __int64 v248; // x20
  __int64 v249; // x20
  __int64 v250; // x20
  __int64 v251; // x20
  __int64 v252; // x20
  __int64 v253; // x20
  __int64 v254; // x20
  __int64 v255; // x20
  __int64 v256; // x20
  __int64 v257; // x20
  __int64 v258; // x20
  __int64 v259; // x20
  __int64 v260; // x19
  __int64 v261; // x20
  __int64 v262; // x20
  __int64 v263; // x0
  __int64 v264; // x0

  if ( (unk_6E3F6A0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__TypeInfo);
    unk_6E3F6A0 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
         M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____TypeInfo,
         256);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v1,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v1 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v1 + 44) = 0;
  if ( v0 == 0 )
    goto LABEL_780;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v1, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  v4 = (_DWORD *)(v0 + 24);
  if ( *(_DWORD *)(v0 + 24) == 0 )
    goto LABEL_782;
  *(_QWORD *)(v0 + 32) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 32, v1);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v5,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v5 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v5 + 44) = 1;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v5, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( (*v4 & 0xFFFFFFFE) == 0 )
    goto LABEL_782;
  *(_QWORD *)(v0 + 40) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 40, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v6,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v6 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v6 + 44) = 2;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 2u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 48) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 48, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v7,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v7 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v7 + 44) = 3;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( (*v4 & 0xFFFFFFFC) == 0 )
    goto LABEL_782;
  *(_QWORD *)(v0 + 56) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 56, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v8,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v8 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v8 + 44) = 4;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v8, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 4u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 64) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 64, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v9,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v9 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v9 + 44) = 5;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 5u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 72) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 72, v9);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v10,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v10 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v10 + 44) = 6;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v10, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 6u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 80) = v10;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 80, v10);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v11,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v11 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v11 + 44) = 7;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( (*v4 & 0xFFFFFFF8) == 0 )
    goto LABEL_782;
  *(_QWORD *)(v0 + 88) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 88, v11);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v12,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v12 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v12 + 44) = 8;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 8u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 96) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 96, v12);
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v13,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v13 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v13 + 44) = 9;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 9u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 104) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 104, v13);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v14,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v14 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v14 + 44) = 10;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xAu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 112) = v14;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 112, v14);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v15,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v15 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v15 + 44) = 11;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xBu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 120) = v15;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 120, v15);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v16,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v16 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v16 + 44) = 12;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xCu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 128) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 128, v16);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v17,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v17 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v17 + 44) = 13;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xDu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 136) = v17;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 136, v17);
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v18,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v18 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v18 + 44) = 14;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xEu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 144) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 144, v18);
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v19,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v19 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v19 + 44) = 15;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( (*v4 & 0xFFFFFFF0) == 0 )
    goto LABEL_782;
  *(_QWORD *)(v0 + 152) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 152, v19);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v20,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v20 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v20 + 44) = 16;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x10u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 160) = v20;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 160, v20);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v21,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v21 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v21 + 44) = 17;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x11u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 168) = v21;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 168, v21);
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v22,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v22 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v22 + 44) = 18;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x12u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 176) = v22;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 176, v22);
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v23,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v23 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v23 + 44) = 19;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x13u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 184) = v23;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 184, v23);
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v24,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v24 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v24 + 44) = 20;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x14u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 192) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 192, v24);
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v25,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v25 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v25 + 44) = 21;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x15u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 200) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 200, v25);
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v26,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v26 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v26 + 44) = 22;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x16u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 208) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 208, v26);
  v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v27,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v27 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v27 + 44) = 23;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x17u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 216) = v27;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 216, v27);
  v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v28,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v28 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v28 + 44) = 24;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x18u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 224) = v28;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 224, v28);
  v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v29,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v29 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v29 + 44) = 25;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x19u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 232) = v29;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 232, v29);
  v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v30,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v30 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v30 + 44) = 26;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v30, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x1Au )
    goto LABEL_782;
  *(_QWORD *)(v0 + 240) = v30;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 240, v30);
  v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v31,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v31 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v31 + 44) = 27;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v31, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x1Bu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 248) = v31;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 248, v31);
  v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v32,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v32 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v32 + 44) = 28;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x1Cu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 256) = v32;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 256, v32);
  v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v33,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v33 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v33 + 44) = 29;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v33, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x1Du )
    goto LABEL_782;
  *(_QWORD *)(v0 + 264) = v33;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 264, v33);
  v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v34,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v34 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v34 + 44) = 30;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x1Eu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 272) = v34;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 272, v34);
  v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v35,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v35 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v35 + 44) = 31;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v35, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( (*v4 & 0xFFFFFFE0) == 0 )
    goto LABEL_782;
  *(_QWORD *)(v0 + 280) = v35;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 280, v35);
  v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v36,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v36 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v36 + 44) = 32;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v36, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x20u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 288) = v36;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 288, v36);
  v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v37,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v37 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v37 + 44) = 33;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v37, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x21u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 296) = v37;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 296, v37);
  v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v38,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v38 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v38 + 44) = 34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v38, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x22u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 304) = v38;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 304, v38);
  v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v39,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v39 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v39 + 44) = 35;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v39, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x23u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 312) = v39;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 312, v39);
  v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v40,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v40 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v40 + 44) = 36;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v40, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x24u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 320) = v40;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 320, v40);
  v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v41,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v41 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v41 + 44) = 37;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v41, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x25u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 328) = v41;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 328, v41);
  v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v42,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v42 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v42 + 44) = 38;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x26u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 336) = v42;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 336, v42);
  v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v43,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v43 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v43 + 44) = 39;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v43, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x27u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 344) = v43;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 344, v43);
  v44 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v44,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v44 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v44 + 44) = 40;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v44, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x28u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 352) = v44;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 352, v44);
  v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v45,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v45 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v45 + 44) = 41;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v45, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x29u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 360) = v45;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 360, v45);
  v46 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v46,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v46 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v46 + 44) = 42;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x2Au )
    goto LABEL_782;
  *(_QWORD *)(v0 + 368) = v46;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 368, v46);
  v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v47,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v47 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v47 + 44) = 43;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v47, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x2Bu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 376) = v47;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 376, v47);
  v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v48,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v48 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v48 + 44) = 44;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v48, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x2Cu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 384) = v48;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 384, v48);
  v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v49,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v49 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v49 + 44) = 45;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v49, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x2Du )
    goto LABEL_782;
  *(_QWORD *)(v0 + 392) = v49;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 392, v49);
  v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v50,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v50 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v50 + 44) = 46;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v50, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x2Eu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 400) = v50;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 400, v50);
  v51 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v51,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v51 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v51 + 44) = 47;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v51, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x2Fu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 408) = v51;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 408, v51);
  v52 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v52,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v52 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v52 + 44) = 48;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v52, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x30u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 416) = v52;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 416, v52);
  v53 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v53,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v53 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v53 + 44) = 49;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v53, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x31u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 424) = v53;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 424, v53);
  v54 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v54,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v54 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v54 + 44) = 50;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v54, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x32u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 432) = v54;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 432, v54);
  v55 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v55,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v55 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v55 + 44) = 51;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v55, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x33u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 440) = v55;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 440, v55);
  v56 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v56,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v56 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v56 + 44) = 52;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v56, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x34u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 448) = v56;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 448, v56);
  v57 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v57,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v57 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v57 + 44) = 53;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v57, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x35u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 456) = v57;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 456, v57);
  v58 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v58,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v58 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v58 + 44) = 54;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v58, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x36u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 464) = v58;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 464, v58);
  v59 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v59,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v59 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v59 + 44) = 55;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x37u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 472) = v59;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 472, v59);
  v60 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v60,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v60 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v60 + 44) = 56;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v60, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x38u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 480) = v60;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 480, v60);
  v61 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v61,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v61 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v61 + 44) = 57;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v61, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x39u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 488) = v61;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 488, v61);
  v62 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v62,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v62 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v62 + 44) = 58;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v62, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x3Au )
    goto LABEL_782;
  *(_QWORD *)(v0 + 496) = v62;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 496, v62);
  v63 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v63,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v63 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v63 + 44) = 59;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v63, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x3Bu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 504) = v63;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 504, v63);
  v64 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v64,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v64 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v64 + 44) = 60;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v64, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x3Cu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 512) = v64;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 512, v64);
  v65 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v65,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v65 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v65 + 44) = 61;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v65, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x3Du )
    goto LABEL_782;
  *(_QWORD *)(v0 + 520) = v65;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 520, v65);
  v66 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v66,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v66 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v66 + 44) = 62;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v66, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x3Eu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 528) = v66;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 528, v66);
  v67 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v67,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v67 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v67 + 44) = 63;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v67, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( (*v4 & 0xFFFFFFC0) == 0 )
    goto LABEL_782;
  *(_QWORD *)(v0 + 536) = v67;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 536, v67);
  v68 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v68,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v68 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v68 + 44) = 64;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v68, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x40u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 544) = v68;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 544, v68);
  v69 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v69,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v69 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v69 + 44) = 65;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v69, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x41u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 552) = v69;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 552, v69);
  v70 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v70,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v70 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v70 + 44) = 66;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v70, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x42u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 560) = v70;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 560, v70);
  v71 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v71,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v71 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v71 + 44) = 67;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v71, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x43u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 568) = v71;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 568, v71);
  v72 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v72,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v72 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v72 + 44) = 68;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v72, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x44u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 576) = v72;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 576, v72);
  v73 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v73,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v73 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v73 + 44) = 69;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v73, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x45u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 584) = v73;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 584, v73);
  v74 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v74,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v74 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v74 + 44) = 70;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v74, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x46u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 592) = v74;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 592, v74);
  v75 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v75,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v75 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v75 + 44) = 71;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v75, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x47u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 600) = v75;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 600, v75);
  v76 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v76,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v76 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v76 + 44) = 72;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v76, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x48u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 608) = v76;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 608, v76);
  v77 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v77,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v77 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v77 + 44) = 73;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v77, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x49u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 616) = v77;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 616, v77);
  v78 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v78,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v78 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v78 + 44) = 74;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v78, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x4Au )
    goto LABEL_782;
  *(_QWORD *)(v0 + 624) = v78;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 624, v78);
  v79 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v79,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v79 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v79 + 44) = 75;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v79, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x4Bu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 632) = v79;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 632, v79);
  v80 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v80,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v80 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v80 + 44) = 76;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v80, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x4Cu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 640) = v80;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 640, v80);
  v81 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v81,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v81 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v81 + 44) = 77;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v81, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x4Du )
    goto LABEL_782;
  *(_QWORD *)(v0 + 648) = v81;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 648, v81);
  v82 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v82,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v82 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v82 + 44) = 78;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v82, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x4Eu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 656) = v82;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 656, v82);
  v83 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v83,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v83 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v83 + 44) = 79;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v83, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x4Fu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 664) = v83;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 664, v83);
  v84 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v84,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v84 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v84 + 44) = 80;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v84, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x50u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 672) = v84;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 672, v84);
  v85 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v85,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v85 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v85 + 44) = 81;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v85, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x51u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 680) = v85;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 680, v85);
  v86 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v86,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v86 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v86 + 44) = 82;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v86, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x52u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 688) = v86;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 688, v86);
  v87 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v87,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v87 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v87 + 44) = 83;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v87, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x53u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 696) = v87;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 696, v87);
  v88 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v88,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v88 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v88 + 44) = 84;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v88, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x54u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 704) = v88;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 704, v88);
  v89 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v89,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v89 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v89 + 44) = 85;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v89, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x55u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 712) = v89;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 712, v89);
  v90 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v90,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v90 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v90 + 44) = 86;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v90, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x56u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 720) = v90;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 720, v90);
  v91 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v91,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v91 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v91 + 44) = 87;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v91, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x57u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 728) = v91;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 728, v91);
  v92 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v92,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v92 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v92 + 44) = 88;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v92, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x58u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 736) = v92;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 736, v92);
  v93 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v93,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v93 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v93 + 44) = 89;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v93, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x59u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 744) = v93;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 744, v93);
  v94 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v94,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v94 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v94 + 44) = 90;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v94, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x5Au )
    goto LABEL_782;
  *(_QWORD *)(v0 + 752) = v94;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 752, v94);
  v95 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v95,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v95 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v95 + 44) = 91;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v95, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x5Bu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 760) = v95;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 760, v95);
  v96 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v96,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v96 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v96 + 44) = 92;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v96, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x5Cu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 768) = v96;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 768, v96);
  v97 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v97,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v97 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v97 + 44) = 93;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v97, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x5Du )
    goto LABEL_782;
  *(_QWORD *)(v0 + 776) = v97;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 776, v97);
  v98 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v98,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v98 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v98 + 44) = 94;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v98, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x5Eu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 784) = v98;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 784, v98);
  v99 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v99,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v99 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v99 + 44) = 95;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v99, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x5Fu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 792) = v99;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 792, v99);
  v100 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v100,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v100 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v100 + 44) = 96;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v100, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x60u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 800) = v100;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 800, v100);
  v101 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v101,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v101 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v101 + 44) = 97;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v101, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x61u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 808) = v101;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 808, v101);
  v102 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v102,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v102 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v102 + 44) = 98;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v102, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x62u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 816) = v102;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 816, v102);
  v103 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v103,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v103 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v103 + 44) = 99;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v103, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x63u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 824) = v103;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 824, v103);
  v104 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v104,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v104 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v104 + 44) = 100;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v104, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x64u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 832) = v104;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 832, v104);
  v105 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v105,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v105 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v105 + 44) = 101;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v105, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x65u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 840) = v105;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 840, v105);
  v106 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v106,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v106 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v106 + 44) = 102;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v106, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x66u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 848) = v106;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 848, v106);
  v107 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v107,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v107 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v107 + 44) = 103;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v107, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x67u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 856) = v107;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 856, v107);
  v108 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v108,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v108 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v108 + 44) = 104;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v108, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x68u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 864) = v108;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 864, v108);
  v109 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v109,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v109 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v109 + 44) = 105;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v109, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x69u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 872) = v109;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 872, v109);
  v110 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v110,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v110 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v110 + 44) = 106;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v110, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x6Au )
    goto LABEL_782;
  *(_QWORD *)(v0 + 880) = v110;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 880, v110);
  v111 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v111,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v111 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v111 + 44) = 107;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v111, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x6Bu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 888) = v111;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 888, v111);
  v112 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v112,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v112 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v112 + 44) = 108;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v112, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x6Cu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 896) = v112;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 896, v112);
  v113 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v113,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v113 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v113 + 44) = 109;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v113, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x6Du )
    goto LABEL_782;
  *(_QWORD *)(v0 + 904) = v113;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 904, v113);
  v114 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v114,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v114 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v114 + 44) = 110;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v114, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x6Eu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 912) = v114;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 912, v114);
  v115 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v115,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v115 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v115 + 44) = 111;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v115, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x6Fu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 920) = v115;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 920, v115);
  v116 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v116,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v116 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v116 + 44) = 112;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v116, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x70u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 928) = v116;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 928, v116);
  v117 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v117,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v117 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v117 + 44) = 113;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v117, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x71u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 936) = v117;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 936, v117);
  v118 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v118,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v118 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v118 + 44) = 114;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v118, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x72u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 944) = v118;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 944, v118);
  v119 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v119,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v119 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v119 + 44) = 115;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v119, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x73u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 952) = v119;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 952, v119);
  v120 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v120,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v120 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v120 + 44) = 116;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v120, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x74u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 960) = v120;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 960, v120);
  v121 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v121,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v121 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v121 + 44) = 117;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v121, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x75u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 968) = v121;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 968, v121);
  v122 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v122,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v122 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v122 + 44) = 118;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v122, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x76u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 976) = v122;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 976, v122);
  v123 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v123,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v123 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v123 + 44) = 119;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v123, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x77u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 984) = v123;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 984, v123);
  v124 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v124,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v124 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v124 + 44) = 120;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v124, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x78u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 992) = v124;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 992, v124);
  v125 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v125,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v125 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v125 + 44) = 121;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x79u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1000) = v125;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1000, v125);
  v126 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v126,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v126 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v126 + 44) = 122;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v126, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x7Au )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1008) = v126;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1008, v126);
  v127 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v127,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v127 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v127 + 44) = 123;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v127, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x7Bu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1016) = v127;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1016, v127);
  v128 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v128,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v128 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v128 + 44) = 124;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v128, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x7Cu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1024) = v128;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1024, v128);
  v129 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v129,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v129 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v129 + 44) = 125;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v129, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x7Du )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1032) = v129;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1032, v129);
  v130 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v130,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v130 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v130 + 44) = 126;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v130, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x7Eu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1040) = v130;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1040, v130);
  v131 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v131,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v131 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v131 + 44) = 127;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v131, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( (*v4 & 0xFFFFFF80) == 0 )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1048) = v131;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1048, v131);
  v132 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v132,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v132 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v132 + 44) = 0x80;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v132, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x80u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1056) = v132;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1056, v132);
  v133 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v133,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v133 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v133 + 44) = -127;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v133, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x81u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1064) = v133;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1064, v133);
  v134 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v134,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v134 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v134 + 44) = -126;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v134, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x82u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1072) = v134;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1072, v134);
  v135 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v135,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v135 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v135 + 44) = -125;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v135, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x83u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1080) = v135;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1080, v135);
  v136 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v136,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v136 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v136 + 44) = -124;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v136, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x84u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1088) = v136;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1088, v136);
  v137 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v137,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v137 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v137 + 44) = -123;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v137, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x85u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1096) = v137;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1096, v137);
  v138 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v138,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v138 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v138 + 44) = -122;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v138, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x86u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1104) = v138;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1104, v138);
  v139 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v139,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v139 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v139 + 44) = -121;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v139, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x87u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1112) = v139;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1112, v139);
  v140 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v140,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v140 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v140 + 44) = -120;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v140, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x88u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1120) = v140;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1120, v140);
  v141 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v141,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v141 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v141 + 44) = -119;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v141, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x89u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1128) = v141;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1128, v141);
  v142 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v142,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v142 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v142 + 44) = -118;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v142, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x8Au )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1136) = v142;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1136, v142);
  v143 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v143,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v143 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v143 + 44) = -117;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v143, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x8Bu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1144) = v143;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1144, v143);
  v144 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v144,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v144 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v144 + 44) = -116;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v144, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x8Cu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1152) = v144;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1152, v144);
  v145 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v145,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v145 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v145 + 44) = -115;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v145, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x8Du )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1160) = v145;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1160, v145);
  v146 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v146,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v146 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v146 + 44) = -114;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v146, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x8Eu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1168) = v146;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1168, v146);
  v147 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v147,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v147 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v147 + 44) = -113;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v147, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x8Fu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1176) = v147;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1176, v147);
  v148 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v148,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v148 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v148 + 44) = -112;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v148, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x90u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1184) = v148;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1184, v148);
  v149 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v149,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v149 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v149 + 44) = -111;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v149, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x91u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1192) = v149;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1192, v149);
  v150 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v150,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v150 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v150 + 44) = -110;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v150, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x92u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1200) = v150;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1200, v150);
  v151 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v151,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v151 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v151 + 44) = -109;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v151, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x93u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1208) = v151;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1208, v151);
  v152 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v152,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v152 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v152 + 44) = -108;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v152, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x94u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1216) = v152;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1216, v152);
  v153 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v153,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v153 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v153 + 44) = -107;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v153, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x95u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1224) = v153;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1224, v153);
  v154 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v154,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v154 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v154 + 44) = -106;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v154, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x96u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1232) = v154;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1232, v154);
  v155 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v155,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v155 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v155 + 44) = -105;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v155, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x97u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1240) = v155;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1240, v155);
  v156 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v156,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v156 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v156 + 44) = -104;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v156, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x98u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1248) = v156;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1248, v156);
  v157 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v157,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v157 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v157 + 44) = -103;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v157, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x99u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1256) = v157;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1256, v157);
  v158 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v158,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v158 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v158 + 44) = -102;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v158, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x9Au )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1264) = v158;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1264, v158);
  v159 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v159,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v159 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v159 + 44) = -101;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v159, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x9Bu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1272) = v159;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1272, v159);
  v160 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v160,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v160 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v160 + 44) = -100;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v160, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x9Cu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1280) = v160;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1280, v160);
  v161 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v161,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v161 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v161 + 44) = -99;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v161, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x9Du )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1288) = v161;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1288, v161);
  v162 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v162,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v162 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v162 + 44) = -98;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v162, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x9Eu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1296) = v162;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1296, v162);
  v163 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v163,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v163 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v163 + 44) = -97;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v163, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0x9Fu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1304) = v163;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1304, v163);
  v164 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v164,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v164 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v164 + 44) = -96;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v164, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xA0u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1312) = v164;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1312, v164);
  v165 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v165,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v165 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v165 + 44) = -95;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v165, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xA1u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1320) = v165;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1320, v165);
  v166 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v166,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v166 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v166 + 44) = -94;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v166, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xA2u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1328) = v166;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1328, v166);
  v167 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v167,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v167 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v167 + 44) = -93;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v167, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xA3u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1336) = v167;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1336, v167);
  v168 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v168,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v168 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v168 + 44) = -92;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v168, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xA4u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1344) = v168;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1344, v168);
  v169 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v169,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v169 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v169 + 44) = -91;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v169, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xA5u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1352) = v169;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1352, v169);
  v170 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v170,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v170 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v170 + 44) = -90;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v170, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xA6u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1360) = v170;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1360, v170);
  v171 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v171,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v171 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v171 + 44) = -89;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v171, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xA7u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1368) = v171;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1368, v171);
  v172 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v172,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v172 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v172 + 44) = -88;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v172, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xA8u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1376) = v172;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1376, v172);
  v173 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v173,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v173 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v173 + 44) = -87;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v173, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xA9u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1384) = v173;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1384, v173);
  v174 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v174,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v174 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v174 + 44) = -86;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v174, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xAAu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1392) = v174;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1392, v174);
  v175 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v175,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v175 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v175 + 44) = -85;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v175, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xABu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1400) = v175;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1400, v175);
  v176 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v176,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v176 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v176 + 44) = -84;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v176, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xACu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1408) = v176;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1408, v176);
  v177 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v177,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v177 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v177 + 44) = -83;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v177, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xADu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1416) = v177;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1416, v177);
  v178 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v178,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v178 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v178 + 44) = -82;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v178, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xAEu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1424) = v178;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1424, v178);
  v179 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v179,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v179 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v179 + 44) = -81;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v179, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xAFu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1432) = v179;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1432, v179);
  v180 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v180,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v180 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v180 + 44) = -80;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v180, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xB0u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1440) = v180;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1440, v180);
  v181 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v181,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v181 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v181 + 44) = -79;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v181, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xB1u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1448) = v181;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1448, v181);
  v182 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v182,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v182 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v182 + 44) = -78;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v182, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xB2u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1456) = v182;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1456, v182);
  v183 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v183,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v183 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v183 + 44) = -77;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v183, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xB3u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1464) = v183;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1464, v183);
  v184 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v184,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v184 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v184 + 44) = -76;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v184, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xB4u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1472) = v184;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1472, v184);
  v185 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v185,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v185 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v185 + 44) = -75;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v185, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xB5u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1480) = v185;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1480, v185);
  v186 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v186,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v186 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v186 + 44) = -74;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v186, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xB6u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1488) = v186;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1488, v186);
  v187 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v187,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v187 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v187 + 44) = -73;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v187, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xB7u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1496) = v187;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1496, v187);
  v188 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v188,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v188 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v188 + 44) = -72;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v188, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xB8u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1504) = v188;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1504, v188);
  v189 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v189,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v189 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v189 + 44) = -71;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v189, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xB9u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1512) = v189;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1512, v189);
  v190 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v190,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v190 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v190 + 44) = -70;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v190, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xBAu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1520) = v190;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1520, v190);
  v191 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v191,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v191 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v191 + 44) = -69;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v191, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xBBu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1528) = v191;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1528, v191);
  v192 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v192,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v192 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v192 + 44) = -68;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v192, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xBCu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1536) = v192;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1536, v192);
  v193 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v193,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v193 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v193 + 44) = -67;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v193, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xBDu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1544) = v193;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1544, v193);
  v194 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v194,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v194 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v194 + 44) = -66;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v194, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xBEu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1552) = v194;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1552, v194);
  v195 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v195,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v195 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v195 + 44) = -65;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v195, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xBFu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1560) = v195;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1560, v195);
  v196 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v196,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v196 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v196 + 44) = -64;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v196, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xC0u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1568) = v196;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1568, v196);
  v197 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v197,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v197 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v197 + 44) = -63;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v197, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xC1u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1576) = v197;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1576, v197);
  v198 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v198,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v198 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v198 + 44) = -62;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v198, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xC2u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1584) = v198;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1584, v198);
  v199 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v199,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v199 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v199 + 44) = -61;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v199, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xC3u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1592) = v199;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1592, v199);
  v200 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v200,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v200 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v200 + 44) = -60;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v200, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xC4u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1600) = v200;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1600, v200);
  v201 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v201,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v201 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v201 + 44) = -59;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v201, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xC5u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1608) = v201;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1608, v201);
  v202 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v202,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v202 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v202 + 44) = -58;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v202, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xC6u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1616) = v202;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1616, v202);
  v203 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v203,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v203 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v203 + 44) = -57;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v203, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xC7u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1624) = v203;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1624, v203);
  v204 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v204,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v204 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v204 + 44) = -56;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v204, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xC8u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1632) = v204;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1632, v204);
  v205 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v205,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v205 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v205 + 44) = -55;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v205, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xC9u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1640) = v205;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1640, v205);
  v206 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v206,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v206 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v206 + 44) = -54;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v206, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xCAu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1648) = v206;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1648, v206);
  v207 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v207,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v207 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v207 + 44) = -53;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v207, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xCBu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1656) = v207;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1656, v207);
  v208 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v208,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v208 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v208 + 44) = -52;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v208, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xCCu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1664) = v208;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1664, v208);
  v209 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v209,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v209 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v209 + 44) = -51;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v209, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xCDu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1672) = v209;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1672, v209);
  v210 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v210,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v210 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v210 + 44) = -50;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v210, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xCEu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1680) = v210;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1680, v210);
  v211 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v211,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v211 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v211 + 44) = -49;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v211, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xCFu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1688) = v211;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1688, v211);
  v212 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v212,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v212 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v212 + 44) = -48;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v212, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xD0u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1696) = v212;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1696, v212);
  v213 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v213,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v213 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v213 + 44) = -47;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v213, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xD1u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1704) = v213;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1704, v213);
  v214 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v214,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v214 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v214 + 44) = -46;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v214, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xD2u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1712) = v214;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1712, v214);
  v215 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v215,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v215 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v215 + 44) = -45;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v215, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xD3u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1720) = v215;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1720, v215);
  v216 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v216,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v216 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v216 + 44) = -44;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v216, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xD4u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1728) = v216;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1728, v216);
  v217 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v217,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v217 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v217 + 44) = -43;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v217, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xD5u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1736) = v217;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1736, v217);
  v218 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v218,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v218 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v218 + 44) = -42;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v218, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xD6u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1744) = v218;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1744, v218);
  v219 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v219,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v219 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v219 + 44) = -41;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v219, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xD7u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1752) = v219;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1752, v219);
  v220 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v220,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v220 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v220 + 44) = -40;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v220, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xD8u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1760) = v220;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1760, v220);
  v221 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v221,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v221 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v221 + 44) = -39;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v221, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xD9u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1768) = v221;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1768, v221);
  v222 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v222,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v222 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v222 + 44) = -38;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v222, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xDAu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1776) = v222;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1776, v222);
  v223 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v223,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v223 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v223 + 44) = -37;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v223, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xDBu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1784) = v223;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1784, v223);
  v224 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v224,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v224 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v224 + 44) = -36;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v224, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xDCu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1792) = v224;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1792, v224);
  v225 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v225,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v225 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v225 + 44) = -35;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v225, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xDDu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1800) = v225;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1800, v225);
  v226 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v226,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v226 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v226 + 44) = -34;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v226, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xDEu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1808) = v226;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1808, v226);
  v227 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v227,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v227 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v227 + 44) = -33;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v227, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xDFu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1816) = v227;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1816, v227);
  v228 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v228,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v228 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v228 + 44) = -32;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v228, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xE0u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1824) = v228;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1824, v228);
  v229 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v229,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v229 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v229 + 44) = -31;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v229, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xE1u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1832) = v229;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1832, v229);
  v230 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v230,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v230 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v230 + 44) = -30;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v230, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xE2u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1840) = v230;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1840, v230);
  v231 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v231,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v231 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v231 + 44) = -29;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v231, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xE3u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1848) = v231;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1848, v231);
  v232 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v232,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v232 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v232 + 44) = -28;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v232, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xE4u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1856) = v232;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1856, v232);
  v233 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v233,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v233 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v233 + 44) = -27;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v233, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xE5u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1864) = v233;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1864, v233);
  v234 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v234,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v234 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v234 + 44) = -26;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v234, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xE6u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1872) = v234;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1872, v234);
  v235 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v235,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v235 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v235 + 44) = -25;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v235, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xE7u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1880) = v235;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1880, v235);
  v236 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v236,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v236 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v236 + 44) = -24;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v236, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xE8u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1888) = v236;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1888, v236);
  v237 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v237,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v237 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v237 + 44) = -23;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v237, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xE9u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1896) = v237;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1896, v237);
  v238 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v238,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v238 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v238 + 44) = -22;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v238, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xEAu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1904) = v238;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1904, v238);
  v239 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v239,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v239 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v239 + 44) = -21;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v239, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xEBu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1912) = v239;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1912, v239);
  v240 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v240,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v240 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v240 + 44) = -20;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v240, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xECu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1920) = v240;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1920, v240);
  v241 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v241,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v241 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v241 + 44) = -19;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v241, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xEDu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1928) = v241;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1928, v241);
  v242 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v242,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v242 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v242 + 44) = -18;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v242, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xEEu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1936) = v242;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1936, v242);
  v243 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v243,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v243 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v243 + 44) = -17;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v243, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xEFu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1944) = v243;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1944, v243);
  v244 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v244,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v244 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v244 + 44) = -16;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v244, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xF0u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1952) = v244;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1952, v244);
  v245 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v245,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v245 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v245 + 44) = -15;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v245, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xF1u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1960) = v245;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1960, v245);
  v246 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v246,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v246 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v246 + 44) = -14;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v246, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xF2u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1968) = v246;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1968, v246);
  v247 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v247,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v247 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v247 + 44) = -13;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v247, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xF3u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1976) = v247;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1976, v247);
  v248 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v248,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v248 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v248 + 44) = -12;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v248, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xF4u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1984) = v248;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1984, v248);
  v249 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v249,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v249 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v249 + 44) = -11;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v249, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xF5u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 1992) = v249;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 1992, v249);
  v250 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v250,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v250 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v250 + 44) = -10;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v250, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xF6u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 2000) = v250;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 2000, v250);
  v251 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v251,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v251 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v251 + 44) = -9;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v251, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xF7u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 2008) = v251;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 2008, v251);
  v252 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v252,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v252 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v252 + 44) = -8;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v252, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xF8u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 2016) = v252;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 2016, v252);
  v253 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v253,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v253 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v253 + 44) = -7;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v253, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xF9u )
    goto LABEL_782;
  *(_QWORD *)(v0 + 2024) = v253;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 2024, v253);
  v254 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v254,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v254 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v254 + 44) = -6;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v254, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xFAu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 2032) = v254;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 2032, v254);
  v255 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v255,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v255 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v255 + 44) = -5;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v255, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xFBu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 2040) = v255;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 2040, v255);
  v256 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v256,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v256 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v256 + 44) = -4;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v256, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xFCu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 2048) = v256;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 2048, v256);
  v257 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v257,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v257 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v257 + 44) = -3;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v257, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xFDu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 2056) = v257;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 2056, v257);
  v258 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v258,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v258 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v258 + 44) = -2;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v258, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( *v4 <= 0xFEu )
    goto LABEL_782;
  *(_QWORD *)(v0 + 2064) = v258;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 2064, v258);
  v259 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_byte____ctor)(
         v259,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_byte___ctor__);
  if ( v259 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v259 + 44) = -1;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v259, *(_QWORD *)(*(_QWORD *)v0 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( (*v4 & 0xFFFFFF00) == 0 )
    goto LABEL_782;
  *(_QWORD *)(v0 + 2072) = v259;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v0 + 2072, v259);
  **(_QWORD **)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo + 184LL),
    v0);
  v260 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
           M_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool____TypeInfo,
           2);
  v261 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_bool____ctor)(
         v261,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool___ctor__);
  if ( v261 == 0 )
    goto LABEL_780;
  *(_BYTE *)(v261 + 44) = 0;
  if ( v260 == 0 )
    goto LABEL_780;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v261, *(_QWORD *)(*(_QWORD *)v260 + 64LL));
  if ( v3 == 0 )
  {
LABEL_781:
    v263 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v3);
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v263, 0);
    goto LABEL_782;
  }
  if ( *(_DWORD *)(v260 + 24) == 0 )
    goto LABEL_782;
  *(_QWORD *)(v260 + 32) = v261;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v260 + 32, v261);
  v262 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_StructWrapping_StructWrapper_bool____ctor)(
         v262,
         4,
         M_Method_ExitGames_Client_Photon_StructWrapping_StructWrapper_bool___ctor__);
  if ( v262 == 0 )
  {
LABEL_780:
    v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    goto LABEL_781;
  }
  *(_BYTE *)(v262 + 44) = 1;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v262, *(_QWORD *)(*(_QWORD *)v260 + 64LL));
  if ( v3 == 0 )
    goto LABEL_781;
  if ( (*(_DWORD *)(v260 + 24) & 0xFFFFFFFE) != 0 )
  {
    *(_QWORD *)(v260 + 40) = v262;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v260 + 40, v262);
    *(_QWORD *)(*(_QWORD *)(M_ExitGames_Client_Photon_StructWrapping_StructWrapperPools_TypeInfo + 184LL) + 8LL) = v260;
    JUMPOUT(0x2D838E4);
  }
LABEL_782:
  v264 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return ExitGames_Client_Photon_StructWrapping_StructWrapperUtility__GetWrappedType(v264);
}


