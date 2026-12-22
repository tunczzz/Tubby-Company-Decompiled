// ===== ExitGames.Demos.DemoPunVoice.ProximityVoiceTrigger :: public byte get_TargetInterestGroup()
// RVA 0x30E5FB4-0x30E6034
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__get_TargetInterestGroup(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v5; // x0

  if ( (unk_6E352EE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352EE = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 != 0 )
    return *(unsigned int *)(v3 + 136);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__Awake(v5);
}


// ===== ExitGames.Demos.DemoPunVoice.ProximityVoiceTrigger :: protected override void Awake()
// RVA 0x30E6034-0x30E6100
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E352EF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_PhotonVoiceView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    unk_6E352EF = 1;
  }
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponentInParent_PhotonVoiceView___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponentInParent_PhotonView___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Collider___);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v2, 1, 0);
    v3 = a1;
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__IsLocalCheck(v3);
}


// ===== ExitGames.Demos.DemoPunVoice.ProximityVoiceTrigger :: private bool IsLocalCheck()
// RVA 0x30E6100-0x30E62B4
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__IsLocalCheck(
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
  __int64 v11; // x8
  int v12; // w23
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 Logger; // x20
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x22
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x22
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E352F4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Disabling_ProximityVoiceTrigger_as_does_not_belong_to_local_);
    unk_6E352F4 = 1;
  }
  v11 = *(_QWORD *)(a1 + 72);
  if ( v11 == 0 )
    goto LABEL_19;
  v12 = *(unsigned __int8 *)(v11 + 104);
  if ( *(_BYTE *)(v11 + 104) != 0
    || (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0) & 1) == 0 )
  {
    return v12 != 0;
  }
  Logger = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0, v13, v14, v15, v16, v17, v18);
  v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  BYTE4(a10) = ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__get_TargetInterestGroup(a1);
  v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
  if ( v20 == 0 )
    goto LABEL_19;
  v22 = v21;
  if ( v21 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v20 + 64LL));
    if ( v21 == 0 )
      goto LABEL_21;
  }
  if ( *(_DWORD *)(v20 + 24) != 0 )
  {
    *(_QWORD *)(v20 + 32) = v22;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 32, v22);
    if ( Logger != 0 )
    {
      v23 = *(_QWORD *)Logger;
      v24 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
      v25 = StringLiteral_Disabling_ProximityVoiceTrigger_as_does_not_belong_to_local_;
      if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
      {
        v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
        while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v24;
          v26 += 4;
          if ( v24 == 0 )
            goto LABEL_15;
        }
        v27 = v23 + 16LL * (*v26 + 2) + 312;
      }
      else
      {
LABEL_15:
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                Logger,
                M_Photon_Voice_ILogger_TypeInfo,
                2);
      }
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v27)(
        Logger,
        3,
        v25,
        v20,
        *(_QWORD *)(v27 + 8));
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(a1, 0, 0);
      return v12 != 0;
    }
LABEL_19:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
LABEL_21:
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
  return ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__ToggleTransmission(v30);
}


