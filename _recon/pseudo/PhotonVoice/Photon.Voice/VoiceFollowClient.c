// ===== Photon.Voice.VoiceFollowClient :: public bool ConnectAndJoinRoom()
// RVA 0x56E67D0-0x56E6944
__int64 __fastcall Photon_Voice_VoiceFollowClient__ConnectAndJoinRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // x8
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x1
  __int64 v16; // x20
  _DWORD *v17; // x10
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7

  if ( (unk_6E3FD6B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connecting_to_server_failed_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_connect_and_join_if_Leader_is_not_joined_);
    unk_6E3FD6B = 1;
  }
  if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 520LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 528LL)) & 1) != 0 )
  {
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 568LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 576LL))
        & 1) != 0 )
    {
      *(_BYTE *)(a1 + 213) = 0;
      return 1;
    }
    v18 = *(_QWORD *)(a1 + 72);
    if ( v18 != 0 )
    {
      v12 = *(__int64 **)(v18 + 24);
      if ( v12 != nullptr )
      {
        v13 = *v12;
        v19 = *(unsigned __int16 *)(*v12 + 302);
        v15 = M_Photon_Voice_ILogger_TypeInfo;
        v16 = StringLiteral_Connecting_to_server_failed_;
        if ( *(_WORD *)(*v12 + 302) != 0 )
        {
          v17 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
          while ( *((_QWORD *)v17 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v19;
            v17 += 4;
            if ( v19 == 0 )
              goto LABEL_19;
          }
LABEL_20:
          v20 = v13 + 16LL * (*v17 + 1) + 312;
          goto LABEL_21;
        }
        goto LABEL_19;
      }
    }
  }
  else
  {
    v11 = *(_QWORD *)(a1 + 72);
    if ( v11 != 0 )
    {
      v12 = *(__int64 **)(v11 + 24);
      if ( v12 != nullptr )
      {
        v13 = *v12;
        v14 = *(unsigned __int16 *)(*v12 + 302);
        v15 = M_Photon_Voice_ILogger_TypeInfo;
        v16 = StringLiteral_Cannot_connect_and_join_if_Leader_is_not_joined_;
        if ( *(_WORD *)(*v12 + 302) != 0 )
        {
          v17 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
          while ( *((_QWORD *)v17 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v14;
            v17 += 4;
            if ( v14 == 0 )
              goto LABEL_19;
          }
          goto LABEL_20;
        }
LABEL_19:
        v20 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v12, v15, 1);
LABEL_21:
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v20)(v12, 1, v16, *(_QWORD *)(v20 + 8));
        return 0;
      }
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_VoiceConnection__get_Logger(v21, v22, v23, v24, v25, v26, v27, v28, a9);
}


