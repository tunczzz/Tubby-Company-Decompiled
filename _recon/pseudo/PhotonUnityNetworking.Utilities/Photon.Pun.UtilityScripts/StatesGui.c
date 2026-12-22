// ===== Photon.Pun.UtilityScripts.StatesGui :: private void Awake()
// RVA 0x56B3324-0x56B34A0
__int64 __fastcall Photon_Pun_UtilityScripts_StatesGui__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3FB04 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_StatesGui_TypeInfo);
    unk_6E3FB04 = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_StatesGui_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    JUMPOUT(0x62F8208);
  }
  if ( *(_BYTE *)(a1 + 48) != 0 )
  {
    **(_QWORD **)(M_Photon_Pun_UtilityScripts_StatesGui_TypeInfo + 184LL) = a1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Photon_Pun_UtilityScripts_StatesGui_TypeInfo + 184LL),
      a1);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v4, 0);
  }
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    v5 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    }
    v6 = *(_QWORD *)(*(_QWORD *)(v5 + 184) + 8LL);
    if ( v6 != 0 && (v7 = *(_QWORD *)(v6 + 16)) != 0 )
    {
      return ExitGames_Client_Photon_PhotonPeer__set_TrafficStatsEnabled(v7, 1);
    }
    else
    {
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_UtilityScripts_StatesGui__OnDisable(v8);
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.StatesGui :: private void OnDisable()
// RVA 0x56B34A0-0x56B3550
__int64 __fastcall Photon_Pun_UtilityScripts_StatesGui__OnDisable(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20

  v1 = result;
  if ( (unk_6E3FB05 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_StatesGui_TypeInfo);
    unk_6E3FB05 = 1;
  }
  if ( *(_BYTE *)(v1 + 48) != 0 )
  {
    v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_StatesGui_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v2, v1, 0);
    if ( (result & 1) != 0 )
    {
      **(_QWORD **)(M_Photon_Pun_UtilityScripts_StatesGui_TypeInfo + 184LL) = 0;
      JUMPOUT(0x2D838E4);
    }
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.StatesGui :: private void OnGUI()
// RVA 0x56B3550-0x56B4610
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_UtilityScripts_StatesGui__OnGUI(
        float32x2_t *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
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
        double a34)
{
  __int64 result; // x0
  __int64 v28; // x8
  __int64 v29; // x8
  float v30; // s0
  float v31; // s1
  float v32; // s8
  float v33; // s9
  int v34; // w0
  float32x2_t v35; // d2
  float32x2_t v36; // d4
  __int64 v37; // x20
  __int64 v38; // x8
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x21
  __int64 v43; // x20
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 ServerAddress; // x20
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x21
  __int64 v51; // x20
  __int64 v52; // x8
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x21
  __int64 v57; // x20
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x9
  __int64 v63; // x21
  __int64 v64; // x20
  __int64 v65; // x8
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x20
  __int64 v69; // x8
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 AuthValues; // x0
  __int64 v73; // x20
  __int64 v74; // x0
  _QWORD *v75; // x8
  __int64 v76; // x0
  __int64 v77; // x21
  __int64 v78; // x20
  __int64 v79; // x8
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 LocalPlayer; // x0
  __int64 v83; // x0
  __int64 v84; // x21
  __int64 v85; // x20
  __int64 v86; // x8
  __int64 v87; // x0
  __int64 v88; // x0
  int v89; // w8
  __int64 CurrentRoom; // x0
  __int64 v91; // x2
  __int64 v92; // x3
  __int64 v93; // x4
  __int64 v94; // x5
  __int64 v95; // x6
  __int64 v96; // x7
  __int64 v97; // x0
  __int64 v98; // x20
  __int64 v99; // x8
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x20
  __int64 v103; // x0
  __int64 v104; // x21
  __int64 v105; // x8
  __int64 v106; // x0
  __int64 v107; // x0
  __int64 v108; // x8
  __int64 v109; // x8
  __int64 v110; // x9
  __int64 v111; // x8
  __int64 v112; // x20
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 v115; // x21
  __int64 v116; // x20
  __int64 v117; // x8
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x21
  __int64 v123; // x20
  __int64 v124; // x8
  __int64 v125; // x0
  __int64 v126; // x0
  __int64 PlayerListOthers; // x0
  int v128; // w8
  __int64 v129; // x20
  unsigned int v130; // w9
  __int64 v131; // x0
  __int64 v132; // x22
  __int64 v133; // x21
  __int64 v134; // x8
  __int64 v135; // x0
  __int64 v136; // x0
  __int64 v137; // x0
  __int64 v138; // x8
  __int64 v139; // x0
  __int64 v140; // x20
  __int64 v141; // x0
  __int64 v142; // x21
  __int64 v143; // x22
  __int64 v144; // x0
  __int64 v145; // x3
  __int64 v146; // x20
  __int64 v147; // x0
  __int64 v148; // x0
  __int64 v149; // x19
  __int64 v150; // x8
  __int64 v151; // x0
  __int64 v152; // x0
  __int64 v153; // x0
  __int64 v154; // x0
  __int64 v155; // x0
  __int64 v156; // x8
  __int64 v157; // x0
  __int64 v158; // x0
  __int64 v159; // x0
  __int64 v160; // x0
  __int64 v161; // x0
  __int64 v162; // x0
  __int64 v163; // x0
  __int64 v164; // x1
  float v165; // [xsp+10h] [xbp+10h]

  if ( (unk_6E3FB06 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_GUILayoutOption___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GUI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ServerConnection_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connect);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UserId_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UID__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Close_Socket);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_no_UserId);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Events_Received__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Leave_abandon_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_not_in_room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Disconnect);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Expected__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Create_Room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_F3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Join_Random);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Leave);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Fragments__);
    unk_6E3FB06 = 1;
  }
  result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  a33 = 0;
  a34 = 0.0;
  HIDWORD(a32) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v28 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v28 != 0 )
  {
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_Photon_Pun_PhotonNetwork_TypeInfo;
      v28 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
      if ( v28 == 0 )
        goto LABEL_290;
    }
    if ( *(_QWORD *)(v28 + 16) == 0 )
      return result;
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      result = ((__int64 (*)(void))unk_2D83AB4)();
      v28 = *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 184LL) + 8LL);
      if ( v28 == 0 )
        goto LABEL_290;
    }
    v29 = *(_QWORD *)(v28 + 16);
    if ( v29 == 0 )
      goto LABEL_290;
    if ( *(_QWORD *)(v29 + 160) == 0 )
      return result;
    ((void (__fastcall *)(_QWORD))UnityEngine_Screen__get_width)(0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Screen__get_height)(0);
    if ( byte_6E343DF[5] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    ((void (__fastcall *)(__int64 *__return_ptr, _QWORD, double, double, double, float, float, float, float))UnityEngine_Matrix4x4__TRS)(
      &a24,
      0,
      0.0,
      0.0,
      0.0,
      **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL));
    if ( *(_DWORD *)(M_UnityEngine_GUI_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a19 = *(_OWORD *)&a24;
    a20 = *(_OWORD *)&a26;
    a21 = *(_OWORD *)&a28;
    a22 = *(_OWORD *)&a30;
    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_GUI__set_matrix)(&a19, 0);
    v30 = a1[4].n64_f32[0];
    v31 = a1[4].n64_f32[1];
    v33 = a1[5].n64_f32[0];
    v32 = a1[5].n64_f32[1];
    if ( v30 < 0.0 )
    {
      v165 = a1[4].n64_f32[1];
      v34 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Screen__get_width)(0);
      v31 = v165;
      v30 = (float)v34 - v33;
    }
    v36.n64_u64[0] = a1[8].n64_u64[0];
    v35.n64_u64[0] = a1[9].n64_u64[0];
    a1[8].n64_f32[0] = v30;
    a1[8].n64_f32[1] = v31;
    a1[9].n64_u64[0] = vsub_f32(vadd_f32(v35, v36), (float32x2_t)__PAIR64__(LODWORD(v31), LODWORD(v30))).n64_u64[0];
    a1[9].n64_f32[0] = (float)(v33 + v30) - v30;
    a1[9].n64_f32[1] = (float)(v31 + v32) - v31;
    ((void (__fastcall *)(_QWORD))UnityEngine_GUILayout__BeginArea)(0);
    v37 = M_Method_System_Array_Empty_GUILayoutOption___;
    v38 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v38 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v38 = *(_QWORD *)(v37 + 56);
    }
    v39 = *(_QWORD *)(v38 + 16);
    if ( (*(_WORD *)(v39 + 309) & 1) == 0 )
      v39 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v39 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v40 = *(_QWORD *)(*(_QWORD *)(v37 + 56) + 16LL);
    if ( (*(_WORD *)(v40 + 309) & 1) == 0 )
      v40 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_GUILayout__BeginHorizontal)(**(_QWORD **)(v40 + 184), 0);
    if ( a1[6].n64_u8[1] != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a34 = (double)(int)Photon_Pun_PhotonNetwork__get_ServerTimestamp(0) / 1000.0;
      v41 = ((__int64 (__fastcall *)(double *, _QWORD, _QWORD))System_Double__ToString_0)(&a34, StringLiteral_F3, 0);
      v42 = M_Method_System_Array_Empty_GUILayoutOption___;
      v43 = v41;
      v44 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
      if ( v44 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
        v44 = *(_QWORD *)(v42 + 56);
      }
      v45 = *(_QWORD *)(v44 + 16);
      if ( (*(_WORD *)(v45 + 309) & 1) == 0 )
        v45 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v45 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v46 = *(_QWORD *)(*(_QWORD *)(v42 + 56) + 16LL);
      if ( (*(_WORD *)(v46 + 309) & 1) == 0 )
        v46 = ((__int64 (*)(void))unk_2DBCA18)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v43, **(_QWORD **)(v46 + 184), 0);
    }
    if ( a1[6].n64_u8[3] != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ServerAddress = Photon_Pun_PhotonNetwork__get_ServerAddress(0);
      LODWORD(a26) = Photon_Pun_PhotonNetwork__get_Server(0);
      a24 = M_Photon_Realtime_ServerConnection_TypeInfo;
      a25 = -1;
      v48 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a24, 0);
      v49 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
              ServerAddress,
              StringLiteral___30,
              v48,
              0);
      v50 = M_Method_System_Array_Empty_GUILayoutOption___;
      v51 = v49;
      v52 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
      if ( v52 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
        v52 = *(_QWORD *)(v50 + 56);
      }
      v53 = *(_QWORD *)(v52 + 16);
      if ( (*(_WORD *)(v53 + 309) & 1) == 0 )
        v53 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v53 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v54 = *(_QWORD *)(*(_QWORD *)(v50 + 56) + 16LL);
      if ( (*(_WORD *)(v54 + 309) & 1) == 0 )
        v54 = ((__int64 (*)(void))unk_2DBCA18)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v51, **(_QWORD **)(v54 + 184), 0);
    }
    if ( a1[6].n64_u8[2] != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LODWORD(a26) = Photon_Pun_PhotonNetwork__get_NetworkClientState(0);
      a24 = M_Photon_Realtime_ClientState_TypeInfo;
      a25 = -1;
      v55 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a24, 0);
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
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v57, **(_QWORD **)(v60 + 184), 0);
    }
    if ( a1[6].n64_u8[4] != 0 )
    {
      v61 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v61 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v62 = *(_QWORD *)(*(_QWORD *)(v61 + 184) + 8LL);
      if ( v62 == 0 )
        goto LABEL_290;
      v63 = M_Method_System_Array_Empty_GUILayoutOption___;
      v64 = *(_QWORD *)(v62 + 24);
      v65 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
      if ( v65 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
        v65 = *(_QWORD *)(v63 + 56);
      }
      v66 = *(_QWORD *)(v65 + 16);
      if ( (*(_WORD *)(v66 + 309) & 1) == 0 )
        v66 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v66 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v67 = *(_QWORD *)(*(_QWORD *)(v63 + 56) + 16LL);
      if ( (*(_WORD *)(v67 + 309) & 1) == 0 )
        v67 = ((__int64 (*)(void))unk_2DBCA18)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v64, **(_QWORD **)(v67 + 184), 0);
    }
    ((void (__fastcall *)(_QWORD))UnityEngine_GUILayout__EndHorizontal)(0);
    v68 = M_Method_System_Array_Empty_GUILayoutOption___;
    v69 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v69 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v69 = *(_QWORD *)(v68 + 56);
    }
    v70 = *(_QWORD *)(v69 + 16);
    if ( (*(_WORD *)(v70 + 309) & 1) == 0 )
      v70 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v70 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v71 = *(_QWORD *)(*(_QWORD *)(v68 + 56) + 16LL);
    if ( (*(_WORD *)(v71 + 309) & 1) == 0 )
      v71 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_GUILayout__BeginHorizontal)(**(_QWORD **)(v71 + 184), 0);
    if ( a1[6].n64_u8[5] != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      AuthValues = Photon_Pun_PhotonNetwork__get_AuthValues(0);
      v73 = StringLiteral_UID__;
      if ( AuthValues != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v74 = Photon_Pun_PhotonNetwork__get_AuthValues(0);
        if ( v74 == 0 )
          goto LABEL_290;
        v75 = (_QWORD *)(v74 + 48);
      }
      else
      {
        v75 = &StringLiteral_no_UserId;
      }
      v76 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v73, *v75, 0);
      v77 = M_Method_System_Array_Empty_GUILayoutOption___;
      v78 = v76;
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
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v78, **(_QWORD **)(v81 + 184), 0);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer(0);
      if ( LocalPlayer == 0 )
        goto LABEL_290;
      v83 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
              StringLiteral_UserId_,
              *(_QWORD *)(LocalPlayer + 40),
              0);
      v84 = M_Method_System_Array_Empty_GUILayoutOption___;
      v85 = v83;
      v86 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
      if ( v86 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
        v86 = *(_QWORD *)(v84 + 56);
      }
      v87 = *(_QWORD *)(v86 + 16);
      if ( (*(_WORD *)(v87 + 309) & 1) == 0 )
        v87 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v87 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v88 = *(_QWORD *)(*(_QWORD *)(v84 + 56) + 16LL);
      if ( (*(_WORD *)(v88 + 309) & 1) == 0 )
        v88 = ((__int64 (*)(void))unk_2DBCA18)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v85, **(_QWORD **)(v88 + 184), 0);
    }
    ((void (__fastcall *)(_QWORD))UnityEngine_GUILayout__EndHorizontal)(0);
    if ( a1[6].n64_u8[6] != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (Photon_Pun_PhotonNetwork__get_InRoom(0) & 1) != 0 )
      {
        v89 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
        if ( a1[6].n64_u8[7] != 0 )
        {
          if ( v89 == 0 )
            ((void (*)(void))unk_2D83AB4)();
          CurrentRoom = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
          if ( CurrentRoom == 0 )
            goto LABEL_290;
          v97 = Photon_Realtime_Room__ToStringFull(CurrentRoom, 0, v91, v92, v93, v94, v95, v96);
        }
        else
        {
          if ( v89 == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v103 = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
          if ( v103 == 0 )
            goto LABEL_290;
          v97 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v103 + 360LL))(
                  v103,
                  *(_QWORD *)(*(_QWORD *)v103 + 368LL));
        }
        v104 = M_Method_System_Array_Empty_GUILayoutOption___;
        v102 = v97;
        v105 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
        if ( v105 == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
          v105 = *(_QWORD *)(v104 + 56);
        }
        v106 = *(_QWORD *)(v105 + 16);
        if ( (*(_WORD *)(v106 + 309) & 1) == 0 )
          v106 = ((__int64 (*)(void))unk_2DBCA18)();
        if ( *(_DWORD *)(v106 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v101 = *(_QWORD *)(*(_QWORD *)(v104 + 56) + 16LL);
        if ( (*(_WORD *)(v101 + 309) & 1) == 0 )
          v101 = ((__int64 (*)(void))unk_2DBCA18)();
      }
      else
      {
        v98 = M_Method_System_Array_Empty_GUILayoutOption___;
        v99 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
        if ( v99 == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
          v99 = *(_QWORD *)(v98 + 56);
        }
        v100 = *(_QWORD *)(v99 + 16);
        if ( (*(_WORD *)(v100 + 309) & 1) == 0 )
          v100 = ((__int64 (*)(void))unk_2DBCA18)();
        if ( *(_DWORD *)(v100 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v101 = *(_QWORD *)(*(_QWORD *)(v98 + 56) + 16LL);
        if ( (*(_WORD *)(v101 + 309) & 1) == 0 )
          v101 = ((__int64 (*)(void))unk_2DBCA18)();
        v102 = StringLiteral_not_in_room;
      }
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v102, **(_QWORD **)(v101 + 184), 0);
    }
    if ( a1[7].n64_u8[0] != 0 )
    {
      v107 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v107 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      }
      v108 = *(_QWORD *)(*(_QWORD *)(v107 + 184) + 8LL);
      if ( v108 == 0 )
        goto LABEL_290;
      v109 = *(_QWORD *)(v108 + 16);
      if ( v109 == 0 )
        goto LABEL_290;
      v110 = *(_QWORD *)(v109 + 160);
      if ( v110 == 0 )
        goto LABEL_290;
      v111 = *(_QWORD *)(v109 + 176);
      HIDWORD(a33) = *(_DWORD *)(v110 + 28);
      if ( v111 == 0 )
        goto LABEL_290;
      LODWORD(a33) = *(_DWORD *)(v111 + 52);
      v112 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a33, 0);
      v113 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a33 + 4, 0);
      v114 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
               StringLiteral_Events_Received__,
               v112,
               StringLiteral__Fragments__,
               v113,
               0);
      v115 = M_Method_System_Array_Empty_GUILayoutOption___;
      v116 = v114;
      v117 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
      if ( v117 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
        v117 = *(_QWORD *)(v115 + 56);
      }
      v118 = *(_QWORD *)(v117 + 16);
      if ( (*(_WORD *)(v118 + 309) & 1) == 0 )
        v118 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v118 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v119 = *(_QWORD *)(*(_QWORD *)(v115 + 56) + 16LL);
      if ( (*(_WORD *)(v119 + 309) & 1) == 0 )
        v119 = ((__int64 (*)(void))unk_2DBCA18)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v116, **(_QWORD **)(v119 + 184), 0);
    }
    if ( a1[7].n64_u8[1] != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v120 = Photon_Pun_PhotonNetwork__get_LocalPlayer(0);
      v121 = Photon_Pun_UtilityScripts_StatesGui__PlayerToString(a1, v120);
      v122 = M_Method_System_Array_Empty_GUILayoutOption___;
      v123 = v121;
      v124 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
      if ( v124 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
        v124 = *(_QWORD *)(v122 + 56);
      }
      v125 = *(_QWORD *)(v124 + 16);
      if ( (*(_WORD *)(v125 + 309) & 1) == 0 )
        v125 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v125 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v126 = *(_QWORD *)(*(_QWORD *)(v122 + 56) + 16LL);
      if ( (*(_WORD *)(v126 + 309) & 1) == 0 )
        v126 = ((__int64 (*)(void))unk_2DBCA18)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(v123, **(_QWORD **)(v126 + 184), 0);
    }
    if ( a1[7].n64_u8[3] != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      PlayerListOthers = Photon_Pun_PhotonNetwork__get_PlayerListOthers(0);
      LODWORD(a33) = 0;
      if ( PlayerListOthers == 0 )
        goto LABEL_290;
      v128 = *(_DWORD *)(PlayerListOthers + 24);
      v129 = PlayerListOthers;
      if ( v128 >= 1 )
      {
        v130 = 0;
        while ( v130 < v128 )
        {
          v131 = Photon_Pun_UtilityScripts_StatesGui__PlayerToString(a1, *(_QWORD *)(v129 + 8LL * (int)v130 + 32));
          v132 = M_Method_System_Array_Empty_GUILayoutOption___;
          v133 = v131;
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
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GUILayout__Label)(
            v133,
            **(_QWORD **)(v136 + 184),
            0);
          v128 = *(_DWORD *)(v129 + 24);
          LODWORD(a33) = a33 + 1;
          v130 = a33;
          if ( (int)a33 >= v128 )
            goto LABEL_188;
        }
        ((void (*)(void))unk_2D83BE8)();
        goto LABEL_290;
      }
    }
