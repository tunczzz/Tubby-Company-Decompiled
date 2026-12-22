// ===== Photon.Voice.Unity.Speaker :: public bool get_IsPlaying()
// RVA 0x56EF540-0x56EF5EC
__int64 __fastcall Photon_Voice_Unity_Speaker__get_IsPlaying(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  if ( (unk_6E3FDA7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioOut_float__TypeInfo);
    unk_6E3FDA7 = 1;
  }
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 == nullptr )
    return 0;
  v3 = *v2;
  v4 = *(unsigned __int16 *)(*v2 + 302);
  if ( *(_WORD *)(*v2 + 302) != 0 )
  {
    v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v5 - 1) != M_Photon_Voice_IAudioOut_float__TypeInfo )
    {
      --v4;
      v5 += 4;
      if ( v4 == 0 )
        goto LABEL_8;
    }
    v6 = v3 + 16LL * *v5 + 312;
  }
  else
  {
LABEL_8:
    v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
           v2,
           M_Photon_Voice_IAudioOut_float__TypeInfo,
           0);
  }
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
}


// ===== Photon.Voice.Unity.Speaker :: public int get_Lag()
// RVA 0x56EF5EC-0x56EF69C
__int64 __fastcall Photon_Voice_Unity_Speaker__get_Lag(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0

  if ( (unk_6E3FDA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioOut_float__TypeInfo);
    unk_6E3FDA8 = 1;
  }
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 == nullptr )
    return 0;
  v3 = *v2;
  v4 = *(unsigned __int16 *)(*v2 + 302);
  if ( *(_WORD *)(*v2 + 302) != 0 )
  {
    v5 = (_DWORD *)(*(_QWORD *)(v3 + 176) + 8LL);
    while ( *((_QWORD *)v5 - 1) != M_Photon_Voice_IAudioOut_float__TypeInfo )
    {
      --v4;
      v5 += 4;
      if ( v4 == 0 )
        goto LABEL_8;
    }
    v6 = v3 + 16LL * (*v5 + 6) + 312;
  }
  else
  {
LABEL_8:
    v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
           v2,
           M_Photon_Voice_IAudioOut_float__TypeInfo,
           6);
  }
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
}


// ===== Photon.Voice.Unity.Speaker :: public Action<Speaker> get_OnRemoteVoiceRemoveAction()
// RVA 0x56EF69C-0x56EF6A4
__int64 __fastcall Photon_Voice_Unity_Speaker__get_OnRemoteVoiceRemoveAction(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== Photon.Voice.Unity.Speaker :: public void set_OnRemoteVoiceRemoveAction(Action<Speaker> value)
// RVA 0x56EF6A4-0x56EF6AC
void __fastcall Photon_Voice_Unity_Speaker__set_OnRemoteVoiceRemoveAction(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 72) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.Speaker :: public RemoteVoiceLink get_RemoteVoice()
// RVA 0x56EF6AC-0x56EF6B4
__int64 __fastcall Photon_Voice_Unity_Speaker__get_RemoteVoice(__int64 a1)
{
  return *(_QWORD *)(a1 + 80);
}


// ===== Photon.Voice.Unity.Speaker :: private void set_RemoteVoice(RemoteVoiceLink value)
// RVA 0x56EF6B4-0x56EF6BC
void __fastcall Photon_Voice_Unity_Speaker__set_RemoteVoice(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 80) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.Speaker :: public bool get_IsLinked()
// RVA 0x56EF6BC-0x56EF6CC
bool __fastcall Photon_Voice_Unity_Speaker__get_IsLinked(__int64 a1)
{
  return *(_QWORD *)(a1 + 80) != 0;
}


// ===== Photon.Voice.Unity.Speaker :: public AudioOutDelayControl.PlayDelayConfig get_PlayDelayConfig()
// RVA 0x56EF6CC-0x56EF6D8
__int64 __fastcall Photon_Voice_Unity_Speaker__get_PlayDelayConfig(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== Photon.Voice.Unity.Speaker :: public void set_PlayDelayConfig(AudioOutDelayControl.PlayDelayConfig value)
// RVA 0x56EF6D8-0x56EF710
__int64 __fastcall Photon_Voice_Unity_Speaker__set_PlayDelayConfig(__int64 result, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(result + 48) != (_DWORD)a2 || *(_QWORD *)(result + 52) != __PAIR64__(a3, HIDWORD(a2)) )
  {
    *(_QWORD *)(result + 48) = a2;
    *(_QWORD *)(result + 56) = a3;
    *(_DWORD *)(result + 88) = 1;
  }
  return result;
}


// ===== Photon.Voice.Unity.Speaker :: public void RestartPlayback()
// RVA 0x56EF710-0x56EF71C
__int64 __fastcall Photon_Voice_Unity_Speaker__RestartPlayback(__int64 result)
{
  *(_DWORD *)(result + 88) = 1;
  return result;
}


// ===== Photon.Voice.Unity.Speaker :: public int get_PlayDelay()
// RVA 0x56EF71C-0x56EF770
__int64 __fastcall Photon_Voice_Unity_Speaker__get_PlayDelay(__int64 a1)
{
  if ( (unk_6E3FDA9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo);
    unk_6E3FDA9 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return *(unsigned int *)(a1 + 48);
}


// ===== Photon.Voice.Unity.Speaker :: public void set_PlayDelay(int value)
// RVA 0x56EF770-0x56EF838
long double __fastcall Photon_Voice_Unity_Speaker__set_PlayDelay(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        long double a19,
        __int128 a20,
        long double a21)
{
  int v15; // w8
  __int64 v16; // x0
  long double result; // q0

  if ( (unk_6E3FDAA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo);
    unk_6E3FDAA = 1;
  }
  v15 = *(_DWORD *)(M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo + 228LL);
  a21 = *(long double *)(a1 + 48);
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Photon_Voice_AudioOutDelayControl_PlayDelayConfig__set_Delay(&a21, a2);
  a20 = *(_OWORD *)(a1 + 48);
  v16 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
          M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo,
          &a20);
  a17 = M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo;
  a18 = -1;
  a19 = a21;
  if ( (((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))System_ValueType__Equals)(&a17, v16, 0) & 1) == 0 )
  {
    result = a21;
    *(_DWORD *)(a1 + 88) = 1;
    *(long double *)(a1 + 48) = result;
  }
  return result;
}