// ===== Photon.Voice.VoiceFollowClient :: public void Disconnect()
// RVA 0x56E695C-0x56E6A5C
__int64 __fastcall Photon_Voice_VoiceFollowClient__Disconnect(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x0
  __int64 v11; // x8
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x20
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x1

  if ( (unk_6E3FD6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_Disconnect_if_not_connected_);
    unk_6E3FD6C = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 == 0 )
    goto LABEL_16;
  if ( Photon_Realtime_LoadBalancingClient__get_IsConnected(v2) )
  {
    v9 = *(_QWORD *)(a1 + 80);
    *(_BYTE *)(a1 + 213) = 1;
    if ( v9 != 0 )
      return Photon_Realtime_LoadBalancingClient__Disconnect(v9, 0, v3, v4, v5, v6, v7, v8);
    goto LABEL_16;
  }
  v11 = *(_QWORD *)(a1 + 72);
  if ( v11 == 0 || (v12 = *(__int64 **)(v11 + 24)) == nullptr )
  {
LABEL_16:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceFollowClient__Start(v18, v19);
  }
  v13 = *v12;
  v14 = *(unsigned __int16 *)(*v12 + 302);
  v15 = StringLiteral_Cannot_Disconnect_if_not_connected_;
  if ( *(_WORD *)(*v12 + 302) != 0 )
  {
    v16 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
    while ( *((_QWORD *)v16 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v14;
      v16 += 4;
      if ( v14 == 0 )
        goto LABEL_13;
    }
    v17 = v13 + 16LL * (*v16 + 1) + 312;
  }
  else
  {
LABEL_13:
    v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v12, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v17)(v12, 1, v15, *(_QWORD *)(v17 + 8));
}


// ===== Photon.Voice.VoiceFollowClient :: protected virtual void Start()
// RVA 0x56E6A5C-0x56E6A64
__int64 __fastcall Photon_Voice_VoiceFollowClient__Start(__int64 a1)
{
  *(_BYTE *)(a1 + 213) = 0;
  return Photon_Voice_VoiceFollowClient__FollowLeader_0();
}


// ===== Photon.Voice.VoiceFollowClient :: private void FollowLeader()
// RVA 0x56E6A64-0x56E6D58
__int64 __fastcall Photon_Voice_VoiceFollowClient__FollowLeader_0(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x4
  __int64 v5; // x5
  __int64 v6; // x6
  __int64 v7; // x7
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x22
  __int64 v13; // x23
  __int64 v14; // x8
  __int64 *v15; // x20
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x22
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1

  v1 = result;
  if ( (unk_6E3FD73 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Leaving_the_current_voice_room_failed_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_room_mismatch__Expected___0___Current___1____leaving_t);
    unk_6E3FD73 = 1;
  }
  if ( *(_BYTE *)(v1 + 213) == 0 )
  {
    if ( *(_BYTE *)(v1 + 212) == 0 || *(_BYTE *)(v1 + 214) != 0 )
    {
      v2 = *(_QWORD *)(v1 + 80);
      if ( v2 == 0 )
        goto LABEL_43;
      result = Photon_Realtime_LoadBalancingClient__get_IsConnected(v2);
      if ( (result & 1) == 0 )
        return result;
    }
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 520LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 528LL))
        & 1) == 0
      || ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 536LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 544LL))
        & 1) != 0 )
    {
      v3 = *(_QWORD *)(v1 + 80);
      if ( v3 != 0 )
      {
        result = Photon_Realtime_LoadBalancingClient__get_IsConnected(v3);
        if ( (result & 1) == 0 )
          return result;
        result = *(_QWORD *)(v1 + 80);
        if ( result != 0 )
        {
          if ( *(_DWORD *)(result + 156) != 13 )
            return Photon_Realtime_LoadBalancingClient__OpLeaveRoom(result, 0, 0, 0, v4, v5, v6, v7);
          return result;
        }
      }
      goto LABEL_43;
    }
    v8 = *(_QWORD *)(v1 + 80);
    if ( v8 != 0 )
    {
      if ( !Photon_Realtime_LoadBalancingClient__get_InRoom(v8) )
        return Photon_Voice_VoiceFollowClient__ConnectOrJoinVoice(v1);
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 552LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 560LL));
      v10 = *(_QWORD *)(v1 + 80);
      if ( v10 != 0 )
      {
        v11 = *(_QWORD *)(v10 + 296);
        if ( v11 != 0 )
        {
          v12 = *(_QWORD *)(v11 + 64);
          v13 = v9;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v12, 0) & 1) == 0 )
          {
            if ( v12 == 0 )
              goto LABEL_43;
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Equals_0)(v12, v13, 0);
            if ( (result & 1) != 0 )
              return result;
          }
          v14 = *(_QWORD *)(v1 + 72);
          if ( v14 != 0 )
          {
            v15 = *(__int64 **)(v14 + 24);
            v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
            if ( v16 != 0 )
            {
              v17 = v16;
              if ( v13 != 0 )
              {
                v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
                if ( v18 == 0 )
                  goto LABEL_45;
              }
              if ( *(_DWORD *)(v17 + 24) == 0 )
                goto LABEL_44;
              *(_QWORD *)(v17 + 32) = v13;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v13);
              if ( v12 != 0 )
              {
                v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
                if ( v18 == 0 )
                  goto LABEL_45;
              }
              if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) == 0 )
              {
LABEL_44:
                v18 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_45:
                v30 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
                v31 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v30, 0);
                return Photon_Voice_VoiceFollowClient__OnDestroy(v31, v32);
              }
              *(_QWORD *)(v17 + 40) = v12;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, v12);
              if ( v15 != nullptr )
              {
                v19 = *v15;
                v20 = *(unsigned __int16 *)(*v15 + 302);
                v21 = StringLiteral_Voice_room_mismatch__Expected___0___Current___1____leaving_t;
                if ( *(_WORD *)(*v15 + 302) != 0 )
                {
                  v22 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
                  while ( *((_QWORD *)v22 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v20;
                    v22 += 4;
                    if ( v20 == 0 )
                      goto LABEL_36;
                  }
                  v23 = v19 + 16LL * (*v22 + 2) + 312;
                }
                else
                {
LABEL_36:
                  v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                          v15,
                          M_Photon_Voice_ILogger_TypeInfo,
                          2);
                }
                (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v23)(
                  v15,
                  2,
                  v21,
                  v17,
                  *(_QWORD *)(v23 + 8));
                v28 = *(_QWORD *)(v1 + 80);
                if ( v28 != 0 )
                {
                  result = Photon_Realtime_LoadBalancingClient__OpLeaveRoom(v28, 0, 0, 0, v24, v25, v26, v27);
                  if ( (result & 1) != 0 )
                    return result;
                  v29 = *(_QWORD *)(v1 + 72);
                  if ( v29 != 0 && *(_QWORD *)(v29 + 24) != 0 )
                    JUMPOUT(0x299E980);
                }
              }
            }
          }
        }
      }
    }
