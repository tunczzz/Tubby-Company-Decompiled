// ===== Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui :: private void Start()
// RVA 0x56F7D74-0x56F7F8C
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3FDFD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_VoiceConnection___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Multiple_VoiceConnection_components_found__using_first_occur);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_VoiceConnection_component_found__PhotonVoiceStatsGui_disa);
    unk_6E3FDFD = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
         a1,
         M_Method_UnityEngine_Component_GetComponents_VoiceConnection___);
  if ( v2 == 0 || (v3 = *(_QWORD *)(v2 + 24), v4 = v2, v3 == 0) )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogError_0)(
      StringLiteral_No_VoiceConnection_component_found__PhotonVoiceStatsGui_disa,
      a1,
      0);
    JUMPOUT(0x62ECFC4);
  }
  if ( (int)v3 >= 2 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    if ( *(_DWORD *)(v4 + 24) == 0 )
      goto LABEL_27;
    v5 = v2;
    v6 = *(_QWORD *)(v4 + 32);
    if ( v6 == 0 )
      goto LABEL_26;
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v6, 0);
    if ( v5 == 0 )
      goto LABEL_26;
    v7 = v2;
    if ( v2 != 0 )
    {
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v2, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
      if ( v2 == 0 )
        goto LABEL_28;
    }
    if ( *(_DWORD *)(v5 + 24) == 0 )
    {
LABEL_27:
      v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
LABEL_28:
      v13 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v2);
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v13, 0);
      return Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__Update(v14);
    }
    *(_QWORD *)(v5 + 32) = v7;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, v7);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Debug__LogWarningFormat_0)(
           a1,
           StringLiteral_Multiple_VoiceConnection_components_found__using_first_occur,
           v5,
           0);
    LODWORD(v3) = *(_DWORD *)(v4 + 24);
  }
  if ( (_DWORD)v3 == 0 )
    goto LABEL_27;
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(v4 + 32);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  v8 = *(_QWORD *)(a1 + 72);
  if ( v8 == 0
    || (v9 = *(_QWORD *)(v8 + 80)) == 0
    || (*(_QWORD *)(a1 + 80) = *(_QWORD *)(v9 + 416),
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80),
        (v10 = *(_QWORD *)(a1 + 72)) == 0)
    || (v11 = *(_QWORD *)(v10 + 80)) == 0 )
  {
LABEL_26:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_27;
  }
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v11 + 16);
  result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  if ( *(float *)(a1 + 40) <= 0.0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Screen__get_width)(0);
    *(float *)(a1 + 40) = (float)(int)result - *(float *)(a1 + 48);
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui :: private void Update()
// RVA 0x56F7F8C-0x56F7FD0
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__Update(__int64 a1)
{
  __int64 result; // x0
  char v3; // w8

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(9, 0);
  if ( (result & 1) != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(304, 0);
    if ( (result & 1) != 0 )
    {
      v3 = *(_BYTE *)(a1 + 32);
      *(_BYTE *)(a1 + 33) = 1;
      *(_BYTE *)(a1 + 32) = v3 ^ 1;
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui :: private void OnGUI()
// RVA 0x56F7FD0-0x56F8154
void __fastcall Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__OnGUI(__int64 a1)
{
  __int64 v2; // x0
  char TrafficStatsEnabled; // w0
  int v4; // w8
  __int64 v5; // x0
  float v6; // s8
  float v7; // s9
  unsigned int v8; // w20
  float v9; // s10
  float v10; // s11
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x0
  int v16; // s1
  int v17; // s2
  int v18; // s3
  __int64 v19; // x0

  if ( (unk_6E3FDFE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_TrafficStatsWindow__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_WindowFunction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_Client_Messages__shift_tab_);
    unk_6E3FDFE = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 == 0 )
    goto LABEL_18;
  TrafficStatsEnabled = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v2);
  v4 = *(unsigned __int8 *)(a1 + 33);
  if ( v4 != (TrafficStatsEnabled & 1) )
  {
    v5 = *(_QWORD *)(a1 + 64);
    if ( v5 == 0 )
    {
LABEL_18:
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__TrafficStatsWindow(v19);
      return;
    }
    ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(v5, v4 != 0);
  }
  if ( *(_BYTE *)(a1 + 32) != 0 )
  {
    v6 = *(float *)(a1 + 40);
    v7 = *(float *)(a1 + 44);
    v8 = *(_DWORD *)(a1 + 56);
    v9 = *(float *)(a1 + 48);
    v10 = *(float *)(a1 + 52);
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GUI_WindowFunction_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_GUI_WindowFunction___ctor)(
      v11,
      a1,
      M_Method_Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui_TrafficStatsWindow__,
      0);
    v12 = M_Method_System_Array_Empty_GUILayoutOption___;
    v13 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v13 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v13 = *(_QWORD *)(v12 + 56);
    }
    v14 = *(_QWORD *)(v13 + 16);
    if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
      v14 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v14 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = *(_QWORD *)(*(_QWORD *)(v12 + 56) + 16LL);
    if ( (*(_WORD *)(v15 + 309) & 1) == 0 )
      v15 = ((__int64 (*)(void))unk_2DBCA18)();
    *(float *)(a1 + 40) = ((float (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, float, float, float, float))UnityEngine_GUILayout__Window)(
                            v8,
                            v11,
                            StringLiteral_Voice_Client_Messages__shift_tab_,
                            **(_QWORD **)(v15 + 184),
                            0,
                            v6,
                            v7,
                            v9,
                            v10);
    *(_DWORD *)(a1 + 44) = v16;
    *(_DWORD *)(a1 + 48) = v17;
    *(_DWORD *)(a1 + 52) = v18;
  }
}


