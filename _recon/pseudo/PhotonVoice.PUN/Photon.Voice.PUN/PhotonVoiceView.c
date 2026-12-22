// ===== Photon.Voice.PUN.PhotonVoiceView :: public Recorder get_RecorderInUse()
// RVA 0x56FFBEC-0x56FFBF4
__int64 __fastcall Photon_Voice_PUN_PhotonVoiceView__get_RecorderInUse(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: private void set_RecorderInUse(Recorder value)
// RVA 0x56FFBF4-0x56FFBFC
void __fastcall Photon_Voice_PUN_PhotonVoiceView__set_RecorderInUse(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: public Speaker get_SpeakerInUse()
// RVA 0x56FFBFC-0x56FFC04
__int64 __fastcall Photon_Voice_PUN_PhotonVoiceView__get_SpeakerInUse(__int64 a1)
{
  return *(_QWORD *)(a1 + 64);
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: private void set_SpeakerInUse(Speaker value)
// RVA 0x56FFC04-0x56FFC0C
void __fastcall Photon_Voice_PUN_PhotonVoiceView__set_SpeakerInUse(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 64) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: public bool get_IsSpeaking()
// RVA 0x56FFC0C-0x56FFC94
__int64 __fastcall Photon_Voice_PUN_PhotonVoiceView__get_IsSpeaking(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3FE45 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FE45 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 != 0 )
    return Photon_Voice_Unity_Speaker__get_IsPlaying(v3, 0);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PUN_PhotonVoiceView__get_IsRecording(v5);
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: public bool get_IsRecording()
// RVA 0x56FFC94-0x56FFD1C
__int64 __fastcall Photon_Voice_PUN_PhotonVoiceView__get_IsRecording(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3FE46 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FE46 = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 != 0 )
    return Photon_Voice_Unity_Recorder__get_IsCurrentlyTransmitting(v3, 0);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PUN_PhotonVoiceView__Awake(v5);
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: protected override void Awake()
// RVA 0x56FFD1C-0x56FFD94
void __fastcall Photon_Voice_PUN_PhotonVoiceView__Awake(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3FE47 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    unk_6E3FE47 = 1;
  }
  v2 = Photon_Voice_Unity_VoiceComponent__Awake(a1, 0);
  *(_QWORD *)(a1 + 48) = Photon_Voice_PUN_PunVoiceClient__get_Instance(v2);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: private void Start()
// RVA 0x5700254-0x5700518
__int64 __fastcall Photon_Voice_PUN_PhotonVoiceView__Start(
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
  __int64 v12; // x20
  __int64 Logger; // x0
  __int64 v14; // x20
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x1
  __int64 v18; // x21
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x9
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x19
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x20
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x20
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v37; // x0

  if ( (unk_6E3FE48 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Speaker_not_setup_for_PhotonVoiceView__voice_chat_will_not_w);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_not_setup_for_PhotonVoiceView__playback_may_not_wor);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonVoiceView_RecorderInUse_may_not_work_properly_if_recor);
    unk_6E3FE48 = 1;
  }
  v11 = a1[5];
  if ( v11 == 0 )
    goto LABEL_38;
  if ( *(_BYTE *)(v11 + 104) != 0 )
  {
    Photon_Voice_PUN_PhotonVoiceView__SetupRecorder(a1);
    v12 = a1[7];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) != 0 )
    {
      Logger = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0);
      if ( Logger == 0 )
        goto LABEL_38;
      v14 = Logger;
      v15 = *(_QWORD *)Logger;
      v16 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
      v17 = M_Photon_Voice_ILogger_TypeInfo;
      v18 = StringLiteral_Recorder_not_setup_for_PhotonVoiceView__playback_may_not_wor;
      if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
      {
        v19 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
        while ( *((_QWORD *)v19 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v16;
          v19 += 4;
          if ( v16 == 0 )
            goto LABEL_21;
        }
LABEL_22:
        v23 = v15 + 16LL * (*v19 + 1) + 312;
        goto LABEL_23;
      }
      goto LABEL_21;
    }
    v20 = a1[7];
    if ( v20 == 0 )
      goto LABEL_38;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(v20, 0) & 1) == 0 )
    {
      v21 = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0);
      if ( v21 == 0 )
        goto LABEL_38;
      v14 = v21;
      v15 = *(_QWORD *)v21;
      v22 = *(unsigned __int16 *)(*(_QWORD *)v21 + 302LL);
      v17 = M_Photon_Voice_ILogger_TypeInfo;
      v18 = StringLiteral_PhotonVoiceView_RecorderInUse_may_not_work_properly_if_recor;
      if ( *(_WORD *)(*(_QWORD *)v21 + 302LL) != 0 )
      {
        v19 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
        while ( *((_QWORD *)v19 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v22;
          v19 += 4;
          if ( v22 == 0 )
            goto LABEL_21;
        }
        goto LABEL_22;
      }
LABEL_21:
      v23 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBCD4C)(v14, v17, 1);