LABEL_188:
    if ( a1[7].n64_u8[5] != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (Photon_Pun_PhotonNetwork__get_InRoom(0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v137 = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
        if ( v137 == 0 )
          goto LABEL_290;
        v138 = *(_QWORD *)(v137 + 48);
        if ( v138 != 0 )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v139 = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
          if ( v139 == 0 )
            goto LABEL_290;
          v138 = *(_QWORD *)(v139 + 48);
          if ( v138 == 0 )
            goto LABEL_290;
          LODWORD(v138) = *(_DWORD *)(v138 + 24);
        }
        HIDWORD(a32) = v138;
        v140 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a32 + 4, 0);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        v141 = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
        if ( v141 == 0 )
          goto LABEL_290;
        v142 = StringLiteral___30;
        v143 = StringLiteral_Expected__;
        if ( *(_QWORD *)(v141 + 48) != 0 )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v144 = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
          if ( v144 == 0 )
            goto LABEL_290;
          v145 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Join)(
                   StringLiteral___42,
                   *(_QWORD *)(v144 + 48),
                   0);
        }
        else
        {
          v145 = StringLiteral_;
        }
        v146 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
                 v143,
                 v140,
                 v142,
                 v145,
                 0);
        v147 = ((__int64 (__fastcall *)(_QWORD))unk_296ADA8)(M_Method_System_Array_Empty_GUILayoutOption___);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GUILayout__Label)(v146, v147, 0);
      }
    }
    if ( a1[7].n64_u8[4] == 0 )
      return ((__int64 (__fastcall *)(_QWORD))UnityEngine_GUILayout__EndArea)(0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_IsConnected(0) & 1) == 0 )
    {
      v148 = ((__int64 (__fastcall *)(_QWORD))unk_296ADA8)(M_Method_System_Array_Empty_GUILayoutOption___);
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_GUILayout__Button)(
              StringLiteral_Connect,
              v148,
              0)
          & 1) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__ConnectUsingSettings(0);
      }
    }
    v149 = M_Method_System_Array_Empty_GUILayoutOption___;
    v150 = *(_QWORD *)(M_Method_System_Array_Empty_GUILayoutOption___ + 56LL);
    if ( v150 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_GUILayoutOption___);
      v150 = *(_QWORD *)(v149 + 56);
    }
    v151 = *(_QWORD *)(v150 + 16);
    if ( (*(_WORD *)(v151 + 309) & 1) == 0 )
      v151 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v151 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v152 = *(_QWORD *)(*(_QWORD *)(v149 + 56) + 16LL);
    if ( (*(_WORD *)(v152 + 309) & 1) == 0 )
      v152 = ((__int64 (*)(void))unk_2DBCA18)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_GUILayout__BeginHorizontal)(**(_QWORD **)(v152 + 184), 0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_IsConnected(0) & 1) != 0 )
    {
      v153 = ((__int64 (__fastcall *)(_QWORD))unk_296ADA8)(M_Method_System_Array_Empty_GUILayoutOption___);
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_GUILayout__Button)(
              StringLiteral_Disconnect,
              v153,
              0)
          & 1) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Photon_Pun_PhotonNetwork__Disconnect(0);
      }
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_IsConnected(0) & 1) != 0 )
    {
      v154 = ((__int64 (__fastcall *)(_QWORD))unk_296ADA8)(M_Method_System_Array_Empty_GUILayoutOption___);
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_GUILayout__Button)(
              StringLiteral_Close_Socket,
              v154,
              0)
          & 1) != 0 )
      {
        v155 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v155 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        }
        v156 = *(_QWORD *)(*(_QWORD *)(v155 + 184) + 8LL);
        if ( v156 == 0 )
          goto LABEL_290;
        v157 = *(_QWORD *)(v156 + 16);
        if ( v157 == 0 )
          goto LABEL_290;
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v157 + 456LL))(v157, *(_QWORD *)(*(_QWORD *)v157 + 464LL));
      }
    }
    ((void (__fastcall *)(_QWORD))UnityEngine_GUILayout__EndHorizontal)(0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_IsConnected(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (Photon_Pun_PhotonNetwork__get_InRoom(0) & 1) != 0 )
      {
        v158 = ((__int64 (__fastcall *)(_QWORD))unk_296ADA8)(M_Method_System_Array_Empty_GUILayoutOption___);
        if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_GUILayout__Button)(
                StringLiteral_Leave,
                v158,
                0)
            & 1) != 0 )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Pun_PhotonNetwork__LeaveRoom(1, 0);
        }
      }
    }
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_IsConnected(0) & 1) == 0 )
      goto LABEL_267;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (Photon_Pun_PhotonNetwork__get_InRoom(0) & 1) == 0 )
      goto LABEL_267;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v159 = Photon_Pun_PhotonNetwork__get_CurrentRoom(0);
    if ( v159 != 0 )
    {
      if ( *(int *)(v159 + 40) >= 1 )
      {
        v160 = ((__int64 (__fastcall *)(_QWORD))unk_296ADA8)(M_Method_System_Array_Empty_GUILayoutOption___);
        if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_GUILayout__Button)(
                StringLiteral_Leave_abandon_,
                v160,
                0)
            & 1) != 0 )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Photon_Pun_PhotonNetwork__LeaveRoom(0, 0);
        }
      }
