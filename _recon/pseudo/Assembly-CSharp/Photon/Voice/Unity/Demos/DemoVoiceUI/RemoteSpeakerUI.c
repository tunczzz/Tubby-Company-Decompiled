// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: protected Player get_Actor()
// RVA 0x303BFA0-0x303BFF0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor(__int64 a1)
{
  __int64 v1; // x9
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v7; // x0

  v1 = *(_QWORD *)(a1 + 144);
  if ( v1 == 0 )
    return 0;
  v3 = *(_QWORD *)(v1 + 296);
  if ( v3 == 0 )
    return 0;
  v4 = *(_QWORD *)(a1 + 120);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 80);
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v3 + 472LL))(
               v3,
               *(unsigned int *)(v5 + 64),
               0,
               *(_QWORD *)(*(_QWORD *)v3 + 480LL));
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Start(v7);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: protected virtual void Start()
// RVA 0x303BFF0-0x303C1EC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Start(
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
  __int64 v11; // x0
  __int64 v12; // x0
  _QWORD *v13; // x20
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v25; // x0

  if ( (unk_6E34E77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Speaker___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI_OnPlayDelayChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI_OnVolumeChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_float__TypeInfo);
    unk_6E34E77 = 1;
  }
  HIDWORD(a10) = 0;
  v11 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_Speaker___);
  a1[15] = v11;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 15, v11);
  v12 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_AudioSource___);
  a1[16] = v12;
  v13 = a1 + 16;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 16, v12);
  v14 = a1[15];
  if ( v14 != 0 )
  {
    v15 = a1[7];
    HIDWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Speaker__get_PlayDelay)(v14, 0);
    v16 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    if ( v15 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_InputField__set_text)(v15, v16, 0);
      v17 = a1[7];
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
        v18,
        a1,
        M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI_OnPlayDelayChanged__,
        0);
      Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnEndEditCallback(v17, v18);
      Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetNickname(a1);
      Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetMutedState(a1);
      Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetProperties(a1);
      v19 = a1[9];
      if ( v19 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_UI_Slider__set_minValue)(v19, 0, 0.0);
        v20 = a1[9];
        if ( v20 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Slider__set_maxValue)(v20, 0, 1.0);
          v21 = a1[9];
          v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_float__TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_float____ctor)(
            v22,
            a1,
            M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI_OnVolumeChanged__,
            0);
          Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_2(v21, v22);
          v23 = a1[9];
          if ( v23 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v23 + 1064LL))(
              v23,
              *(_QWORD *)(*(_QWORD *)v23 + 1072LL),
              1.0);
            if ( *v13 != 0 )
              return ((__int64 (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_AudioSource__set_volume)(*v13, 0, 1.0);
          }
        }
      }
    }
  }
  v25 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetNickname(v25);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void SetNickname()
// RVA 0x303C1EC-0x303C2CC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetNickname(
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
  __int64 v12; // x20
  __int64 Actor; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v18; // x0

  if ( (unk_6E34E7A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_user_);
    unk_6E34E7A = 1;
  }
  v11 = *(_QWORD *)(a1 + 120);
  if ( v11 == 0 )
    goto LABEL_11;
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v11, 0);
  if ( Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor(a1) != 0 )
  {
    Actor = Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor(a1);
    if ( Actor == 0 )
      goto LABEL_11;
    v12 = *(_QWORD *)(Actor + 32);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v12, 0) & 1) != 0 )
    {
      v14 = Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor(a1);
      if ( v14 == 0 )
        goto LABEL_11;
      HIDWORD(a10) = *(_DWORD *)(v14 + 24);
      v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat)(StringLiteral_user_, v15, 0);
    }
  }
  v16 = *(_QWORD *)(a1 + 32);
  if ( v16 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 1512LL))(
             v16,
             v12,
             *(_QWORD *)(*(_QWORD *)v16 + 1520LL));
