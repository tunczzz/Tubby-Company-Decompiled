// ===== Photon.Voice.Unity.AudioChangesHandler :: protected override void Awake()
// RVA 0x56E8504-0x56E8B8C
__int64 __fastcall Photon_Voice_Unity_AudioChangesHandler__Awake(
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
  __int64 v13; // x8
  __int64 *v14; // x20
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x21
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 **v21; // x20
  __int64 *v22; // x21
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 *v27; // x21
  __int64 v28; // x8
  __int64 v29; // x9
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 *v33; // x20
  __int64 v34; // x21
  __int64 v35; // x22
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x22
  _DWORD *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x8
  __int64 *v42; // x19
  __int64 *v43; // x21
  __int64 v44; // x8
  __int64 v45; // x20
  __int64 v46; // x9
  _DWORD *v47; // x10
  __int64 v48; // x0
  __int64 *v49; // x19
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x20
  _DWORD *v53; // x10
  __int64 v54; // x20
  __int64 v55; // x8
  __int64 v56; // x8
  __int64 v57; // x9
  _DWORD *v58; // x10
  __int64 v59; // x0
  __int64 v61; // x21
  __int64 v62; // x8
  __int64 v63; // x9
  __int64 v64; // x21
  _DWORD *v65; // x10
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x1

  if ( (unk_6E3FD74 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_AudioChangesHandler_OnAudioConfigChanged__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_Unity_AudioChangesHandler_PhotonMicrophoneChangeDetected__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Recorder___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioInChangeNotifier_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RuntimePlatform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error_creating_instance_of_photonMicChangeNotifier___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Subscribing_to_system__audio__changes_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Skipped_subscribing_to_audio_change_notifications_via_Photon);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Subscribed_to_audio_in_change_notifications_via_Photon_plugi);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Subscribed_to_audio_configuration_changes_via_Unity_OnAudioC);
    unk_6E3FD74 = 1;
  }
  Photon_Voice_Unity_VoiceComponent__Awake(a1, a2);
  v11 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_Recorder___);
  a1[6] = v11;
  v12 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v11);
  v13 = a1[4];
  if ( v13 == 0 )
    goto LABEL_79;
  v14 = *(__int64 **)(v13 + 24);
  if ( v14 == nullptr )
    goto LABEL_79;
  v15 = *v14;
  v16 = *(unsigned __int16 *)(*v14 + 302);
  v17 = StringLiteral_Subscribing_to_system__audio__changes_;
  if ( *(_WORD *)(*v14 + 302) != 0 )
  {
    v18 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v16;
      v18 += 4;
      if ( v16 == 0 )
        goto LABEL_9;
    }
    v19 = v15 + 16LL * (*v18 + 1) + 312;
  }
  else
  {
LABEL_9:
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v14, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v19)(v14, 3, v17, *(_QWORD *)(v19 + 8));
  ((void (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  v12 = ((__int64 (*)(void))System_Action___ctor)();
  if ( a1[4] == 0 )
    goto LABEL_79;
  v20 = Photon_Voice_Platform__CreateAudioInChangeNotifier();
  a1[5] = v20;
  v21 = (__int64 **)(a1 + 5);
  v12 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v20);
  v22 = (__int64 *)a1[5];
  if ( v22 == nullptr )
    goto LABEL_79;
  v23 = *v22;
  v24 = *(unsigned __int16 *)(*v22 + 302);
  if ( *(_WORD *)(*v22 + 302) != 0 )
  {
    v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
    while ( *((_QWORD *)v25 - 1) != M_Photon_Voice_IAudioInChangeNotifier_TypeInfo )
    {
      --v24;
      v25 += 4;
      if ( v24 == 0 )
        goto LABEL_17;
    }
    v26 = v23 + 16LL * *v25 + 312;
  }
  else
  {
LABEL_17:
    v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            *v21,
            M_Photon_Voice_IAudioInChangeNotifier_TypeInfo,
            0);
  }
  v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v26)(v22, *(_QWORD *)(v26 + 8));
  if ( (v12 & 1) == 0 )
  {
    v32 = a1[4];
    if ( v32 == 0 )
      goto LABEL_79;
    v33 = *(__int64 **)(v32 + 24);
    v34 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
    HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
    v12 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_UnityEngine_RuntimePlatform_TypeInfo,
            (char *)&a10 + 4);
    if ( v34 == 0 )
      goto LABEL_79;
    v35 = v12;
    if ( v12 != 0 )
    {
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v34 + 64LL));
      if ( v12 == 0 )
        goto LABEL_81;
    }
    if ( *(_DWORD *)(v34 + 24) == 0 )
      goto LABEL_80;
    *(_QWORD *)(v34 + 32) = v35;
    v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 32, v35);
    if ( v33 == nullptr )
      goto LABEL_79;
    v36 = *v33;
    v37 = *(unsigned __int16 *)(*v33 + 302);
    v38 = StringLiteral_Skipped_subscribing_to_audio_change_notifications_via_Photon;
    if ( *(_WORD *)(*v33 + 302) != 0 )
    {
      v39 = (_DWORD *)(*(_QWORD *)(v36 + 176) + 8LL);
      while ( *((_QWORD *)v39 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v37;
        v39 += 4;
        if ( v37 == 0 )
          goto LABEL_38;
      }
      v40 = v36 + 16LL * (*v39 + 2) + 312;
    }
    else
    {
LABEL_38:
      v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v33, M_Photon_Voice_ILogger_TypeInfo, 2);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v40)(v33, 3, v38, v34, *(_QWORD *)(v40 + 8));
    v54 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor)(
      v54,
      a1,
      M_Method_Photon_Voice_Unity_AudioChangesHandler_OnAudioConfigChanged__,
      0);
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSettings__add_OnAudioConfigurationChanged)(v54, 0);
    v55 = a1[4];
    if ( v55 == 0 )
      goto LABEL_79;
    v49 = *(__int64 **)(v55 + 24);
    if ( v49 == nullptr )
      goto LABEL_79;
    v56 = *v49;
    v57 = *(unsigned __int16 *)(*v49 + 302);
    v52 = StringLiteral_Subscribed_to_audio_configuration_changes_via_Unity_OnAudioC;
    if ( *(_WORD *)(*v49 + 302) != 0 )
    {
      v58 = (_DWORD *)(*(_QWORD *)(v56 + 176) + 8LL);
      while ( *((_QWORD *)v58 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v57;
        v58 += 4;
        if ( v57 == 0 )
          goto LABEL_62;
      }
      v59 = v56 + 16LL * (*v58 + 1) + 312;
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v59)(v49, 3, v52, *(_QWORD *)(v59 + 8));
    }
    goto LABEL_62;
  }
  v27 = *v21;
  if ( *v21 == nullptr )
    goto LABEL_79;
  v28 = *v27;
  v29 = *(unsigned __int16 *)(*v27 + 302);
  if ( *(_WORD *)(*v27 + 302) != 0 )
  {
    v30 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
    while ( *((_QWORD *)v30 - 1) != M_Photon_Voice_IAudioInChangeNotifier_TypeInfo )
    {
      --v29;
      v30 += 4;
      if ( v29 == 0 )
        goto LABEL_25;
    }
    v31 = v28 + 16LL * (*v30 + 1) + 312;
  }
  else
  {
LABEL_25:
    v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            *v21,
            M_Photon_Voice_IAudioInChangeNotifier_TypeInfo,
            1);
  }
  v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v31)(v27, *(_QWORD *)(v31 + 8));
  v41 = a1[4];
  if ( v12 == 0 )
  {
    if ( v41 == 0 )
      goto LABEL_79;
    v49 = *(__int64 **)(v41 + 24);
    if ( v49 == nullptr )
      goto LABEL_79;
    v50 = *v49;
    v51 = *(unsigned __int16 *)(*v49 + 302);
    v52 = StringLiteral_Subscribed_to_audio_in_change_notifications_via_Photon_plugi;
    if ( *(_WORD *)(*v49 + 302) != 0 )
    {
      v53 = (_DWORD *)(*(_QWORD *)(v50 + 176) + 8LL);
      while ( *((_QWORD *)v53 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v51;
        v53 += 4;
        if ( v51 == 0 )
          goto LABEL_62;
      }
      v59 = v50 + 16LL * (*v53 + 1) + 312;
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v59)(v49, 3, v52, *(_QWORD *)(v59 + 8));
    }
LABEL_62:
    v59 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v49, M_Photon_Voice_ILogger_TypeInfo, 1);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v59)(v49, 3, v52, *(_QWORD *)(v59 + 8));
  }
  if ( v41 == 0 )
    goto LABEL_79;
  v42 = *(__int64 **)(v41 + 24);
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v43 = *v21;
  if ( *v21 == nullptr )
    goto LABEL_79;
  v44 = *v43;
  v45 = v12;
  v46 = *(unsigned __int16 *)(*v43 + 302);
  if ( *(_WORD *)(*v43 + 302) != 0 )
  {
    v47 = (_DWORD *)(*(_QWORD *)(v44 + 176) + 8LL);
    while ( *((_QWORD *)v47 - 1) != M_Photon_Voice_IAudioInChangeNotifier_TypeInfo )
    {
      --v46;
      v47 += 4;
      if ( v46 == 0 )
        goto LABEL_47;
    }
    v48 = v44 + 16LL * (*v47 + 1) + 312;
  }
  else
  {
LABEL_47:
    v48 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            v43,
            M_Photon_Voice_IAudioInChangeNotifier_TypeInfo,
            1);
  }
  v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v48)(v43, *(_QWORD *)(v48 + 8));
  if ( v45 == 0 )
    goto LABEL_79;
  v61 = v12;
  if ( v12 != 0 )
  {
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
    if ( v12 == 0 )
      goto LABEL_81;
  }
  if ( *(_DWORD *)(v45 + 24) == 0 )
  {
LABEL_80:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
LABEL_81:
    v67 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v12);
    v68 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v67, 0);
    return Photon_Voice_Unity_VoiceComponent__Awake(v68, v69);
  }
  *(_QWORD *)(v45 + 32) = v61;
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 32, v61);
  if ( v42 == nullptr )
  {
LABEL_79:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    goto LABEL_80;
  }
  v62 = *v42;
  v63 = *(unsigned __int16 *)(*v42 + 302);
  v64 = StringLiteral_Error_creating_instance_of_photonMicChangeNotifier___0_;
  if ( *(_WORD *)(*v42 + 302) != 0 )
  {
    v65 = (_DWORD *)(*(_QWORD *)(v62 + 176) + 8LL);
    while ( *((_QWORD *)v65 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v63;
      v65 += 4;
      if ( v63 == 0 )
        goto LABEL_75;
    }
    v66 = v62 + 16LL * (*v65 + 2) + 312;
  }
  else
  {
LABEL_75:
    v66 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v42, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v66)(
           v42,
           1,
           v64,
           v45,
           *(_QWORD *)(v66 + 8));
}


