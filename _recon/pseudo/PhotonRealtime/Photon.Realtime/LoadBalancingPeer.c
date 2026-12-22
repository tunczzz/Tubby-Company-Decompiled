// ===== Photon.Realtime.LoadBalancingPeer :: public void .ctor(IPhotonPeerListener listener, ConnectionProtocol protocolType)
// RVA 0x56560CC-0x5656144
void __fastcall Photon_Realtime_LoadBalancingPeer___ctor_0(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( (unk_6E3F7A9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    unk_6E3F7A9 = 1;
  }
  Photon_Realtime_LoadBalancingPeer___ctor(a1, a3);
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingPeer :: protected internal bool OpSetPropertiesOfActor(int actorNr, Hashtable actorProperties, Hashtable expectedProperties, WebFlags webflags)
// RVA 0x56594F8-0x5659848
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfActor(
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
        __int64 a12)
{
  __int64 *v17; // x24
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x25
  int *v21; // x10
  __int64 v22; // x0
  __int64 v23; // x24
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  char v28; // w0
  __int64 *v29; // x19
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x20
  int *v33; // x10
  __int64 v34; // x0
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7

  if ( (unk_6E3F7B7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpSetPropertiesOfActor_not_sent__ActorNr_must_be___0_and_act);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpSetPropertiesOfActor__);
    unk_6E3F7B7 = 1;
  }
  if ( *(unsigned __int8 *)(a1 + 64) >= 3u )
  {
    v17 = *(__int64 **)(a1 + 72);
    if ( v17 == nullptr )
      goto LABEL_36;
    v18 = *v17;
    v19 = *(unsigned __int16 *)(*v17 + 302);
    v20 = StringLiteral_OpSetPropertiesOfActor__;
    if ( *(_WORD *)(*v17 + 302) != 0 )
    {
      v21 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((_QWORD *)v21 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v19;
        v21 += 4;
        if ( v19 == 0 )
          goto LABEL_9;
      }
      v22 = v18 + 16LL * *v21 + 312;
    }
    else
    {
LABEL_9:
      v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v22)(v17, 3, v20, *(_QWORD *)(v22 + 8));
  }
  if ( a2 < 1
    || a3 == 0
    || (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                       a3,
                       M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) == 0 )
  {
    if ( *(unsigned __int8 *)(a1 + 64) >= 3u )
    {
      v29 = *(__int64 **)(a1 + 72);
      if ( v29 == nullptr )
        goto LABEL_36;
      v30 = *v29;
      v31 = *(unsigned __int16 *)(*v29 + 302);
      v32 = StringLiteral_OpSetPropertiesOfActor_not_sent__ActorNr_must_be___0_and_act;
      if ( *(_WORD *)(*v29 + 302) != 0 )
      {
        v33 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v33 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v31;
          v33 += 4;
          if ( v31 == 0 )
            goto LABEL_31;
        }
        v34 = v30 + 16LL * *v33 + 312;
      }
      else
      {
LABEL_31:
        v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v29,
                M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v34)(v29, 3, v32, *(_QWORD *)(v34 + 8));
    }
    v28 = 0;
    return v28 & 1;
  }
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v23,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( v23 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v23,
      251,
      a3,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    HIDWORD(a12) = a2;
    v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v23,
      254,
      v24,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    LOBYTE(a12) = 1;
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a12);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v23,
      250,
      v25,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    if ( a4 != 0
      && (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                         a4,
                         M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v23,
        231,
        a4,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    }
    if ( a5 != 0 && (Photon_Realtime_WebFlags__get_HttpForward(a5, 0) & 1) != 0 )
    {
      BYTE4(a10) = *(_BYTE *)(a5 + 16);
      v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v23,
        234,
        v26,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    }
    v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    }
    v28 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 552LL))(
            a1,
            252,
            v23,
            **(_QWORD **)(v27 + 184),
            *(_QWORD *)(*(_QWORD *)a1 + 560LL));
    return v28 & 1;
  }
LABEL_36:
  v36 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_InRoomCallbacksContainer__OnPlayerPropertiesUpdate(v36, v37, v38, v39, v40, v41, v42, v43);
}


// ===== Photon.Realtime.LoadBalancingPeer :: protected internal bool OpSetPropertiesOfRoom(Hashtable gameProperties, Hashtable expectedProperties, WebFlags webflags)
// RVA 0x5659D2C-0x565A044
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom(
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
  __int64 *v14; // x23
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x24
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x23
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  char v24; // w0
  __int64 *v25; // x19
  __int64 v26; // x8
  __int64 v27; // x9
  __int64 v28; // x20
  int *v29; // x10
  __int64 v30; // x0
  __int64 v32; // x0
  __int64 v33; // x1
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7

  if ( (unk_6E3F7BA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpSetPropertiesOfRoom__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpSetPropertiesOfRoom_not_sent__gameProperties_must_be_not_n);
    unk_6E3F7BA = 1;
  }
  if ( *(unsigned __int8 *)(a1 + 64) >= 3u )
  {
    v14 = *(__int64 **)(a1 + 72);
    if ( v14 == nullptr )
      goto LABEL_35;
    v15 = *v14;
    v16 = *(unsigned __int16 *)(*v14 + 302);
    v17 = StringLiteral_OpSetPropertiesOfRoom__;
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v18 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v16;
        v18 += 4;
        if ( v16 == 0 )
          goto LABEL_9;
      }
      v19 = v15 + 16LL * *v18 + 312;
    }
    else
    {
LABEL_9:
      v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v19)(v14, 3, v17, *(_QWORD *)(v19 + 8));
  }
  if ( a2 == 0
    || (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                       a2,
                       M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) == 0 )
  {
    if ( *(unsigned __int8 *)(a1 + 64) >= 3u )
    {
      v25 = *(__int64 **)(a1 + 72);
      if ( v25 == nullptr )
        goto LABEL_35;
      v26 = *v25;
      v27 = *(unsigned __int16 *)(*v25 + 302);
      v28 = StringLiteral_OpSetPropertiesOfRoom_not_sent__gameProperties_must_be_not_n;
      if ( *(_WORD *)(*v25 + 302) != 0 )
      {
        v29 = (int *)(*(_QWORD *)(v26 + 176) + 8LL);
        while ( *((_QWORD *)v29 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v27;
          v29 += 4;
          if ( v27 == 0 )
            goto LABEL_30;
        }
        v30 = v26 + 16LL * *v29 + 312;
      }
      else
      {
LABEL_30:
        v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v25,
                M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v30)(v25, 3, v28, *(_QWORD *)(v30 + 8));
    }
    v24 = 0;
    return v24 & 1;
  }
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v20,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( v20 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v20,
      251,
      a2,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    BYTE4(a10) = 1;
    v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
      v20,
      250,
      v21,
      M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    if ( a3 != 0
      && (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                         a3,
                         M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___Add)(
        v20,
        231,
        a3,
        M_Method_System_Collections_Generic_Dictionary_byte__object__Add__);
    }
    if ( a4 != 0 && (Photon_Realtime_WebFlags__get_HttpForward(a4, 0) & 1) != 0 )
    {
      LOBYTE(a10) = *(_BYTE *)(a4 + 16);
      v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v20,
        234,
        v22,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    }
    v23 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    }
    v24 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 552LL))(
            a1,
            252,
            v20,
            **(_QWORD **)(v23 + 184),
            *(_QWORD *)(*(_QWORD *)a1 + 560LL));
    return v24 & 1;
  }
LABEL_35:
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_InRoomCallbacksContainer__OnRoomPropertiesUpdate(v32, v33, v34, v35, v36, v37, v38, v39);
}


// ===== Photon.Realtime.LoadBalancingPeer :: protected internal static Type get_PingImplementation()
// RVA 0x566143C-0x5661484
__int64 Photon_Realtime_LoadBalancingPeer__get_PingImplementation()
{
  if ( (unk_6E3F7A6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler_TypeInfo);
    unk_6E3F7A6 = 1;
  }
  return **(_QWORD **)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL);
}


