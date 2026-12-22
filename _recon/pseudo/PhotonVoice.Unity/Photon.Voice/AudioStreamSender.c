// ===== Photon.Voice.AudioStreamSender :: protected virtual int get_AudioChannels()
// RVA 0x57034F0-0x57034F8
__int64 Photon_Voice_AudioStreamSender__get_AudioChannels()
{
  return 1;
}


// ===== Photon.Voice.AudioStreamSender :: protected int get_AudioTransportChannel()
// RVA 0x57034F8-0x5703500
__int64 Photon_Voice_AudioStreamSender__get_AudioTransportChannel()
{
  return 1;
}


// ===== Photon.Voice.AudioStreamSender :: public virtual bool IsRecordingPossible()
// RVA 0x5703500-0x5703508
__int64 __fastcall Photon_Voice_AudioStreamSender__IsRecordingPossible(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 136);
}


// ===== Photon.Voice.AudioStreamSender :: public virtual float get_MaxWaitTimeforCollectingAvailability()
// RVA 0x5703508-0x5703510
double Photon_Voice_AudioStreamSender__get_MaxWaitTimeforCollectingAvailability()
{
  return 0.0;
}


// ===== Photon.Voice.AudioStreamSender :: protected override void OnStreamTransportManagerFound()
// RVA 0x5703510-0x57035B8
__int64 __fastcall Photon_Voice_AudioStreamSender__OnStreamTransportManagerFound(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (unk_6E3FE61 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManager_TypeInfo);
    unk_6E3FE61 = 1;
  }
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Photon_Voice_IStreamTransportManager_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * (*v5 + 2) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
             *(_QWORD *)(a1 + 40),
             M_Photon_Voice_IStreamTransportManager_TypeInfo,
             2);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v6)(v2, a1, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_AudioStreamSender__Update(v8);
  }
}


// ===== Photon.Voice.AudioStreamSender :: protected virtual void Update()
// RVA 0x57035B8-0x57035E4
__int64 __fastcall Photon_Voice_AudioStreamSender__Update(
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
  __int64 result; // x0
  __int64 v12; // x8
  __int64 v13; // x0

  result = *(_QWORD *)(a1 + 72);
  if ( result != 0 )
  {
    v12 = *(_QWORD *)(a1 + 56);
    if ( v12 != 0 )
    {
      return Photon_Voice_LocalVoice__set_DebugEchoMode(result, *(_BYTE *)(v12 + 20));
    }
    else
    {
      *(&a9 - 2) = v9;
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_AudioStreamSender__OnDestroy(v13);
    }
  }
  return result;
}


// ===== Photon.Voice.AudioStreamSender :: protected override void OnDestroy()
// RVA 0x57035E4-0x57035FC
__int64 __fastcall Photon_Voice_AudioStreamSender__OnDestroy(__int64 a1)
{
  Photon_Voice_StreamTransportManagerListener__OnDestroy();
  return Photon_Voice_AudioStreamSender__RemoveLocalStreamAudio(a1);
}


// ===== Photon.Voice.AudioStreamSender :: protected void RemoveLocalStreamAudio()
// RVA 0x5703688-0x570376C
__int64 __fastcall Photon_Voice_AudioStreamSender__RemoveLocalStreamAudio(__int64 a1)
{
  __int64 result; // x0
  __int64 *v3; // x22
  __int64 v4; // x8
  __int64 v5; // x9
  int *v6; // x10
  __int64 v7; // x0

  if ( (unk_6E3FE62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    unk_6E3FE62 = 1;
  }
  result = *(_QWORD *)(a1 + 72);
  if ( result != 0 )
  {
    Photon_Voice_LocalVoice__RemoveSelf(result);
    v3 = *(__int64 **)(a1 + 128);
    if ( v3 != nullptr )
    {
      v4 = *v3;
      v5 = *(unsigned __int16 *)(*v3 + 302);
      if ( *(_WORD *)(*v3 + 302) != 0 )
      {
        v6 = (int *)(*(_QWORD *)(v4 + 176) + 8LL);
        while ( *((_QWORD *)v6 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v5;
          v6 += 4;
          if ( v5 == 0 )
            goto LABEL_9;
        }
        v7 = v4 + 16LL * *v6 + 312;
      }
      else
      {
LABEL_9:
        v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
               *(_QWORD *)(a1 + 128),
               M_System_IDisposable_TypeInfo,
               0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v7)(v3, *(_QWORD *)(v7 + 8));
    }
    *(_QWORD *)(a1 + 72) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 72, 0);
    *(_QWORD *)(a1 + 128) = 0;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 128, 0);
  }
  *(_DWORD *)(a1 + 68) = 0;
  return result;
}


