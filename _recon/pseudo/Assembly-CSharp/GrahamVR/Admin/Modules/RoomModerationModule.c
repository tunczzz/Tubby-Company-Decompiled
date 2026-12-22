// ===== GrahamVR.Admin.Modules.RoomModerationModule :: public override string get_Tab()
// RVA 0x2FCA590-0x2FCA5D0
__int64 GrahamVR_Admin_Modules_RoomModerationModule__get_Tab()
{
  if ( (unk_6E34B95 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Players);
    unk_6E34B95 = 1;
  }
  return StringLiteral_Players;
}


// ===== GrahamVR.Admin.Modules.RoomModerationModule :: public override string get_Name()
// RVA 0x2FCA5D0-0x2FCA610
__int64 GrahamVR_Admin_Modules_RoomModerationModule__get_Name()
{
  if ( (unk_6E34B96 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Room);
    unk_6E34B96 = 1;
  }
  return StringLiteral_Room;
}


// ===== GrahamVR.Admin.Modules.RoomModerationModule :: public override int get_Order()
// RVA 0x2FCA610-0x2FCA618
__int64 GrahamVR_Admin_Modules_RoomModerationModule__get_Order()
{
  return 20;
}


// ===== GrahamVR.Admin.Modules.RoomModerationModule :: public override bool get_DefaultOpen()
// RVA 0x2FCA618-0x2FCA620
__int64 GrahamVR_Admin_Modules_RoomModerationModule__get_DefaultOpen()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.RoomModerationModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FCA620-0x2FCA844
__int64 __fastcall GrahamVR_Admin_Modules_RoomModerationModule__OnGUI(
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
  __int64 v12; // x21
  __int64 v13; // x8
  char IsModerator; // w0
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  float v20; // s0
  __int64 v22; // x0

  if ( (unk_6E34B97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Not_in_a_room_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Unfreeze_everyone);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Listed__public_matchmaking_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Freeze_everyone);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Open__others_can_join_);
    unk_6E34B97 = 1;
  }
  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 || v12 == 0 )
  {
    if ( a2 != 0 )
      return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Not_in_a_room_);
    goto LABEL_21;
  }
  v13 = *(_QWORD *)(a1 + 24);
  if ( v13 == 0
    || *(_QWORD *)(v13 + 760) == 0
    || (IsModerator = GrahamVR_Admin_GrahamVRAdminNet__get_LocalIsModerator(), a2 == 0) )
  {
LABEL_21:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_RoomModerationModule__SendToAll(v22);
  }
  GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, (IsModerator & 1) == 0);
  BYTE4(a10) = *(_BYTE *)(v12 + 56);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Open__others_can_join_, (bool *)&a10 + 4) & 1) != 0 )
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Realtime_Room__set_IsOpen)(v12, BYTE4(a10), 0);
  LOBYTE(a10) = *(_BYTE *)(v12 + 57);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Listed__public_matchmaking_, (bool *)&a10) & 1) != 0 )
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Realtime_Room__set_IsVisible)(v12, (unsigned __int8)a10, 0);
  GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 2, 0, v15, v16, v17, v18, v19);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Freeze_everyone, v20) & 1) != 0 )
    GrahamVR_Admin_Modules_RoomModerationModule__SendToAll(a1);
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Unfreeze_everyone) & 1) != 0 )
    GrahamVR_Admin_Modules_RoomModerationModule__SendToAll(a1);
  return GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
}


// ===== GrahamVR.Admin.Modules.RoomModerationModule :: private void SendToAll(GrahamAdminModAction action)
// RVA 0x2FCA844-0x2FCAA3C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_Modules_RoomModerationModule__SendToAll(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17)
{
  _QWORD *v17; // x22
  int v20; // w8
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 IsModerator; // x0
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 result; // x0
  __int64 v33; // x0
  __int64 v34; // x19
  int v35; // w1
  __int64 v36; // x19
  __int64 v37; // x0
  __int64 v38; // x0

  v17 = (_QWORD *)&unk_6E34000;
  if ( (unk_6E34B98 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Player__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34B98 = 1;
  }
  a17 = 0;
  v20 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  a15 = 0u;
  a16 = 0u;
  if ( v20 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v21 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( v21 != 0 )
  {
    v21 = *(_QWORD *)(v21 + 112);
    if ( v21 != 0 )
    {
      v17 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__;
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
        &a10,
        v21,
        M_Method_System_Collections_Generic_Dictionary_int__Player__GetEnumerator__);
      a17 = a14;
      a15 = *(_OWORD *)&a10;
      a16 = *(_OWORD *)&a12;
      a10 = 0;
      a11 = &a15;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
                  &a15,
                  M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__MoveNext__)
              & 1) == 0 )
            return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
                     &a15,
                     M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
          v22 = *((_QWORD *)&a16 + 1);
        }
        while ( *((_QWORD *)&a16 + 1) == 0 || *(_BYTE *)(*((_QWORD *)&a16 + 1) + 28LL) != 0 );
        v23 = *(_QWORD *)(a1 + 24);
        if ( v23 == 0 )
          break;
        v24 = *(_QWORD *)(v23 + 760);
        if ( v24 == 0 )
          goto LABEL_20;
        IsModerator = GrahamVR_Admin_GrahamVRAdminNet__IsModerator(v24, *((__int64 *)&a16 + 1));
        if ( (IsModerator & 1) == 0 )
        {
          v30 = *(_QWORD *)(a1 + 24);
          if ( v30 == 0 )
            goto LABEL_21;
          v31 = *(_QWORD *)(v30 + 760);
          if ( v31 == 0 )
            goto LABEL_22;
          GrahamVR_Admin_GrahamVRAdminNet__Send(v31, a2, v22, 0, v26, v27, v28, v29);
        }
      }
      v24 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
      IsModerator = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_21:
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(IsModerator);
LABEL_22:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
    }
  }
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
  v34 = v33;
  if ( v35 != 1 )
    goto LABEL_26;
  v36 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v33);
  a10 = v36;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
             a11,
             *v17);
  if ( v36 != 0 )
  {
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v36);
LABEL_26:
    ((void (__fastcall *)(__int64 *))unk_296C2E4)(&a10);
    v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v34);
    v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
    return GrahamVR_Admin_Modules_RoomModerationModule___ctor(v38);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.RoomModerationModule :: public void .ctor()
// RVA 0x2FCAA3C-0x2FCAA44
void GrahamVR_Admin_Modules_RoomModerationModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


