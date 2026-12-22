// ===== Photon.Voice.AudioStreamReceiver :: public IEnumerable<IAudioOut<float>> get_AudioPlayers()
// RVA 0x5702A4C-0x5702A54
__int64 __fastcall Photon_Voice_AudioStreamReceiver__get_AudioPlayers(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== Photon.Voice.AudioStreamReceiver :: protected override void OnStreamTransportManagerFound()
// RVA 0x5702A54-0x5702AFC
__int64 __fastcall Photon_Voice_AudioStreamReceiver__OnStreamTransportManagerFound(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v8; // x0

  if ( (unk_6E3FE5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IStreamTransportManager_TypeInfo);
    unk_6E3FE5B = 1;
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
      v6 = v3 + 16LL * (*v5 + 3) + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
             *(_QWORD *)(a1 + 40),
             M_Photon_Voice_IStreamTransportManager_TypeInfo,
             3);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v6)(v2, a1, *(_QWORD *)(v6 + 8));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_AudioStreamReceiver__Update(v8);
  }
}


// ===== Photon.Voice.AudioStreamReceiver :: protected virtual void Update()
// RVA 0x5702AFC-0x5702B0C
__int64 __fastcall Photon_Voice_AudioStreamReceiver__Update(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 552LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 560LL));
}


// ===== Photon.Voice.AudioStreamReceiver :: protected virtual void StreamService()
// RVA 0x5702B0C-0x5702E1C
__int64 __fastcall Photon_Voice_AudioStreamReceiver__StreamService(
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
        __int64 *a11,
        __int64 a12)
{
  __int64 *v12; // x21
  __int64 v14; // x19
  __int64 v15; // x8
  __int64 v16; // x9
  int *v17; // x10
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  __int64 result; // x0
  __int64 v24; // x8
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 *v33; // x8
  __int64 v34; // x20
  __int64 v35; // x8
  __int64 v36; // x1
  __int64 v37; // x9
  int *v38; // x10
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x19
  int v42; // w1
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (unk_6E3FE5C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioOut_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_IAudioOut_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_IAudioOut_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    unk_6E3FE5C = 1;
  }
  v14 = *(_QWORD *)(a1 + 64);
  a12 = 0;
  if ( v14 != 0 )
  {
    v15 = *(_QWORD *)v14;
    v16 = *(unsigned __int16 *)(*(_QWORD *)v14 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v14 + 302LL) != 0 )
    {
      v17 = (int *)(*(_QWORD *)(v15 + 176) + 8LL);
      while ( *((_QWORD *)v17 - 1) != M_System_Collections_Generic_IEnumerable_IAudioOut_float___TypeInfo )
      {
        --v16;
        v17 += 4;
        if ( v16 == 0 )
          goto LABEL_8;
      }
      v18 = v15 + 16LL * *v17 + 312;
    }
    else
    {
LABEL_8:
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              v14,
              M_System_Collections_Generic_IEnumerable_IAudioOut_float___TypeInfo,
              0);
    }
    v12 = &M_System_IDisposable_TypeInfo;
    a12 = (*(__int64 (__fastcall **)(__int64, _QWORD))v18)(v14, *(_QWORD *)(v18 + 8));
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      v14 = a12;
      if ( a12 == 0 )
        break;
      v19 = *(_QWORD *)a12;
      v20 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
      {
        v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
        while ( *((_QWORD *)v21 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v20;
          v21 += 4;
          if ( v20 == 0 )
            goto LABEL_16;
        }
        v22 = v19 + 16LL * *v21 + 312;
      }
      else
      {
LABEL_16:
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a12,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v22)(v14, *(_QWORD *)(v22 + 8));
      if ( (result & 1) == 0 )
      {
        v14 = 0;
        v33 = &a12;
        goto LABEL_35;
      }
      v14 = a12;
      if ( a12 == 0 )
        goto LABEL_46;
      v24 = *(_QWORD *)a12;
      v25 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
      {
        v26 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
        while ( *((_QWORD *)v26 - 1) != M_System_Collections_Generic_IEnumerator_IAudioOut_float___TypeInfo )
        {
          --v25;
          v26 += 4;
          if ( v25 == 0 )
            goto LABEL_24;
        }
        v27 = v24 + 16LL * *v26 + 312;
      }
      else
      {
LABEL_24:
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                a12,
                M_System_Collections_Generic_IEnumerator_IAudioOut_float___TypeInfo,
                0);
      }
      v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))v27)(v14, *(_QWORD *)(v27 + 8));
      v14 = v28;
      if ( v28 == 0 )
        goto LABEL_47;
      v29 = *(_QWORD *)v28;
      v30 = *(unsigned __int16 *)(*(_QWORD *)v28 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v28 + 302LL) != 0 )
      {
        v31 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
        while ( *((_QWORD *)v31 - 1) != M_Photon_Voice_IAudioOut_float__TypeInfo )
        {
          --v30;
          v31 += 4;
          if ( v30 == 0 )
            goto LABEL_31;
        }
        v32 = v29 + 16LL * (*v31 + 5) + 312;
      }
      else
      {
LABEL_31:
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                v28,
                M_Photon_Voice_IAudioOut_float__TypeInfo,
                5);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v32)(v14, *(_QWORD *)(v32 + 8));
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_46:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_47:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v28);
  }
  ((void (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v14);
    v41 = v40;
    if ( v42 != 1 )
      break;
    v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v40);
    a10 = v14;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v33 = a11;
LABEL_35:
    v34 = *v33;
    if ( *v33 != 0 )
    {
      v35 = *(_QWORD *)v34;
      v36 = *v12;
      v37 = *(unsigned __int16 *)(*(_QWORD *)v34 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v34 + 302LL) != 0 )
      {
        v38 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
        while ( *((_QWORD *)v38 - 1) != v36 )
        {
          --v37;
          v38 += 4;
          if ( v37 == 0 )
            goto LABEL_40;
        }
        v39 = v35 + 16LL * *v38 + 312;
      }
      else
      {
LABEL_40:
        v39 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v34, v36, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v39)(v34, *(_QWORD *)(v39 + 8));
    }
    if ( v14 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
  v43 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v41);
  v44 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v43);
  return Photon_Voice_AudioStreamReceiver__OnRemoteVoiceAdd(v44);
}