// ===== Photon.Voice.AudioStreamSender :: public virtual void StartSending()
// RVA 0x570376C-0x57037AC
__int64 __fastcall Photon_Voice_AudioStreamSender__StartSending(__int64 result)
{
  __int64 v1; // x19
  int v2; // w9

  v1 = result;
  if ( *(_QWORD *)(result + 72) != 0 )
    result = Photon_Voice_AudioStreamSender__RemoveLocalStreamAudio(result);
  v2 = *(unsigned __int8 *)(v1 + 81);
  *(_DWORD *)(v1 + 68) = 1;
  *(_BYTE *)(v1 + 80) = 1;
  if ( v2 != 0 )
    return Photon_Voice_AudioStreamSender__CreateLocalStreamAudio(v1);
  return result;
}


// ===== Photon.Voice.AudioStreamSender :: protected void CreateLocalStreamAudio()
// RVA 0x57037AC-0x57037E0
void __fastcall Photon_Voice_AudioStreamSender__CreateLocalStreamAudio(__int64 a1)
{
  Photon_Voice_AudioStreamSender__RemoveLocalStreamAudio(a1);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 696LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 704LL));
  JUMPOUT(0x62F3C2C);
}


// ===== Photon.Voice.AudioStreamSender :: public virtual void StopSending()
// RVA 0x57037E0-0x57037E8
__int64 __fastcall Photon_Voice_AudioStreamSender__StopSending(__int64 a1)
{
  *(_BYTE *)(a1 + 80) = 0;
  return Photon_Voice_AudioStreamSender__RemoveLocalStreamAudio(a1);
}


// ===== Photon.Voice.AudioStreamSender :: public virtual void ToggleSending()
// RVA 0x57037E8-0x5703818
__int64 __fastcall Photon_Voice_AudioStreamSender__ToggleSending(__int64 a1)
{
  __int64 v1; // x9

  v1 = 632;
  if ( *(_BYTE *)(a1 + 80) == 0 )
    v1 = 616;
  return (*(__int64 (**)(void))(*(_QWORD *)a1 + v1))();
}


