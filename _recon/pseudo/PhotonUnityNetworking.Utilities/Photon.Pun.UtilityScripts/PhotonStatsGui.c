// ===== Photon.Pun.UtilityScripts.PhotonStatsGui :: public void Start()
// RVA 0x56B1A70-0x56B1AA4
float __fastcall Photon_Pun_UtilityScripts_PhotonStatsGui__Start(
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
  __int64 v9; // x19
  __int64 v10; // x30
  float result; // s0

  result = *(float *)(a1 + 40);
  if ( result <= 0.0 )
  {
    *(&a9 - 2) = v10;
    *(&a9 - 1) = v9;
    result = (float)(int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Screen__get_width)(0) - *(float *)(a1 + 48);
    *(float *)(a1 + 40) = result;
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.PhotonStatsGui :: public void Update()
// RVA 0x56B1AA4-0x56B1AE8
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonStatsGui__Update(__int64 a1)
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


// ===== Photon.Pun.UtilityScripts.PhotonStatsGui :: public void OnGUI()
// RVA 0x56B1AE8-0x56B1CBC
void __fastcall Photon_Pun_UtilityScripts_PhotonStatsGui__OnGUI(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  float v8; // s8
  float v9; // s9
  unsigned int v10; // w20
  float v11; // s10
  float v12; // s11
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // s1
  int v19; // s2
  int v20; // s3
  __int64 v21; // x0

  if ( (unk_6E3FAFE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_UtilityScripts_PhotonStatsGui_TrafficStatsWindow__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_WindowFunction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Messages__shift_tab_);
    unk_6E3FAFE = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( v3 == 0 )
    goto LABEL_24;
  v4 = *(_QWORD *)(v3 + 16);
  if ( v4 == 0 )
    goto LABEL_24;
  if ( *(_BYTE *)(a1 + 33) != (ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsEnabled(v4) & 1) )
  {
    v5 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
    if ( v6 == 0 || (v7 = *(_QWORD *)(v6 + 16)) == 0 )
    {
LABEL_24:
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Pun_UtilityScripts_PhotonStatsGui__TrafficStatsWindow(v21);
      return;
    }
    ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(v7, *(unsigned __int8 *)(a1 + 33));
  }
  if ( *(_BYTE *)(a1 + 32) != 0 )
  {
    v8 = *(float *)(a1 + 40);
    v9 = *(float *)(a1 + 44);
    v10 = *(_DWORD *)(a1 + 56);
    v11 = *(float *)(a1 + 48);
    v12 = *(float *)(a1 + 52);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GUI_WindowFunction_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_GUI_WindowFunction___ctor)(
      v13,
      a1,
      M_Method_Photon_Pun_UtilityScripts_PhotonStatsGui_TrafficStatsWindow__,
      0);
    v14 = M_Method_System_Array_Empty_GUILayoutOption___;
    v15 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v15 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v15 = *(_QWORD *)(v14 + 56);
    }
    v16 = *(_QWORD *)(v15 + 16);
    if ( (*(_WORD *)(v16 + 309) & 1) == 0 )
      v16 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v16 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v17 = *(_QWORD *)(*(_QWORD *)(v14 + 56) + 16LL);
    if ( (*(_WORD *)(v17 + 309) & 1) == 0 )
      v17 = ((__int64 (*)(void))unk_2DBCA18)();
    *(float *)(a1 + 40) = ((float (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, float, float, float, float))UnityEngine_GUILayout__Window)(
                            v10,
                            v13,
                            StringLiteral_Messages__shift_tab_,
                            **(_QWORD **)(v17 + 184),
                            0,
                            v8,
                            v9,
                            v11,
                            v12);
    *(_DWORD *)(a1 + 44) = v18;
    *(_DWORD *)(a1 + 48) = v19;
    *(_DWORD *)(a1 + 52) = v20;
  }
}


// ===== Photon.Pun.UtilityScripts.PhotonStatsGui :: public void TrafficStatsWindow(int windowID)
// RVA 0x56B1CBC-0x56B2D40
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonStatsGui__TrafficStatsWindow(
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
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 TrafficStatsElapsedMs; // x0
  __int64 v24; // x21
  __int64 v25; // x8
  __int64 v26; // x25
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x21
  int v30; // w22
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x0
  char v34; // w0
  __int64 v35; // x21
  int v36; // w22
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x0
  char v40; // w0
  __int64 v41; // x21
  int v42; // w22
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x21
  __int64 v47; // x22
  __int64 v48; // x0
  __int64 v49; // x22
  __int64 v50; // x0
  __int64 v51; // x21
  __int64 v52; // x23
  __int64 v53; // x24
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x24
  __int64 v57; // x23
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x24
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
  int v74; // w25
  __int64 v75; // x8
  __int64 v76; // x0
  __int64 v77; // x0
  char v78; // w0
  __int64 v79; // x24
  __int64 v80; // x8
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x8
  __int64 v85; // x0
  __int64 v86; // x8
  __int64 v87; // x0
  __int64 v88; // x24
  __int64 v89; // x8
  __int64 v90; // x0
  __int64 v91; // x0
  char v92; // w24
  __int64 v93; // x25
  __int64 v94; // x8
  __int64 v95; // x0
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x8
  __int64 v99; // x8
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x8
  __int64 v104; // x8
  __int64 v105; // x25
  __int64 v106; // x0
  char v107; // w22
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x27
  __int64 v111; // x26
  __int64 v112; // x8
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x27
  __int64 v116; // x8
  __int64 v117; // x0
  __int64 v118; // x0
  __int64 v119; // x27
  __int64 v120; // x27
  __int64 v121; // x8
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x27
  __int64 v125; // x0
  __int64 v126; // x28
  __int64 v127; // x28
  __int64 v128; // x28
  __int64 v129; // x28
  __int64 v130; // x28
  __int64 v131; // x20
  __int64 v132; // x2
  __int64 v133; // x3
  __int64 v134; // x4
  __int64 v135; // x5
  __int64 v136; // x6
  __int64 v137; // x7
  __int64 v138; // x0
  __int64 v139; // x8
  __int64 v140; // x0
  __int64 v141; // x20
  __int64 v142; // x2
  __int64 v143; // x3
  __int64 v144; // x4
  __int64 v145; // x5
  __int64 v146; // x6
  __int64 v147; // x7
  __int64 v148; // x8
  __int64 v149; // x0
  __int64 v150; // x20
  __int64 v151; // x8
  __int64 v152; // x0
  __int64 v153; // x20
  __int64 v154; // x0
  __int64 v155; // x20
  __int64 v156; // x8
  __int64 v157; // x0
  __int64 v158; // x0
  __int64 v159; // x20
  __int64 v160; // x20
  __int64 v162; // x0
  __int64 v163; // x0
  __int64 v164; // [xsp+8h] [xbp+8h]

  if ( (unk_6E3FAFF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Health_Stats);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0_sec_average_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Incoming___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_buttons);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Out__0_4____In__1_4____Sum__2_4_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1___2___3___4___5_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_stats_on);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_To_Log);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_health);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Reset);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Traffic_Stats);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_traffic);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Outgoing___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ping___6______7__ms_resent__8____max_ms_between_send___0_4__);
    unk_6E3FAFF = 1;
  }
  v19 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v19 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v20 = *(_QWORD *)(*(_QWORD *)(v19 + 184) + 8LL);
  if ( v20 == 0 )
    goto LABEL_229;
  v21 = *(_QWORD *)(v20 + 16);
  if ( v21 == 0 )
    goto LABEL_229;
  v22 = *(_QWORD *)(v21 + 176);
  TrafficStatsElapsedMs = ExitGames_Client_Photon_PhotonPeer__get_TrafficStatsElapsedMs(v21);
  v24 = M_Method_System_Array_Empty_GUILayoutOption___;
  v25 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( (unsigned __int64)(TrafficStatsElapsedMs + 999) < 0x7CF )
    v26 = 1;
  else
    v26 = TrafficStatsElapsedMs / 1000;
  if ( v25 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v25 = *(_QWORD *)(v24 + 56);
  }
  v27 = *(_QWORD *)(v25 + 16);
  if ( (*(_WORD *)(v27 + 309) & 1) == 0 )
    v27 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v27 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = *(_QWORD *)(*(_QWORD *)(v24 + 56) + 16LL);
  if ( (*(_WORD *)(v28 + 309) & 1) == 0 )
    v28 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_GUILayout__BeginHorizontal)(**(_QWORD **)(v28 + 184), 0);
  v29 = M_Method_System_Array_Empty_GUILayoutOption___;
  v30 = *(unsigned __int8 *)(a1 + 36);
  v31 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v31 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v31 = *(_QWORD *)(v29 + 56);
  }
  v32 = *(_QWORD *)(v31 + 16);
  if ( (*(_WORD *)(v32 + 309) & 1) == 0 )
    v32 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v32 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v33 = *(_QWORD *)(*(_QWORD *)(v29 + 56) + 16LL);
  if ( (*(_WORD *)(v33 + 309) & 1) == 0 )
    v33 = ((__int64 (*)(void))unk_2DBCA18)();
  v34 = ((__int64 (__fastcall *)(bool, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
          v30 != 0,
          StringLiteral_buttons,
          **(_QWORD **)(v33 + 184),
          0);
  v35 = M_Method_System_Array_Empty_GUILayoutOption___;
  v36 = *(unsigned __int8 *)(a1 + 34);
  *(_BYTE *)(a1 + 36) = v34 & 1;
  v37 = *(_QWORD *)(v35 + 56);
  if ( v37 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(v35);
    v37 = *(_QWORD *)(v35 + 56);
  }
  v38 = *(_QWORD *)(v37 + 16);
  if ( (*(_WORD *)(v38 + 309) & 1) == 0 )
    v38 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v38 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v39 = *(_QWORD *)(*(_QWORD *)(v35 + 56) + 16LL);
  if ( (*(_WORD *)(v39 + 309) & 1) == 0 )
    v39 = ((__int64 (*)(void))unk_2DBCA18)();
  v40 = ((__int64 (__fastcall *)(bool, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
          v36 != 0,
          StringLiteral_health,
          **(_QWORD **)(v39 + 184),
          0);
  v41 = M_Method_System_Array_Empty_GUILayoutOption___;
  v42 = *(unsigned __int8 *)(a1 + 35);
  *(_BYTE *)(a1 + 34) = v40 & 1;
  v43 = *(_QWORD *)(v41 + 56);
  if ( v43 == 0 )
  {
    ((void (__fastcall *)(__int64))unk_2DBCA74)(v41);
    v43 = *(_QWORD *)(v41 + 56);
  }
  v44 = *(_QWORD *)(v43 + 16);
  if ( (*(_WORD *)(v44 + 309) & 1) == 0 )
    v44 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v44 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v45 = *(_QWORD *)(*(_QWORD *)(v41 + 56) + 16LL);
  if ( (*(_WORD *)(v45 + 309) & 1) == 0 )
    v45 = ((__int64 (*)(void))unk_2DBCA18)();
  *(_BYTE *)(a1 + 35) = ((__int64 (__fastcall *)(bool, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
                          v42 != 0,
                          StringLiteral_traffic,
                          **(_QWORD **)(v45 + 184),
                          0)
                      & 1;
  ((void (__fastcall *)(_QWORD))UnityEngine_GUILayout__EndHorizontal)(0);
  if ( v22 == 0 )
    goto LABEL_229;
  HIDWORD(a18) = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalOutgoingMessageCount(v22);
  v46 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a18 + 4);
  LODWORD(a18) = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalIncomingMessageCount(v22);
  v47 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a18);
  HIDWORD(a17) = ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalMessageCount((_DWORD *)v22);
  v48 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a17 + 4);
  v49 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
          StringLiteral_Out__0_4____In__1_4____Sum__2_4_,
          v46,
          v47,
          v48,
          0);
  a16 = v26;
  v50 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a16);
  v51 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral__0_sec_average_, v50, 0);
  a15 = (int)ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalOutgoingMessageCount(v22) / v26;
  v52 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a15);
  a14 = (int)ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalIncomingMessageCount(v22) / v26;
  v53 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a14);
  a13 = (int)ExitGames_Client_Photon_TrafficStatsGameLevel__get_TotalMessageCount((_DWORD *)v22) / v26;
  v54 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F670, &a13);
  v55 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
          StringLiteral_Out__0_4____In__1_4____Sum__2_4_,
          v52,
          v53,
          v54,
          0);
  v56 = M_Method_System_Array_Empty_GUILayoutOption___;
  v57 = v55;
  v58 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v58 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v58 = *(_QWORD *)(v56 + 56);
  }
  v59 = *(_QWORD *)(v58 + 16);
  if ( (*(_WORD *)(v59 + 309) & 1) == 0 )
    v59 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v59 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v60 = *(_QWORD *)(*(_QWORD *)(v56 + 56) + 16LL);
  if ( (*(_WORD *)(v60 + 309) & 1) == 0 )
    v60 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v49, **(_QWORD **)(v60 + 184), 0);
  v61 = M_Method_System_Array_Empty_GUILayoutOption___;
  v62 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v62 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v62 = *(_QWORD *)(v61 + 56);
  }
  v63 = *(_QWORD *)(v62 + 16);
  if ( (*(_WORD *)(v63 + 309) & 1) == 0 )
    v63 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v63 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v64 = *(_QWORD *)(*(_QWORD *)(v61 + 56) + 16LL);
  if ( (*(_WORD *)(v64 + 309) & 1) == 0 )
    v64 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v51, **(_QWORD **)(v64 + 184), 0);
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
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v57, **(_QWORD **)(v68 + 184), 0);
  if ( *(_BYTE *)(a1 + 36) != 0 )
  {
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
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_GUILayout__BeginHorizontal)(**(_QWORD **)(v72 + 184), 0);
    v73 = M_Method_System_Array_Empty_GUILayoutOption___;
    v74 = *(unsigned __int8 *)(a1 + 33);
    v75 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v75 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v75 = *(_QWORD *)(v73 + 56);
    }
    v76 = *(_QWORD *)(v75 + 16);
    if ( (*(_WORD *)(v76 + 309) & 1) == 0 )
      v76 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v76 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v77 = *(_QWORD *)(*(_QWORD *)(v73 + 56) + 16LL);
    if ( (*(_WORD *)(v77 + 309) & 1) == 0 )
      v77 = ((__int64 (*)(void))unk_2DBCA18)();
    v78 = ((__int64 (__fastcall *)(bool, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
            v74 != 0,
            StringLiteral_stats_on,
            **(_QWORD **)(v77 + 184),
            0);
    v79 = M_Method_System_Array_Empty_GUILayoutOption___;
    *(_BYTE *)(a1 + 33) = v78 & 1;
    v80 = *(_QWORD *)(v79 + 56);
    if ( v80 == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2DBCA74)(v79);
      v80 = *(_QWORD *)(v79 + 56);
    }
    v81 = *(_QWORD *)(v80 + 16);
    if ( (*(_WORD *)(v81 + 309) & 1) == 0 )
      v81 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v81 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v82 = *(_QWORD *)(*(_QWORD *)(v79 + 56) + 16LL);
    if ( (*(_WORD *)(v82 + 309) & 1) == 0 )
      v82 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Button)(
            StringLiteral_Reset,
            **(_QWORD **)(v82 + 184),
            0)
        & 1) != 0 )
    {
      v83 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v83 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v84 = *(_QWORD *)(*(_QWORD *)(v83 + 184) + 8LL);
      if ( v84 == 0 )
        goto LABEL_229;
      v85 = *(_QWORD *)(v84 + 16);
      if ( v85 == 0 )
        goto LABEL_229;
      ExitGames_Client_Photon_PhotonPeer__TrafficStatsReset(v85);
      v86 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
      if ( v86 == 0 )
        goto LABEL_229;
      v87 = *(_QWORD *)(v86 + 16);
      if ( v87 == 0 )
        goto LABEL_229;
      ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(v87, 1);
    }
    v88 = M_Method_System_Array_Empty_GUILayoutOption___;
    v89 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v89 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v89 = *(_QWORD *)(v88 + 56);
    }
    v90 = *(_QWORD *)(v89 + 16);
    if ( (*(_WORD *)(v90 + 309) & 1) == 0 )
      v90 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v90 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v91 = *(_QWORD *)(*(_QWORD *)(v88 + 56) + 16LL);
    if ( (*(_WORD *)(v91 + 309) & 1) == 0 )
      v91 = ((__int64 (*)(void))unk_2DBCA18)();
    v92 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Button)(
            StringLiteral_To_Log,
            **(_QWORD **)(v91 + 184),
            0);
    ((void (__fastcall *)(_QWORD))UnityEngine_GUILayout__EndHorizontal)(0);
  }
  else
  {
    v92 = 0;
  }
  v164 = v49;
  if ( *(_BYTE *)(a1 + 35) != 0 )
  {
    v93 = M_Method_System_Array_Empty_GUILayoutOption___;
    v94 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v94 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v94 = *(_QWORD *)(v93 + 56);
    }
    v95 = *(_QWORD *)(v94 + 16);
    if ( (*(_WORD *)(v95 + 309) & 1) == 0 )
      v95 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v95 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v96 = *(_QWORD *)(*(_QWORD *)(v93 + 56) + 16LL);
    if ( (*(_WORD *)(v96 + 309) & 1) == 0 )
      v96 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Box)(
      StringLiteral_Traffic_Stats,
      **(_QWORD **)(v96 + 184),
      0);
    v97 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v97 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v98 = *(_QWORD *)(*(_QWORD *)(v97 + 184) + 8LL);
    if ( v98 == 0 )
      goto LABEL_229;
    v99 = *(_QWORD *)(v98 + 16);
    if ( v99 == 0 )
      goto LABEL_229;
    v100 = *(_QWORD *)(v99 + 160);
    if ( v100 == 0 )
      goto LABEL_229;
    v101 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v100 + 360LL))(
             v100,
             *(_QWORD *)(*(_QWORD *)v100 + 368LL));
    v102 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
             StringLiteral_Incoming___,
             v101,
             0);
    v103 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
    if ( v103 == 0 )
      goto LABEL_229;
    v104 = *(_QWORD *)(v103 + 16);
    if ( v104 == 0 )
      goto LABEL_229;
    v105 = v102;
    v106 = *(_QWORD *)(v104 + 168);
    if ( v106 == 0 )
      goto LABEL_229;
    v107 = v92;
    v108 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v106 + 360LL))(
             v106,
             *(_QWORD *)(*(_QWORD *)v106 + 368LL));
    v109 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
             StringLiteral_Outgoing___,
             v108,
             0);
    v110 = M_Method_System_Array_Empty_GUILayoutOption___;
    v111 = v109;
    v112 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v112 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v112 = *(_QWORD *)(v110 + 56);
    }
    v113 = *(_QWORD *)(v112 + 16);
    if ( (*(_WORD *)(v113 + 309) & 1) == 0 )
      v113 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v113 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v114 = *(_QWORD *)(*(_QWORD *)(v110 + 56) + 16LL);
    if ( (*(_WORD *)(v114 + 309) & 1) == 0 )
      v114 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v105, **(_QWORD **)(v114 + 184), 0);
    v115 = M_Method_System_Array_Empty_GUILayoutOption___;
    v116 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v116 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v116 = *(_QWORD *)(v115 + 56);
    }
    v117 = *(_QWORD *)(v116 + 16);
    if ( (*(_WORD *)(v117 + 309) & 1) == 0 )
      v117 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v117 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v118 = *(_QWORD *)(*(_QWORD *)(v115 + 56) + 16LL);
    if ( (*(_WORD *)(v118 + 309) & 1) == 0 )
      v118 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v111, **(_QWORD **)(v118 + 184), 0);
    v119 = **(_QWORD **)(unk_6E4F698 + 184LL);
  }
  else
  {
    v107 = v92;
    v119 = **(_QWORD **)(unk_6E4F698 + 184LL);
    v111 = v119;
    v105 = v119;
  }
  if ( *(_BYTE *)(a1 + 34) != 0 )
  {
    v120 = M_Method_System_Array_Empty_GUILayoutOption___;
    v121 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v121 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v121 = *(_QWORD *)(v120 + 56);
    }
    v122 = *(_QWORD *)(v121 + 16);
    if ( (*(_WORD *)(v122 + 309) & 1) == 0 )
      v122 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v122 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v123 = *(_QWORD *)(*(_QWORD *)(v120 + 56) + 16LL);
    if ( (*(_WORD *)(v123 + 309) & 1) == 0 )
      v123 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Box)(
      StringLiteral_Health_Stats,
      **(_QWORD **)(v123 + 184),
      0);
    v124 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 9);
    LODWORD(a16) = *(_DWORD *)(v22 + 84);
    v125 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a16);
    if ( v124 == 0 )
      goto LABEL_229;
    v126 = v125;
    if ( v125 != 0 )
    {
      v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v124 + 64LL));
      if ( v125 == 0 )
        goto LABEL_231;
    }
    if ( *(_DWORD *)(v124 + 24) == 0 )
      goto LABEL_230;
    *(_QWORD *)(v124 + 32) = v126;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v124 + 32, v126);
    LODWORD(a15) = *(_DWORD *)(v22 + 80);
    v125 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a15);
    v127 = v125;
    if ( v125 != 0 )
    {
      v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v124 + 64LL));
      if ( v125 == 0 )
        goto LABEL_231;
    }
    if ( (*(_DWORD *)(v124 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_230;
    *(_QWORD *)(v124 + 40) = v127;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v124 + 40, v127);
    LODWORD(a14) = *(_DWORD *)(v22 + 64);
    v125 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a14);
    v128 = v125;
    if ( v125 != 0 )
    {
      v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v124 + 64LL));
      if ( v125 == 0 )
        goto LABEL_231;
    }
    if ( *(_DWORD *)(v124 + 24) <= 2u )
      goto LABEL_230;
    *(_QWORD *)(v124 + 48) = v128;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v124 + 48, v128);
    BYTE4(a12) = *(_BYTE *)(v22 + 76);
    v125 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a12 + 4);
    v129 = v125;
    if ( v125 != 0 )
    {
      v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v124 + 64LL));
      if ( v125 == 0 )
        goto LABEL_231;
    }
    if ( (*(_DWORD *)(v124 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_230;
    *(_QWORD *)(v124 + 56) = v129;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v124 + 56, v129);
    LODWORD(a13) = *(_DWORD *)(v22 + 56);
    v125 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a13);
    v130 = v125;
    if ( v125 != 0 )
    {
      v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v124 + 64LL));
      if ( v125 == 0 )
        goto LABEL_231;
    }
    if ( *(_DWORD *)(v124 + 24) <= 4u )
      goto LABEL_230;
    *(_QWORD *)(v124 + 64) = v130;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v124 + 64, v130);
    LOBYTE(a12) = *(_BYTE *)(v22 + 60);
    v125 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a12);
    v131 = v125;
    if ( v125 != 0 )
    {
      v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v124 + 64LL));
      if ( v125 == 0 )
        goto LABEL_231;
    }
    if ( *(_DWORD *)(v124 + 24) <= 5u )
      goto LABEL_230;
    *(_QWORD *)(v124 + 72) = v131;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v124 + 72, v131);
    v138 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v138 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v139 = *(_QWORD *)(*(_QWORD *)(v138 + 184) + 8LL);
    if ( v139 == 0 )
      goto LABEL_229;
    v140 = *(_QWORD *)(v139 + 16);
    if ( v140 == 0 )
      goto LABEL_229;
    HIDWORD(a18) = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(v140, 0, v132, v133, v134, v135, v136, v137);
    v125 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a18 + 4);
    v141 = v125;
    if ( v125 != 0 )
    {
      v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v124 + 64LL));
      if ( v125 == 0 )
        goto LABEL_231;
    }
    if ( *(_DWORD *)(v124 + 24) <= 6u )
      goto LABEL_230;
    *(_QWORD *)(v124 + 80) = v141;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v124 + 80, v141);
    v148 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
    if ( v148 == 0 )
      goto LABEL_229;
    v149 = *(_QWORD *)(v148 + 16);
    if ( v149 == 0 )
      goto LABEL_229;
    LODWORD(a18) = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance(
                     v149,
                     0,
                     v142,
                     v143,
                     v144,
                     v145,
                     v146,
                     v147);
    v125 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a18);
    v150 = v125;
    if ( v125 != 0 )
    {
      v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v124 + 64LL));
      if ( v125 == 0 )
        goto LABEL_231;
    }
    if ( (*(_DWORD *)(v124 + 24) & 0xFFFFFFF8) == 0 )
      goto LABEL_230;
    *(_QWORD *)(v124 + 88) = v150;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v124 + 88, v150);
    v151 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
    if ( v151 == 0 )
      goto LABEL_229;
    v152 = *(_QWORD *)(v151 + 16);
    if ( v152 == 0 )
      goto LABEL_229;
    HIDWORD(a17) = ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands(v152);
    v125 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a17 + 4);
    v153 = v125;
    if ( v125 != 0 )
    {
      v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v125, *(_QWORD *)(*(_QWORD *)v124 + 64LL));
      if ( v125 == 0 )
        goto LABEL_231;
    }
    if ( *(_DWORD *)(v124 + 24) <= 8u )
      goto LABEL_230;
    *(_QWORD *)(v124 + 96) = v153;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v124 + 96, v153);
    v154 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
             StringLiteral_ping___6______7__ms_resent__8____max_ms_between_send___0_4__,
             v124,
             0);
    v155 = M_Method_System_Array_Empty_GUILayoutOption___;
    v119 = v154;
    v156 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v156 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v156 = *(_QWORD *)(v155 + 56);
    }
    v157 = *(_QWORD *)(v156 + 16);
    if ( (*(_WORD *)(v157 + 309) & 1) == 0 )
      v157 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v157 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v158 = *(_QWORD *)(*(_QWORD *)(v155 + 56) + 16LL);
    if ( (*(_WORD *)(v158 + 309) & 1) == 0 )
      v158 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v119, **(_QWORD **)(v158 + 184), 0);
  }
  if ( (v107 & 1) != 0 )
  {
    v125 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 6);
    if ( v125 != 0 )
    {
      v159 = v125;
      if ( v164 != 0 )
      {
        v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v164, *(_QWORD *)(*(_QWORD *)v125 + 64LL));
        if ( v125 == 0 )
          goto LABEL_231;
      }
      if ( *(_DWORD *)(v159 + 24) != 0 )
      {
        *(_QWORD *)(v159 + 32) = v164;
        v125 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v159 + 32, v164);
        if ( v51 != 0 )
        {
          v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v51, *(_QWORD *)(*(_QWORD *)v159 + 64LL));
          if ( v125 == 0 )
            goto LABEL_231;
        }
        if ( (*(_DWORD *)(v159 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v159 + 40) = v51;
          v125 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v159 + 40, v51);
          if ( v57 != 0 )
          {
            v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v57, *(_QWORD *)(*(_QWORD *)v159 + 64LL));
            if ( v125 == 0 )
              goto LABEL_231;
          }
          if ( *(_DWORD *)(v159 + 24) > 2u )
          {
            *(_QWORD *)(v159 + 48) = v57;
            v125 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v159 + 48, v57);
            if ( v105 != 0 )
            {
              v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v105, *(_QWORD *)(*(_QWORD *)v159 + 64LL));
              if ( v125 == 0 )
                goto LABEL_231;
            }
            if ( (*(_DWORD *)(v159 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v159 + 56) = v105;
              v125 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v159 + 56, v105);
              if ( v111 != 0 )
              {
                v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v111, *(_QWORD *)(*(_QWORD *)v159 + 64LL));
                if ( v125 == 0 )
                  goto LABEL_231;
              }
              if ( *(_DWORD *)(v159 + 24) > 4u )
              {
                *(_QWORD *)(v159 + 64) = v111;
                v125 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v159 + 64, v111);
                if ( v119 != 0 )
                {
                  v125 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                           v119,
                           *(_QWORD *)(*(_QWORD *)v159 + 64LL));
                  if ( v125 == 0 )
                    goto LABEL_231;
                }
                if ( *(_DWORD *)(v159 + 24) > 5u )
                {
                  *(_QWORD *)(v159 + 72) = v119;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v159 + 72, v119);
                  v160 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format_2)(
                           StringLiteral__0___1___2___3___4___5_,
                           v159,
                           0);
                  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v160, 0);
                  goto LABEL_222;
                }
              }
            }
          }
        }
      }
LABEL_230:
      v125 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v125);
LABEL_231:
      v162 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v125);
      v163 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v162, 0);
      return Photon_Pun_UtilityScripts_PhotonStatsGui___ctor(v163);
    }
LABEL_229:
    v125 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_230;
  }
LABEL_222:
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_GUI__get_changed)(0) & 1) != 0 )
    *(_DWORD *)(a1 + 52) = 1120403456;
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(_QWORD))UnityEngine_GUI__DragWindow_0)(0);
}


// ===== Photon.Pun.UtilityScripts.PhotonStatsGui :: public void .ctor()
// RVA 0x56B2D40-0x56B2D64
void __fastcall Photon_Pun_UtilityScripts_PhotonStatsGui___ctor(__int64 a1)
{
  *(_WORD *)(a1 + 32) = 257;
  *(_DWORD *)(a1 + 56) = 100;
  *(_OWORD *)(a1 + 40) = unk_11313B0;
  JUMPOUT(0x62F49EC);
}


