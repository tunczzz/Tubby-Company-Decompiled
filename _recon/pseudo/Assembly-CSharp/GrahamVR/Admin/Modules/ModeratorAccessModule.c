// ===== GrahamVR.Admin.Modules.ModeratorAccessModule :: public override string get_Tab()
// RVA 0x2FCAA44-0x2FCAA84
__int64 GrahamVR_Admin_Modules_ModeratorAccessModule__get_Tab()
{
  if ( (unk_6E34B99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Players);
    unk_6E34B99 = 1;
  }
  return StringLiteral_Players;
}


// ===== GrahamVR.Admin.Modules.ModeratorAccessModule :: public override string get_Name()
// RVA 0x2FCAA84-0x2FCAAC4
__int64 GrahamVR_Admin_Modules_ModeratorAccessModule__get_Name()
{
  if ( (unk_6E34B9A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Moderator_Access);
    unk_6E34B9A = 1;
  }
  return StringLiteral_Moderator_Access;
}


// ===== GrahamVR.Admin.Modules.ModeratorAccessModule :: public override int get_Order()
// RVA 0x2FCAAC4-0x2FCAACC
__int64 GrahamVR_Admin_Modules_ModeratorAccessModule__get_Order()
{
  return 30;
}


// ===== GrahamVR.Admin.Modules.ModeratorAccessModule :: public override bool get_DefaultOpen()
// RVA 0x2FCAACC-0x2FCAAD4
__int64 GrahamVR_Admin_Modules_ModeratorAccessModule__get_DefaultOpen()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.ModeratorAccessModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FCAAD4-0x2FCAEC8
__int64 __fastcall GrahamVR_Admin_Modules_ModeratorAccessModule__OnGUI(__int64 a1, __int64 a2)
{
  float *v4; // x22
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x2
  __int64 v9; // x21
  __int64 v10; // x8
  float *v11; // x8
  float *v12; // x9
  __int64 *v13; // x11
  float *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x2
  __int64 v17; // x0
  char LocalShown; // w20
  __int64 *v19; // x8
  __int64 v21; // x0

  if ( (unk_6E34B9B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_none);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Role);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Staff_name_tag__HIDDEN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamAdminPanel__Your_Photon_UserId__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__not_connected_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_no);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Print_my_user_id_to_the_log);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Moderators_are_set_in_PlayFab__Players___player___Player_Dat);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Staff_name_tag__SHOWN);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Moderator_now);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Your_user_id);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_yes);
    unk_6E34B9B = 1;
  }
  if ( a2 == 0 )
    goto LABEL_57;
  v4 = *(float **)(a2 + 112);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v5 == 0 )
      goto LABEL_57;
    v6 = *(_QWORD *)(v5 + 40);
  }
  else
  {
    v6 = 0;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v6, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_AuthValues)(0) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_AuthValues)(0);
      if ( v7 == 0 )
        goto LABEL_57;
      v6 = *(_QWORD *)(v7 + 48);
    }
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v6, 0) & 1) != 0 )
    v8 = StringLiteral__not_connected_;
  else
    v8 = v6;
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Your_user_id, v8);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Print_my_user_id_to_the_log) & 1) != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v6, 0) & 1) == 0 )
  {
    v9 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
           StringLiteral__GrahamAdminPanel__Your_Photon_UserId__,
           v6,
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v9, 0);
  }
  v10 = *(_QWORD *)(a1 + 24);
  if ( v10 == 0 || *(_QWORD *)(v10 + 760) == 0 )
  {
LABEL_57:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_ModeratorAccessModule___ctor(v21);
  }
  if ( (GrahamVR_Admin_GrahamVRAdminNet__get_LocalIsModerator() & 1) == 0 )
  {
    if ( v4 != nullptr )
    {
      v11 = v4 + 44;
      v12 = v4 + 45;
      v13 = (__int64 *)&StringLiteral_no;
      v14 = v4 + 46;
      goto LABEL_35;
    }
    goto LABEL_57;
  }
  if ( v4 == nullptr )
    goto LABEL_57;
  v11 = v4 + 52;
  v12 = v4 + 53;
  v13 = (__int64 *)&StringLiteral_yes;
  v14 = v4 + 54;
LABEL_35:
  GrahamVR_Admin_GrahamVRAdminGui__Value_2(a2, StringLiteral_Moderator_now, *v13, *v11, *v12, *v14);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34C0C == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E34C0C = 1;
  }
  v15 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v15 + 184) + 8LL) != 0 )
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 8LL);
  else
    v16 = StringLiteral_none;
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Role, v16);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34C0C == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E34C0C = 1;
  }
  v17 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_GrahamVR_Networking_GrahamVRModPass_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v17 + 184) + 8LL) != 0 )
  {
    LocalShown = GrahamVR_Networking_GrahamVRStaffTag__get_LocalShown(0);
    if ( (LocalShown & 1) != 0 )
      v19 = (__int64 *)&StringLiteral_Staff_name_tag__SHOWN;
    else
      v19 = (__int64 *)&StringLiteral_Staff_name_tag__HIDDEN;
    if ( (GrahamVR_Admin_GrahamVRAdminGui__ToggleButton(a2, *v19, 0.0) & 1) != 0 )
      GrahamVR_Networking_GrahamVRStaffTag__set_LocalShown((LocalShown & 1) == 0, 0);
  }
  return GrahamVR_Admin_GrahamVRAdminGui__TextWrapped_0(
           a2,
           StringLiteral_Moderators_are_set_in_PlayFab__Players___player___Player_Dat);
}


// ===== GrahamVR.Admin.Modules.ModeratorAccessModule :: public void .ctor()
// RVA 0x2FCAEC8-0x2FCAED0
void GrahamVR_Admin_Modules_ModeratorAccessModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