// ===== Photon.Realtime.LoadBalancingPeer :: protected internal static void set_PingImplementation(Type value)
// RVA 0x5661484-0x56614DC
void __fastcall Photon_Realtime_LoadBalancingPeer__set_PingImplementation(__int64 a1)
{
  if ( (unk_6E3F7A7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RegionHandler_TypeInfo);
    unk_6E3F7A7 = 1;
  }
  **(_QWORD **)(M_Photon_Realtime_RegionHandler_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Realtime.LoadBalancingPeer :: public void .ctor(ConnectionProtocol protocolType)
// RVA 0x56614DC-0x56616F0
__int64 __fastcall Photon_Realtime_LoadBalancingPeer___ctor(__int64 a1, char a2)
{
  __int64 v4; // x0
  __int64 *v5; // x8
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x0
  __int64 v13; // x23
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3F7A8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ParameterDictionary__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_ParameterDictionary__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PhotonPeer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_Pool_ParameterDictionary___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Pool_ParameterDictionary__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingPeer___c___ctor_b__4_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingPeer___c___ctor_b__4_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo);
    unk_6E3F7A8 = 1;
  }
  v4 = M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo;
  }
  v5 = *(__int64 **)(v4 + 184);
  v6 = v5[1];
  if ( v6 == 0 )
  {
    if ( *(_DWORD *)(v4 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = *(__int64 **)(M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo + 184LL);
    }
    v7 = *v5;
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_ParameterDictionary__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
      v6,
      v7,
      M_Method_Photon_Realtime_LoadBalancingPeer___c___ctor_b__4_0__,
      0);
    v8 = *(_QWORD *)(M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo + 184LL);
    *(_QWORD *)(v8 + 8) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 8, v6);
    v4 = M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo;
  }
  if ( *(_DWORD *)(v4 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo;
  }
  v9 = *(__int64 **)(v4 + 184);
  v10 = v9[2];
  if ( v10 == 0 )
  {
    if ( *(_DWORD *)(v4 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v9 = *(__int64 **)(M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo + 184LL);
    }
    v11 = *v9;
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ParameterDictionary__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v10,
      v11,
      M_Method_Photon_Realtime_LoadBalancingPeer___c___ctor_b__4_1__,
      0);
    v12 = *(_QWORD *)(M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo + 184LL);
    *(_QWORD *)(v12 + 16) = v10;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 16, v10);
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Pool_ParameterDictionary__TypeInfo);
  v14 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Pool_object____ctor)(
          v13,
          v6,
          v10,
          1,
          M_Method_ExitGames_Client_Photon_Pool_ParameterDictionary___ctor__);
  if ( a1 != 0 )
  {
    *(_QWORD *)(a1 + 272) = v13;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v13);
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_PhotonPeer_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_PhotonPeer___ctor(a1, a2);
    v15 = a1;
  }
  else
  {
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  }
  return Photon_Realtime_LoadBalancingPeer__ConfigUnitySockets(v15);
}


// ===== Photon.Realtime.LoadBalancingPeer :: private void ConfigUnitySockets()
// RVA 0x56616F0-0x56618B4
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__ConfigUnitySockets(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3F7AA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Type_GetType___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExitGames_Client_Photon_SocketWebTcp__Assembly_CSharp_firstp);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExitGames_Client_Photon_SocketWebTcp__PhotonWebSocket);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ExitGames_Client_Photon_SocketWebTcp__Assembly_CSharp);
    unk_6E3F7AA = 1;
  }
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))unk_2D83E48)(
         StringLiteral_ExitGames_Client_Photon_SocketWebTcp__PhotonWebSocket,
         0,
         M_Method_System_Type_GetType___0,
         M_Method_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets__);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))unk_2D83E48)(
           StringLiteral_ExitGames_Client_Photon_SocketWebTcp__Assembly_CSharp_firstp,
           0,
           M_Method_System_Type_GetType___0,
           M_Method_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets__);
  }
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))unk_2D83E48)(
           StringLiteral_ExitGames_Client_Photon_SocketWebTcp__Assembly_CSharp,
           0,
           M_Method_System_Type_GetType___0,
           M_Method_Photon_Realtime_LoadBalancingPeer_ConfigUnitySockets__);
  }
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Type__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_ByteEnum__object___set_Item)(
        v4,
        4,
        v2,
        M_Method_System_Collections_Generic_Dictionary_ConnectionProtocol__Type__set_Item__);
      if ( *(_QWORD *)(a1 + 48) != 0 )
        JUMPOUT(0x472520C);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingPeer__OpGetRegions(v5);
  }
  return result;
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpGetRegions(string appId)
// RVA 0x56618B4-0x56619CC
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpGetRegions(
        __int64 *a1,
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
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v16; // x0

  if ( (unk_6E3F7AB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F7AB = 1;
  }
  a10 = 0;
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor_0)(
          v12,
          1,
          M_Method_System_Collections_Generic_Dictionary_byte__object___ctor___0);
  if ( v12 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v12,
      224,
      a2,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    a10 = 0;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a10, 1);
    v14 = *a1;
    BYTE4(a10) = 1;
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))(v14 + 552))(
             a1,
             220,
             v12,
             a10,
             *(_QWORD *)(v14 + 560))
         & 1;
  }
  else
  {
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return Photon_Realtime_LoadBalancingPeer__OpJoinLobby(v16);
  }
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpJoinLobby(TypedLobby lobby)
// RVA 0x56619CC-0x5661BB0
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpJoinLobby(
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
  __int64 *v12; // x21
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x22
  int *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v22; // x0

  if ( (unk_6E3F7AC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpJoinLobby__);
    unk_6E3F7AC = 1;
  }
  if ( *(unsigned __int8 *)(a1 + 64) >= 3u )
  {
    v12 = *(__int64 **)(a1 + 72);
    if ( v12 == nullptr )
      goto LABEL_20;
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    v15 = StringLiteral_OpJoinLobby__;
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v16 = (int *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v14;
        v16 += 4;
        if ( v14 == 0 )
          goto LABEL_9;
      }
      v17 = v13 + 16LL * *v16 + 312;
    }
    else
    {
LABEL_9:
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v17)(v12, 3, v15, *(_QWORD *)(v17 + 8));
  }
  if ( a2 == 0 )
  {
    v18 = 0;
    goto LABEL_17;
  }
  v18 = 0;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 16), 0) & 1) == 0 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
      v18,
      M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    if ( v18 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v18,
        213,
        *(_QWORD *)(a2 + 16),
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      BYTE4(a10) = *(_BYTE *)(a2 + 24);
      v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v18,
        212,
        v19,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      goto LABEL_17;
    }
LABEL_20:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_TypedLobby__get_IsDefault(v22);
  }
LABEL_17:
  v20 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 552LL))(
           a1,
           229,
           v18,
           **(_QWORD **)(v20 + 184),
           *(_QWORD *)(*(_QWORD *)a1 + 560LL))
       & 1;
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpLeaveLobby()
// RVA 0x5661BBC-0x5661CD4
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpLeaveLobby(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v5; // x21
  int *v6; // x10
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (unk_6E3F7AD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpLeaveLobby__);
    unk_6E3F7AD = 1;
  }
  if ( *(unsigned __int8 *)(a1 + 64) >= 3u )
  {
    v2 = *(__int64 **)(a1 + 72);
    if ( v2 == nullptr )
    {
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_LoadBalancingPeer__RoomOptionsToOpParameters(v10);
    }
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    v5 = StringLiteral_OpLeaveLobby__;
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v6 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v6 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v4;
        v6 += 4;
        if ( v4 == 0 )
          goto LABEL_9;
      }
      v7 = v3 + 16LL * *v6 + 312;
    }
    else
    {
LABEL_9:
      v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
             *(_QWORD *)(a1 + 72),
             M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
             0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v7)(v2, 3, v5, *(_QWORD *)(v7 + 8));
  }
  v8 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)a1 + 552LL))(
           a1,
           228,
           0,
           **(_QWORD **)(v8 + 184),
           *(_QWORD *)(*(_QWORD *)a1 + 560LL));
}


