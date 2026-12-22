// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void AdjustVoiceInfo(ref VoiceInfo voiceInfo, ref AudioSampleType st)
// RVA 0x56ED47C-0x56ED808
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__AdjustVoiceInfo(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // x0
  __int64 v14; // x8
  __int64 *v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x22
  _DWORD *v19; // x10
  __int64 v20; // x0
  int v21; // w8
  __int64 v22; // x8
  __int64 *v23; // x21
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x22
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x8
  __int64 *v30; // x21
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x22
  _DWORD *v34; // x10
  __int64 v35; // x0
  int v36; // w8
  __int64 v37; // x8
  __int64 *v38; // x20
  __int64 v39; // x21
  __int64 v40; // x0
  __int64 v41; // x22
  __int64 v42; // x8
  __int64 v43; // x9
  __int64 v44; // x22
  _DWORD *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7

  if ( (unk_6E3FDDF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Type_Conversion_set_to_Short__Audio_samples_will_be_converte);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sampling_rate_requested__12kHz__is_not_supported_by_WebRtcAu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sampling_rate_requested__24kHz__is_not_supported_by_WebRtcAu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Frame_duration_requested___0_ms__is_not_supported_by_WebRtcA);
    unk_6E3FDDF = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) == 0 )
    return result;
  v14 = *(_QWORD *)(a1 + 32);
  *a3 = 1;
  if ( v14 == 0 )
    goto LABEL_48;
  v15 = *(__int64 **)(v14 + 24);
  if ( v15 == nullptr )
    goto LABEL_48;
  v16 = *v15;
  v17 = *(unsigned __int16 *)(*v15 + 302);
  v18 = StringLiteral_Type_Conversion_set_to_Short__Audio_samples_will_be_converte;
  if ( *(_WORD *)(*v15 + 302) != 0 )
  {
    v19 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
    while ( *((_QWORD *)v19 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v17;
      v19 += 4;
      if ( v17 == 0 )
        goto LABEL_10;
    }
    v20 = v16 + 16LL * (*v19 + 1) + 312;
  }
  else
  {
LABEL_10:
    v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v15, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v20)(v15, 3, v18, *(_QWORD *)(v20 + 8));
  v21 = *(_DWORD *)(a2 + 4);
  if ( v21 == 24000 )
  {
    v29 = *(_QWORD *)(a1 + 32);
    if ( v29 == 0 )
      goto LABEL_48;
    v30 = *(__int64 **)(v29 + 24);
    if ( v30 == nullptr )
      goto LABEL_48;
    v31 = *v30;
    v32 = *(unsigned __int16 *)(*v30 + 302);
    v33 = StringLiteral_Sampling_rate_requested__24kHz__is_not_supported_by_WebRtcAu;
    if ( *(_WORD *)(*v30 + 302) != 0 )
    {
      v34 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
      while ( *((_QWORD *)v34 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v32;
        v34 += 4;
        if ( v32 == 0 )
          goto LABEL_27;
      }
      v35 = v31 + 16LL * (*v34 + 1) + 312;
    }
    else
    {
LABEL_27:
      v35 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v30, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v35)(v30, 2, v33, *(_QWORD *)(v35 + 8));
    v36 = 48000;
LABEL_32:
    *(_DWORD *)(a2 + 4) = v36;
    goto LABEL_33;
  }
  if ( v21 == 12000 )
  {
    v22 = *(_QWORD *)(a1 + 32);
    if ( v22 == 0 )
      goto LABEL_48;
    v23 = *(__int64 **)(v22 + 24);
    if ( v23 == nullptr )
      goto LABEL_48;
    v24 = *v23;
    v25 = *(unsigned __int16 *)(*v23 + 302);
    v26 = StringLiteral_Sampling_rate_requested__12kHz__is_not_supported_by_WebRtcAu;
    if ( *(_WORD *)(*v23 + 302) != 0 )
    {
      v27 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
      while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v25;
        v27 += 4;
        if ( v25 == 0 )
          goto LABEL_20;
      }
      v28 = v24 + 16LL * (*v27 + 1) + 312;
    }
    else
    {
LABEL_20:
      v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v23, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v28)(v23, 2, v26, *(_QWORD *)(v28 + 8));
    v36 = 16000;
    goto LABEL_32;
  }
LABEL_33:
  if ( *(int *)(a2 + 12) > 9999 )
    return result;
  v37 = *(_QWORD *)(a1 + 32);
  if ( v37 == 0 )
    goto LABEL_48;
  v38 = *(__int64 **)(v37 + 24);
  v39 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  HIDWORD(a10) = *(_DWORD *)(a2 + 12) / 1000;
  v40 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v39 == 0 )
    goto LABEL_48;
  v41 = v40;
  if ( v40 != 0 )
  {
    v40 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v40, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
    if ( v40 == 0 )
      goto LABEL_50;
  }
  if ( *(_DWORD *)(v39 + 24) == 0 )
  {
LABEL_49:
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v40);
LABEL_50:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v40);
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v47, 0);
    return Photon_Voice_Unity_VoiceConnection__get_VoiceClient(v48, v49, v50, v51, v52, v53, v54, v55, a9);
  }
  *(_QWORD *)(v39 + 32) = v41;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 32, v41);
  if ( v38 == nullptr )
  {
LABEL_48:
    v40 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_49;
  }
  v42 = *v38;
  v43 = *(unsigned __int16 *)(*v38 + 302);
  v44 = StringLiteral_Frame_duration_requested___0_ms__is_not_supported_by_WebRtcA;
  if ( *(_WORD *)(*v38 + 302) != 0 )
  {
    v45 = (_DWORD *)(*(_QWORD *)(v42 + 176) + 8LL);
    while ( *((_QWORD *)v45 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v43;
      v45 += 4;
      if ( v43 == 0 )
        goto LABEL_44;
    }
    v46 = v42 + 16LL * (*v45 + 2) + 312;
  }
  else
  {
LABEL_44:
    v46 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v38, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v46)(
             v38,
             2,
             v44,
             v39,
             *(_QWORD *)(v46 + 8));
  *(_DWORD *)(a2 + 12) = 10000;
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_AEC(bool value)
// RVA 0x56EEEE8-0x56EEF04
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_AEC(__int64 result, char a2)
{
  if ( *(_BYTE *)(result + 40) != (a2 & 1) )
  {
    *(_BYTE *)(result + 40) = a2 & 1;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_VAD(bool value)
// RVA 0x56EEF04-0x56EEF20
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_VAD(__int64 result, char a2)
{
  if ( *(_BYTE *)(result + 52) != (a2 & 1) )
  {
    *(_BYTE *)(result + 52) = a2 & 1;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public bool get_AEC()
// RVA 0x56F434C-0x56F4354
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_AEC(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 40);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void applyToProc()
// RVA 0x56F4354-0x56F447C
// DECOMPILE FAILED: no function (code -12 at 0x56F442C)

// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public bool get_AecHighPass()
// RVA 0x56F447C-0x56F4484
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_AecHighPass(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 41);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_AecHighPass(bool value)
// RVA 0x56F4484-0x56F44A0
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_AecHighPass(__int64 result, char a2)
{
  if ( *(_BYTE *)(result + 41) != (a2 & 1) )
  {
    *(_BYTE *)(result + 41) = a2 & 1;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public int get_ReverseStreamDelayMs()
// RVA 0x56F44A0-0x56F44A8
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_ReverseStreamDelayMs(__int64 a1)
{
  return *(unsigned int *)(a1 + 68);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_ReverseStreamDelayMs(int value)
// RVA 0x56F44A8-0x56F44C0
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_ReverseStreamDelayMs(__int64 result, int a2)
{
  if ( *(_DWORD *)(result + 68) != a2 )
  {
    *(_DWORD *)(result + 68) = a2;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public WebRTCAudioLib.NSLevel get_NoiseSuppressionLevel()
// RVA 0x56F44C0-0x56F44C8
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_NoiseSuppressionLevel(__int64 a1)
{
  return *(unsigned int *)(a1 + 56);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_NoiseSuppressionLevel(WebRTCAudioLib.NSLevel value)
// RVA 0x56F44C8-0x56F44E0
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_NoiseSuppressionLevel(__int64 result, int a2)
{
  if ( *(_DWORD *)(result + 56) != a2 )
  {
    *(_DWORD *)(result + 56) = a2;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public bool get_AgcLimiter()
// RVA 0x56F44E0-0x56F44E8
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_AgcLimiter(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 60);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_AgcLimiter(bool value)
// RVA 0x56F44E8-0x56F4504
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_AgcLimiter(__int64 result, char a2)
{
  if ( *(_BYTE *)(result + 60) != (a2 & 1) )
  {
    *(_BYTE *)(result + 60) = a2 & 1;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public WebRTCAudioLib.VADLikelihood get_VadLikelihood()
// RVA 0x56F4504-0x56F450C
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_VadLikelihood(__int64 a1)
{
  return *(unsigned int *)(a1 + 64);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_VadLikelihood(WebRTCAudioLib.VADLikelihood value)
// RVA 0x56F450C-0x56F4524
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_VadLikelihood(__int64 result, int a2)
{
  if ( *(_DWORD *)(result + 64) != a2 )
  {
    *(_DWORD *)(result + 64) = a2;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public bool get_NoiseSuppression()
// RVA 0x56F4524-0x56F452C
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_NoiseSuppression(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 55);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_NoiseSuppression(bool value)
// RVA 0x56F452C-0x56F455C
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_NoiseSuppression(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x19
  __int64 v10; // x30
  __int64 v11; // x19

  if ( *(_BYTE *)(result + 55) != (a2 & 1) )
  {
    *(&a9 - 2) = v10;
    *(&a9 - 1) = v9;
    v11 = result;
    *(_BYTE *)(result + 55) = a2 & 1;
    Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
    return Photon_Voice_Unity_WebRtcAudioDsp__Restart(v11);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void Restart()
// RVA 0x56F455C-0x56F4650
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__Restart(__int64 a1)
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

  if ( (unk_6E3FDE6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Restart);
    unk_6E3FDE6 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 && (v3 = *(__int64 **)(v2 + 24)) != nullptr )
  {
    v4 = *v3;
    v5 = *(unsigned __int16 *)(*v3 + 302);
    v6 = StringLiteral_Restart;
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
    result = Photon_Voice_Unity_WebRtcAudioDsp__StopProc(a1, *(_QWORD *)(a1 + 88));
    if ( *(_QWORD *)(a1 + 88) != 0 )
      return Photon_Voice_Unity_WebRtcAudioDsp__StartProc(a1);
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_WebRtcAudioDsp__get_HighPass(v10);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public bool get_HighPass()
// RVA 0x56F4650-0x56F4658
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_HighPass(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 53);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_HighPass(bool value)
// RVA 0x56F4658-0x56F4674
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_HighPass(__int64 result, char a2)
{
  if ( *(_BYTE *)(result + 53) != (a2 & 1) )
  {
    *(_BYTE *)(result + 53) = a2 & 1;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public bool get_Bypass()
// RVA 0x56F4674-0x56F467C
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_Bypass(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 54);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_Bypass(bool value)
// RVA 0x56F467C-0x56F4698
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_Bypass(__int64 result, char a2)
{
  if ( *(_BYTE *)(result + 54) != (a2 & 1) )
  {
    *(_BYTE *)(result + 54) = a2 & 1;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public bool get_AGC()
// RVA 0x56F4698-0x56F46A0
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_AGC(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 42);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_AGC(bool value)
// RVA 0x56F46A0-0x56F46BC
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_AGC(__int64 result, char a2)
{
  if ( *(_BYTE *)(result + 42) != (a2 & 1) )
  {
    *(_BYTE *)(result + 42) = a2 & 1;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public int get_AgcCompressionGain()
// RVA 0x56F46BC-0x56F46C4
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_AgcCompressionGain(__int64 a1)
{
  return *(unsigned int *)(a1 + 44);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_AgcCompressionGain(int value)
// RVA 0x56F46C4-0x56F46DC
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_AgcCompressionGain(__int64 result, int a2)
{
  if ( *(_DWORD *)(result + 44) != a2 )
  {
    *(_DWORD *)(result + 44) = a2;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public int get_AgcTargetLevel()
// RVA 0x56F46DC-0x56F46E4
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_AgcTargetLevel(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void set_AgcTargetLevel(int value)
// RVA 0x56F46E4-0x56F46FC
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__set_AgcTargetLevel(__int64 result, int a2)
{
  if ( *(_DWORD *)(result + 48) != a2 )
  {
    *(_DWORD *)(result + 48) = a2;
    return Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(result);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public bool get_VAD()
// RVA 0x56F46FC-0x56F4704
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__get_VAD(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 52);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: protected override void Awake()
// RVA 0x56F4704-0x56F47C8
void __fastcall Photon_Voice_Unity_WebRtcAudioDsp__Awake(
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

  if ( (unk_6E3FDDE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RuntimePlatform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioConfigurationChanged__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_WebRtcAudioDsp_is_not_supported_on_this_platform__0___The_co);
    unk_6E3FDDE = 1;
  }
  Photon_Voice_Unity_VoiceComponent__Awake(a1, a2, a3, a4, a5, a6, a7, a8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor)(
    v9,
    a1,
    M_Method_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioConfigurationChanged__,
    0);
  JUMPOUT(0x62948C0);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public bool get_IsSupported()
// RVA 0x56F47C8-0x56F47D0
__int64 Photon_Voice_Unity_WebRtcAudioDsp__get_IsSupported()
{
  return 1;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void Start()
// RVA 0x56F47D0-0x56F47D4
void Photon_Voice_Unity_WebRtcAudioDsp__Start()
{
  ;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void OnAudioConfigurationChanged(bool deviceWasChanged)
// RVA 0x56F47D4-0x56F4BEC
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__OnAudioConfigurationChanged(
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
  int v11; // w20
  __int64 v12; // x8
  __int64 *v13; // x20
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x22
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x22
  _DWORD *v21; // x10
  __int64 v22; // x0
  int v23; // w21
  __int64 v24; // x0
  __int64 v25; // x20
  unsigned int v26; // w0
  __int64 result; // x0
  __int64 v28; // x8
  __int64 *v29; // x20
  __int64 v30; // x21
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 v33; // x22
  unsigned int v34; // w0
  __int64 v35; // x22
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x22
  _DWORD *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x20
  unsigned int v42; // w0
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (unk_6E3FDE0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AudioConfigChange__speakerMode_channels_from__0__to__1___Web);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AudioConfigChange__outputSampleRate_from__0__to__1___WebRtcA);
    unk_6E3FDE0 = 1;
  }
  v11 = *(_DWORD *)(a1 + 96);
  if ( v11 != (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_outputSampleRate)(0) )
  {
    v12 = *(_QWORD *)(a1 + 32);
    if ( v12 == 0 )
      goto LABEL_45;
    v13 = *(__int64 **)(v12 + 24);
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
    HIDWORD(a10) = *(_DWORD *)(a1 + 96);
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    if ( v14 == 0 )
      goto LABEL_45;
    v16 = v15;
    if ( v15 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
      if ( v15 == 0 )
        goto LABEL_47;
    }
    if ( *(_DWORD *)(v14 + 24) == 0 )
      goto LABEL_46;
    *(_QWORD *)(v14 + 32) = v16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v16);
    LODWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_outputSampleRate)(0);
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v17 = v15;
    if ( v15 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
      if ( v15 == 0 )
        goto LABEL_47;
    }
    if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_46;
    *(_QWORD *)(v14 + 40) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 40, v17);
    if ( v13 == nullptr )
      goto LABEL_45;
    v18 = *v13;
    v19 = *(unsigned __int16 *)(*v13 + 302);
    v20 = StringLiteral_AudioConfigChange__outputSampleRate_from__0__to__1___WebRtcA;
    if ( *(_WORD *)(*v13 + 302) != 0 )
    {
      v21 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((_QWORD *)v21 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v19;
        v21 += 4;
        if ( v19 == 0 )
          goto LABEL_17;
      }
      v22 = v18 + 16LL * (*v21 + 2) + 312;
    }
    else
    {
LABEL_17:
      v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v13, M_Photon_Voice_ILogger_TypeInfo, 2);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v22)(v13, 3, v20, v14, *(_QWORD *)(v22 + 8));
    *(_DWORD *)(a1 + 96) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_outputSampleRate)(0);
    Photon_Voice_Unity_WebRtcAudioDsp__Restart(a1);
  }
  v23 = *(_DWORD *)(a1 + 72);
  v24 = M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v24 = M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo;
  }
  v25 = **(_QWORD **)(v24 + 184);
  v26 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_speakerMode)(0);
  if ( v25 == 0 )
    goto LABEL_45;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___get_Item)(
             v25,
             v26,
             M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__get_Item__);
  if ( v23 == (_DWORD)result )
    return result;
  v28 = *(_QWORD *)(a1 + 32);
  if ( v28 == 0 )
    goto LABEL_45;
  v29 = *(__int64 **)(v28 + 24);
  v30 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  HIDWORD(a10) = *(_DWORD *)(a1 + 72);
  v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v30 == 0 )
    goto LABEL_45;
  v31 = v15;
  if ( v15 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
    if ( v15 == 0 )
      goto LABEL_47;
  }
  if ( *(_DWORD *)(v30 + 24) == 0 )
    goto LABEL_46;
  *(_QWORD *)(v30 + 32) = v31;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 32, v31);
  v32 = M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v32 = M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo;
  }
  v33 = **(_QWORD **)(v32 + 184);
  v34 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_speakerMode)(0);
  if ( v33 == 0 )
    goto LABEL_45;
  LODWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___get_Item)(
                   v33,
                   v34,
                   M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__get_Item__);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
  v35 = v15;
  if ( v15 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
    if ( v15 == 0 )
      goto LABEL_47;
  }
  if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_46:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
LABEL_47:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v43, 0);
    return Photon_Voice_Unity_WebRtcAudioDsp__OnAudioOutFrameFloat(v44);
  }
  *(_QWORD *)(v30 + 40) = v35;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 40, v35);
  if ( v29 == nullptr )
    goto LABEL_45;
  v36 = *v29;
  v37 = *(unsigned __int16 *)(*v29 + 302);
  v38 = StringLiteral_AudioConfigChange__speakerMode_channels_from__0__to__1___Web;
  if ( *(_WORD *)(*v29 + 302) != 0 )
  {
    v39 = (_DWORD *)(*(_QWORD *)(v36 + 176) + 8LL);
    while ( *((_QWORD *)v39 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v37;
      v39 += 4;
      if ( v37 == 0 )
        goto LABEL_40;
    }
    v40 = v36 + 16LL * (*v39 + 2) + 312;
  }
  else
  {
LABEL_40:
    v40 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v29, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v40)(v29, 3, v38, v30, *(_QWORD *)(v40 + 8));
  v41 = **(_QWORD **)(M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo + 184LL);
  v42 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_speakerMode)(0);
  if ( v41 == 0 )
  {
LABEL_45:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_46;
  }
  *(_DWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___get_Item)(
                           v41,
                           v42,
                           M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__get_Item__);
  return Photon_Voice_Unity_WebRtcAudioDsp__Restart(a1);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void OnAudioOutFrameFloat(float[] data, int outChannels)
// RVA 0x56F4BEC-0x56F4DD8
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__OnAudioOutFrameFloat(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v19; // x0
  __int64 v21; // x8
  __int64 *v22; // x19
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x21
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x21
  _DWORD *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E3FDE1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnAudioOutFrame_channel_count__0_____initialized__1__);
    unk_6E3FDE1 = 1;
  }
  if ( *(_DWORD *)(a1 + 72) == a3 )
  {
    v19 = *(_QWORD *)(a1 + 80);
    if ( v19 != 0 )
      return Photon_Voice_WebRTCAudioProcessor__OnAudioOutFrameFloat(
               v19,
               a2,
               0,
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
               a14,
               a15,
               a16);
    goto LABEL_22;
  }
  v21 = *(_QWORD *)(a1 + 32);
  if ( v21 == 0 )
    goto LABEL_22;
  v22 = *(__int64 **)(v21 + 24);
  v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
  HIDWORD(a10) = a3;
  v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  if ( v23 == 0 )
    goto LABEL_22;
  v25 = v24;
  if ( v24 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
    if ( v24 == 0 )
      goto LABEL_24;
  }
  if ( *(_DWORD *)(v23 + 24) == 0 )
    goto LABEL_23;
  *(_QWORD *)(v23 + 32) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v25);
  LODWORD(a10) = *(_DWORD *)(a1 + 72);
  v24 = ((__int64 (__fastcall *)(_QWORD, char **))unk_2D83ABC)(unk_6E4F650, &a10);
  v26 = v24;
  if ( v24 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
    if ( v24 == 0 )
      goto LABEL_24;
  }
  if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_23:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_24:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v32, 0);
    return Photon_Voice_Unity_WebRtcAudioDsp__PhotonVoiceCreated(v33);
  }
  *(_QWORD *)(v23 + 40) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v26);
  if ( v22 == nullptr )
  {
LABEL_22:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_23;
  }
  v27 = *v22;
  v28 = *(unsigned __int16 *)(*v22 + 302);
  v29 = StringLiteral_OnAudioOutFrame_channel_count__0_____initialized__1__;
  if ( *(_WORD *)(*v22 + 302) != 0 )
  {
    v30 = (_DWORD *)(*(_QWORD *)(v27 + 176) + 8LL);
    while ( *((_QWORD *)v30 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v28;
      v30 += 4;
      if ( v28 == 0 )
        goto LABEL_19;
    }
    v31 = v27 + 16LL * (*v30 + 2) + 312;
  }
  else
  {
LABEL_19:
    v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v22, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v31)(
           v22,
           2,
           v29,
           v23,
           *(_QWORD *)(v31 + 8));
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void PhotonVoiceCreated(PhotonVoiceCreatedParams p)
// RVA 0x56F4DD8-0x56F4FA4
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__PhotonVoiceCreated(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  _DWORD *v5; // x20
  __int64 v6; // x10
  __int64 v7; // x8
  __int64 *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x1
  __int64 v12; // x20
  _DWORD *v13; // x10
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E3FDE2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioShort_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Only_short_audio_voice_supported__WebRtcAudioDsp_component_w);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Only_mono_audio_signals_supported__WebRtcAudioDsp_component_);
    unk_6E3FDE2 = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      v5 = *(_DWORD **)(a2 + 16);
      if ( v5 != nullptr )
      {
        if ( v5[20] == 1 )
        {
          v6 = *(unsigned __int8 *)(M_Photon_Voice_LocalVoiceAudioShort_TypeInfo + 304LL);
          if ( *(unsigned __int8 *)(*(_QWORD *)v5 + 304LL) >= (unsigned int)v6
            && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 200LL) + 8 * v6 - 8) == M_Photon_Voice_LocalVoiceAudioShort_TypeInfo )
          {
            Photon_Voice_Unity_WebRtcAudioDsp__StartProc(a1);
            *(_QWORD *)(a1 + 88) = v5;
            JUMPOUT(0x2D838E4);
          }
          v7 = *(_QWORD *)(a1 + 32);
          if ( v7 != 0 )
          {
            v8 = *(__int64 **)(v7 + 24);
            if ( v8 != nullptr )
            {
              v9 = *v8;
              v10 = *(unsigned __int16 *)(*v8 + 302);
              v11 = M_Photon_Voice_ILogger_TypeInfo;
              v12 = StringLiteral_Only_short_audio_voice_supported__WebRtcAudioDsp_component_w;
              if ( *(_WORD *)(*v8 + 302) != 0 )
              {
                v13 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
                while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v10;
                  v13 += 4;
                  if ( v10 == 0 )
                    goto LABEL_23;
                }
LABEL_24:
                v16 = v9 + 16LL * (*v13 + 1) + 312;
                return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v16)(
                         v8,
                         1,
                         v12,
                         *(_QWORD *)(v16 + 8));
              }
              goto LABEL_23;
            }
          }
        }
        else
        {
          v14 = *(_QWORD *)(a1 + 32);
          if ( v14 != 0 )
          {
            v8 = *(__int64 **)(v14 + 24);
            if ( v8 != nullptr )
            {
              v9 = *v8;
              v15 = *(unsigned __int16 *)(*v8 + 302);
              v11 = M_Photon_Voice_ILogger_TypeInfo;
              v12 = StringLiteral_Only_mono_audio_signals_supported__WebRtcAudioDsp_component_;
              if ( *(_WORD *)(*v8 + 302) != 0 )
              {
                v13 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
                while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v15;
                  v13 += 4;
                  if ( v15 == 0 )
                    goto LABEL_23;
                }
                goto LABEL_24;
              }
LABEL_23:
              v16 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v8, v11, 1);
              return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v16)(
                       v8,
                       1,
                       v12,
                       *(_QWORD *)(v16 + 8));
            }
          }
        }
      }
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_WebRtcAudioDsp__StartProc(v17);
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void StartProc(LocalVoiceAudioShort v)
// RVA 0x56F4FA4-0x56F52CC
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__StartProc(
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
        __int128 a11)
{
  __int64 v13; // x8
  __int64 *v14; // x21
  __int64 v15; // x22
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 Version; // x0
  __int64 v24; // x23
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x23
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x21
  unsigned int v32; // w0
  int v33; // w0
  __int64 v34; // x8
  __int128 v35; // q1
  __int128 v36; // q2
  __int64 v37; // x21
  unsigned int FrameSize; // w0
  __int128 v39; // q0
  __int128 v40; // q1
  unsigned int v41; // w22
  __int128 v42; // q2
  unsigned int v43; // w25
  unsigned int v44; // w26
  unsigned int v45; // w23
  unsigned int v46; // w24
  __int64 v47; // x27
  __int64 v48; // x21
  __int64 v49; // x20
  __int64 v51; // x0
  __int64 v52; // x0

  if ( (unk_6E3FDE4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IProcessor_short____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__AddPostProcessor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_WebRTCAudioProcessor_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Start__native_lib___0_);
    unk_6E3FDE4 = 1;
  }
  v13 = *(_QWORD *)(a1 + 32);
  a10 = 0u;
  a11 = 0u;
  a9 = 0u;
  if ( v13 == 0 )
    goto LABEL_25;
  v14 = *(__int64 **)(v13 + 24);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  Version = Photon_Voice_WebRTCAudioLib__get_Version(0, v16, v17, v18, v19, v20, v21, v22);
  if ( v15 == 0 )
    goto LABEL_25;
  v24 = Version;
  if ( Version != 0 )
  {
    Version = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Version, *(_QWORD *)(*(_QWORD *)v15 + 64LL));
    if ( Version == 0 )
      goto LABEL_27;
  }
  if ( *(_DWORD *)(v15 + 24) == 0 )
    goto LABEL_26;
  *(_QWORD *)(v15 + 32) = v24;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v24);
  if ( v14 == nullptr )
    goto LABEL_25;
  v25 = *v14;
  v26 = *(unsigned __int16 *)(*v14 + 302);
  v27 = StringLiteral_Start__native_lib___0_;
  if ( *(_WORD *)(*v14 + 302) != 0 )
  {
    v28 = (_DWORD *)(*(_QWORD *)(v25 + 176) + 8LL);
    while ( *((_QWORD *)v28 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v26;
      v28 += 4;
      if ( v26 == 0 )
        goto LABEL_13;
    }
    v29 = v25 + 16LL * (*v28 + 2) + 312;
  }
  else
  {
LABEL_13:
    v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v14, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v29)(v14, 3, v27, v15, *(_QWORD *)(v29 + 8));
  v30 = M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v30 = M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo;
  }
  v31 = **(_QWORD **)(v30 + 184);
  v32 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_speakerMode)(0);
  if ( v31 == 0 )
    goto LABEL_25;
  *(_DWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___get_Item)(
                           v31,
                           v32,
                           M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__get_Item__);
  v33 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_outputSampleRate)(0);
  v34 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 96) = v33;
  if ( v34 == 0 )
    goto LABEL_25;
  if ( a2 == 0 )
    goto LABEL_25;
  v35 = *(_OWORD *)(a2 + 88);
  v36 = *(_OWORD *)(a2 + 104);
  a9 = *(_OWORD *)(a2 + 72);
  v37 = *(_QWORD *)(v34 + 24);
  a10 = v35;
  a11 = v36;
  FrameSize = Photon_Voice_VoiceInfo__get_FrameSize((int *)&a9);
  v39 = *(_OWORD *)(a2 + 72);
  v40 = *(_OWORD *)(a2 + 88);
  v41 = FrameSize;
  v42 = *(_OWORD *)(a2 + 104);
  v43 = *(_DWORD *)(a1 + 96);
  a9 = v39;
  a10 = v40;
  v44 = *(_DWORD *)(a1 + 72);
  v45 = DWORD1(v39);
  a9 = v39;
  v46 = DWORD2(v39);
  a11 = v42;
  v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_WebRTCAudioProcessor_TypeInfo);
  Photon_Voice_WebRTCAudioProcessor___ctor(v47, v37, v41, v45, v46, v43, v44, 0);
  *(_QWORD *)(a1 + 80) = v47;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v47);
  Photon_Voice_Unity_WebRtcAudioDsp__applyToProc(a1);
  Version = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Photon_Voice_IProcessor_short____TypeInfo, 1);
  if ( Version != 0 )
  {
    v48 = *(_QWORD *)(a1 + 80);
    v49 = Version;
    if ( v48 != 0 )
    {
      Version = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v48, *(_QWORD *)(*(_QWORD *)Version + 64LL));
      if ( Version == 0 )
        goto LABEL_27;
    }
    if ( *(_DWORD *)(v49 + 24) != 0 )
    {
      *(_QWORD *)(v49 + 32) = v48;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v49 + 32, v48);
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_LocalVoiceFramed_short___AddPostProcessor)(
               a2,
               v49,
               M_Method_Photon_Voice_LocalVoiceFramed_short__AddPostProcessor__);
    }
  }
  else
  {
LABEL_25:
    Version = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_26:
  Version = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Version);