// ===== Photon.Voice.Unity.AudioChangesHandler :: private void OnDestroy()
// RVA 0x56E8BBC-0x56E8DF4
__int64 __fastcall Photon_Voice_Unity_AudioChangesHandler__OnDestroy(__int64 a1)
{
  __int64 *v2; // x21
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 *v9; // x20
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x21
  _DWORD *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x8
  __int64 *v17; // x19
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x20
  _DWORD *v21; // x10
  __int64 v22; // x0
  __int64 v24; // x0

  if ( (unk_6E3FD75 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_AudioChangesHandler_OnAudioConfigChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unsubscribed_from_audio_in_change_notifications_via_Photon_p);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unsubscribed_from_audio_in_change_notifications_via_Unity_On);
    unk_6E3FD75 = 1;
  }
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_IDisposable_TypeInfo )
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
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
             *(_QWORD *)(a1 + 40),
             M_System_IDisposable_TypeInfo,
             0);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
    *(_QWORD *)(a1 + 40) = 0;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 40, 0);
    v8 = *(_QWORD *)(a1 + 32);
    if ( v8 == 0 )
      goto LABEL_28;
    v9 = *(__int64 **)(v8 + 24);
    if ( v9 == nullptr )
      goto LABEL_28;
    v10 = *v9;
    v11 = *(unsigned __int16 *)(*v9 + 302);
    v12 = StringLiteral_Unsubscribed_from_audio_in_change_notifications_via_Photon_p;
    if ( *(_WORD *)(*v9 + 302) != 0 )
    {
      v13 = (_DWORD *)(*(_QWORD *)(v10 + 176) + 8LL);
      while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v11;
        v13 += 4;
        if ( v11 == 0 )
          goto LABEL_16;
      }
      v14 = v10 + 16LL * (*v13 + 1) + 312;
    }
    else
    {
LABEL_16:
      v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v9, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v14)(v9, 3, v12, *(_QWORD *)(v14 + 8));
  }
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor)(
    v15,
    a1,
    M_Method_Photon_Voice_Unity_AudioChangesHandler_OnAudioConfigChanged__,
    0);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSettings__remove_OnAudioConfigurationChanged)(v15, 0);
  v16 = *(_QWORD *)(a1 + 32);
  if ( v16 == 0 || (v17 = *(__int64 **)(v16 + 24)) == nullptr )
  {
LABEL_28:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return Photon_Voice_Unity_AudioChangesHandler__PhotonMicrophoneChangeDetected(v24);
  }
  v18 = *v17;
  v19 = *(unsigned __int16 *)(*v17 + 302);
  v20 = StringLiteral_Unsubscribed_from_audio_in_change_notifications_via_Unity_On;
  if ( *(_WORD *)(*v17 + 302) != 0 )
  {
    v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v21 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v19;
      v21 += 4;
      if ( v19 == 0 )
        goto LABEL_25;
    }
    v22 = v18 + 16LL * (*v21 + 1) + 312;
  }
  else
  {
LABEL_25:
    v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v17, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v22)(v17, 3, v20, *(_QWORD *)(v22 + 8));
}