// ===== ExitGames.Demos.DemoPunVoice.ProximityVoiceTrigger :: private void ToggleTransmission()
// RVA 0x30E62B4-0x30E64D0
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__ToggleTransmission(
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
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 result; // x0
  unsigned int TargetInterestGroup; // w0
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x8
  unsigned int v22; // w20
  __int64 v23; // x0
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 Logger; // x21
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x23
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x23
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0

  if ( (unk_6E352F0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_RecorderInUse_s_InterestGroup_to__0_);
    unk_6E352F0 = 1;
  }
  v11 = *(_QWORD *)(a1 + 64);
  if ( v11 == 0 )
    goto LABEL_28;
  v12 = *(_QWORD *)(v11 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
  if ( (result & 1) != 0 )
  {
    TargetInterestGroup = ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__get_TargetInterestGroup(a1);
    v21 = *(_QWORD *)(a1 + 64);
    if ( v21 != 0 )
    {
      v22 = TargetInterestGroup;
      v23 = *(_QWORD *)(v21 + 56);
      if ( v23 != 0 )
      {
        if ( (unsigned __int8)Photon_Voice_Unity_Recorder__get_InterestGroup(v23, 0, v15, v16, v17, v18, v19, v20) == (unsigned __int8)v22 )
        {
LABEL_24:
          v46 = *(_QWORD *)(a1 + 64);
          if ( v46 != 0 )
          {
            v47 = *(_QWORD *)(v46 + 56);
            if ( v47 != 0 )
              return Photon_Voice_Unity_Recorder__set_RecordingEnabled(v47, 1);
          }
          goto LABEL_28;
        }
        Logger = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0, v24, v25, v26, v27, v28, v29);
        v31 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
        BYTE4(a10) = v22;
        v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
        if ( v31 != 0 )
        {
          v33 = v32;
          if ( v32 != 0 )
          {
            v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v31 + 64LL));
            if ( v32 == 0 )
              goto LABEL_30;
          }
          if ( *(_DWORD *)(v31 + 24) == 0 )
          {
LABEL_29:
            v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v32);
LABEL_30:
            v48 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v32);
            v49 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v48, 0);
            return ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__OnTriggerEnter(v49);
          }
          *(_QWORD *)(v31 + 32) = v33;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 32, v33);
          if ( Logger != 0 )
          {
            v34 = *(_QWORD *)Logger;
            v35 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
            v36 = StringLiteral_Setting_RecorderInUse_s_InterestGroup_to__0_;
            if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
            {
              v37 = (_DWORD *)(*(_QWORD *)(v34 + 176) + 8LL);
              while ( *((_QWORD *)v37 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v35;
                v37 += 4;
                if ( v35 == 0 )
                  goto LABEL_19;
              }
              v38 = v34 + 16LL * (*v37 + 2) + 312;
            }
            else
            {
LABEL_19:
              v38 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                      Logger,
                      M_Photon_Voice_ILogger_TypeInfo,
                      2);
            }
            (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v38)(
              Logger,
              3,
              v36,
              v31,
              *(_QWORD *)(v38 + 8));
            v44 = *(_QWORD *)(a1 + 64);
            if ( v44 != 0 )
            {
              v45 = *(_QWORD *)(v44 + 56);
              if ( v45 != 0 )
              {
                Photon_Voice_Unity_Recorder__set_InterestGroup(v45, v22, 0, v39, v40, v41, v42, v43);
                goto LABEL_24;
              }
            }
          }
        }
      }
    }