LABEL_11:
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetMutedState(v18);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void SetMutedState()
// RVA 0x303C2CC-0x303C2F4
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetMutedState(__int64 a1)
{
  __int64 Actor; // x0
  __int64 v3; // x1

  Actor = Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor(a1);
  v3 = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__IsMuted(Actor) & 1;
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 472LL))(
           a1,
           v3,
           *(_QWORD *)(*(_QWORD *)a1 + 480LL));
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void SetProperties()
// RVA 0x303C2F4-0x303C518
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetProperties(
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
  __int64 v11; // x20
  __int64 Actor; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 HasPhotonVAD; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x20
  __int64 v42; // x0
  __int64 v43; // x1
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7
  __int64 v50; // x21
  __int64 v51; // x0
  __int64 v52; // x1
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x1
  __int64 v62; // x2
  __int64 v63; // x3
  __int64 v64; // x4
  __int64 v65; // x5
  __int64 v66; // x6
  __int64 v67; // x7
  __int64 v69; // x0

  if ( (unk_6E34E7B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_Recorder_MicType__GetValueOrDefault__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_Recorder_MicType__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AGC_Gain__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Unity_MIC);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Level__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Photon_MIC);
    unk_6E34E7B = 1;
  }
  v11 = a1[10];
  HIDWORD(a10) = 0;
  Actor = Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor((__int64)a1);
  HasPhotonVAD = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasPhotonVAD(
                   Actor,
                   v13,
                   v14,
                   v15,
                   v16,
                   v17,
                   v18,
                   v19);
  if ( v11 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v11, HasPhotonVAD & 1, 0);
    v21 = a1[11];
    v22 = Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor((__int64)a1);
    HasPhotonVAD = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasWebRTCVAD(
                     v22,
                     v23,
                     v24,
                     v25,
                     v26,
                     v27,
                     v28,
                     v29);
    if ( v21 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v21, HasPhotonVAD & 1, 0);
      v30 = a1[12];
      v31 = Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor((__int64)a1);
      HasPhotonVAD = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasAEC(
                       v31,
                       v32,
                       v33,
                       v34,
                       v35,
                       v36,
                       v37,
                       v38);
      if ( v30 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v30, HasPhotonVAD & 1, 0);
        v39 = a1[13];
        v40 = Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor((__int64)a1);
        HasPhotonVAD = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__HasAGC(v40);
        if ( v39 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v39, HasPhotonVAD & 1, 0);
          v41 = a1[13];
          v42 = Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor((__int64)a1);
          HIDWORD(a10) = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetAGCGain(
                           v42,
                           v43,
                           v44,
                           v45,
                           v46,
                           v47,
                           v48,
                           v49);
          v50 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          v51 = Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor((__int64)a1);
          HIDWORD(a10) = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetAGCLevel(
                           v51,
                           v52,
                           v53,
                           v54,
                           v55,
                           v56,
                           v57,
                           v58);
          v59 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          HasPhotonVAD = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
                           StringLiteral_AGC_Gain__,
                           v50,
                           StringLiteral__Level__,
                           v59,
                           0);
          if ( v41 != 0 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v41 + 1512LL))(
              v41,
              HasPhotonVAD,
              *(_QWORD *)(*(_QWORD *)v41 + 1520LL));
            v60 = Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__get_Actor((__int64)a1);
            HasPhotonVAD = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__GetMic(
                             v60,
                             v61,
                             v62,
                             v63,
                             v64,
                             v65,
                             v66,
                             v67);
            if ( a1[14] != 0 )
            {
              ((void (__fastcall *)(_QWORD, bool, _QWORD))UnityEngine_Behaviour__set_enabled)(
                a1[14],
                (unsigned __int8)HasPhotonVAD != 0,
                0);
              HasPhotonVAD = a1[14];
              if ( HasPhotonVAD != 0 )
                return (*(__int64 (**)(void))(*(_QWORD *)HasPhotonVAD + 1512LL))();
            }
          }
        }
      }
    }
  }
  v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(HasPhotonVAD);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__OnVolumeChanged(v69);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void OnVolumeChanged(float newValue)