// ===== Photon.Voice.Unity.Speaker :: protected override void Awake()
// RVA 0x56EF838-0x56EF854
__int64 __fastcall Photon_Voice_Unity_Speaker__Awake(__int64 a1, __int64 a2)
{
  Photon_Voice_Unity_VoiceComponent__Awake(a1, a2);
  return Photon_Voice_Unity_Speaker__set_RestartOnDeviceChange(a1, *(unsigned __int8 *)(a1 + 64));
}


// ===== Photon.Voice.Unity.Speaker :: public void set_RestartOnDeviceChange(bool value)
// RVA 0x56EF854-0x56EF91C
__int64 __fastcall Photon_Voice_Unity_Speaker__set_RestartOnDeviceChange(__int64 a1, char a2)
{
  char v3; // w20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x0

  v3 = a2 & 1;
  if ( (unk_6E3FDB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler__);
    unk_6E3FDB6 = 1;
  }
  v4 = M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo;
  *(_BYTE *)(a1 + 64) = v3;
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v4);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor)(
    v5,
    a1,
    M_Method_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler__,
    0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSettings__remove_OnAudioConfigurationChanged)(
             v5,
             0);
  if ( *(_BYTE *)(a1 + 64) != 0 )
  {
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor)(
      v7,
      a1,
      M_Method_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler__,
      0);
    JUMPOUT(0x62948C0);
  }
  return result;
}


// ===== Photon.Voice.Unity.Speaker :: private void AudioConfigurationChangeHandler(bool deviceWasChanged)
// RVA 0x56EF91C-0x56EF9F4
__int64 __fastcall Photon_Voice_Unity_Speaker__AudioConfigurationChangeHandler(__int64 a1)
{
  __int64 v2; // x8
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x21
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 result; // x0
  __int64 v10; // x0

  if ( (unk_6E3FDAB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Audio_configuration_changed__Restarting_);
    unk_6E3FDAB = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 && (v3 = *(__int64 **)(v2 + 24)) != nullptr )
  {
    v4 = *v3;
    v5 = *(unsigned __int16 *)(*v3 + 302);
    v6 = StringLiteral_Audio_configuration_changed__Restarting_;
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v5;
        v7 += 4;
        if ( v5 == 0 )
          goto LABEL_9;
      }
      v8 = v4 + 16LL * (*v7 + 1) + 312;
    }
    else
    {
LABEL_9:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v3, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v8)(v3, 3, v6, *(_QWORD *)(v8 + 8));
    *(_DWORD *)(a1 + 88) = 1;
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Speaker__Initialize(v10);
  }
  return result;
}