LABEL_43:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_44;
  }
  return result;
}


// ===== Photon.Voice.VoiceFollowClient :: protected override void OnDestroy()
// RVA 0x56E6D58-0x56E6D5C
// attributes: thunk
__int64 __fastcall Photon_Voice_VoiceFollowClient__OnDestroy(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  return Photon_Voice_Unity_VoiceConnection__OnDestroy(a1, a2, a3, a4, a5, a6, a7, a8, a9);
}


// ===== Photon.Voice.VoiceFollowClient :: protected override void OnOperationResponseReceived(OperationResponse operationResponse)
// RVA 0x56E6E84-0x56E73BC
__int64 __fastcall Photon_Voice_VoiceFollowClient__OnOperationResponseReceived(
        __int64 result,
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
  __int64 v11; // x19
  int v12; // w8
  __int64 v13; // x8
  __int64 *v14; // x21
  __int64 v15; // x22
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x20
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x20
  _DWORD *v25; // x10
  __int64 v26; // x0
  int v27; // w9
  __int64 v28; // x8
  __int64 *v29; // x21
  __int64 v30; // x22
  __int64 v31; // x23
  __int64 v32; // x20
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x20
  _DWORD *v36; // x10
  __int64 v37; // x0
  __int64 *v38; // x19
  __int64 v39; // x21
  __int64 v40; // x22
  __int64 v41; // x22
  __int64 v42; // x20
  __int64 v43; // x8
  __int64 v44; // x9
  __int64 v45; // x20
  _DWORD *v46; // x10
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x1
  __int64 v51; // x2

  v11 = result;
  if ( (unk_6E3FD6D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Operation__0__response_error_code__1__message__2_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_join_room__RoomName____2___Region___3__Error___0__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_AutoConnectAndJoin_to_false_because_authentication_f);
    unk_6E3FD6D = 1;
  }
  if ( a2 == 0 )
    goto LABEL_66;
  if ( *(_WORD *)(a2 + 18) == 0 )
    return result;
  v12 = *(unsigned __int8 *)(a2 + 16);
  if ( v12 == 226 )
  {
    v13 = *(_QWORD *)(v11 + 72);
    if ( v13 != 0 )
    {
      v14 = *(__int64 **)(v13 + 24);
      v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
      LOWORD(a10) = *(_WORD *)(a2 + 18);
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a10);
      if ( v15 != 0 )
      {
        v17 = v16;
        if ( v16 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v16 == 0 )
            goto LABEL_68;
        }
        if ( *(_DWORD *)(v15 + 24) == 0 )
          goto LABEL_67;
        *(_QWORD *)(v15 + 32) = v17;
        v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
        v18 = *(_QWORD *)(a2 + 24);
        if ( v18 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v16 == 0 )
            goto LABEL_68;
        }
        if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_67;
        *(_QWORD *)(v15 + 40) = v18;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v18);
        v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 552LL))(
                v11,
                *(_QWORD *)(*(_QWORD *)v11 + 560LL));
        v19 = v16;
        if ( v16 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
          if ( v16 == 0 )
            goto LABEL_68;
        }
        if ( *(_DWORD *)(v15 + 24) <= 2u )
          goto LABEL_67;
        *(_QWORD *)(v15 + 48) = v19;
        v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 48, v19);
        v20 = *(_QWORD *)(v11 + 80);
        if ( v20 != 0 )
        {
          v21 = *(_QWORD *)(v20 + 344);
          if ( v21 != 0 )
          {
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
            if ( v16 == 0 )
              goto LABEL_68;
          }
          if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFC) == 0 )
          {
LABEL_67:
            v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
LABEL_68:
            v48 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
            v49 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v48, 0);
            return Photon_Voice_VoiceFollowClient__LeaderStateChanged(v49, v50, v51);
          }
          *(_QWORD *)(v15 + 56) = v21;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 56, v21);
          if ( v14 != nullptr )
          {
            v22 = *v14;
            v23 = *(unsigned __int16 *)(*v14 + 302);
            v24 = StringLiteral_Failed_to_join_room__RoomName____2___Region___3__Error___0__;
            if ( *(_WORD *)(*v14 + 302) != 0 )
            {
              v25 = (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL);
              while ( *((_QWORD *)v25 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v23;
                v25 += 4;
                if ( v23 == 0 )
                  goto LABEL_26;
              }
              v26 = v22 + 16LL * (*v25 + 2) + 312;
            }
            else
            {
LABEL_26:
              v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                      v14,
                      M_Photon_Voice_ILogger_TypeInfo,
                      2);
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v26)(
              v14,
              1,
              v24,
              v15,
              *(_QWORD *)(v26 + 8));
            *(_WORD *)(v11 + 213) = 257;
            return Photon_Voice_VoiceFollowClient__Disconnect(v11);
          }
        }
      }
    }