LABEL_267:
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (Photon_Pun_PhotonNetwork__get_IsConnected(0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (Photon_Pun_PhotonNetwork__get_InRoom(0) & 1) == 0 )
        {
          v161 = ((__int64 (__fastcall *)(_QWORD))unk_296ADA8)(M_Method_System_Array_Empty_GUILayoutOption___);
          if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_GUILayout__Button)(
                  StringLiteral_Join_Random,
                  v161,
                  0)
              & 1) != 0 )
          {
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            Photon_Pun_PhotonNetwork__JoinRandomRoom(0);
          }
        }
      }
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (Photon_Pun_PhotonNetwork__get_IsConnected(0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (Photon_Pun_PhotonNetwork__get_InRoom(0) & 1) == 0 )
        {
          v162 = ((__int64 (__fastcall *)(_QWORD))unk_296ADA8)(M_Method_System_Array_Empty_GUILayoutOption___);
          if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_GUILayout__Button)(
                  StringLiteral_Create_Room,
                  v162,
                  0)
              & 1) != 0 )
          {
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            Photon_Pun_PhotonNetwork__CreateRoom(0, 0, 0, 0, 0);
          }
        }
      }
      return ((__int64 (__fastcall *)(_QWORD))UnityEngine_GUILayout__EndArea)(0);
    }