LABEL_28:
    v32 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_29;
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.ProximityVoiceTrigger :: private void OnTriggerEnter(Collider other)
// RVA 0x30E64D0-0x30E6734
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__OnTriggerEnter(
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
  __int64 result; // x0
  __int64 v13; // x20
  unsigned int TargetInterestGroup; // w20
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 Logger; // x21
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x23
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x23
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E352F1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ProximityVoiceTrigger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnTriggerEnter__0_);
    unk_6E352F1 = 1;
  }
  result = ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__IsLocalCheck(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( (result & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_27;
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a2,
            M_Method_UnityEngine_Component_GetComponent_ProximityVoiceTrigger___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
    if ( (result & 1) == 0 )
      return result;
    if ( v13 == 0 )
      goto LABEL_27;
    TargetInterestGroup = ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__get_TargetInterestGroup(v13);
    Logger = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0, v15, v16, v17, v18, v19, v20);
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    BYTE4(a10) = TargetInterestGroup;
    v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
    if ( v22 == 0 )
      goto LABEL_27;
    v24 = v23;
    if ( v23 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
      if ( v23 == 0 )
        goto LABEL_29;
    }
    if ( *(_DWORD *)(v22 + 24) == 0 )
    {
LABEL_28:
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_29:
      v32 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v23);
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v32, 0);
      return ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__OnTriggerExit(v33);
    }
    *(_QWORD *)(v22 + 32) = v24;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, v24);
    if ( Logger == 0 )
    {
LABEL_27:
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_28;
    }
    v25 = *(_QWORD *)Logger;
    v26 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
    v27 = StringLiteral_OnTriggerEnter__0_;
    if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
    {
      v28 = (_DWORD *)(*(_QWORD *)(v25 + 176) + 8LL);
      while ( *((_QWORD *)v28 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v26;
        v28 += 4;
        if ( v26 == 0 )
          goto LABEL_18;
      }
      v29 = v25 + 16LL * (*v28 + 2) + 312;
    }
    else
    {
LABEL_18:
      v29 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(Logger, M_Photon_Voice_ILogger_TypeInfo, 2);
    }
    (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v29)(Logger, 4, v27, v22, *(_QWORD *)(v29 + 8));
    result = ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__get_TargetInterestGroup(a1);
    if ( (_BYTE)TargetInterestGroup != 0 && (unsigned __int8)TargetInterestGroup != (unsigned __int8)result )
    {
      v30 = *(_QWORD *)(a1 + 40);
      if ( v30 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___Contains)(
                   v30,
                   TargetInterestGroup,
                   M_Method_System_Collections_Generic_List_byte__Contains__);
        if ( (result & 1) != 0 )
          return result;
        v31 = *(_QWORD *)(a1 + 40);
        if ( v31 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_296D9E0)(
                   v31,
                   TargetInterestGroup,
                   M_Method_System_Collections_Generic_List_byte__Add__);
      }
      goto LABEL_27;
    }
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.ProximityVoiceTrigger :: private void OnTriggerExit(Collider other)
// RVA 0x30E6734-0x30E69D8
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__OnTriggerExit(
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
  __int64 result; // x0
  __int64 v13; // x20
  unsigned int TargetInterestGroup; // w20
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 Logger; // x21
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x23
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x23
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E352F2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_ProximityVoiceTrigger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnTriggerExit__0_);
    unk_6E352F2 = 1;
  }
  result = ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__IsLocalCheck(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( (result & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_31;
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a2,
            M_Method_UnityEngine_Component_GetComponent_ProximityVoiceTrigger___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( v13 == 0 )
        goto LABEL_31;
      TargetInterestGroup = ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__get_TargetInterestGroup(v13);
      Logger = Photon_Voice_Unity_VoiceComponent__get_Logger(a1, 0, v15, v16, v17, v18, v19, v20);
      v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      BYTE4(a10) = TargetInterestGroup;
      v23 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      if ( v22 == 0 )
        goto LABEL_31;
      v24 = v23;
      if ( v23 != 0 )
      {
        v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v22 + 64LL));
        if ( v23 == 0 )
          goto LABEL_33;
      }
      if ( *(_DWORD *)(v22 + 24) == 0 )
      {
LABEL_32:
        v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_33:
        v34 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v23);
        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v34, 0);
        return ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__Update(v35);
      }
      *(_QWORD *)(v22 + 32) = v24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 32, v24);
      if ( Logger == 0 )
        goto LABEL_31;
      v25 = *(_QWORD *)Logger;
      v26 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
      v27 = StringLiteral_OnTriggerExit__0_;
      if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
      {
        v28 = (_DWORD *)(*(_QWORD *)(v25 + 176) + 8LL);
        while ( *((_QWORD *)v28 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v26;
          v28 += 4;
          if ( v26 == 0 )
            goto LABEL_18;
        }
        v29 = v25 + 16LL * (*v28 + 2) + 312;
      }
      else
      {
LABEL_18:
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                Logger,
                M_Photon_Voice_ILogger_TypeInfo,
                2);
      }
      (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v29)(
        Logger,
        4,
        v27,
        v22,
        *(_QWORD *)(v29 + 8));
      result = ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__get_TargetInterestGroup(a1);
      if ( (_BYTE)TargetInterestGroup != 0 && (unsigned __int8)TargetInterestGroup != (unsigned __int8)result )
      {
        v30 = *(_QWORD *)(a1 + 40);
        if ( v30 != 0 )
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___Contains)(
                  v30,
                  TargetInterestGroup,
                  M_Method_System_Collections_Generic_List_byte__Contains__)
              & 1) == 0 )
          {
LABEL_26:
            v32 = *(_QWORD *)(a1 + 48);
            if ( v32 != 0 )
            {
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___Contains)(
                         v32,
                         TargetInterestGroup,
                         M_Method_System_Collections_Generic_List_byte__Contains__);
              if ( (result & 1) != 0 )
                return result;
              v33 = *(_QWORD *)(a1 + 48);
              if ( v33 != 0 )
                return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_296D9E0)(
                         v33,
                         TargetInterestGroup,
                         M_Method_System_Collections_Generic_List_byte__Add__);
            }
            goto LABEL_31;
          }
          v31 = *(_QWORD *)(a1 + 40);
          if ( v31 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___Remove)(
              v31,
              TargetInterestGroup,
              M_Method_System_Collections_Generic_List_byte__Remove__);
            goto LABEL_26;
          }
        }