// ===== Photon.Voice.AudioStreamSender :: public virtual void OnRoomJoined()
// RVA 0x5703818-0x5703858
void __fastcall Photon_Voice_AudioStreamSender__OnRoomJoined(unsigned __int8 *a1)
{
  int v2; // w8

  if ( (((__int64 (__fastcall *)(unsigned __int8 *, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(a1, 0) & 1) != 0 )
  {
    v2 = a1[64];
    a1[81] = 1;
    if ( v2 != 0 || a1[80] != 0 )
      Photon_Voice_AudioStreamSender__CreateLocalStreamAudio((__int64)a1);
  }
}


// ===== Photon.Voice.AudioStreamSender :: protected void CreateStream()
// RVA 0x5703858-0x5703A88
__int64 __fastcall Photon_Voice_AudioStreamSender__CreateStream(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26)
{
  __int64 (__fastcall *v27)(__int64 *, __int64); // x9
  __int64 v28; // x1
  __int64 Transport; // x0
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x8
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x20
  __int128 v36; // q0
  __int128 v37; // q1
  __int64 (__fastcall *v38)(__int64 *, __int64); // x8
  __int64 v39; // x1
  unsigned int v40; // w0
  __int64 v41; // x7
  __int64 v42; // x2
  __int64 LocalVoiceAudioFromSource; // x0
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x19
  __int64 v47; // x20
  __int64 v49; // x0
  __int64 v50; // x0

  if ( (unk_6E3FE63 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__AudioStreamSender__Audio_source_created___0_);
    unk_6E3FE63 = 1;
  }
  v27 = *(__int64 (__fastcall **)(__int64 *, __int64))(*a1 + 552);
  v28 = *(_QWORD *)(*a1 + 560);
  a25 = 0u;
  a26 = 0u;
  a24 = 0u;
  Transport = v27(a1, v28);
  v32 = a1[7];
  if ( v32 != 0 )
  {
    Photon_Voice_VoiceInfo__CreateAudioOpus(
      24000,
      (unsigned int)Transport,
      60000,
      *(unsigned int *)(v32 + 16),
      0,
      0,
      v30,
      v31);
    v33 = a1[15];
    v34 = *a1;
    v35 = a1[6];
    a24 = a21;
    a25 = a22;
    v36 = *(_OWORD *)(a1 + 11);
    v37 = *(_OWORD *)(a1 + 13);
    a20 = v33;
    v38 = *(__int64 (__fastcall **)(__int64 *, __int64))(v34 + 552);
    v39 = *(_QWORD *)(v34 + 560);
    a26 = a23;
    a18 = v36;
    a19 = v37;
    v40 = v38(a1, v39);
    a15 = a18;
    a16 = a19;
    a17 = a20;
    a1[16] = Photon_Voice_Platform__CreateDefaultAudioSource(v35, (__int64)&a15, 24000, v40, 0);
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 16);
    Transport = Photon_Voice_StreamTransportManagerListener__get_Transport(a1);
    if ( Transport != 0 )
    {
      Transport = *(_QWORD *)(Transport + 416);
      if ( Transport != 0 )
      {
        a12 = a24;
        a13 = a25;
        a14 = a26;
        v42 = a1[16];
        a9 = 0u;
        a10 = 0u;
        a11 = 0;
        LocalVoiceAudioFromSource = Photon_Voice_VoiceClient__CreateLocalVoiceAudioFromSource(
                                      Transport,
                                      (__int64)&a12,
                                      v42,
                                      0,
                                      1,
                                      (__int64)&a9,
                                      0,
                                      v41);
        a1[9] = LocalVoiceAudioFromSource;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 9, LocalVoiceAudioFromSource);
        v44 = M_object___TypeInfo;
        *((_DWORD *)a1 + 17) = 3;
        Transport = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v44, 1);
        v45 = a1[16];
        if ( v45 != 0 )
        {
          v46 = Transport;
          Transport = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v45, 0);
          if ( v46 != 0 )
          {
            v47 = Transport;
            if ( Transport != 0 )
            {
              Transport = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                            Transport,
                            *(_QWORD *)(*(_QWORD *)v46 + 64LL));
              if ( Transport == 0 )
                goto LABEL_16;
            }
            if ( *(_DWORD *)(v46 + 24) == 0 )
            {
LABEL_15:
              Transport = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Transport);
LABEL_16:
              v49 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(Transport);
              v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v49, 0);
              return Photon_Voice_StreamTransportManagerListener__get_Transport(v50);
            }
            *(_QWORD *)(v46 + 32) = v47;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v46 + 32, v47);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogFormat)(
                     StringLiteral__AudioStreamSender__Audio_source_created___0_,
                     v46,
                     0);
          }
        }
      }
    }
  }
  Transport = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Transport);
  goto LABEL_15;
}


// ===== Photon.Voice.AudioStreamSender :: public virtual void OnLeftRoom()
// RVA 0x5703B28-0x5703B2C
// attributes: thunk
__int64 __fastcall Photon_Voice_AudioStreamSender__OnLeftRoom(__int64 a1)
{
  return Photon_Voice_AudioStreamSender__RemoveLocalStreamAudio(a1);
}


// ===== Photon.Voice.AudioStreamSender :: protected virtual IEnumerator CreateStreamCoroutine()
// RVA 0x5703B2C-0x5703B98
__int64 __fastcall Photon_Voice_AudioStreamSender__CreateStreamCoroutine(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FE64 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28_TypeInfo);
    unk_6E3FE64 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== AudioStreamSender.<CreateStreamCoroutine> :: public void .ctor(int <>1__state)
// RVA 0x5703B98-0x5703BC0
__int64 __fastcall Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Voice.AudioStreamSender :: protected virtual IEnumerator WaitForRecordingBeingPossible()
// RVA 0x5703BC0-0x5703C2C
__int64 __fastcall Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FE65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29_TypeInfo);
    unk_6E3FE65 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== AudioStreamSender.<WaitForRecordingBeingPossible> :: public void .ctor(int <>1__state)
// RVA 0x5703C2C-0x5703C54
__int64 __fastcall Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Voice.AudioStreamSender :: protected virtual void WillTrytoRecord()
// RVA 0x5703C54-0x5703C64
__int64 __fastcall Photon_Voice_AudioStreamSender__WillTrytoRecord(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 744LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 752LL));
}