// ===== Photon.Voice.Unity.Speaker :: private void Initialize()
// RVA 0x56EF9F4-0x56EFB74
__int64 __fastcall Photon_Voice_Unity_Speaker__Initialize(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x21
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0
  _QWORD *v10; // x19
  __int64 v11; // x8
  __int64 *v12; // x19
  __int64 v13; // x8
  __int64 v14; // x9
  __int64 v15; // x20
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3FDAC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Initializing_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Initialized_);
    unk_6E3FDAC = 1;
  }
  v2 = a1[4];
  if ( v2 == 0 )
    goto LABEL_20;
  v3 = *(__int64 **)(v2 + 24);
  if ( v3 == nullptr )
    goto LABEL_20;
  v4 = *v3;
  v5 = *(unsigned __int16 *)(*v3 + 302);
  v6 = StringLiteral_Initializing_;
  if ( *(_WORD *)(*v3 + 302) != 0 )
  {
    v7 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
    while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v5;
      v7 += 4;
      if ( v5 == 0 )
        goto LABEL_9;
    }
    v8 = v4 + 16LL * (*v7 + 1) + 312;
  }
  else
  {
LABEL_9:
    v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v3, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v8)(v3, 3, v6, *(_QWORD *)(v8 + 8));
  v9 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 392LL))(a1, *(_QWORD *)(*a1 + 400LL));
  a1[5] = v9;
  v10 = a1 + 5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v10, v9);
  v11 = *(v10 - 1);
  if ( v11 != 0 && (v12 = *(__int64 **)(v11 + 24)) != nullptr )
  {
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    v15 = StringLiteral_Initialized_;
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v14;
        v16 += 4;
        if ( v14 == 0 )
          goto LABEL_17;
      }
      v17 = v13 + 16LL * (*v16 + 1) + 312;
    }
    else
    {
LABEL_17:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v12, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v17)(v12, 3, v15, *(_QWORD *)(v17 + 8));
  }
  else
  {
LABEL_20:
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Speaker__CreateAudioOut(v19);
  }
}


// ===== Photon.Voice.Unity.Speaker :: protected virtual IAudioOut<float> CreateAudioOut()
// RVA 0x56EFB74-0x56EFC40
__int64 __fastcall Photon_Voice_Unity_Speaker__CreateAudioOut(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x22
  __int64 v6; // x19
  __int64 v7; // x21
  __int64 v8; // t2
  __int64 v9; // x23
  __int64 v10; // x24
  __int64 v12; // x0

  if ( (unk_6E3FDAD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UnityAudioOut_TypeInfo);
    unk_6E3FDAD = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_AudioSource___);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 != 0 )
  {
    v4 = v2;
    v5 = *(_QWORD *)(v3 + 24);
    v8 = a1 + 48;
    v6 = *(_QWORD *)(a1 + 48);
    v7 = *(_QWORD *)(v8 + 8);
    v9 = **(_QWORD **)(unk_6E4F698 + 184LL);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UnityAudioOut_TypeInfo);
    Photon_Voice_Unity_UnityAudioOut___ctor(v10, v4, v6, v7, v5, v9, 1);
    return v10;
  }
  else
  {
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return Photon_Voice_Unity_Speaker__Link(v12);
  }
}


