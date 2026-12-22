// ===== GrahamVR.Admin.Modules.TrafficModule :: public override string get_Tab()
// RVA 0x2FC5EF4-0x2FC5F34
__int64 GrahamVR_Admin_Modules_TrafficModule__get_Tab()
{
  if ( (unk_6E34B6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Network);
    unk_6E34B6C = 1;
  }
  return StringLiteral_Network;
}


// ===== GrahamVR.Admin.Modules.TrafficModule :: public override string get_Name()
// RVA 0x2FC5F34-0x2FC5F74
__int64 GrahamVR_Admin_Modules_TrafficModule__get_Name()
{
  if ( (unk_6E34B6D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Traffic);
    unk_6E34B6D = 1;
  }
  return StringLiteral_Traffic;
}


// ===== GrahamVR.Admin.Modules.TrafficModule :: public override int get_Order()
// RVA 0x2FC5F74-0x2FC5F7C
__int64 GrahamVR_Admin_Modules_TrafficModule__get_Order()
{
  return 10;
}


// ===== GrahamVR.Admin.Modules.TrafficModule :: public override void OnTabShown()
// RVA 0x2FC5F7C-0x2FC6038
float __fastcall GrahamVR_Admin_Modules_TrafficModule__OnTabShown(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  float result; // s0

  if ( (unk_6E34B6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34B6E = 1;
  }
  *(_BYTE *)(a1 + 100) = 1;
  GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 1);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_DWORD *)(a1 + 92) = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_SendRate)(0);
  *(_DWORD *)(a1 + 96) = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_SerializationRate)(0);
  v2 = GrahamVR_Admin_Modules_TrafficModule__Peer();
  if ( v2 != 0 )
  {
    v3 = v2;
    *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_BytesIn)(
                             v2,
                             0);
    *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_BytesOut)(
                             v3,
                             0);
  }
  result = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 1.0;
  *(float *)(a1 + 60) = result;
  return result;
}


// ===== GrahamVR.Admin.Modules.TrafficModule :: internal static PhotonPeer Peer()
// RVA 0x2FC6038-0x2FC60A0
__int64 GrahamVR_Admin_Modules_TrafficModule__Peer()
{
  __int64 v0; // x0
  __int64 v1; // x8

  if ( (unk_6E34B71 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34B71 = 1;
  }
  v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_Photon_Pun_PhotonNetwork_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
    return *(_QWORD *)(v1 + 16);
  else
    return 0;
}


// ===== GrahamVR.Admin.Modules.TrafficModule :: public override void OnTabHidden()
// RVA 0x2FC60A0-0x2FC60B0
__int64 __fastcall GrahamVR_Admin_Modules_TrafficModule__OnTabHidden(__int64 a1)
{
  *(_BYTE *)(a1 + 100) = 0;
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
}


// ===== GrahamVR.Admin.Modules.TrafficModule :: public override void OnPanelClosed()
// RVA 0x2FC60B0-0x2FC60BC
__int64 __fastcall GrahamVR_Admin_Modules_TrafficModule__OnPanelClosed(__int64 a1)
{
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
}


// ===== GrahamVR.Admin.Modules.TrafficModule :: public override void OnPanelOpened()
// RVA 0x2FC60BC-0x2FC60C8
__int64 __fastcall GrahamVR_Admin_Modules_TrafficModule__OnPanelOpened(__int64 a1)
{
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(_BYTE *)(a1 + 100));
}


