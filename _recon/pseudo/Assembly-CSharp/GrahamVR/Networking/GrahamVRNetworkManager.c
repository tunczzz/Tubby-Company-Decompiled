// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void SetCosmetic(CosmeticType type, string cosmeticId)
// RVA 0x30CD05C-0x30CD3BC
void __fastcall GrahamVR_Networking_GrahamVRNetworkManager__SetCosmetic(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x8
  char v13; // w0
  __int64 *v14; // x8
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x22
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  _QWORD *v29; // x0
  _QWORD *v30; // x0
  __int64 v31; // x0

  if ( (unk_6E35280 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_WRONG_FUR_COLOUR);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TAKE_OFF_YOUR_SKIN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_This_antenna_needs_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Antennas_only_go_with_normal_fur);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__fur);
    unk_6E35280 = 1;
  }
  if ( a1 == 7 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v19 = **(_QWORD **)(v18 + 184);
    if ( v19 == 0 )
      goto LABEL_60;
    if ( *(_QWORD *)(v19 + 80) != 0 )
    {
      if ( *(_DWORD *)(v18 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[302] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        byte_6E346A5[302] = 1;
      }
      v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v21 = **(_QWORD **)(v20 + 184);
      if ( v21 == 0 )
        goto LABEL_60;
      v22 = *(_QWORD *)(v21 + 80);
      if ( v22 == 0 )
        goto LABEL_60;
      v23 = *(_QWORD *)(v22 + 16);
      if ( byte_6E346A5[302] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        byte_6E346A5[302] = 1;
      }
      if ( *(_DWORD *)(v20 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v20 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      if ( **(_QWORD **)(v20 + 184) == 0 )
        goto LABEL_60;
      if ( (GrahamVR_Networking_GrahamVRAntennaColour__Fits_0(v23, a2, a3, a4, a5, a6, a7, a8) & 1) == 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( byte_6E346A5[302] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
          byte_6E346A5[302] = 1;
        }
        v24 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v24 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        }
        v25 = **(_QWORD **)(v24 + 184);
        if ( v25 == 0 )
          goto LABEL_60;
        v26 = *(_QWORD *)(v25 + 80);
        if ( v26 == 0 )
          goto LABEL_60;
        *(_QWORD *)(v26 + 16) = StringLiteral_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v26 + 16);
      }
    }
LABEL_49:
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v27 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v27 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v28 = **(_QWORD **)(v27 + 184);
    if ( v28 != 0 )
    {
      v29 = *(_QWORD **)(v28 + 80);
      if ( v29 != nullptr )
      {
        v30 = GrahamVR_Networking_GrahamVRCosmeticsData__Set(v29, a1, a2);
        GrahamVR_Networking_GrahamVRNetworkManager__SaveAndSendCosmetics(v30);
        return;
      }
    }
    goto LABEL_60;
  }
  if ( a1 != 0 || GrahamVR_Networking_GrahamVRAntennaColour__MyProblem(a2) == 0 )
    goto LABEL_49;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v11 = **(_QWORD **)(v10 + 184);
  if ( v11 == 0 || (v12 = *(_QWORD *)(v11 + 80)) == 0 )
  {
LABEL_60:
    v31 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Networking_GrahamVRCosmeticToggle___ctor(v31);
    return;
  }
  v13 = GrahamVR_Networking_GrahamVRAntennaColour__PlainFur(*(_QWORD *)(v12 + 64));
  v14 = (__int64 *)&StringLiteral_WRONG_FUR_COLOUR;
  if ( (v13 & 1) == 0 )
    v14 = &StringLiteral_TAKE_OFF_YOUR_SKIN;
  v15 = *v14;
  if ( (v13 & 1) != 0 )
  {
    v16 = GrahamVR_Networking_GrahamVRAntennaColour__Needs(a2);
    v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_This_antenna_needs_,
            v16,
            StringLiteral__fur,
            0);
  }
  else
  {
    v17 = StringLiteral_Antennas_only_go_with_normal_fur;
  }
  GrahamVR_GrahamVRPurchaseNotice__Show(v15, v17, 2u, 0, 0);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void SyncLocalName()