// ===== Photon.Voice.Unity.Speaker :: internal bool Link(RemoteVoiceLink stream)
// RVA 0x56EFC40-0x56F0054
__int64 __fastcall Photon_Voice_Unity_Speaker__Link(_QWORD *a1, __int64 a2)
{
  __int64 *v4; // x21
  __int64 v5; // x9
  __int64 *v6; // x20
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x19
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x9
  __int64 *v17; // x22
  __int64 v18; // x0
  __int64 v19; // x23
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x24
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 *v26; // x20
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x8
  __int64 v30; // x9
  __int64 v31; // x19
  _DWORD *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x22
  __int64 v35; // x22
  __int64 v36; // x0
  __int64 v37; // x0

  if ( (unk_6E3FDAE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_FrameOut_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Speaker_OnAudioFrame__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Speaker_OnRemoteVoiceRemove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Speaker_already_linked_to__0___cancelled_linking_to__1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Received_voice_info_channels_is_not_expected_____0___cancell);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Link__0_);
    unk_6E3FDAE = 1;
  }
  v4 = a1 + 10;
  if ( a1[10] != 0 )
  {
    v5 = a1[4];
    if ( v5 != 0 )
    {
      v6 = *(__int64 **)(v5 + 24);
      v7 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      if ( v7 != 0 )
      {
        v8 = *v4;
        v9 = v7;
        if ( v8 != 0 )
        {
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v8, *(_QWORD *)(*(_QWORD *)v7 + 64LL));
          if ( v10 == 0 )
            goto LABEL_50;
        }
        if ( *(_DWORD *)(v9 + 24) == 0 )
          goto LABEL_49;
        *(_QWORD *)(v9 + 32) = v8;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 32, v8);
        if ( a2 != 0 )
        {
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v9 + 64LL));
          if ( v10 == 0 )
            goto LABEL_50;
        }
        if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_49;
        *(_QWORD *)(v9 + 40) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 40, a2);
        if ( v6 != nullptr )
        {
          v11 = *v6;
          v12 = *(unsigned __int16 *)(*v6 + 302);
          v13 = StringLiteral_Speaker_already_linked_to__0___cancelled_linking_to__1_;
          if ( *(_WORD *)(*v6 + 302) != 0 )
          {
            v14 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
            while ( *((_QWORD *)v14 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v12;
              v14 += 4;
              if ( v12 == 0 )
                goto LABEL_17;
            }
            v15 = v11 + 16LL * (*v14 + 2) + 312;
          }
          else
          {
LABEL_17:
            v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v6,
                    M_Photon_Voice_ILogger_TypeInfo,
                    2);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v15)(
            v6,
            2,
            v13,
            v9,
            *(_QWORD *)(v15 + 8));
          return 0;
        }
      }
    }
    goto LABEL_48;
  }
  if ( a2 == 0 )
    goto LABEL_48;
  v16 = a1[4];
  if ( *(int *)(a2 + 24) <= 0 )
  {
    if ( v16 != 0 )
    {
      v26 = *(__int64 **)(v16 + 24);
      v27 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      if ( v27 != 0 )
      {
        v28 = v27;
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v27 + 64LL));
        if ( v10 == 0 )
          goto LABEL_50;
        if ( *(_DWORD *)(v28 + 24) == 0 )
          goto LABEL_49;
        *(_QWORD *)(v28 + 32) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, a2);
        if ( v26 != nullptr )
        {
          v29 = *v26;
          v30 = *(unsigned __int16 *)(*v26 + 302);
          v31 = StringLiteral_Received_voice_info_channels_is_not_expected_____0___cancell;
          if ( *(_WORD *)(*v26 + 302) != 0 )
          {
            v32 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
            while ( *((_QWORD *)v32 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v30;
              v32 += 4;
              if ( v30 == 0 )
                goto LABEL_42;
            }
            v33 = v29 + 16LL * (*v32 + 2) + 312;
          }
          else
          {
LABEL_42:
            v33 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v26,
                    M_Photon_Voice_ILogger_TypeInfo,
                    2);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v33)(
            v26,
            1,
            v31,
            v28,
            *(_QWORD *)(v33 + 8));
          return 0;
        }
      }
    }
LABEL_48:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_49;
  }
  if ( v16 == 0 )
    goto LABEL_48;
  v17 = *(__int64 **)(v16 + 24);
  v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( v18 == 0 )
    goto LABEL_48;
  v19 = v18;
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
  if ( v10 != 0 )
  {
    if ( *(_DWORD *)(v19 + 24) != 0 )
    {
      *(_QWORD *)(v19 + 32) = a2;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 32, a2);
      if ( v17 != nullptr )
      {
        v20 = *v17;
        v21 = *(unsigned __int16 *)(*v17 + 302);
        v22 = StringLiteral_Link__0_;
        if ( *(_WORD *)(*v17 + 302) != 0 )
        {
          v23 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
          while ( *((_QWORD *)v23 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v21;
            v23 += 4;
            if ( v21 == 0 )
              goto LABEL_29;
          }
          v24 = v20 + 16LL * (*v23 + 2) + 312;
        }
        else
        {
LABEL_29:
          v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v17,
                  M_Photon_Voice_ILogger_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v24)(
          v17,
          3,
          v22,
          v19,
          *(_QWORD *)(v24 + 8));
        v34 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
          v34,
          a1,
          M_Method_Photon_Voice_Unity_Speaker_OnRemoteVoiceRemove__,
          0);
        Photon_Voice_Unity_RemoteVoiceLink__add_RemoteVoiceRemoved(a2, v34);
        v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_FrameOut_float___TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
          v35,
          a1,
          M_Method_Photon_Voice_Unity_Speaker_OnAudioFrame__,
          0);
        Photon_Voice_Unity_RemoteVoiceLink__add_FloatFrameDecoded(a2, v35);
        a1[10] = a2;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, a2);
        Photon_Voice_Unity_Speaker__Initialize(a1);
        v36 = (__int64)a1;
        return Photon_Voice_Unity_Speaker__StartPlayback(v36);
      }
      goto LABEL_48;
    }
LABEL_49:
    v10 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_50:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v10);
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v37, 0);
  return Photon_Voice_Unity_Speaker__StartPlayback(v36);
}