LABEL_66:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_67;
  }
  v27 = v12 & 0xFE;
  v28 = *(_QWORD *)(v11 + 72);
  if ( v27 == 230 )
  {
    if ( v28 == 0 )
      goto LABEL_66;
    v29 = *(__int64 **)(v28 + 24);
    v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
    WORD2(a10) = *(_WORD *)(a2 + 18);
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
    if ( v30 == 0 )
      goto LABEL_66;
    v31 = v16;
    if ( v16 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
      if ( v16 == 0 )
        goto LABEL_68;
    }
    if ( *(_DWORD *)(v30 + 24) == 0 )
      goto LABEL_67;
    *(_QWORD *)(v30 + 32) = v31;
    v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 32, v31);
    v32 = *(_QWORD *)(a2 + 24);
    if ( v32 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
      if ( v16 == 0 )
        goto LABEL_68;
    }
    if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_67;
    *(_QWORD *)(v30 + 40) = v32;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 40, v32);
    if ( v29 == nullptr )
      goto LABEL_66;
    v33 = *v29;
    v34 = *(unsigned __int16 *)(*v29 + 302);
    v35 = StringLiteral_Setting_AutoConnectAndJoin_to_false_because_authentication_f;
    if ( *(_WORD *)(*v29 + 302) != 0 )
    {
      v36 = (_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL);
      while ( *((_QWORD *)v36 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v34;
        v36 += 4;
        if ( v34 == 0 )
          goto LABEL_41;
      }
      v37 = v33 + 16LL * (*v36 + 2) + 312;
    }
    else
    {
LABEL_41:
      v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v29, M_Photon_Voice_ILogger_TypeInfo, 2);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v37)(
               v29,
               1,
               v35,
               v30,
               *(_QWORD *)(v37 + 8));
    *(_BYTE *)(v11 + 214) = 1;
  }
  else
  {
    if ( v28 == 0 )
      goto LABEL_66;
    v38 = *(__int64 **)(v28 + 24);
    v39 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
    BYTE4(a9) = *(_BYTE *)(a2 + 16);
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
    if ( v39 == 0 )
      goto LABEL_66;
    v40 = v16;
    if ( v16 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
      if ( v16 == 0 )
        goto LABEL_68;
    }
    if ( *(_DWORD *)(v39 + 24) == 0 )
      goto LABEL_67;
    *(_QWORD *)(v39 + 32) = v40;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 32, v40);
    LOWORD(a9) = *(_WORD *)(a2 + 18);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a9);
    v41 = v16;
    if ( v16 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
      if ( v16 == 0 )
        goto LABEL_68;
    }
    if ( (*(_DWORD *)(v39 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_67;
    *(_QWORD *)(v39 + 40) = v41;
    v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 40, v41);
    v42 = *(_QWORD *)(a2 + 24);
    if ( v42 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
      if ( v16 == 0 )
        goto LABEL_68;
    }
    if ( *(_DWORD *)(v39 + 24) <= 2u )
      goto LABEL_67;
    *(_QWORD *)(v39 + 48) = v42;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 48, v42);
    if ( v38 == nullptr )
      goto LABEL_66;
    v43 = *v38;
    v44 = *(unsigned __int16 *)(*v38 + 302);
    v45 = StringLiteral_Operation__0__response_error_code__1__message__2_;
    if ( *(_WORD *)(*v38 + 302) != 0 )
    {
      v46 = (_DWORD *)(*(_QWORD *)(v43 + 176) + 8LL);
      while ( *((_QWORD *)v46 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v44;
        v46 += 4;
        if ( v44 == 0 )
          goto LABEL_58;
      }
      v47 = v43 + 16LL * (*v46 + 2) + 312;
    }
    else
    {
LABEL_58:
      v47 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v38, M_Photon_Voice_ILogger_TypeInfo, 2);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v47)(
             v38,
             1,
             v45,
             v39,
             *(_QWORD *)(v47 + 8));
  }
  return result;
}