// RVA 0x30D5C0C-0x30D5E7C
void __fastcall GrahamVR_Networking_GrahamVRNetworkManager__SyncLocalName(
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
  __int64 v10; // x0
  __int64 LocalPlayerName; // x20
  __int64 LocalAvatarUrl; // x19
  __int64 v13; // x0
  __int64 v14; // x0
  _QWORD *v15; // x0
  int v16; // w21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x0

  if ( (unk_6E3527C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Avatar);
    unk_6E3527C = 1;
  }
  a10 = nullptr;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0) != 0 )
    {
      v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        v10 = ((__int64 (*)(void))unk_2D83AB4)();
      LocalPlayerName = GrahamVR_Networking_GrahamVRNetworkManager__get_LocalPlayerName(v10);
      LocalAvatarUrl = GrahamVR_Networking_GrahamVRNetworkManager__get_LocalAvatarUrl();
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
      v13 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
      if ( v13 != 0 )
      {
        v14 = *(_QWORD *)(v13 + 56);
        if ( v14 != 0 )
        {
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                  v14,
                  StringLiteral_Avatar,
                  &a10,
                  M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
              & 1) != 0 )
          {
            if ( a10 != nullptr )
            {
              if ( *a10 == unk_6E4F698 )
                v15 = a10;
              else
                v15 = nullptr;
            }
            else
            {
              v15 = nullptr;
            }
            v16 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))System_String__op_Equality)(
                    v15,
                    LocalAvatarUrl,
                    0);
          }
          else
          {
            v16 = 0;
          }
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v17 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
          if ( v17 != 0 )
          {
            if ( (v16
                & (unsigned int)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(
                                  *(_QWORD *)(v17 + 32),
                                  LocalPlayerName,
                                  0)
                & 1) != 0 )
              return;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v18 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
            if ( v18 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Realtime_Player__set_NickName)(
                v18,
                LocalPlayerName,
                0);
              if ( (v16 & 1) != 0 )
              {
LABEL_36:
                if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
                {
                  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  GrahamVR_Networking_GrahamVRNetworkManager__RefreshLocal();
                }
                return;
              }
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v19 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
              v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v20, 0);
              if ( v20 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
                  v20,
                  StringLiteral_Avatar,
                  LocalAvatarUrl,
                  0);
                if ( v19 != 0 )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
                    v19,
                    v20,
                    0,
                    0,
                    0);
                  goto LABEL_36;
                }
              }
            }
          }
        }
      }
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Networking_GrahamVRMetaAuth___ctor(v21);
    }
  }
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static GrahamVRNetworkManager get_Manager()
// RVA 0x30D7CEC-0x30D7D44
__int64 GrahamVR_Networking_GrahamVRNetworkManager__get_Manager()
{
  __int64 v0; // x0

  if ( (unk_6E3526F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    unk_6E3526F = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  return **(_QWORD **)(v0 + 184);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: private static void set_Manager(GrahamVRNetworkManager value)
// RVA 0x30D7D44-0x30D7DAC
void __fastcall GrahamVR_Networking_GrahamVRNetworkManager__set_Manager(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E35270 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    unk_6E35270 = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  **(_QWORD **)(v2 + 184) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static GrahamVRNetworkManager get_Instance()
// RVA 0x30D7DAC-0x30D7E34
__int64 GrahamVR_Networking_GrahamVRNetworkManager__get_Instance()
{
  __int64 v0; // x0

  if ( (unk_6E35271 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    unk_6E35271 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  return **(_QWORD **)(v0 + 184);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public GrahamVRCosmeticsData get_Cosmetics()
// RVA 0x30D7E34-0x30D7E3C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__get_Cosmetics(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: private void set_Cosmetics(GrahamVRCosmeticsData value)
// RVA 0x30D7E3C-0x30D7E44
void __fastcall GrahamVR_Networking_GrahamVRNetworkManager__set_Cosmetics(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 80) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void add_OnQueueChanged(Action<string> value)
// RVA 0x30D7E44-0x30D7F38
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__add_OnQueueChanged(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (unk_6E35272 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    unk_6E35272 = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_string__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_string__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 8LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_Networking_GrahamVRNetworkManager__remove_OnQueueChanged(v10);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void remove_OnQueueChanged(Action<string> value)
// RVA 0x30D7F38-0x30D802C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__remove_OnQueueChanged(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (unk_6E35273 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    unk_6E35273 = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_string__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_string__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 8LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_Networking_GrahamVRNetworkManager__get_State(v10);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public ConnectionState get_State()
// RVA 0x30D802C-0x30D8034
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__get_State(__int64 a1)
{
  return *(unsigned int *)(a1 + 136);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: private void set_State(ConnectionState value)
// RVA 0x30D8034-0x30D803C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__set_State(__int64 result, int a2)
{
  *(_DWORD *)(result + 136) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: private void Awake()
// RVA 0x30D803C-0x30D852C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__Awake(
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
        int a11,
        __int64 a12)
{
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  int v23; // s1
  int v24; // s2
  int v25; // s3
  __int64 v26; // x20
  __int64 result; // x0
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x20
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x0
  int v40; // w1
  _QWORD **v41; // x20
  int v42; // w21
  __int64 v43; // x0
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x0

  if ( (unk_6E35274 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_Color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRCosmeticsData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___59);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cosmetics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__There_can_only_be_one_GrahamNetworkManag);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Username);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TUBBY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E35274 = 1;
  }
  HIDWORD(a12) = 0;
  a11 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v13 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v14 = **(_QWORD **)(v13 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v15 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v16 = **(_QWORD **)(v15 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v16, a1, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
        StringLiteral__Graham_Networking__There_can_only_be_one_GrahamNetworkManag,
        0);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E352B7 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    unk_6E352B7 = 1;
  }
  v17 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  **(_QWORD **)(v17 + 184) = a1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL),
    a1);
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_Username, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v18, 0) & 1) != 0 )
  {
    HIDWORD(a12) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(1000, 9999, 0);
    v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_TUBBY, v19, 0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(StringLiteral_Username, v20, 0);
  }
  v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_Colour, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v21, 0) & 1) == 0 )
  {
    v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_Colour, 0);
    *(float *)(a1 + 64) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_Color_)(
                            v22,
                            M_Method_UnityEngine_JsonUtility_FromJson_Color___);
    *(_DWORD *)(a1 + 68) = v23;
    *(_DWORD *)(a1 + 72) = v24;
    *(_DWORD *)(a1 + 76) = v25;
  }
  v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_Cosmetics, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v26, 0);
  if ( (result & 1) == 0 )
  {
    if ( v26 == 0 )
      goto LABEL_49;
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__TrimStart)(v26, 0);
    if ( v34 == 0 )
      goto LABEL_49;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v34, StringLiteral___59, 0);
    if ( (result & 1) != 0 )
    {
      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__FromJson_object_)(
              v26,
              M_Method_UnityEngine_JsonUtility_FromJson_GrahamVRCosmeticsData___);
      v36 = v35;
      if ( v35 == 0 )
      {
        v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo);
        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v36, 0);
      }
      if ( a1 == 0 )
        goto LABEL_50;
      *(_QWORD *)(a1 + 80) = v36;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v36);
    }
  }
  while ( 1 )
  {
    v37 = *(_QWORD *)(a1 + 80);
    if ( v37 == 0 )
      break;
    result = GrahamVR_Networking_GrahamVRAntennaColour__Fits_0(
               *(_QWORD *)(v37 + 16),
               *(_QWORD *)(v37 + 64),
               v28,
               v29,
               v30,
               v31,
               v32,
               v33);
    if ( (result & 1) != 0 )
      break;
    v38 = *(_QWORD *)(a1 + 80);
    if ( v38 != 0 )
    {
      *(_QWORD *)(v38 + 16) = StringLiteral_;
      return ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v38 + 16);
    }
LABEL_49:
    v35 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_50:
    v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
    if ( v40 != 1 )
    {
      v45 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
      v46 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v45);
      return GrahamVR_Networking_GrahamVRNetworkManager__Start(v46);
    }
    v41 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(unk_6E4F618, **v41) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v41;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v42 = a11;
    *(&a10 + a11) = (__int64)*v41;
    a11 = v42 + 1;
    ((void (*)(void))__cxa_end_catch)();
    v43 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo);
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v43);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v44, 0);
    *(_QWORD *)(a1 + 80) = v44;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v44);
    a11 = v42;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: private void Start()