// ===== Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui :: private void TrafficStatsWindow(int windowId)
// RVA 0x56F8154-0x56F9630
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui__TrafficStatsWindow(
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
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  _QWORD *v19; // x0
  __int64 v20; // x23
  __int64 TrafficStatsElapsedMs; // x0
  __int64 v22; // x20
  __int64 v23; // x8
  __int64 v24; // x25
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x20
  int v28; // w21
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x0
  char v32; // w0
  __int64 v33; // x20
  int v34; // w21
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x0
  char v38; // w0
  __int64 v39; // x20
  int v40; // w21
  __int64 v41; // x8
  __int64 v42; // x0
  __int64 v43; // x0
  char v44; // w0
  __int64 v45; // x20
  int v46; // w21
  __int64 v47; // x8
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x20
  __int64 v51; // x21
  __int64 v52; // x0
  __int64 v53; // x21
  __int64 v54; // x0
  __int64 v55; // x20
  __int64 v56; // x22
  __int64 v57; // x24
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x24
  __int64 v61; // x22
  __int64 v62; // x8
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x24
  __int64 v66; // x8
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x24
  __int64 v70; // x8
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x24
  __int64 v74; // x8
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x24
  int v78; // w25
  __int64 v79; // x8
  __int64 v80; // x0
  __int64 v81; // x0
  char v82; // w0
  __int64 v83; // x24
  __int64 v84; // x8
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x24
  __int64 v88; // x8
  __int64 v89; // x0
  __int64 v90; // x0
  char v91; // w25
  __int64 v92; // x24
  __int64 v93; // x8
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x8
  __int64 v97; // x8
  _QWORD *v98; // x25
  __int64 v99; // x0
  __int64 v100; // x27
  __int64 v101; // x24
  __int64 v102; // x8
  __int64 v103; // x0
  __int64 v104; // x0
  __int64 v105; // x27
  __int64 v106; // x8
  __int64 v107; // x0
  __int64 v108; // x0
  __int64 v109; // x27
  __int64 v110; // x27
  __int64 v111; // x8
  __int64 v112; // x0
  __int64 v113; // x0
  __int64 v114; // x27
  _QWORD *v115; // x28
  __int64 v116; // x0
  __int64 v117; // x0
  __int64 v118; // x28
  __int64 v119; // x0
  __int64 v120; // x28
  __int64 v121; // x0
  __int64 v122; // x28
  __int64 v123; // x0
  __int64 v124; // x28
  __int64 v125; // x0
  __int64 v126; // x23
  __int64 v127; // x2
  __int64 v128; // x3
  __int64 v129; // x4
  __int64 v130; // x5
  __int64 v131; // x6
  __int64 v132; // x7
  __int64 v133; // x0
  __int64 v134; // x23
  __int64 v135; // x2
  __int64 v136; // x3
  __int64 v137; // x4
  __int64 v138; // x5
  __int64 v139; // x6
  __int64 v140; // x7
  __int64 v141; // x0
  __int64 v142; // x23
  __int64 v143; // x0
  __int64 v144; // x23
  __int64 v145; // x8
  __int64 v146; // x0
  __int64 v147; // x23
  __int64 v148; // x8
  __int64 v149; // x0
  __int64 v150; // x23
  __int64 v151; // x0
  __int64 v152; // x23
  __int64 v153; // x8
  __int64 v154; // x0
  __int64 v155; // x0
  __int64 v156; // x23
  __int64 v157; // x8
  __int64 v158; // x0
  __int64 v159; // x0
  __int64 v160; // x8
  _QWORD *v161; // x23
  _QWORD *v162; // x28
  __int64 v163; // x8
  __int64 v164; // x0
  __int64 v165; // x28
  __int64 v166; // x8
  __int64 v167; // x0
  __int64 v168; // x28
  __int64 v169; // x8
  __int64 v170; // x0
  __int64 v171; // x28
  __int64 v172; // x8
  __int64 v173; // x0
  __int64 v174; // x28
  __int64 v175; // x8
  __int64 v176; // x0
  __int64 v177; // x28
  __int64 v178; // x8
  __int64 v179; // x0
  __int64 v180; // x28
  __int64 v181; // x2
  __int64 v182; // x3
  __int64 v183; // x4
  __int64 v184; // x5
  __int64 v185; // x6
  __int64 v186; // x7
  __int64 v187; // x0
  __int64 v188; // x28
  __int64 v189; // x2
  __int64 v190; // x3
  __int64 v191; // x4
  __int64 v192; // x5
  __int64 v193; // x6
  __int64 v194; // x7
  __int64 v195; // x0
  __int64 v196; // x28
  __int64 v197; // x0
  __int64 v198; // x28
  __int64 v199; // x23
  __int64 v200; // x8
  __int64 v201; // x0
  __int64 v202; // x0
  _QWORD *v203; // x23
  __int64 v204; // x20
  __int64 v206; // x0
  __int64 v207; // x0
  char v208; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E3FDFF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_Frames_Stats);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0_sec_average_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Incoming___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_buttons);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_Client_Traffic_Stats);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Out__0_4____In__1_4____Sum__2_4_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1___2___3___4___5_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_stats_on);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_voice_stats);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_To_Log);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_Client_Health_Stats);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ping___6___9______7___10__ms_resent__8____max_ms_between_sen);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_health);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Reset);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_traffic);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Outgoing___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_received___0____1_F2__s_lost___2____3_F2__s___4_F2_____fec__);
    unk_6E3FDFF = 1;
  }
  v19 = *(_QWORD **)(a1 + 64);
  if ( v19 == nullptr )
    goto LABEL_283;
  v20 = v19[22];
  TrafficStatsElapsedMs = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsElapsedMs((__int64)v19);
  v22 = M_Method_System_Array_Empty_GUILayoutOption___;
  v23 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( (unsigned __int64)(TrafficStatsElapsedMs + 999) < 0x7CF )
    v24 = 1;
  else
    v24 = TrafficStatsElapsedMs / 1000;
  if ( v23 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v23 = *(_QWORD *)(v22 + 56);
  }
  v25 = *(_QWORD *)(v23 + 16);
  if ( (*(_WORD *)(v25 + 309) & 1) == 0 )
    v25 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v25 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = *(_QWORD *)(*(_QWORD *)(v22 + 56) + 16LL);
  if ( (*(_WORD *)(v26 + 309) & 1) == 0 )
    v26 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_GUILayout__BeginHorizontal)(**(_QWORD **)(v26 + 184), 0);
  v27 = M_Method_System_Array_Empty_GUILayoutOption___;
  v28 = *(unsigned __int8 *)(a1 + 36);
  v29 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v29 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v29 = *(_QWORD *)(v27 + 56);
  }
  v30 = *(_QWORD *)(v29 + 16);
  if ( (*(_WORD *)(v30 + 309) & 1) == 0 )
    v30 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v30 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v31 = *(_QWORD *)(*(_QWORD *)(v27 + 56) + 16LL);
  if ( (*(_WORD *)(v31 + 309) & 1) == 0 )
    v31 = ((__int64 (*)(void))unk_2DBCA18)();
  v32 = ((__int64 (__fastcall *)(bool, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
          v28 != 0,
          StringLiteral_buttons,
          **(_QWORD **)(v31 + 184),
          0);
  v33 = M_Method_System_Array_Empty_GUILayoutOption___;
  v34 = *(unsigned __int8 *)(a1 + 34);
  *(_BYTE *)(a1 + 36) = v32 & 1;
  v35 = *(_QWORD *)(v33 + 56);
  if ( v35 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(v33);
    v35 = *(_QWORD *)(v33 + 56);
  }
  v36 = *(_QWORD *)(v35 + 16);
  if ( (*(_WORD *)(v36 + 309) & 1) == 0 )
    v36 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v36 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v37 = *(_QWORD *)(*(_QWORD *)(v33 + 56) + 16LL);
  if ( (*(_WORD *)(v37 + 309) & 1) == 0 )
    v37 = ((__int64 (*)(void))unk_2DBCA18)();
  v38 = ((__int64 (__fastcall *)(bool, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
          v34 != 0,
          StringLiteral_health,
          **(_QWORD **)(v37 + 184),
          0);
  v39 = M_Method_System_Array_Empty_GUILayoutOption___;
  v40 = *(unsigned __int8 *)(a1 + 35);
  *(_BYTE *)(a1 + 34) = v38 & 1;
  v41 = *(_QWORD *)(v39 + 56);
  if ( v41 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(v39);
    v41 = *(_QWORD *)(v39 + 56);
  }
  v42 = *(_QWORD *)(v41 + 16);
  if ( (*(_WORD *)(v42 + 309) & 1) == 0 )
    v42 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v42 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v43 = *(_QWORD *)(*(_QWORD *)(v39 + 56) + 16LL);
  if ( (*(_WORD *)(v43 + 309) & 1) == 0 )
    v43 = ((__int64 (*)(void))unk_2DBCA18)();
  v44 = ((__int64 (__fastcall *)(bool, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
          v40 != 0,
          StringLiteral_traffic,
          **(_QWORD **)(v43 + 184),
          0);
  v45 = M_Method_System_Array_Empty_GUILayoutOption___;
  v46 = *(unsigned __int8 *)(a1 + 37);
  *(_BYTE *)(a1 + 35) = v44 & 1;
  v47 = *(_QWORD *)(v45 + 56);
  if ( v47 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(v45);
    v47 = *(_QWORD *)(v45 + 56);
  }
  v48 = *(_QWORD *)(v47 + 16);
  if ( (*(_WORD *)(v48 + 309) & 1) == 0 )
    v48 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v48 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v49 = *(_QWORD *)(*(_QWORD *)(v45 + 56) + 16LL);
  if ( (*(_WORD *)(v49 + 309) & 1) == 0 )
    v49 = ((__int64 (*)(void))unk_2DBCA18)();
  *(_BYTE *)(a1 + 37) = ((__int64 (__fastcall *)(bool, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
                          v46 != 0,
                          StringLiteral_voice_stats,
                          **(_QWORD **)(v49 + 184),
                          0)
                      & 1;
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))UnityEngine_GUILayout__EndHorizontal)(0);
  if ( v20 == 0 )
    goto LABEL_283;
  HIDWORD(a18) = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalOutgoingMessageCount(v20);
  v50 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a18 + 4);
  LODWORD(a18) = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalIncomingMessageCount(v20);
  v51 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a18);
  HIDWORD(a17) = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalMessageCount((_DWORD *)v20);
  v52 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a17 + 4);
  v53 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
          StringLiteral_Out__0_4____In__1_4____Sum__2_4_,
          v50,
          v51,
          v52,
          0);
  a16 = v24;
  v54 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a16);
  v55 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral__0_sec_average_, v54, 0);
  a15 = (int)ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalOutgoingMessageCount(v20) / v24;
  v56 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a15);
  a14 = (int)ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalIncomingMessageCount(v20) / v24;
  v57 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a14);
  a13 = (int)ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalMessageCount((_DWORD *)v20) / v24;
  v58 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a13);
  v59 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
          StringLiteral_Out__0_4____In__1_4____Sum__2_4_,
          v56,
          v57,
          v58,
          0);
  v60 = M_Method_System_Array_Empty_GUILayoutOption___;
  v61 = v59;
  v62 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v62 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v62 = *(_QWORD *)(v60 + 56);
  }
  v63 = *(_QWORD *)(v62 + 16);
  if ( (*(_WORD *)(v63 + 309) & 1) == 0 )
    v63 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v63 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v64 = *(_QWORD *)(*(_QWORD *)(v60 + 56) + 16LL);
  if ( (*(_WORD *)(v64 + 309) & 1) == 0 )
    v64 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v53, **(_QWORD **)(v64 + 184), 0);
  v65 = M_Method_System_Array_Empty_GUILayoutOption___;
  v66 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v66 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v66 = *(_QWORD *)(v65 + 56);
  }
  v67 = *(_QWORD *)(v66 + 16);
  if ( (*(_WORD *)(v67 + 309) & 1) == 0 )
    v67 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v67 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v68 = *(_QWORD *)(*(_QWORD *)(v65 + 56) + 16LL);
  if ( (*(_WORD *)(v68 + 309) & 1) == 0 )
    v68 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v55, **(_QWORD **)(v68 + 184), 0);
  v69 = M_Method_System_Array_Empty_GUILayoutOption___;
  v70 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v70 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v70 = *(_QWORD *)(v69 + 56);
  }
  v71 = *(_QWORD *)(v70 + 16);
  if ( (*(_WORD *)(v71 + 309) & 1) == 0 )
    v71 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v71 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v72 = *(_QWORD *)(*(_QWORD *)(v69 + 56) + 16LL);
  if ( (*(_WORD *)(v72 + 309) & 1) == 0 )
    v72 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v61, **(_QWORD **)(v72 + 184), 0);
  if ( *(_BYTE *)(a1 + 36) != 0 )
  {
    v73 = M_Method_System_Array_Empty_GUILayoutOption___;
    v74 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v74 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v74 = *(_QWORD *)(v73 + 56);
    }
    v75 = *(_QWORD *)(v74 + 16);
    if ( (*(_WORD *)(v75 + 309) & 1) == 0 )
      v75 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v75 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v76 = *(_QWORD *)(*(_QWORD *)(v73 + 56) + 16LL);
    if ( (*(_WORD *)(v76 + 309) & 1) == 0 )
      v76 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_GUILayout__BeginHorizontal)(**(_QWORD **)(v76 + 184), 0);
    v77 = M_Method_System_Array_Empty_GUILayoutOption___;
    v78 = *(unsigned __int8 *)(a1 + 33);
    v79 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v79 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v79 = *(_QWORD *)(v77 + 56);
    }
    v80 = *(_QWORD *)(v79 + 16);
    if ( (*(_WORD *)(v80 + 309) & 1) == 0 )
      v80 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v80 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v81 = *(_QWORD *)(*(_QWORD *)(v77 + 56) + 16LL);
    if ( (*(_WORD *)(v81 + 309) & 1) == 0 )
      v81 = ((__int64 (*)(void))unk_2DBCA18)();
    v82 = ((__int64 (__fastcall *)(bool, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
            v78 != 0,
            StringLiteral_stats_on,
            **(_QWORD **)(v81 + 184),
            0);
    v83 = M_Method_System_Array_Empty_GUILayoutOption___;
    *(_BYTE *)(a1 + 33) = v82 & 1;
    v84 = *(_QWORD *)(v83 + 56);
    if ( v84 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(v83);
      v84 = *(_QWORD *)(v83 + 56);
    }
    v85 = *(_QWORD *)(v84 + 16);
    if ( (*(_WORD *)(v85 + 309) & 1) == 0 )
      v85 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v85 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v86 = *(_QWORD *)(*(_QWORD *)(v83 + 56) + 16LL);
    if ( (*(_WORD *)(v86 + 309) & 1) == 0 )
      v86 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Button)(
            StringLiteral_Reset,
            **(_QWORD **)(v86 + 184),
            0)
        & 1) != 0 )
    {
      v19 = *(_QWORD **)(a1 + 64);
      if ( v19 == nullptr )
        goto LABEL_283;
      ExitGames_Client_Photon_PhotonPeer__TrafficStatsReset((__int64)v19);
      v19 = *(_QWORD **)(a1 + 64);
      if ( v19 == nullptr )
        goto LABEL_283;
      ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled((__int64)v19, 1);
    }
    v87 = M_Method_System_Array_Empty_GUILayoutOption___;
    v88 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v88 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v88 = *(_QWORD *)(v87 + 56);
    }
    v89 = *(_QWORD *)(v88 + 16);
    if ( (*(_WORD *)(v89 + 309) & 1) == 0 )
      v89 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v89 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v90 = *(_QWORD *)(*(_QWORD *)(v87 + 56) + 16LL);
    if ( (*(_WORD *)(v90 + 309) & 1) == 0 )
      v90 = ((__int64 (*)(void))unk_2DBCA18)();
    v91 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Button)(
            StringLiteral_To_Log,
            **(_QWORD **)(v90 + 184),
            0);
    ((void (__fastcall *)(_QWORD))UnityEngine_GUILayout__EndHorizontal)(0);
  }
  else
  {
    v91 = 0;
  }
  v208 = v91;
  if ( *(_BYTE *)(a1 + 35) != 0 )
  {
    v92 = M_Method_System_Array_Empty_GUILayoutOption___;
    v93 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v93 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v93 = *(_QWORD *)(v92 + 56);
    }
    v94 = *(_QWORD *)(v93 + 16);
    if ( (*(_WORD *)(v94 + 309) & 1) == 0 )
      v94 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v94 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v95 = *(_QWORD *)(*(_QWORD *)(v92 + 56) + 16LL);
    if ( (*(_WORD *)(v95 + 309) & 1) == 0 )
      v95 = ((__int64 (*)(void))unk_2DBCA18)();
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Box)(
                      StringLiteral_Voice_Client_Traffic_Stats,
                      **(_QWORD **)(v95 + 184),
                      0);
    v96 = *(_QWORD *)(a1 + 64);
    if ( v96 == 0 )
      goto LABEL_283;
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat)(
                      StringLiteral_Incoming___,
                      *(_QWORD *)(v96 + 160),
                      0);
    v97 = *(_QWORD *)(a1 + 64);
    if ( v97 == 0 )
      goto LABEL_283;
    v98 = v19;
    v99 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat)(
            StringLiteral_Outgoing___,
            *(_QWORD *)(v97 + 168),
            0);
    v100 = M_Method_System_Array_Empty_GUILayoutOption___;
    v101 = v99;
    v102 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v102 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v102 = *(_QWORD *)(v100 + 56);
    }
    v103 = *(_QWORD *)(v102 + 16);
    if ( (*(_WORD *)(v103 + 309) & 1) == 0 )
      v103 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v103 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v104 = *(_QWORD *)(*(_QWORD *)(v100 + 56) + 16LL);
    if ( (*(_WORD *)(v104 + 309) & 1) == 0 )
      v104 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v98, **(_QWORD **)(v104 + 184), 0);
    v105 = M_Method_System_Array_Empty_GUILayoutOption___;
    v106 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v106 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v106 = *(_QWORD *)(v105 + 56);
    }
    v107 = *(_QWORD *)(v106 + 16);
    if ( (*(_WORD *)(v107 + 309) & 1) == 0 )
      v107 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v107 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v108 = *(_QWORD *)(*(_QWORD *)(v105 + 56) + 16LL);
    if ( (*(_WORD *)(v108 + 309) & 1) == 0 )
      v108 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v101, **(_QWORD **)(v108 + 184), 0);
    v109 = **(_QWORD **)(unk_6E4F698 + 184LL);
  }
  else
  {
    v109 = **(_QWORD **)(unk_6E4F698 + 184LL);
    v101 = v109;
    v98 = (_QWORD *)v109;
  }
  if ( *(_BYTE *)(a1 + 34) != 0 )
  {
    v110 = M_Method_System_Array_Empty_GUILayoutOption___;
    v111 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v111 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v111 = *(_QWORD *)(v110 + 56);
    }
    v112 = *(_QWORD *)(v111 + 16);
    if ( (*(_WORD *)(v112 + 309) & 1) == 0 )
      v112 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v112 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v113 = *(_QWORD *)(*(_QWORD *)(v110 + 56) + 16LL);
    if ( (*(_WORD *)(v113 + 309) & 1) == 0 )
      v113 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Box)(
      StringLiteral_Voice_Client_Health_Stats,
      **(_QWORD **)(v113 + 184),
      0);
    v114 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 11);
    LODWORD(a16) = *(_DWORD *)(v20 + 84);
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a16);
    if ( v114 == 0 )
      goto LABEL_283;
    v115 = v19;
    if ( v19 != nullptr )
    {
      v116 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( *(_DWORD *)(v114 + 24) == 0 )
      goto LABEL_282;
    *(_QWORD *)(v114 + 32) = v115;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v114 + 32, v115);
    LODWORD(a15) = *(_DWORD *)(v20 + 80);
    v117 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a15);
    v118 = v117;
    if ( v117 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v117, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( (*(_DWORD *)(v114 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_282;
    *(_QWORD *)(v114 + 40) = v118;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v114 + 40, v118);
    LODWORD(a14) = *(_DWORD *)(v20 + 64);
    v119 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
    v120 = v119;
    if ( v119 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v119, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( *(_DWORD *)(v114 + 24) <= 2u )
      goto LABEL_282;
    *(_QWORD *)(v114 + 48) = v120;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v114 + 48, v120);
    BYTE4(a12) = *(_BYTE *)(v20 + 76);
    v121 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a12 + 4);
    v122 = v121;
    if ( v121 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v121, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( (*(_DWORD *)(v114 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_282;
    *(_QWORD *)(v114 + 56) = v122;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v114 + 56, v122);
    LODWORD(a13) = *(_DWORD *)(v20 + 56);
    v123 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a13);
    v124 = v123;
    if ( v123 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v123, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( *(_DWORD *)(v114 + 24) <= 4u )
      goto LABEL_282;
    *(_QWORD *)(v114 + 64) = v124;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v114 + 64, v124);
    LOBYTE(a12) = *(_BYTE *)(v20 + 60);
    v125 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a12);
    v126 = v125;
    if ( v125 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( *(_DWORD *)(v114 + 24) <= 5u )
      goto LABEL_282;
    *(_QWORD *)(v114 + 72) = v126;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v114 + 72, v126);
    v19 = *(_QWORD **)(a1 + 64);
    if ( v19 == nullptr )
      goto LABEL_283;
    HIDWORD(a18) = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(
                     (__int64)v19,
                     0,
                     v127,
                     v128,
                     v129,
                     v130,
                     v131,
                     v132);
    v133 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a18 + 4);
    v134 = v133;
    if ( v133 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v133, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( *(_DWORD *)(v114 + 24) <= 6u )
      goto LABEL_282;
    *(_QWORD *)(v114 + 80) = v134;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v114 + 80, v134);
    v19 = *(_QWORD **)(a1 + 64);
    if ( v19 == nullptr )
      goto LABEL_283;
    LODWORD(a18) = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance(
                     (__int64)v19,
                     0,
                     v135,
                     v136,
                     v137,
                     v138,
                     v139,
                     v140);
    v141 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a18);
    v142 = v141;
    if ( v141 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v141, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( (*(_DWORD *)(v114 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_282;
    *(_QWORD *)(v114 + 88) = v142;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v114 + 88, v142);
    v19 = *(_QWORD **)(a1 + 64);
    if ( v19 == nullptr )
      goto LABEL_283;
    HIDWORD(a17) = ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands((__int64)v19);
    v143 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a17 + 4);
    v144 = v143;
    if ( v143 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v143, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( *(_DWORD *)(v114 + 24) <= 8u )
      goto LABEL_282;
    *(_QWORD *)(v114 + 96) = v144;
    v19 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v114 + 96, v144);
    v145 = *(_QWORD *)(a1 + 80);
    if ( v145 == 0 )
      goto LABEL_283;
    HIDWORD(a11) = *(_DWORD *)(v145 + 76);
    v146 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
    v147 = v146;
    if ( v146 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v146, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( *(_DWORD *)(v114 + 24) <= 9u )
      goto LABEL_282;
    *(_QWORD *)(v114 + 104) = v147;
    v19 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v114 + 104, v147);
    v148 = *(_QWORD *)(a1 + 80);
    if ( v148 == 0 )
      goto LABEL_283;
    LODWORD(a11) = *(_DWORD *)(v148 + 80);
    v149 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
    v150 = v149;
    if ( v149 != 0 )
    {
      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v149, *(_QWORD *)(*(_QWORD *)v114 + 64LL));
      if ( v116 == 0 )
        goto LABEL_284;
    }
    if ( *(_DWORD *)(v114 + 24) <= 0xAu )
      goto LABEL_282;
    *(_QWORD *)(v114 + 112) = v150;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v114 + 112, v150);
    v151 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
             StringLiteral_ping___6___9______7___10__ms_resent__8____max_ms_between_sen,
             v114,
             0);
    v152 = M_Method_System_Array_Empty_GUILayoutOption___;
    v109 = v151;
    v153 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v153 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v153 = *(_QWORD *)(v152 + 56);
    }
    v154 = *(_QWORD *)(v153 + 16);
    if ( (*(_WORD *)(v154 + 309) & 1) == 0 )
      v154 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v154 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v155 = *(_QWORD *)(*(_QWORD *)(v152 + 56) + 16LL);
    if ( (*(_WORD *)(v155 + 309) & 1) == 0 )
      v155 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v109, **(_QWORD **)(v155 + 184), 0);
  }
  if ( *(_BYTE *)(a1 + 37) == 0 )
    goto LABEL_252;
  v156 = M_Method_System_Array_Empty_GUILayoutOption___;
  v157 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v157 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v157 = *(_QWORD *)(v156 + 56);
  }
  v158 = *(_QWORD *)(v157 + 16);
  if ( (*(_WORD *)(v158 + 309) & 1) == 0 )
    v158 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v158 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v159 = *(_QWORD *)(*(_QWORD *)(v156 + 56) + 16LL);
  if ( (*(_WORD *)(v159 + 309) & 1) == 0 )
    v159 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Box)(
    StringLiteral_Voice_Frames_Stats,
    **(_QWORD **)(v159 + 184),
    0);
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 9);
  v160 = *(_QWORD *)(a1 + 80);
  if ( v160 == 0 )
    goto LABEL_283;
  v161 = v19;
  LODWORD(a16) = *(_DWORD *)(v160 + 56);
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a16);
  if ( v161 == nullptr )
    goto LABEL_283;
  v162 = v19;
  if ( v19 != nullptr )
  {
    v116 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*v161 + 64LL));
    if ( v116 == 0 )
      goto LABEL_284;
  }
  if ( *((_DWORD *)v161 + 6) == 0 )
    goto LABEL_282;
  v161[4] = v162;
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v161 + 4, v162);
  v163 = *(_QWORD *)(a1 + 72);
  if ( v163 == 0 )
    goto LABEL_283;
  LODWORD(a15) = *(_DWORD *)(v163 + 200);
  v164 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a15);
  v165 = v164;
  if ( v164 != 0 )
  {
    v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v164, *(_QWORD *)(*v161 + 64LL));
    if ( v116 == 0 )
      goto LABEL_284;
  }
  if ( (v161[3] & 0xFFFFFFFE) == 0 )
    goto LABEL_282;
  v161[5] = v165;
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v161 + 5, v165);
  v166 = *(_QWORD *)(a1 + 80);
  if ( v166 == 0 )
    goto LABEL_283;
  LODWORD(a14) = *(_DWORD *)(v166 + 40);
  v167 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
  v168 = v167;
  if ( v167 != 0 )
  {
    v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v167, *(_QWORD *)(*v161 + 64LL));
    if ( v116 == 0 )
      goto LABEL_284;
  }
  if ( *((_DWORD *)v161 + 6) <= 2u )
    goto LABEL_282;
  v161[6] = v168;
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v161 + 6, v168);
  v169 = *(_QWORD *)(a1 + 72);
  if ( v169 == 0 )
    goto LABEL_283;
  LODWORD(a13) = *(_DWORD *)(v169 + 204);
  v170 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a13);
  v171 = v170;
  if ( v170 != 0 )
  {
    v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v170, *(_QWORD *)(*v161 + 64LL));
    if ( v116 == 0 )
      goto LABEL_284;
  }
  if ( (v161[3] & 0xFFFFFFFC) == 0 )
    goto LABEL_282;
  v161[7] = v171;
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v161 + 7, v171);
  v172 = *(_QWORD *)(a1 + 72);
  if ( v172 == 0 )
    goto LABEL_283;
  HIDWORD(a18) = *(_DWORD *)(v172 + 208);
  v173 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a18 + 4);
  v174 = v173;
  if ( v173 != 0 )
  {
    v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v173, *(_QWORD *)(*v161 + 64LL));
    if ( v116 == 0 )
      goto LABEL_284;
  }
  if ( *((_DWORD *)v161 + 6) <= 4u )
    goto LABEL_282;
  v161[8] = v174;
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v161 + 8, v174);
  v175 = *(_QWORD *)(a1 + 80);
  if ( v175 == 0 )
    goto LABEL_283;
  LODWORD(a18) = *(_DWORD *)(v175 + 48);
  v176 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a18);
  v177 = v176;
  if ( v176 != 0 )
  {
    v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v176, *(_QWORD *)(*v161 + 64LL));
    if ( v116 == 0 )
      goto LABEL_284;
  }
  if ( *((_DWORD *)v161 + 6) <= 5u )
    goto LABEL_282;
  v161[9] = v177;
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v161 + 9, v177);
  v178 = *(_QWORD *)(a1 + 80);
  if ( v178 == 0 )
    goto LABEL_283;
  HIDWORD(a17) = *(_DWORD *)(v178 + 44);
  v179 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a17 + 4);
  v180 = v179;
  if ( v179 != 0 )
  {
    v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v179, *(_QWORD *)(*v161 + 64LL));
    if ( v116 == 0 )
      goto LABEL_284;
  }
  if ( *((_DWORD *)v161 + 6) <= 6u )
    goto LABEL_282;
  v161[10] = v180;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v161 + 10, v180);
  v19 = *(_QWORD **)(a1 + 80);
  if ( v19 == nullptr )
    goto LABEL_283;
  HIDWORD(a11) = Photon_Voice_VoiceClient__get_FramesSent((__int64)v19, 0, v181, v182, v183, v184, v185, v186);
  v187 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
  v188 = v187;
  if ( v187 != 0 )
  {
    v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v187, *(_QWORD *)(*v161 + 64LL));
    if ( v116 == 0 )
      goto LABEL_284;
  }
  if ( (v161[3] & 0xFFFFFFF8) == 0 )
    goto LABEL_282;
  v161[11] = v188;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v161 + 11, v188);
  v19 = *(_QWORD **)(a1 + 80);
  if ( v19 == nullptr )
    goto LABEL_283;
  LODWORD(a11) = Photon_Voice_VoiceClient__get_FramesSentBytes((__int64)v19, 0, v189, v190, v191, v192, v193, v194);
  v195 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a11);
  v196 = v195;
  if ( v195 != 0 )
  {
    v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v195, *(_QWORD *)(*v161 + 64LL));
    if ( v116 == 0 )
      goto LABEL_284;
  }
  if ( *((_DWORD *)v161 + 6) <= 8u )
  {
LABEL_282:
    v19 = (_QWORD *)((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_283;
  }
  v161[12] = v196;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v161 + 12, v196);
  v197 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_String__Format_2)(
           StringLiteral_received___0____1_F2__s_lost___2____3_F2__s___4_F2_____fec__,
           v161,
           0);
  v198 = M_Method_System_Array_Empty_GUILayoutOption___;
  v199 = v197;
  v200 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v200 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v200 = *(_QWORD *)(v198 + 56);
  }
  v201 = *(_QWORD *)(v200 + 16);
  if ( (*(_WORD *)(v201 + 309) & 1) == 0 )
    v201 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v201 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v202 = *(_QWORD *)(*(_QWORD *)(v198 + 56) + 16LL);
  if ( (*(_WORD *)(v202 + 309) & 1) == 0 )
    v202 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v199, **(_QWORD **)(v202 + 184), 0);