// ===== Photon.Voice.VoiceFollowClient :: protected void LeaderStateChanged(ClientState toState)
// RVA 0x56E73BC-0x56E754C
__int64 __fastcall Photon_Voice_VoiceFollowClient__LeaderStateChanged(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x8
  __int64 *v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x23
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x23
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E3FD6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnLeaderStateChanged_to__0_);
    unk_6E3FD6E = 1;
  }
  v12 = *(_QWORD *)(a1 + 72);
  if ( v12 != 0 )
  {
    v13 = *(__int64 **)(v12 + 24);
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    HIDWORD(a10) = a2;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_Photon_Realtime_ClientState_TypeInfo,
            (char *)&a10 + 4);
    if ( v14 != 0 )
    {
      v16 = v15;
      if ( v15 != 0 )
      {
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
        if ( v15 == 0 )
          goto LABEL_20;
      }
      if ( *(_DWORD *)(v14 + 24) == 0 )
      {
LABEL_19:
        v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
LABEL_20:
        v23 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v23, 0);
        return Photon_Voice_VoiceFollowClient__FollowLeader(v24);
      }
      *(_QWORD *)(v14 + 32) = v16;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v16);
      if ( v13 != nullptr )
      {
        v17 = *v13;
        v18 = *(unsigned __int16 *)(*v13 + 302);
        v19 = StringLiteral_OnLeaderStateChanged_to__0_;
        if ( *(_WORD *)(*v13 + 302) != 0 )
        {
          v20 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
          while ( *((_QWORD *)v20 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v18;
            v20 += 4;
            if ( v18 == 0 )
              goto LABEL_13;
          }
          v21 = v17 + 16LL * (*v20 + 2) + 312;
        }
        else
        {
LABEL_13:
          v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v13,
                  M_Photon_Voice_ILogger_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v21)(
          v13,
          3,
          v19,
          v14,
          *(_QWORD *)(v21 + 8));
        if ( a2 == 9 )
          *(_BYTE *)(a1 + 214) = 0;
        return Photon_Voice_VoiceFollowClient__FollowLeader(a1);
      }
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_19;
}


// ===== Photon.Voice.VoiceFollowClient :: private void FollowLeader(ClientState toState)
// RVA 0x56E754C-0x56E7684
__int64 __fastcall Photon_Voice_VoiceFollowClient__FollowLeader(
        __int64 result,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x8
  __int64 *v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0

  v11 = result;
  if ( (unk_6E3FD72 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_FollowLeader_for_state__0_);
    unk_6E3FD72 = 1;
  }
  if ( a2 <= 0xF && ((1 << a2) & 0xC200) != 0 )
  {
    v12 = *(_QWORD *)(v11 + 72);
    if ( v12 != 0
      && (v13 = *(__int64 **)(v12 + 24),
          HIDWORD(a10) = a2,
          v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                  M_Photon_Realtime_ClientState_TypeInfo,
                  (char *)&a10 + 4),
          v15 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                  StringLiteral_FollowLeader_for_state__0_,
                  v14,
                  0),
          v13 != nullptr) )
    {
      v16 = *v13;
      v17 = v15;
      v18 = *(unsigned __int16 *)(*v13 + 302);
      if ( *(_WORD *)(*v13 + 302) != 0 )
      {
        v19 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
        while ( *((_QWORD *)v19 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v18;
          v19 += 4;
          if ( v18 == 0 )
            goto LABEL_11;
        }
        v20 = v16 + 16LL * (*v19 + 1) + 312;
      }
      else
      {
LABEL_11:
        v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v13, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v20)(v13, 4, v17, *(_QWORD *)(v20 + 8));
      return Photon_Voice_VoiceFollowClient__FollowLeader_0(v11);
    }
    else
    {
      v21 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_VoiceFollowClient__OnVoiceStateChanged(v21);
    }
  }
  return result;
}