// RVA 0x30D852C-0x30D8668
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__Start(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  unsigned int v5; // w21
  int v6; // w8
  __int64 v7; // x0

  if ( (unk_6E35275 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35275 = 1;
  }
  result = GrahamVR_Networking_GrahamVRNetworkManager__ApplyOfflineColour(
             a1,
             *(float *)(a1 + 64),
             *(float *)(a1 + 68),
             *(float *)(a1 + 72),
             *(float *)(a1 + 76));
  if ( *(_BYTE *)(a1 + 116) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = GrahamVR_Networking_GrahamVRNetworkManager__get_HasSecureLogin();
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnectedAndReady)(0) & 1) == 0 )
        goto LABEL_21;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
        goto LABEL_21;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_NetworkClientState)(0) == 15
        && *(_BYTE *)(a1 + 117) != 0 )
      {
        v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        v4 = *(_QWORD *)(a1 + 104);
        *(_DWORD *)(a1 + 136) = 2;
        v5 = *(_DWORD *)(a1 + 112);
        v6 = *(_DWORD *)(v3 + 228);
        *(_BYTE *)(a1 + 160) = 1;
        if ( v6 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return GrahamVR_Networking_GrahamVRNetworkManager__JoinRandomRoom_0(v4, v5);
      }
      else
      {
LABEL_21:
        v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          v7 = ((__int64 (*)(void))unk_2D83AB4)();
        return GrahamVR_Networking_GrahamVRNetworkManager__Connect(v7);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public void ApplyOfflineColour(Color colour)
// RVA 0x30D8668-0x30D89E0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__ApplyOfflineColour(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 *a15,
        __int64 a16,
        __int128 a17,
        __int64 a18)
{
  _QWORD *v18; // x24
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 *v25; // x19
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x8
  unsigned __int64 v34; // x22
  __int64 v35; // x28
  __int64 v36; // x23
  __int64 v37; // x0
  __int64 v38; // x23
  __int64 v39; // x0
  __int64 v40; // x19
  int v41; // w1
  __int64 v42; // x19
  __int64 v43; // x0
  __int64 v44; // x0

  v23 = result;
  if ( (unk_6E35284 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35284 = 1;
  }
  v24 = *(_QWORD *)(v23 + 88);
  a17 = 0u;
  a18 = 0;
  if ( v24 != 0 )
  {
    v25 = (__int64 *)(v23 + 144);
    v26 = *(_QWORD *)(v23 + 144);
    if ( v26 == 0 )
    {
      v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v27, 0);
      *v25 = v27;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 144, v27);
      v26 = *v25;
    }
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v26 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor_0)(
        v26,
        *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL) + 16LL),
        0,
        a2,
        a3,
        a4,
        a5);
      if ( *v25 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor_0)(
          *v25,
          *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL) + 20LL),
          0,
          a2,
          a3,
          a4,
          a5);
        v28 = *(_QWORD *)(v23 + 88);
        if ( v28 != 0 )
        {
          v18 = &M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
            &a14,
            v28,
            M_Method_System_Collections_Generic_List_SkinnedMeshRenderer__GetEnumerator__);
          a18 = a16;
          a17 = *(_OWORD *)&a14;
          a14 = 0;
          a15 = &a17;
          while ( 1 )
          {
            do
            {
LABEL_12:
              if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                      &a17,
                      M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__MoveNext__)
                  & 1) == 0 )
                return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                         &a17,
                         M_Method_System_Collections_Generic_List_Enumerator_SkinnedMeshRenderer__Dispose__);
              v29 = a18;
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v29, 0, 0);
            }
            while ( (v30 & 1) != 0 );
            if ( v29 == 0 )
              break;
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterials)(v29, 0);
            v32 = v31;
            if ( v31 == 0 )
              goto LABEL_38;
            v33 = *(_QWORD *)(v31 + 24);
            if ( (int)v33 >= 1 )
            {
              v34 = 0;
              v35 = v31 + 32;
              while ( v34 < (unsigned int)v33 )
              {
                v36 = *(_QWORD *)(v35 + 8 * v34);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v36, 0, 0);
                if ( (v37 & 1) != 0 )
                {
                  if ( v34 >= *(unsigned int *)(v32 + 24) )
                    goto LABEL_36;
                  v38 = *(_QWORD *)(v35 + 8 * v34);
                  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( v38 == 0 )
                    goto LABEL_35;
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Material__HasProperty)(
                          v38,
                          *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL)
                                          + 24LL),
                          0)
                      & 1) != 0 )
                    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock_0)(
                      v29,
                      *v25,
                      (unsigned int)v34,
                      0);
                }
                LODWORD(v33) = *(_DWORD *)(v32 + 24);
                if ( (__int64)++v34 >= (int)v33 )
                  goto LABEL_12;
              }
              ((void (*)(void))unk_2D83BE8)();
LABEL_35:
              v37 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_36:
              v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v37);
              break;
            }
          }
          v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_38:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v31);
        }
      }
    }
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
    v40 = v39;
    if ( v41 != 1 )
      goto LABEL_42;
    v42 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
    a14 = v42;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a15,
               *v18);
    if ( v42 != 0 )
    {
      v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v42);
LABEL_42:
      ((void (__fastcall *)(__int64 *))unk_296D0E8)(&a14);
      v43 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
      v44 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v43);
      return GrahamVR_Networking_GrahamVRNetworkManager__get_HasSecureLogin(v44);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static bool get_HasSecureLogin()
// RVA 0x30D89E0-0x30D8A64
__int64 GrahamVR_Networking_GrahamVRNetworkManager__get_HasSecureLogin()
{
  __int64 result; // x0
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x1

  if ( (unk_6E35290 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35290 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_AuthValues)(0);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v1 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_AuthValues)(0);
    if ( v1 != 0 )
    {
      return *(_BYTE *)(v1 + 16) == 0;
    }
    else
    {
      v2 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRNetworkManager__JoinRandomRoom_0(v2, v3);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void JoinRandomRoom(string queue, int maxPlayers)
// RVA 0x30D8A64-0x30D8DA0
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__JoinRandomRoom_0(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v10; // x23
  __int64 v11; // x0
  __int64 v12; // x24
  __int64 v13; // x0

  if ( (unk_6E35286 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_queue);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Joining_a_random__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_version);
    unk_6E35286 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v4 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v5 = **(_QWORD **)(v4 + 184);
  if ( v5 == 0 )
    goto LABEL_27;
  *(_DWORD *)(v5 + 136) = 3;
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v6, 0);
  if ( v6 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v6,
    StringLiteral_queue,
    a1,
    M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_version)(0);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v6,
    StringLiteral_version,
    v7,
    M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v8 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v9 = **(_QWORD **)(v8 + 184);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))Photon_Realtime_RoomOptions___ctor)(v10, 0);
  if ( v10 == 0 )
    goto LABEL_27;
  *(_QWORD *)(v10 + 40) = v6;
  *(_WORD *)(v10 + 16) = 257;
  *(_DWORD *)(v10 + 20) = a2;
  *(_BYTE *)(v10 + 66) = 1;
  ((void (*)(void))unk_2D838E4)();
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
  if ( v11 == 0 )
    goto LABEL_27;
  v12 = v11;
  if ( *(_DWORD *)(v11 + 24) != 0 )
  {
    *(_QWORD *)(v11 + 32) = StringLiteral_queue;
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v11 + 32);
    if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v12 + 40) = StringLiteral_version;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 40);
      *(_QWORD *)(v10 + 48) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 48, v12);
      if ( v9 != 0 )
      {
        *(_QWORD *)(v9 + 152) = v10;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 152, v10);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD))Photon_Pun_PhotonNetwork__JoinRandomRoom_1)(
          v6,
          a2,
          2,
          0,
          0,
          0,
          0);
        ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral__Graham_Networking__Joining_a_random__,
          a1,
          StringLiteral___room,
          0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        JUMPOUT(0x62A9188);
      }
LABEL_27:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
  return GrahamVR_Networking_GrahamVRNetworkManager__Connect(v13);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static bool Connect()
// RVA 0x30D8DA0-0x30D90F4
__int64 GrahamVR_Networking_GrahamVRNetworkManager__Connect()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x0

  if ( (unk_6E35277 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__No_Photon_App_Id__Put_it_in_Window___Pho);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Connect___called_before_the_manager_was_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Connecting___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Waiting_for_secure_login_before_connecti);
    unk_6E35277 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral__Graham_Networking__Connect___called_before_the_manager_was_,
      0);
    return 0;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0) & 1) != 0 )
    return 1;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (GrahamVR_Networking_GrahamVRNetworkManager__get_HasSecureLogin() & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
      StringLiteral__Graham_Networking__Waiting_for_secure_login_before_connecti,
      0);
    return 0;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_PhotonServerSettings)(0);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 24);
    if ( v4 != 0 )
    {
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v4 + 16), 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
          StringLiteral__Graham_Networking__No_Photon_App_Id__Put_it_in_Window___Pho,
          0);
      }
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[302] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        byte_6E346A5[302] = 1;
      }
      v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v6 = **(_QWORD **)(v5 + 184);
      if ( v6 != 0 )
      {
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v6 + 96), 0) & 1) == 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( byte_6E346A5[302] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
            byte_6E346A5[302] = 1;
          }
          v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
          }
          v8 = **(_QWORD **)(v7 + 184);
          if ( v8 == 0 )
            goto LABEL_62;
          *(_QWORD *)(v4 + 72) = *(_QWORD *)(v8 + 96);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 72);
        }
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( byte_6E346A5[302] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
          byte_6E346A5[302] = 1;
        }
        v9 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v9 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        }
        v10 = **(_QWORD **)(v9 + 184);
        if ( v10 != 0 )
        {
          v11 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          *(_DWORD *)(v10 + 136) = 1;
          if ( *(_DWORD *)(v11 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__ConnectUsingSettings)(0);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
            StringLiteral__Graham_Networking__Connecting___,
            0);
          return 1;
        }
      }
    }
  }