// ===== Photon.Voice.Unity.Speaker :: private bool StartPlayback()
// RVA 0x56F0054-0x56F03F4
__int64 __fastcall Photon_Voice_Unity_Speaker__StartPlayback(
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
  _OWORD *v16; // x8
  __int64 *v17; // x20
  __int128 v18; // q1
  __int128 v19; // q2
  unsigned int v20; // w21
  unsigned int v21; // w22
  unsigned int FrameDurationSamples; // w0
  __int64 v23; // x8
  unsigned int v24; // w23
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 *v29; // x19
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x1
  __int64 v33; // x20
  _DWORD *v34; // x10
  __int64 v35; // x8
  __int64 v36; // x9
  __int64 v37; // x0
  __int64 v39; // x8
  __int64 *v40; // x20
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x22
  __int64 v44; // x19
  __int64 v45; // x8
  __int64 v46; // x9
  __int64 v47; // x19
  _DWORD *v48; // x10
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0

  if ( (unk_6E3FDB1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioOut_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_VoiceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Speaker_started_playback___0___delay__1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_start_playback_because_not_initialized_yet);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_start_playback_because_speaker_is_not_linked);
    unk_6E3FDB1 = 1;
  }
  v16 = *(_OWORD **)(a1 + 80);
  a14 = 0u;
  a15 = 0u;
  a13 = 0u;
  if ( v16 == nullptr )
  {
    v28 = *(_QWORD *)(a1 + 32);
    if ( v28 == 0 )
      goto LABEL_43;
    v29 = *(__int64 **)(v28 + 24);
    if ( v29 == nullptr )
      goto LABEL_43;
    v30 = *v29;
    v31 = *(unsigned __int16 *)(*v29 + 302);
    v32 = M_Photon_Voice_ILogger_TypeInfo;
    v33 = StringLiteral_Cannot_start_playback_because_speaker_is_not_linked;
    if ( *(_WORD *)(*v29 + 302) != 0 )
    {
      v34 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
      while ( *((_QWORD *)v34 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v31;
        v34 += 4;
        if ( v31 == 0 )
          goto LABEL_23;
      }
      goto LABEL_24;
    }
LABEL_23:
    v37 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v29, v32, 1);
LABEL_25:
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v37)(v29, 2, v33, *(_QWORD *)(v37 + 8));
    return 0;
  }
  v17 = *(__int64 **)(a1 + 40);
  if ( v17 == nullptr )
  {
    v35 = *(_QWORD *)(a1 + 32);
    if ( v35 == 0 )
      goto LABEL_43;
    v29 = *(__int64 **)(v35 + 24);
    if ( v29 == nullptr )
      goto LABEL_43;
    v30 = *v29;
    v36 = *(unsigned __int16 *)(*v29 + 302);
    v32 = M_Photon_Voice_ILogger_TypeInfo;
    v33 = StringLiteral_Cannot_start_playback_because_not_initialized_yet;
    if ( *(_WORD *)(*v29 + 302) != 0 )
    {
      v34 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
      while ( *((_QWORD *)v34 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v36;
        v34 += 4;
        if ( v36 == 0 )
          goto LABEL_23;
      }
LABEL_24:
      v37 = v30 + 16LL * (*v34 + 1) + 312;
      goto LABEL_25;
    }
    goto LABEL_23;
  }
  v18 = v16[2];
  v19 = v16[3];
  a13 = v16[1];
  a14 = v18;
  v20 = DWORD1(a13);
  v21 = DWORD2(a13);
  a15 = v19;
  FrameDurationSamples = Photon_Voice_VoiceInfo__get_FrameDurationSamples((__int64)&a13);
  v23 = *v17;
  v24 = FrameDurationSamples;
  v25 = *(unsigned __int16 *)(*v17 + 302);
  if ( *(_WORD *)(*v17 + 302) != 0 )
  {
    v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
    while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_IAudioOut_float__TypeInfo )
    {
      --v25;
      v26 += 4;
      if ( v25 == 0 )
        goto LABEL_9;
    }
    v27 = v23 + 16LL * (*v26 + 1) + 312;
  }
  else
  {
LABEL_9:
    v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v17,
            M_Photon_Voice_IAudioOut_float__TypeInfo,
            1);
  }
  (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, _QWORD))v27)(v17, v20, v21, v24, *(_QWORD *)(v27 + 8));
  v39 = *(_QWORD *)(a1 + 32);
  if ( v39 == 0 )
    goto LABEL_43;
  v40 = *(__int64 **)(v39 + 24);
  v41 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  a10 = a13;
  a11 = a14;
  a12 = a15;
  v42 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_VoiceInfo_TypeInfo, &a10);
  if ( v41 == 0 )
    goto LABEL_43;
  v43 = v42;
  if ( v42 != 0 )
  {
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
    if ( v42 == 0 )
      goto LABEL_45;
  }
  if ( *(_DWORD *)(v41 + 24) == 0 )
    goto LABEL_44;
  *(_QWORD *)(v41 + 32) = v43;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 32, v43);
  a9 = *(_OWORD *)(a1 + 48);
  v42 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
          M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo,
          &a9);
  v44 = v42;
  if ( v42 != 0 )
  {
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
    if ( v42 == 0 )
      goto LABEL_45;
  }
  if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_44:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v42);