LABEL_252:
  if ( (*(_DWORD *)&v208 & 1) != 0 )
  {
    v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
    if ( v19 != nullptr )
    {
      v203 = v19;
      if ( v53 != 0 )
      {
        v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v53, *(_QWORD *)(*v19 + 64LL));
        if ( v116 == 0 )
          goto LABEL_284;
      }
      if ( *((_DWORD *)v203 + 6) != 0 )
      {
        v203[4] = v53;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v203 + 4, v53);
        if ( v55 != 0 )
        {
          v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v55, *(_QWORD *)(*v203 + 64LL));
          if ( v116 == 0 )
            goto LABEL_284;
        }
        if ( (v203[3] & 0xFFFFFFFE) != 0 )
        {
          v203[5] = v55;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v203 + 5, v55);
          if ( v61 != 0 )
          {
            v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v61, *(_QWORD *)(*v203 + 64LL));
            if ( v116 == 0 )
              goto LABEL_284;
          }
          if ( *((_DWORD *)v203 + 6) > 2u )
          {
            v203[6] = v61;
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v203 + 6, v61);
            if ( v98 != nullptr )
            {
              v116 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v98, *(_QWORD *)(*v203 + 64LL));
              if ( v116 == 0 )
                goto LABEL_284;
            }
            if ( (v203[3] & 0xFFFFFFFC) != 0 )
            {
              v203[7] = v98;
              ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v203 + 7, v98);
              if ( v101 != 0 )
              {
                v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v101, *(_QWORD *)(*v203 + 64LL));
                if ( v116 == 0 )
                  goto LABEL_284;
              }
              if ( *((_DWORD *)v203 + 6) > 4u )
              {
                v203[8] = v101;
                ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v203 + 8, v101);
                if ( v109 != 0 )
                {
                  v116 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v109, *(_QWORD *)(*v203 + 64LL));
                  if ( v116 == 0 )
                    goto LABEL_284;
                }
                if ( *((_DWORD *)v203 + 6) > 5u )
                {
                  v203[9] = v109;
                  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v203 + 9, v109);
                  v204 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_String__Format_2)(
                           StringLiteral__0___1___2___3___4___5_,
                           v203,
                           0);
                  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v204, 0);
                  goto LABEL_275;
                }
              }
            }
          }
        }
      }
      goto LABEL_282;
    }
LABEL_283:
    v116 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v19);
LABEL_284:
    v206 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v116);
    v207 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v206, 0);
    return Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui___ctor(v207);
  }
LABEL_275:
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_GUI__get_changed)(0) & 1) != 0 )
    *(_DWORD *)(a1 + 52) = 1120403456;
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(_QWORD))UnityEngine_GUI__DragWindow_0)(0);
}


// ===== Photon.Voice.Unity.UtilityScripts.PhotonVoiceStatsGui :: public void .ctor()
// RVA 0x56F9630-0x56F9658
void __fastcall Photon_Voice_Unity_UtilityScripts_PhotonVoiceStatsGui___ctor(__int64 a1)
{
  *(_WORD *)(a1 + 36) = 257;
  *(_DWORD *)(a1 + 32) = 16843009;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)&byte_1132020[1968];
  *(_DWORD *)(a1 + 56) = 200;
  JUMPOUT(0x62F49EC);
}


