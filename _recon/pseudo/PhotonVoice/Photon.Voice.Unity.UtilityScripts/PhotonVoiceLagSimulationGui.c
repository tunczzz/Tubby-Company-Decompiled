// ===== Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui :: public void Start()
// RVA 0x56F70B8-0x56F72AC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 result; // x0
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3FDF9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_VoiceConnection___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Multiple_VoiceConnection_components_found__using_first_occur);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_VoiceConnection_component_found__PhotonVoiceStatsGui_disa);
    unk_6E3FDF9 = 1;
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
  if ( (int)v3 < 2 )
  {
LABEL_15:
    if ( (_DWORD)v3 != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(v4 + 32);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
      v8 = *(_QWORD *)(a1 + 32);
      if ( v8 != 0 )
      {
        v9 = *(_QWORD *)(v8 + 80);
        if ( v9 != 0 )
        {
          *(_QWORD *)(a1 + 64) = *(_QWORD *)(v9 + 16);
          result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
          v11 = *(_QWORD *)(a1 + 32);
          if ( v11 != 0 )
          {
            v12 = *(_QWORD *)(v11 + 80);
            if ( v12 != 0 )
            {
              v13 = *(_QWORD *)(v12 + 416);
              if ( v13 != 0 )
              {
                *(float *)(a1 + 72) = (float)*(int *)(v13 + 96);
                return result;
              }
            }
          }
        }
      }
      goto LABEL_25;
    }
    goto LABEL_26;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( *(_DWORD *)(v4 + 24) != 0 )
  {
    v5 = v2;
    v6 = *(_QWORD *)(v4 + 32);
    if ( v6 == 0 || (v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v6, 0), v5 == 0) )
    {
LABEL_25:
      v2 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_26;
    }
    v7 = v2;
    if ( v2 != 0 )
    {
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v2, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
      if ( v2 == 0 )
        goto LABEL_27;
    }
    if ( *(_DWORD *)(v5 + 24) != 0 )
    {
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
      goto LABEL_15;
    }
  }
LABEL_26:
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
LABEL_27:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v2);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
  return Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__OnGUI(v15);
}


// ===== Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui :: private void OnGUI()
// RVA 0x56F72AC-0x56F7418
void __fastcall Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__OnGUI(__int64 a1)
{
  __int64 v2; // x22
  float v3; // s8
  float v4; // s9
  unsigned int v5; // w20
  float v6; // s10
  float v7; // s11
  __int64 v8; // x0
  __int64 v9; // x21
  _QWORD *v10; // x8
  __int64 v11; // x22
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  int v15; // s1
  int v16; // s2
  int v17; // s3

  if ( (unk_6E3FDFA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_NetSimHasNoPeerWindow__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_NetSimWindow__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_WindowFunction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_Network_Simulation);
    unk_6E3FDFA = 1;
  }
  if ( *(_BYTE *)(a1 + 60) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 64);
    v3 = *(float *)(a1 + 40);
    v4 = *(float *)(a1 + 44);
    v5 = *(_DWORD *)(a1 + 56);
    v6 = *(float *)(a1 + 48);
    v7 = *(float *)(a1 + 52);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GUI_WindowFunction_TypeInfo);
    v9 = v8;
    if ( v2 != 0 )
      v10 = &M_Method_Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_NetSimWindow__;
    else
      v10 = &M_Method_Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui_NetSimHasNoPeerWindow__;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_GUI_WindowFunction___ctor)(v8, a1, *v10, 0);
    v11 = M_Method_System_Array_Empty_GUILayoutOption___;
    v12 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v12 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v12 = *(_QWORD *)(v11 + 56);
    }
    v13 = *(_QWORD *)(v12 + 16);
    if ( (*(_WORD *)(v13 + 309) & 1) == 0 )
      v13 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v13 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = *(_QWORD *)(*(_QWORD *)(v11 + 56) + 16LL);
    if ( (*(_WORD *)(v14 + 309) & 1) == 0 )
      v14 = ((__int64 (*)(void))unk_2DBCA18)();
    *(float *)(a1 + 40) = ((float (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, float, float, float, float))UnityEngine_GUILayout__Window)(
                            v5,
                            v9,
                            StringLiteral_Voice_Network_Simulation,
                            **(_QWORD **)(v14 + 184),
                            0,
                            v3,
                            v4,
                            v6,
                            v7);
    *(_DWORD *)(a1 + 44) = v15;
    *(_DWORD *)(a1 + 48) = v16;
    *(_DWORD *)(a1 + 52) = v17;
  }
}


