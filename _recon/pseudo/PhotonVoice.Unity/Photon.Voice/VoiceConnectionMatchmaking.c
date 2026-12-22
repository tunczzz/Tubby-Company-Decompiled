// ===== Photon.Voice.VoiceConnectionMatchmaking :: protected virtual void Start()
// RVA 0x57081F0-0x5708298
__int64 __fastcall Photon_Voice_VoiceConnectionMatchmaking__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x20
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x0

  if ( (unk_6E3FE92 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_VoiceConnection___);
    unk_6E3FE92 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_VoiceConnection___);
  *(_QWORD *)(a1 + 32) = v2;
  v3 = (__int64 *)(a1 + 32);
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  if ( *(_QWORD *)(a1 + 32) == 0 || (v4 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 80LL)) == 0 )
  {
LABEL_9:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Photon_Voice_VoiceConnectionMatchmaking__ConnectNow(v6);
  }
  result = Photon_Realtime_LoadBalancingClient__AddCallbackTarget(v4, a1);
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    v4 = *v3;
    if ( *v3 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 424LL))(
               v4,
               0,
               *(_QWORD *)(*(_QWORD *)v4 + 432LL));
    goto LABEL_9;
  }
  return result;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public void ConnectNow()
// RVA 0x5708298-0x57082B8
__int64 __fastcall Photon_Voice_VoiceConnectionMatchmaking__ConnectNow(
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
  __int64 v10; // x0
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 424LL))(
             v10,
             0,
             *(_QWORD *)(*(_QWORD *)v10 + 432LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceConnectionMatchmaking__OnDestroy(v12);
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: private void OnDestroy()
// RVA 0x57082B8-0x57082E0
__int64 __fastcall Photon_Voice_VoiceConnectionMatchmaking__OnDestroy(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v5; // x0

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 != 0 )
  {
    v3 = *(_QWORD *)(v1 + 80);
    if ( v3 != 0 )
      return Photon_Realtime_LoadBalancingClient__RemoveCallbackTarget(v3, a1);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceConnectionMatchmaking__get_AuthValues(v5);
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: protected virtual AuthenticationValues get_AuthValues()
// RVA 0x57082E0-0x57082E8
__int64 Photon_Voice_VoiceConnectionMatchmaking__get_AuthValues()
{
  return 0;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void JoinRoom()
// RVA 0x57082E8-0x5708354
__int64 __fastcall Photon_Voice_VoiceConnectionMatchmaking__JoinRoom(__int64 a1)
{
  __int64 v1; // x8
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  _QWORD *v6; // x8
  _QWORD *v7; // x20
  _QWORD *v8; // x0
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 v14; // x0

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v1 + 80);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 376LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 384LL));
      v6 = *(_QWORD **)(a1 + 48);
      if ( v6 != nullptr )
      {
        v7 = (_QWORD *)v5;
        v8 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD *, _QWORD))(*v6 + 392LL))(
               v6,
               v6,
               *(_QWORD *)(*v6 + 400LL));
        if ( v4 != 0 )
          return Photon_Realtime_LoadBalancingClient__OpJoinRandomOrCreateRoom(
                   v4,
                   v7,
                   (__int64)v8,
                   0,
                   v9,
                   v10,
                   v11,
                   v12);
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceConnectionMatchmaking__OnConnectedToMaster(v14);
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnConnectedToMaster()
// RVA 0x5708354-0x57084D4
__int64 __fastcall Photon_Voice_VoiceConnectionMatchmaking__OnConnectedToMaster(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 Logger; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x22
  _DWORD *v11; // x10
  __int64 v12; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3FE93 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___OnConnectedToMaster);
    unk_6E3FE93 = 1;
  }
  v2 = a1[4];
  if ( v2 != 0 )
  {
    Logger = Photon_Voice_Unity_VoiceConnection__get_Logger(v2, 0);
    v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    v5 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__GetType)(a1, 0);
    if ( v5 != 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 440LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 448LL));
      if ( v4 != 0 )
      {
        v7 = v6;
        if ( v6 != 0 )
        {
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
          if ( v6 == 0 )
            goto LABEL_19;
        }
        if ( *(_DWORD *)(v4 + 24) == 0 )
        {
LABEL_18:
          v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
LABEL_19:
          v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v6);
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
          return Photon_Voice_VoiceConnectionMatchmaking__OnConnected(v15);
        }
        *(_QWORD *)(v4 + 32) = v7;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, v7);
        if ( Logger != 0 )
        {
          v8 = *(_QWORD *)Logger;
          v9 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
          v10 = StringLiteral___0___OnConnectedToMaster;
          if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
          {
            v11 = (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
            while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v9;
              v11 += 4;
              if ( v9 == 0 )
                goto LABEL_14;
            }
            v12 = v8 + 16LL * (*v11 + 2) + 312;
          }
          else
          {
LABEL_14:
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    Logger,
                    M_Photon_Voice_ILogger_TypeInfo,
                    2);
          }
          (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v12)(
            Logger,
            3,
            v10,
            v4,
            *(_QWORD *)(v12 + 8));
          return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 616LL))(a1, *(_QWORD *)(*a1 + 624LL));
        }
      }
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_18;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnConnected()
// RVA 0x57084D4-0x57084D8
void Photon_Voice_VoiceConnectionMatchmaking__OnConnected()
{
  ;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnRegionListReceived(RegionHandler regionHandler)
// RVA 0x57084D8-0x57084DC
void Photon_Voice_VoiceConnectionMatchmaking__OnRegionListReceived()
{
  ;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnCustomAuthenticationFailed(string debugMessage)
// RVA 0x57084DC-0x57084E0
void Photon_Voice_VoiceConnectionMatchmaking__OnCustomAuthenticationFailed()
{
  ;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnCustomAuthenticationResponse(Dictionary<string, object> data)
// RVA 0x57084E0-0x57084E4
void Photon_Voice_VoiceConnectionMatchmaking__OnCustomAuthenticationResponse()
{
  ;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnJoinedRoom()
// RVA 0x57084E4-0x5708858
// local variable allocation has failed, the output may be wrong!
void __fastcall Photon_Voice_VoiceConnectionMatchmaking__OnJoinedRoom(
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
        __int128 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19)
{
  __int64 v20; // x0
  __int64 Logger; // x20
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x22
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 v34; // x8
  __int64 v35; // x2
  int v36; // w9
  __int64 v37; // x8
  __int64 v38; // x8
  __int64 v39; // x8
  __int64 v40; // x0
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  char v47; // w0
  __int64 Current; // x0
  __int64 v49; // x1
  __int64 v50; // x20
  __int64 v51; // x21
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x1
  __int64 v55; // x2
  __int64 v56; // x8
  __int64 v57; // x9
  __int64 v58; // x10
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x19
  int v63; // w1
  __int64 v64; // x19
  __int64 v65; // x0
  __int64 v66; // x0

  if ( (unk_6E3FE94 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___OnJoinedRoom);
    unk_6E3FE94 = 1;
  }
  v20 = *(_QWORD *)(a1 + 32);
  a19 = 0;
  a15 = 0;
  a16 = 0;
  a17 = 0u;
  a18 = 0u;
  if ( v20 == 0
    || (Logger = Photon_Voice_Unity_VoiceConnection__get_Logger(v20, 0),
        v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1),
        (v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0)) == 0)
    || (v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 440LL))(
                v20,
                *(_QWORD *)(*(_QWORD *)v20 + 448LL)),
        v22 == 0) )
  {
LABEL_37:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    goto LABEL_38;
  }
  v23 = v20;
  if ( v20 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
    if ( v20 == 0 )
      goto LABEL_39;
  }
  if ( *(_DWORD *)(v22 + 24) != 0 )
  {
    *(_QWORD *)(v22 + 32) = v23;
    v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, v23);
    if ( Logger != 0 )
    {
      v24 = *(_QWORD *)Logger;
      v25 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
      v26 = StringLiteral___0___OnJoinedRoom;
      if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
      {
        v27 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
        while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v25;
          v27 += 4;
          if ( v25 == 0 )
            goto LABEL_14;
        }
        v28 = v24 + 16LL * (*v27 + 2) + 312;
      }
      else
      {
LABEL_14:
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                Logger,
                M_Photon_Voice_ILogger_TypeInfo,
                2);
      }
      v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v28)(
              Logger,
              3,
              v26,
              v22,
              *(_QWORD *)(v28 + 8));
      v34 = *(_QWORD *)(a1 + 56);
      if ( v34 != 0 )
      {
        v35 = *(unsigned int *)(v34 + 24);
        v36 = *(_DWORD *)(v34 + 28) + 1;
        *(_DWORD *)(v34 + 24) = 0;
        *(_DWORD *)(v34 + 28) = v36;
        if ( (int)v35 >= 1 )
          v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v34 + 16), 0);
        v37 = *(_QWORD *)(a1 + 32);
        if ( v37 != 0 )
        {
          v38 = *(_QWORD *)(v37 + 80);
          if ( v38 != 0 )
          {
            v39 = *(_QWORD *)(v38 + 296);
            if ( v39 != 0 )
            {
              v40 = *(_QWORD *)(v39 + 24);
              if ( v40 == 0 )
                return;
              ExitGames_Client_Photon_Hashtable__GetEnumerator(v40, 0, v35, v29, v30, v31, v32, v33);
              a19 = a14;
              a17 = *(_OWORD *)&a10;
              a18 = *(_OWORD *)&a12;
              a10 = 0;
              a11 = &a17;
              while ( 1 )
              {
                ExitGames_Client_Photon_DictionaryEntryEnumerator__MoveNext();
                if ( (v47 & 1) == 0 )
                {
                  ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
                  return;
                }
                Current = ExitGames_Client_Photon_DictionaryEntryEnumerator__get_Current(
                            (__int64)&a17,
                            0,
                            v41,
                            v42,
                            v43,
                            v44,
                            v45,
                            v46);
                v50 = *(_QWORD *)(a1 + 56);
                a15 = 0;
                a16 = 0;
                if ( Current == 0 )
                  break;
                v51 = v49;
                a15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)Current + 360LL))(
                        Current,
                        *(_QWORD *)(*(_QWORD *)Current + 368LL));
                v52 = ((__int64 (__fastcall *)(__int64 *))unk_2D838E4)(&a15);
                if ( v51 == 0 )
                  goto LABEL_36;
                a16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v51 + 360LL))(
                        v51,
                        *(_QWORD *)(*(_QWORD *)v51 + 368LL));
                v53 = ((__int64 (__fastcall *)(__int64 *))unk_2D838E4)(&a16);
                if ( v50 == 0
                  || (v54 = a15,
                      v55 = a16,
                      v56 = *(_QWORD *)(v50 + 16),
                      v57 = M_Method_System_Collections_Generic_List_StringSessionProperty__Add__,
                      ++*(_DWORD *)(v50 + 28),
                      v56 == 0) )
                {
                  Current = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2D83BE0)(v53, v54, v55);
                  break;
                }
                v58 = *(int *)(v50 + 24);
                if ( (unsigned int)v58 >= *(_DWORD *)(v56 + 24) )
                {
                  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_StringSessionProperty___AddWithResize)(
                    v50,
                    v54,
                    v55,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 32) + 192LL) + 112LL));
                }
                else
                {
                  v59 = v56 + 16 * v58;
                  *(_DWORD *)(v50 + 24) = v58 + 1;
                  *(_QWORD *)(v59 + 32) = v54;
                  *(_QWORD *)(v59 + 40) = v55;
                  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v59 + 32, 0);
                }
              }
              v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Current);