// ===== Photon.Voice.AudioStreamReceiver :: public virtual void OnRemoteVoiceAdd(int channelId, int playerId, byte voiceId, VoiceInfo i, ref RemoteVoiceOptions options)
// RVA 0x5702E1C-0x57031D0
__int64 __fastcall Photon_Voice_AudioStreamReceiver__OnRemoteVoiceAdd(
        __int64 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int *a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int64 a11)
{
  _QWORD *v15; // x20
  __int64 FrameDurationSamples; // x0
  __int64 v17; // x1
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x23
  __int64 v21; // x24
  __int64 v22; // x23
  __int64 v23; // x8
  __int128 v24; // q0
  __int64 v25; // x8
  __int64 UnityAudioOut; // x0
  unsigned int v27; // w25
  unsigned int v28; // w26
  __int64 *v29; // x24
  __int64 v30; // x8
  unsigned int v31; // w22
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x10
  __int64 v37; // x8
  __int64 v38; // x21
  __int64 v39; // x21
  __int64 v40; // x0

  if ( (unk_6E3FE5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_FrameOut_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioOut_float__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IAudioOut_float___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0__OnRemoteVoiceAdd_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0__OnRemoteVoiceAdd_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__AudioStreamReceiver__PhotonVoiceSpeaker_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RemoteAudio__0_);
    unk_6E3FE5D = 1;
  }
  a9 = 0u;
  v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0_TypeInfo);
  FrameDurationSamples = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(v15, 0);
  if ( v15 != nullptr )
  {
    v15[2] = a1;
    ((void (__fastcall *)(_QWORD *, __int64 *))unk_2D838E4)(v15 + 2, a1);
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(a1, 0);
    if ( (result & 1) == 0 )
      return result;
    result = Photon_Voice_Utility__IsAudio(*a5);
    if ( (result & 1) == 0 )
      return result;
    HIDWORD(a11) = a3;
    v19 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a11 + 4);
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_RemoteAudio__0_,
            v19,
            0);
    v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v21, v20, 0);
    v15[4] = v21;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v15 + 4, v21);
    FrameDurationSamples = v15[4];
    if ( FrameDurationSamples != 0 )
    {
      FrameDurationSamples = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                               FrameDurationSamples,
                               M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
      v22 = FrameDurationSamples;
      v23 = M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo;
      if ( *(_DWORD *)(M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo + 228LL) == 0 )
      {
        FrameDurationSamples = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo);
        v23 = M_Photon_Voice_AudioOutDelayControl_PlayDelayConfig_TypeInfo;
      }
      v24 = *(_OWORD *)*(_QWORD *)(v23 + 184);
      v25 = a1[7];
      a9 = v24;
      if ( v25 != 0 )
      {
        Photon_Voice_AudioOutDelayControl_PlayDelayConfig__set_Delay(&a9, *(_DWORD *)(v25 + 16));
        UnityAudioOut = Photon_Voice_Platform__CreateUnityAudioOut(
                          v22,
                          a9,
                          *((__int64 *)&a9 + 1),
                          a1[6],
                          StringLiteral__AudioStreamReceiver__PhotonVoiceSpeaker_,
                          1);
        v15[3] = UnityAudioOut;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v15 + 3, UnityAudioOut);
        v27 = a5[1];
        v28 = a5[2];
        v29 = (__int64 *)v15[3];
        FrameDurationSamples = Photon_Voice_VoiceInfo__get_FrameDurationSamples((__int64)a5);
        if ( v29 != nullptr )
        {
          v30 = *v29;
          v31 = FrameDurationSamples;
          v32 = *(unsigned __int16 *)(*v29 + 302);
          if ( *(_WORD *)(*v29 + 302) != 0 )
          {
            v33 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
            while ( *((_QWORD *)v33 - 1) != M_Photon_Voice_IAudioOut_float__TypeInfo )
            {
              --v32;
              v33 += 4;
              if ( v32 == 0 )
                goto LABEL_15;
            }
            v34 = v30 + 16LL * (*v33 + 1) + 312;
          }
          else
          {
LABEL_15:
            v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v29,
                    M_Photon_Voice_IAudioOut_float__TypeInfo,
                    1);
          }
          (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD, _QWORD))v34)(
            v29,
            v27,
            v28,
            v31,
            *(_QWORD *)(v34 + 8));
          FrameDurationSamples = a1[8];
          if ( FrameDurationSamples != 0 )
          {
            v35 = *(_QWORD *)(FrameDurationSamples + 16);
            v17 = v15[3];
            ++*(_DWORD *)(FrameDurationSamples + 28);
            if ( v35 != 0 )
            {
              v36 = *(int *)(FrameDurationSamples + 24);
              if ( (unsigned int)v36 >= *(_DWORD *)(v35 + 24) )
              {
                ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
              }
              else
              {
                v37 = v35 + 8 * v36;
                *(_DWORD *)(FrameDurationSamples + 24) = v36 + 1;
                *(_QWORD *)(v37 + 32) = v17;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v37 + 32);
              }
              v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_FrameOut_float___TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
                v38,
                v15,
                M_Method_Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0__OnRemoteVoiceAdd_b__0__,
                0);
              Photon_Voice_RemoteVoiceOptions__SetOutput((__int64)a6, v38);
              v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
              ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
                v39,
                v15,
                M_Method_Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0__OnRemoteVoiceAdd_b__1__,
                0);
              *a6 = v39;
              return ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a6, v39);
            }
          }
        }
      }
    }
  }
  v40 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(FrameDurationSamples, v17);
  return Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0___ctor(v40);
}


