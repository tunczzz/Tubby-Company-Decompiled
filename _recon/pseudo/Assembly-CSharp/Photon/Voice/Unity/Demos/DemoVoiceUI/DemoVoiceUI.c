// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Start()
// RVA 0x3036E94-0x30371B8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Start(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 SavedNickname; // x0
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x20
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x0

  if ( (unk_6E34E47 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Speaker__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ConnectAndJoin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_UnityVoiceClient___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_WebRtcAudioDsp___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentInChildren_Text___);
    unk_6E34E47 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_ConnectAndJoin___);
  a1[54] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 54, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_UnityVoiceClient___);
  a1[52] = v3;
  SavedNickname = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 52, v3);
  v5 = a1[52];
  if ( v5 != 0 )
  {
    SavedNickname = *(_QWORD *)(v5 + 144);
    if ( SavedNickname != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
             SavedNickname,
             M_Method_UnityEngine_Component_GetComponent_WebRtcAudioDsp___);
      a1[53] = v6;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 53, v6);
      SavedNickname = a1[22];
      if ( SavedNickname != 0 )
      {
        SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                          SavedNickname,
                          0);
        if ( SavedNickname != 0 )
        {
          SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(SavedNickname, 0);
          if ( SavedNickname != 0 )
          {
            v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(SavedNickname, 0);
            a1[42] = v7;
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 42, v7);
            SavedNickname = a1[42];
            if ( SavedNickname != 0 )
            {
              v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentInChildren_object_)(
                     SavedNickname,
                     M_Method_UnityEngine_GameObject_GetComponentInChildren_Text___);
              a1[44] = v8;
              ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 44, v8);
              SavedNickname = a1[23];
              if ( SavedNickname != 0 )
              {
                SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                  SavedNickname,
                                  0);
                if ( SavedNickname != 0 )
                {
                  SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(
                                    SavedNickname,
                                    0);
                  if ( SavedNickname != 0 )
                  {
                    v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                           SavedNickname,
                           0);
                    a1[43] = v9;
                    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 43, v9);
                    SavedNickname = a1[43];
                    if ( SavedNickname != 0 )
                    {
                      v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentInChildren_object_)(
                              SavedNickname,
                              M_Method_UnityEngine_GameObject_GetComponentInChildren_Text___);
                      a1[45] = v10;
                      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 45, v10);
                      SavedNickname = a1[20];
                      if ( SavedNickname != 0 )
                      {
                        SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                          SavedNickname,
                                          0);
                        if ( SavedNickname != 0 )
                        {
                          SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(
                                            SavedNickname,
                                            0);
                          if ( SavedNickname != 0 )
                          {
                            v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                    SavedNickname,
                                    0);
                            a1[46] = v11;
                            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 46, v11);
                            SavedNickname = a1[46];
                            if ( SavedNickname != 0 )
                            {
                              v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentInChildren_object_)(
                                      SavedNickname,
                                      M_Method_UnityEngine_GameObject_GetComponentInChildren_Text___);
                              a1[47] = v12;
                              ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 47, v12);
                              SavedNickname = a1[26];
                              if ( SavedNickname != 0 )
                              {
                                SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                  SavedNickname,
                                                  0);
                                if ( SavedNickname != 0 )
                                {
                                  SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(
                                                    SavedNickname,
                                                    0);
                                  if ( SavedNickname != 0 )
                                  {
                                    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                            SavedNickname,
                                            0);
                                    a1[48] = v13;
                                    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 48, v13);
                                    SavedNickname = a1[48];
                                    if ( SavedNickname != 0 )
                                    {
                                      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponentInChildren_object_)(
                                              SavedNickname,
                                              M_Method_UnityEngine_GameObject_GetComponentInChildren_Text___);
                                      a1[49] = v14;
                                      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 49, v14);
                                      SavedNickname = a1[17];
                                      if ( SavedNickname != 0 )
                                      {
                                        SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                                          SavedNickname,
                                                          0);
                                        if ( SavedNickname != 0 )
                                        {
                                          SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(
                                                            SavedNickname,
                                                            0);
                                          if ( SavedNickname != 0 )
                                          {
                                            v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                                    SavedNickname,
                                                    0);
                                            a1[50] = v15;
                                            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 50, v15);
                                            (*(void (__fastcall **)(_QWORD *, _QWORD))(*a1 + 568LL))(
                                              a1,
                                              *(_QWORD *)(*a1 + 576LL));
                                            Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__InitUiCallbacks(a1);
                                            SavedNickname = Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__GetSavedNickname(a1);
                                            v16 = a1[52];
                                            if ( v16 != 0 )
                                            {
                                              SavedNickname = *(_QWORD *)(v16 + 144);
                                              if ( SavedNickname != 0 )
                                              {
                                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_Recorder__set_InputFactory)(
                                                  SavedNickname,
                                                  a1[63],
                                                  0);
                                                v17 = a1[52];
                                                v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_Speaker__TypeInfo);
                                                SavedNickname = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
                                                                  v18,
                                                                  a1,
                                                                  *(_QWORD *)(*a1 + 592LL),
                                                                  0);
                                                if ( v17 != 0 )
                                                {
                                                  SavedNickname = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_Unity_VoiceConnection__add_SpeakerLinked)(
                                                                    v17,
                                                                    v18,
                                                                    0);
                                                  v19 = a1[52];
                                                  if ( v19 != 0 )
                                                  {
                                                    SavedNickname = *(_QWORD *)(v19 + 80);
                                                    if ( SavedNickname != 0 )
                                                      JUMPOUT(0x566116C);
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(SavedNickname);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__InitUiCallbacks(v20);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void InitUiCallbacks()
// RVA 0x30371B8-0x3037854
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__InitUiCallbacks(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v24; // x20
  __int64 v25; // x21
  __int64 v26; // x20
  __int64 v27; // x21
  __int64 v28; // x20
  __int64 v29; // x21
  __int64 v30; // x20
  __int64 v31; // x21
  __int64 v32; // x20
  __int64 v33; // x21
  __int64 v34; // x20
  __int64 v35; // x21
  __int64 v36; // x20
  __int64 v37; // x21
  __int64 v38; // x20
  __int64 v39; // x21
  __int64 v40; // x20
  __int64 v41; // x21
  __int64 v42; // x20
  __int64 v43; // x21
  __int64 v44; // x20
  __int64 v45; // x21
  __int64 v46; // x20
  __int64 v47; // x21
  __int64 v48; // x20
  __int64 v49; // x21
  __int64 v50; // x20
  __int64 v51; // x21

  if ( (unk_6E34E52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_JoinOrCreateRoom__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnAgcCompressionGainChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnAgcTargetLevelChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnAndroidMicSettingsChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnNsLevelChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnReverseStreamDelayChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnVadLikelihoodChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAEC__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAGC__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAecHighPass__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAgcLimiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAudioClipStreaming__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAudioToneFactory__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleDebugEcho__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleDsp__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleEncryption__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleHighPass__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleMute__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleNoiseSuppression__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_TogglePhotonVAD__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleReliable__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleVAD__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_UpdateSyncedNickname__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_float__TypeInfo);
    unk_6E34E52 = 1;
  }
  v2 = a1[27];
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v3,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleMute__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v2, v3);
  v4 = a1[12];
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v5,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleDebugEcho__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v4, v5);
  v6 = a1[13];
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v7,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleReliable__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v6, v7);
  v8 = a1[14];
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v9,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleEncryption__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v8, v9);
  v10 = a1[28];
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v11,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAudioClipStreaming__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v10, v11);
  v12 = a1[29];
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v13,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAudioToneFactory__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v12, v13);
  v14 = a1[32];
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v15,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_TogglePhotonVAD__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v14, v15);
  v16 = a1[25];
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v17,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleVAD__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v16, v17);
  v18 = a1[16];
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v19,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAEC__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v18, v19);
  v20 = a1[21];
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v21,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAGC__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v20, v21);
  v22 = a1[30];
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v23,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleDsp__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v22, v23);
  v24 = a1[31];
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v25,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleHighPass__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v24, v25);
  v26 = a1[17];
  v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v27,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAecHighPass__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v26, v27);
  v28 = a1[19];
  v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v29,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleNoiseSuppression__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v28, v29);
  v30 = a1[22];
  v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_float____ctor)(
    v31,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnAgcCompressionGainChanged__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_2(v30, v31);
  v32 = a1[23];
  v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_float____ctor)(
    v33,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnAgcTargetLevelChanged__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_2(v32, v33);
  v34 = a1[24];
  v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v35,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_ToggleAgcLimiter__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v34, v35);
  v36 = a1[20];
  v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_float____ctor)(
    v37,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnNsLevelChanged__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_2(v36, v37);
  v38 = a1[26];
  v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_float____ctor)(
    v39,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnVadLikelihoodChanged__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback_2(v38, v39);
  v40 = a1[11];
  v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
    v41,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_UpdateSyncedNickname__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnEndEditCallback(v40, v41);
  v42 = a1[39];
  v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
    v43,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_JoinOrCreateRoom__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnEndEditCallback(v42, v43);
  v44 = a1[18];
  v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_object____ctor)(
    v45,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnReverseStreamDelayChanged__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnEndEditCallback(v44, v45);
  v46 = a1[35];
  v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v47,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnAndroidMicSettingsChanged__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v46, v47);
  v48 = a1[36];
  v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v49,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnAndroidMicSettingsChanged__,
    0);
  Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v48, v49);
  v50 = a1[37];
  v51 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
    v51,
    a1,
    M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnAndroidMicSettingsChanged__,
    0);
  return Photon_Voice_Unity_Demos_UiExtensions__SetSingleOnValueChangedCallback(v50, v51);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void GetSavedNickname()
