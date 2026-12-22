// ===== Photon.Voice.Unity.VoiceConnection :: public ILogger get_Logger()
// RVA 0x56E6944-0x56E695C
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__get_Logger(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 24);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceFollowClient__Disconnect(v12);
}


// ===== Photon.Voice.Unity.VoiceConnection :: protected virtual void OnDestroy()
// RVA 0x56E6D5C-0x56E6E84
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__OnDestroy(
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
  __int64 v10; // x20
  __int64 v11; // x21
  _QWORD *v12; // x0
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  _QWORD *v27; // x8
  __int64 v28; // x8
  __int64 v30; // x0

  if ( (unk_6E3FDC5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_OperationResponse__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    unk_6E3FDC5 = 1;
  }
  v10 = a1[10];
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
  v12 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
                    v11,
                    a1,
                    *(_QWORD *)(*a1 + 496LL),
                    0);
  if ( v10 != 0 )
  {
    Photon_Realtime_LoadBalancingClient__remove_StateChanged(v10, v11);
    v13 = a1[10];
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_OperationResponse__TypeInfo);
    v12 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
                      v14,
                      a1,
                      *(_QWORD *)(*a1 + 512LL),
                      0);
    if ( v13 != 0 )
    {
      Photon_Realtime_LoadBalancingClient__remove_OpResponseReceived(v13, v14);
      v12 = (_QWORD *)a1[10];
      if ( v12 != nullptr )
      {
        Photon_Realtime_LoadBalancingClient__Disconnect((__int64)v12, 0, v15, v16, v17, v18, v19, v20);
        v12 = (_QWORD *)a1[10];
        if ( v12 != nullptr )
        {
          v27 = (_QWORD *)v12[2];
          if ( v27 == nullptr )
            return Photon_Voice_LoadBalancingTransport__Dispose((__int64)v12, 0, v21, v22, v23, v24, v25, v26, a9);
          v12 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v27 + 440LL))(
                  v27,
                  v12[2],
                  *(_QWORD *)(*v27 + 448LL));
          v28 = a1[10];
          if ( v28 != 0 )
          {
            v12 = *(_QWORD **)(v28 + 16);
            if ( v12 != nullptr )
            {
              (*(void (__fastcall **)(_QWORD *, _QWORD))(*v12 + 456LL))(v12, *(_QWORD *)(*v12 + 464LL));
              v12 = (_QWORD *)a1[10];
              if ( v12 != nullptr )
                return Photon_Voice_LoadBalancingTransport__Dispose((__int64)v12, 0, v21, v22, v23, v24, v25, v26, a9);
            }
          }
        }
      }
    }
  }
  v30 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v12);
  return Photon_Voice_VoiceFollowClient__OnOperationResponseReceived(v30);
}


// ===== Photon.Voice.Unity.VoiceConnection :: protected virtual void OnVoiceStateChanged(ClientState fromState, ClientState toState)
// RVA 0x56E7944-0x56E7C78
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__OnVoiceStateChanged(
        _QWORD *a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x8
  __int64 *v14; // x22
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v17; // x24
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x24
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x24
  _DWORD *v24; // x10
  __int64 v25; // x0
  __int64 result; // x0
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  int v33; // w21
  __int64 v34; // x0
  __int64 v35; // x8
  int v36; // w9
  int v37; // w20
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 v40; // x20
  __int64 SummaryToCache; // x0
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x0

  if ( (unk_6E3FDC8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RemoteVoiceLink__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Recorder__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Recorder__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnVoiceStateChanged_from__0__to__1_);
    unk_6E3FDC8 = 1;
  }
  v13 = a1[9];
  if ( v13 == 0 )
    goto LABEL_41;
  v14 = *(__int64 **)(v13 + 24);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  HIDWORD(a10) = a2;
  v16 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, (char *)&a10 + 4);
  if ( v15 == 0 )
    goto LABEL_41;
  v17 = v16;
  if ( v16 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
    if ( v18 == 0 )
      goto LABEL_50;
  }
  if ( *(_DWORD *)(v15 + 24) != 0 )
  {
    *(_QWORD *)(v15 + 32) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v17);
    LODWORD(a10) = a3;
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Realtime_ClientState_TypeInfo, &a10);
    v20 = v19;
    if ( v19 != 0 )
    {
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
      if ( v18 == 0 )
        goto LABEL_50;
    }
    if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v15 + 40) = v20;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, v20);
      if ( v14 == nullptr )
        goto LABEL_41;
      v21 = *v14;
      v22 = *(unsigned __int16 *)(*v14 + 302);
      v23 = StringLiteral_OnVoiceStateChanged_from__0__to__1_;
      if ( *(_WORD *)(*v14 + 302) != 0 )
      {
        v24 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v24 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v22;
          v24 += 4;
          if ( v22 == 0 )
            goto LABEL_16;
        }
        v25 = v21 + 16LL * (*v24 + 2) + 312;
      }
      else
      {
LABEL_16:
        v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v14, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v25)(
                 v14,
                 3,
                 v23,
                 v15,
                 *(_QWORD *)(v25 + 8));
      if ( a2 != 9 )
        goto LABEL_31;
      result = a1[21];
      if ( result != 0 )
      {
        v33 = 0;
        while ( v33 < *(_DWORD *)(result + 24) )
        {
          v34 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
          if ( v34 != 0 )
          {
            if ( *(_BYTE *)(v34 + 175) != 0 && *(_BYTE *)(v34 + 137) != 0 )
            {
              *(_BYTE *)(v34 + 137) = 0;
              Photon_Voice_Unity_Recorder__StopRecording((_QWORD *)v34);
            }
            result = a1[21];
            ++v33;
            if ( result != 0 )
              continue;
          }
          goto LABEL_41;
        }
        v35 = a1[17];
        if ( v35 != 0 )
        {
          v27 = *(unsigned int *)(v35 + 24);
          v36 = *(_DWORD *)(v35 + 28) + 1;
          *(_DWORD *)(v35 + 24) = 0;
          *(_DWORD *)(v35 + 28) = v36;
          if ( (int)v27 >= 1 )
            result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v35 + 16), 0);
LABEL_31:
          if ( a3 == 15 )
            goto LABEL_42;
          if ( a3 == 9 )
          {
            result = a1[21];
            if ( result == 0 )
              goto LABEL_41;
            v37 = 0;
            while ( v37 < *(_DWORD *)(result + 24) )
            {
              v38 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
              if ( v38 != 0 )
              {
                if ( *(_BYTE *)(v38 + 175) != 0 && *(_BYTE *)(v38 + 137) == 0 )
                {
                  *(_BYTE *)(v38 + 137) = 1;
                  *(_DWORD *)(v38 + 220) = 1;
                }
                result = a1[21];
                ++v37;
                if ( result != 0 )
                  continue;
              }
              goto LABEL_41;
            }
          }
          return result;
        }
      }
      while ( 1 )
      {
        do
        {
LABEL_41:
          ((void (*)(void))unk_2D83BE0)();
LABEL_42:
          v39 = a1[10];
        }
        while ( v39 == 0 );
        result = *(_QWORD *)(v39 + 360);
        if ( result == 0 )
          break;
        v40 = a1[22];
        if ( v40 != 0 )
        {
          SummaryToCache = Photon_Realtime_RegionHandler__get_SummaryToCache(result, 0, v27, v28, v29, v30, v31, v32);
          *(_QWORD *)(v40 + 80) = SummaryToCache;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v40 + 80, SummaryToCache);
          v39 = a1[10];
          if ( v39 == 0 )
            continue;
        }
        v42 = *(_QWORD *)(v39 + 360);
        if ( v42 != 0 )
        {
          v43 = Photon_Realtime_RegionHandler__get_SummaryToCache(v42, 0, v27, v28, v29, v30, v31, v32);
          return Photon_Voice_Unity_VoiceConnection__set_BestRegionSummaryInPreferences(v43, v43);
        }
      }
      return result;
    }
  }
  v18 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_50:
  v44 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v44, 0);
  return Photon_Voice_VoiceFollowClient__ConnectOrJoinVoice(v45);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public ClientState get_ClientState()
// RVA 0x56E8074-0x56E808C
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__get_ClientState(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 80);
  if ( v10 != 0 )
    return *(unsigned int *)(v10 + 156);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_VoiceFollowClient__JoinVoiceRoom(v12);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public void .ctor()