LABEL_23:
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v23)(v14, 2, v18, *(_QWORD *)(v23 + 8));
    }
  }
  Photon_Voice_PUN_PhotonVoiceView__SetupSpeaker(a1);
  v24 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v24, 0, 0) & 1) == 0 )
  {
    v32 = a1[5];
    if ( v32 != 0 )
    {
      v33 = a1[6];
      v34 = a1[8];
      HIDWORD(a10) = *(_DWORD *)(v32 + 148);
      v35 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      if ( v33 != 0 )
        return Photon_Voice_Unity_VoiceConnection__AddSpeaker(v33, v34, v35, 0);
    }
    goto LABEL_38;
  }
  v25 = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0);
  if ( v25 == 0 )
  {
LABEL_38:
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_PUN_PhotonVoiceView__SetupRecorder(v37);
  }
  v26 = v25;
  v27 = *(_QWORD *)v25;
  v28 = *(unsigned __int16 *)(*(_QWORD *)v25 + 302LL);
  v29 = StringLiteral_Speaker_not_setup_for_PhotonVoiceView__voice_chat_will_not_w;
  if ( *(_WORD *)(*(_QWORD *)v25 + 302LL) != 0 )
  {
    v30 = (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
    while ( *((_QWORD *)v30 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v28;
      v30 += 4;
      if ( v28 == 0 )
        goto LABEL_32;
    }
    v31 = v27 + 16LL * (*v30 + 1) + 312;
  }
  else
  {
LABEL_32:
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v25, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v31)(v26, 2, v29, *(_QWORD *)(v31 + 8));
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: private void SetupRecorder()
// RVA 0x5700518-0x57007D4
__int64 __fastcall Photon_Voice_PUN_PhotonVoiceView__SetupRecorder(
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
  __int64 v12; // x8
  __int64 v13; // x20
  __int64 Logger; // x0
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x22
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x8
  __int64 v23; // x21
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x22
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v36; // x0

  if ( (unk_6E3FE49 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Recorder___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Multiple_Recorder_components_found_attached_to_the_GameObjec);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_find_Recorder__Assign_a_Recorder_to_PhotonVoiceView_o);
    unk_6E3FE49 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
          a1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Recorder___);
  if ( v11 == 0 )
    goto LABEL_42;
  v12 = *(_QWORD *)(v11 + 24);
  v13 = v11;
  if ( v12 == 0 )
  {
    v21 = 0;
    goto LABEL_17;
  }
  if ( (int)v12 >= 2 )
  {
    Logger = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0);
    if ( Logger == 0 )
      goto LABEL_42;
    v15 = Logger;
    v16 = *(_QWORD *)Logger;
    v17 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
    v18 = StringLiteral_Multiple_Recorder_components_found_attached_to_the_GameObjec;
    if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
    {
      v19 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v19 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v17;
        v19 += 4;
        if ( v17 == 0 )
          goto LABEL_11;
      }
      v20 = v16 + 16LL * (*v19 + 1) + 312;
    }
    else
    {
LABEL_11:
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(Logger, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))v20)(v15, 2, v18, *(_QWORD *)(v20 + 8));
    LODWORD(v12) = *(_DWORD *)(v13 + 24);
  }
  if ( (_DWORD)v12 != 0 )
  {
    v21 = *(_QWORD *)(v13 + 32);
LABEL_17:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__op_Equality)(0, v21, 0) & 1) == 0 )
      goto LABEL_26;
    v22 = a1[6];
    if ( v22 == 0 )
      goto LABEL_42;
    v23 = *(_QWORD *)(v22 + 144);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__op_Inequality)(0, v23, 0) & 1) == 0 )
    {
LABEL_26:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__op_Equality)(0, v21, 0) & 1) != 0 )
      {
        v25 = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0);
        if ( v25 != 0 )
        {
          v26 = v25;
          v27 = *(_QWORD *)v25;
          v28 = *(unsigned __int16 *)(*(_QWORD *)v25 + 302LL);
          v29 = StringLiteral_Cannot_find_Recorder__Assign_a_Recorder_to_PhotonVoiceView_o;
          if ( *(_WORD *)(*(_QWORD *)v25 + 302LL) != 0 )
          {
            v30 = (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
            while ( *((_QWORD *)v30 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v28;
              v30 += 4;
              if ( v28 == 0 )
                goto LABEL_34;
            }
            v31 = v27 + 16LL * (*v30 + 1) + 312;
          }
          else
          {
LABEL_34:
            v31 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    v25,
                    M_Photon_Voice_ILogger_TypeInfo,
                    1);
          }
          (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v31)(v26, 2, v29, *(_QWORD *)(v31 + 8));
          goto LABEL_41;
        }
      }
      else
      {
        v32 = a1[5];
        if ( v32 != 0 )
        {
          HIDWORD(a10) = *(_DWORD *)(v32 + 148);
          v33 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          if ( v21 != 0 )
          {
            Photon_Voice_Unity_Recorder__set_UserData(v21, v33, 0);
            v34 = a1[6];
            if ( v34 != 0 )
            {
              Photon_Voice_Unity_VoiceConnection__AddRecorder(v34, v21, 0);
LABEL_41:
              a1[7] = v21;
              return ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v21);
            }
          }
        }
      }
      goto LABEL_42;
    }
    v24 = a1[6];
    if ( v24 != 0 )
    {
      v21 = *(_QWORD *)(v24 + 144);
      goto LABEL_26;
    }
