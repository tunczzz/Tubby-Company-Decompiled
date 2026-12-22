// ===== GrahamVR.Admin.Modules.PlayerListModule :: public override string get_Tab()
// RVA 0x2FC8634-0x2FC8674
__int64 GrahamVR_Admin_Modules_PlayerListModule__get_Tab()
{
  if ( (unk_6E34B84 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Players);
    unk_6E34B84 = 1;
  }
  return StringLiteral_Players;
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: public override string get_Name()
// RVA 0x2FC8674-0x2FC86B4
__int64 GrahamVR_Admin_Modules_PlayerListModule__get_Name()
{
  if ( (unk_6E34B85 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player_List);
    unk_6E34B85 = 1;
  }
  return StringLiteral_Player_List;
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: public override int get_Order()
// RVA 0x2FC86B4-0x2FC86BC
__int64 GrahamVR_Admin_Modules_PlayerListModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: public override bool get_Wide()
// RVA 0x2FC86BC-0x2FC86C4
__int64 GrahamVR_Admin_Modules_PlayerListModule__get_Wide()
{
  return 1;
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: public override string get_Description()
// RVA 0x2FC86C4-0x2FC8704
__int64 GrahamVR_Admin_Modules_PlayerListModule__get_Description()
{
  if ( (unk_6E34B86 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Everyone_in_the_room__Moderation_needs_a_moderator_id_or_mas);
    unk_6E34B86 = 1;
  }
  return StringLiteral_Everyone_in_the_room__Moderation_needs_a_moderator_id_or_mas;
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: public Player get_Selected()
// RVA 0x2FC8704-0x2FC8784
__int64 __fastcall GrahamVR_Admin_Modules_PlayerListModule__get_Selected(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x1

  if ( (unk_6E34B87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34B87 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( v2 == 0 )
    return 0;
  v3 = *(unsigned int *)(a1 + 84);
  if ( (v3 & 0x80000000) != 0 )
    return 0;
  else
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 472LL))(
             v2,
             v3,
             0,
             *(_QWORD *)(*(_QWORD *)v2 + 480LL));
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: protected override void OnInit()
// RVA 0x2FC8784-0x2FC8790
__int64 __fastcall GrahamVR_Admin_Modules_PlayerListModule__OnInit(__int64 a1)
{
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(_BYTE *)(a1 + 88));
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: public override void OnUpdate()
// RVA 0x2FC8790-0x2FC8940
void __fastcall GrahamVR_Admin_Modules_PlayerListModule__OnUpdate(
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
  float v11; // s0
  int v12; // w8
  int v13; // w0
  int v14; // w22
  int v15; // w20
  int v16; // w22
  int v17; // w8
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E34B88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_dp_ping);
    unk_6E34B88 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 92) )
  {
    v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v12 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
    *(float *)(a1 + 92) = v11 + 5.0;
    if ( v12 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v13 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__GetPing)(0);
      v14 = *(_DWORD *)(a1 + 96);
      v15 = v13;
      if ( byte_6E346A5[73] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E346A5[73] = 1;
      }
      v16 = v15 - v14;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v16 >= 0 )
        v17 = v16;
      else
        v17 = -v16;
      if ( v17 >= 8 )
      {
        *(_DWORD *)(a1 + 96) = v15;
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v18, 0);
        HIDWORD(a10) = v15;
        v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        if ( v18 == 0 )
          goto LABEL_24;
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
          v18,
          StringLiteral_dp_ping,
          v19,
          0);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v19 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
        if ( v19 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
            v19,
            v18,
            0,
            0,
            0);
        }
        else
        {
LABEL_24:
          v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
          GrahamVR_Admin_Modules_PlayerListModule__OnGUI(v20);
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 96) = -1000;
    }
  }
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC8940-0x2FC8FB4
__int64 __fastcall GrahamVR_Admin_Modules_PlayerListModule__OnGUI(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x22
  __int64 v5; // x21
  __int64 result; // x0
  __int64 appended; // x0
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  long double v14; // q0
  long double v15; // q1
  __int64 v16; // x9
  __int64 v17; // x8
  int v18; // w9
  int v19; // w8
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  float *v26; // x24
  int v27; // w21
  __int64 v28; // x27
  int v29; // w29
  int v30; // w26
  int v31; // w8
  float v32; // s11
  float v33; // s8
  float v34; // s10
  int v35; // s9
  __int64 v36; // x23
  __int64 *v37; // x8
  __int64 v38; // x8
  __int64 v39; // x23
  double v40; // d3
  float *v41; // x10
  float *v42; // x11
  float *v43; // x9
  float v44; // s10
  float v45; // s11
  double v46; // d3
  __int64 *v47; // x8
  __int64 v48; // x8
  int v49; // w2
  int v50; // w9

  v3 = &M_Photon_Pun_PhotonNetwork_TypeInfo;
  if ( (unk_6E34B89 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__get_Count___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PlayerListModule_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Connected__but_not_in_a_room_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_MOD_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Share_my_ping_with_other_panels);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__no_name_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___players);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_YOU_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Offline_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_MASTER_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____3);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Players);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___row);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Room);
    unk_6E34B89 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v5 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 || v5 == 0 )
    goto LABEL_55;
  result = GrahamVR_Admin_Modules_PlayerListModule__RefreshList(a1, v5);
  if ( a2 == 0 )
    goto LABEL_69;
  GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Room, *(_QWORD *)(v5 + 64));
  result = *(_QWORD *)(a2 + 16);
  if ( result == 0 )
    goto LABEL_69;
  v3 = (_QWORD *)GrahamVR_Admin_GrahamVRAdminText__Clear(result);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Room__get_PlayerCount)(v5, 0);
  if ( v3 == nullptr )
    goto LABEL_69;
  result = GrahamVR_Admin_GrahamVRAdminText__Append_4((__int64)v3, result, 0);
  if ( result == 0 )
    goto LABEL_69;
  result = GrahamVR_Admin_GrahamVRAdminText__Append(result, StringLiteral_____10);
  if ( result == 0 )
    goto LABEL_69;
  appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(result, *(_DWORD *)(v5 + 32), 0);
  GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Players, appended);
  result = GrahamVR_Admin_GrahamVRAdminGui__get_FrameHeight(a2, 0, v8, v9, v10, v11, v12, v13);
  v16 = *(_QWORD *)(a1 + 40);
  if ( v16 == 0 )
    goto LABEL_69;
  v17 = *(_QWORD *)(a2 + 112);
  if ( v17 == 0 )
    goto LABEL_69;
  v18 = *(_DWORD *)(v16 + 24);
  *(float *)&v14 = *(float *)&v14 + *(float *)(v17 + 688);
  LODWORD(v15) = 6.0;
  if ( v18 >= 8 )
    v18 = 8;
  v19 = v18 <= 1 ? 1 : v18;
  *(float *)&v14 = (float)(*(float *)&v14 * (float)v19) + 6.0;
  GrahamVR_Admin_GrahamVRAdminGui__BeginChild(a2, StringLiteral___players, 1u, v14, v15);
  result = *(_QWORD *)(a1 + 40);
  if ( result != 0 )
  {
    v26 = *(float **)(a2 + 112);
    v27 = 0;
    while ( v27 < *(_DWORD *)(result + 24) )
    {
      result = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( result != 0 )
      {
        v28 = result;
        GrahamVR_Admin_GrahamVRAdminGui__PushId(a2, *(_DWORD *)(result + 24));
        v29 = *(_DWORD *)(v28 + 24);
        v30 = *(_DWORD *)(a1 + 84);
        if ( (GrahamVR_Admin_GrahamVRAdminGui__Selectable(a2, StringLiteral___row, -1.0, 0.0) & 1) != 0 )
        {
          if ( v29 == v30 )
            v31 = -1;
          else
            v31 = *(_DWORD *)(v28 + 24);
          *(_DWORD *)(a1 + 84) = v31;
        }
        result = *(_QWORD *)(a1 + 48);
        if ( result != 0 )
        {
          v32 = *(float *)(a2 + 552);
          v33 = *(float *)(a2 + 556);
          v34 = *(float *)(a2 + 560);
          v35 = *(_DWORD *)(a2 + 564);
          result = GrahamVR_Admin_GrahamVRAdminText__Clear(result);
          if ( result != 0 )
          {
            result = GrahamVR_Admin_GrahamVRAdminText__Append_2(result, 35);
            if ( result != 0 )
            {
              result = GrahamVR_Admin_GrahamVRAdminText__Append_4(result, *(_DWORD *)(v28 + 24), 0);
              if ( result != 0 )
              {
                v36 = GrahamVR_Admin_GrahamVRAdminText__Append(result, StringLiteral____3);
                v3 = (_QWORD *)(v28 + 32);
                result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
                           *(_QWORD *)(v28 + 32),
                           0);
                if ( v36 != 0 )
                {
                  v37 = (__int64 *)&StringLiteral__no_name_;
                  if ( (result & 1) == 0 )
                    v37 = (__int64 *)(v28 + 32);
                  GrahamVR_Admin_GrahamVRAdminText__Append(v36, *v37);
                  result = *(_QWORD *)(a1 + 56);
                  if ( result != 0 )
                  {
                    GrahamVR_Admin_GrahamVRAdminText__Clear(result);
                    result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Player__get_IsMasterClient)(
                               v28,
                               0);
                    if ( (result & 1) != 0 )
                    {
                      result = *(_QWORD *)(a1 + 56);
                      if ( result == 0 )
                        goto LABEL_54;
                      result = GrahamVR_Admin_GrahamVRAdminText__Append(result, StringLiteral_MASTER_);
                    }
                    v38 = *(_QWORD *)(a1 + 24);
                    if ( v38 != 0 )
                    {
                      result = *(_QWORD *)(v38 + 760);
                      if ( result != 0 )
                      {
                        if ( (GrahamVR_Admin_GrahamVRAdminNet__IsModerator(result, v28) & 1) != 0 )
                        {
                          result = *(_QWORD *)(a1 + 56);
                          if ( result == 0 )
                            goto LABEL_54;
                          GrahamVR_Admin_GrahamVRAdminText__Append(result, StringLiteral_MOD_);
                        }
                        if ( *(_BYTE *)(v28 + 28) != 0 )
                        {
                          result = *(_QWORD *)(a1 + 56);
                          if ( result == 0 )
                            goto LABEL_54;
                          GrahamVR_Admin_GrahamVRAdminText__Append(result, StringLiteral_YOU_);
                        }
                        v39 = *(_QWORD *)(a1 + 56);
                        if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_PlayerListModule_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        result = GrahamVR_Admin_Modules_PlayerListModule__AppendPing(v39, v28);
                        if ( v29 == v30 )
                        {
                          v41 = v26 + 109;
                          v42 = v26 + 108;
                          v43 = v26 + 110;
                          if ( v26 == nullptr )
                            goto LABEL_54;
                        }
                        else
                        {
                          v43 = v26 + 42;
                          v41 = v26 + 41;
                          v42 = v26 + 40;
                          if ( v26 == nullptr )
                            goto LABEL_54;
                        }
                        v44 = v34 + -14.0;
                        v45 = v32 + 8.0;
                        LODWORD(v40) = v35;
                        GrahamVR_Admin_GrahamVRAdminGui__DrawText(
                          a2,
                          *(_QWORD *)(a1 + 48),
                          v45,
                          v33,
                          v44 * 0.58,
                          v40,
                          *v42,
                          *v41,
                          *v43);
                        LODWORD(v46) = v35;
                        GrahamVR_Admin_GrahamVRAdminGui__DrawText(
                          a2,
                          *(_QWORD *)(a1 + 56),
                          v45,
                          v33,
                          v44,
                          v46,
                          v26[44],
                          v26[45],
                          v26[46]);
                        GrahamVR_Admin_GrahamVRAdminGui__PopId(a2);
                        result = *(_QWORD *)(a1 + 40);
                        ++v27;
                        if ( result != 0 )
                          continue;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_54;
    }
    GrahamVR_Admin_GrahamVRAdminGui__EndChild(a2, 0, v20, v21, v22, v23, v24, v25);
    result = GrahamVR_Admin_GrahamVRAdminGui__Toggle(
               a2,
               StringLiteral_Share_my_ping_with_other_panels,
               (bool *)(a1 + 88));
    if ( (result & 1) != 0 )
      return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(_BYTE *)(a1 + 88));
  }
  else
  {
LABEL_69:
    while ( 1 )
    {
LABEL_54:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_55:
      if ( *(_DWORD *)(*v3 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0);
      if ( a2 != 0 )
      {
        v47 = (__int64 *)&StringLiteral_Connected__but_not_in_a_room_;
        if ( (result & 1) == 0 )
          v47 = (__int64 *)&StringLiteral_Offline_;
        result = GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v47);
        v48 = *(_QWORD *)(a1 + 40);
        if ( v48 != 0 )
          break;
      }
    }
    v49 = *(_DWORD *)(v48 + 24);
    v50 = *(_DWORD *)(v48 + 28) + 1;
    *(_DWORD *)(v48 + 24) = 0;
    *(_DWORD *)(v48 + 28) = v50;
    if ( v49 >= 1 )
      JUMPOUT(0x5218BB8);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: private void RefreshList(Room room)
// RVA 0x2FC8FB4-0x2FC928C
void __fastcall GrahamVR_Admin_Modules_PlayerListModule__RefreshList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 *a10,
        __int128 a11,
        __int128 a12,
        __int64 a13)
{
  __int64 *v13; // x22
  _QWORD *v14; // x23
  __int64 v16; // x19
  __int64 v17; // x8
  _QWORD *v18; // x21
  float v19; // s0
  __int64 v20; // x8
  int v21; // w2
  int v22; // w9
  __int64 v23; // x1
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x10
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x20
  int v30; // w1
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x1

  v16 = a1;
  if ( (unk_6E34B8B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__Player__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__Add___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__Sort__);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PlayerListModule_TypeInfo);
    unk_6E34B8B = 1;
  }
  a13 = 0;
  v18 = (_QWORD *)(v16 + 72);
  v17 = *(_QWORD *)(v16 + 72);
  a11 = 0u;
  a12 = 0u;
  if ( v17 == a2 )
  {
    if ( a2 == 0 )
      goto LABEL_29;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Room__get_PlayerCount)(a2, 0) == *(_DWORD *)(v16 + 64)
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(v16 + 80) )
    {
      return;
    }
    *v18 = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 72, a2);
  }
  else
  {
    *v18 = a2;
    a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 72, a2);
    if ( a2 == 0 )
      goto LABEL_29;
  }
  *(_DWORD *)(v16 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Room__get_PlayerCount)(a2, 0);
  v19 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v20 = *(_QWORD *)(v16 + 40);
  *(float *)(v16 + 80) = v19 + 2.0;
  if ( v20 != 0 )
  {
    v21 = *(_DWORD *)(v20 + 24);
    v22 = *(_DWORD *)(v20 + 28) + 1;
    *(_DWORD *)(v20 + 24) = 0;
    *(_DWORD *)(v20 + 28) = v22;
    if ( v21 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v20 + 16), 0);
    a1 = *(_QWORD *)(a2 + 112);
    if ( a1 != 0 )
    {
      v13 = &M_GrahamVR_Admin_Modules_PlayerListModule_TypeInfo;
      v18 = &M_Method_System_Collections_Generic_List_Player__Sort__;
      v14 = &M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__object___GetEnumerator)(
        &a11,
        a1,
        M_Method_System_Collections_Generic_Dictionary_int__Player__GetEnumerator__);
      a9 = 0;
      a10 = &a11;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___MoveNext)(
                  &a11,
                  M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
              &a11,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_int__Player__Dispose__);
            goto LABEL_23;
          }
          v23 = *((_QWORD *)&a12 + 1);
        }
        while ( *((_QWORD *)&a12 + 1) == 0 );
        v24 = *(_QWORD *)(v16 + 40);
        if ( v24 == 0 )
          break;
        v25 = *(_QWORD *)(v24 + 16);
        ++*(_DWORD *)(v24 + 28);
        if ( v25 == 0 )
          break;
        v26 = *(int *)(v24 + 24);
        if ( (unsigned int)v26 >= *(_DWORD *)(v25 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v27 = v25 + 8 * v26;
          *(_DWORD *)(v24 + 24) = v26 + 1;
          *(_QWORD *)(v27 + 32) = v23;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v27 + 32);
        }
      }
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
LABEL_29:
  while ( 1 )
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
    v29 = v28;
    if ( v30 != 1 )
      break;
    v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
    a9 = v31;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__object___Dispose)(
      a10,
      *v14);
    if ( v31 != 0 )
    {
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
      break;
    }