// RVA 0x56E8374-0x56E8504
void __fastcall Photon_Voice_Unity_VoiceConnection___ctor(__int64 a1)
{
  __int64 v2; // x20
  int v3; // w0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20

  if ( (unk_6E3FDCD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Speaker___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RemoteVoiceLink___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Recorder___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Speaker__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_RemoteVoiceLink__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Recorder__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_VoiceComponentImpl_TypeInfo);
    unk_6E3FDCD = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_VoiceComponentImpl_TypeInfo);
  Photon_Voice_Unity_VoiceComponentImpl___ctor(v2);
  *(_QWORD *)(a1 + 72) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v2);
  *(_BYTE *)(a1 + 96) = 1;
  *(_DWORD *)(a1 + 100) = 1000;
  *(_DWORD *)(a1 + 104) = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
  v3 = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
  v4 = M_System_Collections_Generic_List_RemoteVoiceLink__TypeInfo;
  *(_DWORD *)(a1 + 108) = v3;
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_RemoteVoiceLink___ctor__);
  *(_QWORD *)(a1 + 136) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Speaker__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_Speaker___ctor__);
  *(_QWORD *)(a1 + 160) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Recorder__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_Recorder___ctor__);
  *(_QWORD *)(a1 + 168) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v7);
  Photon_Realtime_ConnectionHandler___ctor(a1);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public VoiceClient get_VoiceClient()
// RVA 0x56ED808-0x56ED820
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__get_VoiceClient(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 80);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 416);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Recorder__SendPhotonVoiceCreatedMessage(v12);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public void RemoveRecorder(Recorder rec)
// RVA 0x56EDCF4-0x56EDDB8
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__RemoveRecorder(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // x0
  __int64 v13; // x0
  char v14; // w1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7

  if ( (unk_6E3FDCB & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Recorder__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FDCB = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 != nullptr )
    {
      Photon_Voice_Unity_Recorder__StopRecording(a2);
      a2[10] = 0;
      ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a2 + 10, 0);
      if ( *(_QWORD *)(a1 + 168) != 0 )
        JUMPOUT(0x3B0333C);
    }
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Recorder__OnApplicationPause(v13, v14, v15, v16, v17, v18, v19, v20, a9, a10);
  }
  return result;
}


// ===== Photon.Voice.Unity.VoiceConnection :: public bool AddRecorder(Recorder rec)
// RVA 0x56F0E28-0x56F1104
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__AddRecorder(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 *v6; // x20
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x19
  _DWORD *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x10
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 *v20; // x20
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x19
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1

  if ( (unk_6E3FDCA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Recorder__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Recorder__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AddRecorder__failed_to_init_recorder__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AddRecorder__recorder__0__already_added_);
    unk_6E3FDCA = 1;
  }
  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 == 0 )
    goto LABEL_39;
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
          v4,
          a2,
          M_Method_System_Collections_Generic_List_Recorder__Contains__)
      & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 72);
    if ( v5 != 0 )
    {
      v6 = *(__int64 **)(v5 + 24);
      v7 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      if ( v7 != 0 )
      {
        v8 = v7;
        if ( a2 != 0 )
        {
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v7 + 64LL));
          if ( v9 == 0 )
            goto LABEL_41;
        }
        if ( *(_DWORD *)(v8 + 24) == 0 )
          goto LABEL_40;
        *(_QWORD *)(v8 + 32) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, a2);
        if ( v6 != nullptr )
        {
          v10 = *v6;
          v11 = *(unsigned __int16 *)(*v6 + 302);
          v12 = StringLiteral_AddRecorder__recorder__0__already_added_;
          if ( *(_WORD *)(*v6 + 302) != 0 )
          {
            v13 = (_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL);
            while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v11;
              v13 += 4;
              if ( v11 == 0 )
                goto LABEL_15;
            }
            v14 = v10 + 16LL * (*v13 + 2) + 312;
          }
          else
          {
LABEL_15:
            v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v6,
                    M_Photon_Voice_ILogger_TypeInfo,
                    2);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v14)(
            v6,
            1,
            v12,
            v8,
            *(_QWORD *)(v14 + 8));
          return 0;
        }
      }
    }
    goto LABEL_39;
  }
  if ( a2 == 0 )
  {
LABEL_39:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_40;
  }
  if ( (Photon_Voice_Unity_Recorder__Init(a2, a1) & 1) == 0 )
  {
    v19 = *(_QWORD *)(a1 + 72);
    if ( v19 != 0 )
    {
      v20 = *(__int64 **)(v19 + 24);
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      if ( v21 != 0 )
      {
        v22 = v21;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
        if ( v9 == 0 )
        {
LABEL_41:
          v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v9);
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
          return Photon_Voice_Unity_UnityVoiceClient__ConnectUsingSettings(v30, v31);
        }
        if ( *(_DWORD *)(v22 + 24) == 0 )
        {
LABEL_40:
          v9 = ((__int64 (*)(void))unk_2D83BE8)();
          goto LABEL_41;
        }
        *(_QWORD *)(v22 + 32) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, a2);
        if ( v20 != nullptr )
        {
          v23 = *v20;
          v24 = *(unsigned __int16 *)(*v20 + 302);
          v25 = StringLiteral_AddRecorder__failed_to_init_recorder__0__;
          if ( *(_WORD *)(*v20 + 302) != 0 )
          {
            v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
            while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v24;
              v26 += 4;
              if ( v24 == 0 )
                goto LABEL_31;
            }
            v27 = v23 + 16LL * (*v26 + 2) + 312;
          }
          else
          {
LABEL_31:
            v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v20,
                    M_Photon_Voice_ILogger_TypeInfo,
                    2);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v27)(
            v20,
            2,
            v25,
            v22,
            *(_QWORD *)(v27 + 8));
          return 0;
        }
      }
    }
    goto LABEL_39;
  }
  v15 = *(_QWORD *)(a1 + 168);
  if ( v15 == 0 )
    goto LABEL_39;
  v16 = *(_QWORD *)(v15 + 16);
  ++*(_DWORD *)(v15 + 28);
  if ( v16 == 0 )
    goto LABEL_39;
  v17 = *(int *)(v15 + 24);
  if ( (unsigned int)v17 >= *(_DWORD *)(v16 + 24) )
  {
    ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
  }
  else
  {
    v18 = v16 + 8 * v17;
    *(_DWORD *)(v15 + 24) = v17 + 1;
    *(_QWORD *)(v18 + 32) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, a2);
  }
  return 1;
}


