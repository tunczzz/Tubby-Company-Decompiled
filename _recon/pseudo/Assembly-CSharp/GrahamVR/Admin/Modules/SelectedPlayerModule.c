// ===== GrahamVR.Admin.Modules.SelectedPlayerModule :: public override string get_Tab()
// RVA 0x2FC9674-0x2FC96B4
__int64 GrahamVR_Admin_Modules_SelectedPlayerModule__get_Tab()
{
  if ( (unk_6E34B8F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Players);
    unk_6E34B8F = 1;
  }
  return StringLiteral_Players;
}


// ===== GrahamVR.Admin.Modules.SelectedPlayerModule :: public override string get_Name()
// RVA 0x2FC96B4-0x2FC96F4
__int64 GrahamVR_Admin_Modules_SelectedPlayerModule__get_Name()
{
  if ( (unk_6E34B90 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Selected_Player);
    unk_6E34B90 = 1;
  }
  return StringLiteral_Selected_Player;
}


// ===== GrahamVR.Admin.Modules.SelectedPlayerModule :: public override int get_Order()
// RVA 0x2FC96F4-0x2FC96FC
__int64 GrahamVR_Admin_Modules_SelectedPlayerModule__get_Order()
{
  return 10;
}


// ===== GrahamVR.Admin.Modules.SelectedPlayerModule :: protected override void OnInit()
// RVA 0x2FC96FC-0x2FC975C
__int64 __fastcall GrahamVR_Admin_Modules_SelectedPlayerModule__OnInit(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E34B91 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_PlayerListModule___);
    unk_6E34B91 = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 != 0 )
  {
    *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(__int64, _QWORD))GrahamVR_Admin_GrahamVRAdminPanel__GetModule_object_)(
                             v2,
                             M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_PlayerListModule___);
    JUMPOUT(0x2D838E4);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_SelectedPlayerModule__OnGUI(v3);
}