LABEL_23:
    a1 = *v13;
    v16 = *(_QWORD *)(v16 + 40);
    if ( *(_DWORD *)(*v13 + 228) == 0 )
      a1 = ((__int64 (*)(void))unk_2D83AB4)();
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___Sort_2)(
        v16,
        **(_QWORD **)(*v13 + 184),
        *v18);
      return;
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296C2E4)(&a9);
  v32 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
  v33 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v32);
  GrahamVR_Admin_Modules_PlayerListModule__AppendPing(v33, v34);
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: internal static void AppendPing(GrahamVRAdminText text, Player p)
// RVA 0x2FC928C-0x2FC93F8
__int64 __fastcall GrahamVR_Admin_Modules_PlayerListModule__AppendPing(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  int v12; // w0
  __int64 appended; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  int *v18; // x0
  __int64 v19; // x0

  if ( (unk_6E34B8A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_ms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_dp_ping);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___ms);
    unk_6E34B8A = 1;
  }
  a10 = nullptr;
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 28) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v12 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__GetPing)(0);
      if ( a1 != 0 )
      {
        appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(a1, v12, 0);
        if ( appended != 0 )
          return GrahamVR_Admin_GrahamVRAdminText__Append(appended, StringLiteral_ms);
      }
      goto LABEL_20;
    }
    v15 = *(_QWORD *)(a2 + 56);
    if ( v15 != 0
      && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v15,
            StringLiteral_dp_ping,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
        & 1) != 0
      && a10 != nullptr
      && *a10 == unk_6E4F650 )
    {
      if ( a1 != 0 )
      {
        v18 = (int *)((__int64 (*)(void))unk_2D83AC0)();
        v16 = GrahamVR_Admin_GrahamVRAdminText__Append_4(a1, *v18, 0);
        if ( v16 != 0 )
        {
          v17 = StringLiteral_ms;
          return GrahamVR_Admin_GrahamVRAdminText__Append(v16, v17);
        }
      }
    }
    else if ( a1 != 0 )
    {
      v16 = a1;
      v17 = StringLiteral___ms;
      return GrahamVR_Admin_GrahamVRAdminText__Append(v16, v17);
    }
  }