// ===== Photon.Voice.Unity.AudioChangesHandler :: private void PhotonMicrophoneChangeDetected()
// RVA 0x56E8DF4-0x56E8EC8
__int64 __fastcall Photon_Voice_Unity_AudioChangesHandler__PhotonMicrophoneChangeDetected(__int64 a1)
{
  __int64 v2; // x8
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x21
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3FD76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Microphones_change_detected_by_Photon_native_plugin_);
    unk_6E3FD76 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 && (v3 = *(__int64 **)(v2 + 24)) != nullptr )
  {
    v4 = *v3;
    v5 = *(unsigned __int16 *)(*v3 + 302);
    v6 = StringLiteral_Microphones_change_detected_by_Photon_native_plugin_;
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
    v9 = a1;
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Photon_Voice_Unity_AudioChangesHandler__OnDeviceChange(v9);
}


// ===== Photon.Voice.Unity.AudioChangesHandler :: private void OnDeviceChange()
// RVA 0x56E8EC8-0x56E9058
__int64 __fastcall Photon_Voice_Unity_AudioChangesHandler__OnDeviceChange(__int64 a1)
{
  int v2; // w0
  _BYTE *v3; // x8
  __int64 v4; // x9
  __int64 v5; // x10
  __int64 *v6; // x19
  __int64 v7; // x9
  __int64 v8; // x1
  __int64 v9; // x10
  __int64 v10; // x20
  _DWORD *v11; // x8
  __int64 v12; // x9
  __int64 v13; // x10
  __int64 v14; // x0
  __int64 v16; // x0

  if ( (unk_6E3FD77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Device_change_detected_and_the_recording_will_be_restarted_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Device_change_detected_but_its_handling_is_disabled_);
    unk_6E3FD77 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  if ( v2 == 11 )
  {
    v3 = (_BYTE *)(a1 + 58);
  }
  else if ( v2 == 8 )
  {
    v3 = (_BYTE *)(a1 + 57);
  }
  else
  {
    v3 = (_BYTE *)(a1 + 56);
  }
  if ( *v3 != 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(a1 + 32);
      *(_DWORD *)(v4 + 216) = 1;
      if ( v5 != 0 )
      {
        v6 = *(__int64 **)(v5 + 24);
        if ( v6 != nullptr )
        {
          v7 = *v6;
          v8 = M_Photon_Voice_ILogger_TypeInfo;
          v9 = *(unsigned __int16 *)(*v6 + 302);
          v10 = StringLiteral_Device_change_detected_and_the_recording_will_be_restarted_;
          if ( *(_WORD *)(*v6 + 302) != 0 )
          {
            v11 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
            while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v9;
              v11 += 4;
              if ( v9 == 0 )
                goto LABEL_25;
            }
LABEL_26:
            v14 = v7 + 16LL * (*v11 + 1) + 312;
            return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v14)(
                     v6,
                     3,
                     v10,
                     *(_QWORD *)(v14 + 8));
          }
          goto LABEL_25;
        }
      }
    }
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 32);
    if ( v12 != 0 )
    {
      v6 = *(__int64 **)(v12 + 24);
      if ( v6 != nullptr )
      {
        v7 = *v6;
        v8 = M_Photon_Voice_ILogger_TypeInfo;
        v13 = *(unsigned __int16 *)(*v6 + 302);
        v10 = StringLiteral_Device_change_detected_but_its_handling_is_disabled_;
        if ( *(_WORD *)(*v6 + 302) != 0 )
        {
          v11 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
          while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v13;
            v11 += 4;
            if ( v13 == 0 )
              goto LABEL_25;
          }
          goto LABEL_26;
        }
LABEL_25:
        v14 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v6, v8, 1);
        return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v14)(v6, 3, v10, *(_QWORD *)(v14 + 8));
      }
    }
  }
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Recorder__MicrophoneDeviceChangeDetected(v16);
}