// ===== GrahamVR.Admin.Modules.SelectedPlayerModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC975C-0x2FCA26C
__int64 __fastcall GrahamVR_Admin_Modules_SelectedPlayerModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 *v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 Selected; // x0
  __int64 v9; // x21
  void *v10; // x28
  float *v11; // x25
  __int64 *v12; // x8
  __int64 *v13; // x8
  __int64 v14; // x0
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x22
  char v22; // w0
  __int64 v23; // x8
  __int64 v24; // x0
  char IsModerator; // w0
  __int64 Avatar; // x22
  int v27; // w8
  __int64 *v28; // x8
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  float v34; // s0
  float v35; // s8
  __int64 v36; // x23
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  __int64 Rig; // x0
  __int64 v44; // x23
  float v45; // s0
  float v46; // s1
  float v47; // s2
  __int64 v48; // x0
  float v49; // s9
  float v50; // s10
  float v51; // s11
  float v52; // s0
  float v53; // s1
  float v54; // s2
  __int64 v55; // x23
  __int64 *v56; // x27
  char v57; // w24
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x23
  __int64 v61; // x0
  int v62; // w8
  __int64 v63; // x24
  char v64; // w27
  __int64 v65; // x0
  __int64 v66; // x8
  int v67; // w8
  __int64 v68; // x3
  __int64 v69; // x4
  __int64 v70; // x5
  __int64 v71; // x6
  __int64 v72; // x7
  float v73; // s0
  __int64 v74; // x2
  __int64 v75; // x3
  __int64 v76; // x4
  __int64 v77; // x5
  __int64 v78; // x6
  __int64 v79; // x7
  __int64 v80; // x0
  __int64 v81; // x2
  __int64 v82; // x3
  __int64 v83; // x4
  __int64 v84; // x5
  __int64 v85; // x6
  __int64 v86; // x7
  char v87; // w0
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x2
  __int64 v91; // x3
  __int64 v92; // x4
  __int64 v93; // x5
  __int64 v94; // x6
  __int64 v95; // x7
  long double v96; // q0
  float v97; // s2
  __int64 v98; // x8
  __int64 v99; // x22
  float v100; // s10
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x4
  __int64 v104; // x5
  __int64 v105; // x6
  __int64 v106; // x7
  __int64 v108; // x0
  __int64 v109; // x1
  float v110; // [xsp+20h] [xbp+20h]

  if ( (unk_6E34B92 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_PlayerListModule___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PlayerListModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Master_client);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_You_re_not_a_moderator_here__see_Moderator_Access__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Avatar_not_found_yet_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unfreeze_sent_to_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Unmute_voice);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Send_to_spawn);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Bring_to_me);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Actor);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Kick);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__no_name_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_User_id);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Name);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Moderation);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__hidden_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Warn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Warning_sent_to_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Teleport_to);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Players_only_obey_if_their_build_has_the_GrahamAdminPanel_in);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hide___show);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Make_master_client);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Ping);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Mute_voice);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Unfreeze);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Local);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Select_a_player_in_the_list_above_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Moderator);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Kick_sent_to_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Respawn_sent_to_);
    unk_6E34B92 = 1;
  }
  v5 = (__int64 *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 != 0 )
    goto LABEL_121;
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 == 0 )
    goto LABEL_117;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))GrahamVR_Admin_GrahamVRAdminPanel__GetModule_object_)(
         v6,
         M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_PlayerListModule___);
  *v5 = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v7);
  v4 = *v5;
  if ( *v5 != 0 )
  {
LABEL_121:
    Selected = GrahamVR_Admin_Modules_PlayerListModule__get_Selected(v4);
    if ( Selected != 0 )
    {
      if ( a2 == 0 )
        goto LABEL_117;
      v9 = Selected;
      v10 = (void *)(Selected + 32);
      v11 = *(float **)(a2 + 112);
      v12 = (__int64 *)((((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
                           *(_QWORD *)(Selected + 32),
                           0)
                       & 1) != 0
                      ? &StringLiteral__no_name_
                      : v10);
      GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Name, *v12);
      GrahamVR_Admin_GrahamVRAdminGui__Value_4(a2, StringLiteral_Actor, *(_DWORD *)(v9 + 24), 0);
      v13 = (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v9 + 40), 0) & 1) != 0
          ? (__int64 *)&StringLiteral__hidden_
          : (__int64 *)(v9 + 40);
      GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_User_id, *v13);
      v14 = *(_QWORD *)(a2 + 16);
      if ( v14 == 0 )
        goto LABEL_117;
      v21 = GrahamVR_Admin_GrahamVRAdminText__Clear(v14);
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_PlayerListModule_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_PlayerListModule_TypeInfo);
      GrahamVR_Admin_Modules_PlayerListModule__AppendPing(v21, v9, v15, v16, v17, v18, v19, v20);
      GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Ping, v21);
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Player__get_IsMasterClient)(v9, 0);
      GrahamVR_Admin_GrahamVRAdminGui__Value_6(a2, StringLiteral_Master_client, v22 & 1);
      v23 = *(_QWORD *)(a1 + 24);
      if ( v23 == 0 )
        goto LABEL_117;
      v24 = *(_QWORD *)(v23 + 760);
      if ( v24 == 0 )
        goto LABEL_117;
      IsModerator = GrahamVR_Admin_GrahamVRAdminNet__IsModerator(v24, v9);
      GrahamVR_Admin_GrahamVRAdminGui__Value_6(a2, StringLiteral_Moderator, IsModerator & 1);
      Avatar = GrahamVR_Admin_Modules_SelectedPlayerModule__FindAvatar(a1, v9);
      GrahamVR_Admin_GrahamVRAdminGui__SeparatorText(a2, StringLiteral_Local);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Avatar, 0, 0) & 1) != 0 )
        v27 = 1;
      else
        v27 = *(unsigned __int8 *)(v9 + 28);
      GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, v27 != 0);
      GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 3, 0, v29, v30, v31, v32, v33);
      v35 = v34;
      if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Teleport_to) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Avatar, 0, 0) & 1) != 0 )
        {
          if ( Avatar == 0 )
            goto LABEL_117;
          v36 = *(_QWORD *)(Avatar + 40);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v36, 0, 0) & 1) != 0 )
          {
            Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v37, v38, v39, v40, v41, v42);
            if ( *(_QWORD *)(Avatar + 40) == 0 )
              goto LABEL_117;
            v44 = Rig;
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(Avatar + 40), 0);
            v48 = *(_QWORD *)(Avatar + 40);
            if ( v48 == 0 )
              goto LABEL_117;
            v49 = v45;
            v50 = v46;
            v51 = v47;
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v48, 0);
            if ( v44 == 0 )
              goto LABEL_117;
            GrahamVR_Admin_GrahamVRAdminRig__TeleportHead(
              v44,
              v49 + (float)(v52 * 0.8),
              v50 + (float)(v53 * 0.8),
              v51 + (float)(v54 * 0.8));
          }
        }
      }
      GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v55 = 0;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Avatar, 0, 0) & 1) != 0 )
      {
        if ( Avatar == 0 )
          goto LABEL_117;
        v55 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object_)(
                Avatar,
                1,
                M_Method_UnityEngine_Component_GetComponentInChildren_AudioSource___);
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v56 = (__int64 *)&StringLiteral_Mute_voice;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v55, 0, 0) & 1) != 0 )
      {
        if ( v55 == 0 )
          goto LABEL_117;
        v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_mute)(v55, 0);
        if ( (v57 & 1) != 0 )
          v56 = (__int64 *)&StringLiteral_Unmute_voice;
      }
      else
      {
        v57 = 0;
      }
      if ( (GrahamVR_Admin_GrahamVRAdminGui__ToggleButton(a2, *v56, v35) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v55, 0, 0) & 1) != 0 )
        {
          if ( v55 == 0 )
            goto LABEL_117;
          ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_AudioSource__set_mute)(v55, (v57 & 1) == 0, 0);
        }
      }
      GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
      if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Hide___show) & 1) == 0 )
        goto LABEL_71;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Avatar, 0, 0) & 1) == 0 )
        goto LABEL_71;
      if ( Avatar == 0 )
        goto LABEL_117;
      v58 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
              Avatar,
              1,
              M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
      if ( v58 == 0 )
        goto LABEL_117;
      v59 = *(_QWORD *)(v58 + 24);
      v60 = v58;
      if ( v59 == 0 )
      {
LABEL_71:
        GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Avatar, 0, 0) & 1) != 0
          && *(_BYTE *)(v9 + 28) == 0 )
        {
          GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Avatar_not_found_yet_);
        }
        GrahamVR_Admin_GrahamVRAdminGui__SeparatorText(a2, StringLiteral_Moderation);
        v66 = *(_QWORD *)(a1 + 24);
        if ( v66 != 0 && *(_QWORD *)(v66 + 760) != 0 )
        {
          if ( (GrahamVR_Admin_GrahamVRAdminNet__get_LocalIsModerator() & 1) != 0 )
          {
            v67 = *(unsigned __int8 *)(v9 + 28);
            goto LABEL_82;
          }
          if ( v11 != nullptr )
          {
            GrahamVR_Admin_GrahamVRAdminGui__Text_0(
              a2,
              StringLiteral_You_re_not_a_moderator_here__see_Moderator_Access__,
              v11[56],
              v11[57],
              v11[58]);
            v67 = 1;
LABEL_82:
            GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, v67 != 0);
            GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 3, 0, v68, v69, v70, v71, v72);
            if ( (GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Kick, v73) & 1) != 0 )
              GrahamVR_Admin_Modules_SelectedPlayerModule__Send(a1, 1, v9, StringLiteral_Kick_sent_to_);
            GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
            if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Unfreeze) & 1) != 0 )
              GrahamVR_Admin_Modules_SelectedPlayerModule__Send(a1, 3, v9, StringLiteral_Unfreeze_sent_to_);
            if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Bring_to_me) & 1) == 0 )
              goto LABEL_103;
            v80 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v74, v75, v76, v77, v78, v79);
            if ( v80 != 0 )
            {
              GrahamVR_Admin_GrahamVRAdminRig__Refresh(v80);
              if ( (v87 & 1) == 0 )
              {
LABEL_103:
                GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
                if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Send_to_spawn) & 1) != 0 )
                  GrahamVR_Admin_Modules_SelectedPlayerModule__Send(a1, 6, v9, StringLiteral_Respawn_sent_to_);
                GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
                if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Warn) & 1) != 0 )
                  GrahamVR_Admin_Modules_SelectedPlayerModule__Send(a1, 5, v9, StringLiteral_Warning_sent_to_);
                GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0) & 1) != 0
                  && *(_BYTE *)(v9 + 28) == 0
                  && (GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Make_master_client, 0.0) & 1) != 0 )
                {
                  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__SetMasterClient)(v9, 0);
                }
                v28 = (__int64 *)&StringLiteral_Players_only_obey_if_their_build_has_the_GrahamAdminPanel_in;
                return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v28);
              }
              v88 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v81, v82, v83, v84, v85, v86);
              if ( v88 != 0 )
              {
                v89 = *(_QWORD *)(v88 + 80);
                if ( v89 != 0 )
                {
                  v96 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v89, 0);
                  v98 = *(_QWORD *)(a1 + 24);
                  v110 = *(float *)&v96;
                  if ( v98 != 0 )
                  {
                    v99 = *(_QWORD *)(v98 + 760);
                    v100 = v97;
                    v101 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v90, v91, v92, v93, v94, v95);
                    if ( v101 != 0 )
                    {
                      v102 = *(_QWORD *)(v101 + 80);
                      if ( v102 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v102, 0);
                        if ( byte_6E3446D[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                          byte_6E3446D[0] = 1;
                        }
                        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        if ( sqrtf((float)(v100 * v100) + (float)(v110 * v110)) <= 0.00001 && byte_6E343DF[0] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                          byte_6E343DF[0] = 1;
                        }
                        if ( v99 != 0 )
                        {
                          GrahamVR_Admin_GrahamVRAdminNet__Send(v99, 4, v9, 0, v103, v104, v105, v106);
                          goto LABEL_103;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_117:
        v58 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_118;
      }
      if ( (_DWORD)v59 != 0 )
      {
        v61 = *(_QWORD *)(v58 + 32);
        if ( v61 == 0 )
          goto LABEL_117;
        v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v61, 0);
        v62 = *(_DWORD *)(v60 + 24);
        if ( v62 >= 1 )
        {
          v63 = 0;
          v64 = v58 ^ 1;
          while ( (unsigned int)v63 < v62 )
          {
            v65 = *(_QWORD *)(v60 + 32 + 8 * v63);
            if ( v65 == 0 )
              goto LABEL_117;
            v58 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v65, v64 & 1, 0);
            v62 = *(_DWORD *)(v60 + 24);
            if ( (int)++v63 >= v62 )
              goto LABEL_71;
          }
          goto LABEL_118;
        }
        goto LABEL_71;
      }
LABEL_118:
      v108 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v58);
      return GrahamVR_Admin_Modules_SelectedPlayerModule__FindAvatar(v108, v109);
    }
  }
  if ( a2 != 0 )
  {
    v28 = (__int64 *)&StringLiteral_Select_a_player_in_the_list_above_;
    return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v28);
  }
  goto LABEL_117;
}