LABEL_62:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRNetworkManager__OnDestroy(v12);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: private void OnDestroy()
// RVA 0x30D90F4-0x30D9220
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__OnDestroy(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x0

  if ( (unk_6E35276 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35276 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v3, a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E352B7 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      unk_6E352B7 = 1;
    }
    v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    **(_QWORD **)(v5 + 184) = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public void Disconnect()
// RVA 0x30D9220-0x30D9270
void GrahamVR_Networking_GrahamVRNetworkManager__Disconnect()
{
  if ( (unk_6E35278 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35278 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x5677EA8);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public string get_CurrentUsername()
// RVA 0x30D9270-0x30D92B4
void GrahamVR_Networking_GrahamVRNetworkManager__get_CurrentUsername()
{
  if ( (unk_6E35279 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Username);
    unk_6E35279 = 1;
  }
  JUMPOUT(0x62E6C8C);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static string get_LocalPlayerName()
// RVA 0x30D92B4-0x30D9448
__int64 GrahamVR_Networking_GrahamVRNetworkManager__get_LocalPlayerName()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 result; // x0
  __int64 v3; // x0

  if ( (unk_6E3527A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Username);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3527A = 1;
  }
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0) & 1) != 0 )
  {
    if ( v0 == 0 )
      goto LABEL_27;
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v0 + 72), 0) & 1) == 0 )
    {
      v1 = *(_QWORD *)(v0 + 72);
      goto LABEL_18;
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0) & 1) == 0 )
    goto LABEL_15;
  if ( v0 == 0 )
  {
LABEL_27:
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkManager__get_LocalAvatarUrl(v3);
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v0 + 64), 0) & 1) != 0 )
  {
LABEL_15:
    v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString)(
           StringLiteral_Username,
           StringLiteral_Player,
           0);
    goto LABEL_18;
  }
  v1 = *(_QWORD *)(v0 + 64);