// RVA 0x303C518-0x303C530
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__OnVolumeChanged(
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

  if ( *(_QWORD *)(a1 + 128) != 0 )
    JUMPOUT(0x6296C90);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__OnPlayDelayChanged(v10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void OnPlayDelayChanged(string str)
// RVA 0x303C530-0x303C64C
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__OnPlayDelayChanged(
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
  __int64 v12; // x0
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E34E78 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_parse__0_);
    unk_6E34E78 = 1;
  }
  HIDWORD(a10) = 0;
  if ( (((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Int32__TryParse)(a2, (char *)&a10 + 4, 0) & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 120);
    if ( v12 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_Speaker__set_PlayDelay)(
               v12,
               HIDWORD(a10),
               0);
    goto LABEL_14;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( v14 == 0 )
  {
LABEL_14:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  v15 = v14;
  if ( a2 != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(a2, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
    if ( v16 == 0 )
      goto LABEL_16;
  }
  if ( *(_DWORD *)(v15 + 24) == 0 )
  {
LABEL_15:
    v16 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_16:
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v16);
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v17, 0);
    return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Update(v18);
  }
  *(_QWORD *)(v15 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, a2);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Debug__LogErrorFormat)(
           StringLiteral_Failed_to_parse__0_,
           v15,
           0);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void Update()
// RVA 0x303C64C-0x303C8E8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Update(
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
  __int64 v12; // x19
  char v13; // w0
  __int64 v14; // x0
  __int64 v15; // x0
  int v16; // w22
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E34E79 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Buffer_Lag__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____68);
    unk_6E34E79 = 1;
  }
  v11 = *(_QWORD *)(a1 + 120);
  if ( v11 == 0 )
    goto LABEL_22;
  v12 = *(_QWORD *)(a1 + 48);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Speaker__get_IsPlaying)(v11, 0);
  if ( v12 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v12, v13 & 1, 0);
  v14 = *(_QWORD *)(a1 + 120);
  if ( v14 == 0 )
    goto LABEL_22;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Speaker__get_IsPlaying)(v14, 0) & 1) == 0 )
    goto LABEL_23;
  v15 = *(_QWORD *)(a1 + 120);
  if ( v15 == 0 )
    goto LABEL_22;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Speaker__get_Lag)(v15, 0);
  v17 = *(_QWORD *)(a1 + 64);
  v18 = M_object___TypeInfo;
  *(_DWORD *)(a1 + 152) = (v16 + 99 * *(_DWORD *)(a1 + 152)) / 100;
  v19 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v18, 4);
  if ( v19 == 0 )
    goto LABEL_22;
  v20 = v19;
  if ( StringLiteral_Buffer_Lag__ == 0
    || (v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                StringLiteral_Buffer_Lag__,
                *(_QWORD *)(*(_QWORD *)v19 + 64LL))) != 0 )
  {
    if ( *(_DWORD *)(v20 + 24) != 0 )
    {
      *(_QWORD *)(v20 + 32) = StringLiteral_Buffer_Lag__;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 32);
      HIDWORD(a10) = *(_DWORD *)(a1 + 152);
      v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v23 = v22;
      if ( v22 != 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
        if ( v21 == 0 )
          goto LABEL_26;
      }
      if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v20 + 40) = v23;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 40, v23);
        if ( StringLiteral___45 != 0 )
        {
          v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                  StringLiteral___45,
                  *(_QWORD *)(*(_QWORD *)v20 + 64LL));
          if ( v21 == 0 )
            goto LABEL_26;
        }
        if ( *(_DWORD *)(v20 + 24) > 2u )
        {
          *(_QWORD *)(v20 + 48) = StringLiteral___45;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 48);
          LODWORD(a10) = v16;
          v24 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          a1 = v24;
          if ( v24 != 0 )
          {
            v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
            if ( v21 == 0 )
              goto LABEL_26;
          }
          if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v20 + 56) = a1;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 56, a1);
            v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_1)(v20, 0);
            if ( v17 != 0 )
              return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 1512LL))(
                       v17,
                       v25,
                       *(_QWORD *)(*(_QWORD *)v17 + 1520LL));
            do
            {
LABEL_22:
              ((void (*)(void))unk_2D83BE0)();
LABEL_23:
              v17 = *(_QWORD *)(a1 + 64);
              HIDWORD(a9) = *(_DWORD *)(a1 + 152);
              v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
              v25 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_0)(
                      StringLiteral_Buffer_Lag__,
                      v26,
                      StringLiteral____68,
                      0);
            }
            while ( v17 == 0 );
            return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 1512LL))(
                     v17,
                     v25,
                     *(_QWORD *)(*(_QWORD *)v17 + 1520LL));
          }
        }
      }
    }
    v21 = ((__int64 (*)(void))unk_2D83BE8)();
  }