LABEL_31:
        v23 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_32;
      }
    }
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.ProximityVoiceTrigger :: protected void Update()
// RVA 0x30E69D8-0x30E705C
__int64 __fastcall ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__Update(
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
  __int64 *v12; // x21
  __int64 v13; // x20
  __int64 Instance; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 result; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 Logger; // x22
  __int64 v36; // x23
  __int64 v37; // x0
  __int64 v38; // x24
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x0
  __int64 v42; // x24
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x24
  __int64 v46; // x8
  __int64 v47; // x9
  __int64 v48; // x24
  _DWORD *v49; // x10
  __int64 v50; // x0
  __int64 v51; // x1
  __int64 v52; // x2
  __int64 v53; // x3
  __int64 v54; // x4
  __int64 v55; // x5
  __int64 v56; // x6
  __int64 v57; // x7
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x2
  __int64 v61; // x3
  __int64 v62; // x4
  __int64 v63; // x5
  __int64 v64; // x6
  __int64 v65; // x7
  __int64 v66; // x8
  unsigned __int64 v67; // x22
  unsigned __int64 v68; // x9
  __int64 v69; // x9
  __int64 v70; // x8
  __int64 v71; // x1
  __int64 v72; // x9
  __int64 v73; // x10
  __int64 v74; // x0
  __int64 v75; // x8
  __int64 v76; // x20
  __int64 v77; // x9
  __int64 v78; // x21
  _DWORD *v79; // x10
  __int64 v80; // x0
  __int64 v81; // x0
  unsigned int v82; // w22
  unsigned int v83; // w0
  __int64 v84; // x0
  unsigned int v85; // w0
  __int64 v86; // x0
  unsigned int v87; // w22
  unsigned int v88; // w0
  __int64 v89; // x0
  unsigned int v90; // w0
  __int64 v91; // x8
  __int64 v92; // x9
  __int64 v93; // x10
  __int64 v94; // x8
  __int64 v95; // x9
  int v96; // w10
  int v97; // w8
  __int64 v98; // x0
  __int64 v99; // x0

  v13 = 115560448;
  if ( (unk_6E352F3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_byte__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_client_of_actor_number__0__trying_to_change_groups__to_be_re);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Error_changing_groups);
    unk_6E352F3 = 1;
  }
  Instance = Photon_Voice_PUN_PunVoiceClient__get_Instance(0, a2, a3, a4, a5, a6, a7, a8);
  if ( Instance == 0 )
    goto LABEL_78;
  v16 = *(_QWORD *)(Instance + 80);
  if ( v16 == 0 )
    goto LABEL_78;
  if ( !Photon_Realtime_LoadBalancingClient__get_InRoom(v16) )
  {
    a1[7] = 0;
    JUMPOUT(0x2D838E4);
  }
  result = ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__IsLocalCheck(
             (__int64)a1,
             v17,
             v18,
             v19,
             v20,
             v21,
             v22,
             v23);
  if ( (result & 1) != 0 )
  {
    v32 = a1[5];
    if ( v32 == 0 )
      goto LABEL_78;
    if ( *(int *)(v32 + 24) <= 0 )
    {
      v34 = a1[6];
      if ( v34 == 0 )
        goto LABEL_78;
      if ( *(int *)(v34 + 24) < 1 )
        return ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__ToggleTransmission(
                 (__int64)a1,
                 v25,
                 v26,
                 v27,
                 v28,
                 v29,
                 v30,
                 v31);
      v13 = 0;
    }
    else
    {
      v33 = ((__int64 (*)(void))System_Collections_Generic_List_byte___ToArray)();
      v34 = a1[6];
      if ( v34 == 0 )
        goto LABEL_78;
      v13 = v33;
    }
    if ( *(int *)(v34 + 24) < 1 )
      v12 = nullptr;
    else
      v12 = (__int64 *)((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_byte___ToArray)(
                         v34,
                         M_Method_System_Collections_Generic_List_byte__ToArray__);
    Logger = Photon_Voice_Unity_VoiceComponent__get_Logger((__int64)a1, 0, v26, v27, v28, v29, v30, v31);
    v36 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
    BYTE4(a12) = ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__get_TargetInterestGroup((__int64)a1);
    v37 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a12 + 4);
    if ( v36 != 0 )
    {
      v38 = v37;
      if ( v37 != 0 )
      {
        v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v37, *(_QWORD *)(*(_QWORD *)v36 + 64LL));
        if ( v39 == 0 )
          goto LABEL_89;
      }
      if ( *(_DWORD *)(v36 + 24) == 0 )
        goto LABEL_88;
      *(_QWORD *)(v36 + 32) = v38;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 32, v38);
      v40 = a1[6];
      if ( v40 != 0 )
      {
        LODWORD(a12) = *(_DWORD *)(v40 + 24);
        v41 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
        v42 = v41;
        if ( v41 != 0 )
        {
          v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v41, *(_QWORD *)(*(_QWORD *)v36 + 64LL));
          if ( v39 == 0 )
            goto LABEL_89;
        }
        if ( (*(_DWORD *)(v36 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_88;
        *(_QWORD *)(v36 + 40) = v42;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 40, v42);
        v43 = a1[5];
        if ( v43 != 0 )
        {
          HIDWORD(a10) = *(_DWORD *)(v43 + 24);
          v44 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          v45 = v44;
          if ( v44 != 0 )
          {
            v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v44, *(_QWORD *)(*(_QWORD *)v36 + 64LL));
            if ( v39 == 0 )
              goto LABEL_89;
          }
          if ( *(_DWORD *)(v36 + 24) > 2u )
          {
            *(_QWORD *)(v36 + 48) = v45;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v36 + 48, v45);
            if ( Logger != 0 )
            {
              v46 = *(_QWORD *)Logger;
              v47 = *(unsigned __int16 *)(*(_QWORD *)Logger + 302LL);
              v48 = StringLiteral_client_of_actor_number__0__trying_to_change_groups__to_be_re;
              if ( *(_WORD *)(*(_QWORD *)Logger + 302LL) != 0 )
              {
                v49 = (_DWORD *)(*(_QWORD *)(v46 + 176) + 8LL);
                while ( *((_QWORD *)v49 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v47;
                  v49 += 4;
                  if ( v47 == 0 )
                    goto LABEL_35;
                }
                v50 = v46 + 16LL * (*v49 + 2) + 312;
              }
              else
              {
LABEL_35:
                v50 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                        Logger,
                        M_Photon_Voice_ILogger_TypeInfo,
                        2);
              }
              (*(void (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))v50)(
                Logger,
                3,
                v48,
                v36,
                *(_QWORD *)(v50 + 8));
              v58 = Photon_Voice_PUN_PunVoiceClient__get_Instance(0, v51, v52, v53, v54, v55, v56, v57);
              if ( v58 != 0 )
              {
                v59 = *(_QWORD *)(v58 + 80);
                if ( v59 != 0 )
                {
                  if ( ((*(__int64 (__fastcall **)(__int64, __int64 *, __int64, _QWORD))(*(_QWORD *)v59 + 488LL))(
                          v59,
                          v12,
                          v13,
                          *(_QWORD *)(*(_QWORD *)v59 + 496LL))
                      & 1) != 0 )
                  {
                    v12 = a1 + 7;
                    if ( a1[7] == 0 )
                      goto LABEL_81;
                    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
                    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_byte____ctor)(
                      v13,
                      M_Method_System_Collections_Generic_List_byte___ctor__);
                    v66 = *v12;
                    if ( *v12 != 0 )
                    {
                      v67 = 0;
                      while ( 1 )
                      {
                        v68 = *(unsigned int *)(v66 + 24);
                        if ( (__int64)v67 >= (int)v68 )
                          break;
                        if ( v67 >= v68 )
                          goto LABEL_88;
                        if ( v13 != 0 )
                        {
                          v69 = v66 + v67;
                          v70 = *(_QWORD *)(v13 + 16);
                          v71 = *(unsigned __int8 *)(v69 + 32);
                          v72 = M_Method_System_Collections_Generic_List_byte__Add__;
                          ++*(_DWORD *)(v13 + 28);
                          if ( v70 != 0 )
                          {
                            v73 = *(int *)(v13 + 24);
                            if ( (unsigned int)v73 >= *(_DWORD *)(v70 + 24) )
                            {
                              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_byte___AddWithResize)(
                                v13,
                                v71,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v72 + 32) + 192LL) + 112LL));
                            }
                            else
                            {
                              *(_DWORD *)(v13 + 24) = v73 + 1;
                              *(_BYTE *)(v70 + v73 + 32) = v71;
                            }
                            v66 = *v12;
                            ++v67;
                            if ( *v12 != 0 )
                              continue;
                          }
                        }
                        goto LABEL_78;
                      }
                      v81 = a1[6];
                      if ( v81 != 0 )
                      {
                        v82 = 0;
                        while ( (signed int)v82 < *(_DWORD *)(v81 + 24) )
                        {
                          v83 = ((__int64 (*)(void))System_Collections_Generic_List_byte___get_Item)();
                          if ( v13 == 0 )
                            goto LABEL_78;
                          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___Contains)(
                                  v13,
                                  v83,
                                  M_Method_System_Collections_Generic_List_byte__Contains__)
                              & 1) != 0 )
                          {
                            v84 = a1[6];
                            if ( v84 == 0 )
                              goto LABEL_78;
                            v85 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___get_Item)(
                                    v84,
                                    v82,
                                    M_Method_System_Collections_Generic_List_byte__get_Item__);
                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___Remove)(
                              v13,
                              v85,
                              M_Method_System_Collections_Generic_List_byte__Remove__);
                          }
                          v81 = a1[6];
                          ++v82;
                          if ( v81 == 0 )
                            goto LABEL_78;
                        }
                        v86 = a1[5];
                        if ( v86 != 0 )
                        {
                          v87 = 0;
                          while ( 1 )
                          {
                            if ( (signed int)v87 >= *(_DWORD *)(v86 + 24) )
                              goto LABEL_79;
                            v88 = ((__int64 (*)(void))System_Collections_Generic_List_byte___get_Item)();
                            if ( v13 == 0 )
                              break;
                            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___Contains)(
                                    v13,
                                    v88,
                                    M_Method_System_Collections_Generic_List_byte__Contains__)
                                & 1) == 0 )
                            {
                              v89 = a1[5];
                              if ( v89 == 0 )
                                goto LABEL_78;
                              v90 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___get_Item)(
                                      v89,
                                      v87,
                                      M_Method_System_Collections_Generic_List_byte__get_Item__);
                              v91 = *(_QWORD *)(v13 + 16);
                              v92 = M_Method_System_Collections_Generic_List_byte__Add__;
                              ++*(_DWORD *)(v13 + 28);
                              if ( v91 == 0 )
                                goto LABEL_78;
                              v93 = *(int *)(v13 + 24);
                              if ( (unsigned int)v93 >= *(_DWORD *)(v91 + 24) )
                              {
                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte___AddWithResize)(
                                  v13,
                                  v90,
                                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v92 + 32) + 192LL) + 112LL));
                              }
                              else
                              {
                                *(_DWORD *)(v13 + 24) = v93 + 1;
                                *(_BYTE *)(v91 + v93 + 32) = v90;
                              }
                            }
                            v86 = a1[5];
                            ++v87;
                            if ( v86 == 0 )
                              goto LABEL_78;
                          }
                        }
                      }
                    }
                  }
                  else
                  {
                    v74 = Photon_Voice_Unity_VoiceComponent__get_Logger((__int64)a1, 0, v60, v61, v62, v63, v64, v65);
                    if ( v74 != 0 )
                    {
                      v75 = *(_QWORD *)v74;
                      v76 = v74;
                      v77 = *(unsigned __int16 *)(*(_QWORD *)v74 + 302LL);
                      v78 = StringLiteral_Error_changing_groups;
                      if ( *(_WORD *)(*(_QWORD *)v74 + 302LL) != 0 )
                      {
                        v79 = (_DWORD *)(*(_QWORD *)(v75 + 176) + 8LL);
                        while ( *((_QWORD *)v79 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                        {
                          --v77;
                          v79 += 4;
                          if ( v77 == 0 )
                            goto LABEL_57;
                        }
                        v80 = v75 + 16LL * (*v79 + 1) + 312;
                      }
                      else
                      {
LABEL_57:
                        v80 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                                v74,
                                M_Photon_Voice_ILogger_TypeInfo,
                                1);
                      }
                      (*(void (__fastcall **)(__int64, __int64, __int64, _QWORD))v80)(v76, 1, v78, *(_QWORD *)(v80 + 8));
                      return ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__ToggleTransmission(
                               (__int64)a1,
                               v25,
                               v26,
                               v27,
                               v28,
                               v29,
                               v30,
                               v31);
                    }
                  }
                }
              }
            }
            goto LABEL_78;
          }
