// ===== Photon.Pun.UtilityScripts.PhotonLagSimulationGui :: public PhotonPeer get_Peer()
// RVA 0x56B105C-0x56B1064
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonLagSimulationGui__get_Peer(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== Photon.Pun.UtilityScripts.PhotonLagSimulationGui :: public void set_Peer(PhotonPeer value)
// RVA 0x56B1064-0x56B106C
void __fastcall Photon_Pun_UtilityScripts_PhotonLagSimulationGui__set_Peer(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.UtilityScripts.PhotonLagSimulationGui :: public void Start()
// RVA 0x56B106C-0x56B10DC
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonLagSimulationGui__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0

  if ( (unk_6E3FAFA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAFA = 1;
  }
  v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( v3 != 0 )
  {
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(v3 + 16);
    JUMPOUT(0x2D838E4);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_PhotonLagSimulationGui__OnGUI(v4);
}


// ===== Photon.Pun.UtilityScripts.PhotonLagSimulationGui :: public void OnGUI()
// RVA 0x56B10DC-0x56B1248
void __fastcall Photon_Pun_UtilityScripts_PhotonLagSimulationGui__OnGUI(__int64 a1)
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

  if ( (unk_6E3FAFB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Pun_UtilityScripts_PhotonLagSimulationGui_NetSimHasNoPeerWindow__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Pun_UtilityScripts_PhotonLagSimulationGui_NetSimWindow__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_WindowFunction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Netw__Sim_);
    unk_6E3FAFB = 1;
  }
  if ( *(_BYTE *)(a1 + 52) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 56);
    v3 = *(float *)(a1 + 32);
    v4 = *(float *)(a1 + 36);
    v5 = *(_DWORD *)(a1 + 48);
    v6 = *(float *)(a1 + 40);
    v7 = *(float *)(a1 + 44);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GUI_WindowFunction_TypeInfo);
    v9 = v8;
    if ( v2 != 0 )
      v10 = &M_Method_Photon_Pun_UtilityScripts_PhotonLagSimulationGui_NetSimWindow__;
    else
      v10 = &M_Method_Photon_Pun_UtilityScripts_PhotonLagSimulationGui_NetSimHasNoPeerWindow__;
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
    *(float *)(a1 + 32) = ((float (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD, float, float, float, float))UnityEngine_GUILayout__Window)(
                            v5,
                            v9,
                            StringLiteral_Netw__Sim_,
                            **(_QWORD **)(v14 + 184),
                            0,
                            v3,
                            v4,
                            v6,
                            v7);
    *(_DWORD *)(a1 + 36) = v15;
    *(_DWORD *)(a1 + 40) = v16;
    *(_DWORD *)(a1 + 44) = v17;
  }
}


