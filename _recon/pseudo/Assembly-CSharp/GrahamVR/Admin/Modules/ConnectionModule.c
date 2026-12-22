// ===== GrahamVR.Admin.Modules.ConnectionModule :: public override string get_Tab()
// RVA 0x2FC5744-0x2FC5784
__int64 GrahamVR_Admin_Modules_ConnectionModule__get_Tab()
{
  if ( (unk_6E34B69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Network);
    unk_6E34B69 = 1;
  }
  return StringLiteral_Network;
}


// ===== GrahamVR.Admin.Modules.ConnectionModule :: public override string get_Name()
// RVA 0x2FC5784-0x2FC57C4
__int64 GrahamVR_Admin_Modules_ConnectionModule__get_Name()
{
  if ( (unk_6E34B6A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connection);
    unk_6E34B6A = 1;
  }
  return StringLiteral_Connection;
}


// ===== GrahamVR.Admin.Modules.ConnectionModule :: public override int get_Order()
// RVA 0x2FC57C4-0x2FC57CC
__int64 GrahamVR_Admin_Modules_ConnectionModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.ConnectionModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC57CC-0x2FC5EB8
__int64 __fastcall GrahamVR_Admin_Modules_ConnectionModule__OnGUI(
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
        int a12,
        __int64 a13,
        __int64 a14)
{
  float *v16; // x21
  int v17; // w0
  __int64 v18; // x20
  float *v19; // x8
  float *v20; // x9
  float *v21; // x10
  __int64 v22; // x0
  char v23; // w0
  __int64 v24; // x20
  __int64 v25; // x2
  unsigned int v26; // w0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x21
  int v30; // w0
  __int64 appended; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x2
  char v39; // w0
  unsigned int v40; // w0
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  float v46; // s0
  float v47; // s8
  char v48; // w0
  __int64 Instance; // x20
  char v50; // w0
  __int64 v52; // x0

  if ( (unk_6E34B6B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Master_client);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___33);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Join_random);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Rejoin_room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Disconnect);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Players);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_State);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Leave_room);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Server_time);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Ping);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ms);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Region);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_I_am_master);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Reconnect);
    unk_6E34B6B = 1;
  }
  HIDWORD(a14) = 0;
  if ( a2 == 0 )
    goto LABEL_80;
  v16 = *(float **)(a2 + 112);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_NetworkClientState)(0);
  if ( v17 != *(_DWORD *)(a1 + 36) )
  {
    *(_DWORD *)(a1 + 36) = v17;
    a12 = v17;
    a10 = M_Photon_Realtime_ClientState_TypeInfo;
    a11 = -1;
    *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  }
  v18 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0) & 1) != 0 )
  {
    if ( v16 == nullptr )
      goto LABEL_80;
    v19 = v16 + 52;
    v20 = v16 + 53;
    v21 = v16 + 54;
  }
  else
  {
    if ( v16 == nullptr )
      goto LABEL_80;
    v19 = v16 + 56;
    v20 = v16 + 57;
    v21 = v16 + 58;
  }
  GrahamVR_Admin_GrahamVRAdminGui__Value_2(a2, StringLiteral_State, v18, *v19, *v20, *v21);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CloudRegion)(0);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v22, 0);
  v24 = StringLiteral_Region;
  if ( (v23 & 1) != 0 )
  {
    v25 = StringLiteral___43;
  }
  else
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CloudRegion)(0);
  }
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, v24, v25);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v26 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__GetPing)(0);
  GrahamVR_Admin_GrahamVRAdminGui__Value_4(a2, StringLiteral_Ping, v26, StringLiteral__ms);
  v27 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 || v27 == 0 )
    goto LABEL_40;
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Room, *(_QWORD *)(v27 + 64));
  v28 = *(_QWORD *)(a2 + 16);
  if ( v28 == 0
    || (v29 = GrahamVR_Admin_GrahamVRAdminText__Clear(v28),
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Room__get_PlayerCount)(v27, 0),
        v29 == 0)
    || (appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(v29, v30, 0)) == 0
    || (v32 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, StringLiteral_____10)) == 0 )
  {
LABEL_80:
    v52 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_ConnectionModule___ctor(v52);
  }
  v33 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v32, *(_DWORD *)(v27 + 32), 0);
  GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Players, v33);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v34 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_MasterClient)(0);
  v35 = StringLiteral_Master_client;
  if ( v34 != 0 )
  {
    v36 = v34;
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v34 + 32), 0) & 1) != 0 )
    {
      HIDWORD(a14) = *(_DWORD *)(v36 + 24);
      v37 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
      v38 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral___33, v37, 0);
    }
    else
    {
      v38 = *(_QWORD *)(v36 + 32);
    }
  }
  else
  {
    v38 = StringLiteral___43;
  }
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, v35, v38);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v39 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0);
  GrahamVR_Admin_GrahamVRAdminGui__Value_6(a2, StringLiteral_I_am_master, v39 & 1);
LABEL_40:
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v40 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_ServerTimestamp)(0);
  GrahamVR_Admin_GrahamVRAdminGui__Value_4(a2, StringLiteral_Server_time, v40, StringLiteral__ms);
  GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 3, 0, v41, v42, v43, v44, v45);
  v47 = v46;
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
  {
    if ( (GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Leave_room, v47) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__LeaveRoom)(1, 0);
    }
  }
  else
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v48 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnectedAndReady)(0);
    GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, (v48 & 1) == 0);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Join_random) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__JoinRandomRoom)(0);
    }
    GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
  }
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0) & 1) != 0 )
  {
    if ( (GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Disconnect, v47) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__Disconnect)(0);
    }
  }
  else if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Reconnect) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__Reconnect)(0) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Instance = GrahamVR_Networking_GrahamVRNetworkManager__get_Instance(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Instance, 0, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Networking_GrahamVRNetworkManager__Connect(0);
      }
    }
  }
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v50 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0);
  GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, v50 & 1);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Rejoin_room) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__ReconnectAndRejoin)(0);
  }
  return GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
}


// ===== GrahamVR.Admin.Modules.ConnectionModule :: public void .ctor()
// RVA 0x2FC5EB8-0x2FC5EF4
void __fastcall GrahamVR_Admin_Modules_ConnectionModule___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 36) = -1;
  *(_QWORD *)(a1 + 40) = **(_QWORD **)(unk_6E4F698 + 184LL);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