// ===== GrahamVR.Admin.Modules.TrafficModule :: public override void OnUpdate()
// RVA 0x2FC60C8-0x2FC6294
void __fastcall GrahamVR_Admin_Modules_TrafficModule__OnUpdate(__int64 a1)
{
  float v2; // s8
  int v3; // w8
  __int64 v4; // x0
  long double v5; // q1
  long double v6; // q0
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x10
  unsigned int v10; // w14
  int v11; // w11
  __int64 v12; // x9
  float *v13; // x8
  float v14; // t1
  float v15; // s2
  __int64 v16; // x0
  __int64 v17; // x20
  float v18; // s9
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x0

  if ( (unk_6E34B6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34B6F = 1;
  }
  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  if ( v2 >= *(float *)(a1 + 56) )
  {
    v3 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
    *(float *)(a1 + 56) = v2 + 0.25;
    if ( v3 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0);
    *(_QWORD *)&v6 = 0;
    if ( (v4 & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(double))unk_2D83AB4)(0.0);
      v4 = ((__int64 (__fastcall *)(_QWORD, long double))Photon_Pun_PhotonNetwork__GetPing)(0, v6);
      *(float *)&v6 = (float)(int)v4;
    }
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 == 0 )
      goto LABEL_27;
    v8 = *(int *)(a1 + 48);
    v9 = *(_QWORD *)(v7 + 24);
    if ( (unsigned int)v8 >= (unsigned int)v9 )
    {
LABEL_26:
      v4 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE8)(v6, v5);
LABEL_27:
      v23 = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE0)(v4, v6);
      GrahamVR_Admin_Modules_TrafficModule__OnGUI(v23);
      return;
    }
    v10 = *(_DWORD *)(a1 + 52);
    *(_DWORD *)(v7 + 4 * v8 + 32) = LODWORD(v6);
    v11 = ((int)v8 + 1) % 120;
    if ( (int)(v10 + 1) < 120 )
      v12 = v10 + 1;
    else
      v12 = 120;
    *(_DWORD *)(a1 + 48) = v11;
    *(_DWORD *)(a1 + 52) = v12;
    *(_DWORD *)(a1 + 88) = 1112014848;
    if ( v10 <= 0x7FFFFFFE )
    {
      v9 = (unsigned int)v9;
      LODWORD(v5) = 1112014848;
      LODWORD(v6) = 1067030938;
      v13 = (float *)(v7 + 32);
      while ( v9 != 0 )
      {
        v14 = *v13++;
        --v9;
        v15 = v14 * 1.2;
        if ( *(float *)&v5 <= (float)(v14 * 1.2) )
          *(float *)&v5 = v15;
        --v12;
        *(_DWORD *)(a1 + 88) = LODWORD(v5);
        if ( v12 == 0 )
          goto LABEL_21;
      }
      goto LABEL_26;
    }
  }
LABEL_21:
  if ( v2 >= *(float *)(a1 + 60) )
  {
    v16 = GrahamVR_Admin_Modules_TrafficModule__Peer();
    if ( v16 != 0 )
    {
      v17 = v16;
      v18 = (float)(v2 - *(float *)(a1 + 60)) + 1.0;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_BytesIn)(v16, 0);
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_BytesOut)(v17, 0);
      v21 = *(_QWORD *)(a1 + 64);
      v22 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 64) = v19;
      *(_QWORD *)(a1 + 72) = v20;
      *(float *)(a1 + 80) = (float)(v19 - v21) / v18;
      *(float *)(a1 + 84) = (float)(v20 - v22) / v18;
    }
    *(float *)(a1 + 60) = v2 + 1.0;
  }
}