// ===== Photon.Voice.VoiceFollowClient :: protected override void OnVoiceStateChanged(ClientState fromState, ClientState toState)
// RVA 0x56E7684-0x56E7944
__int64 __fastcall Photon_Voice_VoiceFollowClient__OnVoiceStateChanged(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 result; // x0
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x19
  __int64 v25; // x8
  __int64 *v26; // x21
  __int64 v27; // x22
  __int64 v28; // x0
  __int64 v29; // x23
  __int64 v30; // x23
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x23
  _DWORD *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x1
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7

  if ( (unk_6E3FD6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_DisconnectCause_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_Disconnected_and_will_not_immediately_reconnect__Cause);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnVoiceStateChanged__from__0__to__1_);
    unk_6E3FD6F = 1;
  }
  result = Photon_Voice_Unity_VoiceConnection__OnVoiceStateChanged(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( a3 == 14 )
  {
    if ( *(_BYTE *)(a1 + 213) != 0 )
    {
      *(_BYTE *)(a1 + 213) = 0;
      return result;
    }
    v22 = *(_QWORD *)(a1 + 80);
    if ( v22 == 0 )
      goto LABEL_31;
    if ( *(_DWORD *)(v22 + 232) == 8 )
    {
      result = Photon_Realtime_LoadBalancingClient__ReconnectAndRejoin(v22, 0, v16, v17, v18, v19, v20, v21);
      if ( (result & 1) != 0 )
        return result;
      v22 = *(_QWORD *)(a1 + 80);
      if ( v22 == 0 )
        goto LABEL_31;
    }
    if ( *(_DWORD *)(v22 + 232) == 2 )
    {
      HIDWORD(a12) = 2;
      v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_Photon_Realtime_DisconnectCause_TypeInfo,
              (char *)&a12 + 4);
      v24 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral_Voice_Disconnected_and_will_not_immediately_reconnect__Cause,
              v23,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v24, 0);
    }
  }
  v25 = *(_QWORD *)(a1 + 72);
  if ( v25 == 0 )
    goto LABEL_31;
  v26 = *(__int64 **)(v25 + 24);
  v27 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  LODWORD(a12) = a2;
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, &a12);
  if ( v27 == 0 )
    goto LABEL_31;
  v29 = v28;
  if ( v28 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
    if ( v28 == 0 )
      goto LABEL_33;
  }
  if ( *(_DWORD *)(v27 + 24) == 0 )
    goto LABEL_32;
  *(_QWORD *)(v27 + 32) = v29;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 32, v29);
  HIDWORD(a10) = a3;
  v28 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, (char *)&a10 + 4);
  v30 = v28;
  if ( v28 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
    if ( v28 == 0 )
      goto LABEL_33;
  }
  if ( (*(_DWORD *)(v27 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_32:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
LABEL_33:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v28);
    v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v42, 0);
    return Photon_Voice_Unity_VoiceConnection__OnVoiceStateChanged(v43, v44, v45, v46, v47, v48, v49, v50);
  }
  *(_QWORD *)(v27 + 40) = v30;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 40, v30);
  if ( v26 == nullptr )
  {
LABEL_31:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_32;
  }
  v31 = *v26;
  v32 = *(unsigned __int16 *)(*v26 + 302);
  v33 = StringLiteral_OnVoiceStateChanged__from__0__to__1_;
  if ( *(_WORD *)(*v26 + 302) != 0 )
  {
    v34 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
    while ( *((_QWORD *)v34 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v32;
      v34 += 4;
      if ( v32 == 0 )
        goto LABEL_27;
    }
    v35 = v31 + 16LL * (*v34 + 2) + 312;
  }
  else
  {
LABEL_27:
    v35 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v26, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v35)(v26, 4, v33, v27, *(_QWORD *)(v35 + 8));
  return Photon_Voice_VoiceFollowClient__FollowLeader(a1, a3, v36, v37, v38, v39, v40, v41);
}