// ===== Photon.Voice.Unity.VoiceConnection :: public virtual bool ConnectUsingSettings(AppSettings overwriteSettings)
// RVA 0x56F1140-0x56F14E4
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__ConnectUsingSettings(
        _QWORD *a1,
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
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 *v17; // x20
  __int64 v18; // x0
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x8
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x21
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x21
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 AppIdVoiceOrVideo; // x0
  __int64 v37; // x8
  __int64 v38; // x8
  __int64 *v39; // x19
  __int64 v40; // x8
  __int64 v41; // x1
  __int64 v42; // x9
  __int64 v43; // x20
  _DWORD *v44; // x10
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 UserId; // x0
  __int64 v48; // x20
  __int64 v49; // x1
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x20
  __int64 BestRegionSummaryInPreferences; // x0
  __int64 v54; // x0
  char v55; // w0
  __int64 v56; // x8
  __int64 v57; // x9
  __int64 v58; // x0
  __int64 v60; // x0
  __int64 v61; // x0

  if ( (unk_6E3FDC2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_PeerStateValue_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings_are_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ConnectUsingSettings___failed__Can_only_connect_while_in_sta_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Provide_an_AppId_or_a_Server_address_in_Settings_to_be_able_);
    unk_6E3FDC2 = 1;
  }
  v14 = a1[10];
  a9 = 0;
  a10 = 0;
  if ( v14 == 0 )
    goto LABEL_57;
  v15 = *(_QWORD *)(v14 + 16);
  if ( v15 == 0 )
    goto LABEL_57;
  if ( (unsigned __int8)ExitGames_Client_Photon_PhotonPeer__get_PeerState(v15, 0, a3, a4, a5, a6, a7, a8) == 0 )
  {
    if ( a2 != 0 )
    {
      a1[22] = a2;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 22, a2);
    }
    v35 = a1[22];
    if ( v35 == 0 )
    {
      v56 = a1[9];
      if ( v56 == 0 )
        goto LABEL_57;
      v39 = *(__int64 **)(v56 + 24);
      if ( v39 == nullptr )
        goto LABEL_57;
      v40 = *v39;
      v41 = M_Photon_Voice_ILogger_TypeInfo;
      v57 = *(unsigned __int16 *)(*v39 + 302);
      v43 = StringLiteral_Settings_are_null;
      if ( *(_WORD *)(*v39 + 302) != 0 )
      {
        v44 = (_DWORD *)(*(_QWORD *)(v40 + 176) + 8LL);
        while ( *((_QWORD *)v44 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v57;
          v44 += 4;
          if ( v57 == 0 )
            goto LABEL_52;
        }
        goto LABEL_53;
      }
LABEL_52:
      v58 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v39, v41, 1);
LABEL_54:
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v58)(v39, 1, v43, *(_QWORD *)(v58 + 8));
LABEL_55:
      v55 = 0;
      return v55 & 1;
    }
    AppIdVoiceOrVideo = Photon_Realtime_AppSettings__get_AppIdVoiceOrVideo(v35);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(AppIdVoiceOrVideo, 0) & 1) != 0 )
    {
      v37 = a1[22];
      if ( v37 == 0 )
        goto LABEL_57;
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v37 + 88), 0) & 1) != 0 )
      {
        v38 = a1[9];
        if ( v38 == 0 )
          goto LABEL_57;
        v39 = *(__int64 **)(v38 + 24);
        if ( v39 == nullptr )
          goto LABEL_57;
        v40 = *v39;
        v41 = M_Photon_Voice_ILogger_TypeInfo;
        v42 = *(unsigned __int16 *)(*v39 + 302);
        v43 = StringLiteral_Provide_an_AppId_or_a_Server_address_in_Settings_to_be_able_;
        if ( *(_WORD *)(*v39 + 302) != 0 )
        {
          v44 = (_DWORD *)(*(_QWORD *)(v40 + 176) + 8LL);
          while ( *((_QWORD *)v44 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v42;
            v44 += 4;
            if ( v42 == 0 )
              goto LABEL_52;
          }
LABEL_53:
          v58 = v40 + 16LL * (*v44 + 1) + 312;
          goto LABEL_54;
        }
        goto LABEL_52;
      }
    }
    v45 = a1[22];
    if ( v45 != 0 )
    {
      if ( Photon_Realtime_AppSettings__get_IsMasterServerAddress(v45) )
      {
        v46 = a1[10];
        if ( v46 == 0 )
          goto LABEL_57;
        UserId = Photon_Realtime_LoadBalancingClient__get_UserId(v46);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(UserId, 0) & 1) != 0 )
        {
          v48 = a1[10];
          a9 = ((__int64 (__fastcall *)(_QWORD))System_Guid__NewGuid)(0);
          a10 = v49;
          v50 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Guid__ToString)(&a9, 0);
          if ( v48 == 0 )
            goto LABEL_57;
          Photon_Realtime_LoadBalancingClient__set_UserId(v48, v50);
        }
      }
      v51 = a1[22];
      if ( v51 != 0 )
      {
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v51 + 80), 0) & 1) == 0 )
          goto LABEL_44;
        v52 = a1[22];
        BestRegionSummaryInPreferences = Photon_Voice_Unity_VoiceConnection__get_BestRegionSummaryInPreferences();
        if ( v52 != 0 )
        {
          *(_QWORD *)(v52 + 80) = BestRegionSummaryInPreferences;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v52 + 80, BestRegionSummaryInPreferences);
LABEL_44:
          v54 = a1[10];
          if ( v54 != 0 )
          {
            v55 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v54 + 440LL))(
                    v54,
                    a1[22],
                    *(_QWORD *)(*(_QWORD *)v54 + 448LL));
            return v55 & 1;
          }
        }
      }
    }
LABEL_57:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_58;
  }
  v16 = a1[9];
  if ( v16 == 0 )
    goto LABEL_57;
  v17 = *(__int64 **)(v16 + 24);
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v25 = a1[10];
  if ( v25 == 0 )
    goto LABEL_57;
  v26 = v18;
  v27 = *(_QWORD *)(v25 + 16);
  if ( v27 == 0 )
    goto LABEL_57;
  BYTE4(a12) = ExitGames_Client_Photon_PhotonPeer__get_PeerState(v27, 0, v19, v20, v21, v22, v23, v24);
  v28 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_ExitGames_Client_Photon_PeerStateValue_TypeInfo,
          (char *)&a12 + 4);
  if ( v26 == 0 )
    goto LABEL_57;
  v29 = v28;
  if ( v28 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v28, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
    if ( v28 == 0 )
      goto LABEL_59;
  }
  if ( *(_DWORD *)(v26 + 24) != 0 )
  {
    *(_QWORD *)(v26 + 32) = v29;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 32, v29);
    if ( v17 != nullptr )
    {
      v30 = *v17;
      v31 = *(unsigned __int16 *)(*v17 + 302);
      v32 = StringLiteral_ConnectUsingSettings___failed__Can_only_connect_while_in_sta_0;
      if ( *(_WORD *)(*v17 + 302) != 0 )
      {
        v33 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v33 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v31;
          v33 += 4;
          if ( v31 == 0 )
            goto LABEL_18;
        }
        v34 = v30 + 16LL * (*v33 + 2) + 312;
      }
      else
      {
LABEL_18:
        v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v17, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v34)(v17, 2, v32, v26, *(_QWORD *)(v34 + 8));
      goto LABEL_55;
    }
    goto LABEL_57;
  }
LABEL_58:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
LABEL_59:
  v60 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v28);
  v61 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v60, 0);
  return Photon_Voice_Unity_UnityVoiceClient__InstantiateSpeakerForRemoteVoice(v61);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public Speaker InstantiateSpeakerPrefab(GameObject parent, bool destroyOnRemove)
// RVA 0x56F1508-0x56F19FC
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerPrefab(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x24
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x8
  __int64 *v10; // x19
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x20
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 *v18; // x22
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 v21; // x8
  __int64 *v22; // x25
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x26
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 *v29; // x19
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x20
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v37; // x23
  __int64 *v38; // x23
  __int64 v39; // t1
  __int64 v40; // x26
  __int64 v41; // x0
  __int64 v42; // x25
  __int64 v43; // x24
  __int64 v44; // x1
  __int64 v45; // x22
  __int64 v46; // x8
  __int64 *v47; // x19
  __int64 v48; // x8
  __int64 v49; // x9
  __int64 v50; // x20
  _DWORD *v51; // x10
  __int64 v52; // x0

  if ( (unk_6E3FDC6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Speaker__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Speaker___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0__InstantiateSpeakerPrefab_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SpeakerPrefab_is_not_set_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Multiple_Speaker_components_found_attached_to_the_GameObject);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SpeakerPrefab_does_not_have_a_component_of_type_Speaker_in_i);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Instance_of_VoiceConnection_SpeakerPrefab_instantiated_);
    unk_6E3FDC6 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  if ( v6 == 0 )
    goto LABEL_68;
  *(_QWORD *)(v6 + 16) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 16, a1);
  v8 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0);
  if ( (v7 & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 72);
    if ( v9 != 0 )
    {
      v10 = *(__int64 **)(v9 + 24);
      if ( v10 != nullptr )
      {
        v11 = *v10;
        v12 = *(unsigned __int16 *)(*v10 + 302);
        v13 = StringLiteral_SpeakerPrefab_is_not_set_;
        if ( *(_WORD *)(*v10 + 302) != 0 )
        {
          v14 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
          while ( *((_QWORD *)v14 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v12;
            v14 += 4;
            if ( v12 == 0 )
              goto LABEL_13;
          }
          v15 = v11 + 16LL * (*v14 + 1) + 312;
        }
        else
        {
LABEL_13:
          v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v10,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v15)(v10, 1, v13, *(_QWORD *)(v15 + 8));
        return 0;
      }
    }
    goto LABEL_68;
  }
  v16 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
          v16,
          M_Method_UnityEngine_Object_Instantiate_GameObject___);
  *(_QWORD *)(v6 + 24) = v17;
  v18 = (__int64 *)(v6 + 24);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 24, v17);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 == 0 )
    goto LABEL_68;
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
         v7,
         1,
         M_Method_UnityEngine_GameObject_GetComponentsInChildren_Speaker___);
  if ( v7 == 0 )
    goto LABEL_68;
  v19 = *(_QWORD *)(v7 + 24);
  v20 = v7;
  if ( v19 == 0 )
  {
    v28 = *(_QWORD *)(a1 + 72);
    if ( v28 != 0 )
    {
      v29 = *(__int64 **)(v28 + 24);
      if ( v29 != nullptr )
      {
        v30 = *v29;
        v31 = *(unsigned __int16 *)(*v29 + 302);
        v32 = StringLiteral_SpeakerPrefab_does_not_have_a_component_of_type_Speaker_in_i;
        if ( *(_WORD *)(*v29 + 302) != 0 )
        {
          v33 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
          while ( *((_QWORD *)v33 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v31;
            v33 += 4;
            if ( v31 == 0 )
              goto LABEL_33;
          }
          v34 = v30 + 16LL * (*v33 + 1) + 312;
        }
        else
        {
LABEL_33:
          v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v29,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v34)(v29, 1, v32, *(_QWORD *)(v34 + 8));
        v35 = *v18;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v35, 0);
        return 0;
      }
    }
    goto LABEL_68;
  }
  if ( (int)v19 >= 2 )
  {
    v21 = *(_QWORD *)(a1 + 72);
    if ( v21 == 0 )
      goto LABEL_68;
    v22 = *(__int64 **)(v21 + 24);
    if ( v22 == nullptr )
      goto LABEL_68;
    v23 = *v22;
    v24 = *(unsigned __int16 *)(*v22 + 302);
    v25 = StringLiteral_Multiple_Speaker_components_found_attached_to_the_GameObject;
    if ( *(_WORD *)(*v22 + 302) != 0 )
    {
      v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v24;
        v26 += 4;
        if ( v24 == 0 )
          goto LABEL_26;
      }
      v27 = v23 + 16LL * (*v26 + 1) + 312;
    }
    else
    {
LABEL_26:
      v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v22, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v27)(v22, 2, v25, *(_QWORD *)(v27 + 8));
  }
  if ( (a3 & 1) != 0 )
  {
    if ( *(_DWORD *)(v20 + 24) == 0 )
      goto LABEL_69;
    v37 = *(_QWORD *)(v20 + 32);
    if ( v37 == 0 )
      goto LABEL_68;
    v39 = *(_QWORD *)(v37 + 72);
    v38 = (__int64 *)(v37 + 72);
    v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_Speaker__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v40,
      v6,
      M_Method_Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0__InstantiateSpeakerPrefab_b__0__,
      0);
    v41 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v39, v40, 0);
    if ( v41 != 0 )
    {
      v42 = M_System_Action_Speaker__TypeInfo;
      v43 = v41;
      v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v41, M_System_Action_Speaker__TypeInfo);
      if ( v44 != 0 )
      {
LABEL_50:
        *v38 = v44;
        ((void (__fastcall *)(__int64 *))unk_2D838E4)(v38);
        goto LABEL_51;
      }
      ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v43, v42);
    }
    v44 = 0;
    goto LABEL_50;
  }