LABEL_36:
              v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v52);
            }
          }
        }
      }
    }
    goto LABEL_37;
  }
LABEL_38:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_39:
  v60 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
  v61 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v60, 0);
  v62 = v61;
  if ( v63 != 1 )
  {
LABEL_42:
    ((void (__fastcall *)(__int64 *))unk_2CF1EB8)(&a10);
    v65 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v62);
    v66 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v65);
    Photon_Voice_VoiceConnectionMatchmaking__OnLeftRoom(v66);
    return;
  }
  v64 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v61);
  a10 = v64;
  ((void (*)(void))__cxa_end_catch)();
  ExitGames_Client_Photon_DictionaryEntryEnumerator__Dispose();
  if ( v64 != 0 )
  {
    v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v64);
    goto LABEL_42;
  }
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnLeftRoom()
// RVA 0x5708858-0x57088C8
__int64 __fastcall Photon_Voice_VoiceConnectionMatchmaking__OnLeftRoom(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  int v3; // w2
  int v4; // w9
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E3FE95 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty__Clear__);
    unk_6E3FE95 = 1;
  }
  v2 = *(_QWORD *)(v1 + 56);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    v4 = *(_DWORD *)(v2 + 28) + 1;
    *(_DWORD *)(v2 + 24) = 0;
    *(_DWORD *)(v2 + 28) = v4;
    if ( v3 >= 1 )
      JUMPOUT(0x5218BB8);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceConnectionMatchmaking__OnFriendListUpdate(v5);
  }
  return result;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x57088C8-0x57088CC