LABEL_18:
  if ( v1 == 0 )
    v1 = StringLiteral_;
  if ( v1 == 0 )
    goto LABEL_27;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v1, 0);
  if ( result == 0 )
    goto LABEL_27;
  if ( *(_DWORD *)(result + 16) == 0 )
    result = StringLiteral_Player;
  if ( result == 0 )
    goto LABEL_27;
  if ( *(int *)(result + 16) >= 25 )
    JUMPOUT(0x5069B14);
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static string get_LocalAvatarUrl()
// RVA 0x30D9448-0x30D9528
__int64 GrahamVR_Networking_GrahamVRNetworkManager__get_LocalAvatarUrl()
{
  __int64 v0; // x19
  __int64 v2; // x0

  if ( (unk_6E3527B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3527B = 1;
  }
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0) & 1) != 0 )
    return StringLiteral_;
  if ( v0 != 0 )
  {
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v0 + 88), 0) & 1) != 0 )
    {
      if ( *(_QWORD *)(v0 + 80) != 0 )
        return *(_QWORD *)(v0 + 80);
      else
        return StringLiteral_;
    }
    else
    {
      return *(_QWORD *)(v0 + 88);
    }
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkManager__RefreshLocal(v2);
  }
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: private static void RefreshLocal()
// RVA 0x30D9528-0x30D9700
__int64 GrahamVR_Networking_GrahamVRNetworkManager__RefreshLocal()
{
  __int64 result; // x0
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v6; // x1
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E35283 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35283 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v1 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v1 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v2 = **(_QWORD **)(v1 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[302] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        byte_6E346A5[302] = 1;
      }
      v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v4 = **(_QWORD **)(v3 + 184);
      if ( v4 == 0 )
      {
LABEL_35:
        v10 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Networking_GrahamVRNetworkManager__SetUsername(v10);
      }
      v5 = *(_QWORD *)(v4 + 120);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( byte_6E346A5[302] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
          byte_6E346A5[302] = 1;
        }
        v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        }
        v8 = **(_QWORD **)(v7 + 184);
        if ( v8 != 0 )
        {
          v9 = *(_QWORD *)(v8 + 120);
          if ( v9 != 0 )
            return GrahamVR_Networking_GrahamVRNetworkPlayer__RefreshPlayerValues(v9, v6);
        }
        goto LABEL_35;
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void SetUsername(string name)
// RVA 0x30D9700-0x30D9784
void __fastcall GrahamVR_Networking_GrahamVRNetworkManager__SetUsername(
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
  __int64 v11; // x1
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0

  if ( (unk_6E3527D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Username);
    unk_6E3527D = 1;
  }
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(StringLiteral_Username, a1, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    v18 = ((__int64 (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRNetworkManager__SyncLocalName(v18, v11, v12, v13, v14, v15, v16, v17, a9, a10);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void SetColour(Color colour)
// RVA 0x30D9784-0x30D9B34
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__SetColour(
        float a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        unsigned __int64 a14)
{
  __int64 v18; // x0
  float *v19; // x8
  int v20; // w9
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x20
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x1
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 result; // x0
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0

  if ( (unk_6E3527E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3527E = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v19 = **(float ***)(v18 + 184);
  if ( v19 == nullptr )
    goto LABEL_59;
  v20 = byte_6E346A5[302];
  v19[16] = a1;
  v19[17] = a2;
  v19[18] = a3;
  v19[19] = a4;
  if ( v20 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    byte_6E346A5[302] = 1;
  }
  if ( *(_DWORD *)(v18 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v21 = **(_QWORD **)(v18 + 184);
  if ( v21 == 0 )
    goto LABEL_59;
  if ( *(_QWORD *)(v21 + 80) != 0 )
  {
    if ( *(_DWORD *)(v18 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v22 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v22 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v23 = **(_QWORD **)(v22 + 184);
    if ( v23 == 0 )
      goto LABEL_59;
    v24 = *(_QWORD *)(v23 + 80);
    if ( v24 == 0 )
      goto LABEL_59;
    v25 = *(_QWORD *)(v24 + 16);
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      v22 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      byte_6E346A5[302] = 1;
    }
    if ( *(_DWORD *)(v22 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v22 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v26 = **(_QWORD **)(v22 + 184);
    if ( v26 == 0 )
      goto LABEL_59;
    v27 = *(_QWORD *)(v26 + 80);
    if ( v27 == 0 )
      goto LABEL_59;
    if ( (GrahamVR_Networking_GrahamVRAntennaColour__Fits_0(v25, *(_QWORD *)(v27 + 64), a7, a8, a9, a10, a11, a12) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[302] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        byte_6E346A5[302] = 1;
      }
      v28 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v28 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v29 = **(_QWORD **)(v28 + 184);
      if ( v29 == 0 )
        goto LABEL_59;
      v30 = *(_QWORD *)(v29 + 80);
      if ( v30 == 0 )
        goto LABEL_59;
      *(_QWORD *)(v30 + 16) = StringLiteral_;
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v30 + 16);
      GrahamVR_Networking_GrahamVRNetworkManager__SaveAndSendCosmetics(v31);
    }
  }
  a13 = __PAIR64__(LODWORD(a2), LODWORD(a1));
  a14 = __PAIR64__(LODWORD(a4), LODWORD(a3));
  v32 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Color_TypeInfo, &a13);
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__ToJson)(v32, 0);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(StringLiteral_Colour, v33, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v41 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v41 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v42 = **(_QWORD **)(v41 + 184);
  if ( v42 == 0 )
  {
LABEL_59:
    v49 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkManager__SaveAndSendCosmetics(v49);
  }
  GrahamVR_Networking_GrahamVRNetworkManager__ApplyOfflineColour(v42, v34, v35, v36, v37, v38, v39, v40);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v44 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v44 != 0 )
    {
      v45 = *(_QWORD *)(v44 + 56);
      a13 = __PAIR64__(LODWORD(a2), LODWORD(a1));
      a14 = __PAIR64__(LODWORD(a4), LODWORD(a3));
      v46 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64 *))unk_2D83ABC)(M_UnityEngine_Color_TypeInfo, &a13);
      v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__ToJson)(v46, 0);
      if ( v45 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
          v45,
          StringLiteral_Colour,
          v47,
          0);
        v48 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
        if ( v48 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
            v48,
            v45,
            0,
            0,
            0);
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return GrahamVR_Networking_GrahamVRNetworkManager__RefreshLocal();
        }
      }
    }
    goto LABEL_59;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: private static void SaveAndSendCosmetics()
// RVA 0x30D9B34-0x30D9CB4
__int64 GrahamVR_Networking_GrahamVRNetworkManager__SaveAndSendCosmetics()
{
  __int64 v0; // x0
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E35282 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cosmetics);
    unk_6E35282 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( v1 == 0 )
    goto LABEL_22;
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_JsonUtility__ToJson)(*(_QWORD *)(v1 + 80), 0);
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(StringLiteral_Cosmetics, v2, 0);
  ((void (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 56);
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
          *(_QWORD *)(v4 + 56),
          StringLiteral_Cosmetics,
          v2,
          0);
        v6 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
        if ( v6 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
            v6,
            v5,
            0,
            0,
            0);
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return GrahamVR_Networking_GrahamVRNetworkManager__RefreshLocal();
        }
      }
    }
LABEL_22:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkManager__SetCosmetics(v7);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void SetCosmetics(GrahamVRCosmeticsData cosmetics)
// RVA 0x30D9CB4-0x30D9D94
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__SetCosmetics(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2

  if ( (unk_6E3527F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    unk_6E3527F = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( a1 == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo);
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  }
  if ( v3 != 0 )
  {
    *(_QWORD *)(v3 + 80) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 80, a1);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Networking_GrahamVRNetworkManager__SaveAndSendCosmetics();
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return GrahamVR_Networking_GrahamVRNetworkManager__SetCosmetic_0(v5, v6, v7);
  }
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void SetCosmetic(string slotName, string cosmeticId)
// RVA 0x30D9D94-0x30D9F9C
void __fastcall GrahamVR_Networking_GrahamVRNetworkManager__SetCosmetic_0(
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
  unsigned int v12; // w21
  __int64 v13; // x21
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  int v22; // w20
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x1

  if ( (unk_6E35281 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_CosmeticType_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_CosmeticType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Enum_TryParse_CosmeticType___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____16);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Unknown_cosmetic_slot__);
    unk_6E35281 = 1;
  }
  HIDWORD(a10) = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    goto LABEL_19;
  if ( a1 == 0 )
  {
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Networking_GrahamVRNetworkPlayer__RefreshPlayerValues(v24, v25);
    return;
  }
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a1, 0, 0);
  if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__IsDigit)(v12, 0) & 1) != 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD))System_Enum__TryParse_Int32Enum__0)(
          a1,
          1,
          (char *)&a10 + 4,
          M_Method_System_Enum_TryParse_CosmeticType___)
      & 1) == 0 )
    goto LABEL_19;
  v13 = M_GrahamVR_Networking_CosmeticType_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v13, 0);
  LODWORD(a10) = HIDWORD(a10);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_GrahamVR_Networking_CosmeticType_TypeInfo, &a10);
  if ( *(_DWORD *)(unk_6E4F6A0 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6A0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Enum__IsDefined)(v14, v15, 0) & 1) == 0 )
  {
LABEL_19:
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral__Graham_Networking__Unknown_cosmetic_slot__,
            a1,
            StringLiteral____16,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v23, 0);
  }
  else
  {
    v22 = HIDWORD(a10);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRNetworkManager__SetCosmetic(v22, a2, v16, v17, v18, v19, v20, v21);
  }
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void JoinRandomRoom(string queue)
// RVA 0x30DA070-0x30DA10C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__JoinRandomRoom(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v5; // x0

  if ( (unk_6E35285 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    unk_6E35285 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
    return GrahamVR_Networking_GrahamVRNetworkManager__JoinRandomRoom_0(a1, *(_DWORD *)(v3 + 112));
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRNetworkManager__JoinPrivateRoom(v5);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void JoinPrivateRoom(string roomId)
// RVA 0x30DA10C-0x30DA1A8
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__JoinPrivateRoom(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x1

  if ( (unk_6E35287 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    unk_6E35287 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 != 0 )
  {
    v4 = a1;
    v5 = *(unsigned int *)(v3 + 112);
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return GrahamVR_Networking_GrahamVRNetworkManager__JoinPrivateRoom_0(v4, v5);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void JoinPrivateRoom(string roomId, int maxPlayers)
// RVA 0x30DA1A8-0x30DA2BC
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__JoinPrivateRoom_0(__int64 a1, unsigned __int8 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  int v7; // w9
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (unk_6E35288 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Joining_private_room_);
    unk_6E35288 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_RoomOptions___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    v6 = M_Photon_Pun_PhotonNetwork_TypeInfo;
    *(_WORD *)(v4 + 16) = 256;
    v7 = *(_DWORD *)(v6 + 228);
    *(_BYTE *)(v4 + 66) = 1;
    *(_DWORD *)(v4 + 20) = a2;
    if ( v7 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Pun_PhotonNetwork__JoinOrCreateRoom)(
      a1,
      v4,
      0,
      0,
      0);
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
      StringLiteral__Graham_Networking__Joining_private_room_,
      a1,
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A9188);
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return GrahamVR_Networking_GrahamVRNetworkManager__JoinRoomByCode(v8, v9);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void JoinRoomByCode(string roomCode)
// RVA 0x30DA2BC-0x30DA5C4
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__JoinRoomByCode(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x19
  __int64 v9; // x0
  char v10; // w8
  int v11; // w9
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x0
  int v18; // w8
  __int64 v19; // x0
  bool v20; // zf
  int v21; // w8
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E35289 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35289 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0);
  if ( (result & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrWhiteSpace)(a1, 0);
    if ( (result & 1) == 0 )
    {
      if ( a1 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a1, 0);
        if ( v5 != 0 )
        {
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v5, 0);
          v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
          v8 = v6;
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
          {
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
            v7 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
          }
          v9 = M_Photon_Pun_PhotonNetwork_TypeInfo;
          *(_BYTE *)(*(_QWORD *)(v7 + 184) + 40LL) = 0;
          if ( *(_DWORD *)(v9 + 228) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v10 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
          v11 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
          if ( (v10 & 1) != 0 )
          {
            if ( v11 == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v12 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
            if ( v12 != 0 )
            {
              result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(
                         *(_QWORD *)(v12 + 64),
                         v8,
                         0);
              if ( (result & 1) != 0 )
                return result;
              v13 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v13 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
              }
              v14 = *(_QWORD *)(v13 + 184);
              *(_QWORD *)(v14 + 32) = v8;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v8);
              if ( byte_6E346A5[302] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
                byte_6E346A5[302] = 1;
              }
              v15 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v15 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
              }
              v16 = **(_QWORD **)(v15 + 184);
              if ( v16 != 0 )
              {
                v17 = M_Photon_Pun_PhotonNetwork_TypeInfo;
                *(_DWORD *)(v16 + 136) = 3;
                if ( *(_DWORD *)(v17 + 228) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                JUMPOUT(0x567AC34);
              }
            }
          }
          else
          {
            if ( v11 == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v18 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_NetworkClientState)(0);
            v19 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
            v20 = v18 == 15;
            v21 = *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL);
            if ( !v20 )
            {
              if ( v21 == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v19 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
              }
              v25 = *(_QWORD *)(v19 + 184);
              *(_QWORD *)(v25 + 32) = v8;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v8);
              if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0);
              if ( (result & 1) == 0 )
              {
                if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                return GrahamVR_Networking_GrahamVRNetworkManager__Connect();
              }
              return result;
            }
            if ( v21 == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v19 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
            }
            v22 = *(_QWORD *)(v19 + 184);
            *(_QWORD *)(v22 + 32) = 0;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v22 + 32, 0);
            if ( byte_6E346A5[302] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
              byte_6E346A5[302] = 1;
            }
            v23 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
            if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v23 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
            }
            v24 = **(_QWORD **)(v23 + 184);
            if ( v24 != 0 )
            {
              *(_DWORD *)(v24 + 136) = 3;
              return GrahamVR_Networking_GrahamVRNetworkManager__JoinPrivateRoom(v8);
            }
          }
        }
      }
      v26 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRNetworkManager__JoinPublicRoom(v26);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void JoinPublicRoom()