LABEL_26:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__OnDestroy(v29);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void OnDestroy()
// RVA 0x303C8E8-0x303C900
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__OnDestroy(__int64 a1)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 144);
  if ( result != 0 )
    JUMPOUT(0x566124C);
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: protected virtual void SetMutedState(bool isMuted)
// RVA 0x303C900-0x303C91C
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetMutedState_0(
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

  if ( *(_QWORD *)(a1 + 40) != 0 )
    JUMPOUT(0x62ECFC4);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__OnActorPropertiesChanged(v10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: protected virtual void OnActorPropertiesChanged(Player targetPlayer, Hashtable changedProps)
// RVA 0x303C91C-0x303C9DC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__OnActorPropertiesChanged(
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
  __int64 v12; // x21
  __int64 result; // x0
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0

  if ( (unk_6E34E7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E7C = 1;
  }
  v12 = a1[15];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
  if ( (result & 1) != 0 )
  {
    v14 = a1[15];
    if ( v14 == 0 )
      goto LABEL_12;
    v15 = *(_QWORD *)(v14 + 80);
    if ( v15 == 0 )
      return result;
    if ( a2 == 0 )
    {
LABEL_12:
      v30 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Init(v30);
    }
    if ( *(_DWORD *)(a2 + 24) == *(_DWORD *)(v15 + 64) )
    {
      Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetMutedState((__int64)a1);
      Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetNickname((__int64)a1, v16, v17, v18, v19, v20, v21, v22);
      return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__SetProperties(
               a1,
               v23,
               v24,
               v25,
               v26,
               v27,
               v28,
               v29,
               a9,
               a10);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: public virtual void Init(VoiceConnection vC)
// RVA 0x303C9DC-0x303CA34
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Init(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  *(_QWORD *)(a1 + 136) = a2;
  v3 = a1 + 136;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
  if ( *(_QWORD *)v3 != 0 )
  {
    *(_QWORD *)(a1 + 144) = *(_QWORD *)(*(_QWORD *)v3 + 80LL);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
    v4 = *(_QWORD *)(a1 + 144);
    if ( v4 != 0 )
      JUMPOUT(0x566116C);
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Photon_Realtime_IInRoomCallbacks_OnPlayerEnteredRoom(v5);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void Photon.Realtime.IInRoomCallbacks.OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x303CA34-0x303CA38
void Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Photon_Realtime_IInRoomCallbacks_OnPlayerEnteredRoom()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void Photon.Realtime.IInRoomCallbacks.OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x303CA38-0x303CA3C
void Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Photon_Realtime_IInRoomCallbacks_OnPlayerLeftRoom()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void Photon.Realtime.IInRoomCallbacks.OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x303CA3C-0x303CA40
void Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Photon_Realtime_IInRoomCallbacks_OnRoomPropertiesUpdate()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void Photon.Realtime.IInRoomCallbacks.OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x303CA40-0x303CA4C
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Photon_Realtime_IInRoomCallbacks_OnPlayerPropertiesUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 488LL))(
           a1,
           a2,
           a3,
           *(_QWORD *)(*(_QWORD *)a1 + 496LL));
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: private void Photon.Realtime.IInRoomCallbacks.OnMasterClientSwitched(Player newMasterClient)
// RVA 0x303CA4C-0x303CA50
void Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI__Photon_Realtime_IInRoomCallbacks_OnMasterClientSwitched()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.RemoteSpeakerUI :: public void .ctor()
// RVA 0x303CA50-0x303CA58
void Photon_Voice_Unity_Demos_DemoVoiceUI_RemoteSpeakerUI___ctor()
{
  JUMPOUT(0x62F49EC);
}


