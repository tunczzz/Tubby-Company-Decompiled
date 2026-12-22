// ===== GrahamVR.Admin.GrahamVRAdminNet :: public void .ctor(GrahamVRAdminPanel panel)
// RVA 0x2FA7BD8-0x2FA7C08
void __fastcall GrahamVR_Admin_GrahamVRAdminNet___ctor(__int64 a1, __int64 a2)
{
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: public bool get_Frozen()
// RVA 0x2FA7C08-0x2FA7C10
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__get_Frozen(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 37);
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: private void set_Frozen(bool value)
// RVA 0x2FA7C10-0x2FA7C18
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__set_Frozen(__int64 result, char a2)
{
  *(_BYTE *)(result + 37) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: public bool get_LocalIsModerator()
// RVA 0x2FA7C18-0x2FA7C9C
__int64 GrahamVR_Admin_GrahamVRAdminNet__get_LocalIsModerator()
{
  __int64 v0; // x0

  if ( (unk_6E34A8D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A8D = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  return GrahamVR_Admin_GrahamVRAdminNet__IsModerator(v0, v0);
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: public bool IsModerator(Player player)
// RVA 0x2FA7C9C-0x2FA7CF4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__IsModerator(__int64 a1, __int64 a2)
{
  if ( (unk_6E34A91 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E34A91 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRModPass__IsModerator(a2, 0);
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: public bool get_LocalIsAdmin()
// RVA 0x2FA7CF4-0x2FA7D9C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__get_LocalIsAdmin(__int64 a1)
{
  __int64 v2; // x8
  __int64 v4; // x0

  if ( (unk_6E34A8E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E34A8E = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    if ( v2 == 0 )
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminNet__Enable(v4);
    }
    if ( *(_BYTE *)(v2 + 307) != 0 )
      return 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRModPass__get_LocalIsModerator(0);
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: public void Enable()
// RVA 0x2FA7D9C-0x2FA7DF4
void GrahamVR_Admin_GrahamVRAdminNet__Enable()
{
  if ( (unk_6E34A8F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A8F = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5670338);
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: public void Disable()
// RVA 0x2FA7DF4-0x2FA7E58
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__Disable(__int64 a1)
{
  if ( (unk_6E34A90 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A90 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__RemoveCallbackTarget)(a1, 0);
  return GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(a1, 0);
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: public void SetFrozen(bool frozen)
// RVA 0x2FA7E58-0x2FA7F40
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(__int64 result, char a2)
{
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x20
  int v6; // w9
  __int64 v7; // x0
  int v8; // s1
  int v9; // s2
  __int64 v10; // x0

  if ( (*(_BYTE *)(result + 37) != 0) != (a2 & 1) )
  {
    v2 = *(_QWORD *)(result + 16);
    v3 = result;
    if ( v2 == 0 )
    {
LABEL_17:
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminNet__Send(v10);
    }
    v4 = *(_QWORD *)(v2 + 752);
    if ( (a2 & 1) != 0 )
    {
      if ( v4 == 0 )
        return result;
      result = GrahamVR_Admin_GrahamVRAdminRig__Refresh(*(_QWORD *)(v2 + 752));
      if ( (result & 1) == 0 )
        return result;
      *(_BYTE *)(v3 + 37) = 1;
    }
    else
    {
      *(_BYTE *)(result + 37) = 0;
      if ( v4 == 0 )
        return result;
    }
    result = GrahamVR_Admin_GrahamVRAdminRig__get_Valid(v4);
    if ( (result & 1) != 0 )
    {
      if ( (a2 & 1) != 0 )
        v6 = 4;
      else
        v6 = 0;
      *(_DWORD *)(v4 + 56) = *(_DWORD *)(v4 + 56) & 0xFFFFFFFB | v6;
      if ( (a2 & 1) == 0 )
        return GrahamVR_Admin_GrahamVRAdminRig__set_MovementDisabled(v4, *(unsigned __int8 *)(v3 + 36));
      *(_BYTE *)(v3 + 36) = *(_BYTE *)(v4 + 62);
      GrahamVR_Admin_GrahamVRAdminRig__set_MovementDisabled(v4, 1);
      v7 = *(_QWORD *)(v4 + 88);
      if ( v7 != 0 )
      {
        *(float *)(v3 + 24) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
        *(_DWORD *)(v3 + 28) = v8;
        *(_DWORD *)(v3 + 32) = v9;
        return GrahamVR_Admin_GrahamVRAdminNet__StopBody(v4);
      }
      goto LABEL_17;
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: public bool Send(GrahamAdminModAction action, Player target, Vector3 position)
// RVA 0x2FA7F40-0x2FA81B0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__Send(
        __int64 a1,
        char a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int64 a12,
        __int64 a13)
{
  char v19; // w0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x21
  __int64 v25; // x21
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E34A92 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RaiseEventOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34A92 = 1;
  }
  if ( a3 == 0 || (GrahamVR_Admin_GrahamVRAdminNet__get_LocalIsModerator() & 1) == 0 )
  {
    v19 = 0;
    return v19 & 1;
  }
  if ( *(_BYTE *)(a3 + 28) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminNet__Apply(a1);
    v19 = 1;
    return v19 & 1;
  }
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  BYTE4(a13) = a2;
  v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a13 + 4);
  if ( v21 == 0 )
    goto LABEL_25;
  v24 = v22;
  if ( v22 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v22 == 0 )
      goto LABEL_26;
  }
  if ( *(_DWORD *)(v21 + 24) == 0 )
    goto LABEL_24;
  *(_QWORD *)(v21 + 32) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v24);
  a12 = __PAIR64__(LODWORD(a5), LODWORD(a4));
  *(float *)&a13 = a6;
  v22 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a12);
  v25 = v22;
  if ( v22 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
    if ( v22 == 0 )
      goto LABEL_26;
  }
  if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_24:
    v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v22, v23);
    goto LABEL_25;
  }
  *(_QWORD *)(v21 + 40) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v25);
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RaiseEventOptions_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))Photon_Realtime_RaiseEventOptions___ctor)(v26, 0);
  v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 1);
  if ( v22 != 0 )
  {
    v23 = v22;
    if ( *(_DWORD *)(v22 + 24) != 0 )
    {
      *(_DWORD *)(v22 + 32) = *(_DWORD *)(a3 + 24);
      if ( v26 != 0 )
      {
        *(_QWORD *)(v26 + 24) = v22;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v26 + 24);
        v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
        if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
        }
        v28 = **(_QWORD **)(v27 + 184);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        v19 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))Photon_Pun_PhotonNetwork__RaiseEvent)(
                187,
                v21,
                v26,
                v28,
                0);
        return v19 & 1;
      }
      goto LABEL_25;
    }
    goto LABEL_24;
  }
