// ===== Photon.Pun.Demo.WebRpcImplementationExample :: public void OnWebRpcResponse(OperationResponse response)
// RVA 0x568E3E4-0x568EAE0
__int64 __fastcall Photon_Pun_Demo_WebRpcImplementationExample__OnWebRpcResponse(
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
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x20
  __int64 v19; // x21
  int v20; // w8
  __int64 v21; // x19
  __int64 v22; // x20
  int Server; // w21
  __int64 v24; // x20
  __int64 v25; // x19
  __int64 v26; // x20
  __int64 v27; // x21
  __int64 v28; // x19
  __int64 v29; // x1
  _QWORD *v30; // x8
  __int64 v32; // x19
  __int64 v33; // x20
  __int64 v34; // x20
  __int64 v35; // x21
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x19
  int v43; // w8
  __int64 v44; // x21
  __int64 v45; // x19
  __int64 v46; // x20
  __int64 v47; // x19
  __int64 v48; // x21
  __int64 v49; // x21
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v52; // x0

  if ( (unk_6E3F963 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_WebRpcResponse_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_WebRPC_not_properly_configured_or_not_configured_at_all___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unexpected__WebRPC_response_did_not_contain_WebRPC_method_na);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Web_server_did_not_return_ResultCode_for_WebRPC_method___0__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_WebRPC_not_supported_on_NameServer___0_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Unexpected_error___0___1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WebRPC_operation_response__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Parsed_WebRPC_response__0_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_WebRPCs_rate_limit_exceeded___0_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GetGameList);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Web_server_returned_ResultCode__0__for_WebRPC_method___1____);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_WebRPC_call_failed_as_request_could_not_be_sent_to_the_serve);
    unk_6E3F963 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( a2 == 0 )
    goto LABEL_94;
  v18 = v11;
  v11 = ExitGames_Client_Photon_OperationResponse__ToStringFull(a2, 0, v12, v13, v14, v15, v16, v17);
  if ( v18 == 0 )
    goto LABEL_94;
  v19 = v11;
  if ( v11 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
    if ( v11 == 0 )
      goto LABEL_96;
  }
  if ( *(_DWORD *)(v18 + 24) == 0 )
    goto LABEL_95;
  *(_QWORD *)(v18 + 32) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v19);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(
    StringLiteral_WebRPC_operation_response__0_,
    v18,
    0);
  v20 = *(unsigned __int16 *)(a2 + 18);
  if ( *(__int16 *)(a2 + 18) <= 0 )
  {
    if ( *(_WORD *)(a2 + 18) != 0 )
    {
      if ( v20 != 65534 )
        goto LABEL_32;
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Server = Photon_Pun_PhotonNetwork__get_Server();
      v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      v24 = *(_QWORD *)(a2 + 24);
      v25 = v11;
      if ( Server == 2 )
      {
        if ( v11 == 0 )
          goto LABEL_94;
        if ( v24 != 0 )
        {
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
          if ( v11 == 0 )
            goto LABEL_96;
        }
        if ( *(_DWORD *)(v25 + 24) == 0 )
          goto LABEL_95;
        *(_QWORD *)(v25 + 32) = v24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v24);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      else
      {
        if ( v11 == 0 )
          goto LABEL_94;
        if ( v24 != 0 )
        {
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
          if ( v11 == 0 )
            goto LABEL_96;
        }
        if ( *(_DWORD *)(v25 + 24) == 0 )
          goto LABEL_95;
        *(_QWORD *)(v25 + 32) = v24;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v24);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
    }
    else
    {
      v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_WebRpcResponse_TypeInfo);
      Photon_Realtime_WebRpcResponse___ctor(v34, a2);
      v35 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      v11 = ExitGames_Client_Photon_OperationResponse__ToStringFull(a2, 0, v36, v37, v38, v39, v40, v41);
      if ( v35 == 0 )
        goto LABEL_94;
      v42 = v11;
      if ( v11 != 0 )
      {
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, *(_QWORD *)(*(_QWORD *)v35 + 64LL));
        if ( v11 == 0 )
          goto LABEL_96;
      }
      if ( *(_DWORD *)(v35 + 24) == 0 )
        goto LABEL_95;
      *(_QWORD *)(v35 + 32) = v42;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 32, v42);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v11 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(
              StringLiteral_Parsed_WebRPC_response__0_,
              v35,
              0);
      if ( v34 == 0 )
        goto LABEL_94;
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v34 + 16), 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
          StringLiteral_Unexpected__WebRPC_response_did_not_contain_WebRPC_method_na,
          0);
      }
      v43 = *(_DWORD *)(v34 + 24);
      if ( v43 != -1 )
      {
        if ( v43 == 0 )
          JUMPOUT(0x5059A24);
        v47 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
        HIDWORD(a10) = *(_DWORD *)(v34 + 24);
        v11 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        if ( v47 == 0 )
          goto LABEL_94;
        v48 = v11;
        if ( v11 != 0 )
        {
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, *(_QWORD *)(*(_QWORD *)v47 + 64LL));
          if ( v11 == 0 )
            goto LABEL_96;
        }
        if ( *(_DWORD *)(v47 + 24) == 0 )
          goto LABEL_95;
        *(_QWORD *)(v47 + 32) = v48;
        v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 32, v48);
        v49 = *(_QWORD *)(v34 + 16);
        if ( v49 != 0 )
        {
          v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                  *(_QWORD *)(v34 + 16),
                  *(_QWORD *)(*(_QWORD *)v47 + 64LL));
          if ( v11 == 0 )
            goto LABEL_96;
        }
        if ( (*(_DWORD *)(v47 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_95;
        *(_QWORD *)(v47 + 40) = v49;
        v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 40, v49);
        v50 = *(_QWORD *)(v34 + 32);
        if ( v50 != 0 )
        {
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v50, *(_QWORD *)(*(_QWORD *)v47 + 64LL));
          if ( v11 == 0 )
            goto LABEL_96;
        }
        if ( *(_DWORD *)(v47 + 24) <= 2u )
          goto LABEL_95;
        *(_QWORD *)(v47 + 48) = v50;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 48, v50);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v29 = v47;
        v30 = &StringLiteral_Web_server_returned_ResultCode__0__for_WebRPC_method___1____;
        return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(*v30, v29, 0);
      }
      v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      if ( v11 == 0 )
        goto LABEL_94;
      v44 = *(_QWORD *)(v34 + 16);
      v45 = v11;
      if ( v44 != 0 )
      {
        v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(v34 + 16),
                *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v11 == 0 )
          goto LABEL_96;
      }
      if ( *(_DWORD *)(v45 + 24) == 0 )
        goto LABEL_95;
      *(_QWORD *)(v45 + 32) = v44;
      v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 32, v44);
      v46 = *(_QWORD *)(v34 + 32);
      if ( v46 != 0 )
      {
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
        if ( v11 == 0 )
          goto LABEL_96;
      }
      if ( (*(_DWORD *)(v45 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_95;
      *(_QWORD *)(v45 + 40) = v46;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 40, v46);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
    }
UnityEngine_Debug$$LogErrorFormat:
    JUMPOUT(0x62A9B10);
  }
  if ( v20 == 32744 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    if ( v11 == 0 )
      goto LABEL_94;
    v32 = *(_QWORD *)(a2 + 24);
    v33 = v11;
    if ( v32 != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
      if ( v11 == 0 )
        goto LABEL_96;
    }
    if ( *(_DWORD *)(v33 + 24) == 0 )
      goto LABEL_95;
    *(_QWORD *)(v33 + 32) = v32;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 32, v32);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    goto UnityEngine_Debug$$LogErrorFormat;
  }
  if ( v20 != 32745 )
  {
LABEL_32:
    v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
    LOWORD(a10) = *(_WORD *)(a2 + 18);
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a10);
    if ( v26 == 0 )
      goto LABEL_94;
    v27 = v11;
    if ( v11 != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v11, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
      if ( v11 == 0 )
        goto LABEL_96;
    }
    if ( *(_DWORD *)(v26 + 24) == 0 )
      goto LABEL_95;
    *(_QWORD *)(v26 + 32) = v27;
    v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 32, v27);
    v28 = *(_QWORD *)(a2 + 24);
    if ( v28 != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
      if ( v11 == 0 )
        goto LABEL_96;
    }
    if ( (*(_DWORD *)(v26 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_95;
    *(_QWORD *)(v26 + 40) = v28;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 40, v28);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = v26;
    v30 = &StringLiteral_Unexpected_error___0___1_;
    return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(*v30, v29, 0);
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( v11 == 0 )
  {
LABEL_94:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
    goto LABEL_95;
  }
  v21 = *(_QWORD *)(a2 + 24);
  v22 = v11;
  if ( v21 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
    if ( v11 == 0 )
      goto LABEL_96;
  }
  if ( *(_DWORD *)(v22 + 24) != 0 )
  {
    *(_QWORD *)(v22 + 32) = v21;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, v21);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    goto UnityEngine_Debug$$LogErrorFormat;
  }
LABEL_95:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
LABEL_96:
  v51 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v11);
  v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v51, 0);
  return Photon_Pun_Demo_WebRpcImplementationExample__WebRpcExampleCall(v52);
}