// ===== Photon.Pun.UtilityScripts.PhotonLagSimulationGui :: private void NetSimHasNoPeerWindow(int windowId)
// RVA 0x56B1248-0x56B12F8
void Photon_Pun_UtilityScripts_PhotonLagSimulationGui__NetSimHasNoPeerWindow()
{
  __int64 v0; // x19
  __int64 v1; // x8
  __int64 v2; // x0

  if ( (unk_6E3FAFC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_peer_to_communicate_with__);
    unk_6E3FAFC = 1;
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


// ===== Photon.Pun.UtilityScripts.PhotonLagSimulationGui :: private void NetSimWindow(int windowId)
// RVA 0x56B12F8-0x56B1A4C
__int64 __fastcall Photon_Pun_UtilityScripts_PhotonLagSimulationGui__NetSimWindow(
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
        __int64 a12)
{
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x20
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  char v30; // w0
  __int64 v31; // x21
  char v32; // w20
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 v35; // x0
  unsigned int v36; // w20
  char v37; // w0
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  _QWORD *v44; // x8
  __int64 v45; // x0
  __int64 NetworkSimulationSettings; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x21
  __int64 v50; // x20
  __int64 v51; // x8
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x20
  float v55; // s8
  __int64 v56; // x8
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x2
  __int64 v60; // x3
  __int64 v61; // x4
  __int64 v62; // x5
  __int64 v63; // x6
  __int64 v64; // x7
  float v65; // s0
  __int64 v66; // x0
  __int64 v67; // x0
  int v68; // w1
  __int64 v69; // x2
  __int64 v70; // x3
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x6
  __int64 v74; // x7
  __int64 v75; // x0
  __int64 v76; // x0
  int v77; // w1
  __int64 v78; // x2
  __int64 v79; // x3
  __int64 v80; // x4
  __int64 v81; // x5
  __int64 v82; // x6
  __int64 v83; // x7
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x21
  __int64 v89; // x20
  __int64 v90; // x8
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x20
  float v94; // s8
  __int64 v95; // x8
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x2
  __int64 v99; // x3
  __int64 v100; // x4
  __int64 v101; // x5
  __int64 v102; // x6
  __int64 v103; // x7
  float v104; // s0
  __int64 v105; // x0
  __int64 v106; // x0
  int v107; // w1
  __int64 v108; // x2
  __int64 v109; // x3
  __int64 v110; // x4
  __int64 v111; // x5
  __int64 v112; // x6
  __int64 v113; // x7
  __int64 v114; // x0
  __int64 v115; // x0
  int v116; // w1
  __int64 v117; // x2
  __int64 v118; // x3
  __int64 v119; // x4
  __int64 v120; // x5
  __int64 v121; // x6
  __int64 v122; // x7
  __int64 v123; // x0
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 v127; // x21
  __int64 v128; // x20
  __int64 v129; // x8
  __int64 v130; // x0
  __int64 v131; // x0
  __int64 v132; // x20
  float v133; // s8
  __int64 v134; // x8
  __int64 v135; // x0
  __int64 v136; // x0
  __int64 v137; // x2
  __int64 v138; // x3
  __int64 v139; // x4
  __int64 v140; // x5
  __int64 v141; // x6
  __int64 v142; // x7
  float v143; // s0
  __int64 v144; // x0
  __int64 v145; // x0
  int v146; // w1
  __int64 v147; // x2
  __int64 v148; // x3
  __int64 v149; // x4
  __int64 v150; // x5
  __int64 v151; // x6
  __int64 v152; // x7
  __int64 v153; // x0
  __int64 v154; // x0
  int v155; // w1
  __int64 v157; // x0

  if ( (unk_6E3FAFD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Jit_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Loss_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lag_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Rtt__0_4______1_3_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Simulate);
    unk_6E3FAFD = 1;
  }
  v13 = *(_QWORD *)(a1 + 56);
  a12 = 0;
  HIDWORD(a10) = 0;
  if ( v13 == 0 )
    goto LABEL_116;
  LODWORD(a10) = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime(v13, 0, a3, a4, a5, a6, a7, a8);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  if ( *(_QWORD *)(a1 + 56) == 0 )
    goto LABEL_116;
  v21 = v14;
  HIDWORD(a9) = ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance(
                  *(_QWORD *)(a1 + 56),
                  0,
                  v15,
                  v16,
                  v17,
                  v18,
                  v19,
                  v20);
  v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
  v23 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
          StringLiteral_Rtt__0_4______1_3_,
          v21,
          v22,
          0);
  v24 = M_Method_System_Array_Empty_GUILayoutOption___;
  v25 = v23;
  v26 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v26 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v26 = *(_QWORD *)(v24 + 56);
  }
  v27 = *(_QWORD *)(v26 + 16);
  if ( (*(_WORD *)(v27 + 309) & 1) == 0 )
    v27 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v27 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = *(_QWORD *)(*(_QWORD *)(v24 + 56) + 16LL);
  if ( (*(_WORD *)(v28 + 309) & 1) == 0 )
    v28 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v25, **(_QWORD **)(v28 + 184), 0);
  v29 = *(_QWORD *)(a1 + 56);
  if ( v29 == 0 )
    goto LABEL_116;
  v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 376LL))(v29, *(_QWORD *)(*(_QWORD *)v29 + 384LL));
  v31 = M_Method_System_Array_Empty_GUILayoutOption___;
  v32 = v30;
  v33 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v33 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v33 = *(_QWORD *)(v31 + 56);
  }
  v34 = *(_QWORD *)(v33 + 16);
  if ( (*(_WORD *)(v34 + 309) & 1) == 0 )
    v34 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v34 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v35 = *(_QWORD *)(*(_QWORD *)(v31 + 56) + 16LL);
  if ( (*(_WORD *)(v35 + 309) & 1) == 0 )
    v35 = ((__int64 (*)(void))unk_2DBCA18)();
  v36 = v32 & 1;
  v37 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))UnityEngine_GUILayout__Toggle)(
          v36,
          StringLiteral_Simulate,
          **(_QWORD **)(v35 + 184),
          0);
  if ( v36 != (v37 & 1) )
  {
    v44 = *(_QWORD **)(a1 + 56);
    if ( v44 == nullptr )
    {
LABEL_116:
      v157 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_UtilityScripts_PhotonLagSimulationGui___ctor(v157);
    }
    (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD))(*v44 + 392LL))(
      v44,
      *(_QWORD *)(a1 + 56),
      v37 & 1,
      *(_QWORD *)(*v44 + 400LL));
  }
  v45 = *(_QWORD *)(a1 + 56);
  if ( v45 == 0 )
    goto LABEL_116;
  NetworkSimulationSettings = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(
                                v45,
                                0,
                                v38,
                                v39,
                                v40,
                                v41,
                                v42,
                                v43);
  if ( NetworkSimulationSettings == 0 )
    goto LABEL_116;
  *((float *)&a12 + 1) = (float)(int)ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLag(NetworkSimulationSettings);
  v47 = ((__int64 (__fastcall *)(char *, _QWORD))System_Single__ToString)((char *)&a12 + 4, 0);
  v48 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Lag_, v47, 0);
  v49 = M_Method_System_Array_Empty_GUILayoutOption___;
  v50 = v48;
  v51 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v51 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v51 = *(_QWORD *)(v49 + 56);
  }
  v52 = *(_QWORD *)(v51 + 16);
  if ( (*(_WORD *)(v52 + 309) & 1) == 0 )
    v52 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v52 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v53 = *(_QWORD *)(*(_QWORD *)(v49 + 56) + 16LL);
  if ( (*(_WORD *)(v53 + 309) & 1) == 0 )
    v53 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v50, **(_QWORD **)(v53 + 184), 0);
  v54 = M_Method_System_Array_Empty_GUILayoutOption___;
  v55 = *((float *)&a12 + 1);
  v56 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v56 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v56 = *(_QWORD *)(v54 + 56);
  }
  v57 = *(_QWORD *)(v56 + 16);
  if ( (*(_WORD *)(v57 + 309) & 1) == 0 )
    v57 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v57 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v58 = *(_QWORD *)(*(_QWORD *)(v54 + 56) + 16LL);
  if ( (*(_WORD *)(v58 + 309) & 1) == 0 )
    v58 = ((__int64 (*)(void))unk_2DBCA18)();
  v65 = ((float (__fastcall *)(_QWORD, _QWORD, float, double, float))UnityEngine_GUILayout__HorizontalSlider)(
          **(_QWORD **)(v58 + 184),
          0,
          v55,
          0.0,
          500.0);
  v66 = *(_QWORD *)(a1 + 56);
  *((float *)&a12 + 1) = v65;
  if ( v66 == 0 )
    goto LABEL_116;
  v67 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v66, 0, v59, v60, v61, v62, v63, v64);
  if ( v67 == 0 )
    goto LABEL_116;
  v68 = *((float *)&a12 + 1) == INFINITY ? 0x80000000 : (int)*((float *)&a12 + 1);
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLag(v67, v68);
  v75 = *(_QWORD *)(a1 + 56);
  if ( v75 == 0 )
    goto LABEL_116;
  v76 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v75, 0, v69, v70, v71, v72, v73, v74);
  if ( v76 == 0 )
    goto LABEL_116;
  v77 = *((float *)&a12 + 1) == INFINITY ? 0x80000000 : (int)*((float *)&a12 + 1);
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLag(v76, v77);
  v84 = *(_QWORD *)(a1 + 56);
  if ( v84 == 0 )
    goto LABEL_116;
  v85 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v84, 0, v78, v79, v80, v81, v82, v83);
  if ( v85 == 0 )
    goto LABEL_116;
  *(float *)&a12 = (float)(int)ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingJitter(v85);
  v86 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Single__ToString)(&a12, 0);
  v87 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Jit_, v86, 0);
  v88 = M_Method_System_Array_Empty_GUILayoutOption___;
  v89 = v87;
  v90 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v90 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v90 = *(_QWORD *)(v88 + 56);
  }
  v91 = *(_QWORD *)(v90 + 16);
  if ( (*(_WORD *)(v91 + 309) & 1) == 0 )
    v91 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v91 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v92 = *(_QWORD *)(*(_QWORD *)(v88 + 56) + 16LL);
  if ( (*(_WORD *)(v92 + 309) & 1) == 0 )
    v92 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v89, **(_QWORD **)(v92 + 184), 0);
  v93 = M_Method_System_Array_Empty_GUILayoutOption___;
  v94 = *(float *)&a12;
  v95 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v95 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v95 = *(_QWORD *)(v93 + 56);
  }
  v96 = *(_QWORD *)(v95 + 16);
  if ( (*(_WORD *)(v96 + 309) & 1) == 0 )
    v96 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v96 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v97 = *(_QWORD *)(*(_QWORD *)(v93 + 56) + 16LL);
  if ( (*(_WORD *)(v97 + 309) & 1) == 0 )
    v97 = ((__int64 (*)(void))unk_2DBCA18)();
  v104 = ((float (__fastcall *)(_QWORD, _QWORD, float, double, float))UnityEngine_GUILayout__HorizontalSlider)(
           **(_QWORD **)(v97 + 184),
           0,
           v94,
           0.0,
           100.0);
  v105 = *(_QWORD *)(a1 + 56);
  *(float *)&a12 = v104;
  if ( v105 == 0 )
    goto LABEL_116;
  v106 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v105, 0, v98, v99, v100, v101, v102, v103);
  if ( v106 == 0 )
    goto LABEL_116;
  v107 = *(float *)&a12 == INFINITY ? 0x80000000 : (int)*(float *)&a12;
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingJitter(v106, v107);
  v114 = *(_QWORD *)(a1 + 56);
  if ( v114 == 0 )
    goto LABEL_116;
  v115 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v114, 0, v108, v109, v110, v111, v112, v113);
  if ( v115 == 0 )
    goto LABEL_116;
  v116 = *(float *)&a12 == INFINITY ? 0x80000000 : (int)*(float *)&a12;
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingJitter(v115, v116);
  v123 = *(_QWORD *)(a1 + 56);
  if ( v123 == 0 )
    goto LABEL_116;
  v124 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v123, 0, v117, v118, v119, v120, v121, v122);
  if ( v124 == 0 )
    goto LABEL_116;
  *((float *)&a10 + 1) = (float)(int)ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLossPercentage(v124);
  v125 = ((__int64 (__fastcall *)(char *, _QWORD))System_Single__ToString)((char *)&a10 + 4, 0);
  v126 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Loss_, v125, 0);
  v127 = M_Method_System_Array_Empty_GUILayoutOption___;
  v128 = v126;
  v129 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v129 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v129 = *(_QWORD *)(v127 + 56);
  }
  v130 = *(_QWORD *)(v129 + 16);
  if ( (*(_WORD *)(v130 + 309) & 1) == 0 )
    v130 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v130 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v131 = *(_QWORD *)(*(_QWORD *)(v127 + 56) + 16LL);
  if ( (*(_WORD *)(v131 + 309) & 1) == 0 )
    v131 = ((__int64 (*)(void))unk_2DBCA18)();
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v128, **(_QWORD **)(v131 + 184), 0);
  v132 = M_Method_System_Array_Empty_GUILayoutOption___;
  v133 = *((float *)&a10 + 1);
  v134 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
  if ( v134 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
    v134 = *(_QWORD *)(v132 + 56);
  }
  v135 = *(_QWORD *)(v134 + 16);
  if ( (*(_WORD *)(v135 + 309) & 1) == 0 )
    v135 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v135 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v136 = *(_QWORD *)(*(_QWORD *)(v132 + 56) + 16LL);
  if ( (*(_WORD *)(v136 + 309) & 1) == 0 )
    v136 = ((__int64 (*)(void))unk_2DBCA18)();
  v143 = ((float (__fastcall *)(_QWORD, _QWORD, float, double, float))UnityEngine_GUILayout__HorizontalSlider)(
           **(_QWORD **)(v136 + 184),
           0,
           v133,
           0.0,
           10.0);
  v144 = *(_QWORD *)(a1 + 56);
  *((float *)&a10 + 1) = v143;
  if ( v144 == 0 )
    goto LABEL_116;
  v145 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v144, 0, v137, v138, v139, v140, v141, v142);
  if ( v145 == 0 )
    goto LABEL_116;
  v146 = *((float *)&a10 + 1) == INFINITY ? 0x80000000 : (int)*((float *)&a10 + 1);
  ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLossPercentage(v145, v146);
  v153 = *(_QWORD *)(a1 + 56);
  if ( v153 == 0 )
    goto LABEL_116;
  v154 = ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings(v153, 0, v147, v148, v149, v150, v151, v152);
  if ( v154 == 0 )
    goto LABEL_116;
  if ( *((float *)&a10 + 1) == INFINITY )
    v155 = 0x80000000;
  else
    v155 = (int)*((float *)&a10 + 1);
  ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLossPercentage(v154, v155);
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_GUI__get_changed)(0) & 1) != 0 )
    *(_DWORD *)(a1 + 44) = 1120403456;
  if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(_QWORD))UnityEngine_GUI__DragWindow_0)(0);
}


// ===== Photon.Pun.UtilityScripts.PhotonLagSimulationGui :: public void .ctor()
// RVA 0x56B1A4C-0x56B1A70
void __fastcall Photon_Pun_UtilityScripts_PhotonLagSimulationGui___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 48) = 101;
  *(_BYTE *)(a1 + 52) = 1;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)&byte_1133990[496];
  JUMPOUT(0x62F49EC);
}