// ===== GrahamVR.Admin.Modules.SelectedPlayerModule :: private GrahamVRNetworkPlayer FindAvatar(Player p)
// RVA 0x2FCA26C-0x2FCA490
__int64 __fastcall GrahamVR_Admin_Modules_SelectedPlayerModule__FindAvatar(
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
  __int64 v13; // x21
  float v14; // s0
  __int64 result; // x0
  float v16; // s0
  __int64 v17; // x0
  __int64 v18; // x0
  int v19; // w8
  __int64 v20; // x21
  unsigned int v21; // w26
  __int64 v22; // x27
  __int64 v23; // x0
  _QWORD *v24; // x27
  __int64 v25; // t1
  __int64 v26; // x22
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1
  __int64 v32; // x2
  __int64 v33; // x3

  if ( (unk_6E34B93 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B93 = 1;
  }
  a10 = 0;
  if ( a2 == 0 )
    goto LABEL_31;
  v12 = *(_QWORD *)(a1 + 40);
  if ( v12 == 0 )
    goto LABEL_31;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
          v12,
          *(unsigned int *)(a2 + 24),
          &a10,
          M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__TryGetValue__)
      & 1) != 0 )
  {
    v13 = a10;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
      return a10;
  }
  v14 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  result = 0;
  if ( v14 < *(float *)(a1 + 48) )
    return result;
  v16 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v17 = *(_QWORD *)(a1 + 40);
  *(float *)(a1 + 48) = v16 + 1.0;
  if ( v17 == 0 )
    goto LABEL_31;
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___Clear)(
    v17,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__Clear__);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
          0,
          M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRNetworkPlayer___);
  if ( v18 == 0 )
    goto LABEL_31;
  v19 = *(_DWORD *)(v18 + 24);
  v20 = v18;
  if ( v19 >= 1 )
  {
    v21 = 0;
    while ( v21 < v19 )
    {
      v22 = v20 + 8LL * (int)v21;
      v25 = *(_QWORD *)(v22 + 32);
      v24 = (_QWORD *)(v22 + 32);
      v23 = v25;
      if ( v25 == 0 )
        goto LABEL_31;
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v23, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0);
      if ( (v18 & 1) != 0 )
      {
        if ( v26 == 0 )
          goto LABEL_31;
        v27 = *(_QWORD *)(v26 + 128);
        if ( v27 != 0 )
        {
          if ( v21 >= *(_DWORD *)(v20 + 24) )
            goto LABEL_32;
          v28 = *(_QWORD *)(a1 + 40);
          if ( v28 == 0 )
            goto LABEL_31;
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__object___set_Item)(
                  v28,
                  *(unsigned int *)(v27 + 24),
                  *v24,
                  M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__set_Item__);
        }
      }
      v19 = *(_DWORD *)(v20 + 24);
      if ( (int)++v21 >= v19 )
        goto LABEL_27;
    }
    goto LABEL_32;
  }