// ===== Photon.Pun.Demo.WebRpcImplementationExample :: public void WebRpcExampleCall()
// RVA 0x568EAE0-0x568EB28
__int64 Photon_Pun_Demo_WebRpcImplementationExample__WebRpcExampleCall()
{
  if ( (unk_6E3F964 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GetGameList);
    unk_6E3F964 = 1;
  }
  return Photon_Pun_Demo_WebRpcImplementationExample__WebRpcCall(StringLiteral_GetGameList, 0, 0);
}


// ===== Photon.Pun.Demo.WebRpcImplementationExample :: public static void WebRpcCall(string methodName, object parameters, bool sendAuthCookieIfAny = False)
// RVA 0x568EB28-0x568ECE0
__int64 __fastcall Photon_Pun_Demo_WebRpcImplementationExample__WebRpcCall(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3F965 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_WebRpc_method_name_must_not_be_null_nor_empty);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Error_sending_WebRPC___0______1____request__check_the_previo);
    unk_6E3F965 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A98F0);
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__WebRpc(a1, a2, a3 & 1, 0, v6, v7, v8, v9);
  if ( (result & 1) == 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
    if ( v11 == 0 )
    {
LABEL_22:
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
      return Photon_Pun_Demo_WebRpcImplementationExample__OnEnable(v15);
    }
    v12 = v11;
    if ( a1 == 0
      || (v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a1, *(_QWORD *)(*(_QWORD *)v11 + 64LL))) != 0 )
    {
      if ( *(_DWORD *)(v12 + 24) != 0 )
      {
        *(_QWORD *)(v12 + 32) = a1;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, a1);
        if ( a2 != 0 )
        {
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
          if ( v13 == 0 )
            goto LABEL_21;
        }
        if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v12 + 40) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 40, a2);
          if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          JUMPOUT(0x62A9B10);
        }
      }
      v13 = ((__int64 (*)(void))unk_2D83BE8)();
    }
LABEL_21:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v13);
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
    goto LABEL_22;
  }
  return result;
}


// ===== Photon.Pun.Demo.WebRpcImplementationExample :: private void OnEnable()
// RVA 0x568ECE0-0x568ED38
void __fastcall Photon_Pun_Demo_WebRpcImplementationExample__OnEnable(__int64 a1)
{
  if ( (unk_6E3F966 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F966 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Pun_PhotonNetwork__AddCallbackTarget(a1);
}


// ===== Photon.Pun.Demo.WebRpcImplementationExample :: private void OnDisable()
// RVA 0x568ED38-0x568ED90
__int64 __fastcall Photon_Pun_Demo_WebRpcImplementationExample__OnDisable(__int64 a1)
{
  if ( (unk_6E3F967 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3F967 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Photon_Pun_PhotonNetwork__RemoveCallbackTarget(a1);
}


// ===== Photon.Pun.Demo.WebRpcImplementationExample :: public void .ctor()
// RVA 0x568ED90-0x568ED98
void Photon_Pun_Demo_WebRpcImplementationExample___ctor()
{
  JUMPOUT(0x62F49EC);
}