LABEL_290:
    v163 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_StatesGui__PlayerToString(v163, v164);
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.StatesGui :: private string PlayerToString(Player player)
// RVA 0x56B4610-0x56B49FC
__int64 __fastcall Photon_Pun_UtilityScripts_StatesGui__PlayerToString(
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
  __int64 v12; // x0
  __int64 LocalPlayer; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x22
  bool IsMasterClient; // w0
  __int64 v20; // x22
  __int64 *v21; // x8
  __int64 v22; // x23
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x21
  __int64 v30; // x21
  __int64 *v32; // x8
  __int64 v33; // x21
  __int64 v34; // x21
  __int64 *v35; // x8
  __int64 v36; // x19
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (unk_6E3FB07 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__master_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_nwp_is_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__userId__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral____Is_Inactive);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0_00____1___5___4__2___3___6_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__you_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___50);
    unk_6E3FB07 = 1;
  }
  v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL) != 0 )
  {
    LocalPlayer = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 7);
    if ( a2 == 0 )
      goto LABEL_52;
    v14 = LocalPlayer;
    HIDWORD(a10) = *(_DWORD *)(a2 + 24);
    v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
                    v15,
                    StringLiteral__userId__,
                    *(_QWORD *)(a2 + 40),
                    StringLiteral___50,
                    0);
    if ( v14 == 0 )
      goto LABEL_52;
    v16 = LocalPlayer;
    if ( LocalPlayer == 0
      || (v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(LocalPlayer, *(_QWORD *)(*(_QWORD *)v14 + 64LL))) != 0 )
    {
      if ( *(_DWORD *)(v14 + 24) == 0 )
        goto LABEL_50;
      *(_QWORD *)(v14 + 32) = v16;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v16);
      v18 = *(_QWORD *)(a2 + 32);
      if ( v18 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a2 + 32),
                *(_QWORD *)(*(_QWORD *)v14 + 64LL));
        if ( v17 == 0 )
          goto LABEL_51;
      }
      if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_50;
      *(_QWORD *)(v14 + 40) = v18;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 40, v18);
      IsMasterClient = Photon_Realtime_Player__get_IsMasterClient(a2);
      v20 = StringLiteral___0_00____1___5___4__2___3___6_;
      if ( IsMasterClient )
        v21 = (__int64 *)&StringLiteral__master_;
      else
        v21 = &StringLiteral_;
      v22 = *v21;
      if ( *v21 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
        if ( v17 == 0 )
          goto LABEL_51;
      }
      if ( *(_DWORD *)(v14 + 24) <= 2u )
      {
LABEL_50:
        v17 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_51;
      }
      *(_QWORD *)(v14 + 48) = v22;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 48, v22);
      if ( *(_BYTE *)(a1 + 58) != 0 )
      {
        v29 = *(_QWORD *)(a2 + 56);
        if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v30 = Photon_Realtime_Extensions__ToStringFull(v29, 0, v23, v24, v25, v26, v27, v28);
        if ( v30 == 0 )
          goto LABEL_30;
      }
      else
      {
        v30 = StringLiteral_;
        if ( StringLiteral_ == 0 )
        {
LABEL_30:
          if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v14 + 56) = v30;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 56, v30);
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer(0);
            if ( LocalPlayer == 0 )
              goto LABEL_52;
            if ( *(_DWORD *)(LocalPlayer + 24) == *(_DWORD *)(a2 + 24) )
              v32 = (__int64 *)&StringLiteral__you_;
            else
              v32 = &StringLiteral_;
            v33 = *v32;
            if ( *v32 != 0 )
            {
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v33, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
              if ( v17 == 0 )
                goto LABEL_51;
            }
            if ( *(_DWORD *)(v14 + 24) > 4u )
            {
              *(_QWORD *)(v14 + 64) = v33;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 64, v33);
              v34 = *(_QWORD *)(a2 + 40);
              if ( v34 != 0 )
              {
                v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                        *(_QWORD *)(a2 + 40),
                        *(_QWORD *)(*(_QWORD *)v14 + 64LL));
                if ( v17 == 0 )
                  goto LABEL_51;
              }
              if ( *(_DWORD *)(v14 + 24) > 5u )
              {
                *(_QWORD *)(v14 + 72) = v34;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 72, v34);
                if ( *(_BYTE *)(a2 + 48) != 0 )
                  v35 = (__int64 *)&StringLiteral____Is_Inactive;
                else
                  v35 = &StringLiteral_;
                v36 = *v35;
                if ( *v35 != 0 )
                {
                  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v36, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
                  if ( v17 == 0 )
                    goto LABEL_51;
                }
                if ( *(_DWORD *)(v14 + 24) > 6u )
                {
                  *(_QWORD *)(v14 + 80) = v36;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 80, v36);
                  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v20, v14, 0);
                }
              }
            }
          }
          goto LABEL_50;
        }
      }
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v30, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
      if ( v17 != 0 )
        goto LABEL_30;
    }
LABEL_51:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
    LocalPlayer = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v37, 0);
LABEL_52:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(LocalPlayer);
    return Photon_Pun_UtilityScripts_StatesGui___ctor(v38);
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(StringLiteral_nwp_is_null, 0);
  return StringLiteral_;
}


// ===== Photon.Pun.UtilityScripts.StatesGui :: public void .ctor()
// RVA 0x56B49FC-0x56B4A24
void __fastcall Photon_Pun_UtilityScripts_StatesGui___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 48) = 1;
  *(_OWORD *)(a1 + 32) = *(_OWORD *)&flt_1134270[1108];
  *(_QWORD *)(a1 + 80) = 0x43F0000044480000LL;
  JUMPOUT(0x62F49EC);
}