// RVA 0x3037854-0x30378EC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__GetSavedNickname(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x0

  if ( (unk_6E34E49 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_vNick);
    unk_6E34E49 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(StringLiteral_vNick, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v2, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 88);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_InputField__set_text)(v4, v2, 0);
      v5 = *(_QWORD *)(a1 + 416);
      if ( v5 != 0 && *(_QWORD *)(v5 + 80) != 0 )
        JUMPOUT(0x56557A4);
    }
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetDefaults(v6);
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: protected virtual void SetDefaults()
// RVA 0x30378EC-0x3037914
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetDefaults(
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

  if ( *(_QWORD *)(a1 + 216) != 0 )
    JUMPOUT(0x65DD374);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnDestroy(v10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void OnDestroy()
// RVA 0x3037914-0x30379A8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnDestroy(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x0

  if ( (unk_6E34E48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Speaker__TypeInfo);
    unk_6E34E48 = 1;
  }
  v2 = a1[52];
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_Speaker__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
         v3,
         a1,
         *(_QWORD *)(*a1 + 592LL),
         0);
  if ( v2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_Unity_VoiceConnection__remove_SpeakerLinked)(
           v2,
           v3,
           0);
    v5 = a1[52];
    if ( v5 != 0 )
    {
      v4 = *(_QWORD *)(v5 + 80);
      if ( v4 != 0 )
        JUMPOUT(0x566124C);
    }
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnSpeakerCreated(v6);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: protected virtual void OnSpeakerCreated(Speaker speaker)
// RVA 0x30379A8-0x3037AD4
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnSpeakerCreated(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 *v7; // x19
  __int64 v8; // t1
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x1
  __int64 v14; // x0

  if ( (unk_6E34E4A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Speaker__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_RemoteSpeakerUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnRemoteVoiceRemove__);
    unk_6E34E4A = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v4, 0);
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
          v5,
          *(_QWORD *)(a1 + 408),
          0,
          0);
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
               a2,
               M_Method_UnityEngine_Component_GetComponent_RemoteSpeakerUI___);
        if ( v6 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 504LL))(
            v6,
            *(_QWORD *)(a1 + 416),
            *(_QWORD *)(*(_QWORD *)v6 + 512LL));
          v8 = *(_QWORD *)(a2 + 72);
          v7 = (__int64 *)(a2 + 72);
          v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_Speaker__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v9,
            a1,
            M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI_OnRemoteVoiceRemove__,
            0);
          v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v8, v9, 0);
          if ( v10 != 0 )
          {
            v11 = M_System_Action_Speaker__TypeInfo;
            v12 = v10;
            v13 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v10, M_System_Action_Speaker__TypeInfo);
            if ( v13 != 0 )
            {
LABEL_11:
              *v7 = v13;
              JUMPOUT(0x2D838E4);
            }
            ((void (__fastcall *)(__int64, __int64))unk_2D83F60)(v12, v11);
          }
          v13 = 0;
          goto LABEL_11;
        }
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnRemoteVoiceRemove(v14);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void OnRemoteVoiceRemove(Speaker speaker)
// RVA 0x3037AD4-0x3037B78
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnRemoteVoiceRemove(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E34E4B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E4B = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleMute(v4);
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleMute(bool isOn)
// RVA 0x3037B78-0x3037BEC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleMute(__int64 a1, char a2)
{
  __int64 v2; // x8
  __int64 v4; // x0
  char v5; // w20
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x8

  v2 = *(_QWORD *)(a1 + 216);
  if ( v2 == 0 )
    goto LABEL_11;
  v4 = *(_QWORD *)(v2 + 224);
  if ( v4 == 0 )
    goto LABEL_11;
  v5 = ~a2;
  ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_Behaviour__set_enabled)(v4, (a2 & 1) == 0, 0);
  v6 = *(_QWORD *)(a1 + 416);
  if ( (v5 & 1) == 0 )
  {
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 80);
      if ( v7 != 0 )
      {
        v8 = *(_QWORD *)(v7 + 288);
        return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__Mute(v8);
      }
    }
LABEL_11:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__Mute(v8);
  }
  if ( v6 == 0 )
    goto LABEL_11;
  v9 = *(_QWORD *)(v6 + 80);
  if ( v9 == 0 )
    goto LABEL_11;
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__Unmute(*(_QWORD *)(v9 + 288));
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: protected virtual void ToggleIsRecording(bool isRecording)
// RVA 0x3037DA8-0x3037DD0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleIsRecording(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 416);
  if ( v1 != 0 && *(_QWORD *)(v1 + 144) != 0 )
    JUMPOUT(0x56EA714);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleDebugEcho(v2);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleDebugEcho(bool isOn)
// RVA 0x3037DD0-0x3037DF8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleDebugEcho(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 416);
  if ( v1 != 0 && *(_QWORD *)(v1 + 144) != 0 )
    JUMPOUT(0x56E9364);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleReliable(v2);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleReliable(bool isOn)
// RVA 0x3037DF8-0x3037E20
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleReliable(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 416);
  if ( v1 != 0 && *(_QWORD *)(v1 + 144) != 0 )
    JUMPOUT(0x56E93B4);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleEncryption(v2);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleEncryption(bool isOn)