// ===== GrahamVR.Admin.Modules.TrafficModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC6294-0x2FC6880
__int64 __fastcall GrahamVR_Admin_Modules_TrafficModule__OnGUI(
        __int64 a1,
        __int64 a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12)
{
  int v12; // w23
  unsigned int v13; // w21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x8
  int v18; // w9
  float v19; // s9
  double v20; // d8
  double v21; // d0
  double v22; // d0
  double v23; // d1
  int v24; // w1
  double v25; // d1
  __int64 appended; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x7
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  float v38; // s0
  __int64 v39; // x1
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  float v49; // s0
  __int64 v50; // x1
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x22
  __int64 v55; // x0
  __int64 v56; // x3
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  __int64 v61; // x0
  __int64 v62; // x22
  __int64 v63; // x0
  __int64 v64; // x3
  __int64 v65; // x4
  __int64 v66; // x5
  __int64 v67; // x6
  __int64 v68; // x7
  __int64 v69; // x0
  unsigned int v70; // w0
  unsigned int v71; // w0
  __int64 v72; // x0
  __int64 v73; // x22
  int v74; // w0
  __int64 v75; // x0
  __int64 v76; // x22
  int v77; // w0
  __int64 v78; // x0
  __int64 v79; // x7
  unsigned int v80; // w21
  unsigned int v81; // w21
  __int64 v82; // x0
  int v83; // w8
  unsigned int v84; // w21
  __int64 v86; // x0

  if ( (unk_6E34B70 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Ping_variance);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Send_rate);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___s);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Ping__30_s_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Serialization_rate);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__s_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ms);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Total_in___out);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Resent_reliable);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Upload);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Download);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Rates_only_change_what_this_client_sends_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Queued_in___out);
    unk_6E34B70 = 1;
  }
  v12 = *(_DWORD *)(a1 + 48);
  if ( *(int *)(a1 + 52) >= 120 )
    v13 = *(_DWORD *)(a1 + 48);
  else
    v13 = 0;
  if ( a2 == 0 )
    goto LABEL_68;
  v14 = *(_QWORD *)(a2 + 16);
  if ( v14 == 0 )
    goto LABEL_68;
  v15 = GrahamVR_Admin_GrahamVRAdminText__Clear(v14);
  v16 = v15;
  if ( *(int *)(a1 + 52) < 1 )
  {
    v24 = 0;
    goto LABEL_29;
  }
  v17 = *(_QWORD *)(a1 + 40);
  if ( v17 == 0 )
  {
LABEL_68:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_69;
  }
  v18 = (v12 + 119) % 120;
  if ( (unsigned int)v18 >= *(_DWORD *)(v17 + 24) )
  {
LABEL_69:
    v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
    return GrahamVR_Admin_Modules_TrafficModule___ctor(v86);
  }
  v19 = *(float *)(v17 + 4LL * v18 + 32);
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = v19;
  ((void (__fastcall *)(double *, double))modf)(&a12, v19);
  if ( v19 >= 0.0 )
  {
    if ( v21 == 0.5 )
    {
      v23 = 1.0;
      v22 = a12;
LABEL_21:
      v25 = v22 + v23;
      if ( ((__int64)v22 & 1) != 0 )
        v22 = v25;
      goto LABEL_26;
    }
    v22 = floor(v20 + 0.5);
  }
  else
  {
    if ( v21 == -0.5 )
    {
      v22 = a12;
      v23 = -1.0;
      goto LABEL_21;
    }
    v22 = ceil(v20 + -0.5);
  }
LABEL_26:
  if ( v22 == INFINITY )
    v24 = 0x80000000;
  else
    v24 = (int)v22;