// ===== Photon.Voice.AudioStreamSender :: protected virtual void AskForPermissions()
// RVA 0x5703C64-0x5703D08
__int64 __fastcall Photon_Voice_AudioStreamSender__AskForPermissions(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  __int64 SharedInstance; // x20
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v23; // x0

  if ( (unk_6E3FE66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    unk_6E3FE66 = 1;
  }
  SharedInstance = Photon_Voice_PermissionsRequester__get_SharedInstance();
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  if ( a1 != 0 )
  {
    v18 = v17;
    v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
            v17,
            a1,
            *(_QWORD *)(*(_QWORD *)a1 + 768LL),
            0);
    if ( SharedInstance != 0 )
      return Photon_Voice_PermissionsRequester__AddPermissionRequest(
               SharedInstance,
               StringLiteral_android_permission_RECORD_AUDIO,
               v18,
               0,
               0,
               v19,
               v20,
               v21,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14,
               a15);
  }
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  return Photon_Voice_AudioStreamSender__OnPermissionGranted(v23);
}


// ===== Photon.Voice.AudioStreamSender :: protected virtual void OnPermissionGranted(bool granted)
// RVA 0x5703D08-0x5703DF0
__int64 __fastcall Photon_Voice_AudioStreamSender__OnPermissionGranted(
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
  __int64 v12; // x0
  char v13; // w21
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 result; // x0
  __int64 v18; // x0

  if ( (unk_6E3FE67 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___0___OnPermissiongranted___1_);
    unk_6E3FE67 = 1;
  }
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(a1, 0);
  if ( v12 != 0 )
  {
    v13 = a2 & 1;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 440LL))(
            v12,
            *(_QWORD *)(*(_QWORD *)v12 + 448LL));
    BYTE4(a10) = v13;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
            StringLiteral___0___OnPermissiongranted___1_,
            v14,
            v15,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v16, 0);
    *(_BYTE *)(a1 + 136) = v13;
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_AudioStreamSender___ctor(v18);
  }
  return result;
}


// ===== Photon.Voice.AudioStreamSender :: public void .ctor()
// RVA 0x5703DF0-0x5703EC0
__int64 __fastcall Photon_Voice_AudioStreamSender___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int128 *v4; // x8
  __int128 v5; // q0
  __int128 v6; // q1

  if ( (unk_6E3FE68 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioSenderSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    unk_6E3FE68 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioSenderSettings_TypeInfo);
  *(_DWORD *)(v2 + 16) = 30000;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 56) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v2);
  v3 = M_Photon_Voice_DeviceInfo_TypeInfo;
  *(_BYTE *)(a1 + 64) = 1;
  if ( *(_DWORD *)(v3 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_Photon_Voice_DeviceInfo_TypeInfo;
  }
  v4 = *(__int128 **)(v3 + 184);
  v6 = *v4;
  v5 = v4[1];
  *(_QWORD *)(a1 + 120) = *((_QWORD *)v4 + 4);
  *(_OWORD *)(a1 + 104) = v5;
  *(_OWORD *)(a1 + 88) = v6;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 96, 0);
  return Photon_Voice_StreamTransportManagerListener___ctor(a1);
}


// ===== AudioStreamSender.<CreateStreamCoroutine> :: private void System.IDisposable.Dispose()
// RVA 0x5703EC0-0x5703EC4
void Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28__System_IDisposable_Dispose()
{
  ;
}