// RVA 0x3037E20-0x3037E48
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleEncryption(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 416);
  if ( v1 != 0 && *(_QWORD *)(v1 + 144) != 0 )
    JUMPOUT(0x56E932C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAEC(v2);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleAEC(bool isOn)
// RVA 0x3037E48-0x3037EA8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAEC(_QWORD *a1, char a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x1
  __int64 v9; // x0

  v3 = a1[53];
  if ( v3 != 0
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_WebRtcAudioDsp__set_AEC)(v3, a2 & 1, 0),
        (v5 = a1[50]) != 0)
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, a2 & 1, 0),
        (v6 = a1[52]) != 0)
    && (v7 = *(_QWORD *)(v6 + 80)) != 0 )
  {
    v8 = a2 & 1;
    v9 = *(_QWORD *)(v7 + 288);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetAEC(v9, v8);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleNoiseSuppression(bool isOn)
// RVA 0x3037F8C-0x3037FD0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleNoiseSuppression(__int64 a1, char a2)
{
  __int64 v3; // x0
  __int64 v4; // x0

  v3 = *(_QWORD *)(a1 + 424);
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_WebRtcAudioDsp__set_NoiseSuppression)(
      v3,
      a2 & 1,
      0);
    if ( *(_QWORD *)(a1 + 368) != 0 )
      JUMPOUT(0x62F1A18);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAGC(v4);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleAGC(bool isOn)
// RVA 0x3037FD0-0x3038070
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAGC(_QWORD *a1, char a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x1
  __int64 v15; // x0

  v3 = a1[53];
  if ( v3 == 0 )
    goto LABEL_11;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_WebRtcAudioDsp__set_AGC)(v3, a2 & 1, 0);
  v5 = a1[42];
  if ( v5 == 0 )
    goto LABEL_11;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, a2 & 1, 0);
  v6 = a1[43];
  if ( v6 == 0 )
    goto LABEL_11;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v6, a2 & 1, 0);
  v7 = a1[24];
  if ( v7 != 0
    && (v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v7, 0)) != 0
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v8, a2 & 1, 0),
        (v9 = a1[52]) != 0)
    && (v10 = *(_QWORD *)(v9 + 80)) != 0
    && (v11 = a1[53]) != 0 )
  {
    v12 = *(unsigned int *)(v11 + 44);
    v13 = *(unsigned int *)(v11 + 48);
    v14 = a2 & 1;
    v15 = *(_QWORD *)(v10 + 288);
  }
  else
  {
LABEL_11:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetAGC(v15, v14, v12, v13);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleVAD(bool isOn)
// RVA 0x3038268-0x30382C8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleVAD(_QWORD *a1, char a2)
{
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x1
  __int64 v9; // x0

  v3 = a1[53];
  if ( v3 != 0
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_WebRtcAudioDsp__set_VAD)(v3, a2 & 1, 0),
        (v5 = a1[48]) != 0)
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, a2 & 1, 0),
        (v6 = a1[52]) != 0)
    && (v7 = *(_QWORD *)(v6 + 80)) != 0 )
  {
    v8 = a2 & 1;
    v9 = *(_QWORD *)(v7 + 288);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetWebRTCVAD(v9, v8);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleHighPass(bool isOn)
// RVA 0x30383AC-0x30383C8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleHighPass(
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

  if ( *(_QWORD *)(a1 + 424) != 0 )
    JUMPOUT(0x56F4658);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleDsp(v10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleDsp(bool isOn)
// RVA 0x30383C8-0x3038494
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleDsp(_QWORD *a1, char a2)
{
  __int64 v3; // x0
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v18; // x0

  v3 = a1[53];
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v3, a2 & 1, 0);
    v5 = a1[52];
    if ( v5 != 0 )
    {
      v6 = *(_QWORD *)(v5 + 144);
      if ( v6 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__RestartRecording)(v6, 0);
        v7 = a1[15];
        if ( v7 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v7, a2 & 1, 0);
          v8 = a1[52];
          if ( v8 != 0 )
          {
            v9 = *(_QWORD *)(v8 + 80);
            if ( v9 != 0 )
            {
              v10 = a1[53];
              if ( v10 != 0 )
              {
                Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetWebRTCVAD(
                  *(_QWORD *)(v9 + 288),
                  *(unsigned __int8 *)(v10 + 52));
                v11 = a1[52];
                if ( v11 != 0 )
                {
                  v12 = *(_QWORD *)(v11 + 80);
                  if ( v12 != 0 )
                  {
                    v13 = a1[53];
                    if ( v13 != 0 )
                    {
                      Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetAEC(
                        *(_QWORD *)(v12 + 288),
                        *(unsigned __int8 *)(v13 + 40));
                      v14 = a1[52];
                      if ( v14 != 0 )
                      {
                        v15 = *(_QWORD *)(v14 + 80);
                        if ( v15 != 0 )
                        {
                          v16 = a1[53];
                          if ( v16 != 0 )
                            return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetAGC(
                                     *(_QWORD *)(v15 + 288),
                                     *(unsigned __int8 *)(v16 + 42),
                                     *(unsigned int *)(v16 + 44),
                                     *(unsigned int *)(v16 + 48));
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAudioClipStreaming(v18);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleAudioClipStreaming(bool isOn)
// RVA 0x3038494-0x30384FC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAudioClipStreaming(_QWORD *a1, char a2)
{
  __int64 result; // x0
  __int64 v4; // x8

  result = a1[29];
  if ( (a2 & 1) != 0 )
  {
    if ( result != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(result, 0, 0);
      v4 = a1[52];
      if ( v4 != 0 && *(_QWORD *)(v4 + 144) != 0 )
        JUMPOUT(0x56E9D88);
    }
LABEL_10:
    ((void (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SwitchToSelectedMic();
  }
  if ( result == 0 )
    goto LABEL_10;
  if ( *(_BYTE *)(result + 288) != 0 )
    return result;
  if ( a1[33] == 0 )
    goto LABEL_10;
  return Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SwitchToSelectedMic();
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleAudioToneFactory(bool isOn)
// RVA 0x30386E0-0x3038764
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAudioToneFactory(_QWORD *a1, char a2)
{
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0

  result = a1[28];
  if ( (a2 & 1) != 0 )
  {
    if ( result != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(result, 0, 0);
      v4 = a1[52];
      if ( v4 != 0 )
      {
        v5 = *(_QWORD *)(v4 + 144);
        if ( v5 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_Unity_Recorder__set_SourceType)(v5, 2, 0);
          v6 = a1[52];
          if ( v6 != 0 && *(_QWORD *)(v6 + 144) != 0 )
            JUMPOUT(0x56E99C4);
        }
      }
    }
  }
  else if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 288) != 0 )
      return result;
    if ( a1[33] != 0 )
      return Photon_Voice_Unity_Demos_DemoVoiceUI_MicrophoneSelector__SwitchToSelectedMic();
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__TogglePhotonVAD(v7);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void TogglePhotonVAD(bool isOn)
// RVA 0x3038764-0x30387B8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__TogglePhotonVAD(__int64 a1, char a2)
{
  __int64 v2; // x8
  __int64 v4; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x1
  __int64 v9; // x0

  v2 = *(_QWORD *)(a1 + 416);
  if ( v2 != 0
    && (v4 = *(_QWORD *)(v2 + 144)) != 0
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_Recorder__set_VoiceDetection)(v4, a2 & 1, 0),
        (v6 = *(_QWORD *)(a1 + 416)) != 0)
    && (v7 = *(_QWORD *)(v6 + 80)) != 0 )
  {
    v8 = a2 & 1;
    v9 = *(_QWORD *)(v7 + 288);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetPhotonVAD(v9, v8);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleAecHighPass(bool isOn)
// RVA 0x303889C-0x30388E8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAecHighPass(__int64 a1, char a2)
{
  __int64 v3; // x0
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v8; // x0

  v3 = *(_QWORD *)(a1 + 424);
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))Photon_Voice_Unity_WebRtcAudioDsp__set_AecHighPass)(v3, a2 & 1, 0);
    v5 = *(_QWORD *)(a1 + 416);
    if ( v5 != 0 )
    {
      v6 = *(_QWORD *)(v5 + 80);
      if ( v6 != 0 )
        return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetAEC(*(_QWORD *)(v6 + 288), a2 & 1);
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnAgcCompressionGainChanged(v8);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void OnAgcCompressionGainChanged(float agcCompressionGain)
// RVA 0x30388E8-0x30389EC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnAgcCompressionGainChanged(
        _QWORD *a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  unsigned int v13; // w20
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v21; // x0

  if ( (unk_6E34E4C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Compression_Gain__);
    unk_6E34E4C = 1;
  }
  if ( a1[53] != 0 )
  {
    v13 = a2 == INFINITY ? 0x80000000 : (int)a2;
    ((void (*)(void))Photon_Voice_Unity_WebRtcAudioDsp__set_AgcCompressionGain)();
    v14 = a1[44];
    *((float *)&a11 + 1) = a2;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a11 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat)(
            StringLiteral_Compression_Gain__,
            v15,
            0);
    if ( v14 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 1512LL))(
        v14,
        v16,
        *(_QWORD *)(*(_QWORD *)v14 + 1520LL));
      v17 = a1[52];
      if ( v17 != 0 )
      {
        v18 = *(_QWORD *)(v17 + 80);
        if ( v18 != 0 )
        {
          v19 = a1[53];
          if ( v19 != 0 )
            return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetAGC(
                     *(_QWORD *)(v18 + 288),
                     *(unsigned __int8 *)(v19 + 42),
                     v13,
                     *(unsigned int *)(v19 + 48));
        }
      }
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnAgcTargetLevelChanged(v21);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void OnAgcTargetLevelChanged(float agcTargetLevel)
// RVA 0x30389EC-0x3038AF0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnAgcTargetLevelChanged(
        _QWORD *a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  unsigned int v13; // w20
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v21; // x0

  if ( (unk_6E34E4D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Target_Level__);
    unk_6E34E4D = 1;
  }
  if ( a1[53] != 0 )
  {
    v13 = a2 == INFINITY ? 0x80000000 : (int)a2;
    ((void (*)(void))Photon_Voice_Unity_WebRtcAudioDsp__set_AgcTargetLevel)();
    v14 = a1[45];
    *((float *)&a11 + 1) = a2;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a11 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat)(StringLiteral_Target_Level__, v15, 0);
    if ( v14 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 1512LL))(
        v14,
        v16,
        *(_QWORD *)(*(_QWORD *)v14 + 1520LL));
      v17 = a1[52];
      if ( v17 != 0 )
      {
        v18 = *(_QWORD *)(v17 + 80);
        if ( v18 != 0 )
        {
          v19 = a1[53];
          if ( v19 != 0 )
            return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetAGC(
                     *(_QWORD *)(v18 + 288),
                     *(unsigned __int8 *)(v19 + 42),
                     *(unsigned int *)(v19 + 44),
                     v13);
        }
      }
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAgcLimiter(v21);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ToggleAgcLimiter(bool isOn)
// RVA 0x3038AF0-0x3038B0C
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ToggleAgcLimiter(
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

  if ( *(_QWORD *)(a1 + 424) != 0 )
    JUMPOUT(0x56F44E8);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnNsLevelChanged(v10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void OnNsLevelChanged(float nsLevel)
// RVA 0x3038B0C-0x3038BF0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnNsLevelChanged(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  unsigned int v13; // w20
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v18; // x0

  if ( (unk_6E34E4E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_WebRTCAudioLib_NSLevel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NS_Level__);
    unk_6E34E4E = 1;
  }
  if ( *(_QWORD *)(a1 + 424) != 0 )
  {
    v13 = a2 == INFINITY ? 0x80000000 : (int)a2;
    ((void (*)(void))Photon_Voice_Unity_WebRtcAudioDsp__set_NoiseSuppressionLevel)();
    v14 = *(_QWORD *)(a1 + 376);
    HIDWORD(a11) = v13;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_Photon_Voice_WebRTCAudioLib_NSLevel_TypeInfo,
            (char *)&a11 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat)(StringLiteral_NS_Level__, v15, 0);
    if ( v14 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 1512LL))(
               v14,
               v16,
               *(_QWORD *)(*(_QWORD *)v14 + 1520LL));
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnVadLikelihoodChanged(v18);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void OnVadLikelihoodChanged(float vadLikelihood)
// RVA 0x3038BF0-0x3038CD4
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnVadLikelihoodChanged(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  unsigned int v13; // w20
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v18; // x0

  if ( (unk_6E34E4F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_WebRTCAudioLib_VADLikelihood_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VAD_Likelihood__);
    unk_6E34E4F = 1;
  }
  if ( *(_QWORD *)(a1 + 424) != 0 )
  {
    v13 = a2 == INFINITY ? 0x80000000 : (int)a2;
    ((void (*)(void))Photon_Voice_Unity_WebRtcAudioDsp__set_VadLikelihood)();
    v14 = *(_QWORD *)(a1 + 392);
    HIDWORD(a11) = v13;
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_Photon_Voice_WebRTCAudioLib_VADLikelihood_TypeInfo,
            (char *)&a11 + 4);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat)(
            StringLiteral_VAD_Likelihood__,
            v15,
            0);
    if ( v14 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 1512LL))(
               v14,
               v16,
               *(_QWORD *)(*(_QWORD *)v14 + 1520LL));
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnReverseStreamDelayChanged(v18);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void OnReverseStreamDelayChanged(string newReverseStreamString)
// RVA 0x3038CD4-0x3038D60
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnReverseStreamDelayChanged(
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
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x0

  a10 = 0;
  if ( (((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Int32__TryParse)(a2, (char *)&a10 + 4, 0) & 1) != 0
    && SHIDWORD(a10) >= 1 )
  {
    if ( *(_QWORD *)(a1 + 424) != 0 )
      return ((__int64 (*)(void))Photon_Voice_Unity_WebRtcAudioDsp__set_ReverseStreamDelayMs)();
    goto LABEL_9;
  }
  v12 = *(_QWORD *)(a1 + 424);
  if ( v12 == 0
    || (v13 = *(_QWORD *)(a1 + 144),
        LODWORD(a10) = *(_DWORD *)(v12 + 68),
        v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0),
        v13 == 0) )
  {
LABEL_9:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnMicrophoneChanged(v15);
  }
  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_InputField__set_text)(v13, v14, 0);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void OnMicrophoneChanged(Recorder.MicType micType, DeviceInfo deviceInfo)
// RVA 0x3038D60-0x3038DAC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnMicrophoneChanged(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v4; // x0

  v1 = *(_QWORD *)(a1 + 416);
  if ( v1 != 0 )
  {
    v2 = *(_QWORD *)(v1 + 80);
    if ( v2 != 0 )
    {
      Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetMic(*(_QWORD *)(v2 + 288));
      if ( *(_QWORD *)(a1 + 272) != 0 )
        JUMPOUT(0x62F1A18);
    }
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetMic(v4);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void OnAndroidMicSettingsChanged(bool isOn)
// RVA 0x3038EA0-0x3038EF8
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnAndroidMicSettingsChanged(_QWORD *a1)
{
  __int64 v1; // x10
  __int64 v2; // x0

  v1 = a1[52];
  if ( v1 != 0 && a1[36] != 0 && a1[35] != 0 && a1[37] != 0 && *(_QWORD *)(v1 + 144) != 0 )
    JUMPOUT(0x56ECFEC);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__UpdateSyncedNickname(v2);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void UpdateSyncedNickname(string nickname)
// RVA 0x3038EF8-0x3038F84
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__UpdateSyncedNickname(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E34E50 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_vNick);
    unk_6E34E50 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
    v5 = *(_QWORD *)(a1 + 416);
    if ( v5 != 0 )
    {
      v6 = *(_QWORD *)(v5 + 80);
      if ( v6 != 0 )
      {
        v7 = v4;
        v8 = *(_QWORD *)(v6 + 288);
        if ( v8 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Realtime_Player__set_NickName)(v8, v7, 0);
          JUMPOUT(0x62E6930);
        }
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__JoinOrCreateRoom(v9);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void JoinOrCreateRoom(string roomName)
// RVA 0x3038F84-0x303909C
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__JoinOrCreateRoom(__int64 a1, __int64 a2)
{
  char v4; // w0
  __int64 v5; // x20
  __int64 v6; // x8
  char v7; // w9
  __int64 v8; // x0
  __int64 v9; // x10
  __int64 v10; // x0
  char v11; // w0
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 result; // x0
  __int64 v15; // x0
  __int64 v16; // x0

  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  v5 = *(_QWORD *)(a1 + 432);
  if ( (v4 & 1) != 0 )
  {
    if ( v5 == 0 )
      goto LABEL_20;
    *(_QWORD *)(v5 + 48) = **(_QWORD **)(unk_6E4F698 + 184LL);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 48);
    v6 = *(_QWORD *)(a1 + 432);
    if ( v6 == 0 )
      goto LABEL_20;
    v7 = 1;
  }
  else
  {
    if ( a2 == 0 )
      goto LABEL_20;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0);
    if ( v5 == 0 )
      goto LABEL_20;
    *(_QWORD *)(v5 + 48) = v8;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 48, v8);
    v6 = *(_QWORD *)(a1 + 432);
    if ( v6 == 0 )
      goto LABEL_20;
    v7 = 0;
  }
  v9 = *(_QWORD *)(a1 + 416);
  *(_BYTE *)(v6 + 40) = v7;
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)(v9 + 80);
    if ( v10 != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_LoadBalancingClient__get_InRoom)(v10, 0);
      v12 = *(_QWORD *)(a1 + 416);
      if ( (v11 & 1) != 0 )
      {
        if ( v12 != 0 && *(_QWORD *)(v12 + 80) != 0 )
          JUMPOUT(0x5658D7C);
      }
      else if ( v12 != 0 )
      {
        v13 = *(_QWORD *)(v12 + 80);
        if ( v13 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_LoadBalancingClient__get_IsConnected)(
                     v13,
                     0);
          if ( (result & 1) != 0 )
            return result;
          v15 = *(_QWORD *)(a1 + 416);
          if ( v15 != 0 )
            return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 424LL))(
                     v15,
                     0,
                     *(_QWORD *)(*(_QWORD *)v15 + 432LL));
        }
      }
    }
  }
LABEL_20:
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__PhotonVoiceCreated(v16);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void PhotonVoiceCreated(PhotonVoiceCreatedParams p)
// RVA 0x303909C-0x30390A0
// attributes: thunk
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__PhotonVoiceCreated(__int64 a1)
{
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__InitUiValues(a1);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void InitUiValues()
// RVA 0x30390A0-0x3039710
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__InitUiValues(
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
  __int64 v12; // x8
  __int64 v13; // x20
  char IsMuted; // w0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x20
  char v18; // w0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x20
  char v22; // w0
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x20
  char v26; // w0
  __int64 v27; // x8
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x20
  char v31; // w0
  __int64 v32; // x8
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x0
  __int64 v37; // x20
  char v38; // w0
  __int64 v39; // x8
  __int64 v40; // x0
  __int64 v41; // x20
  char v42; // w0
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x20
  char v46; // w0
  __int64 v47; // x20
  char v48; // w8
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x20
  char v53; // w0
  __int64 v54; // x8
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 v57; // x0
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x8
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x8
  __int64 v64; // x0
  __int64 v65; // x8
  __int64 v66; // x0
  __int64 v67; // x8
  __int64 v68; // x0
  __int64 v69; // x8
  __int64 v70; // x20
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x8
  __int64 v74; // x0
  __int64 v75; // x8
  __int64 v76; // x0
  __int64 v77; // x8
  __int64 v78; // x0
  __int64 v79; // x8
  __int64 v80; // x0
  __int64 v81; // x8
  __int64 v82; // x0
  __int64 v83; // x8
  __int64 v84; // x0
  __int64 v85; // x8
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x8
  __int64 v90; // x8
  __int64 v91; // x0
  __int64 v92; // x8
  __int64 v93; // x0
  __int64 v94; // x8
  __int64 v95; // x20
  __int64 v96; // x0
  __int64 v97; // x0
  __int64 v98; // x8
  __int64 v99; // x0
  __int64 v100; // x8
  __int64 v101; // x0
  __int64 result; // x0
  __int64 v103; // x0
  __int64 v104; // x20
  __int64 v105; // x0

  if ( (unk_6E34E53 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_WebRTCAudioLib_NSLevel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_WebRTCAudioLib_VADLikelihood_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NS_Level__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VAD_Likelihood__);
    unk_6E34E53 = 1;
  }
  v11 = a1[52];
  HIDWORD(a10) = 0;
  if ( v11 == 0 )
    goto LABEL_95;
  v12 = *(_QWORD *)(v11 + 80);
  if ( v12 == 0 )
    goto LABEL_95;
  v13 = a1[27];
  IsMuted = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__IsMuted(*(_QWORD *)(v12 + 288));
  if ( v13 == 0 )
    goto LABEL_95;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v13, IsMuted & 1, 0);
  v15 = a1[52];
  if ( v15 == 0 )
    goto LABEL_95;
  v16 = *(_QWORD *)(v15 + 144);
  if ( v16 == 0 )
    goto LABEL_95;
  v17 = a1[12];
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_DebugEchoMode)(v16, 0);
  if ( v17 == 0 )
    goto LABEL_95;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v17, v18 & 1, 0);
  v19 = a1[52];
  if ( v19 == 0 )
    goto LABEL_95;
  v20 = *(_QWORD *)(v19 + 144);
  if ( v20 == 0 )
    goto LABEL_95;
  v21 = a1[13];
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_ReliableMode)(v20, 0);
  if ( v21 == 0 )
    goto LABEL_95;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v21, v22 & 1, 0);
  v23 = a1[52];
  if ( v23 == 0 )
    goto LABEL_95;
  v24 = *(_QWORD *)(v23 + 144);
  if ( v24 == 0 )
    goto LABEL_95;
  v25 = a1[14];
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_Encrypt)(v24, 0);
  if ( v25 == 0 )
    goto LABEL_95;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v25, v26 & 1, 0);
  v27 = a1[52];
  if ( v27 == 0 )
    goto LABEL_95;
  if ( *(_QWORD *)(v27 + 144) == 0 )
    goto LABEL_95;
  if ( a1[28] == 0 )
    goto LABEL_95;
  ((void (*)(void))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)();
  v28 = a1[52];
  if ( v28 == 0 )
    goto LABEL_95;
  v29 = *(_QWORD *)(v28 + 144);
  if ( v29 == 0 )
    goto LABEL_95;
  v30 = a1[29];
  v31 = *(_DWORD *)(v29 + 120) == 2
      ? ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Delegate__op_Equality)(
          *(_QWORD *)(v29 + 144),
          a1[63],
          0)
      : 0;
  if ( v30 == 0 )
    goto LABEL_95;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v30, v31 & 1, 0);
  v32 = a1[52];
  if ( v32 == 0 )
    goto LABEL_95;
  v33 = *(_QWORD *)(v32 + 144);
  if ( v33 == 0 )
    goto LABEL_95;
  v34 = a1[32];
  if ( v34 == 0 )
    goto LABEL_95;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(
    v34,
    *(unsigned __int8 *)(v33 + 40),
    0);
  v35 = a1[52];
  if ( v35 == 0 )
    goto LABEL_95;
  v36 = *(_QWORD *)(v35 + 144);
  if ( v36 == 0 )
    goto LABEL_95;
  v37 = a1[35];
  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_AndroidMicrophoneAGC)(v36, 0);
  if ( v37 == 0 )
    goto LABEL_95;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v37, v38 & 1, 0);
  v39 = a1[52];
  if ( v39 == 0 )
    goto LABEL_95;
  v40 = *(_QWORD *)(v39 + 144);
  if ( v40 == 0 )
    goto LABEL_95;
  v41 = a1[36];
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_AndroidMicrophoneAEC)(v40, 0);
  if ( v41 == 0 )
    goto LABEL_95;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v41, v42 & 1, 0);
  v43 = a1[52];
  if ( v43 == 0 )
    goto LABEL_95;
  v44 = *(_QWORD *)(v43 + 144);
  if ( v44 == 0 )
    goto LABEL_95;
  v45 = a1[37];
  v46 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_AndroidMicrophoneNS)(v44, 0);
  if ( v45 == 0 )
    goto LABEL_95;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v45, v46 & 1, 0);
  v47 = a1[15];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v47, 0, 0);
  v49 = a1[30];
  if ( (v48 & 1) != 0 )
  {
    if ( v49 != 0 )
    {
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v49, 0);
      if ( v50 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v50, 1, 0);
        v51 = a1[53];
        if ( v51 != 0 )
        {
          v52 = a1[30];
          v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v51, 0);
          if ( v52 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v52, v53 & 1, 0);
            v54 = a1[30];
            if ( v54 != 0 )
            {
              v55 = a1[15];
              if ( v55 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                  v55,
                  *(unsigned __int8 *)(v54 + 288),
                  0);
                v56 = a1[53];
                if ( v56 != 0 )
                {
                  v57 = a1[16];
                  if ( v57 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(
                      v57,
                      *(unsigned __int8 *)(v56 + 40),
                      0);
                    v58 = a1[53];
                    if ( v58 != 0 )
                    {
                      v59 = a1[17];
                      if ( v59 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(
                          v59,
                          *(unsigned __int8 *)(v58 + 41),
                          0);
                        v60 = a1[53];
                        if ( v60 != 0 )
                        {
                          v61 = a1[18];
                          HIDWORD(a10) = *(_DWORD *)(v60 + 68);
                          v62 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
                          if ( v61 != 0 )
                          {
                            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_InputField__set_text)(
                              v61,
                              v62,
                              0);
                            v63 = a1[53];
                            if ( v63 != 0 )
                            {
                              v64 = a1[50];
                              if ( v64 != 0 )
                              {
                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                                  v64,
                                  *(unsigned __int8 *)(v63 + 40),
                                  0);
                                v65 = a1[53];
                                if ( v65 != 0 )
                                {
                                  v66 = a1[19];
                                  if ( v66 != 0 )
                                  {
                                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__set_isOn)(
                                      v66,
                                      *(unsigned __int8 *)(v65 + 55),
                                      0);
                                    v67 = a1[53];
                                    if ( v67 != 0 )
                                    {
                                      v68 = a1[20];
                                      if ( v68 != 0 )
                                      {
                                        (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v68 + 1080LL))(
                                          v68,
                                          *(_QWORD *)(*(_QWORD *)v68 + 1088LL),
                                          (float)*(int *)(v67 + 56));
                                        v69 = a1[53];
                                        if ( v69 != 0 )
                                        {
                                          v70 = a1[47];
                                          LODWORD(a10) = *(_DWORD *)(v69 + 56);
                                          v71 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                                                  M_Photon_Voice_WebRTCAudioLib_NSLevel_TypeInfo,
                                                  &a10);
                                          v72 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat)(
                                                  StringLiteral_NS_Level__,
                                                  v71,
                                                  0);
                                          if ( v70 != 0 )
                                          {
                                            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v70 + 1512LL))(
                                              v70,
                                              v72,
                                              *(_QWORD *)(*(_QWORD *)v70 + 1520LL));
                                            v73 = a1[53];
                                            if ( v73 != 0 )
                                            {
                                              v74 = a1[46];
                                              if ( v74 != 0 )
                                              {
                                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                                                  v74,
                                                  *(unsigned __int8 *)(v73 + 55),
                                                  0);
                                                v75 = a1[53];
                                                if ( v75 != 0 )
                                                {
                                                  v76 = a1[21];
                                                  if ( v76 != 0 )
                                                  {
                                                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(
                                                      v76,
                                                      *(unsigned __int8 *)(v75 + 42),
                                                      0);
                                                    v77 = a1[53];
                                                    if ( v77 != 0 )
                                                    {
                                                      v78 = a1[22];
                                                      if ( v78 != 0 )
                                                      {
                                                        (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v78 + 1080LL))(
                                                          v78,
                                                          *(_QWORD *)(*(_QWORD *)v78 + 1088LL),
                                                          (float)*(int *)(v77 + 44));
                                                        v79 = a1[53];
                                                        if ( v79 != 0 )
                                                        {
                                                          v80 = a1[23];
                                                          if ( v80 != 0 )
                                                          {
                                                            (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v80 + 1080LL))(
                                                              v80,
                                                              *(_QWORD *)(*(_QWORD *)v80 + 1088LL),
                                                              (float)*(int *)(v79 + 48));
                                                            v81 = a1[53];
                                                            if ( v81 != 0 )
                                                            {
                                                              v82 = a1[42];
                                                              if ( v82 != 0 )
                                                              {
                                                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                                                                  v82,
                                                                  *(unsigned __int8 *)(v81 + 42),
                                                                  0);
                                                                v83 = a1[53];
                                                                if ( v83 != 0 )
                                                                {
                                                                  v84 = a1[43];
                                                                  if ( v84 != 0 )
                                                                  {
                                                                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                                                                      v84,
                                                                      *(unsigned __int8 *)(v83 + 42),
                                                                      0);
                                                                    v85 = a1[53];
                                                                    if ( v85 != 0 )
                                                                    {
                                                                      v86 = a1[24];
                                                                      if ( v86 != 0 )
                                                                      {
                                                                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(
                                                                          v86,
                                                                          *(unsigned __int8 *)(v85 + 60),
                                                                          0);
                                                                        v87 = a1[24];
                                                                        if ( v87 != 0 )
                                                                        {
                                                                          v88 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                                                                  v87,
                                                                                  0);
                                                                          v89 = a1[53];
                                                                          if ( v89 != 0 && v88 != 0 )
                                                                          {
                                                                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                                                                              v88,
                                                                              *(unsigned __int8 *)(v89 + 42),
                                                                              0);
                                                                            v90 = a1[53];
                                                                            if ( v90 != 0 )
                                                                            {
                                                                              v91 = a1[25];
                                                                              if ( v91 != 0 )
                                                                              {
                                                                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(
                                                                                  v91,
                                                                                  *(unsigned __int8 *)(v90 + 52),
                                                                                  0);
                                                                                v92 = a1[53];
                                                                                if ( v92 != 0 )
                                                                                {
                                                                                  v93 = a1[26];
                                                                                  if ( v93 != 0 )
                                                                                  {
                                                                                    (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v93 + 1080LL))(
                                                                                      v93,
                                                                                      *(_QWORD *)(*(_QWORD *)v93 + 1088LL),
                                                                                      (float)*(int *)(v92 + 64));
                                                                                    v94 = a1[53];
                                                                                    if ( v94 != 0 )
                                                                                    {
                                                                                      v95 = a1[49];
                                                                                      HIDWORD(a9) = *(_DWORD *)(v94 + 64);
                                                                                      v96 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                                                                                              M_Photon_Voice_WebRTCAudioLib_VADLikelihood_TypeInfo,
                                                                                              (char *)&a9 + 4);
                                                                                      v97 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat)(
                                                                                              StringLiteral_VAD_Likelihood__,
                                                                                              v96,
                                                                                              0);
                                                                                      if ( v95 != 0 )
                                                                                      {
                                                                                        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v95 + 1512LL))(
                                                                                          v95,
                                                                                          v97,
                                                                                          *(_QWORD *)(*(_QWORD *)v95 + 1520LL));
                                                                                        v98 = a1[53];
                                                                                        if ( v98 != 0 )
                                                                                        {
                                                                                          v99 = a1[48];
                                                                                          if ( v99 != 0 )
                                                                                          {
                                                                                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                                                                                              v99,
                                                                                              *(unsigned __int8 *)(v98 + 52),
                                                                                              0);
                                                                                            v100 = a1[53];
                                                                                            if ( v100 != 0 )
                                                                                            {
                                                                                              v101 = a1[31];
                                                                                              if ( v101 != 0 )
                                                                                                return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v101, *(unsigned __int8 *)(v100 + 53), 0);
                                                                                            }
                                                                                          }
                                                                                        }
                                                                                      }
                                                                                    }
                                                                                  }
                                                                                }
                                                                              }
                                                                            }
                                                                          }
                                                                        }
                                                                      }
                                                                    }
                                                                  }
                                                                }
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_95;
  }
  if ( v49 == 0
    || (v103 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v49, 0)) == 0 )
  {
LABEL_95:
    v105 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Update(v105);
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v103, 0, 0);
  v104 = a1[15];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v104, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( a1[15] != 0 )
      JUMPOUT(0x62F1A18);
    goto LABEL_95;
  }
  return result;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: protected virtual void Update()
// RVA 0x3039710-0x3039BEC
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Update(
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
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x20
  __int64 v32; // x9
  int *v33; // x10
  __int64 v34; // x0
  float v35; // s0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x0
  float *v44; // x8
  float *v45; // x9
  float *v46; // x10
  float *v47; // x11
  __int64 v48; // x8
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 v51; // x20
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x8
  __int64 v56; // x0
  unsigned int v57; // w0
  __int64 v58; // x8
  __int64 v59; // x8
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x8
  __int64 v65; // x8
  __int64 v66; // x0
  unsigned int v67; // w0
  __int64 v69; // x0
  __int64 v70; // x1

  if ( (unk_6E34E51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Realtime_ClientState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Input_too_loud_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_VAR_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0___1__4);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0_0______Packet_Loss);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RTT_);
    unk_6E34E51 = 1;
  }
  v15 = *(_QWORD *)(a1 + 416);
  if ( v15 == 0 )
    goto LABEL_55;
  v16 = *(_QWORD *)(v15 + 80);
  if ( v16 == 0 )
    goto LABEL_55;
  v17 = *(_QWORD *)(a1 + 32);
  a12 = *(_DWORD *)(v16 + 156);
  a10 = M_Photon_Realtime_ClientState_TypeInfo;
  a11 = -1;
  v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  if ( v17 == 0 )
    goto LABEL_55;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 1512LL))(
    v17,
    v18,
    *(_QWORD *)(*(_QWORD *)v17 + 1520LL));
  v19 = *(_QWORD *)(a1 + 416);
  if ( v19 == 0 )
    goto LABEL_55;
  v20 = *(_QWORD *)(v19 + 80);
  if ( v20 == 0 )
    goto LABEL_55;
  v21 = *(_QWORD *)(a1 + 40);
  v22 = *(_QWORD *)(v20 + 344);
  v23 = ((__int64 (*)(void))Photon_Realtime_LoadBalancingClient__get_CurrentServerAddress)();
  v24 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
          StringLiteral__0___1__4,
          v22,
          v23,
          0);
  if ( v21 == 0 )
    goto LABEL_55;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v21 + 1512LL))(
    v21,
    v24,
    *(_QWORD *)(*(_QWORD *)v21 + 1520LL));
  v25 = *(_QWORD *)(a1 + 416);
  if ( v25 == 0 )
    goto LABEL_55;
  v26 = *(_QWORD *)(v25 + 144);
  if ( v26 == 0 )
    goto LABEL_55;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_IsCurrentlyTransmitting)(v26, 0) & 1) != 0 )
  {
    v27 = *(_QWORD *)(a1 + 416);
    if ( v27 == 0 )
      goto LABEL_55;
    v28 = *(_QWORD *)(v27 + 144);
    if ( v28 == 0 )
      goto LABEL_55;
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_LevelMeter)(v28, 0);
    if ( v29 == 0 )
      goto LABEL_55;
    v30 = *(_QWORD *)v29;
    v31 = v29;
    v32 = *(unsigned __int16 *)(*(_QWORD *)v29 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v29 + 302LL) != 0 )
    {
      v33 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
      while ( *((_QWORD *)v33 - 1) != M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo )
      {
        --v32;
        v33 += 4;
        if ( v32 == 0 )
          goto LABEL_19;
      }
      v34 = v30 + 16LL * *v33 + 312;
    }
    else
    {
LABEL_19:
      v34 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
              v29,
              M_Photon_Voice_AudioUtil_ILevelMeter_TypeInfo,
              0);
    }
    v35 = (*(float (__fastcall **)(__int64, _QWORD))v34)(v31, *(_QWORD *)(v34 + 8));
    v36 = *(_QWORD *)(a1 + 56);
    if ( v35 > 1.0 )
      v35 = v35 * 0.000030518;
    if ( v35 <= 0.1 )
    {
      if ( v36 == 0 )
        goto LABEL_55;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v36 + 1512LL))(
        v36,
        **(_QWORD **)(unk_6E4F698 + 184LL),
        *(_QWORD *)(*(_QWORD *)v36 + 1520LL));
      Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ResetTextColor(a1, *(_QWORD *)(a1 + 56));
    }
    else
    {
      if ( v36 == 0 )
        goto LABEL_55;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v36 + 1512LL))(
        v36,
        StringLiteral_Input_too_loud_,
        *(_QWORD *)(*(_QWORD *)v36 + 1520LL));
      v37 = *(_QWORD *)(a1 + 56);
      if ( v37 == 0 )
        goto LABEL_55;
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v37 + 680LL))(
        v37,
        *(_QWORD *)(*(_QWORD *)v37 + 688LL),
        *(float *)(a1 + 440),
        *(float *)(a1 + 444),
        *(float *)(a1 + 448),
        *(float *)(a1 + 452));
    }
  }
  v38 = *(_QWORD *)(a1 + 416);
  if ( v38 != 0 )
  {
    v39 = *(_QWORD *)(a1 + 80);
    if ( *(float *)(v38 + 200) <= 0.0 )
    {
      if ( v39 == 0 )
        goto LABEL_55;
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v39 + 1512LL))(
        *(_QWORD *)(a1 + 80),
        **(_QWORD **)(unk_6E4F698 + 184LL),
        *(_QWORD *)(*(_QWORD *)v39 + 1520LL));
      Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ResetTextColor(a1, *(_QWORD *)(a1 + 80));
    }
    else
    {
      LODWORD(a10) = *(_DWORD *)(v38 + 208);
      v40 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a10);
      v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral__0_0______Packet_Loss,
              v40,
              0);
      if ( v39 == 0 )
        goto LABEL_55;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v39 + 1512LL))(
        v39,
        v41,
        *(_QWORD *)(*(_QWORD *)v39 + 1520LL));
      v42 = *(_QWORD *)(a1 + 416);
      if ( v42 == 0 )
        goto LABEL_55;
      v43 = *(_QWORD *)(a1 + 80);
      if ( *(float *)(v42 + 208) <= 1.0 )
      {
        v44 = (float *)(a1 + 456);
        v45 = (float *)(a1 + 460);
        v46 = (float *)(a1 + 464);
        v47 = (float *)(a1 + 468);
      }
      else
      {
        v44 = (float *)(a1 + 440);
        v45 = (float *)(a1 + 444);
        v46 = (float *)(a1 + 448);
        v47 = (float *)(a1 + 452);
      }
      if ( v43 == 0 )
        goto LABEL_55;
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v43 + 680LL))(
        v43,
        *(_QWORD *)(*(_QWORD *)v43 + 688LL),
        *v44,
        *v45,
        *v46,
        *v47);
    }
    v48 = *(_QWORD *)(a1 + 416);
    if ( v48 != 0 )
    {
      v49 = *(_QWORD *)(v48 + 80);
      if ( v49 != 0 )
      {
        v50 = *(_QWORD *)(v49 + 16);
        if ( v50 != 0 )
        {
          v51 = *(_QWORD *)(a1 + 64);
          LODWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime)(
                           v50,
                           0);
          v52 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          v53 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat)(StringLiteral_RTT_, v52, 0);
          if ( v51 != 0 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v51 + 1512LL))(
              v51,
              v53,
              *(_QWORD *)(*(_QWORD *)v51 + 1520LL));
            v54 = *(_QWORD *)(a1 + 416);
            if ( v54 != 0 )
            {
              v55 = *(_QWORD *)(v54 + 80);
              if ( v55 != 0 )
              {
                v56 = *(_QWORD *)(v55 + 16);
                if ( v56 != 0 )
                {
                  v57 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_RoundTripTime)(
                          v56,
                          0);
                  Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetTextColor(
                    a1,
                    v57,
                    *(_QWORD *)(a1 + 64),
                    *(unsigned int *)(a1 + 320),
                    *(unsigned int *)(a1 + 324));
                  v58 = *(_QWORD *)(a1 + 416);
                  if ( v58 != 0 )
                  {
                    v59 = *(_QWORD *)(v58 + 80);
                    if ( v59 != 0 )
                    {
                      v60 = *(_QWORD *)(v59 + 16);
                      if ( v60 != 0 )
                      {
                        v61 = *(_QWORD *)(a1 + 72);
                        HIDWORD(a14) = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance)(
                                         v60,
                                         0);
                        v62 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a14 + 4);
                        v63 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat)(
                                StringLiteral_VAR_,
                                v62,
                                0);
                        if ( v61 != 0 )
                        {
                          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v61 + 1512LL))(
                            v61,
                            v63,
                            *(_QWORD *)(*(_QWORD *)v61 + 1520LL));
                          v64 = *(_QWORD *)(a1 + 416);
                          if ( v64 != 0 )
                          {
                            v65 = *(_QWORD *)(v64 + 80);
                            if ( v65 != 0 )
                            {
                              v66 = *(_QWORD *)(v65 + 16);
                              if ( v66 != 0 )
                              {
                                v67 = ((__int64 (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_PhotonPeer__get_RoundTripTimeVariance)(
                                        v66,
                                        0);
                                return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetTextColor(
                                         a1,
                                         v67,
                                         *(_QWORD *)(a1 + 72),
                                         *(unsigned int *)(a1 + 328),
                                         *(unsigned int *)(a1 + 332));
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_55:
  v69 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ResetTextColor(v69, v70);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void ResetTextColor(Text text)
// RVA 0x3039BEC-0x3039C20
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__ResetTextColor(
        float *a1,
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
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4

  if ( a2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a2 + 680LL))(
             a2,
             *(_QWORD *)(*(_QWORD *)a2 + 688LL),
             a1[122],
             a1[123],
             a1[124],
             a1[125]);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetTextColor(v11, v12, v13, v14, v15);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void SetTextColor(int textValue, Text text, int yellowThreshold, int redThreshold)
// RVA 0x3039C20-0x3039CA4
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetTextColor(
        float *a1,
        int a2,
        __int64 a3,
        int a4,
        int a5)
{
  float *v5; // x8
  float *v6; // x9
  float *v7; // x10
  float *v8; // x11
  __int64 v10; // x0

  if ( a2 <= a5 )
  {
    if ( a2 <= a4 )
    {
      if ( a3 != 0 )
      {
        v5 = a1 + 117;
        v6 = a1 + 114;
        v7 = a1 + 116;
        v8 = a1 + 115;
        return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a3 + 680LL))(
                 a3,
                 *(_QWORD *)(*(_QWORD *)a3 + 688LL),
                 *v6,
                 *v8,
                 *v7,
                 *v5);
      }
    }
    else if ( a3 != 0 )
    {
      v5 = a1 + 113;
      v6 = a1 + 110;
      v7 = a1 + 112;
      v8 = a1 + 111;
      return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a3 + 680LL))(
               a3,
               *(_QWORD *)(*(_QWORD *)a3 + 688LL),
               *v6,
               *v8,
               *v7,
               *v5);
    }
  }
  else if ( a3 != 0 )
  {
    v5 = a1 + 121;
    v6 = a1 + 118;
    v7 = a1 + 120;
    v8 = a1 + 119;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a3 + 680LL))(
             a3,
             *(_QWORD *)(*(_QWORD *)a3 + 688LL),
             *v6,
             *v8,
             *v7,
             *v5);
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__IsMuted(v10);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void SetRoomDebugText()
// RVA 0x3039CEC-0x3039FB0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetRoomDebugText(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  _QWORD *v15; // x23
  __int64 v16; // x20
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x8
  __int64 v22; // x8
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x8
  __int64 v34; // x8
  __int64 v35; // x8
  __int64 v36; // x1
  __int64 v38; // x0
  __int64 v39; // x21
  int v40; // w1
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x0

  v16 = 115556352;
  if ( (unk_6E34E54 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__Player__get_Values__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__Player__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__Player__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__Player__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__Player__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__0___1__0);
    unk_6E34E54 = 1;
  }
  v18 = a1[52];
  a13 = 0u;
  a14 = 0;
  if ( v18 == 0 )
    goto LABEL_29;
  v19 = *(_QWORD *)(v18 + 80);
  if ( v19 == 0 )
    goto LABEL_29;
  v14 = &unk_6E4F608;
  v15 = &StringLiteral__0___1__0;
  v20 = **(_QWORD **)(unk_6E4F698 + 184LL);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_LoadBalancingClient__get_InRoom)(v19, 0) & 1) == 0 )
  {
    v27 = a1[6];
    if ( v27 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v27 + 1512LL))(
        v27,
        **(_QWORD **)(unk_6E4F698 + 184LL),
        *(_QWORD *)(*(_QWORD *)v27 + 1520LL));
      v16 = v20;
      goto LABEL_23;
    }
    goto LABEL_29;
  }
  v21 = a1[52];
  if ( v21 == 0 )
    goto LABEL_29;
  v22 = *(_QWORD *)(v21 + 80);
  if ( v22 == 0 )
    goto LABEL_29;
  v23 = *(_QWORD *)(v22 + 296);
  if ( v23 == 0 )
    goto LABEL_29;
  v24 = *(_QWORD *)(v23 + 112);
  if ( v24 == 0 )
    goto LABEL_29;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__object___get_Values)(
          v24,
          M_Method_System_Collections_Generic_Dictionary_int__Player__get_Values__);
  if ( v25 == 0 )
    goto LABEL_29;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_int__object___GetEnumerator)(
    &a10,
    v25,
    M_Method_System_Collections_Generic_Dictionary_ValueCollection_int__Player__GetEnumerator__);
  a13 = *(_OWORD *)&a10;
  a14 = a12;
  a10 = 0;
  a11 = &a13;
  while ( 1 )
  {
    v16 = v20;
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___MoveNext)(
            &a13,
            M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__Player__MoveNext__)
        & 1) == 0 )
    {
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
        &a13,
        M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__Player__Dispose__);
      goto LABEL_18;
    }
    if ( a14 == 0 )
      break;
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Player__ToStringFull)(a14, 0);
    v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v20, v26, 0);
  }
  while ( 1 )
  {
    v38 = ((__int64 (*)(void))unk_2D83BE0)();
    v39 = v38;
    if ( v40 != 1 )
      break;
    v41 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
    a10 = v41;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_Dictionary_ValueCollection_Enumerator_int__Player__Dispose__);
    if ( v41 != 0 )
    {
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v41);
      break;
    }