void Photon_Voice_VoiceConnectionMatchmaking__OnFriendListUpdate()
{
  ;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnCreatedRoom()
// RVA 0x57088CC-0x57088D0
void Photon_Voice_VoiceConnectionMatchmaking__OnCreatedRoom()
{
  ;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnCreateRoomFailed(short returnCode, string message)
// RVA 0x57088D0-0x57089B8
__int64 __fastcall Photon_Voice_VoiceConnectionMatchmaking__OnCreateRoomFailed(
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
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v18; // x0

  if ( (unk_6E3FE96 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___OnCreateRoomFailed__1____2_);
    unk_6E3FE96 = 1;
  }
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v13 != 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 440LL))(
            v13,
            *(_QWORD *)(*(_QWORD *)v13 + 448LL));
    WORD2(a10) = a2;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            StringLiteral___0___OnCreateRoomFailed__1____2_,
            v14,
            v15,
            a3,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v16, 0);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceConnectionMatchmaking__OnJoinRoomFailed(v18);
  }
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnJoinRoomFailed(short returnCode, string message)
// RVA 0x57089B8-0x5708AA0
__int64 __fastcall Photon_Voice_VoiceConnectionMatchmaking__OnJoinRoomFailed(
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
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v18; // x0

  if ( (unk_6E3FE97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___OnJoinRoomFailed__1____2_);
    unk_6E3FE97 = 1;
  }
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v13 != 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 440LL))(
            v13,
            *(_QWORD *)(*(_QWORD *)v13 + 448LL));
    WORD2(a10) = a2;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            StringLiteral___0___OnJoinRoomFailed__1____2_,
            v14,
            v15,
            a3,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v16, 0);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceConnectionMatchmaking__OnJoinRandomFailed(v18);
  }
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public virtual void OnJoinRandomFailed(short returnCode, string message)
// RVA 0x5708AA0-0x5708B88
__int64 __fastcall Photon_Voice_VoiceConnectionMatchmaking__OnJoinRandomFailed(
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
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v18; // x0

  if ( (unk_6E3FE98 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___OnJoinRandomFailed__1____2_);
    unk_6E3FE98 = 1;
  }
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v13 != 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 440LL))(
            v13,
            *(_QWORD *)(*(_QWORD *)v13 + 448LL));
    WORD2(a10) = a2;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
            StringLiteral___0___OnJoinRandomFailed__1____2_,
            v14,
            v15,
            a3,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v16, 0);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_VoiceConnectionMatchmaking__OnDisconnected(v18);
  }
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public void OnDisconnected(DisconnectCause cause)
// RVA 0x5708B88-0x5708B8C
void Photon_Voice_VoiceConnectionMatchmaking__OnDisconnected()
{
  ;
}


// ===== Photon.Voice.VoiceConnectionMatchmaking :: public void .ctor()
// RVA 0x5708B8C-0x5708C50
void __fastcall Photon_Voice_VoiceConnectionMatchmaking___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E3FE99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_StringSessionProperty___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_StringSessionProperty__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_StreamMatchmakingSettings_TypeInfo);
    unk_6E3FE99 = 1;
  }
  v2 = M_Photon_Voice_StreamMatchmakingSettings_TypeInfo;
  *(_BYTE *)(a1 + 40) = 1;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  Photon_Voice_StreamMatchmakingSettings___ctor(v3);
  *(_QWORD *)(a1 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_StringSessionProperty__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_StringSessionProperty____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_StringSessionProperty___ctor__);
  *(_QWORD *)(a1 + 56) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v4);
  JUMPOUT(0x62F49EC);
}