// ===== AudioStreamReceiver.<> :: public void .ctor()
// RVA 0x57031D0-0x57031D8
void Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.AudioStreamReceiver :: public void .ctor()
// RVA 0x57031D8-0x57032A8
__int64 __fastcall Photon_Voice_AudioStreamReceiver___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E3FE5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioReceptionSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IAudioOut_float____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_IAudioOut_float___TypeInfo);
    unk_6E3FE5E = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioReceptionSettings_TypeInfo);
  *(_DWORD *)(v2 + 24) = 1000;
  *(_QWORD *)(v2 + 16) = 0x190000000C8LL;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(a1 + 56) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_IAudioOut_float___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_IAudioOut_float____ctor__);
  *(_QWORD *)(a1 + 64) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v3);
  return Photon_Voice_StreamTransportManagerListener___ctor(a1);
}


// ===== AudioStreamReceiver.<> :: internal void <OnRemoteVoiceAdd>b__0(FrameOut<float> frame)
// RVA 0x5703318-0x57033D8
__int64 __fastcall Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0___OnRemoteVoiceAdd_b__0(
        __int64 a1,
        __int64 a2)
{
  __int64 *v4; // x19
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x9
  _DWORD *v8; // x10
  __int64 v9; // x0
  __int64 v11; // x0

  if ( (unk_6E3FE5F & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_FrameOut_float__get_Buf__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioOut_float__TypeInfo);
    unk_6E3FE5F = 1;
  }
  if ( a2 != 0 && (v4 = *(__int64 **)(a1 + 24)) != nullptr )
  {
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
      v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v4,
             M_Photon_Voice_IAudioOut_float__TypeInfo,
             4);
    }
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v9)(v4, v6, *(_QWORD *)(v9 + 8));
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0___OnRemoteVoiceAdd_b__1(v11);
  }
}


// ===== AudioStreamReceiver.<> :: internal void <OnRemoteVoiceAdd>b__1()
// RVA 0x57033D8-0x57034E0
void __fastcall Photon_Voice_AudioStreamReceiver___c__DisplayClass7_0___OnRemoteVoiceAdd_b__1(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3FE60 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioOut_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_IAudioOut_float___Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FE60 = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 64);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___Remove)(
        v3,
        *(_QWORD *)(a1 + 24),
        M_Method_System_Collections_Generic_List_IAudioOut_float___Remove__);
      v4 = *(__int64 **)(a1 + 24);
      if ( v4 != nullptr )
      {
        v5 = *v4;
        v6 = *(unsigned __int16 *)(*v4 + 302);
        if ( *(_WORD *)(*v4 + 302) != 0 )
        {
          v7 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
          while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_IAudioOut_float__TypeInfo )
          {
            --v6;
            v7 += 4;
            if ( v6 == 0 )
              goto LABEL_10;
          }
          v8 = v5 + 16LL * (*v7 + 3) + 312;
        }
        else
        {
LABEL_10:
          v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                 *(_QWORD *)(a1 + 24),
                 M_Photon_Voice_IAudioOut_float__TypeInfo,
                 3);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v8)(v4, *(_QWORD *)(v8 + 8));
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62F80BC);
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  Photon_Voice_AudioSenderSettings___ctor(v9);
}