LABEL_18:
    v28 = a1[52];
    if ( v28 != 0 )
    {
      v29 = *(_QWORD *)(v28 + 80);
      if ( v29 != 0 )
      {
        v30 = *(_QWORD *)(v29 + 296);
        if ( v30 != 0 )
        {
          v31 = a1[6];
          v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_String__Format_0)(
                  *v15,
                  *(_QWORD *)(v30 + 64),
                  v16,
                  0);
          if ( v31 != 0 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v31 + 1512LL))(
              v31,
              v32,
              *(_QWORD *)(*(_QWORD *)v31 + 1520LL));
LABEL_23:
            v33 = a1[52];
            if ( v33 != 0 )
            {
              v34 = *(_QWORD *)(v33 + 80);
              if ( v34 != 0 )
              {
                v35 = *(_QWORD *)(v34 + 296);
                a1 = (_QWORD *)a1[6];
                if ( v35 != 0 )
                {
                  v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_String__Format_0)(
                          *v15,
                          *(_QWORD *)(v35 + 64),
                          v16,
                          0);
                  if ( a1 != nullptr )
                    return (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*a1 + 1512LL))(
                             a1,
                             v36,
                             *(_QWORD *)(*a1 + 1520LL));
                }
                else
                {
                  v36 = **(_QWORD **)(v14[18] + 184LL);
                  if ( a1 != nullptr )
                    return (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*a1 + 1512LL))(
                             a1,
                             v36,
                             *(_QWORD *)(*a1 + 1520LL));
                }
              }
            }
          }
        }
      }
    }