// RVA 0x30DA5C4-0x30DA850
__int64 GrahamVR_Networking_GrahamVRNetworkManager__JoinPublicRoom()
{
  __int64 v0; // x0
  __int64 v1; // x20
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  int v6; // w9
  __int64 v7; // x8
  __int64 v8; // x0
  int v9; // w8
  __int64 v10; // x0
  bool v11; // zf
  int v12; // w8
  int v13; // w9
  __int64 v14; // x8
  __int64 v15; // x8
  int v16; // w10
  __int64 v17; // x0

  if ( (unk_6E3528A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3528A = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v1, 0, 0);
  if ( (result & 1) == 0 )
  {
    v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v4 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(v4 + 32) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v4 + 32, 0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v6 = byte_6E346A5[302];
      *(_BYTE *)(*(_QWORD *)(v5 + 184) + 40LL) = 1;
      if ( v6 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        byte_6E346A5[302] = 1;
      }
      if ( *(_DWORD *)(v5 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v5 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v7 = **(_QWORD **)(v5 + 184);
      if ( v7 != 0 )
      {
        v8 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        *(_DWORD *)(v7 + 136) = 3;
        if ( *(_DWORD *)(v8 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x567AC34);
      }
    }
    else
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v9 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_NetworkClientState)(0);
      v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      v11 = v9 == 15;
      v12 = *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL);
      if ( !v11 )
      {
        if ( v12 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        }
        v15 = M_Photon_Pun_PhotonNetwork_TypeInfo;
        v16 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
        *(_BYTE *)(*(_QWORD *)(v10 + 184) + 40LL) = 1;
        if ( v16 == 0 )
          ((void (__fastcall *)(__int64))unk_2D83AB4)(v15);
        result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0);
        if ( (result & 1) == 0 )
        {
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return GrahamVR_Networking_GrahamVRNetworkManager__Connect();
        }
        return result;
      }
      if ( v12 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v13 = byte_6E346A5[302];
      *(_BYTE *)(*(_QWORD *)(v10 + 184) + 40LL) = 0;
      if ( v13 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
        byte_6E346A5[302] = 1;
      }
      if ( *(_DWORD *)(v10 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v14 = **(_QWORD **)(v10 + 184);
      if ( v14 != 0 )
        return GrahamVR_Networking_GrahamVRNetworkManager__JoinRandomRoom(*(_QWORD *)(v14 + 104));
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkManager__GoOffline(v17);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static void GoOffline()
// RVA 0x30DA850-0x30DA90C
__int64 GrahamVR_Networking_GrahamVRNetworkManager__GoOffline()
{
  __int64 v0; // x0
  __int64 v1; // x0
  int v2; // w9
  __int64 result; // x0

  if ( (unk_6E3528B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3528B = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v1 = *(_QWORD *)(v0 + 184);
  *(_QWORD *)(v1 + 32) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v1 + 32, 0);
  v2 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  *(_BYTE *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL) + 40LL) = 0;
  if ( v2 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x5677EA8);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public override void OnConnectedToMaster()
// RVA 0x30DA90C-0x30DAC18
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__OnConnectedToMaster(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  int v10; // w8
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x20
  __int64 LocalPlayerName; // x0
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 LocalAvatarUrl; // x0
  char v23; // w8
  __int64 result; // x0
  int v25; // w9
  __int64 v26; // x8
  __int64 v27; // x0
  int v28; // w1
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x0

  if ( (unk_6E3528C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Colour);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cosmetics);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Avatar);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___39);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Connected__);
    unk_6E3528C = 1;
  }
  v10 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
  *(_DWORD *)(a1 + 136) = 2;
  if ( v10 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CloudRegion)(0);
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral__Graham_Networking__Connected__,
          v11,
          StringLiteral___39,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v12, 0);
  v13 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
  LocalPlayerName = GrahamVR_Networking_GrahamVRNetworkManager__get_LocalPlayerName();
  if ( v13 == 0 )
    goto LABEL_26;
  ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Realtime_Player__set_NickName)(v13, LocalPlayerName, 0);
  v15 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v16, 0);
  v17 = StringLiteral_Colour;
  a9 = *(_OWORD *)(a1 + 64);
  v18 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_UnityEngine_Color_TypeInfo, &a9);
  LocalPlayerName = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_JsonUtility__ToJson)(v18, 0);
  if ( v16 == 0 )
    goto LABEL_26;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v16,
    v17,
    LocalPlayerName,
    0);
  v19 = StringLiteral_Cosmetics;
  v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_JsonUtility__ToJson)(*(_QWORD *)(a1 + 80), 0);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
    v16,
    v19,
    v20,
    0);
  v21 = StringLiteral_Avatar;
  LocalAvatarUrl = GrahamVR_Networking_GrahamVRNetworkManager__get_LocalAvatarUrl();
  LocalPlayerName = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
                      v16,
                      v21,
                      LocalAvatarUrl,
                      0);
  if ( v15 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
      v15,
      v16,
      0,
      0,
      0);
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
            *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL) + 32LL),
            0);
    result = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    v25 = *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL);
    if ( (v23 & 1) != 0 )
    {
      if ( v25 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v26 = *(_QWORD *)(result + 184);
      if ( *(_BYTE *)(v26 + 40) != 0 || *(_BYTE *)(a1 + 117) != 0 && *(_BYTE *)(a1 + 160) == 0 )
      {
        if ( *(_DWORD *)(result + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v26 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL);
        }
        v27 = *(_QWORD *)(a1 + 104);
        v28 = *(_DWORD *)(a1 + 112);
        *(_BYTE *)(v26 + 40) = 0;
        *(_BYTE *)(a1 + 160) = 1;
        return GrahamVR_Networking_GrahamVRNetworkManager__JoinRandomRoom_0(v27, v28);
      }
    }
    else
    {
      if ( v25 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v29 = *(_QWORD *)(result + 184);
      v30 = *(_QWORD *)(v29 + 32);
      *(_QWORD *)(v29 + 32) = 0;
      ((void (*)(void))unk_2D838E4)();
      *(_DWORD *)(a1 + 136) = 3;
      return GrahamVR_Networking_GrahamVRNetworkManager__JoinPrivateRoom(v30);
    }
  }
  else
  {
LABEL_26:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(LocalPlayerName);
    return GrahamVR_Networking_GrahamVRNetworkManager__OnJoinedRoom(v31);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public override void OnJoinedRoom()
// RVA 0x30DAC18-0x30DAF04
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__OnJoinedRoom(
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
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 result; // x0
  __int64 v23; // x19
  __int64 CurrentQueue; // x0
  __int64 v25; // x0

  if ( (unk_6E3528D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Joined_room_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__players_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____7);
    unk_6E3528D = 1;
  }
  v11 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
          *(_QWORD *)(*(_QWORD *)(v11 + 184) + 32LL),
          0)
      & 1) == 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
    if ( v12 == 0 )
      goto LABEL_35;
    v13 = v12;
    v14 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    v15 = *(_QWORD *)(v13 + 64);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
            v15,
            *(_QWORD *)(*(_QWORD *)(v14 + 184) + 32LL),
            0)
        & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x567AC34);
    }
  }
  v16 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v17 = *(_QWORD *)(v16 + 184);
  *(_QWORD *)(v17 + 32) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v17 + 32, 0);
  v18 = M_string___TypeInfo;
  *(_DWORD *)(a1 + 136) = 4;
  *(_BYTE *)(a1 + 161) = 1;
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v18, 5);
  if ( v12 == 0 )
    goto LABEL_35;
  v19 = v12;
  if ( *(_DWORD *)(v12 + 24) == 0 )
    goto LABEL_34;
  *(_QWORD *)(v12 + 32) = StringLiteral__Graham_Networking__Joined_room_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 32);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( v12 == 0 )
    goto LABEL_35;
  if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_34;
  *(_QWORD *)(v19 + 40) = *(_QWORD *)(v12 + 64);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 40);
  if ( *(_DWORD *)(v19 + 24) <= 2u )
    goto LABEL_34;
  *(_QWORD *)(v19 + 48) = StringLiteral____7;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 48);
  v12 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( v12 == 0 )
  {
LABEL_35:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    return GrahamVR_Networking_GrahamVRNetworkManager__GetCurrentQueue(v25);
  }
  HIDWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Room__get_PlayerCount)(v12, 0);
  v20 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFC) == 0
    || (*(_QWORD *)(v19 + 56) = v20,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 56, v20),
        *(_DWORD *)(v19 + 24) <= 4u) )
  {
LABEL_34:
    v12 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_35;
  }
  *(_QWORD *)(v19 + 64) = StringLiteral__players_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 64);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v19, 0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v21, 0);
  result = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  v23 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL) + 8LL);
  if ( v23 != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    CurrentQueue = GrahamVR_Networking_GrahamVRNetworkManager__GetCurrentQueue(result);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v23 + 24))(
             *(_QWORD *)(v23 + 64),
             CurrentQueue,
             *(_QWORD *)(v23 + 40));
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public static string GetCurrentQueue()
// RVA 0x30DAF04-0x30DAFFC
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__GetCurrentQueue(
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
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 result; // x0
  __int64 v13; // x0

  if ( (unk_6E35297 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_queue);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E35297 = 1;
  }
  a10 = nullptr;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return StringLiteral_;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( v10 == 0 || (v11 = *(_QWORD *)(v10 + 24)) == 0 )
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRNetworkManager__OnJoinRandomFailed(v13);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          v11,
          StringLiteral_queue,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__)
      & 1) == 0 )
    return StringLiteral_;
  result = (__int64)a10;
  if ( a10 == nullptr || *a10 != unk_6E4F698 )
    return StringLiteral_;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public override void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x30DAFFC-0x30DB0D4