// ===== AudioStreamSender.<CreateStreamCoroutine> :: private bool MoveNext()
// RVA 0x5703EC4-0x570404C
__int64 __fastcall Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28__MoveNext(__int64 a1)
{
  int v2; // w8
  _DWORD *v3; // x19
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0

  if ( (unk_6E3FE69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__is_not_currently_capable_of_collecting_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Impossible_to_create_audio_stream__);
    unk_6E3FE69 = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_DWORD **)(a1 + 32);
  if ( v2 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 == nullptr )
    {
LABEL_16:
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28__System_Collections_Generic_IEnumerator_System_Object__get_Current(v18);
    }
  }
  else
  {
    if ( v2 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 == nullptr )
      goto LABEL_16;
    v4 = *(_QWORD *)v3;
    v3[17] = 2;
    (*(void (__fastcall **)(_DWORD *, _QWORD))(v4 + 728))(v3, *(_QWORD *)(v4 + 736));
    if ( ((*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v3 + 568LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 576LL))
        & 1) == 0 )
    {
      v5 = (*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v3 + 712LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 720LL));
      *(_QWORD *)(a1 + 24) = v5;
      v6 = a1 + 24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6, v5);
      *(_DWORD *)(v6 - 8) = 1;
      return 1;
    }
  }
  if ( ((*(__int64 (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)v3 + 568LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 576LL)) & 1) != 0 )
  {
    Photon_Voice_AudioStreamSender__CreateStream((__int64)v3, v8, v9, v10, v11, v12, v13, v14);
    return 0;
  }
  v15 = ((__int64 (__fastcall *)(_DWORD *, _QWORD))System_Object__GetType)(v3, 0);
  if ( v15 == 0 )
    goto LABEL_16;
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 440LL))(v15, *(_QWORD *)(*(_QWORD *)v15 + 448LL));
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          StringLiteral_Impossible_to_create_audio_stream__,
          v16,
          StringLiteral__is_not_currently_capable_of_collecting_,
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v17, 0);
  v3[17] = 4;
  return 0;
}


// ===== AudioStreamSender.<CreateStreamCoroutine> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x570404C-0x5704054
__int64 __fastcall Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== AudioStreamSender.<CreateStreamCoroutine> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x5704054-0x570408C
__int64 Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28__System_Collections_IEnumerator_get_Current(v3);
}


// ===== AudioStreamSender.<CreateStreamCoroutine> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x570408C-0x5704094
__int64 __fastcall Photon_Voice_AudioStreamSender__CreateStreamCoroutine_d__28__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== AudioStreamSender.<WaitForRecordingBeingPossible> :: private void System.IDisposable.Dispose()
// RVA 0x5704094-0x5704098
void Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29__System_IDisposable_Dispose()
{
  ;
}


// ===== AudioStreamSender.<WaitForRecordingBeingPossible> :: private bool MoveNext()
// RVA 0x5704098-0x5704288
__int64 __fastcall Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x20
  float v4; // s0
  int v5; // w8
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x20
  float v10; // s8
  __int64 v11; // x20
  __int64 v12; // x19
  __int64 v13; // x0

  if ( (unk_6E3FE6A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__recording_to_be_possible____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Waiting_for_);
    unk_6E3FE6A = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 != 1 )
  {
    if ( v2 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    *(_DWORD *)(a1 + 40) = 1056964608;
    if ( v3 != 0 )
    {
      v4 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 584LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 592LL))
         / *(float *)(a1 + 40);
      if ( v4 == INFINITY )
        v5 = 0x80000000;
      else
        v5 = (int)v4;
      goto LABEL_12;
    }
LABEL_21:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29__System_Collections_Generic_IEnumerator_System_Object__get_Current(v13);
  }
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 == 0 )
    goto LABEL_21;
  if ( (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 584LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 592LL)) > 0.0 )
  {
    v5 = *(_DWORD *)(a1 + 44) - 1;
LABEL_12:
    *(_DWORD *)(a1 + 44) = v5;
  }
  if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 568LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 576LL)) & 1) != 0
    || (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 584LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 592LL)) != 0.0
    && *(int *)(a1 + 44) <= 0 )
  {
    return 0;
  }
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v3, 0);
  if ( v7 == 0 )
    goto LABEL_21;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 440LL))(v7, *(_QWORD *)(*(_QWORD *)v7 + 448LL));
  v9 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
         StringLiteral_Waiting_for_,
         v8,
         StringLiteral__recording_to_be_possible____,
         0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v9, 0);
  v10 = *(float *)(a1 + 40);
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v11, 0, v10);
  *(_QWORD *)(a1 + 24) = v11;
  v12 = a1 + 24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12, v11);
  *(_DWORD *)(v12 - 8) = 1;
  return 1;
}


// ===== AudioStreamSender.<WaitForRecordingBeingPossible> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x5704288-0x5704290
__int64 __fastcall Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== AudioStreamSender.<WaitForRecordingBeingPossible> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x5704290-0x57042C8
__int64 Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29__System_Collections_IEnumerator_get_Current(v3);
}


// ===== AudioStreamSender.<WaitForRecordingBeingPossible> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x57042C8-0x57042D0
__int64 __fastcall Photon_Voice_AudioStreamSender__WaitForRecordingBeingPossible_d__29__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