LABEL_29:
  if ( v16 == 0 )
    goto LABEL_68;
  appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(v16, v24, 0);
  if ( appended == 0 )
    goto LABEL_68;
  v27 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, StringLiteral__ms);
  GrahamVR_Admin_GrahamVRAdminGui__PlotLines(
    a2,
    StringLiteral_Ping__30_s_,
    *(_QWORD *)(a1 + 40),
    *(unsigned int *)(a1 + 52),
    v13,
    v27);
  v28 = GrahamVR_Admin_Modules_TrafficModule__Peer();
  if ( v28 != 0 )
  {
    v30 = v28;
    v31 = *(_QWORD *)(a2 + 16);
    if ( v31 != 0 )
    {
      v32 = GrahamVR_Admin_GrahamVRAdminText__Clear(v31);
      if ( v32 != 0 )
      {
        v38 = *(float *)(a1 + 80);
        v39 = v38 == INFINITY ? 0x8000000000000000LL : (__int64)v38;
        v40 = GrahamVR_Admin_GrahamVRAdminText__AppendBytes(v32, v39, 0, v33, v34, v35, v36, v37);
        if ( v40 != 0 )
        {
          v41 = GrahamVR_Admin_GrahamVRAdminText__Append(v40, StringLiteral__s_0);
          GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Download, v41);
          v42 = *(_QWORD *)(a2 + 16);
          if ( v42 != 0 )
          {
            v43 = GrahamVR_Admin_GrahamVRAdminText__Clear(v42);
            if ( v43 != 0 )
            {
              v49 = *(float *)(a1 + 84);
              v50 = v49 == INFINITY ? 0x8000000000000000LL : (__int64)v49;
              v51 = GrahamVR_Admin_GrahamVRAdminText__AppendBytes(v43, v50, 0, v44, v45, v46, v47, v48);
              if ( v51 != 0 )
              {
                v52 = GrahamVR_Admin_GrahamVRAdminText__Append(v51, StringLiteral__s_0);
                GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Upload, v52);
                v53 = *(_QWORD *)(a2 + 16);
                if ( v53 != 0 )
                {
                  v54 = GrahamVR_Admin_GrahamVRAdminText__Clear(v53);
                  v55 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_BytesIn)(
                          v30,
                          0);
                  if ( v54 != 0 )
                  {
                    v61 = GrahamVR_Admin_GrahamVRAdminText__AppendBytes(v54, v55, 0, v56, v57, v58, v59, v60);
                    if ( v61 != 0 )
                    {
                      v62 = GrahamVR_Admin_GrahamVRAdminText__Append(v61, StringLiteral_____10);
                      v63 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_BytesOut)(
                              v30,
                              0);
                      if ( v62 != 0 )
                      {
                        v69 = GrahamVR_Admin_GrahamVRAdminText__AppendBytes(v62, v63, 0, v64, v65, v66, v67, v68);
                        GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Total_in___out, v69);
                        v70 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance)(
                                v30,
                                0);
                        GrahamVR_Admin_GrahamVRAdminGui__Value_4(
                          a2,
                          StringLiteral_Ping_variance,
                          v70,
                          StringLiteral__ms);
                        v71 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_ResentReliableCommands)(
                                v30,
                                0);
                        GrahamVR_Admin_GrahamVRAdminGui__Value_4(a2, StringLiteral_Resent_reliable, v71, 0);
                        v72 = *(_QWORD *)(a2 + 16);
                        if ( v72 != 0 )
                        {
                          v73 = GrahamVR_Admin_GrahamVRAdminText__Clear(v72);
                          v74 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_QueuedIncomingCommands)(
                                  v30,
                                  0);
                          if ( v73 != 0 )
                          {
                            v75 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v73, v74, 0);
                            if ( v75 != 0 )
                            {
                              v76 = GrahamVR_Admin_GrahamVRAdminText__Append(v75, StringLiteral_____10);
                              v77 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_QueuedOutgoingCommands)(
                                      v30,
                                      0);
                              if ( v76 != 0 )
                              {
                                v78 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v76, v77, 0);
                                GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Queued_in___out, v78);
                                goto LABEL_53;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_68;
  }
LABEL_53:
  if ( (GrahamVR_Admin_GrahamVRAdminGui__SliderInt(
          a2,
          StringLiteral_Send_rate,
          a1 + 92,
          1,
          60,
          StringLiteral___s,
          0,
          v29)
      & 1) != 0 )
  {
    v80 = *(_DWORD *)(a1 + 92);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))Photon_Pun_PhotonNetwork__set_SendRate)(v80, 0);
    v81 = *(_DWORD *)(a1 + 92);
    if ( *(_DWORD *)(a1 + 96) > (signed int)v81 )
    {
      v82 = M_Photon_Pun_PhotonNetwork_TypeInfo;
      *(_DWORD *)(a1 + 96) = v81;
      if ( *(_DWORD *)(v82 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))Photon_Pun_PhotonNetwork__set_SerializationRate)(v81, 0);
    }
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__SliderInt(
          a2,
          StringLiteral_Serialization_rate,
          a1 + 96,
          1,
          60,
          StringLiteral___s,
          0,
          v79)
      & 1) != 0 )
  {
    v83 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
    if ( *(_DWORD *)(a1 + 96) >= *(_DWORD *)(a1 + 92) )
      v84 = *(_DWORD *)(a1 + 92);
    else
      v84 = *(_DWORD *)(a1 + 96);
    *(_DWORD *)(a1 + 96) = v84;
    if ( v83 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))Photon_Pun_PhotonNetwork__set_SerializationRate)(v84, 0);
  }
  return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Rates_only_change_what_this_client_sends_);
}


// ===== GrahamVR.Admin.Modules.TrafficModule :: public void .ctor()
// RVA 0x2FC6880-0x2FC68F8
void __fastcall GrahamVR_Admin_Modules_TrafficModule___ctor(__int64 a1)
{
  if ( (unk_6E34B72 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34B72 = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 120);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_DWORD *)(a1 + 88) = 1120403456;
  *(_QWORD *)(a1 + 92) = 0xF0000001ELL;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