LABEL_51:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  if ( (v7 & 1) != 0 )
  {
    v7 = *v18;
    if ( *v18 == 0 )
      goto LABEL_68;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v7, 0);
    if ( a2 == 0 )
      goto LABEL_68;
    v45 = v7;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(a2, 0);
    if ( v45 == 0 )
      goto LABEL_68;
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v45, v7, 0, 0);
  }
  v46 = *(_QWORD *)(a1 + 72);
  if ( v46 == 0 || (v47 = *(__int64 **)(v46 + 24)) == nullptr )
  {
LABEL_68:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    goto LABEL_69;
  }
  v48 = *v47;
  v49 = *(unsigned __int16 *)(*v47 + 302);
  v50 = StringLiteral_Instance_of_VoiceConnection_SpeakerPrefab_instantiated_;
  if ( *(_WORD *)(*v47 + 302) != 0 )
  {
    v51 = (_DWORD *)(*(_QWORD *)(v48 + 176) + 8LL);
    while ( *((_QWORD *)v51 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v49;
      v51 += 4;
      if ( v49 == 0 )
        goto LABEL_64;
    }
    v52 = v48 + 16LL * (*v51 + 1) + 312;
  }
  else
  {
LABEL_64:
    v52 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v47, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v52)(v47, 3, v50, *(_QWORD *)(v52 + 8));
  if ( *(_DWORD *)(v20 + 24) != 0 )
    return *(_QWORD *)(v20 + 32);
LABEL_69:
  ((void (__fastcall *)(__int64))unk_2D83BE8)(v7);
  return Photon_Voice_Unity_UnityVoiceClient___ctor();
}


// ===== Photon.Voice.Unity.VoiceConnection :: public virtual bool get_AlwaysUsePrimaryRecorder()
// RVA 0x56F1A00-0x56F1A08
__int64 Photon_Voice_Unity_VoiceConnection__get_AlwaysUsePrimaryRecorder()
{
  return 0;
}


// ===== Photon.Voice.Unity.VoiceConnection :: private void Init()
// RVA 0x56F1A08-0x56F1BE0
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__Init(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  unsigned int v4; // w21
  __int64 v5; // x22
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x8
  __int64 v10; // x20
  _QWORD *v11; // x20
  __int64 v12; // t1
  _QWORD *v13; // x22
  _QWORD *v14; // x0
  _QWORD *v15; // x8
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v21; // x0
  __int64 v22; // x1

  if ( (unk_6E3FDBB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_OperationResponse__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ClientState__ClientState__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LoadBalancingTransport2_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Photon_Voice_Unity_VoiceConnection_OnRemoteVoiceInfo__);
    unk_6E3FDBB = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 24);
    v4 = *(unsigned __int8 *)(a1 + 153);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_LoadBalancingTransport2_TypeInfo);
    Photon_Voice_LoadBalancingTransport2___ctor(v5, v3, 0, v4, 0, v6, v7, v8);
    *(_QWORD *)(a1 + 80) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v5);
    v9 = *(_QWORD *)(a1 + 80);
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(v9 + 416);
      if ( v10 != 0 )
      {
        v12 = *(_QWORD *)(v10 + 88);
        v11 = (_QWORD *)(v10 + 88);
        v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo);
        Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate___ctor(
          v13,
          a1,
          M_Method_Photon_Voice_Unity_VoiceConnection_OnRemoteVoiceInfo__);
        v14 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Delegate__Combine)(v12, v13, 0);
        v15 = v14;
        if ( v14 != nullptr && *v14 != M_Photon_Voice_VoiceClient_RemoteVoiceInfoDelegate_TypeInfo )
          goto LABEL_12;
        *v11 = v14;
        ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v11, v14);
        v16 = *(_QWORD *)(a1 + 80);
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_ClientState__ClientState__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_Int32Enum__Int32Enum____ctor)(
          v17,
          a1,
          *(_QWORD *)(*(_QWORD *)a1 + 496LL),
          0);
        if ( v16 != 0 )
        {
          Photon_Realtime_LoadBalancingClient__add_StateChanged(v16, v17);
          v18 = *(_QWORD *)(a1 + 80);
          v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_OperationResponse__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v19,
            a1,
            *(_QWORD *)(*(_QWORD *)a1 + 512LL),
            0);
          if ( v18 != 0 )
          {
            Photon_Realtime_LoadBalancingClient__add_OpResponseReceived(v18, v19);
            *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 80);
            ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
            return Photon_Realtime_ConnectionHandler__StartFallbackSendAckThread(a1);
          }
        }
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
LABEL_12:
  v21 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v15);
  return Photon_Voice_Unity_VoiceConnection__add_SpeakerLinked(v21, v22);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public void add_SpeakerLinked(Action<Speaker> value)
// RVA 0x56F1BE0-0x56F1C90
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__add_SpeakerLinked(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E3FDBC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Speaker__TypeInfo);
    unk_6E3FDBC = 1;
  }
  v6 = *(_QWORD *)(a1 + 184);
  v4 = a1 + 184;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_Speaker__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_Speaker__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Voice_Unity_VoiceConnection__remove_SpeakerLinked(v12);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public void remove_SpeakerLinked(Action<Speaker> value)