// ===== Photon.Realtime.LoadBalancingPeer :: private void RoomOptionsToOpParameters(Dictionary<byte, object> op, RoomOptions roomOptions, bool usePropertiesKey = False)
// RVA 0x5661CD4-0x56620C4
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__RoomOptionsToOpParameters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x21
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x23
  int v21; // w8
  __int64 v22; // x1
  __int64 v23; // x0
  int v24; // w21
  __int64 v25; // x0
  __int64 v26; // x0
  int v27; // w8
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x2
  __int64 v32; // x0
  int v33; // w9
  int v34; // w8
  __int64 v35; // x0
  __int64 v37; // x0

  if ( (unk_6E3F7AE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E3F7AE = 1;
  }
  if ( a3 == 0 )
  {
    a3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_RoomOptions_TypeInfo);
    ((void (*)(void))Photon_Realtime_RoomOptions___ctor)();
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( a3 == 0 )
    goto LABEL_42;
  LOBYTE(a10) = *(_BYTE *)(a3 + 17);
  ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
  if ( v13 == 0 )
    goto LABEL_42;
  ExitGames_Client_Photon_Hashtable__set_Item_0(v13, 0xFDu);
  BYTE4(a10) = *(_BYTE *)(a3 + 16);
  ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  ExitGames_Client_Photon_Hashtable__set_Item_0(v13, 0xFEu);
  if ( *(_QWORD *)(a3 + 48) == 0 )
    ((void (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
  ExitGames_Client_Photon_Hashtable__set_Item_0(v13, 0xFAu);
  v20 = *(_QWORD *)(a3 + 40);
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Realtime_Extensions__MergeStringKeys(v13, v20, v14, v15, v16, v17, v18, v19);
  v21 = *(_DWORD *)(a3 + 20);
  if ( v21 >= 1 )
  {
    if ( (unsigned int)v21 >= 0x100 )
      LOBYTE(v21) = 0;
    BYTE4(a10) = v21;
    ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
    ExitGames_Client_Photon_Hashtable__set_Item_0(v13, 0xFFu);
    LODWORD(a10) = *(_DWORD *)(a3 + 20);
    ((void (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    ExitGames_Client_Photon_Hashtable__set_Item_0(v13, 0xF3u);
  }
  if ( (a4 & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      v22 = 248;
      goto LABEL_20;
    }
LABEL_42:
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_RoomOptions___ctor(v37);
  }
  if ( a2 == 0 )
    goto LABEL_42;
  v22 = 251;
LABEL_20:
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    a2,
    v22,
    v13,
    M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  if ( *(_BYTE *)(a3 + 32) != 0 )
  {
    LOBYTE(a10) = 1;
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      a2,
      241,
      v23,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    v24 = 3;
  }
  else
  {
    LOBYTE(a10) = 0;
    v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      a2,
      241,
      v25,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    BYTE4(a10) = 0;
    ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    ExitGames_Client_Photon_Hashtable__set_Item_0(v13, 0xF9u);
    v24 = 1;
  }
  LOBYTE(a10) = 1;
  v26 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    a2,
    232,
    v26,
    M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  v27 = *(_DWORD *)(a3 + 24);
  if ( v27 > 0 || v27 == -1 )
  {
    LODWORD(a10) = *(_DWORD *)(a3 + 24);
    v28 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      a2,
      235,
      v28,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  if ( *(int *)(a3 + 28) >= 1 )
  {
    LODWORD(a10) = *(_DWORD *)(a3 + 28);
    v29 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      a2,
      236,
      v29,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  if ( *(_BYTE *)(a3 + 64) != 0 )
  {
    v24 |= 4u;
    LOBYTE(a10) = 1;
    v30 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      a2,
      237,
      v30,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  v31 = *(_QWORD *)(a3 + 56);
  if ( *(_BYTE *)(a3 + 65) != 0 )
    v24 |= 0x40u;
  if ( v31 != 0 )
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      a2,
      204,
      v31,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  if ( *(_BYTE *)(a3 + 66) != 0 )
  {
    v24 |= 8u;
    LOBYTE(a10) = 1;
    v32 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      a2,
      239,
      v32,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  v33 = v24 | 0x10;
  if ( *(_BYTE *)(a3 + 67) == 0 )
    v33 = v24;
  if ( *(_BYTE *)(a3 + 68) != 0 )
    v34 = v33 | 0x20;
  else
    v34 = v33;
  LODWORD(a10) = v34;
  v35 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
           a2,
           191,
           v35,
           M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpCreateRoom(EnterRoomParams opParams)
// RVA 0x566213C-0x566246C
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpCreateRoom(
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
        __int64 a12)
{
  unsigned int v14; // w8
  __int64 *v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x22
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x25
  int v24; // w23
  int v25; // w24
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x2
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 v39; // x0

  if ( (unk_6E3F7AF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpCreateRoom__);
    unk_6E3F7AF = 1;
  }
  v14 = *(unsigned __int8 *)(a1 + 64);
  a12 = 0;
  if ( v14 >= 3 )
  {
    v15 = *(__int64 **)(a1 + 72);
    if ( v15 == nullptr )
      goto LABEL_39;
    v16 = *v15;
    v17 = *(unsigned __int16 *)(*v15 + 302);
    v18 = StringLiteral_OpCreateRoom__;
    if ( *(_WORD *)(*v15 + 302) != 0 )
    {
      v19 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v17;
        v19 += 4;
        if ( v17 == 0 )
          goto LABEL_9;
      }
      v20 = v16 + 16LL * *v19 + 312;
    }
    else
    {
LABEL_9:
      v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v20)(v15, 3, v18, *(_QWORD *)(v20 + 8));
  }
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v21,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  a12 = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a12, 1);
  if ( a2 == 0 )
    goto LABEL_39;
  v22 = (unsigned int)a12;
  v23 = BYTE4(a12);
  v24 = HIBYTE(a12);
  v25 = *(unsigned __int16 *)((char *)&a12 + 5);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 16), 0) & 1) == 0 )
  {
    if ( v21 == 0 )
      goto LABEL_39;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v21,
      255,
      *(_QWORD *)(a2 + 16),
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  v26 = *(_QWORD *)(a2 + 32);
  if ( v26 != 0
    && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v26 + 16), 0) & 1) == 0 )
  {
    v27 = *(_QWORD *)(a2 + 32);
    if ( v27 == 0 )
      goto LABEL_39;
    if ( v21 == 0 )
      goto LABEL_39;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v21,
      213,
      *(_QWORD *)(v27 + 16),
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    v28 = *(_QWORD *)(a2 + 32);
    if ( v28 == 0 )
      goto LABEL_39;
    BYTE4(a10) = *(_BYTE *)(v28 + 24);
    v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v21,
      212,
      v29,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  v30 = *(_QWORD *)(a2 + 56);
  if ( v30 != 0 && *(_QWORD *)(v30 + 24) != 0 )
  {
    if ( v21 == 0 )
      goto LABEL_39;
    ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v21, 238);
    v23 = 1;
  }
  if ( *(_QWORD *)(a2 + 64) != 0 )
  {
    if ( v21 == 0 )
      goto LABEL_39;
    ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v21, 190);
  }
  if ( *(_BYTE *)(a2 + 48) == 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
             a1,
             227,
             v21,
             ((unsigned __int64)(v25 | (unsigned int)(v24 << 16)) << 40) | (v23 << 32) | v22,
             *(_QWORD *)(*(_QWORD *)a1 + 560LL))
         & 1;
  v31 = *(_QWORD *)(a2 + 40);
  if ( v31 != 0
    && (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
              v31,
              M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) >= 1 )
  {
    if ( v21 == 0 )
      goto LABEL_39;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v21,
      249,
      *(_QWORD *)(a2 + 40),
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  LOBYTE(a10) = 1;
  v32 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
  if ( v21 != 0 )
  {
    v33 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
            v21,
            250,
            v32,
            M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    Photon_Realtime_LoadBalancingPeer__RoomOptionsToOpParameters(v33, v21, *(_QWORD *)(a2 + 24), 0, v34, v35, v36, v37);
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
             a1,
             227,
             v21,
             ((unsigned __int64)(v25 | (unsigned int)(v24 << 16)) << 40) | (v23 << 32) | v22,
             *(_QWORD *)(*(_QWORD *)a1 + 560LL))
         & 1;
  }
LABEL_39:
  v39 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingPeer__OpJoinRoom(v39);
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpJoinRoom(EnterRoomParams opParams)
// RVA 0x566246C-0x5662808
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpJoinRoom(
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
        __int64 a12)
{
  unsigned int v14; // w8
  __int64 *v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x22
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x25
  int v24; // w23
  int v25; // w24
  int v26; // w8
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 v32; // x3
  __int64 v33; // x2
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x0
  __int64 v37; // x2
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v46; // x0

  if ( (unk_6E3F7B0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpJoinRoom__);
    unk_6E3F7B0 = 1;
  }
  v14 = *(unsigned __int8 *)(a1 + 64);
  a12 = 0;
  if ( v14 >= 3 )
  {
    v15 = *(__int64 **)(a1 + 72);
    if ( v15 == nullptr )
      goto LABEL_44;
    v16 = *v15;
    v17 = *(unsigned __int16 *)(*v15 + 302);
    v18 = StringLiteral_OpJoinRoom__;
    if ( *(_WORD *)(*v15 + 302) != 0 )
    {
      v19 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v17;
        v19 += 4;
        if ( v17 == 0 )
          goto LABEL_9;
      }
      v20 = v16 + 16LL * *v19 + 312;
    }
    else
    {
LABEL_9:
      v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v20)(v15, 3, v18, *(_QWORD *)(v20 + 8));
  }
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v21,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  a12 = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a12, 1);
  if ( a2 == 0 )
    goto LABEL_44;
  v22 = (unsigned int)a12;
  v23 = BYTE4(a12);
  v24 = HIBYTE(a12);
  v25 = *(unsigned __int16 *)((char *)&a12 + 5);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 16), 0) & 1) == 0 )
  {
    if ( v21 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v21,
      255,
      *(_QWORD *)(a2 + 16),
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  v26 = *(unsigned __int8 *)(a2 + 49);
  if ( v26 == 3 )
  {
    BYTE4(a10) = 3;
    v36 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
    if ( v21 == 0 )
      goto LABEL_44;
    v32 = M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__;
    v33 = v36;
    v34 = v21;
    v35 = 215;
  }
  else
  {
    if ( v26 != 1 )
      goto LABEL_29;
    BYTE4(a11) = 1;
    v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a11 + 4);
    if ( v21 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v21,
      215,
      v27,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    v28 = *(_QWORD *)(a2 + 32);
    if ( v28 == 0
      || (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v28 + 16), 0) & 1) != 0 )
    {
      goto LABEL_29;
    }
    v29 = *(_QWORD *)(a2 + 32);
    if ( v29 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v21,
      213,
      *(_QWORD *)(v29 + 16),
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    v30 = *(_QWORD *)(a2 + 32);
    if ( v30 == 0 )
      goto LABEL_44;
    LOBYTE(a11) = *(_BYTE *)(v30 + 24);
    v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a11);
    v32 = M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__;
    v33 = v31;
    v34 = v21;
    v35 = 212;
  }
  ((void (__fastcall *)(__int64, __int64, __int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    v34,
    v35,
    v33,
    v32);
LABEL_29:
  v37 = *(_QWORD *)(a2 + 56);
  if ( v37 != 0 && *(_QWORD *)(v37 + 24) != 0 )
  {
    if ( v21 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v21, 238);
    v23 = 1;
  }
  if ( *(_QWORD *)(a2 + 64) != 0 )
  {
    if ( v21 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v21, 190);
  }
  if ( *(_BYTE *)(a2 + 48) == 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
             a1,
             226,
             v21,
             ((unsigned __int64)(v25 | (unsigned int)(v24 << 16)) << 40) | (v23 << 32) | v22,
             *(_QWORD *)(*(_QWORD *)a1 + 560LL))
         & 1;
  v38 = *(_QWORD *)(a2 + 40);
  if ( v38 != 0
    && (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
              v38,
              M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) >= 1 )
  {
    if ( v21 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v21,
      249,
      *(_QWORD *)(a2 + 40),
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  LOBYTE(a10) = 1;
  v39 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
  if ( v21 != 0 )
  {
    v40 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
            v21,
            250,
            v39,
            M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    Photon_Realtime_LoadBalancingPeer__RoomOptionsToOpParameters(v40, v21, *(_QWORD *)(a2 + 24), 0, v41, v42, v43, v44);
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
             a1,
             226,
             v21,
             ((unsigned __int64)(v25 | (unsigned int)(v24 << 16)) << 40) | (v23 << 32) | v22,
             *(_QWORD *)(*(_QWORD *)a1 + 560LL))
         & 1;
  }
LABEL_44:
  v46 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingPeer__OpJoinRandomRoom(v46);
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpJoinRandomRoom(OpJoinRandomRoomParams opJoinRandomRoomParams)
// RVA 0x5662808-0x5662C1C
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpJoinRandomRoom(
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
        __int64 a12)
{
  unsigned int v14; // w8
  __int64 *v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x22
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x21
  int v29; // w8
  __int64 v30; // x21
  __int64 v31; // x24
  __int64 v32; // x26
  int v33; // w27
  int v34; // w28
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x8
  __int64 v38; // x8
  __int64 v39; // x0
  __int64 v40; // x2
  __int64 v41; // x0
  __int64 v43; // x0

  if ( (unk_6E3F7B1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpJoinRandomRoom__);
    unk_6E3F7B1 = 1;
  }
  v14 = *(unsigned __int8 *)(a1 + 64);
  a12 = 0;
  if ( v14 >= 3 )
  {
    v15 = *(__int64 **)(a1 + 72);
    if ( v15 == nullptr )
      goto LABEL_48;
    v16 = *v15;
    v17 = *(unsigned __int16 *)(*v15 + 302);
    v18 = StringLiteral_OpJoinRandomRoom__;
    if ( *(_WORD *)(*v15 + 302) != 0 )
    {
      v19 = (int *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v17;
        v19 += 4;
        if ( v17 == 0 )
          goto LABEL_9;
      }
      v20 = v16 + 16LL * *v19 + 312;
    }
    else
    {
LABEL_9:
      v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v20)(v15, 3, v18, *(_QWORD *)(v20 + 8));
  }
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( a2 != 0 )
  {
    v28 = *(_QWORD *)(a2 + 16);
    if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Photon_Realtime_Extensions__MergeStringKeys(v21, v28, v22, v23, v24, v25, v26, v27);
    v29 = *(_DWORD *)(a2 + 24);
    if ( v29 >= 1 )
    {
      if ( (unsigned int)v29 >= 0x100 )
        LOBYTE(v29) = 0;
      BYTE4(a10) = v29;
      ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      if ( v21 == 0 )
        goto LABEL_48;
      ExitGames_Client_Photon_Hashtable__set_Item_0(v21, 0xFFu);
      if ( *(int *)(a2 + 24) >= 256 )
      {
        HIDWORD(a10) = *(_DWORD *)(a2 + 24);
        ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        ExitGames_Client_Photon_Hashtable__set_Item_0(v21, 0xF3u);
      }
    }
    v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
      v30,
      M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    a12 = 0;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a12, 1);
    if ( v21 != 0 )
    {
      v31 = (unsigned int)a12;
      v32 = BYTE4(a12);
      v33 = HIBYTE(a12);
      v34 = *(unsigned __int16 *)((char *)&a12 + 5);
      if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                  v21,
                  M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) >= 1 )
      {
        if ( v30 == 0 )
          goto LABEL_48;
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v30,
          248,
          v21,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      }
      if ( *(_BYTE *)(a2 + 28) != 0 )
      {
        BYTE4(a10) = *(_BYTE *)(a2 + 28);
        v35 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
        if ( v30 == 0 )
          goto LABEL_48;
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v30,
          223,
          v35,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      }
      v36 = *(_QWORD *)(a2 + 32);
      if ( v36 != 0
        && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v36 + 16), 0) & 1) == 0 )
      {
        v37 = *(_QWORD *)(a2 + 32);
        if ( v37 == 0 )
          goto LABEL_48;
        if ( v30 == 0 )
          goto LABEL_48;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v30,
          213,
          *(_QWORD *)(v37 + 16),
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        v38 = *(_QWORD *)(a2 + 32);
        if ( v38 == 0 )
          goto LABEL_48;
        BYTE4(a10) = *(_BYTE *)(v38 + 24);
        v39 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v30,
          212,
          v39,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      }
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 40), 0) & 1) == 0 )
      {
        if ( v30 == 0 )
          goto LABEL_48;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v30,
          245,
          *(_QWORD *)(a2 + 40),
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      }
      v40 = *(_QWORD *)(a2 + 48);
      if ( v40 != 0 && *(_QWORD *)(v40 + 24) != 0 )
      {
        if ( v30 == 0 )
          goto LABEL_48;
        ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v30, 238);
        v32 = 1;
      }
      if ( *(_QWORD *)(a2 + 56) != 0 )
      {
        if ( v30 == 0 )
          goto LABEL_48;
        ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v30, 190);
      }
      BYTE4(a10) = 1;
      v41 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
      if ( v30 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v30,
          188,
          v41,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        return (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
                 a1,
                 225,
                 v30,
                 ((unsigned __int64)(v34 | (unsigned int)(v33 << 16)) << 40) | (v32 << 32) | v31,
                 *(_QWORD *)(*(_QWORD *)a1 + 560LL))
             & 1;
      }
    }
  }
