// ===== Photon.Voice.Unity.RecorderPreset :: protected override void Awake()
// RVA 0x56EE8DC-0x56EEEE8
__int64 __fastcall Photon_Voice_Unity_RecorderPreset__Awake(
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
  __int64 result; // x0
  __int64 v14; // x21
  __int64 v15; // x20
  char v16; // w0
  __int64 v17; // x8
  __int64 *v18; // x19
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x20
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 *v24; // x22
  __int64 v25; // x23
  __int64 v26; // x0
  __int64 v27; // x24
  __int64 v28; // x24
  __int64 v29; // x24
  __int64 v30; // x8
  __int64 v31; // x9
  __int64 v32; // x24
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 *v36; // x19
  __int64 v37; // x8
  __int64 v38; // x9
  __int64 v39; // x20
  _DWORD *v40; // x10
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x21
  __int64 v44; // x22
  __int64 v45; // x0
  __int64 v46; // x23
  __int64 v47; // x23
  __int64 v48; // x23
  int v49; // w8
  int v50; // w8
  __int64 v51; // x0
  __int64 v52; // x0

  if ( (unk_6E3FDA0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Recorder___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_WebRtcAudioDsp___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Recorder_MicType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RuntimePlatform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_find_WebRtcAudioDsp_component);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Updating_from_preset_for_platform___0____Microphone_Type____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Updating_from_preset_for_platform___0____DSP_AEC____1___DSP_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Can_t_find_Recorder_component);
    unk_6E3FDA0 = 1;
  }
  Photon_Voice_Unity_VoiceComponent__Awake(a1, a2);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) == 0 )
    return result;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_Recorder___);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_WebRtcAudioDsp___);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  if ( (_DWORD)result != *(_DWORD *)(a1 + 40) )
    return result;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
  v17 = *(_QWORD *)(a1 + 32);
  if ( (v16 & 1) != 0 )
  {
    if ( v17 != 0 )
    {
      v18 = *(__int64 **)(v17 + 24);
      if ( v18 != nullptr )
      {
        v19 = *v18;
        v20 = *(unsigned __int16 *)(*v18 + 302);
        v21 = StringLiteral_Can_t_find_Recorder_component;
        if ( *(_WORD *)(*v18 + 302) != 0 )
        {
          v22 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v22 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v20;
            v22 += 4;
            if ( v20 == 0 )
              goto LABEL_16;
          }
          v23 = v19 + 16LL * (*v22 + 1) + 312;
        }
        else
        {
LABEL_16:
          v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v18,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v23)(v18, 1, v21, *(_QWORD *)(v23 + 8));
      }
    }
    goto LABEL_64;
  }
  if ( v17 == 0 )
    goto LABEL_64;
  v24 = *(__int64 **)(v17 + 24);
  v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
  HIDWORD(a12) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_RuntimePlatform_TypeInfo, (char *)&a12 + 4);
  if ( v25 == 0 )
    goto LABEL_64;
  v27 = v26;
  if ( v26 != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
    if ( v26 == 0 )
      goto LABEL_66;
  }
  if ( *(_DWORD *)(v25 + 24) == 0 )
    goto LABEL_65;
  *(_QWORD *)(v25 + 32) = v27;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v27);
  LODWORD(a12) = *(_DWORD *)(a1 + 44);
  v26 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Photon_Voice_Unity_Recorder_MicType_TypeInfo, &a12);
  v28 = v26;
  if ( v26 != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
    if ( v26 == 0 )
      goto LABEL_66;
  }
  if ( (*(_DWORD *)(v25 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_65;
  *(_QWORD *)(v25 + 40) = v28;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 40, v28);
  BYTE4(a11) = *(_BYTE *)(a1 + 48);
  v26 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a11 + 4);
  v29 = v26;
  if ( v26 != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v25 + 64LL));
    if ( v26 == 0 )
      goto LABEL_66;
  }
  if ( *(_DWORD *)(v25 + 24) <= 2u )
  {
LABEL_65:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
LABEL_66:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v26);
    v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v51, 0);
    return Photon_Voice_Unity_WebRtcAudioDsp__set_AEC(v52);
  }
  *(_QWORD *)(v25 + 48) = v29;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 48, v29);
  if ( v24 == nullptr )
    goto LABEL_64;
  v30 = *v24;
  v31 = *(unsigned __int16 *)(*v24 + 302);
  v32 = StringLiteral_Updating_from_preset_for_platform___0____Microphone_Type____;
  if ( *(_WORD *)(*v24 + 302) != 0 )
  {
    v33 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
    while ( *((_QWORD *)v33 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v31;
      v33 += 4;
      if ( v31 == 0 )
        goto LABEL_35;
    }
    v34 = v30 + 16LL * (*v33 + 2) + 312;
  }
  else
  {
LABEL_35:
    v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v24, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v34)(v24, 3, v32, v25, *(_QWORD *)(v34 + 8));
  if ( v14 == 0 )
    goto LABEL_64;
  Photon_Voice_Unity_Recorder__set_MicrophoneType(v14, *(_DWORD *)(a1 + 44));
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) == 0 )
  {
    if ( v15 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(
                 v15,
                 *(unsigned __int8 *)(a1 + 48),
                 0);
      if ( *(_BYTE *)(a1 + 48) == 0 )
        return result;
      v42 = *(_QWORD *)(a1 + 32);
      if ( v42 != 0 )
      {
        v43 = *(_QWORD *)(v42 + 24);
        v44 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
        if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
        LODWORD(a11) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
        v45 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_RuntimePlatform_TypeInfo, &a11);
        if ( v44 != 0 )
        {
          v46 = v45;
          ((void (__fastcall *)(__int64, __int64))unk_296A450)(v44, v45);
          ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v44, 0, v46);
          BYTE4(a10) = *(_BYTE *)(a1 + 49);
          v47 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
          ((void (__fastcall *)(__int64, __int64))unk_296A450)(v44, v47);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v44, 1, v47);
          LOBYTE(a10) = *(_BYTE *)(a1 + 50);
          v48 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
          ((void (__fastcall *)(__int64, __int64))unk_296A450)(v44, v48);
          ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v44, 2, v48);
          if ( v43 != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD, __int64))unk_2CCC68C)(
                       2,
                       M_Photon_Voice_ILogger_TypeInfo,
                       v43,
                       3,
                       StringLiteral_Updating_from_preset_for_platform___0____DSP_AEC____1___DSP_,
                       v44);
            v49 = *(unsigned __int8 *)(a1 + 49);
            if ( *(unsigned __int8 *)(v15 + 40) != v49 )
            {
              *(_BYTE *)(v15 + 40) = v49;
              result = Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(v15);
            }
            v50 = *(unsigned __int8 *)(a1 + 50);
            if ( *(unsigned __int8 *)(v15 + 52) != v50 )
            {
              *(_BYTE *)(v15 + 52) = v50;
              return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(v15);
            }
            return result;
          }
        }
      }
    }
    goto LABEL_64;
  }
  v35 = *(_QWORD *)(a1 + 32);
  if ( v35 == 0 || (v36 = *(__int64 **)(v35 + 24)) == nullptr )
  {
LABEL_64:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_65;
  }
  v37 = *v36;
  v38 = *(unsigned __int16 *)(*v36 + 302);
  v39 = StringLiteral_Can_t_find_WebRtcAudioDsp_component;
  if ( *(_WORD *)(*v36 + 302) != 0 )
  {
    v40 = (_DWORD *)(*(_QWORD *)(v37 + 176) + 8LL);
    while ( *((_QWORD *)v40 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v38;
      v40 += 4;
      if ( v38 == 0 )
        goto LABEL_49;
    }
    v41 = v37 + 16LL * (*v40 + 1) + 312;
  }
  else
  {
LABEL_49:
    v41 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v36, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v41)(v36, 1, v39, *(_QWORD *)(v41 + 8));
}


// ===== Photon.Voice.Unity.RecorderPreset :: public void .ctor()
// RVA 0x56EEF20-0x56EEF24
// attributes: thunk
__int64 __fastcall Photon_Voice_Unity_RecorderPreset___ctor(__int64 a1, __int64 a2)
{
  return Photon_Voice_Unity_VoiceComponent___ctor(a1, a2);
}