// RVA 0x56F1C90-0x56F1D40
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__remove_SpeakerLinked(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 result; // x0

  if ( (unk_6E3FDBD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Speaker__TypeInfo);
    unk_6E3FDBD = 1;
  }
  v6 = *(_QWORD *)(a1 + 184);
  v4 = a1 + 184;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_Speaker__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_Speaker__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Voice_Unity_VoiceConnection__add_RemoteVoiceAdded(v12, v13);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public void add_RemoteVoiceAdded(Action<RemoteVoiceLink> value)
// RVA 0x56F1D40-0x56F1DF0
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__add_RemoteVoiceAdded(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 result; // x0

  if ( (unk_6E3FDBE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_RemoteVoiceLink__TypeInfo);
    unk_6E3FDBE = 1;
  }
  v6 = *(_QWORD *)(a1 + 192);
  v4 = a1 + 192;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_RemoteVoiceLink__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_RemoteVoiceLink__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Voice_Unity_VoiceConnection__remove_RemoteVoiceAdded(v12, v13);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public void remove_RemoteVoiceAdded(Action<RemoteVoiceLink> value)
// RVA 0x56F1DF0-0x56F1EA0
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__remove_RemoteVoiceAdded(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E3FDBF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_RemoteVoiceLink__TypeInfo);
    unk_6E3FDBF = 1;
  }
  v6 = *(_QWORD *)(a1 + 192);
  v4 = a1 + 192;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_RemoteVoiceLink__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_RemoteVoiceLink__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Photon_Voice_Unity_VoiceConnection__get_VoiceLogger(v12);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public VoiceLogger get_VoiceLogger()
// RVA 0x56F1EA0-0x56F1EB8
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__get_VoiceLogger(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 16);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_VoiceConnection__get_Client(v12);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public LoadBalancingTransport get_Client()
// RVA 0x56F1EB8-0x56F1EC0
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__get_Client(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public float get_FramesReceivedPerSecond()
// RVA 0x56F1EC0-0x56F1EC8
float __fastcall Photon_Voice_Unity_VoiceConnection__get_FramesReceivedPerSecond(__int64 a1)
{
  return *(float *)(a1 + 200);
}


// ===== Photon.Voice.Unity.VoiceConnection :: private void set_FramesReceivedPerSecond(float value)
// RVA 0x56F1EC8-0x56F1ED0
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__set_FramesReceivedPerSecond(__int64 result, float a2)
{
  *(float *)(result + 200) = a2;
  return result;
}


// ===== Photon.Voice.Unity.VoiceConnection :: public float get_FramesLostPerSecond()
// RVA 0x56F1ED0-0x56F1ED8
float __fastcall Photon_Voice_Unity_VoiceConnection__get_FramesLostPerSecond(__int64 a1)
{
  return *(float *)(a1 + 204);
}


// ===== Photon.Voice.Unity.VoiceConnection :: private void set_FramesLostPerSecond(float value)
// RVA 0x56F1ED8-0x56F1EE0
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__set_FramesLostPerSecond(__int64 result, float a2)
{
  *(float *)(result + 204) = a2;
  return result;
}


// ===== Photon.Voice.Unity.VoiceConnection :: public float get_FramesLostPercent()
// RVA 0x56F1EE0-0x56F1EE8
float __fastcall Photon_Voice_Unity_VoiceConnection__get_FramesLostPercent(__int64 a1)
{
  return *(float *)(a1 + 208);
}


// ===== Photon.Voice.Unity.VoiceConnection :: private void set_FramesLostPercent(float value)
// RVA 0x56F1EE8-0x56F1EF0
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__set_FramesLostPercent(__int64 result, float a2)
{
  *(float *)(result + 208) = a2;
  return result;
}


// ===== Photon.Voice.Unity.VoiceConnection :: public GameObject get_SpeakerPrefab()
// RVA 0x56F1EF0-0x56F1EF8
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__get_SpeakerPrefab(__int64 a1)
{
  return *(_QWORD *)(a1 + 128);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public void set_SpeakerPrefab(GameObject value)
// RVA 0x56F1EF8-0x56F1F00
void __fastcall Photon_Voice_Unity_VoiceConnection__set_SpeakerPrefab(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 128) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public Recorder get_PrimaryRecorder()
// RVA 0x56F1F00-0x56F1F08
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__get_PrimaryRecorder(__int64 a1)
{
  return *(_QWORD *)(a1 + 144);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public void set_PrimaryRecorder(Recorder value)
// RVA 0x56F1F08-0x56F1F10
void __fastcall Photon_Voice_Unity_VoiceConnection__set_PrimaryRecorder(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 144) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public bool get_UsePrimaryRecorder()
// RVA 0x56F1F10-0x56F1F18
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__get_UsePrimaryRecorder(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 152);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public string get_BestRegionSummaryInPreferences()
// RVA 0x56F1F18-0x56F1F60
void Photon_Voice_Unity_VoiceConnection__get_BestRegionSummaryInPreferences()
{
  if ( (unk_6E3FDC0 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_VoiceCloudBestRegion);
    unk_6E3FDC0 = 1;
  }
  JUMPOUT(0x62E6988);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public void set_BestRegionSummaryInPreferences(string value)
// RVA 0x56F1F60-0x56F1FD0
void __fastcall Photon_Voice_Unity_VoiceConnection__set_BestRegionSummaryInPreferences(__int64 a1, __int64 a2)
{
  if ( (unk_6E3FDC1 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_VoiceCloudBestRegion);
    unk_6E3FDC1 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
    JUMPOUT(0x62E6E84);
  JUMPOUT(0x62E6930);
}


// ===== Photon.Voice.Unity.VoiceConnection :: public bool AddSpeaker(Speaker speaker, object userData)
// RVA 0x56F1FD0-0x56F21BC
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__AddSpeaker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x0
  int v7; // w23
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v11; // x8
  __int64 *v12; // x22
  __int64 v13; // x0
  __int64 v14; // x23
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x24
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3FDC3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RemoteVoiceLink__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RemoteVoiceLink__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Speaker_linking_for_remoteVoice__0__);
    unk_6E3FDC3 = 1;
  }
  v6 = *(_QWORD *)(a1 + 136);
  if ( v6 != 0 )
  {
    v7 = 0;
    while ( 1 )
    {
      if ( v7 >= *(_DWORD *)(v6 + 24) )
        return 0;
      v8 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( v8 == 0 || a3 == 0 )
        goto LABEL_10;
      v9 = v8;
      if ( ((*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 312LL))(
              a3,
              *(_QWORD *)(v8 + 56),
              *(_QWORD *)(*(_QWORD *)a3 + 320LL))
          & 1) != 0 )
        break;
      v6 = *(_QWORD *)(a1 + 136);
      ++v7;
      if ( v6 == 0 )
        goto LABEL_10;
    }
    v11 = *(_QWORD *)(a1 + 72);
    if ( v11 != 0 )
    {
      v12 = *(__int64 **)(v11 + 24);
      v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      if ( v13 != 0 )
      {
        v14 = v13;
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v15 != 0 )
        {
          if ( *(_DWORD *)(v14 + 24) != 0 )
          {
            *(_QWORD *)(v14 + 32) = v9;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v9);
            if ( v12 != nullptr )
            {
              v16 = *v12;
              v17 = *(unsigned __int16 *)(*v12 + 302);
              v18 = StringLiteral_Speaker_linking_for_remoteVoice__0__;
              if ( *(_WORD *)(*v12 + 302) != 0 )
              {
                v19 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
                while ( *((_QWORD *)v19 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v17;
                  v19 += 4;
                  if ( v17 == 0 )
                    goto LABEL_21;
                }
                v20 = v16 + 16LL * (*v19 + 2) + 312;
              }
              else
              {
LABEL_21:
                v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                        v12,
                        M_Photon_Voice_ILogger_TypeInfo,
                        2);
              }
              (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v20)(
                v12,
                4,
                v18,
                v14,
                *(_QWORD *)(v20 + 8));
              Photon_Voice_Unity_VoiceConnection__LinkSpeaker(a1);
              if ( a2 != 0 )
                return *(_QWORD *)(a2 + 80) != 0;
            }
            goto LABEL_10;
          }
        }
        else
        {
          v21 = ((__int64 (*)(void))unk_2D83C04)();
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v21, 0);
        }
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
        return Photon_Voice_Unity_VoiceConnection__LinkSpeaker(v22);
      }
    }
  }
LABEL_10:
  ((void (*)(void))unk_2D83BE0)();
  return 0;
}


