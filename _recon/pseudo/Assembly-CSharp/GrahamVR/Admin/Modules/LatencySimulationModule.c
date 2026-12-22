// ===== GrahamVR.Admin.Modules.LatencySimulationModule :: public override string get_Tab()
// RVA 0x2FC68F8-0x2FC6938
__int64 GrahamVR_Admin_Modules_LatencySimulationModule__get_Tab()
{
  if ( (unk_6E34B73 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Network);
    unk_6E34B73 = 1;
  }
  return StringLiteral_Network;
}


// ===== GrahamVR.Admin.Modules.LatencySimulationModule :: public override string get_Name()
// RVA 0x2FC6938-0x2FC6978
__int64 GrahamVR_Admin_Modules_LatencySimulationModule__get_Name()
{
  if ( (unk_6E34B74 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Latency_Simulation);
    unk_6E34B74 = 1;
  }
  return StringLiteral_Latency_Simulation;
}


// ===== GrahamVR.Admin.Modules.LatencySimulationModule :: public override int get_Order()
// RVA 0x2FC6978-0x2FC6980
__int64 GrahamVR_Admin_Modules_LatencySimulationModule__get_Order()
{
  return 20;
}


// ===== GrahamVR.Admin.Modules.LatencySimulationModule :: public override void OnPanelOpened()
// RVA 0x2FC6980-0x2FC6A30
__int64 __fastcall GrahamVR_Admin_Modules_LatencySimulationModule__OnPanelOpened(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v5; // x0

  result = GrahamVR_Admin_Modules_TrafficModule__Peer();
  if ( result != 0 )
  {
    v3 = result;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings)(
           result,
           0);
    *(_BYTE *)(a1 + 33) = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 376LL))(
                            v3,
                            *(_QWORD *)(*(_QWORD *)v3 + 384LL))
                        & 1;
    if ( v4 != 0 )
    {
      *(_DWORD *)(a1 + 36) = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingLag)(
                               v4,
                               0);
      *(_DWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLag)(
                               v4,
                               0);
      *(_DWORD *)(a1 + 44) = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingJitter)(
                               v4,
                               0);
      *(_DWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingJitter)(
                               v4,
                               0);
      *(_DWORD *)(a1 + 52) = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__get_OutgoingLossPercentage)(
                               v4,
                               0);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__get_IncomingLossPercentage)(
                 v4,
                 0);
      *(_DWORD *)(a1 + 56) = result;
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_LatencySimulationModule__OnGUI(v5);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.LatencySimulationModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC6A30-0x2FC6E90
__int64 __fastcall GrahamVR_Admin_Modules_LatencySimulationModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  char v6; // w22
  __int64 v7; // x7
  char v8; // w23
  __int64 v9; // x7
  char v10; // w24
  __int64 v11; // x7
  char v12; // w25
  __int64 v13; // x7
  char v14; // w26
  __int64 v15; // x7
  char v16; // w27
  __int64 v17; // x7
  char v18; // w28
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  char v24; // w22
  __int64 *v25; // x8
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 appended; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v33; // x0

  if ( (unk_6E34B75 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Jitter_in);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Simulate_bad_network);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Good);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Awful);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Loss_out);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Jitter_out);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Lag_out);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Only_this_client_s_traffic__Lag_applies_to_each_direction__s);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Off__sim);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_Photon_client_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Wi_Fi);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ms);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Loss_in);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral____5);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Lag_in);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Lost_packets_out___in);
    unk_6E34B75 = 1;
  }
  v4 = GrahamVR_Admin_Modules_TrafficModule__Peer();
  if ( v4 != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_25;
    v5 = v4;
    v6 = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Simulate_bad_network, (bool *)(a1 + 33));
    v8 = GrahamVR_Admin_GrahamVRAdminGui__SliderInt(
           a2,
           StringLiteral_Lag_out,
           a1 + 36,
           0,
           500,
           StringLiteral__ms,
           0,
           v7);
    v10 = GrahamVR_Admin_GrahamVRAdminGui__SliderInt(
            a2,
            StringLiteral_Lag_in,
            a1 + 40,
            0,
            500,
            StringLiteral__ms,
            0,
            v9);
    v12 = GrahamVR_Admin_GrahamVRAdminGui__SliderInt(
            a2,
            StringLiteral_Jitter_out,
            a1 + 44,
            0,
            200,
            StringLiteral__ms,
            0,
            v11);
    v14 = GrahamVR_Admin_GrahamVRAdminGui__SliderInt(
            a2,
            StringLiteral_Jitter_in,
            a1 + 48,
            0,
            200,
            StringLiteral__ms,
            0,
            v13);
    v16 = GrahamVR_Admin_GrahamVRAdminGui__SliderInt(
            a2,
            StringLiteral_Loss_out,
            a1 + 52,
            0,
            50,
            StringLiteral____5,
            0,
            v15);
    v18 = GrahamVR_Admin_GrahamVRAdminGui__SliderInt(
            a2,
            StringLiteral_Loss_in,
            a1 + 56,
            0,
            50,
            StringLiteral____5,
            0,
            v17);
    GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 4, 0, v19, v20, v21, v22, v23);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Good) & 1) != 0 )
    {
      v24 = 1;
      *(_QWORD *)(a1 + 52) = 0;
      *(_BYTE *)(a1 + 33) = 1;
      *(_OWORD *)(a1 + 36) = unk_11349C0;
    }
    else
    {
      v24 = v6 | v8 | v10 | v12 | v14 | v16 | v18;
    }
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Wi_Fi) & 1) != 0 )
    {
      v24 = 1;
      *(_BYTE *)(a1 + 33) = 1;
      *(_OWORD *)(a1 + 36) = unk_11344C0;
      *(_QWORD *)(a1 + 52) = 0x200000002LL;
    }
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Awful) & 1) != 0 )
    {
      v24 = 1;
      *(_BYTE *)(a1 + 33) = 1;
      *(_OWORD *)(a1 + 36) = unk_11310A0;
      *(_QWORD *)(a1 + 52) = 0x800000008LL;
    }
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Off__sim) & 1) != 0 )
    {
      *(_BYTE *)(a1 + 33) = 0;
      *(_QWORD *)(a1 + 36) = 0;
      *(_QWORD *)(a1 + 52) = 0;
      *(_QWORD *)(a1 + 44) = 0;
    }
    else if ( (v24 & 1) == 0 )
    {
LABEL_18:
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings)(
              v5,
              0);
      if ( *(_QWORD *)(a2 + 16) != 0 )
      {
        v27 = v26;
        v28 = GrahamVR_Admin_GrahamVRAdminText__Clear(*(_QWORD *)(a2 + 16));
        if ( v27 != 0 && v28 != 0 )
        {
          appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(v28, *(_DWORD *)(v27 + 72), 0);
          if ( appended != 0 )
          {
            v30 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, StringLiteral_____10);
            if ( v30 != 0 )
            {
              v31 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v30, *(_DWORD *)(v27 + 76), 0);
              GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Lost_packets_out___in, v31);
              v25 = (__int64 *)&StringLiteral_Only_this_client_s_traffic__Lag_applies_to_each_direction__s;
              return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v25);
            }
          }
        }
      }
      goto LABEL_25;
    }
    GrahamVR_Admin_Modules_LatencySimulationModule__Apply(a1, v5);
    goto LABEL_18;
  }
  if ( a2 != 0 )
  {
    v25 = (__int64 *)&StringLiteral_No_Photon_client_;
    return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v25);
  }