LABEL_27:
  v51 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(Version);
  v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v51, 0);
  return Photon_Voice_Unity_WebRtcAudioDsp__PhotonVoiceRemoved(v52);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void PhotonVoiceRemoved()
// RVA 0x56F52CC-0x56F52F0
void __fastcall Photon_Voice_Unity_WebRtcAudioDsp__PhotonVoiceRemoved(__int64 a1)
{
  _QWORD *v1; // x19

  v1 = (_QWORD *)(a1 + 88);
  Photon_Voice_Unity_WebRtcAudioDsp__StopProc(a1, *(_QWORD *)(a1 + 88));
  *v1 = 0;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void StopProc(LocalVoiceAudioShort v)
// RVA 0x56F52F0-0x56F5488
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__StopProc(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 *v5; // x21
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x22
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0

  if ( (unk_6E3FDE5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IProcessor_short____TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_LocalVoiceFramed_short__RemoveProcessor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stop);
    unk_6E3FDE5 = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    goto LABEL_20;
  v5 = *(__int64 **)(v4 + 24);
  if ( v5 == nullptr )
    goto LABEL_20;
  v6 = *v5;
  v7 = *(unsigned __int16 *)(*v5 + 302);
  v8 = StringLiteral_Stop;
  if ( *(_WORD *)(*v5 + 302) != 0 )
  {
    v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
    while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v7;
      v9 += 4;
      if ( v7 == 0 )
        goto LABEL_9;
    }
    v10 = v6 + 16LL * (*v9 + 1) + 312;
  }
  else
  {
LABEL_9:
    v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v5, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v5, 3, v8, *(_QWORD *)(v10 + 8));
  Photon_Voice_Unity_WebRtcAudioDsp__setOutputListener(a1, 0);
  result = *(_QWORD *)(a1 + 80);
  if ( result != 0 )
    result = Photon_Voice_WebRTCAudioProcessor__Dispose(result, 0, v11, v12, v13, v14, v15, v16);
  if ( a2 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_Photon_Voice_IProcessor_short____TypeInfo, 1);
    if ( v18 != 0 )
    {
      v19 = *(_QWORD *)(a1 + 80);
      v20 = v18;
      if ( v19 != 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
        if ( v21 == 0 )
          goto LABEL_22;
      }
      if ( *(_DWORD *)(v20 + 24) != 0 )
      {
        *(_QWORD *)(v20 + 32) = v19;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v20 + 32, v19);
        JUMPOUT(0x3CF8434);
      }
LABEL_21:
      v21 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_22:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v22, 0);
      return Photon_Voice_Unity_WebRtcAudioDsp__OnDestroy(v23);
    }