// ===== Photon.Voice.Unity.VoiceConnection :: private void LinkSpeaker(Speaker speaker, RemoteVoiceLink remoteVoice)
// RVA 0x56F21BC-0x56F2468
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__LinkSpeaker(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 result; // x0
  __int64 v8; // x1
  _QWORD *v9; // x21
  __int64 v10; // x8
  __int64 *v11; // x23
  __int64 v12; // x24
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x25
  _DWORD *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x8
  __int64 v22; // x23
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3FDC9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Speaker__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0__LinkSpeaker_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Speaker_linked_with_remote_voice__0_);
    unk_6E3FDC9 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  if ( v6 != 0 )
  {
    *(_QWORD *)(v6 + 16) = a1;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v6 + 16, a1);
    *(_QWORD *)(v6 + 24) = a2;
    v9 = (_QWORD *)(v6 + 24);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 24, a2);
    result = *(_QWORD *)(v6 + 24);
    if ( result != 0 )
    {
      result = Photon_Voice_Unity_Speaker__Link((_QWORD *)result, a3);
      if ( (result & 1) == 0 )
        return result;
      v10 = a1[9];
      if ( v10 != 0 )
      {
        v11 = *(__int64 **)(v10 + 24);
        result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
        if ( result != 0 )
        {
          v12 = result;
          if ( a3 != 0 )
          {
            v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a3, *(_QWORD *)(*(_QWORD *)result + 64LL));
            if ( v13 == 0 )
              goto LABEL_29;
          }
          if ( *(_DWORD *)(v12 + 24) == 0 )
          {
LABEL_28:
            v13 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_29:
            v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v13);
            v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
            return Photon_Voice_Unity_VoiceConnection__Awake(v25);
          }
          *(_QWORD *)(v12 + 32) = a3;
          result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, a3);
          if ( v11 != nullptr )
          {
            v14 = *v11;
            v15 = *(unsigned __int16 *)(*v11 + 302);
            v16 = StringLiteral_Speaker_linked_with_remote_voice__0_;
            if ( *(_WORD *)(*v11 + 302) != 0 )
            {
              v17 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
              while ( *((_QWORD *)v17 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v15;
                v17 += 4;
                if ( v15 == 0 )
                  goto LABEL_16;
              }
              v18 = v14 + 16LL * (*v17 + 2) + 312;
            }
            else
            {
LABEL_16:
              v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                      v11,
                      M_Photon_Voice_ILogger_TypeInfo,
                      2);
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v18)(
              v11,
              3,
              v16,
              v12,
              *(_QWORD *)(v18 + 8));
            result = a1[20];
            if ( result != 0 )
            {
              v19 = *(_QWORD *)(result + 16);
              v8 = *v9;
              ++*(_DWORD *)(result + 28);
              if ( v19 != 0 )
              {
                v20 = *(int *)(result + 24);
                if ( (unsigned int)v20 >= *(_DWORD *)(v19 + 24) )
                {
                  ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                }
                else
                {
                  v21 = v19 + 8 * v20;
                  *(_DWORD *)(result + 24) = v20 + 1;
                  *(_QWORD *)(v21 + 32) = v8;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 32);
                }
                v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
                result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
                           v22,
                           v6,
                           M_Method_Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0__LinkSpeaker_b__0__,
                           0);
                if ( a3 != 0 )
                {
                  result = Photon_Voice_Unity_RemoteVoiceLink__add_RemoteVoiceRemoved(a3, v22);
                  v23 = a1[23];
                  if ( v23 != 0 )
                    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v23 + 24))(
                             *(_QWORD *)(v23 + 64),
                             *v9,
                             *(_QWORD *)(v23 + 40));
                  return result;
                }
              }
            }
          }
        }
      }
    }
  }
  ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(result, v8);
  goto LABEL_28;
}


// ===== Photon.Voice.Unity.VoiceConnection :: protected override void Awake()
// RVA 0x56F2468-0x56F25D4
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 *v7; // x20
  __int64 v8; // x21
  __int64 result; // x0
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x1

  if ( (unk_6E3FDC4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_SupportLogger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FDC4 = 1;
  }
  Photon_Realtime_ConnectionHandler__Awake(a1);
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 == 0 )
    goto LABEL_21;
  Photon_Voice_Unity_VoiceComponentImpl__Awake(v2, a1);
  Photon_Voice_Unity_VoiceConnection__Init(a1);
  if ( *(_BYTE *)(a1 + 53) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    if ( v3 == 0 )
      goto LABEL_21;
    v4 = *(_QWORD *)(v3 + 16);
    if ( v4 == 0 )
      goto LABEL_21;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v5, 0);
  }
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_SupportLogger___);
  *(_QWORD *)(a1 + 88) = v6;
  v7 = (__int64 *)(a1 + 88);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v6);
  v8 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *v7 == 0
      || (result = Photon_Realtime_SupportLogger__set_Client(*v7, *(_QWORD *)(a1 + 80)),
          (v10 = *(_QWORD *)(a1 + 88)) == 0) )
    {
LABEL_21:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_VoiceComponentImpl__Awake(v11, v12);
    }
    *(_BYTE *)(v10 + 32) = 1;
  }
  if ( *(_BYTE *)(a1 + 96) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A115C);
  }
  return result;
}


// ===== Photon.Voice.Unity.VoiceConnection :: protected virtual void Update()
// RVA 0x56F2708-0x56F27A8
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__Update(__int64 a1)
{
  __int64 result; // x0
  int v3; // w20
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x8
  __int64 v13; // x0
  int v14; // w8
  __int64 v15; // x0

  result = ((__int64 (__fastcall *)(_QWORD))System_Environment__get_TickCount)(0);
  v3 = result;
  if ( (int)result - *(_DWORD *)(a1 + 104) >= 34 )
  {
    v4 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 104) = result;
    if ( v4 == 0
      || (v5 = *(_QWORD *)(v4 + 16)) == 0
      || ((*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 488LL))(v5, *(_QWORD *)(*(_QWORD *)v5 + 496LL)),
          (v12 = *(_QWORD *)(a1 + 80)) == 0)
      || (v13 = *(_QWORD *)(v12 + 416)) == 0 )
    {
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_VoiceConnection__CalcStatistics(v15);
    }
    result = Photon_Voice_VoiceClient__Service(v13, 0, v6, v7, v8, v9, v10, v11);
  }
  v14 = *(_DWORD *)(a1 + 100);
  if ( v14 >= 1 && v3 - *(_DWORD *)(a1 + 108) > v14 )
  {
    v15 = a1;
    *(_DWORD *)(a1 + 108) = v3;
    return Photon_Voice_Unity_VoiceConnection__CalcStatistics(v15);
  }
  return result;
}


// ===== Photon.Voice.Unity.VoiceConnection :: protected void CalcStatistics()
// RVA 0x56F27A8-0x56F2844
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__CalcStatistics(__int64 a1)
{
  __int64 result; // x0
  float v3; // s0
  __int64 v4; // x8
  __int64 v5; // x9
  int v6; // w8
  int v7; // w9
  float v8; // s1
  int v9; // w12
  int v10; // w11
  float v11; // s2
  float v12; // s4
  float v13; // s1
  __int64 v14; // x0

  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 != 0 && (v5 = *(_QWORD *)(v4 + 416)) != 0 )
  {
    v6 = *(_DWORD *)(v5 + 56);
    v7 = *(_DWORD *)(v5 + 40);
    v8 = v3 - *(float *)(a1 + 112);
    if ( v8 > 0.0 )
    {
      v9 = v6 - *(_DWORD *)(a1 + 120);
      v10 = v7 - *(_DWORD *)(a1 + 116);
      if ( v10 + v9 < 1 )
      {
        v13 = 0.0;
        *(_QWORD *)(a1 + 200) = 0;
      }
      else
      {
        v11 = (float)v9 / v8;
        v12 = (float)v10 / v8;
        v13 = (float)((float)v10 * 100.0) / (float)(v10 + v9);
        *(float *)(a1 + 200) = v11;
        *(float *)(a1 + 204) = v12;
      }
      *(float *)(a1 + 208) = v13;
    }
    *(_DWORD *)(a1 + 116) = v7;
    *(_DWORD *)(a1 + 120) = v6;
    *(float *)(a1 + 112) = v3;
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerForRemoteVoice(v14);
  }
  return result;
}


// ===== Photon.Voice.Unity.VoiceConnection :: protected virtual Speaker InstantiateSpeakerForRemoteVoice(int playerId, byte voiceId, object userData)
// RVA 0x56F2844-0x56F2890
__int64 Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerForRemoteVoice()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v0 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_FindSpeakerByUserData__VoiceConnection_does_not_provide_user);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Exception___ctor_0)(v1, v2, 0);
  v3 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_Unity_VoiceConnection_InstantiateSpeakerForRemoteVoice__);
  v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v3);
  return Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0___ctor(v4);
}