LABEL_88:
          v39 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_89:
          v98 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v39);
          v99 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v98, 0);
          return ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger___ctor(v99);
        }
      }
    }
    while ( 1 )
    {
LABEL_78:
      ((void (*)(void))unk_2D83BE0)();
LABEL_79:
      if ( v13 != 0 )
      {
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_byte___ToArray)(
                v13,
                M_Method_System_Collections_Generic_List_byte__ToArray__);
LABEL_81:
        a1[7] = v13;
        ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v12, v13);
        v94 = a1[5];
        if ( v94 != 0 )
        {
          v95 = a1[6];
          v96 = *(_DWORD *)(v94 + 28) + 1;
          *(_DWORD *)(v94 + 24) = 0;
          *(_DWORD *)(v94 + 28) = v96;
          if ( v95 != 0 )
            break;
        }
      }
    }
    v97 = *(_DWORD *)(v95 + 28) + 1;
    *(_DWORD *)(v95 + 24) = 0;
    *(_DWORD *)(v95 + 28) = v97;
    return ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger__ToggleTransmission(
             (__int64)a1,
             v25,
             v26,
             v27,
             v28,
             v29,
             v30,
             v31);
  }
  return result;
}


// ===== ExitGames.Demos.DemoPunVoice.ProximityVoiceTrigger :: public void .ctor()
// RVA 0x30E705C-0x30E7108
void __fastcall ExitGames_Demos_DemoPunVoice_ProximityVoiceTrigger___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E352F5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_byte__TypeInfo);
    unk_6E352F5 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_byte____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_byte___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_byte____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_byte___ctor__);
  *(_QWORD *)(a1 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
  Photon_Voice_Unity_VoiceComponent___ctor(a1);
}