LABEL_20:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_21;
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void OnDestroy()
// RVA 0x56F5488-0x56F5514
void __fastcall Photon_Voice_Unity_WebRtcAudioDsp__OnDestroy(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3FDE3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioConfigurationChanged__);
    unk_6E3FDE3 = 1;
  }
  Photon_Voice_Unity_WebRtcAudioDsp__StopProc(a1, *(_QWORD *)(a1 + 88));
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AudioSettings_AudioConfigurationChangeHandler_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioSettings_AudioConfigurationChangeHandler___ctor)(
    v2,
    a1,
    M_Method_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioConfigurationChanged__,
    0);
  JUMPOUT(0x6294978);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private void setOutputListener(bool set)
// RVA 0x56F5514-0x56F5708
__int64 __fastcall Photon_Voice_Unity_WebRtcAudioDsp__setOutputListener(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (unk_6E3FDE7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float____int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioOutCapture___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_AudioOutCapture___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_AudioListener___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioOutFrameFloat__);
    unk_6E3FDE7 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_AudioListener___);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v4 == 0 )
      goto LABEL_22;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
    if ( v6 == 0 )
      goto LABEL_22;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
           v6,
           M_Method_UnityEngine_GameObject_GetComponent_AudioOutCapture___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
    if ( (result & 1) != 0 )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float____int__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__int____ctor)(
        v8,
        a1,
        M_Method_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioOutFrameFloat__,
        0);
      if ( v7 == 0 )
        goto LABEL_22;
      result = Photon_Voice_Unity_AudioOutCapture__remove_OnAudioFrame(v7, v8);
    }
    if ( (a2 & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) == 0 )
      {
LABEL_19:
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float____int__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__int____ctor)(
          v10,
          a1,
          M_Method_Photon_Voice_Unity_WebRtcAudioDsp_OnAudioOutFrameFloat__,
          0);
        if ( v7 != 0 )
          return Photon_Voice_Unity_AudioOutCapture__add_OnAudioFrame(v7, v10);
        goto LABEL_22;
      }
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
      if ( v9 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v9,
               M_Method_UnityEngine_GameObject_AddComponent_AudioOutCapture___);
        goto LABEL_19;
      }