// ===== VoiceConnection.<> :: public void .ctor()
// RVA 0x56F2890-0x56F2898
void Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.Unity.VoiceConnection :: private void OnRemoteVoiceInfo(int channelId, int playerId, byte voiceId, VoiceInfo voiceInfo, ref RemoteVoiceOptions options)
// RVA 0x56F2898-0x56F2F90
__int64 __fastcall Photon_Voice_Unity_VoiceConnection__OnRemoteVoiceInfo(
        _QWORD *a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v22; // x24
  __int64 v23; // x0
  __int64 v24; // x1
  __int128 v25; // q1
  __int128 v26; // q2
  __int64 v27; // x26
  __int64 *v28; // x23
  __int64 v29; // x8
  __int64 *v30; // x25
  __int64 v31; // x27
  __int64 v32; // x26
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x27
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x8
  __int64 *v40; // x21
  __int64 v41; // x23
  __int64 v42; // x22
  __int64 v43; // x0
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x20
  __int128 v47; // q1
  __int128 v48; // q2
  __int64 v49; // x0
  __int64 v50; // x19
  __int64 v51; // x8
  __int64 v52; // x9
  __int64 v53; // x19
  _DWORD *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 v57; // x10
  __int64 v58; // x8
  __int64 v59; // x8
  __int64 v60; // x25
  __int64 v61; // x26
  __int64 v62; // x19
  __int64 v63; // x8
  __int64 *v64; // x19
  __int64 v65; // x21
  __int64 v66; // x20
  __int64 v67; // x8
  __int64 v68; // x9
  __int64 v69; // x21
  _DWORD *v70; // x10
  __int64 v71; // x0
  __int64 v72; // x22
  __int64 v73; // x0
  __int64 v75; // x0
  __int64 v76; // x0

  if ( (unk_6E3FDC7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RemoteVoiceLink__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_RemoteVoiceLink_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0__OnRemoteVoiceInfo_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnRemoteVoiceInfo____0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Remote_p__0__v__1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnRemoteVoiceInfo__Skipped_as_codec_is_not_Opus___p__0__v__1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnRemoteVoiceInfo__Remote_GameObject_not_found_or_does_not_h);
    unk_6E3FDC7 = 1;
  }
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0_TypeInfo);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v22, 0);
  if ( v22 == 0 )
    goto LABEL_67;
  *(_QWORD *)(v22 + 16) = a1;
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v22 + 16, a1);
  if ( *(_DWORD *)a5 == 11 )
  {
    v25 = *(_OWORD *)(a5 + 16);
    v26 = *(_OWORD *)(a5 + 32);
    a9 = *(_OWORD *)a5;
    a10 = v25;
    a11 = v26;
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_RemoteVoiceLink_TypeInfo);
    Photon_Voice_Unity_RemoteVoiceLink___ctor(v27, &a9, a3, a4, a2, a6);
    *(_QWORD *)(v22 + 24) = v27;
    v28 = (__int64 *)(v22 + 24);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 24, v27);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v23 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
    v29 = a1[9];
    if ( v29 != 0 )
    {
      v30 = *(__int64 **)(v29 + 24);
      v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      if ( v23 != 0 )
      {
        v31 = *v28;
        v32 = v23;
        if ( *v28 != 0 )
        {
          v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v28, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
          if ( v33 == 0 )
            goto LABEL_69;
        }
        if ( *(_DWORD *)(v32 + 24) == 0 )
          goto LABEL_68;
        *(_QWORD *)(v32 + 32) = v31;
        v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v32 + 32, v31);
        if ( v30 != nullptr )
        {
          v34 = *v30;
          v35 = *(unsigned __int16 *)(*v30 + 302);
          v36 = StringLiteral_OnRemoteVoiceInfo____0_;
          if ( *(_WORD *)(*v30 + 302) != 0 )
          {
            v37 = (_DWORD *)(*(_QWORD *)(v34 + 176) + 8LL);
            while ( *((_QWORD *)v37 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v35;
              v37 += 4;
              if ( v35 == 0 )
                goto LABEL_17;
            }
            v38 = v34 + 16LL * (*v37 + 2) + 312;
          }
          else
          {
LABEL_17:
            v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v30,
                    M_Photon_Voice_ILogger_TypeInfo,
                    2);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v38)(
            v30,
            3,
            v36,
            v32,
            *(_QWORD *)(v38 + 8));
          v23 = a1[17];
          if ( v23 != 0 )
          {
            v56 = *(_QWORD *)(v23 + 16);
            v24 = *v28;
            ++*(_DWORD *)(v23 + 28);
            if ( v56 != 0 )
            {
              v57 = *(int *)(v23 + 24);
              if ( (unsigned int)v57 >= *(_DWORD *)(v56 + 24) )
              {
                ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
              }
              else
              {
                v58 = v56 + 8 * v57;
                *(_DWORD *)(v23 + 24) = v57 + 1;
                *(_QWORD *)(v58 + 32) = v24;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v58 + 32);
              }
              v59 = a1[24];
              if ( v59 != 0 )
                (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v59 + 24))(
                  *(_QWORD *)(v59 + 64),
                  *v28,
                  *(_QWORD *)(v59 + 40));
              v60 = *(_QWORD *)(v22 + 24);
              v61 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
              v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
                      v61,
                      v22,
                      M_Method_Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0__OnRemoteVoiceInfo_b__0__,
                      0);
              if ( v60 != 0 )
              {
                Photon_Voice_Unity_RemoteVoiceLink__add_RemoteVoiceRemoved(v60, v61);
                v62 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD, _QWORD, _QWORD))(*a1 + 472LL))(
                        a1,
                        a3,
                        a4,
                        *(_QWORD *)(a5 + 40),
                        *(_QWORD *)(*a1 + 480LL));
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v62, 0, 0);
                if ( (v23 & 1) != 0 )
                {
                  v63 = a1[9];
                  if ( v63 != 0 )
                  {
                    v64 = *(__int64 **)(v63 + 24);
                    v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
                    if ( v23 != 0 )
                    {
                      v65 = *v28;
                      v66 = v23;
                      if ( *v28 != 0 )
                      {
                        v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                *v28,
                                *(_QWORD *)(*(_QWORD *)v23 + 64LL));
                        if ( v33 == 0 )
                          goto LABEL_69;
                      }
                      if ( *(_DWORD *)(v66 + 24) == 0 )
                      {
LABEL_68:
                        v33 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_69:
                        v75 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v33);
                        v76 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v75, 0);
                        return Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0___ctor(v76);
                      }
                      *(_QWORD *)(v66 + 32) = v65;
                      v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v66 + 32, v65);
                      if ( v64 != nullptr )
                      {
                        v67 = *v64;
                        v68 = *(unsigned __int16 *)(*v64 + 302);
                        v69 = StringLiteral_OnRemoteVoiceInfo__Remote_GameObject_not_found_or_does_not_h;
                        if ( *(_WORD *)(*v64 + 302) != 0 )
                        {
                          v70 = (_DWORD *)(*(_QWORD *)(v67 + 176) + 8LL);
                          while ( *((_QWORD *)v70 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                          {
                            --v68;
                            v70 += 4;
                            if ( v68 == 0 )
                              goto LABEL_60;
                          }
                          v71 = v67 + 16LL * (*v70 + 2) + 312;
                        }
                        else
                        {
LABEL_60:
                          v71 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                                  v64,
                                  M_Photon_Voice_ILogger_TypeInfo,
                                  2);
                        }
                        return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v71)(
                                 v64,
                                 4,
                                 v69,
                                 v66,
                                 *(_QWORD *)(v71 + 8));
                      }
                    }
                  }
                }
                else
                {
                  LODWORD(a12) = a3;
                  v72 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &a12);
                  BYTE4(a16) = a4;
                  v73 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a16 + 4);
                  v23 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                          StringLiteral_Remote_p__0__v__1_,
                          v72,
                          v73,
                          0);
                  if ( v62 != 0 )
                  {
                    Photon_Voice_Unity_VoiceComponent__set_Name(v62, v23);
                    return Photon_Voice_Unity_VoiceConnection__LinkSpeaker(a1, v62, *v28);
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_67:
    ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v23, v24);
    goto LABEL_68;
  }
  v39 = a1[9];
  if ( v39 == 0 )
    goto LABEL_67;
  v40 = *(__int64 **)(v39 + 24);
  v41 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  HIDWORD(a16) = a3;
  v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a16 + 4);
  if ( v41 == 0 )
    goto LABEL_67;
  v42 = v23;
  if ( v23 != 0 )
  {
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
    if ( v33 == 0 )
      goto LABEL_69;
  }
  if ( *(_DWORD *)(v41 + 24) == 0 )
    goto LABEL_68;
  *(_QWORD *)(v41 + 32) = v42;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 32, v42);
  LOBYTE(a16) = a4;
  v43 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a16);
  v44 = v43;
  if ( v43 != 0 )
  {
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v43, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
    if ( v33 == 0 )
      goto LABEL_69;
  }
  if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_68;
  *(_QWORD *)(v41 + 40) = v44;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 40, v44);
  HIDWORD(a15) = a2;
  v45 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a15 + 4);
  v46 = v45;
  if ( v45 != 0 )
  {
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v45, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
    if ( v33 == 0 )
      goto LABEL_69;
  }
  if ( *(_DWORD *)(v41 + 24) <= 2u )
    goto LABEL_68;
  *(_QWORD *)(v41 + 48) = v46;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 48, v46);
  v47 = *(_OWORD *)(a5 + 16);
  v48 = *(_OWORD *)(a5 + 32);
  a12 = *(_OWORD *)a5;
  a13 = v47;
  a14 = v48;
  v49 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_VoiceInfo_TypeInfo, &a12);
  v50 = v49;
  if ( v49 != 0 )
  {
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v49, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
    if ( v33 == 0 )
      goto LABEL_69;
  }
  if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_68;
  *(_QWORD *)(v41 + 56) = v50;
  v23 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 56, v50);
  if ( v40 == nullptr )
    goto LABEL_67;
  v51 = *v40;
  v52 = *(unsigned __int16 *)(*v40 + 302);
  v53 = StringLiteral_OnRemoteVoiceInfo__Skipped_as_codec_is_not_Opus___p__0__v__1;
  if ( *(_WORD *)(*v40 + 302) != 0 )
  {
    v54 = (_DWORD *)(*(_QWORD *)(v51 + 176) + 8LL);
    while ( *((_QWORD *)v54 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v52;
      v54 += 4;
      if ( v52 == 0 )
        goto LABEL_37;
    }
    v55 = v51 + 16LL * (*v54 + 2) + 312;
  }
  else
  {
LABEL_37:
    v55 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v40, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v55)(
           v40,
           3,
           v53,
           v41,
           *(_QWORD *)(v55 + 8));
}