LABEL_45:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v42);
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v50, 0);
    return Photon_Voice_Unity_Speaker__OnRemoteVoiceRemove(v51);
  }
  *(_QWORD *)(v41 + 40) = v44;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 40, v44);
  if ( v40 == nullptr )
  {
LABEL_43:
    v42 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_44;
  }
  v45 = *v40;
  v46 = *(unsigned __int16 *)(*v40 + 302);
  v47 = StringLiteral_Speaker_started_playback___0___delay__1_;
  if ( *(_WORD *)(*v40 + 302) != 0 )
  {
    v48 = (_DWORD *)(*(_QWORD *)(v45 + 176) + 8LL);
    while ( *((_QWORD *)v48 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v46;
      v48 += 4;
      if ( v46 == 0 )
        goto LABEL_40;
    }
    v49 = v45 + 16LL * (*v48 + 2) + 312;
  }
  else
  {
LABEL_40:
    v49 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v40, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v49)(v40, 3, v47, v41, *(_QWORD *)(v49 + 8));
  return 1;
}


// ===== Photon.Voice.Unity.Speaker :: private void OnRemoteVoiceRemove()
// RVA 0x56F03F4-0x56F0564
__int64 __fastcall Photon_Voice_Unity_Speaker__OnRemoteVoiceRemove(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x22
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x22
  _DWORD *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E3FDAF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnRemoteVoiceRemove__0_);
    unk_6E3FDAF = 1;
  }
  v2 = a1[4];
  if ( v2 != 0 )
  {
    v3 = *(__int64 **)(v2 + 24);
    v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    if ( v4 != 0 )
    {
      v5 = a1[10];
      v6 = v4;
      if ( v5 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[10], *(_QWORD *)(*(_QWORD *)v4 + 64LL));
        if ( v7 == 0 )
          goto LABEL_20;
      }
      if ( *(_DWORD *)(v6 + 24) == 0 )
      {
LABEL_19:
        v7 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_20:
        v15 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v7);
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v15, 0);
        return Photon_Voice_Unity_Speaker__StopPlayback(v16);
      }
      *(_QWORD *)(v6 + 32) = v5;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, v5);
      if ( v3 != nullptr )
      {
        v8 = *v3;
        v9 = *(unsigned __int16 *)(*v3 + 302);
        v10 = StringLiteral_OnRemoteVoiceRemove__0_;
        if ( *(_WORD *)(*v3 + 302) != 0 )
        {
          v11 = (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
          while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v9;
            v11 += 4;
            if ( v9 == 0 )
              goto LABEL_13;
          }
          v12 = v8 + 16LL * (*v11 + 2) + 312;
        }
        else
        {
LABEL_13:
          v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v3,
                  M_Photon_Voice_ILogger_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v12)(v3, 3, v10, v6, *(_QWORD *)(v12 + 8));
        Photon_Voice_Unity_Speaker__StopPlayback(a1);
        v13 = a1[9];
        if ( v13 != 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD *, _QWORD))(v13 + 24))(
            *(_QWORD *)(v13 + 64),
            a1,
            *(_QWORD *)(v13 + 40));
        return Photon_Voice_Unity_Speaker__Unlink(a1);
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  goto LABEL_19;
}


// ===== Photon.Voice.Unity.Speaker :: private void StopPlayback()
// RVA 0x56F0564-0x56F06C4
__int64 __fastcall Photon_Voice_Unity_Speaker__StopPlayback(__int64 a1)
{
  __int64 v2; // x8
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x21
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 result; // x0
  _QWORD *v10; // x19
  __int64 *v11; // x20
  __int64 *v12; // t1
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E3FDB3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioOut_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StopPlayback);
    unk_6E3FDB3 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 && (v3 = *(__int64 **)(v2 + 24)) != nullptr )
  {
    v4 = *v3;
    v5 = *(unsigned __int16 *)(*v3 + 302);
    v6 = StringLiteral_StopPlayback;
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v5;
        v7 += 4;
        if ( v5 == 0 )
          goto LABEL_9;
      }
      v8 = v4 + 16LL * (*v7 + 1) + 312;
    }
    else
    {
LABEL_9:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v3, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v8)(v3, 3, v6, *(_QWORD *)(v8 + 8));
    v12 = *(__int64 **)(a1 + 40);
    v10 = (_QWORD *)(a1 + 40);
    v11 = v12;
    if ( v12 != nullptr )
    {
      v13 = *v11;
      v14 = *(unsigned __int16 *)(*v11 + 302);
      if ( *(_WORD *)(*v11 + 302) != 0 )
      {
        v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
        while ( *((_QWORD *)v15 - 1) != M_Photon_Voice_IAudioOut_float__TypeInfo )
        {
          --v14;
          v15 += 4;
          if ( v14 == 0 )
            goto LABEL_16;
        }
        v16 = v13 + 16LL * (*v15 + 3) + 312;
      }
      else
      {
LABEL_16:
        v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v11,
                M_Photon_Voice_IAudioOut_float__TypeInfo,
                3);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v16)(v11, *(_QWORD *)(v16 + 8));
      *v10 = 0;
      JUMPOUT(0x2D838E4);
    }
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Speaker__Unlink(v17);
  }
  return result;
}