LABEL_42:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
  return Photon_Voice_PUN_PhotonVoiceView__SetupSpeaker(v36);
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: private void SetupSpeaker()
// RVA 0x57007D4-0x5700AE0
__int64 __fastcall Photon_Voice_PUN_PhotonVoiceView__SetupSpeaker(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 Logger; // x0
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x22
  _DWORD *v10; // x10
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 v15; // x0
  char v16; // w22
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x22
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x22
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3FE4A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Speaker___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Multiple_Speaker_components_found_attached_to_the_GameObject_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_Speaker_component_or_prefab_found__Assign_a_Speaker_to_Ph);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Speaker_instantiated_);
    unk_6E3FE4A = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
         a1,
         1,
         M_Method_UnityEngine_Component_GetComponentsInChildren_Speaker___);
  if ( v2 == 0 )
    goto LABEL_45;
  v3 = *(_QWORD *)(v2 + 24);
  if ( v3 == 0 )
  {
    v4 = 0;
    goto LABEL_16;
  }
  if ( (_DWORD)v3 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 32);
    if ( (int)v3 >= 2 )
    {
      Logger = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0);
      if ( Logger == 0 )
        goto LABEL_45;
      v6 = Logger;
      v7 = *(_QWORD *)Logger;
      v8 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
      v9 = StringLiteral_Multiple_Speaker_components_found_attached_to_the_GameObject_0;
      if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
      {
        v10 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
        while ( *((_QWORD *)v10 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v8;
          v10 += 4;
          if ( v8 == 0 )
            goto LABEL_12;
        }
        v11 = v7 + 16LL * (*v10 + 1) + 312;
      }
      else
      {
LABEL_12:
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                Logger,
                M_Photon_Voice_ILogger_TypeInfo,
                1);
      }
      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v11)(v6, 2, v9, *(_QWORD *)(v11 + 8));
    }
LABEL_16:
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__op_Equality)(0, v4, 0) & 1) == 0 )
      goto LABEL_25;
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 == 0 )
      goto LABEL_45;
    v13 = *(_QWORD *)(v12 + 128);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__op_Inequality)(0, v13, 0) & 1) == 0 )
    {
LABEL_25:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__op_Equality)(0, v4, 0);
      v17 = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0);
      v18 = v17;
      if ( (v16 & 1) != 0 )
      {
        if ( v17 != 0 )
        {
          v19 = *(_QWORD *)v17;
          v20 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
          v21 = StringLiteral_No_Speaker_component_or_prefab_found__Assign_a_Speaker_to_Ph;
          if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
          {
            v22 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
            while ( *((_QWORD *)v22 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v20;
              v22 += 4;
              if ( v20 == 0 )
                goto LABEL_33;
            }
            v23 = v19 + 16LL * (*v22 + 1) + 312;
          }
          else
          {
LABEL_33:
            v23 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    v17,
                    M_Photon_Voice_ILogger_TypeInfo,
                    1);
          }
          (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v23)(v18, 1, v21, *(_QWORD *)(v23 + 8));
          goto LABEL_44;
        }
      }
      else if ( v17 != 0 )
      {
        v24 = *(_QWORD *)v17;
        v25 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
        v26 = StringLiteral_Speaker_instantiated_;
        if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
        {
          v27 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
          while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v25;
            v27 += 4;
            if ( v25 == 0 )
              goto LABEL_39;
          }
          v28 = v24 + 16LL * (*v27 + 1) + 312;
        }
        else
        {
LABEL_39:
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v17, M_Photon_Voice_ILogger_TypeInfo, 1);
        }
        (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v28)(v18, 3, v26, *(_QWORD *)(v28 + 8));
LABEL_44:
        *(_QWORD *)(a1 + 64) = v4;
        JUMPOUT(0x2D838E4);
      }
      goto LABEL_45;
    }
    v14 = *(_QWORD *)(a1 + 48);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v14 != 0 )
    {
      v4 = Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerPrefab(v14, v15, 0, 0);
      goto LABEL_25;
    }
LABEL_45:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  return Photon_Voice_PUN_PhotonVoiceView__OnDestroy(v29);
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: private void OnDestroy()
// RVA 0x5700AE0-0x5700B00
__int64 __fastcall Photon_Voice_PUN_PhotonVoiceView__OnDestroy(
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
  __int64 v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD *)(a1 + 48);
  if ( v11 != 0 )
    return Photon_Voice_Unity_VoiceConnection__RemoveRecorder(v11, *(_QWORD *)(a1 + 56), 0);
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_PUN_PhotonVoiceView___ctor(v13);
}


// ===== Photon.Voice.PUN.PhotonVoiceView :: public void .ctor()
// RVA 0x5700B00-0x5700B08
__int64 __fastcall Photon_Voice_PUN_PhotonVoiceView___ctor(__int64 a1)
{
  return Photon_Voice_Unity_VoiceComponent___ctor(a1, 0);
}