// ===== VoiceConnection.<> :: public void .ctor()
// RVA 0x56F2F90-0x56F2F98
void Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== VoiceConnection.<> :: public void .ctor()
// RVA 0x56F2FD8-0x56F2FE0
void Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.Unity.VoiceConnection :: protected virtual void OnOperationResponseReceived(OperationResponse operationResponse)
// RVA 0x56F2FE0-0x56F31F8
void __fastcall Photon_Voice_Unity_VoiceConnection__OnOperationResponseReceived(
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
  __int64 v12; // x8
  __int64 *v13; // x19
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x22
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x21
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3FDCC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Operation__0__response_error_code__1__message__2_);
    unk_6E3FDCC = 1;
  }
  if ( a2 == 0 )
    goto LABEL_27;
  if ( *(_WORD *)(a2 + 18) == 0 || *(_WORD *)(a2 + 18) != 32760 && *(unsigned __int8 *)(a2 + 16) == 225 )
    return;
  v12 = *(_QWORD *)(a1 + 72);
  if ( v12 == 0 )
    goto LABEL_27;
  v13 = *(__int64 **)(v12 + 24);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  BYTE4(a10) = *(_BYTE *)(a2 + 16);
  v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  if ( v14 == 0 )
    goto LABEL_27;
  v16 = v15;
  if ( v15 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
    if ( v15 == 0 )
      goto LABEL_29;
  }
  if ( *(_DWORD *)(v14 + 24) == 0 )
    goto LABEL_28;
  *(_QWORD *)(v14 + 32) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v16);
  LOWORD(a10) = *(_WORD *)(a2 + 18);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F640, &a10);
  v17 = v15;
  if ( v15 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
    if ( v15 == 0 )
      goto LABEL_29;
  }
  if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_28;
  *(_QWORD *)(v14 + 40) = v17;
  v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 40, v17);
  v18 = *(_QWORD *)(a2 + 24);
  if ( v18 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
    if ( v15 == 0 )
      goto LABEL_29;
  }
  if ( *(_DWORD *)(v14 + 24) <= 2u )
  {
LABEL_28:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
LABEL_29:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
    Photon_Voice_Unity_VoiceComponentImpl___ctor(v25);
    return;
  }
  *(_QWORD *)(v14 + 48) = v18;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 48, v18);
  if ( v13 == nullptr )
  {
LABEL_27:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_28;
  }
  v19 = *v13;
  v20 = *(unsigned __int16 *)(*v13 + 302);
  v21 = StringLiteral_Operation__0__response_error_code__1__message__2_;
  if ( *(_WORD *)(*v13 + 302) != 0 )
  {
    v22 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
    while ( *((_QWORD *)v22 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v20;
      v22 += 4;
      if ( v20 == 0 )
        goto LABEL_23;
    }
    v23 = v19 + 16LL * (*v22 + 2) + 312;
  }
  else
  {
LABEL_23:
    v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v13, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v23)(v13, 1, v21, v14, *(_QWORD *)(v23 + 8));
}


// ===== VoiceConnection.<> :: internal void <InstantiateSpeakerPrefab>b__0(Speaker s)
// RVA 0x56F3260-0x56F33F4
__int64 __fastcall Photon_Voice_Unity_VoiceConnection___c__DisplayClass70_0___InstantiateSpeakerPrefab_b__0(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x22
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x22
  _DWORD *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E3FDCE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnRemoteVoiceRemoveAction__destroying_VoiceConnection_Speake);
    unk_6E3FDCE = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_20;
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 == 0 )
    goto LABEL_20;
  v4 = *(__int64 **)(v3 + 24);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( *(_QWORD *)(a1 + 24) == 0 )
    goto LABEL_20;
  v6 = v5;
  v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(a1 + 24), 0);
  if ( v6 == 0 )
    goto LABEL_20;
  v8 = v7;
  if ( v7 == 0
    || (v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, *(_QWORD *)(*(_QWORD *)v6 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v6 + 24) == 0 )
    {
LABEL_21:
      v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
      goto LABEL_22;
    }
    *(_QWORD *)(v6 + 32) = v8;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, v8);
    if ( v4 != nullptr )
    {
      v9 = *v4;
      v10 = *(unsigned __int16 *)(*v4 + 302);
      v11 = StringLiteral_OnRemoteVoiceRemoveAction__destroying_VoiceConnection_Speake;
      if ( *(_WORD *)(*v4 + 302) != 0 )
      {
        v12 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
        while ( *((_QWORD *)v12 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v10;
          v12 += 4;
          if ( v10 == 0 )
            goto LABEL_15;
        }
        v13 = v9 + 16LL * (*v12 + 2) + 312;
      }
      else
      {
LABEL_15:
        v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v4, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v13)(v4, 3, v11, v6, *(_QWORD *)(v13 + 8));
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62F80BC);
    }
LABEL_20:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_21;
  }
LABEL_22:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v7);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v14, 0);
  return Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0___OnRemoteVoiceInfo_b__0(v15);
}


// ===== VoiceConnection.<> :: internal void <OnRemoteVoiceInfo>b__0()
// RVA 0x56F33F4-0x56F3570
__int64 __fastcall Photon_Voice_Unity_VoiceConnection___c__DisplayClass71_0___OnRemoteVoiceInfo_b__0(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x22
  _DWORD *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E3FDCF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RemoteVoiceLink__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnRemoteVoiceInfo__RemoteVoiceRemoved__0_);
    unk_6E3FDCF = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_18;
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 == 0 )
    goto LABEL_18;
  v4 = *(__int64 **)(v3 + 24);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( v5 == 0 )
    goto LABEL_18;
  v6 = *(_QWORD *)(a1 + 24);
  v7 = v5;
  if ( v6 == 0
    || (v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
               *(_QWORD *)(a1 + 24),
               *(_QWORD *)(*(_QWORD *)v5 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v7 + 24) == 0 )
    {
LABEL_19:
      v8 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_20;
    }
    *(_QWORD *)(v7 + 32) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 32, v6);
    if ( v4 != nullptr )
    {
      v9 = *v4;
      v10 = *(unsigned __int16 *)(*v4 + 302);
      v11 = StringLiteral_OnRemoteVoiceInfo__RemoteVoiceRemoved__0_;
      if ( *(_WORD *)(*v4 + 302) != 0 )
      {
        v12 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
        while ( *((_QWORD *)v12 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v10;
          v12 += 4;
          if ( v10 == 0 )
            goto LABEL_14;
        }
        v13 = v9 + 16LL * (*v12 + 2) + 312;
      }
      else
      {
LABEL_14:
        v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v4, M_Photon_Voice_ILogger_TypeInfo, 2);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v13)(v4, 3, v11, v7, *(_QWORD *)(v13 + 8));
      v14 = *(_QWORD *)(a1 + 16);
      if ( v14 != 0 && *(_QWORD *)(v14 + 136) != 0 )
        JUMPOUT(0x3B0333C);
    }
LABEL_18:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_19;
  }
LABEL_20:
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v8);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v15, 0);
  return Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0___LinkSpeaker_b__0(v16);
}


// ===== VoiceConnection.<> :: internal void <LinkSpeaker>b__0()
// RVA 0x56F3570-0x56F35CC
__int64 __fastcall Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0___LinkSpeaker_b__0(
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
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7

  if ( (unk_6E3FDD0 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Speaker__Remove__);
    unk_6E3FDD0 = 1;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 && *(_QWORD *)(v10 + 160) != 0 )
    JUMPOUT(0x3B0333C);
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_VoiceComponent__get_VoiceLogger(v11, v12, v13, v14, v15, v16, v17, v18, a9);
}