LABEL_48:
  v43 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingPeer__OpJoinRandomOrCreateRoom(v43);
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpJoinRandomOrCreateRoom(OpJoinRandomRoomParams opJoinRandomRoomParams, EnterRoomParams createRoomParams)
// RVA 0x5662C1C-0x5663080
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpJoinRandomOrCreateRoom(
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
  unsigned int v13; // w8
  __int64 *v14; // x22
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x23
  int *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x23
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x22
  int v28; // w8
  __int64 v29; // x22
  __int64 v30; // x25
  __int64 v31; // x27
  int v32; // w28
  int v33; // w29
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x8
  __int64 v37; // x8
  __int64 v38; // x0
  __int64 v39; // x2
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v43; // x0

  if ( (unk_6E3F7B2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpJoinRandomOrCreateRoom__);
    unk_6E3F7B2 = 1;
  }
  v13 = *(unsigned __int8 *)(a1 + 64);
  a10 = 0;
  if ( v13 >= 3 )
  {
    v14 = *(__int64 **)(a1 + 72);
    if ( v14 == nullptr )
      goto LABEL_51;
    v15 = *v14;
    v16 = *(unsigned __int16 *)(*v14 + 302);
    v17 = StringLiteral_OpJoinRandomOrCreateRoom__;
    if ( *(_WORD *)(*v14 + 302) != 0 )
    {
      v18 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v16;
        v18 += 4;
        if ( v16 == 0 )
          goto LABEL_9;
      }
      v19 = v15 + 16LL * *v18 + 312;
    }
    else
    {
LABEL_9:
      v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v19)(v14, 3, v17, *(_QWORD *)(v19 + 8));
  }
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( a2 == 0 )
    goto LABEL_51;
  v27 = *(_QWORD *)(a2 + 16);
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Realtime_Extensions__MergeStringKeys(v20, v27, v21, v22, v23, v24, v25, v26);
  v28 = *(_DWORD *)(a2 + 24);
  if ( v28 >= 1 )
  {
    if ( (unsigned int)v28 >= 0x100 )
      LOBYTE(v28) = 0;
    BYTE4(a9) = v28;
    ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
    if ( v20 == 0 )
      goto LABEL_51;
    ExitGames_Client_Photon_Hashtable__set_Item_0(v20, 0xFFu);
    if ( *(int *)(a2 + 24) >= 256 )
    {
      HIDWORD(a9) = *(_DWORD *)(a2 + 24);
      ((void (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
      ExitGames_Client_Photon_Hashtable__set_Item_0(v20, 0xF3u);
    }
  }
  v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v29,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  a10 = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a10, 1);
  if ( v20 == 0 )
    goto LABEL_51;
  v30 = (unsigned int)a10;
  v31 = BYTE4(a10);
  v32 = HIBYTE(a10);
  v33 = *(unsigned __int16 *)((char *)&a10 + 5);
  if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
              v20,
              M_Method_System_Collections_Generic_Dictionary_object__object__get_Count__) >= 1 )
  {
    if ( v29 == 0 )
      goto LABEL_51;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v29,
      248,
      v20,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  if ( *(_BYTE *)(a2 + 28) != 0 )
  {
    BYTE4(a9) = *(_BYTE *)(a2 + 28);
    v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
    if ( v29 == 0 )
      goto LABEL_51;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v29,
      223,
      v34,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  v35 = *(_QWORD *)(a2 + 32);
  if ( v35 != 0
    && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v35 + 16), 0) & 1) == 0 )
  {
    v36 = *(_QWORD *)(a2 + 32);
    if ( v36 == 0 )
      goto LABEL_51;
    if ( v29 == 0 )
      goto LABEL_51;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v29,
      213,
      *(_QWORD *)(v36 + 16),
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    v37 = *(_QWORD *)(a2 + 32);
    if ( v37 == 0 )
      goto LABEL_51;
    BYTE4(a9) = *(_BYTE *)(v37 + 24);
    v38 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v29,
      212,
      v38,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 40), 0) & 1) == 0 )
  {
    if ( v29 == 0 )
      goto LABEL_51;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v29,
      245,
      *(_QWORD *)(a2 + 40),
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  v39 = *(_QWORD *)(a2 + 48);
  if ( v39 != 0 && *(_QWORD *)(v39 + 24) != 0 )
  {
    if ( v29 == 0 )
      goto LABEL_51;
    ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v29, 238);
    v31 = 1;
  }
  if ( *(_QWORD *)(a2 + 56) != 0 )
  {
    if ( v29 == 0 )
    {
LABEL_51:
      v43 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Realtime_LoadBalancingPeer__OpLeaveRoom(v43);
    }
    ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v29, 190);
  }
  BYTE4(a9) = 1;
  v40 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a9 + 4);
  if ( v29 == 0 )
    goto LABEL_51;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    v29,
    215,
    v40,
    M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  LOBYTE(a9) = 1;
  v41 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a9);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    v29,
    188,
    v41,
    M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  if ( a3 != 0
    && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a3 + 16), 0) & 1) == 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v29,
      255,
      *(_QWORD *)(a3 + 16),
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
           a1,
           225,
           v29,
           ((unsigned __int64)(v33 | (unsigned int)(v32 << 16)) << 40) | (v31 << 32) | v30,
           *(_QWORD *)(*(_QWORD *)a1 + 560LL))
       & 1;
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpLeaveRoom(bool becomeInactive, bool sendAuthCookie = False)
// RVA 0x5663080-0x56631E0
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpLeaveRoom(
        __int64 a1,
        char a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v17; // x0

  if ( (unk_6E3F7B3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F7B3 = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v13,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( (a2 & 1) != 0 )
  {
    BYTE4(a10) = 1;
    v14 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    if ( v13 == 0 )
      goto LABEL_12;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v13,
      233,
      v14,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  if ( (a3 & 1) != 0 )
  {
    LOBYTE(a10) = 2;
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
    if ( v13 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v13,
        234,
        v14,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      goto LABEL_9;
    }
LABEL_12:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return Photon_Realtime_LoadBalancingPeer__OpGetGameList(v17);
  }
LABEL_9:
  v15 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 552LL))(
           a1,
           254,
           v13,
           **(_QWORD **)(v15 + 184),
           *(_QWORD *)(*(_QWORD *)a1 + 560LL))
       & 1;
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpGetGameList(TypedLobby lobby, string queryData)
// RVA 0x56631E0-0x56635C8
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpGetGameList(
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
  __int64 *v13; // x22
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x23
  int *v17; // x10
  __int64 v18; // x0
  __int64 *v19; // x19
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x1
  __int64 v23; // x20
  int *v24; // x10
  __int64 v25; // x9
  __int64 v26; // x9
  __int64 v27; // x9
  __int64 v28; // x0
  char v29; // w0
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E3F7B4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpGetGameList__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpGetGameList_not_sent__Lobby_cannot_be_null_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpGetGameList_not_sent__queryData_must_be_not_null_and_not_e);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpGetGameList_not_sent__LobbyType_must_be_SqlLobby_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpGetGameList_not_sent__LobbyName_must_be_not_null_and_not_e);
    unk_6E3F7B4 = 1;
  }
  if ( *(unsigned __int8 *)(a1 + 64) >= 3u )
  {
    v13 = *(__int64 **)(a1 + 72);
    if ( v13 == nullptr )
      goto LABEL_52;
    v14 = *v13;
    v15 = *(unsigned __int16 *)(*v13 + 302);
    v16 = StringLiteral_OpGetGameList__;
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v17 = (int *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v17 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v15;
        v17 += 4;
        if ( v15 == 0 )
          goto LABEL_9;
      }
      v18 = v14 + 16LL * *v17 + 312;
    }
    else
    {
LABEL_9:
      v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v18)(v13, 3, v16, *(_QWORD *)(v18 + 8));
  }
  if ( a2 == 0 )
  {
    if ( *(unsigned __int8 *)(a1 + 64) >= 3u )
    {
      v19 = *(__int64 **)(a1 + 72);
      if ( v19 != nullptr )
      {
        v20 = *v19;
        v25 = *(unsigned __int16 *)(*v19 + 302);
        v22 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
        v23 = StringLiteral_OpGetGameList_not_sent__Lobby_cannot_be_null_;
        if ( *(_WORD *)(*v19 + 302) != 0 )
        {
          v24 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
          while ( *((_QWORD *)v24 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v25;
            v24 += 4;
            if ( v25 == 0 )
              goto LABEL_43;
          }
          goto LABEL_44;
        }
        goto LABEL_43;
      }
      goto LABEL_52;
    }
    goto LABEL_46;
  }
  if ( *(_BYTE *)(a2 + 24) != 2 )
  {
    if ( *(unsigned __int8 *)(a1 + 64) >= 3u )
    {
      v19 = *(__int64 **)(a1 + 72);
      if ( v19 != nullptr )
      {
        v20 = *v19;
        v26 = *(unsigned __int16 *)(*v19 + 302);
        v22 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
        v23 = StringLiteral_OpGetGameList_not_sent__LobbyType_must_be_SqlLobby_;
        if ( *(_WORD *)(*v19 + 302) != 0 )
        {
          v24 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
          while ( *((_QWORD *)v24 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v26;
            v24 += 4;
            if ( v26 == 0 )
              goto LABEL_43;
          }
          goto LABEL_44;
        }
        goto LABEL_43;
      }
      goto LABEL_52;
    }
    goto LABEL_46;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a2 + 16), 0) & 1) != 0 )
  {
    if ( *(unsigned __int8 *)(a1 + 64) >= 3u )
    {
      v19 = *(__int64 **)(a1 + 72);
      if ( v19 != nullptr )
      {
        v20 = *v19;
        v21 = *(unsigned __int16 *)(*v19 + 302);
        v22 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
        v23 = StringLiteral_OpGetGameList_not_sent__LobbyName_must_be_not_null_and_not_e;
        if ( *(_WORD *)(*v19 + 302) != 0 )
        {
          v24 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
          while ( *((_QWORD *)v24 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
          {
            --v21;
            v24 += 4;
            if ( v21 == 0 )
              goto LABEL_43;
          }
LABEL_44:
          v28 = v20 + 16LL * *v24 + 312;
          goto LABEL_45;
        }
        goto LABEL_43;
      }
      goto LABEL_52;
    }
LABEL_46:
    v29 = 0;
    return v29 & 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a3, 0) & 1) == 0 )
  {
    v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
      v31,
      M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    if ( v31 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v31,
        213,
        *(_QWORD *)(a2 + 16),
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      BYTE4(a10) = *(_BYTE *)(a2 + 24);
      v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v31,
        212,
        v32,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v31,
        245,
        a3,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      v33 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v33 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
      }
      v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 552LL))(
              a1,
              217,
              v31,
              **(_QWORD **)(v33 + 184),
              *(_QWORD *)(*(_QWORD *)a1 + 560LL));
      return v29 & 1;
    }
    goto LABEL_52;
  }
  if ( *(unsigned __int8 *)(a1 + 64) < 3u )
    goto LABEL_46;
  v19 = *(__int64 **)(a1 + 72);
  if ( v19 != nullptr )
  {
    v20 = *v19;
    v27 = *(unsigned __int16 *)(*v19 + 302);
    v22 = M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo;
    v23 = StringLiteral_OpGetGameList_not_sent__queryData_must_be_not_null_and_not_e;
    if ( *(_WORD *)(*v19 + 302) != 0 )
    {
      v24 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
      while ( *((_QWORD *)v24 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v27;
        v24 += 4;
        if ( v27 == 0 )
          goto LABEL_43;
      }
      goto LABEL_44;
    }
LABEL_43:
    v28 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))unk_2DBCD4C)(v19, v22, 0);