LABEL_25:
  v33 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_LatencySimulationModule__Preset(v33);
}


// ===== GrahamVR.Admin.Modules.LatencySimulationModule :: private void Preset(int lag, int jitter, int loss)
// RVA 0x2FC6E90-0x2FC6EA8
__int64 __fastcall GrahamVR_Admin_Modules_LatencySimulationModule__Preset(__int64 result, int a2, int a3, int a4)
{
  *(_DWORD *)(result + 36) = a2;
  *(_DWORD *)(result + 40) = a2;
  *(_BYTE *)(result + 33) = 1;
  *(_DWORD *)(result + 44) = a3;
  *(_DWORD *)(result + 48) = a3;
  *(_DWORD *)(result + 52) = a4;
  *(_DWORD *)(result + 56) = a4;
  return result;
}


// ===== GrahamVR.Admin.Modules.LatencySimulationModule :: private void Apply(PhotonPeer peer)
// RVA 0x2FC6EA8-0x2FC6F4C
__int64 __fastcall GrahamVR_Admin_Modules_LatencySimulationModule__Apply(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v7; // x0

  if ( a2 != 0
    && (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_NetworkSimulationSettings)(
               a2,
               0)) != 0 )
  {
    v5 = v4;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLag)(
      v4,
      *(unsigned int *)(a1 + 36),
      0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLag)(
      v5,
      *(unsigned int *)(a1 + 40),
      0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingJitter)(
      v5,
      *(unsigned int *)(a1 + 44),
      0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingJitter)(
      v5,
      *(unsigned int *)(a1 + 48),
      0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__set_OutgoingLossPercentage)(
      v5,
      *(unsigned int *)(a1 + 52),
      0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))ExitGames_Client_Photon_NetworkSimulationSet__set_IncomingLossPercentage)(
      v5,
      *(unsigned int *)(a1 + 56),
      0);
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a2 + 392LL))(
             a2,
             *(unsigned __int8 *)(a1 + 33),
             *(_QWORD *)(*(_QWORD *)a2 + 400LL));
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_LatencySimulationModule__OnShutdown(v7);
  }
}


// ===== GrahamVR.Admin.Modules.LatencySimulationModule :: public override void OnShutdown()
// RVA 0x2FC6F4C-0x2FC6F80
_BYTE *__fastcall GrahamVR_Admin_Modules_LatencySimulationModule__OnShutdown(_BYTE *result)
{
  if ( result[33] != 0 )
  {
    result[33] = 0;
    result = (_BYTE *)GrahamVR_Admin_Modules_TrafficModule__Peer();
    if ( result != nullptr )
      return (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _QWORD, _QWORD))(*(_QWORD *)result + 392LL))(
                        result,
                        0,
                        *(_QWORD *)(*(_QWORD *)result + 400LL));
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.LatencySimulationModule :: public void .ctor()
// RVA 0x2FC6F80-0x2FC6F88
void GrahamVR_Admin_Modules_LatencySimulationModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