LABEL_25:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_26:
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
  return GrahamVR_Admin_GrahamVRAdminNet__Apply(v30);
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: private void Apply(GrahamAdminModAction action, Vector3 position, Player sender)
// RVA 0x2FA81B0-0x2FA84DC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__Apply(
        __int64 result,
        unsigned __int8 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v11; // x19
  __int64 v12; // x22
  _QWORD *v13; // x9
  int v14; // w8
  __int64 v15; // x20
  _QWORD *v16; // x8
  float *v17; // x21
  char v18; // w22
  __int64 v19; // x19
  __int64 v20; // x0
  char v21; // w22
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x0

  v11 = result;
  if ( (unk_6E34A95 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Sent_to_spawn_by_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Frozen_by_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Warning_from_moderator_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Unfrozen_by_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_a_moderator);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Kicked_from_the_room_by_);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Teleported_by_);
    unk_6E34A95 = 1;
  }
  v12 = *(_QWORD *)(v11 + 16);
  if ( a3 != 0 )
    v13 = (_QWORD *)(a3 + 32);
  else
    v13 = &StringLiteral_a_moderator;
  if ( v12 == 0 )
    goto LABEL_35;
  v14 = a2;
  v15 = *v13;
  if ( v14 > 3 )
  {
    v17 = *(float **)(v12 + 752);
    switch ( v14 )
    {
      case 4:
        if ( v17 == nullptr )
          return result;
        result = GrahamVR_Admin_GrahamVRAdminRig__Refresh(*(_QWORD *)(v12 + 752));
        if ( (result & 1) == 0 )
          return result;
        v21 = *(_BYTE *)(v11 + 37);
        GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(v11, 0);
        GrahamVR_Admin_GrahamVRAdminRig__TeleportHead(v17, a4, a5, a6);
        GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(v11, v21);
        v16 = &StringLiteral_Teleported_by_;
        break;
      case 5:
        v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                StringLiteral_Warning_from_moderator_,
                *v13,
                0);
        GrahamVR_Admin_GrahamVRAdminPanel__Notify(v12, v24);
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Admin_GrahamVRAdminInput__Haptic(0, v25, v26, v27, v28, v29, v30, v31);
        return GrahamVR_Admin_GrahamVRAdminInput__Haptic(1, v32, v33, v34, v35, v36, v37, v38);
      case 6:
        if ( v17 == nullptr )
          return result;
        result = GrahamVR_Admin_GrahamVRAdminRig__Refresh(*(_QWORD *)(v12 + 752));
        if ( (result & 1) == 0 )
          return result;
        v18 = *(_BYTE *)(v11 + 37);
        GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(v11, 0);
        GrahamVR_Admin_GrahamVRAdminRig__TeleportRoot(v17, v17[28], v17[29], v17[30]);
        GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(v11, v18);
        v16 = &StringLiteral_Sent_to_spawn_by_;
        break;
      default:
        return result;
    }