void GrahamVR_Networking_GrahamVRNetworkManager__OnJoinRandomFailed()
{
  JUMPOUT(0x660E140);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public string CreateRoomCode()
// RVA 0x30DB0D4-0x30DB1B4
__int64 GrahamVR_Networking_GrahamVRNetworkManager__CreateRoomCode()
{
  __int64 v0; // x0
  __int64 v1; // x19
  unsigned __int64 v2; // x20
  unsigned int v3; // w0
  __int64 v4; // x0
  unsigned __int64 v5; // x8
  __int64 v6; // x0

  if ( (unk_6E35295 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_char___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789);
    unk_6E35295 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 5);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(int *)(v0 + 24) < 1 )
System_String$$CreateString_2:
      JUMPOUT(0x5064958);
    v2 = 0;
    while ( StringLiteral_ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789 != 0 )
    {
      v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
             0,
             *(unsigned int *)(StringLiteral_ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789 + 16LL),
             0);
      if ( StringLiteral_ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789 == 0 )
        break;
      v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__get_Chars)(
             StringLiteral_ABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789,
             v3,
             0);
      v5 = *(unsigned int *)(v1 + 24);
      if ( v2 >= v5 )
        goto LABEL_12;
      *(_WORD *)(v1 + 32 + 2 * v2++) = v4;
      if ( (__int64)v2 >= (int)v5 )
        goto System_String$$CreateString_2;
    }
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_12:
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
  return GrahamVR_Networking_GrahamVRNetworkManager__OnJoinRoomFailed(v6);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public override void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x30DB1B4-0x30DB2C8
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__OnJoinRoomFailed(
        __int64 a1,
        __int16 a2,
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
  __int64 v13; // x20
  __int64 result; // x0
  int v15; // w8
  __int64 v16; // x20
  int v17; // w19

  WORD2(a10) = a2;
  if ( (unk_6E3528F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____46);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Join_room_failed__);
    unk_6E3528F = 1;
  }
  v12 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int16__ToString)((char *)&a10 + 4, 0);
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          StringLiteral__Graham_Networking__Join_room_failed__,
          v12,
          StringLiteral_____46,
          a3,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v13, 0);
  v15 = *(unsigned __int8 *)(a1 + 117);
  *(_DWORD *)(a1 + 136) = 2;
  if ( v15 != 0 )
  {
    v16 = *(_QWORD *)(a1 + 104);
    v17 = *(_DWORD *)(a1 + 112);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Networking_GrahamVRNetworkManager__JoinRandomRoom_0(v16, v17);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public override void OnCustomAuthenticationResponse(Dictionary<string, object> data)
// RVA 0x30DB2C8-0x30DB31C
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__OnCustomAuthenticationResponse(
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
        _QWORD *a12)
{
  if ( (unk_6E35291 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRModPass_TypeInfo);
    unk_6E35291 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRModPass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRModPass__OnAuthResponse(a2, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public override void OnCustomAuthenticationFailed(string debugMessage)
// RVA 0x30DB31C-0x30DB3FC
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__OnCustomAuthenticationFailed(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 result; // x0

  if ( (unk_6E35292 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Server_refused_login__);
    unk_6E35292 = 1;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
         StringLiteral__Graham_Networking__Server_refused_login__,
         a2,
         0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v3, 0);
  if ( byte_6E346A5[319] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[319] = 1;
  }
  result = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL);
  if ( result != 0 )
    return GrahamVR_Networking_GrahamVRSecureLogin__OnPhotonAuthFailed(result, a2, 0);
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public override void OnDisconnected(DisconnectCause cause)
// RVA 0x30DB3FC-0x30DB540
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__OnDisconnected(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12)
{
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 result; // x0
  __int64 v18; // x8

  if ( (unk_6E35293 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_DisconnectCause_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Disconnected__);
    unk_6E35293 = 1;
  }
  v14 = M_Photon_Realtime_DisconnectCause_TypeInfo;
  *(_DWORD *)(a1 + 136) = 0;
  a10 = v14;
  a11 = -1;
  a12 = a2;
  v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral__Graham_Networking__Disconnected__,
          v15,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v16, 0);
  if ( *(_BYTE *)(a1 + 161) == 0 )
    *(_BYTE *)(a1 + 160) = 0;
  result = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v18 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
  if ( v18 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v18 + 24))(
             *(_QWORD *)(v18 + 64),
             StringLiteral_,
             *(_QWORD *)(v18 + 40));
  return result;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public override void OnRoomPropertiesUpdate(Hashtable changed)
// RVA 0x30DB540-0x30DB60C
void __fastcall GrahamVR_Networking_GrahamVRNetworkManager__OnRoomPropertiesUpdate(__int64 a1, __int64 a2)
{
  __int64 v3; // x1
  __int64 v4; // x2
  __int64 v5; // x3
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 v10; // x0
  __int64 v11; // x19
  __int64 CurrentQueue; // x1

  if ( (unk_6E35294 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_queue);
    unk_6E35294 = 1;
  }
  if ( a2 != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          a2,
          StringLiteral_queue,
          M_Method_System_Collections_Generic_Dictionary_object__object__ContainsKey__)
      & 1) != 0 )
  {
    v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v11 = *(_QWORD *)(*(_QWORD *)(v10 + 184) + 8LL);
    if ( v11 != 0 )
    {
      if ( *(_DWORD *)(v10 + 228) == 0 )
        v10 = ((__int64 (*)(void))unk_2D83AB4)();
      CurrentQueue = GrahamVR_Networking_GrahamVRNetworkManager__GetCurrentQueue(v10, v3, v4, v5, v6, v7, v8, v9);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v11 + 24))(
        *(_QWORD *)(v11 + 64),
        CurrentQueue,
        *(_QWORD *)(v11 + 40));
    }
  }
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public GrahamVRNetworkPlayer GetPlayerByActorId(int actorId)
// RVA 0x30DB60C-0x30DB7B4
__int64 __fastcall GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x19
  __int64 v25; // x0
  __int64 v26; // x0

  v14 = (_QWORD *)&unk_6E35000;
  if ( (unk_6E35296 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35296 = 1;
  }
  v17 = *(_QWORD *)(a1 + 128);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v17 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__MoveNext__)
            & 1) == 0 )
        {
          v18 = 0;
LABEL_14:
          ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a12,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRNetworkPlayer__Dispose__);
          return v18;
        }
        v18 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) == 0 );
      if ( v18 == 0 )
        break;
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v18, 0);
      if ( v19 == 0 )
        goto LABEL_17;
      if ( *(_DWORD *)(v19 + 136) == a2 )
        goto LABEL_14;
    }
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
  }
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v22 = v21;
  if ( v23 != 1 )
    goto LABEL_22;
  v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
  a10 = v24;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
  if ( v24 != 0 )
  {
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
LABEL_22:
    ((void (__fastcall *)(__int64 *))unk_296B2B0)(&a10);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
    v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
    return GrahamVR_Networking_GrahamVRNetworkManager___ctor(v26);
  }
  return 0;
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: public void .ctor()
// RVA 0x30DB7B4-0x30DB930
void __fastcall GrahamVR_Networking_GrahamVRNetworkManager___ctor(__int64 a1)
{
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x20

  if ( (unk_6E35298 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRNetworkPlayer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Default);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E35298 = 1;
  }
  __asm { FMOV            V0.4S, #1.0 }
  v7 = M_GrahamVR_Networking_GrahamVRCosmeticsData_TypeInfo;
  *(_OWORD *)(a1 + 64) = _Q0;
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v8, 0);
  *(_QWORD *)(a1 + 80) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_SkinnedMeshRenderer__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v9,
    M_Method_System_Collections_Generic_List_SkinnedMeshRenderer___ctor__);
  *(_QWORD *)(a1 + 88) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v9);
  *(_QWORD *)(a1 + 96) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  *(_QWORD *)(a1 + 104) = StringLiteral_Default;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  v10 = M_System_Collections_Generic_List_GrahamVRNetworkPlayer__TypeInfo;
  *(_DWORD *)(a1 + 112) = 10;
  *(_WORD *)(a1 + 116) = 257;
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v10);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v11,
    M_Method_System_Collections_Generic_List_GrahamVRNetworkPlayer___ctor__);
  *(_QWORD *)(a1 + 128) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v11);
  JUMPOUT(0x568A860);
}


// ===== GrahamVR.Networking.GrahamVRNetworkManager :: private static void .cctor()
// RVA 0x30DB930-0x30DBA00
__int64 GrahamVR_Networking_GrahamVRNetworkManager___cctor()
{
  int v0; // w0
  __int64 v1; // x8
  int v2; // w0
  __int64 v3; // x8
  __int64 result; // x0

  if ( (unk_6E35299 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__BaseColor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ColorMap);
    unk_6E35299 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__Color, 0);
  v1 = StringLiteral__BaseColor;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL) + 16LL) = v0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v1, 0);
  v3 = StringLiteral__ColorMap;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL) + 20LL) = v2;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v3, 0);
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 184LL) + 24LL) = result;
  return result;
}