// ===== Photon.Voice.Unity.AudioChangesHandler :: private void OnAudioConfigChanged(bool deviceWasChanged)
// RVA 0x56E9064-0x56E91EC
__int64 __fastcall Photon_Voice_Unity_AudioChangesHandler__OnAudioConfigChanged(__int64 a1, char a2)
{
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x21
  __int64 v9; // x23
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E3FD78 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Device_was_changed_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnAudioConfigurationChanged___0_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_AudioSettings_Reset_was_called_);
    unk_6E3FD78 = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    v5 = *(__int64 **)(v4 + 24);
    v6 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    v7 = (__int64 *)((a2 & 1) != 0 ? &StringLiteral_Device_was_changed_ : &StringLiteral_AudioSettings_Reset_was_called_);
    if ( v6 != 0 )
    {
      v8 = v6;
      v9 = *v7;
      v10 = StringLiteral_OnAudioConfigurationChanged___0_;
      if ( *v7 != 0 )
      {
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, *(_QWORD *)(*(_QWORD *)v6 + 64LL));
        if ( v11 == 0 )
          goto LABEL_21;
      }
      if ( *(_DWORD *)(v8 + 24) == 0 )
      {
LABEL_20:
        v11 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_21:
        v17 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v11);
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v17, 0);
        return Photon_Voice_Unity_AudioChangesHandler___ctor(v18);
      }
      *(_QWORD *)(v8 + 32) = v9;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, v9);
      if ( v5 != nullptr )
      {
        v12 = *v5;
        v13 = *(unsigned __int16 *)(*v5 + 302);
        if ( *(_WORD *)(*v5 + 302) != 0 )
        {
          v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
          while ( *((_QWORD *)v14 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v13;
            v14 += 4;
            if ( v13 == 0 )
              goto LABEL_16;
          }
          v15 = v12 + 16LL * (*v14 + 2) + 312;
        }
        else
        {
LABEL_16:
          v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v5,
                  M_Photon_Voice_ILogger_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v15)(v5, 3, v10, v8, *(_QWORD *)(v15 + 8));
        return Photon_Voice_Unity_AudioChangesHandler__OnDeviceChange(a1);
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  goto LABEL_20;
}


// ===== Photon.Voice.Unity.AudioChangesHandler :: public void .ctor()
// RVA 0x56E91EC-0x56E91F8
__int64 __fastcall Photon_Voice_Unity_AudioChangesHandler___ctor(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a1 + 56) = 1;
  return Photon_Voice_Unity_VoiceComponent___ctor(a1, a2);
}


