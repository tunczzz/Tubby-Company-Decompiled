// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifier :: public float get_AmplificationFactor()
// RVA 0x56F60CC-0x56F60D4
float __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifier__get_AmplificationFactor(__int64 a1)
{
  return *(float *)(a1 + 40);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifier :: public void set_AmplificationFactor(float value)
// RVA 0x56F60D4-0x56F611C
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifier__set_AmplificationFactor(__int64 a1, float a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x8

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Single__Equals_0)(a1 + 40, 0);
  if ( (result & 1) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 48);
    *(float *)(a1 + 40) = a2;
    if ( v5 != 0 )
      *(float *)(v5 + 16) = a2;
    v6 = *(_QWORD *)(a1 + 56);
    if ( v6 != 0 )
      *(float *)(v6 + 16) = a2;
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifier :: private void OnEnable()
// RVA 0x56F611C-0x56F6138
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifier__OnEnable(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(_QWORD *)(result + 48);
  if ( v1 != 0 )
    *(_BYTE *)(v1 + 20) = 0;
  v2 = *(_QWORD *)(result + 56);
  if ( v2 != 0 )
    *(_BYTE *)(v2 + 20) = 0;
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifier :: private void OnDisable()
// RVA 0x56F6138-0x56F615C
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifier__OnDisable(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x8

  v1 = *(_QWORD *)(result + 48);
  if ( v1 != 0 )
    *(_BYTE *)(v1 + 20) = 1;
  v2 = *(_QWORD *)(result + 56);
  if ( v2 != 0 )
    *(_BYTE *)(v2 + 20) = 1;
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifier :: private void PhotonVoiceCreated(PhotonVoiceCreatedParams p)
// RVA 0x56F615C-0x56F656C
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifier__PhotonVoiceCreated(__int64 a1, __int64 a2)
{
  __int64 *v4; // x19
  __int64 v5; // x8
  unsigned int v6; // w9
  __int64 v7; // x11
  __int64 v8; // x11
  __int64 v9; // x8
  __int64 *v10; // x19
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x0
  int v23; // s8
  __int64 v24; // x21
  __int64 *v25; // x20
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x21
  __int64 v29; // x10
  int v30; // s8
  __int64 v31; // x21
  __int64 *v32; // x20
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 v35; // x21
  __int64 v36; // x10
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (unk_6E3FDF1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IProcessor_float____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IProcessor_short____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioShort_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_float__AddPostProcessor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__AddPostProcessor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_null);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LocalVoice_object_has_unexpected_value_type___0_);
    unk_6E3FDF1 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_39;
  v4 = *(__int64 **)(a2 + 16);
  if ( v4 != nullptr )
  {
    v5 = *v4;
    v6 = *(unsigned __int8 *)(*v4 + 304);
    v7 = *(unsigned __int8 *)(M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo + 304LL);
    if ( v6 >= (unsigned int)v7
      && *(_QWORD *)(*(_QWORD *)(v5 + 200) + 8 * v7 - 8) == M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo )
    {
      v23 = *(_DWORD *)(a1 + 40);
      v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v24, 0);
      *(_QWORD *)(a1 + 48) = v24;
      v25 = (__int64 *)(a1 + 48);
      *(_DWORD *)(v24 + 16) = v23;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v25, v24);
      v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Photon_Voice_IProcessor_float____TypeInfo, 1);
      if ( v26 != 0 )
      {
        v27 = *v25;
        v28 = v26;
        if ( v27 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v27, *(_QWORD *)(*(_QWORD *)v26 + 64LL));
          if ( v17 == 0 )
            goto LABEL_41;
        }
        if ( *(_DWORD *)(v28 + 24) == 0 )
          goto LABEL_40;
        *(_QWORD *)(v28 + 32) = v27;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, v27);
        v29 = *(unsigned __int8 *)(M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*v4 + 304) >= (unsigned int)v29
          && *(_QWORD *)(*(_QWORD *)(*v4 + 200) + 8 * v29 - 8) == M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo )
        {
          JUMPOUT(0x3CFA368);
        }
      }
      goto LABEL_39;
    }
    v8 = *(unsigned __int8 *)(M_Photon_Voice_LocalVoiceAudioShort_TypeInfo + 304LL);
    if ( v6 >= (unsigned int)v8
      && *(_QWORD *)(*(_QWORD *)(v5 + 200) + 8 * v8 - 8) == M_Photon_Voice_LocalVoiceAudioShort_TypeInfo )
    {
      v30 = *(_DWORD *)(a1 + 40);
      v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UtilityScripts_MicAmplifierShort_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v31, 0);
      *(_QWORD *)(a1 + 56) = v31;
      v32 = (__int64 *)(a1 + 56);
      *(_DWORD *)(v31 + 16) = v30;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v32, v31);
      v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Photon_Voice_IProcessor_short____TypeInfo, 1);
      if ( v33 != 0 )
      {
        v34 = *v32;
        v35 = v33;
        if ( v34 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v33 + 64LL));
          if ( v17 == 0 )
            goto LABEL_41;
        }
        if ( *(_DWORD *)(v35 + 24) == 0 )
          goto LABEL_40;
        *(_QWORD *)(v35 + 32) = v34;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 32, v34);
        v36 = *(unsigned __int8 *)(M_Photon_Voice_LocalVoiceAudioShort_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*v4 + 304) >= (unsigned int)v36
          && *(_QWORD *)(*(_QWORD *)(*v4 + 200) + 8 * v36 - 8) == M_Photon_Voice_LocalVoiceAudioShort_TypeInfo )
        {
          JUMPOUT(0x3CF8174);
        }
      }
      goto LABEL_39;
    }
  }
  v9 = *(_QWORD *)(a1 + 32);
  if ( v9 == 0 )
    goto LABEL_39;
  v10 = *(__int64 **)(v9 + 24);
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  v12 = *(_QWORD *)(a2 + 16);
  v13 = StringLiteral_LocalVoice_object_has_unexpected_value_type___0_;
  v14 = v11;
  if ( v12 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v12, 0);
    if ( v15 == 0 )
      goto LABEL_39;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 360LL))(
            v15,
            *(_QWORD *)(*(_QWORD *)v15 + 368LL));
    if ( v14 == 0 )
      goto LABEL_39;
  }
  else
  {
    v16 = StringLiteral_null;
    if ( v11 == 0 )
      goto LABEL_39;
  }
  if ( v16 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v16, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
    if ( v17 == 0 )
      goto LABEL_41;
  }
  if ( *(_DWORD *)(v14 + 24) == 0 )
  {
LABEL_40:
    v17 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_41:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
    v38 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v37, 0);
    return Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat___ctor(v38);
  }
  *(_QWORD *)(v14 + 32) = v16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v16);
  if ( v10 == nullptr )
  {
LABEL_39:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_40;
  }
  v18 = *v10;
  v19 = *(unsigned __int16 *)(*v10 + 302);
  if ( *(_WORD *)(*v10 + 302) != 0 )
  {
    v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
    while ( *((_QWORD *)v20 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v19;
      v20 += 4;
      if ( v19 == 0 )
        goto LABEL_23;
    }
    v21 = v18 + 16LL * (*v20 + 2) + 312;
  }
  else
  {
LABEL_23:
    v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v10, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v21)(
           v10,
           1,
           v13,
           v14,
           *(_QWORD *)(v21 + 8));
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifier :: public void .ctor()
// RVA 0x56F65BC-0x56F65C8
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifier___ctor(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a1 + 40) = 1065353216;
  return Photon_Voice_Unity_VoiceComponent___ctor(a1, a2);
}