LABEL_45:
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v28)(v19, 3, v23, *(_QWORD *)(v28 + 8));
    goto LABEL_46;
  }
LABEL_52:
  v34 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingPeer__OpFindFriends(v34);
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpFindFriends(string[] friendsToFind, FindFriendsOptions options)
// RVA 0x56635C8-0x566374C
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpFindFriends(
        __int64 *a1,
        __int64 a2,
        unsigned __int8 *a3,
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
  __int64 v15; // x20
  __int64 v16; // x0
  int v17; // w8
  __int64 v18; // x8
  unsigned __int8 *v20; // x0

  if ( (unk_6E3F7B5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    unk_6E3F7B5 = 1;
  }
  a12 = 0;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
          v15,
          M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( a2 != 0 && *(_QWORD *)(a2 + 24) != 0 )
  {
    if ( v15 == 0 )
      goto LABEL_17;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v15,
      1,
      a2,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  if ( a3 != nullptr )
  {
    v17 = a3[16];
    if ( a3[17] != 0 )
      v17 |= 2u;
    if ( a3[18] != 0 )
      v17 |= 4u;
    HIDWORD(a10) = v17;
    v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    if ( v15 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v15,
        2,
        v16,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      goto LABEL_14;
    }
LABEL_17:
    v20 = (unsigned __int8 *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    return Photon_Realtime_FindFriendsOptions__ToIntFlags(v20);
  }
LABEL_14:
  a12 = 0;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a12, 1);
  v18 = *a1;
  BYTE4(a12) = 1;
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))(v18 + 552))(
           a1,
           222,
           v15,
           a12,
           *(_QWORD *)(v18 + 560))
       & 1;
}