LABEL_22:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_WebRtcAudioDsp___ctor(v11);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: public void .ctor()
// RVA 0x56F5708-0x56F5744
void __fastcall Photon_Voice_Unity_WebRtcAudioDsp___ctor(__int64 a1)
{
  *(_WORD *)(a1 + 40) = 257;
  *(_BYTE *)(a1 + 42) = 1;
  *(_BYTE *)(a1 + 52) = 1;
  *(_QWORD *)(a1 + 44) = 0x300000009LL;
  *(_BYTE *)(a1 + 55) = 1;
  *(_DWORD *)(a1 + 56) = 1;
  *(_BYTE *)(a1 + 60) = 1;
  *(_QWORD *)(a1 + 64) = 0x7800000003LL;
  Photon_Voice_Unity_VoiceComponent___ctor(a1);
}


// ===== Photon.Voice.Unity.WebRtcAudioDsp :: private static void .cctor()
// RVA 0x56F5744-0x56F587C
__int64 Photon_Voice_Unity_WebRtcAudioDsp___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0

  if ( (unk_6E3FDE8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo);
    unk_6E3FDE8 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int____ctor)(
         v0,
         M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int___ctor__);
  if ( v0 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___Add)(
      v0,
      1,
      1,
      M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___Add)(
      v0,
      2,
      2,
      M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___Add)(
      v0,
      3,
      4,
      M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___Add)(
      v0,
      4,
      5,
      M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___Add)(
      v0,
      5,
      6,
      M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___Add)(
      v0,
      6,
      8,
      M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__Add__);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_Int32Enum__int___Add)(
      v0,
      7,
      2,
      M_Method_System_Collections_Generic_Dictionary_AudioSpeakerMode__int__Add__);
    **(_QWORD **)(M_Photon_Voice_Unity_WebRtcAudioDsp_TypeInfo + 184LL) = v0;
    JUMPOUT(0x2D838E4);
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
  return Photon_Voice_Unity_UtilityScripts_ConnectAndJoin__get_IsConnected(v2);
}