// ===== Photon.Voice.VoiceFollowClient :: private void ConnectOrJoinVoice()
// RVA 0x56E7C78-0x56E8074
__int64 __fastcall Photon_Voice_VoiceFollowClient__ConnectOrJoinVoice(
        _QWORD *a1,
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
  __int64 v11; // x8
  int v12; // w8
  __int64 v13; // x8
  __int64 *v14; // x20
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x21
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 *v21; // x20
  __int64 v22; // x8
  __int64 v23; // x9
  __int64 v24; // x21
  _DWORD *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 *v28; // x20
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x19
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x21
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 result; // x0
  __int64 v40; // x8
  __int64 *v41; // x19
  __int64 v42; // x8
  __int64 v43; // x1
  __int64 v44; // x9
  __int64 v45; // x20
  _DWORD *v46; // x10
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x9
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x1
  __int64 v54; // x2
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7

  if ( (unk_6E3FD70 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Connecting_to_server_failed_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Leader_joined_room__now_joining_Voice_room);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Leader_joined_room__Voice_client_is_busy___0____Is_this_expe);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Leader_joined_room__now_connecting_Voice_client);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Joining_a_voice_room_failed_);
    unk_6E3FD70 = 1;
  }
  v11 = a1[10];
  if ( v11 == 0 )
    goto LABEL_56;
  v12 = *(_DWORD *)(v11 + 156);
  if ( v12 != 0 )
  {
    if ( v12 == 15 )
    {
      v20 = a1[9];
      if ( v20 != 0 )
      {
        v21 = *(__int64 **)(v20 + 24);
        if ( v21 != nullptr )
        {
          v22 = *v21;
          v23 = *(unsigned __int16 *)(*v21 + 302);
          v24 = StringLiteral_Leader_joined_room__now_joining_Voice_room;
          if ( *(_WORD *)(*v21 + 302) != 0 )
          {
            v25 = (_DWORD *)(*(_QWORD *)(v22 + 176) + 8LL);
            while ( *((_QWORD *)v25 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v23;
              v25 += 4;
              if ( v23 == 0 )
                goto LABEL_20;
            }
            v26 = v22 + 16LL * (*v25 + 1) + 312;
          }
          else
          {
LABEL_20:
            v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v21,
                    M_Photon_Voice_ILogger_TypeInfo,
                    1);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v26)(v21, 3, v24, *(_QWORD *)(v26 + 8));
          v47 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 552LL))(a1, *(_QWORD *)(*a1 + 560LL));
          result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*a1 + 600LL))(
                     a1,
                     v47,
                     *(_QWORD *)(*a1 + 608LL));
          if ( (result & 1) == 0 )
          {
            v48 = a1[9];
            if ( v48 != 0 )
            {
              v41 = *(__int64 **)(v48 + 24);
              if ( v41 != nullptr )
              {
                v42 = *v41;
                v43 = M_Photon_Voice_ILogger_TypeInfo;
                v49 = *(unsigned __int16 *)(*v41 + 302);
                v45 = StringLiteral_Joining_a_voice_room_failed_;
                if ( *(_WORD *)(*v41 + 302) != 0 )
                {
                  v46 = (_DWORD *)(*(_QWORD *)(v42 + 176) + 8LL);
                  while ( *((_QWORD *)v46 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                  {
                    --v49;
                    v46 += 4;
                    if ( v49 == 0 )
                      goto LABEL_50;
                  }
                  goto LABEL_51;
                }
LABEL_50:
                v50 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v41, v43, 1);
                return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v50)(
                         v41,
                         1,
                         v45,
                         *(_QWORD *)(v50 + 8));
              }
            }
            goto LABEL_56;
          }
          return result;
        }
      }
    }
    else
    {
      if ( v12 == 14 )
        goto LABEL_7;
      v27 = a1[9];
      if ( v27 != 0 )
      {
        v28 = *(__int64 **)(v27 + 24);
        v29 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
        v30 = a1[10];
        if ( v30 != 0 )
        {
          v31 = v29;
          HIDWORD(a10) = *(_DWORD *)(v30 + 156);
          v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                  M_Photon_Realtime_ClientState_TypeInfo,
                  (char *)&a10 + 4);
          if ( v31 != 0 )
          {
            v33 = v32;
            if ( v32 != 0 )
            {
              v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v31 + 64LL));
              if ( v32 == 0 )
                goto LABEL_58;
            }
            if ( *(_DWORD *)(v31 + 24) == 0 )
            {
LABEL_57:
              v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32);
LABEL_58:
              v51 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v32);
              v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v51, 0);
              return Photon_Voice_Unity_VoiceConnection__get_ClientState(v52, v53, v54, v55, v56, v57, v58, v59, a9);
            }
            *(_QWORD *)(v31 + 32) = v33;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 32, v33);
            if ( v28 != nullptr )
            {
              v34 = *v28;
              v35 = *(unsigned __int16 *)(*v28 + 302);
              v36 = StringLiteral_Leader_joined_room__Voice_client_is_busy___0____Is_this_expe;
              if ( *(_WORD *)(*v28 + 302) != 0 )
              {
                v37 = (_DWORD *)(*(_QWORD *)(v34 + 176) + 8LL);
                while ( *((_QWORD *)v37 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v35;
                  v37 += 4;
                  if ( v35 == 0 )
                    goto LABEL_32;
                }
                v38 = v34 + 16LL * (*v37 + 2) + 312;
              }
              else
              {
LABEL_32:
                v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                        v28,
                        M_Photon_Voice_ILogger_TypeInfo,
                        2);
              }
              return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v38)(
                       v28,
                       2,
                       v36,
                       v31,
                       *(_QWORD *)(v38 + 8));
            }
          }
        }
      }
    }
LABEL_56:
    v32 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_57;
  }