// ===== Photon.Realtime.LoadBalancingPeer :: public bool OpSetCustomPropertiesOfActor(int actorNr, Hashtable actorProperties)
// RVA 0x5663774-0x56637F0
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpSetCustomPropertiesOfActor(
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
        __int64 a12)
{
  int v13; // w19
  __int64 v15; // x2
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7

  v13 = a2;
  if ( (unk_6E3F7B6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    unk_6E3F7B6 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = Photon_Realtime_Extensions__StripToStringKeys_0(a3, a2, a3, a4, a5, a6, a7, a8);
  return Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfActor(a1, v13, v15, 0, 0, v16, v17, v18, a9, a10, a11, a12);
}


// ===== Photon.Realtime.LoadBalancingPeer :: protected bool OpSetPropertyOfRoom(byte propCode, object value)
// RVA 0x56637F0-0x5663880
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpSetPropertyOfRoom(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x22
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v18; // x0

  if ( (unk_6E3F7B8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    unk_6E3F7B8 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  if ( v12 != 0 )
  {
    ExitGames_Client_Photon_Hashtable__set_Item_0(v12, a2);
    return Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom(a1, v12, 0, 0, v13, v14, v15, v16, a9, a10);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingPeer__OpSetCustomPropertiesOfRoom(v18);
  }
}


// ===== Photon.Realtime.LoadBalancingPeer :: public bool OpSetCustomPropertiesOfRoom(Hashtable gameProperties)
// RVA 0x5663880-0x56638F4
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpSetCustomPropertiesOfRoom(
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
  __int64 v12; // x1
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7

  if ( (unk_6E3F7B9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_Extensions_TypeInfo);
    unk_6E3F7B9 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Realtime_Extensions_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = Photon_Realtime_Extensions__StripToStringKeys_0(a2, a2, a3, a4, a5, a6, a7, a8);
  return Photon_Realtime_LoadBalancingPeer__OpSetPropertiesOfRoom(a1, v12, 0, 0, v13, v14, v15, v16, a9, a10);
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpAuthenticate(string appId, string appVersion, AuthenticationValues authValues, string regionCode, bool getLobbyStatistics)
// RVA 0x56638F4-0x5663C14
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpAuthenticate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  unsigned int v18; // w8
  __int64 *v19; // x21
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x26
  int *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 *v28; // x20
  __int64 v29; // x0
  __int64 v30; // x2
  __int64 v32; // x0

  if ( (unk_6E3F7BB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpAuthenticate__);
    unk_6E3F7BB = 1;
  }
  v18 = *(unsigned __int8 *)(a1 + 64);
  a12 = 0;
  if ( v18 >= 3 )
  {
    v19 = *(__int64 **)(a1 + 72);
    if ( v19 == nullptr )
      goto LABEL_36;
    v20 = *v19;
    v21 = *(unsigned __int16 *)(*v19 + 302);
    v22 = StringLiteral_OpAuthenticate__;
    if ( *(_WORD *)(*v19 + 302) != 0 )
    {
      v23 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
      while ( *((_QWORD *)v23 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v21;
        v23 += 4;
        if ( v21 == 0 )
          goto LABEL_9;
      }
      v24 = v20 + 16LL * *v23 + 312;
    }
    else
    {
LABEL_9:
      v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v24)(v19, 3, v22, *(_QWORD *)(v24 + 8));
  }
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v25,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( (a6 & 1) != 0 )
  {
    BYTE4(a10) = 1;
    v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    if ( v25 == 0 )
      goto LABEL_36;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v25,
      211,
      v26,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  if ( a4 != 0 && *(_QWORD *)(a4 + 40) != 0 )
  {
    if ( v25 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v25, 221);
      v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
      if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v27 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
      }
      v28 = *(__int64 **)(v27 + 184);
      return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
               a1,
               230,
               v25,
               *v28,
               *(_QWORD *)(*(_QWORD *)a1 + 560LL))
           & 1;
    }
  }
  else if ( v25 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v25,
      220,
      a3,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v25,
      224,
      a2,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a5, 0) & 1) == 0 )
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v25,
        210,
        a5,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    if ( a4 != 0 )
    {
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a4 + 48), 0) & 1) == 0 )
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v25,
          225,
          *(_QWORD *)(a4 + 48),
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      if ( *(unsigned __int8 *)(a4 + 16) != 255 )
      {
        LOBYTE(a10) = *(_BYTE *)(a4 + 16);
        v29 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a10);
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v25,
          217,
          v29,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a4 + 24), 0) & 1) == 0 )
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
            v25,
            216,
            *(_QWORD *)(a4 + 24),
            M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        v30 = *(_QWORD *)(a4 + 32);
        if ( v30 != 0 )
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
            v25,
            214,
            v30,
            M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      }
    }
    a12 = 0;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v28 = &a12;
    ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a12, 1);
    BYTE4(a12) = 1;
    return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
             a1,
             230,
             v25,
             *v28,
             *(_QWORD *)(*(_QWORD *)a1 + 560LL))
         & 1;
  }