LABEL_29:
    ((void (*)(void))unk_2D83BE0)();
  }
  ((void (__fastcall *)(__int64 *))unk_296C8DC)(&a10);
  v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
  v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnActorPropertiesChanged(v43);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: protected virtual void OnActorPropertiesChanged(Player targetPlayer, Hashtable changedProps)
// RVA 0x3039FB0-0x303A01C
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnActorPropertiesChanged(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  char IsMuted; // w0
  __int64 v16; // x8
  char v17; // w20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v21; // x0

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 28) == 0 )
      return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetRoomDebugText(
               a1,
               a2,
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14);
    IsMuted = Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__IsMuted(a2);
    v16 = a1[52];
    if ( v16 != 0 )
    {
      v17 = IsMuted;
      v18 = *(_QWORD *)(v16 + 144);
      if ( v18 != 0 )
      {
        ((void (__fastcall *)(__int64, bool, _QWORD))Photon_Voice_Unity_Recorder__set_TransmitEnabled)(
          v18,
          (v17 & 1) == 0,
          0);
        v19 = a1[27];
        if ( v19 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v19, v17 & 1, 0);
          return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetRoomDebugText(
                   a1,
                   a2,
                   a3,
                   a4,
                   a5,
                   a6,
                   a7,
                   a8,
                   a9,
                   a10,
                   a11,
                   a12,
                   a13,
                   a14);
        }
      }
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnApplicationQuit(v21);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: protected void OnApplicationQuit()
// RVA 0x303A01C-0x303A044
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__OnApplicationQuit(__int64 a1)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 416);
  if ( v1 != 0 && *(_QWORD *)(v1 + 80) != 0 )
    JUMPOUT(0x566124C);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IInRoomCallbacks_OnPlayerEnteredRoom(v2);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IInRoomCallbacks.OnPlayerEnteredRoom(Player newPlayer)