LABEL_20:
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_PlayerListModule___ctor(v19);
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: public void .ctor()
// RVA 0x2FC93F8-0x2FC9500
void __fastcall GrahamVR_Admin_Modules_PlayerListModule___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E34B8C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Player__TypeInfo_0);
    unk_6E34B8C = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Player__TypeInfo_0);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Player___ctor___0);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminText___ctor(v3, 0x80u);
  *(_QWORD *)(a1 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminText___ctor(v4, 0x80u);
  *(_QWORD *)(a1 + 56) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v4);
  *(_DWORD *)(a1 + 64) = -1;
  *(_DWORD *)(a1 + 84) = -1;
  *(_BYTE *)(a1 + 88) = 1;
  *(_DWORD *)(a1 + 96) = -1000;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.PlayerListModule :: private static void .cctor()
// RVA 0x2FC9500-0x2FC95D0
void GrahamVR_Admin_Modules_PlayerListModule___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x20

  if ( (unk_6E34B8D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PlayerListModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_Modules_PlayerListModule___c___cctor_b__30_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PlayerListModule___c_TypeInfo);
    unk_6E34B8D = 1;
  }
  v0 = M_GrahamVR_Admin_Modules_PlayerListModule___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_PlayerListModule___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Admin_Modules_PlayerListModule___c_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_Player__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Comparison_object____ctor)(
    v2,
    v1,
    M_Method_GrahamVR_Admin_Modules_PlayerListModule___c___cctor_b__30_0__,
    0);
  **(_QWORD **)(M_GrahamVR_Admin_Modules_PlayerListModule_TypeInfo + 184LL) = v2;
  JUMPOUT(0x2D838E4);
}


// ===== PlayerListModule.<> :: private static void .cctor()
// RVA 0x2FC95D0-0x2FC9638
void GrahamVR_Admin_Modules_PlayerListModule___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34B8E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PlayerListModule___c_TypeInfo);
    unk_6E34B8E = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_Modules_PlayerListModule___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Admin_Modules_PlayerListModule___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== PlayerListModule.<> :: public void .ctor()
// RVA 0x2FC9638-0x2FC9640
void GrahamVR_Admin_Modules_PlayerListModule___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== PlayerListModule.<> :: internal int <.cctor>b__30_0(Player a, Player b)
// RVA 0x2FC9640-0x2FC9674
__int64 __fastcall GrahamVR_Admin_Modules_PlayerListModule___c____cctor_b__30_0(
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

  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    HIDWORD(a10) = *(_DWORD *)(a2 + 24);
    if ( a3 != 0 )
      return ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__CompareTo_0)(
               (char *)&a10 + 4,
               *(unsigned int *)(a3 + 24),
               0);
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_SelectedPlayerModule__get_Tab(v11);
}