LABEL_36:
  v32 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Realtime_LoadBalancingPeer__OpAuthenticateOnce(v32);
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpAuthenticateOnce(string appId, string appVersion, AuthenticationValues authValues, string regionCode, EncryptionMode encryptionMode, ConnectionProtocol expectedProtocol)
// RVA 0x5663C14-0x5664120
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpAuthenticateOnce(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  unsigned int v21; // w8
  __int64 *v22; // x26
  __int64 v23; // x0
  __int64 v24; // x27
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x27
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x26
  __int64 v33; // x0
  __int64 *v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v40; // x0
  __int64 v41; // x19
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (unk_6E3F7BC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_EncryptionMode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___encryption___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___region___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpAuthenticateOnce____authValues___);
    unk_6E3F7BC = 1;
  }
  v21 = *(unsigned __int8 *)(a1 + 64);
  a14 = 0;
  if ( v21 < 3 )
    goto LABEL_22;
  v22 = *(__int64 **)(a1 + 72);
  v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v23 != 0 )
  {
    v24 = v23;
    if ( *(_DWORD *)(v23 + 24) == 0 )
      goto LABEL_48;
    *(_QWORD *)(v23 + 32) = StringLiteral_OpAuthenticateOnce____authValues___;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 32);
    v25 = a4 != 0
        ? (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a4 + 360LL))(a4, *(_QWORD *)(*(_QWORD *)a4 + 368LL))
        : 0LL;
    if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_48;
    *(_QWORD *)(v24 + 40) = v25;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 40);
    if ( *(_DWORD *)(v24 + 24) <= 2u )
      goto LABEL_48;
    *(_QWORD *)(v24 + 48) = StringLiteral___region___;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 48);
    if ( (*(_DWORD *)(v24 + 24) & 0xFFFFFFFC) == 0 )
      goto LABEL_48;
    *(_QWORD *)(v24 + 56) = a5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 56, a5);
    if ( *(_DWORD *)(v24 + 24) <= 4u
      || (*(_QWORD *)(v24 + 64) = StringLiteral___encryption___,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 64),
          a13 = a6,
          a11 = M_Photon_Realtime_EncryptionMode_TypeInfo,
          a12 = -1,
          v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a11, 0),
          *(_DWORD *)(v24 + 24) <= 5u) )
    {
LABEL_48:
      v23 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_49;
    }
    *(_QWORD *)(v24 + 72) = v26;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v24 + 72);
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v24, 0);
    if ( v22 != nullptr )
    {
      v27 = *v22;
      v28 = v23;
      v29 = *(unsigned __int16 *)(*v22 + 302);
      if ( *(_WORD *)(*v22 + 302) != 0 )
      {
        v30 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
        while ( *((_QWORD *)v30 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
        {
          --v29;
          v30 += 4;
          if ( v29 == 0 )
            goto LABEL_19;
        }
        v31 = v27 + 16LL * *v30 + 312;
      }
      else
      {
LABEL_19:
        v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                v22,
                M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
                0);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v31)(v22, 3, v28, *(_QWORD *)(v31 + 8));
LABEL_22:
      v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
              v32,
              M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
      if ( a4 != 0 && *(_QWORD *)(a4 + 40) != 0 )
      {
        if ( v32 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(
            v32,
            221);
          v33 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
          if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v33 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
          }
          v34 = *(__int64 **)(v33 + 184);
          return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
                   a1,
                   231,
                   v32,
                   *v34,
                   *(_QWORD *)(*(_QWORD *)a1 + 560LL))
               & 1;
        }
        goto LABEL_49;
      }
      if ( a6 == 13 && a7 != 0 )
        goto LABEL_50;
      LOBYTE(a11) = a7;
      v23 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a11);
      if ( v32 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v32,
          195,
          v23,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        BYTE4(a10) = a6;
        v35 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v32,
          193,
          v35,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v32,
          220,
          a3,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v32,
          224,
          a2,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a5, 0) & 1) == 0 )
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
            v32,
            210,
            a5,
            M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        if ( a4 == 0 )
          goto LABEL_44;
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a4 + 48), 0) & 1) == 0 )
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
            v32,
            225,
            *(_QWORD *)(a4 + 48),
            M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        if ( *(unsigned __int8 *)(a4 + 16) == 255 )
          goto LABEL_44;
        LOBYTE(a11) = *(_BYTE *)(a4 + 16);
        v36 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a11);
        ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
          v32,
          217,
          v36,
          M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
        if ( *(_QWORD *)(a4 + 40) != 0 )
        {
          v37 = v32;
          v38 = 221;
        }
        else
        {
          if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a4 + 24), 0) & 1) == 0 )
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
              v32,
              216,
              *(_QWORD *)(a4 + 24),
              M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
          if ( *(_QWORD *)(a4 + 32) == 0 )
            goto LABEL_44;
          v37 = v32;
          v38 = 214;
        }
        ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_byte__object___set_Item)(v37, v38);
LABEL_44:
        a14 = 0;
        if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v34 = &a14;
        ExitGames_Client_Photon_SendOptions__set_Reliability((int *)&a14, 1);
        BYTE4(a14) = 1;
        return (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 552LL))(
                 a1,
                 231,
                 v32,
                 *v34,
                 *(_QWORD *)(*(_QWORD *)a1 + 560LL))
             & 1;
      }
    }
  }
LABEL_49:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_50:
  v40 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v40);
  v42 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Expected_protocol_set_to_UDP__due_to_encryption_mode_Datagra);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_NotSupportedException___ctor_0)(v41, v42, 0);
  v43 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Realtime_LoadBalancingPeer_OpAuthenticateOnce__);
  v44 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v41, v43);
  return Photon_Realtime_LoadBalancingPeer__OpChangeGroups(v44);
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpChangeGroups(byte[] groupsToRemove, byte[] groupsToAdd)
// RVA 0x5664120-0x56642D0
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpChangeGroups(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // x22
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x23
  int *v10; // x10
  __int64 v11; // x0
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E3F7BD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpChangeGroups__);
    unk_6E3F7BD = 1;
  }
  if ( *(unsigned __int8 *)(a1 + 64) >= 5u )
  {
    v6 = *(__int64 **)(a1 + 72);
    if ( v6 == nullptr )
      goto LABEL_21;
    v7 = *v6;
    v8 = *(unsigned __int16 *)(*v6 + 302);
    v9 = StringLiteral_OpChangeGroups__;
    if ( *(_WORD *)(*v6 + 302) != 0 )
    {
      v10 = (int *)(*(_QWORD *)(v7 + 176) + 8LL);
      while ( *((_QWORD *)v10 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v8;
        v10 += 4;
        if ( v8 == 0 )
          goto LABEL_9;
      }
      v11 = v7 + 16LL * *v10 + 312;
    }
    else
    {
LABEL_9:
      v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v11)(v6, 5, v9, *(_QWORD *)(v11 + 8));
  }
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v12,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( a2 != 0 )
  {
    if ( v12 == 0 )
      goto LABEL_21;
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
      v12,
      239,
      a2,
      M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
  }
  if ( a3 != 0 )
  {
    if ( v12 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
        v12,
        238,
        a3,
        M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
      goto LABEL_18;
    }
LABEL_21:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingPeer__OpRaiseEvent(v15);
  }
LABEL_18:
  v13 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 552LL))(
           a1,
           248,
           v12,
           **(_QWORD **)(v13 + 184),
           *(_QWORD *)(*(_QWORD *)a1 + 560LL));
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpRaiseEvent(byte eventCode, object customEventContent, RaiseEventOptions raiseEventOptions, SendOptions sendOptions)
// RVA 0x56642D0-0x56645E4
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpRaiseEvent(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  unsigned int v25; // w8
  __int64 v26; // x2
  __int64 v27; // x2
  __int64 v28; // x0
  __int64 HttpForward; // x0
  __int64 v30; // x8
  __int64 v31; // x4
  __int64 v32; // x5
  __int64 v33; // x6
  __int64 v34; // x7
  char v35; // w20
  __int64 *v36; // x8
  __int64 v37; // x0
  __int64 v39; // x0
  __int64 v40; // x19
  int v41; // w1
  __int64 v42; // x0
  __int64 v43; // x0

  a14 = a1;
  if ( (unk_6E3F7BE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_Pool_ParameterDictionary__Acquire__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_ExitGames_Client_Photon_Pool_ParameterDictionary__Release__);
    unk_6E3F7BE = 1;
  }
  v19 = *(_QWORD *)(a1 + 272);
  a12 = 0;
  if ( v19 == 0 )
    goto LABEL_38;
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Pool_object___Acquire)(
          v19,
          M_Method_ExitGames_Client_Photon_Pool_ParameterDictionary__Acquire__);
  a9 = 0;
  a10 = &a14;
  a11 = &a12;
  a12 = v20;
  if ( a4 == 0 )
    goto LABEL_30;
  if ( *(_BYTE *)(a4 + 16) == 0 )
    goto LABEL_13;
  if ( v20 == 0 )
    goto LABEL_42;
  ExitGames_Client_Photon_ParameterDictionary__Add_1(v20, 247, *(unsigned __int8 *)(a4 + 16), 0, v21, v22, v23, v24);
  v25 = *(unsigned __int8 *)(a4 + 16);
  if ( v25 <= 0xA )
  {
    if ( v25 == 6 )
    {
      v27 = *(_QWORD *)(a4 + 24);
      if ( v27 != 0 )
      {
        if ( a12 == 0 )
          goto LABEL_48;
        ExitGames_Client_Photon_ParameterDictionary__Add_6(a12, 252, v27, 0, v21, v22, v23, v24);
      }
LABEL_30:
      if ( a12 == 0 )
        goto LABEL_40;
      ExitGames_Client_Photon_ParameterDictionary__Add_1(a12, 244, a2, 0, v21, v22, v23, v24);
      if ( a3 != 0 )
      {
        if ( a12 == 0 )
          goto LABEL_41;
        ExitGames_Client_Photon_ParameterDictionary__Add_6(a12, 245, a3, 0, v31, v32, v33, v34);
      }
      goto LABEL_34;
    }
    if ( v25 == 7 || v25 == 10 )
      goto LABEL_34;
LABEL_13:
    v26 = *(_QWORD *)(a4 + 24);
    if ( v26 != 0 )
    {
      if ( a12 == 0 )
        goto LABEL_44;
      ExitGames_Client_Photon_ParameterDictionary__Add_6(a12, 252, v26, 0, v21, v22, v23, v24);
    }
    else if ( *(_BYTE *)(a4 + 17) != 0 )
    {
      if ( a12 == 0 )
        goto LABEL_47;
      ExitGames_Client_Photon_ParameterDictionary__Add_1(a12, 240, *(unsigned __int8 *)(a4 + 17), 0, v21, v22, v23, v24);
    }
    else if ( *(_BYTE *)(a4 + 32) != 0 )
    {
      if ( a12 == 0 )
        goto LABEL_49;
      ExitGames_Client_Photon_ParameterDictionary__Add_1(a12, 246, *(unsigned __int8 *)(a4 + 32), 0, v21, v22, v23, v24);
    }
    v28 = *(_QWORD *)(a4 + 40);
    if ( v28 == 0 )
      goto LABEL_43;
    HttpForward = Photon_Realtime_WebFlags__get_HttpForward(v28, 0);
    if ( (HttpForward & 1) != 0 )
    {
      v30 = *(_QWORD *)(a4 + 40);
      if ( v30 == 0 )
        goto LABEL_45;
      if ( a12 == 0 )
        goto LABEL_46;
      ExitGames_Client_Photon_ParameterDictionary__Add_1(
        a12,
        234,
        *(unsigned __int8 *)(v30 + 16),
        0,
        v21,
        v22,
        v23,
        v24);
    }
    goto LABEL_30;
  }
  if ( v25 - 11 >= 3 )
    goto LABEL_13;