// ===== Photon.Voice.Unity.Speaker :: private void Unlink()
// RVA 0x56F06C4-0x56F07D8
__int64 __fastcall Photon_Voice_Unity_Speaker__Unlink(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x21
  __int64 v3; // x22
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x0

  v1 = result;
  if ( (unk_6E3FDB4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_FrameOut_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Speaker_OnAudioFrame__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Speaker_OnRemoteVoiceRemove__);
    unk_6E3FDB4 = 1;
  }
  v2 = *(_QWORD *)(v1 + 80);
  if ( v2 != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_FrameOut_float___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v3,
      v1,
      M_Method_Photon_Voice_Unity_Speaker_OnAudioFrame__,
      0);
    Photon_Voice_Unity_RemoteVoiceLink__remove_FloatFrameDecoded(v2, v3);
    v4 = *(_QWORD *)(v1 + 80);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
           v5,
           v1,
           M_Method_Photon_Voice_Unity_Speaker_OnRemoteVoiceRemove__,
           0);
    if ( v4 != 0 )
    {
      Photon_Voice_Unity_RemoteVoiceLink__remove_RemoteVoiceRemoved(v4, v5);
      *(_QWORD *)(v1 + 80) = 0;
      JUMPOUT(0x2D838E4);
    }
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
    return Photon_Voice_Unity_Speaker__OnAudioFrame(v7);
  }
  return result;
}


// ===== Photon.Voice.Unity.Speaker :: private void OnAudioFrame(FrameOut<float> frame)
// RVA 0x56F07D8-0x56F0928
__int64 __fastcall Photon_Voice_Unity_Speaker__OnAudioFrame(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 *v4; // x21
  __int64 v5; // x8
  __int64 v6; // x22
  __int64 v7; // x9
  _DWORD *v8; // x10
  __int64 v9; // x0
  __int64 *v10; // x19
  __int64 v11; // x8
  __int64 v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x0

  v3 = result;
  if ( (unk_6E3FDB0 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_FrameOut_float__get_Buf__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_FrameOut_float__get_EndOfStream__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioOut_float__TypeInfo);
    unk_6E3FDB0 = 1;
  }
  v4 = *(__int64 **)(v3 + 40);
  if ( v4 == nullptr )
    return result;
  if ( a2 == 0 )
    goto LABEL_21;
  v5 = *v4;
  v6 = *(_QWORD *)(a2 + 16);
  v7 = *(unsigned __int16 *)(*v4 + 302);
  if ( *(_WORD *)(*v4 + 302) != 0 )
  {
    v8 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
    while ( *((_QWORD *)v8 - 1) != M_Photon_Voice_IAudioOut_float__TypeInfo )
    {
      --v7;
      v8 += 4;
      if ( v7 == 0 )
        goto LABEL_9;
    }
    v9 = v5 + 16LL * (*v8 + 4) + 312;
  }
  else
  {
LABEL_9:
    v9 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
           *(_QWORD *)(v3 + 40),
           M_Photon_Voice_IAudioOut_float__TypeInfo,
           4);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v9)(v4, v6, *(_QWORD *)(v9 + 8));
  if ( *(_BYTE *)(a2 + 24) != 0 )
  {
    v10 = *(__int64 **)(v3 + 40);
    if ( v10 != nullptr )
    {
      v11 = *v10;
      v12 = *(unsigned __int16 *)(*v10 + 302);
      if ( *(_WORD *)(*v10 + 302) != 0 )
      {
        v13 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
        while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_IAudioOut_float__TypeInfo )
        {
          --v12;
          v13 += 4;
          if ( v12 == 0 )
            goto LABEL_17;
        }
        v14 = v11 + 16LL * (*v13 + 2) + 312;
      }
      else
      {
LABEL_17:
        v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                v10,
                M_Photon_Voice_IAudioOut_float__TypeInfo,
                2);
      }
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v14)(v10, *(_QWORD *)(v14 + 8));
    }