// RVA 0x303A044-0x303A048
// attributes: thunk
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IInRoomCallbacks_OnPlayerEnteredRoom(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetRoomDebugText(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IInRoomCallbacks.OnPlayerLeftRoom(Player otherPlayer)
// RVA 0x303A048-0x303A04C
// attributes: thunk
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IInRoomCallbacks_OnPlayerLeftRoom(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetRoomDebugText(
           a1,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14);
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IInRoomCallbacks.OnRoomPropertiesUpdate(Hashtable propertiesThatChanged)
// RVA 0x303A04C-0x303A050
void Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IInRoomCallbacks_OnRoomPropertiesUpdate()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IInRoomCallbacks.OnPlayerPropertiesUpdate(Player targetPlayer, Hashtable changedProps)
// RVA 0x303A050-0x303A060
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IInRoomCallbacks_OnPlayerPropertiesUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)a1 + 632LL))(
           a1,
           a2,
           a3,
           *(_QWORD *)(*(_QWORD *)a1 + 640LL));
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IInRoomCallbacks.OnMasterClientSwitched(Player newMasterClient)
// RVA 0x303A060-0x303A064
void Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IInRoomCallbacks_OnMasterClientSwitched()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IMatchmakingCallbacks.OnFriendListUpdate(List<FriendInfo> friendList)
// RVA 0x303A064-0x303A068
void Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IMatchmakingCallbacks_OnFriendListUpdate()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IMatchmakingCallbacks.OnCreatedRoom()
// RVA 0x303A068-0x303A06C
void Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IMatchmakingCallbacks_OnCreatedRoom()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IMatchmakingCallbacks.OnCreateRoomFailed(short returnCode, string message)
// RVA 0x303A06C-0x303A070
void Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IMatchmakingCallbacks_OnCreateRoomFailed()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IMatchmakingCallbacks.OnJoinedRoom()
// RVA 0x303A070-0x303A0B4
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IMatchmakingCallbacks_OnJoinedRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x0
  __int64 v10; // x9
  __int64 v11; // x8
  __int64 v12; // x19
  __int64 v14; // x0

  v9 = Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetRoomDebugText(a1, a2, a3, a4, a5, a6, a7, a8);
  v10 = *(_QWORD *)(a1 + 416);
  if ( v10 != 0 && (v11 = *(_QWORD *)(v10 + 80)) != 0 && (v9 = *(_QWORD *)(v10 + 144)) != 0 )
  {
    v12 = *(_QWORD *)(v11 + 288);
    ((void (__fastcall *)(__int64, _QWORD))Photon_Voice_Unity_Recorder__get_MicrophoneType)(v9, 0);
    return Photon_Voice_Unity_Demos_DemoVoiceUI_PhotonDemoExtensions__SetMic(v12);
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
    return Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IMatchmakingCallbacks_OnJoinRoomFailed(v14);
  }
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IMatchmakingCallbacks.OnJoinRoomFailed(short returnCode, string message)
// RVA 0x303A0B4-0x303A0B8
void Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IMatchmakingCallbacks_OnJoinRoomFailed()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IMatchmakingCallbacks.OnJoinRandomFailed(short returnCode, string message)
// RVA 0x303A0B8-0x303A0BC
void Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IMatchmakingCallbacks_OnJoinRandomFailed()
{
  ;
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: private void Photon.Realtime.IMatchmakingCallbacks.OnLeftRoom()
// RVA 0x303A0BC-0x303A0E0
__int64 __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__Photon_Realtime_IMatchmakingCallbacks_OnLeftRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI__SetRoomDebugText(a1, a2, a3, a4, a5, a6, a7, a8);
  return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 568LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 576LL));
}