LABEL_34:
  v35 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)a14 + 568LL))(
          a14,
          253,
          a12,
          a5,
          *(_QWORD *)(*(_QWORD *)a14 + 576LL));
  a5 = 0;
  v36 = &a14;
  while ( 1 )
  {
    v37 = *(_QWORD *)(*v36 + 272);
    if ( v37 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))ExitGames_Client_Photon_Pool_object___Release)(
        v37,
        *a11,
        M_Method_ExitGames_Client_Photon_Pool_ParameterDictionary__Release__);
      if ( a5 == 0 )
        return v35 & 1;
    }
    else
    {
LABEL_38:
      ((void (*)(void))unk_2D83BE0)();
    }
    ((void (__fastcall *)(__int64))unk_2D83BD8)(a5);
LABEL_40:
    ((void (*)(void))unk_2D83BE0)();
LABEL_41:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_42:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_43:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_44:
    HttpForward = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_45:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(HttpForward);
LABEL_46:
    ((void (*)(void))unk_2D83BE0)();
LABEL_47:
    ((void (*)(void))unk_2D83BE0)();
LABEL_48:
    ((void (*)(void))unk_2D83BE0)();
LABEL_49:
    v39 = ((__int64 (*)(void))unk_2D83BE0)();
    v40 = v39;
    if ( v41 != 1 )
      break;
    a5 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
    a9 = a5;
    ((void (*)(void))__cxa_end_catch)();
    v36 = a10;
    v35 = 0;
  }
  ((void (__fastcall *)(__int64 *))unk_2CF2000)(&a9);
  v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
  v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
  return Photon_Realtime_LoadBalancingPeer__OpSettings(v43);
}


// ===== Photon.Realtime.LoadBalancingPeer :: public virtual bool OpSettings(bool receiveLobbyStats)
// RVA 0x56645E4-0x56647CC
__int64 __fastcall Photon_Realtime_LoadBalancingPeer__OpSettings(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 *v12; // x21
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x22
  int *v16; // x10
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  char v21; // w0
  __int64 v23; // x0

  if ( (unk_6E3F7BF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_SendOptions_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OpSettings__);
    unk_6E3F7BF = 1;
  }
  if ( *(unsigned __int8 *)(a1 + 64) >= 5u )
  {
    v12 = *(__int64 **)(a1 + 72);
    if ( v12 == nullptr )
      goto LABEL_22;
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    v15 = StringLiteral_OpSettings__;
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v16 = (int *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo )
      {
        --v14;
        v16 += 4;
        if ( v14 == 0 )
          goto LABEL_9;
      }
      v17 = v13 + 16LL * *v16 + 312;
    }
    else
    {
LABEL_9:
      v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_ExitGames_Client_Photon_IPhotonPeerListener_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v17)(v12, 5, v15, *(_QWORD *)(v17 + 8));
  }
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_byte__object__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object____ctor)(
    v18,
    M_Method_System_Collections_Generic_Dictionary_byte__object___ctor__);
  if ( (a2 & 1) == 0 )
  {
    if ( v18 != 0 )
      goto LABEL_16;
LABEL_22:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Realtime_LoadBalancingPeer___c___cctor(v23);
  }
  BYTE4(a10) = a2 & 1;
  v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v18 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___set_Item)(
    v18,
    0,
    v19,
    M_Method_System_Collections_Generic_Dictionary_byte__object__set_Item__);
LABEL_16:
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_byte__object___get_Count)(
                       v18,
                       M_Method_System_Collections_Generic_Dictionary_byte__object__get_Count__) != 0 )
  {
    v20 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    if ( *(_DWORD *)(M_ExitGames_Client_Photon_SendOptions_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v20 = M_ExitGames_Client_Photon_SendOptions_TypeInfo;
    }
    v21 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 552LL))(
            a1,
            218,
            v18,
            **(_QWORD **)(v20 + 184),
            *(_QWORD *)(*(_QWORD *)a1 + 560LL));
  }
  else
  {
    v21 = 1;
  }
  return v21 & 1;
}


// ===== LoadBalancingPeer.<> :: private static void .cctor()
// RVA 0x56647CC-0x5664834
void Photon_Realtime_LoadBalancingPeer___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3F7C0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo);
    unk_6E3F7C0 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Realtime_LoadBalancingPeer___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LoadBalancingPeer.<> :: public void .ctor()
// RVA 0x5664834-0x566483C
void Photon_Realtime_LoadBalancingPeer___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LoadBalancingPeer.<> :: internal ParameterDictionary <.ctor>b__4_0()
// RVA 0x566483C-0x5664890
__int64 Photon_Realtime_LoadBalancingPeer___c____ctor_b__4_0()
{
  __int64 v0; // x19

  if ( (unk_6E3F7C1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
    unk_6E3F7C1 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_ParameterDictionary_TypeInfo);
  ExitGames_Client_Photon_ParameterDictionary___ctor(v0);
  return v0;
}


// ===== LoadBalancingPeer.<> :: internal void <.ctor>b__4_1(ParameterDictionary x)
// RVA 0x5664890-0x56648A8
void __fastcall Photon_Realtime_LoadBalancingPeer___c____ctor_b__4_1(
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
  __int64 v9; // x30

  if ( a2 != 0 )
  {
    ExitGames_Client_Photon_ParameterDictionary__Clear(a2, 0, a3, a4, a5, a6, a7, a8);
  }
  else
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
    Photon_Realtime_FindFriendsOptions___ctor();
  }
}