LABEL_30:
    v22 = *(_QWORD *)(v11 + 16);
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(*v16, v15, 0);
    if ( v22 != 0 )
      return GrahamVR_Admin_GrahamVRAdminPanel__Notify(v22, v23);
    goto LABEL_35;
  }
  switch ( v14 )
  {
    case 1:
      GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(v11, 0);
      v19 = *(_QWORD *)(v11 + 16);
      v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_Kicked_from_the_room_by_,
              v15,
              0);
      if ( v19 != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminPanel__Notify(v19, v20);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
        if ( (result & 1) != 0 )
        {
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x567AC34);
        }
        return result;
      }
LABEL_35:
      v39 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminNet__OnEvent(v39);
    case 2:
      GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(v11, 1);
      v16 = &StringLiteral_Frozen_by_;
      goto LABEL_30;
    case 3:
      GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(v11, 0);
      v16 = &StringLiteral_Unfrozen_by_;
      goto LABEL_30;
    default:
      break;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: public void OnEvent(EventData photonEvent)
// RVA 0x2FA84DC-0x2FA8744
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__OnEvent(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x20
  unsigned int v6; // w0
  __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x21
  _QWORD *v10; // x9
  _QWORD *v11; // x9
  _QWORD *v12; // x0
  float *v13; // x0
  float v14; // s9
  float v15; // s1
  float v16; // s8
  float v17; // s2
  float v18; // s10
  unsigned __int8 v19; // w1
  __int64 v20; // x0

  v3 = result;
  if ( (unk_6E34A93 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_unknown);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___not_a_moderator__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamAdminPanel__Ignored_a_moderation_request_from_);
    unk_6E34A93 = 1;
  }
  if ( a2 == 0 )
  {
    v13 = (float *)((__int64 (*)(void))unk_2D83BE0)();
LABEL_28:
    v20 = ((__int64 (__fastcall *)(float *))unk_2D83BE8)(v13);
    return GrahamVR_Admin_GrahamVRAdminRig__get_Valid(v20);
  }
  if ( *(unsigned __int8 *)(a2 + 16) == 187 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    v5 = v4;
    if ( v4 != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_Sender)(a2, 0);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v5 + 472LL))(
             v5,
             v6,
             0,
             *(_QWORD *)(*(_QWORD *)v5 + 480LL));
      v5 = v4;
    }
    if ( (GrahamVR_Admin_GrahamVRAdminNet__IsModerator(v4, v5) & 1) == 0 )
    {
      v11 = (_QWORD *)(v5 + 32);
      if ( v5 == 0 )
        v11 = &StringLiteral_unknown;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
        StringLiteral__GrahamAdminPanel__Ignored_a_moderation_request_from_,
        *v11,
        StringLiteral___not_a_moderator__,
        0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      JUMPOUT(0x62A6F24);
    }
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_EventData__get_CustomData)(a2, 0);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_object___TypeInfo);
    if ( result != 0 )
    {
      v8 = *(_DWORD *)(result + 24);
      v9 = result;
      if ( v8 >= 1 )
      {
        v10 = *(_QWORD **)(result + 32);
        if ( v10 != nullptr && *v10 == unk_6E4F620 )
        {
          if ( v8 != 1 && (v12 = *(_QWORD **)(result + 40)) != nullptr && *v12 == M_UnityEngine_Vector3_TypeInfo )
          {
            v13 = (float *)((__int64 (*)(void))unk_296BFE8)();
            v14 = *v13;
            v16 = v13[1];
            v18 = v13[2];
          }
          else
          {
            v14 = ((float (__fastcall *)(_QWORD))unk_2EB189C)(0);
            v16 = v15;
            v18 = v17;
          }
          if ( *(_DWORD *)(v9 + 24) != 0 )
          {
            v19 = *(_BYTE *)((__int64 (__fastcall *)(_QWORD, _QWORD))unk_296BFE8)(*(_QWORD *)(v9 + 32), unk_6E4F620);
            return GrahamVR_Admin_GrahamVRAdminNet__Apply(v3, v19, v5, v14, v16, v18);
          }
          goto LABEL_28;
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: private static void StopBody(GrahamVRAdminRig rig)
// RVA 0x2FA88F8-0x2FA8954
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__StopBody(__int64 a1)
{
  __int64 v3; // x0

  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( a1 != 0 )
    return GrahamVR_Admin_GrahamVRAdminRig__SetVelocity(
             a1,
             **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
             *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminNet__Tick(v3);
}


// ===== GrahamVR.Admin.GrahamVRAdminNet :: internal void Tick()
// RVA 0x2FA8954-0x2FA8A54
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminNet__Tick(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x19
  char v4; // w0
  __int64 v5; // x0
  float v6; // s8
  float v7; // s9
  float v8; // s10
  float v9; // s0
  float v10; // s1
  float v11; // s2
  __int64 v13; // x0

  if ( (unk_6E34A94 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34A94 = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_14;
  v3 = *(_QWORD *)(v2 + 752);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( v3 == 0 || (v4 & 1) == 0 || (GrahamVR_Admin_GrahamVRAdminRig__Refresh(v3) & 1) == 0 )
    return GrahamVR_Admin_GrahamVRAdminNet__SetFrozen(a1, 0);
  v5 = *(_QWORD *)(v3 + 88);
  if ( v5 != 0 )
  {
    v7 = *(float *)(a1 + 28);
    v6 = *(float *)(a1 + 32);
    v8 = *(float *)(a1 + 24);
    v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
    if ( (float)((float)((float)(v6 - v11) * (float)(v6 - v11))
               + (float)((float)((float)(v8 - v9) * (float)(v8 - v9)) + (float)((float)(v7 - v10) * (float)(v7 - v10)))) > 0.000001 )
      GrahamVR_Admin_GrahamVRAdminRig__MoveBy(v3);
    return GrahamVR_Admin_GrahamVRAdminNet__StopBody(v3);
  }
  else
  {
LABEL_14:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminRig__MoveBy(v13);
  }
}