LABEL_7:
  v13 = a1[9];
  if ( v13 == 0 )
    goto LABEL_56;
  v14 = *(__int64 **)(v13 + 24);
  if ( v14 == nullptr )
    goto LABEL_56;
  v15 = *v14;
  v16 = *(unsigned __int16 *)(*v14 + 302);
  v17 = StringLiteral_Leader_joined_room__now_connecting_Voice_client;
  if ( *(_WORD *)(*v14 + 302) != 0 )
  {
    v18 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v16;
      v18 += 4;
      if ( v16 == 0 )
        goto LABEL_13;
    }
    v19 = v15 + 16LL * (*v18 + 1) + 312;
  }
  else
  {
LABEL_13:
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v14, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v19)(v14, 3, v17, *(_QWORD *)(v19 + 8));
  result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 568LL))(a1, *(_QWORD *)(*a1 + 576LL));
  if ( (result & 1) == 0 )
  {
    v40 = a1[9];
    if ( v40 != 0 )
    {
      v41 = *(__int64 **)(v40 + 24);
      if ( v41 != nullptr )
      {
        v42 = *v41;
        v43 = M_Photon_Voice_ILogger_TypeInfo;
        v44 = *(unsigned __int16 *)(*v41 + 302);
        v45 = StringLiteral_Connecting_to_server_failed_;
        if ( *(_WORD *)(*v41 + 302) != 0 )
        {
          v46 = (_DWORD *)(*(_QWORD *)(v42 + 176) + 8LL);
          while ( *((_QWORD *)v46 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v44;
            v46 += 4;
            if ( v44 == 0 )
              goto LABEL_50;
          }
LABEL_51:
          v50 = v42 + 16LL * (*v46 + 1) + 312;
          return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v50)(v41, 1, v45, *(_QWORD *)(v50 + 8));
        }
        goto LABEL_50;
      }
    }
    goto LABEL_56;
  }
  return result;
}


// ===== Photon.Voice.VoiceFollowClient :: protected virtual bool JoinVoiceRoom(string voiceRoomName)
// RVA 0x56E808C-0x56E8368
__int64 __fastcall Photon_Voice_VoiceFollowClient__JoinVoiceRoom(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 *v5; // x19
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x20
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x22
  __int64 v15; // x8
  __int64 v16; // x21
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 v24; // x0

  if ( (unk_6E3FD71 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EnterRoomParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___region_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Calling_OpJoinOrCreateRoom_for_room_name__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Voice_room_name_is_null_or_empty_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    unk_6E3FD71 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) == 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_EnterRoomParams_TypeInfo);
    Photon_Realtime_EnterRoomParams___ctor(v11);
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
    Photon_Realtime_RoomOptions___ctor(v12);
    if ( v12 != 0 )
    {
      *(_BYTE *)(v12 + 16) = 0;
      *(_DWORD *)(v12 + 24) = 2000;
      if ( v11 != 0 )
      {
        *(_QWORD *)(v11 + 24) = v12;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 24, v12);
        *(_QWORD *)(v11 + 16) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 16, a2);
        v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
        if ( v13 != 0 )
        {
          v14 = v13;
          if ( *(_DWORD *)(v13 + 24) == 0 )
            goto LABEL_27;
          *(_QWORD *)(v13 + 32) = StringLiteral_Calling_OpJoinOrCreateRoom_for_room_name__;
          v13 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v13 + 32);
          if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_27;
          *(_QWORD *)(v14 + 40) = a2;
          v13 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 40, a2);
          if ( *(_DWORD *)(v14 + 24) <= 2u )
            goto LABEL_27;
          *(_QWORD *)(v14 + 48) = StringLiteral___region_;
          v13 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v14 + 48);
          v15 = *(_QWORD *)(a1 + 80);
          if ( v15 != 0 )
          {
            if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFC) == 0 )
              goto LABEL_27;
            *(_QWORD *)(v14 + 56) = *(_QWORD *)(v15 + 344);
            v13 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v14 + 56);
            if ( *(_DWORD *)(v14 + 24) <= 4u )
              goto LABEL_27;
            *(_QWORD *)(v14 + 64) = StringLiteral___44;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 64);
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v14, 0);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v16, 0);
            v22 = *(_QWORD *)(a1 + 80);
            if ( v22 != 0 )
              return Photon_Realtime_LoadBalancingClient__OpJoinOrCreateRoom(v22, v11, 0, v17, v18, v19, v20, v21);
          }
        }
      }
    }
LABEL_26:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_27:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
    return Photon_Voice_VoiceFollowClient___ctor(v24);
  }
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 == 0 )
    goto LABEL_26;
  v5 = *(__int64 **)(v4 + 24);
  if ( v5 == nullptr )
    goto LABEL_26;
  v6 = *v5;
  v7 = *(unsigned __int16 *)(*v5 + 302);
  v8 = StringLiteral_Voice_room_name_is_null_or_empty_;
  if ( *(_WORD *)(*v5 + 302) != 0 )
  {
    v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
    while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v7;
      v9 += 4;
      if ( v7 == 0 )
        goto LABEL_10;
    }
    v10 = v6 + 16LL * (*v9 + 1) + 312;
  }
  else
  {
LABEL_10:
    v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v5, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v5, 1, v8, *(_QWORD *)(v10 + 8));
  return 0;
}


// ===== Photon.Voice.VoiceFollowClient :: protected void .ctor()
// RVA 0x56E8368-0x56E8374
void __fastcall Photon_Voice_VoiceFollowClient___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 212) = 1;
  Photon_Voice_Unity_VoiceConnection___ctor(a1);
}