LABEL_27:
  v29 = *(_QWORD *)(a1 + 40);
  if ( v29 == 0 )
  {
LABEL_31:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_32:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
    return GrahamVR_Admin_Modules_SelectedPlayerModule__Send(v30, v31, v32, v33);
  }
  ((void (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__object___TryGetValue)(
    v29,
    *(unsigned int *)(a2 + 24),
    &a10,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__TryGetValue__);
  return a10;
}


// ===== GrahamVR.Admin.Modules.SelectedPlayerModule :: private void Send(GrahamAdminModAction action, Player target, string message)
// RVA 0x2FCA490-0x2FCA508
__int64 __fastcall GrahamVR_Admin_Modules_SelectedPlayerModule__Send(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x8
  __int64 v10; // x0
  __int64 result; // x0
  __int64 v14; // x0

  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 == 0 || (v10 = *(_QWORD *)(v8 + 760)) == 0 )
  {
LABEL_7:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_SelectedPlayerModule___ctor(v14);
  }
  result = GrahamVR_Admin_GrahamVRAdminNet__Send(v10, a2, a3, 0, a5, a6, a7, a8);
  if ( (result & 1) != 0 )
  {
    if ( a3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a4, *(_QWORD *)(a3 + 32), 0);
      return GrahamVR_Admin_GrahamVRAdminModule__Notify(a1);
    }
    goto LABEL_7;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.SelectedPlayerModule :: public void .ctor()
// RVA 0x2FCA508-0x2FCA590
void __fastcall GrahamVR_Admin_Modules_SelectedPlayerModule___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34B94 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__TypeInfo);
    unk_6E34B94 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRNetworkPlayer___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