// ===== Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui :: private void NetSimHasNoPeerWindow(int windowId)
// RVA 0x56F7418-0x56F74C8
void Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__NetSimHasNoPeerWindow()
{
  __int64 v0; // x19
  __int64 v1; // x8
  __int64 v2; // x0

  if ( (unk_6E3FDFB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_voice_peer_to_communicate_with__);
    unk_6E3FDFB = 1;
  }
  v0 = M_Method_System_Array_Empty_GUILayoutOption___;
  v1 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v1 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v1 = *(_QWORD *)(v0 + 56);
  }
  v2 = *(_QWORD *)(v1 + 16);
  if ( (*(_WORD *)(v2 + 309) & 1) == 0 )
    v2 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v2 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 56) + 16LL) + 309LL) & 1) == 0 )
    ((void (*)(void))unk_2DBCA18)();
  JUMPOUT(0x6345D2C);
}


// ===== Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui :: private void NetSimWindow(int windowId)
// RVA 0x56F74C8-0x56F7D50
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui__NetSimWindow(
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
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  char v28; // w0
  __int64 v29; // x21
  char v30; // w20
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x0
  int v34; // w21
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  char v41; // w20
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 NetworkSimulationSettings; // x0
  float IncomingLag; // s8
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x22
  __int64 v49; // x21
  __int64 v50; // x8
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x21
  __int64 v54; // x8
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x2
  __int64 v58; // x3
  __int64 v59; // x4
  __int64 v60; // x5
  __int64 v61; // x6
  __int64 v62; // x7
  float v63; // s0
  __int64 v64; // x0
  float v65; // s8
  __int64 v66; // x0
  int v67; // w21
  __int64 v68; // x2
  __int64 v69; // x3
  __int64 v70; // x4
  __int64 v71; // x5
  __int64 v72; // x6
  __int64 v73; // x7
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x2
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  __int64 v82; // x0
  __int64 v83; // x0
  float IncomingJitter; // s8
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x22
  __int64 v88; // x21
  __int64 v89; // x8
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 v92; // x21
  __int64 v93; // x8
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x2
  __int64 v97; // x3
  __int64 v98; // x4
  __int64 v99; // x5
  __int64 v100; // x6
  __int64 v101; // x7
  float v102; // s0
  __int64 v103; // x0
  float v104; // s8
  __int64 v105; // x0
  int v106; // w21
  __int64 v107; // x2
  __int64 v108; // x3
  __int64 v109; // x4
  __int64 v110; // x5
  __int64 v111; // x6
  __int64 v112; // x7
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x2
  __int64 v116; // x3
  __int64 v117; // x4
  __int64 v118; // x5
  __int64 v119; // x6
  __int64 v120; // x7
  __int64 v121; // x0
  __int64 v122; // x0
  float IncomingLossPercentage; // s8
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x22
  __int64 v127; // x21
  __int64 v128; // x8
  __int64 v129; // x0
  __int64 v130; // x0
  __int64 v131; // x21
  __int64 v132; // x8
  __int64 v133; // x0
  __int64 v134; // x0
  __int64 v135; // x2
  __int64 v136; // x3
  __int64 v137; // x4
  __int64 v138; // x5
  __int64 v139; // x6
  __int64 v140; // x7
  float v141; // s0
  __int64 v142; // x0
  float v143; // s8
  __int64 v144; // x0
  int v145; // w21
  __int64 v146; // x2
  __int64 v147; // x3
  __int64 v148; // x4
  __int64 v149; // x5
  __int64 v150; // x6
  __int64 v151; // x7
  __int64 v152; // x0
  __int64 v153; // x0
  float v154; // s0
  int v155; // w8
  __int64 v156; // x0
  __int64 v157; // x0
  __int64 v158; // x22
  __int64 v159; // x21
  __int64 v160; // x8
  __int64 v161; // x0
  __int64 v162; // x0
  __int64 v163; // x21
  float v164; // s8
  __int64 v165; // x8
  __int64 v166; // x0
  __int64 v167; // x0
  float v168; // s0
  __int64 v169; // x8
  __int64 v170; // x8
  __int64 v171; // x8
  int v172; // w9
  __int64 v173; // x8
  __int64 v175; // x0

  if ( (unk_6E3FDFC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lag__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Jit__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Loss__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lost_Audio_Frames__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Rtt__0_4______1_3_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Simulate);
    unk_6E3FDFC = 1;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( v11 == 0 )
    goto LABEL_137;
  HIDWORD(a10) = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(v11, 0, a3, a4, a5, a6, a7, a8);
  v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( *(_QWORD *)(a1 + 64) == 0 )
    goto LABEL_137;
  v19 = v12;
  LODWORD(a10) = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance(
                   *(_QWORD *)(a1 + 64),
                   0,
                   v13,
                   v14,
                   v15,
                   v16,
                   v17,
                   v18);
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
          StringLiteral_Rtt__0_4______1_3_,
          v19,
          v20,
          0);
  v22 = M_Method_System_Array_Empty_GUILayoutOption___;
  v23 = v21;
  v24 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v24 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v24 = *(_QWORD *)(v22 + 56);
  }
  v25 = *(_QWORD *)(v24 + 16);
  if ( (*(_WORD *)(v25 + 309) & 1) == 0 )
    v25 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v25 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = *(_QWORD *)(*(_QWORD *)(v22 + 56) + 16LL);
  if ( (*(_WORD *)(v26 + 309) & 1) == 0 )
    v26 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v23, **(_QWORD **)(v26 + 184), 0);
  v27 = *(_QWORD *)(a1 + 64);
  if ( v27 == 0 )
    goto LABEL_137;
  v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 376LL))(v27, *(_QWORD *)(*(_QWORD *)v27 + 384LL));
  v29 = M_Method_System_Array_Empty_GUILayoutOption___;
  v30 = v28;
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
  v34 = v30 & 1;
  v41 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
          v30 & 1,
          StringLiteral_Simulate,
          **(_QWORD **)(v33 + 184),
          0);
  if ( v34 != (v41 & 1) )
  {
    v42 = *(_QWORD *)(a1 + 64);
    if ( v42 == 0 )
      goto LABEL_137;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v42 + 392LL))(
      v42,
      v41 & 1,
      *(_QWORD *)(*(_QWORD *)v42 + 400LL));
  }
  v43 = *(_QWORD *)(a1 + 64);
  if ( v43 == 0 )
    goto LABEL_137;
  NetworkSimulationSettings = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(
                                v43,
                                0,
                                v35,
                                v36,
                                v37,
                                v38,
                                v39,
                                v40);
  if ( NetworkSimulationSettings == 0 )
    goto LABEL_137;
  IncomingLag = (float)(int)ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLag(NetworkSimulationSettings);
  *((float *)&a10 + 1) = IncomingLag;
  v46 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
  v47 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral_Lag__0_, v46, 0);
  v48 = M_Method_System_Array_Empty_GUILayoutOption___;
  v49 = v47;
  v50 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v50 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v50 = *(_QWORD *)(v48 + 56);
  }
  v51 = *(_QWORD *)(v50 + 16);
  if ( (*(_WORD *)(v51 + 309) & 1) == 0 )
    v51 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v51 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v52 = *(_QWORD *)(*(_QWORD *)(v48 + 56) + 16LL);
  if ( (*(_WORD *)(v52 + 309) & 1) == 0 )
    v52 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v49, **(_QWORD **)(v52 + 184), 0);
  v53 = M_Method_System_Array_Empty_GUILayoutOption___;
  v54 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v54 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v54 = *(_QWORD *)(v53 + 56);
  }
  v55 = *(_QWORD *)(v54 + 16);
  if ( (*(_WORD *)(v55 + 309) & 1) == 0 )
    v55 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v55 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v56 = *(_QWORD *)(*(_QWORD *)(v53 + 56) + 16LL);
  if ( (*(_WORD *)(v56 + 309) & 1) == 0 )
    v56 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(_QWORD, _QWORD, float, double, float))UnityEngine_GUILayout__HorizontalSlider)(
    **(_QWORD **)(v56 + 184),
    0,
    IncomingLag,
    0.0,
    500.0);
  v64 = *(_QWORD *)(a1 + 64);
  if ( v64 == 0 )
    goto LABEL_137;
  v65 = v63;
  v66 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v64, 0, v57, v58, v59, v60, v61, v62);
  if ( v66 == 0 )
    goto LABEL_137;
  v67 = v65 == INFINITY ? 0x80000000 : (int)v65;
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLag(v66, v67);
  v74 = *(_QWORD *)(a1 + 64);
  if ( v74 == 0 )
    goto LABEL_137;
  v75 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v74, 0, v68, v69, v70, v71, v72, v73);
  if ( v75 == 0 )
    goto LABEL_137;
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLag(v75, v67);
  v82 = *(_QWORD *)(a1 + 64);
  if ( v82 == 0 )
    goto LABEL_137;
  v83 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v82, 0, v76, v77, v78, v79, v80, v81);
  if ( v83 == 0 )
    goto LABEL_137;
  IncomingJitter = (float)(int)ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingJitter(v83);
  *(float *)&a10 = IncomingJitter;
  v85 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a10);
  v86 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral_Jit__0_, v85, 0);
  v87 = M_Method_System_Array_Empty_GUILayoutOption___;
  v88 = v86;
  v89 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v89 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v89 = *(_QWORD *)(v87 + 56);
  }
  v90 = *(_QWORD *)(v89 + 16);
  if ( (*(_WORD *)(v90 + 309) & 1) == 0 )
    v90 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v90 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v91 = *(_QWORD *)(*(_QWORD *)(v87 + 56) + 16LL);
  if ( (*(_WORD *)(v91 + 309) & 1) == 0 )
    v91 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v88, **(_QWORD **)(v91 + 184), 0);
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
  ((void (__fastcall *)(_QWORD, _QWORD, float, double, float))UnityEngine_GUILayout__HorizontalSlider)(
    **(_QWORD **)(v95 + 184),
    0,
    IncomingJitter,
    0.0,
    100.0);
  v103 = *(_QWORD *)(a1 + 64);
  if ( v103 == 0 )
    goto LABEL_137;
  v104 = v102;
  v105 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v103, 0, v96, v97, v98, v99, v100, v101);
  if ( v105 == 0 )
    goto LABEL_137;
  v106 = v104 == INFINITY ? 0x80000000 : (int)v104;
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingJitter(v105, v106);
  v113 = *(_QWORD *)(a1 + 64);
  if ( v113 == 0 )
    goto LABEL_137;
  v114 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v113, 0, v107, v108, v109, v110, v111, v112);
  if ( v114 == 0 )
    goto LABEL_137;
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingJitter(v114, v106);
  v121 = *(_QWORD *)(a1 + 64);
  if ( v121 == 0 )
    goto LABEL_137;
  v122 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v121, 0, v115, v116, v117, v118, v119, v120);
  if ( v122 == 0 )
    goto LABEL_137;
  IncomingLossPercentage = (float)(int)ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLossPercentage(v122);
  *((float *)&a9 + 1) = IncomingLossPercentage;
  v124 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a9 + 4);
  v125 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(StringLiteral_Loss__0_, v124, 0);
  v126 = M_Method_System_Array_Empty_GUILayoutOption___;
  v127 = v125;
  v128 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v128 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v128 = *(_QWORD *)(v126 + 56);
  }
  v129 = *(_QWORD *)(v128 + 16);
  if ( (*(_WORD *)(v129 + 309) & 1) == 0 )
    v129 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v129 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v130 = *(_QWORD *)(*(_QWORD *)(v126 + 56) + 16LL);
  if ( (*(_WORD *)(v130 + 309) & 1) == 0 )
    v130 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v127, **(_QWORD **)(v130 + 184), 0);
  v131 = M_Method_System_Array_Empty_GUILayoutOption___;
  v132 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v132 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v132 = *(_QWORD *)(v131 + 56);
  }
  v133 = *(_QWORD *)(v132 + 16);
  if ( (*(_WORD *)(v133 + 309) & 1) == 0 )
    v133 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v133 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v134 = *(_QWORD *)(*(_QWORD *)(v131 + 56) + 16LL);
  if ( (*(_WORD *)(v134 + 309) & 1) == 0 )
    v134 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(_QWORD, _QWORD, float, double, float))UnityEngine_GUILayout__HorizontalSlider)(
    **(_QWORD **)(v134 + 184),
    0,
    IncomingLossPercentage,
    0.0,
    10.0);
  v142 = *(_QWORD *)(a1 + 64);
  if ( v142 == 0 )
    goto LABEL_137;
  v143 = v141;
  v144 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v142, 0, v135, v136, v137, v138, v139, v140);
  if ( v144 == 0 )
    goto LABEL_137;
  v145 = v143 == INFINITY ? 0x80000000 : (int)v143;
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLossPercentage(v144, v145);
  v152 = *(_QWORD *)(a1 + 64);
  if ( v152 == 0 )
    goto LABEL_137;
  v153 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v152, 0, v146, v147, v148, v149, v150, v151);
  if ( v153 == 0 )
    goto LABEL_137;
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLossPercentage(v153, v145);
  v154 = *(float *)(a1 + 72);
  if ( v154 == INFINITY )
    v155 = 0x80000000;
  else
    v155 = (int)v154;
  LODWORD(a9) = v155;
  v156 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a9);
  v157 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
           StringLiteral_Lost_Audio_Frames__0__,
           v156,
           0);
  v158 = M_Method_System_Array_Empty_GUILayoutOption___;
  v159 = v157;
  v160 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v160 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v160 = *(_QWORD *)(v158 + 56);
  }
  v161 = *(_QWORD *)(v160 + 16);
  if ( (*(_WORD *)(v161 + 309) & 1) == 0 )
    v161 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v161 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v162 = *(_QWORD *)(*(_QWORD *)(v158 + 56) + 16LL);
  if ( (*(_WORD *)(v162 + 309) & 1) == 0 )
    v162 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v159, **(_QWORD **)(v162 + 184), 0);
  v163 = M_Method_System_Array_Empty_GUILayoutOption___;
  v164 = *(float *)(a1 + 72);
  v165 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v165 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v165 = *(_QWORD *)(v163 + 56);
  }
  v166 = *(_QWORD *)(v165 + 16);
  if ( (*(_WORD *)(v166 + 309) & 1) == 0 )
    v166 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v166 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v167 = *(_QWORD *)(*(_QWORD *)(v163 + 56) + 16LL);
  if ( (*(_WORD *)(v167 + 309) & 1) == 0 )
    v167 = ((__int64 (*)(void))unk_2DBCA18)();
  v168 = ((float (__fastcall *)(_QWORD, _QWORD, float, double, float))UnityEngine_GUILayout__HorizontalSlider)(
           **(_QWORD **)(v167 + 184),
           0,
           v164,
           0.0,
           100.0);
  v169 = *(_QWORD *)(a1 + 32);
  *(float *)(a1 + 72) = v168;
  if ( (v41 & 1) != 0 )
  {
    if ( v169 != 0 )
    {
      v170 = *(_QWORD *)(v169 + 80);
      if ( v170 != 0 )
      {
        v171 = *(_QWORD *)(v170 + 416);
        if ( v171 != 0 )
        {
          if ( v168 == INFINITY )
            v172 = 0x80000000;
          else
            v172 = (int)v168;
          goto LABEL_130;
        }
      }
    }
LABEL_137:
    v175 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui___ctor(v175);
  }
  if ( v169 == 0 )
    goto LABEL_137;
  v173 = *(_QWORD *)(v169 + 80);
  if ( v173 == 0 )
    goto LABEL_137;
  v171 = *(_QWORD *)(v173 + 416);
  if ( v171 == 0 )
    goto LABEL_137;
  v172 = 0;
LABEL_130:
  *(_DWORD *)(v171 + 96) = v172;
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_GUI__get_changed)(0) & 1) != 0 )
    *(_DWORD *)(a1 + 52) = 1120403456;
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(_QWORD))UnityEngine_GUI__DragWindow_0)(0);
}


// ===== Photon.Voice.Unity.UtilityScripts.PhotonVoiceLagSimulationGui :: public void .ctor()
// RVA 0x56F7D50-0x56F7D74
void __fastcall Photon_Voice_Unity_UtilityScripts_PhotonVoiceLagSimulationGui___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 56) = 201;
  *(_BYTE *)(a1 + 60) = 1;
  *(_OWORD *)(a1 + 40) = *(_OWORD *)&byte_1133990[512];
  JUMPOUT(0x62F49EC);
}