LABEL_21:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Speaker__OnDestroy(v15);
  }
  return result;
}


// ===== Photon.Voice.Unity.Speaker :: protected virtual void OnDestroy()
// RVA 0x56F0928-0x56F0A5C
__int64 __fastcall Photon_Voice_Unity_Speaker__OnDestroy(__int64 a1)
{
  __int64 v2; // x8
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x21
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E3FDB2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnDestroy);
    unk_6E3FDB2 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    v3 = *(__int64 **)(v2 + 24);
    if ( v3 != nullptr )
    {
      v4 = *v3;
      v5 = *(unsigned __int16 *)(*v3 + 302);
      v6 = StringLiteral_OnDestroy;
      if ( *(_WORD *)(*v3 + 302) != 0 )
      {
        v7 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
        while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v5;
          v7 += 4;
          if ( v5 == 0 )
            goto LABEL_9;
        }
        v8 = v4 + 16LL * (*v7 + 1) + 312;
      }
      else
      {
LABEL_9:
        v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v3, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v8)(v3, 3, v6, *(_QWORD *)(v8 + 8));
      Photon_Voice_Unity_Speaker__StopPlayback(a1);
      Photon_Voice_Unity_Speaker__Unlink(a1);
      v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor)(
        v9,
        a1,
        M_Method_Photon_Voice_Unity_Speaker_AudioConfigurationChangeHandler__,
        0);
      JUMPOUT(0x6294978);
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Speaker__Update(v10);
}


// ===== Photon.Voice.Unity.Speaker :: protected void Update()
// RVA 0x56F0A5C-0x56F0BD8
__int64 __fastcall Photon_Voice_Unity_Speaker__Update(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x21
  _DWORD *v8; // x10
  __int64 v9; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 *v17; // x19
  __int64 v18; // x8
  __int64 v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E3FDB5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioOut_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Restarting_playback);
    unk_6E3FDB5 = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(a1 + 11, 0, 0);
  if ( (_DWORD)result != 0 )
  {
    v3 = a1[4];
    if ( v3 == 0 || (v4 = *(__int64 **)(v3 + 24)) == nullptr )
    {
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Speaker__get_RestartOnDeviceChange(v22);
    }
    v5 = *v4;
    v6 = *(unsigned __int16 *)(*v4 + 302);
    v7 = StringLiteral_Restarting_playback;
    if ( *(_WORD *)(*v4 + 302) != 0 )
    {
      v8 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v8 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v6;
        v8 += 4;
        if ( v6 == 0 )
          goto LABEL_10;
      }
      v9 = v5 + 16LL * (*v8 + 1) + 312;
    }
    else
    {
LABEL_10:
      v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v4, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v9)(v4, 3, v7, *(_QWORD *)(v9 + 8));
    Photon_Voice_Unity_Speaker__StopPlayback((__int64)a1);
    Photon_Voice_Unity_Speaker__Initialize(a1);
    result = Photon_Voice_Unity_Speaker__StartPlayback((__int64)a1, v10, v11, v12, v13, v14, v15, v16);
  }
  v17 = (__int64 *)a1[5];
  if ( v17 != nullptr )
  {
    v18 = *v17;
    v19 = *(unsigned __int16 *)(*v17 + 302);
    if ( *(_WORD *)(*v17 + 302) != 0 )
    {
      v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != M_Photon_Voice_IAudioOut_float__TypeInfo )
      {
        --v19;
        v20 += 4;
        if ( v19 == 0 )
          goto LABEL_18;
      }
      v21 = v18 + 16LL * (*v20 + 5) + 312;
    }
    else
    {
LABEL_18:
      v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              v17,
              M_Photon_Voice_IAudioOut_float__TypeInfo,
              5);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
  }
  return result;
}


// ===== Photon.Voice.Unity.Speaker :: public bool get_RestartOnDeviceChange()
// RVA 0x56F0BD8-0x56F0BE0
__int64 __fastcall Photon_Voice_Unity_Speaker__get_RestartOnDeviceChange(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 64);
}


// ===== Photon.Voice.Unity.Speaker :: public void .ctor()
// RVA 0x56F0BE0-0x56F0C4C
__int64 __fastcall Photon_Voice_Unity_Speaker___ctor(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int128 v4; // q0

  if ( (unk_6E3FDB7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo);
    unk_6E3FDB7 = 1;
  }
  v3 = M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo;
  }
  v4 = *(_OWORD *)*(_QWORD *)(v3 + 184);
  *(_BYTE *)(a1 + 64) = 1;
  *(_OWORD *)(a1 + 48) = v4;
  return Photon_Voice_Unity_VoiceComponent___ctor(a1, a2);
}