// ===== Photon.Voice.Unity.Demos.DemoVoiceUI.DemoVoiceUI :: public void .ctor()
// RVA 0x303A0E0-0x303A208
void __fastcall Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 *v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0

  v2 = a1 + 440;
  if ( (unk_6E34E55 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_IAudioDesc__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c___ctor_b__111_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c_TypeInfo);
    unk_6E34E55 = 1;
  }
  *(_OWORD *)v2 = unk_11333F0;
  *(_OWORD *)(v2 + 16) = unk_1132740;
  *(long double *)(v2 + 32) = byte_11352C0;
  *(_OWORD *)(v2 + 48) = unk_1131F70;
  v3 = M_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c_TypeInfo;
  *(_OWORD *)(a1 + 320) = unk_1132E60;
  if ( *(_DWORD *)(v3 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c_TypeInfo;
  }
  v4 = *(__int64 **)(v3 + 184);
  v5 = v4[1];
  if ( v5 == 0 )
  {
    if ( *(_DWORD *)(v3 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = *(__int64 **)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c_TypeInfo + 184LL);
    }
    v6 = *v4;
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_IAudioDesc__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
      v5,
      v6,
      M_Method_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c___ctor_b__111_0__,
      0);
    v7 = *(_QWORD *)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c_TypeInfo + 184LL);
    *(_QWORD *)(v7 + 8) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 8, v5);
  }
  *(_QWORD *)(a1 + 504) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 504, v5);
  JUMPOUT(0x62F49EC);
}


// ===== DemoVoiceUI.<> :: private static void .cctor()
// RVA 0x303A208-0x303A270
void Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34E56 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c_TypeInfo);
    unk_6E34E56 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== DemoVoiceUI.<> :: public void .ctor()
// RVA 0x303A270-0x303A278
void Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== DemoVoiceUI.<> :: internal IAudioDesc <.ctor>b__111_0()
// RVA 0x303A278-0x303A2F4
__int64 Photon_Voice_Unity_Demos_DemoVoiceUI_DemoVoiceUI___c____ctor_b__111_0()
{
  __int64 v0; // x19

  if ( (unk_6E34E57 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_ToneAudioReader_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_ToneAudioReader_float__TypeInfo);
    unk_6E34E57 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_ToneAudioReader_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD, double))Photon_Voice_AudioUtil_ToneAudioReader_float____ctor)(
    v0,
    0,
    48000,
    2,
    M_Method_Photon_Voice_AudioUtil_ToneAudioReader_float___ctor__,
    440.0);
  return v0;
}


