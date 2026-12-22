// ===== Photon.Voice.Unity.Recorder :: internal void MicrophoneDeviceChangeDetected()
// RVA 0x56E9058-0x56E9064
__int64 __fastcall Photon_Voice_Unity_Recorder__MicrophoneDeviceChangeDetected(__int64 result)
{
  *(_DWORD *)(result + 216) = 1;
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_TransmitEnabled()
// RVA 0x56E9260-0x56E9268
__int64 __fastcall Photon_Voice_Unity_Recorder__get_TransmitEnabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 107);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_TransmitEnabled(bool value)
// RVA 0x56E9268-0x56E9314
__int64 __fastcall Photon_Voice_Unity_Recorder__set_TransmitEnabled(__int64 result, char a2)
{
  __int64 v3; // x20
  int v4; // w21
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x0

  v3 = result;
  v4 = a2 & 1;
  if ( (unk_6E3FD79 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo);
    unk_6E3FD79 = 1;
  }
  if ( *(unsigned __int8 *)(v3 + 107) != v4 )
  {
    v5 = *(_QWORD *)(v3 + 64);
    *(_BYTE *)(v3 + 107) = v4;
    result = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
    }
    if ( v5 != **(_QWORD **)(result + 184) )
    {
      v6 = *(_QWORD *)(v3 + 64);
      if ( v6 != 0 )
      {
        return Photon_Voice_LocalVoice__set_TransmitEnabled(v6, a2 & 1);
      }
      else
      {
        v7 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Voice_Unity_Recorder__get_Encrypt(v7);
      }
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_Encrypt()
// RVA 0x56E9314-0x56E932C
__int64 __fastcall Photon_Voice_Unity_Recorder__get_Encrypt(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 64);
  if ( v10 != 0 )
    return *(unsigned __int8 *)(v10 + 37);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Recorder__set_Encrypt(v12);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_Encrypt(bool value)
// RVA 0x56E932C-0x56E934C
__int64 __fastcall Photon_Voice_Unity_Recorder__set_Encrypt(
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
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x1

  v10 = *(_QWORD *)(result + 64);
  if ( v10 != 0 )
  {
    *(_BYTE *)(v10 + 37) = a2 & 1;
    *(_BYTE *)(result + 106) = a2 & 1;
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Recorder__get_DebugEchoMode(v11, v12);
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_DebugEchoMode()
// RVA 0x56E934C-0x56E9364
__int64 __fastcall Photon_Voice_Unity_Recorder__get_DebugEchoMode(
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
  __int64 v10; // x8
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2

  v10 = *(_QWORD *)(a1 + 64);
  if ( v10 != 0 )
    return *(unsigned __int8 *)(v10 + 57);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Recorder__set_DebugEchoMode(v12, v13, v14);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_DebugEchoMode(bool value)
// RVA 0x56E9364-0x56E939C
__int64 __fastcall Photon_Voice_Unity_Recorder__set_DebugEchoMode(__int64 a1, char a2)
{
  __int64 v3; // x0
  char v4; // w20
  __int64 result; // x0
  __int64 v6; // x0

  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 != 0 )
  {
    v4 = a2 & 1;
    result = Photon_Voice_LocalVoice__set_DebugEchoMode(v3, a2 & 1);
    *(_BYTE *)(a1 + 104) = v4;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Recorder__get_ReliableMode(v6);
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_ReliableMode()
// RVA 0x56E939C-0x56E93B4
__int64 __fastcall Photon_Voice_Unity_Recorder__get_ReliableMode(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 64);
  if ( v10 != 0 )
    return *(unsigned __int8 *)(v10 + 36);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Recorder__set_ReliableMode(v12);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_ReliableMode(bool value)
// RVA 0x56E93B4-0x56E93D4
__int64 __fastcall Photon_Voice_Unity_Recorder__set_ReliableMode(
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
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v11; // x0

  v10 = *(_QWORD *)(result + 64);
  if ( v10 != 0 )
  {
    *(_BYTE *)(v10 + 36) = a2 & 1;
    *(_BYTE *)(result + 105) = a2 & 1;
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Recorder__get_VoiceDetection(v11);
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_VoiceDetection()
// RVA 0x56E93D4-0x56E93DC
__int64 __fastcall Photon_Voice_Unity_Recorder__get_VoiceDetection(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 40);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_VoiceDetection(bool value)
// RVA 0x56E93DC-0x56E94BC
__int64 __fastcall Photon_Voice_Unity_Recorder__set_VoiceDetection(__int64 a1, char a2)
{
  char v4; // w21
  __int64 result; // x0
  __int64 VoiceDetector; // x0
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 v9; // x9
  _DWORD *v10; // x10
  __int64 v11; // x0
  __int64 v12; // x0

  v4 = a2 & 1;
  if ( (unk_6E3FD7A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo);
    unk_6E3FD7A = 1;
  }
  *(_BYTE *)(a1 + 40) = v4;
  result = Photon_Voice_Unity_Recorder__get_VoiceDetector(a1);
  if ( result != 0 )
  {
    VoiceDetector = Photon_Voice_Unity_Recorder__get_VoiceDetector(a1);
    if ( VoiceDetector != 0 )
    {
      v7 = *(_QWORD *)VoiceDetector;
      v8 = VoiceDetector;
      v9 = *(unsigned __int16 *)(*(_QWORD *)VoiceDetector + 302LL);
      if ( *(_WORD *)(*(_QWORD *)VoiceDetector + 302LL) != 0 )
      {
        v10 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
        while ( *((_QWORD *)v10 - 1) != M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo )
        {
          --v9;
          v10 += 4;
          if ( v9 == 0 )
            goto LABEL_9;
        }
        v11 = v7 + 16LL * (*v10 + 1) + 312;
      }
      else
      {
LABEL_9:
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                VoiceDetector,
                M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo,
                1);
      }
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))v11)(v8, a2 & 1, *(_QWORD *)(v11 + 8));
    }
    else
    {
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Recorder__get_VoiceDetector(v12);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public AudioUtil.IVoiceDetector get_VoiceDetector()
// RVA 0x56E94BC-0x56E957C
__int64 __fastcall Photon_Voice_Unity_Recorder__get_VoiceDetector(__int64 a1)
{
  __int64 result; // x0
  __int64 voiceAudio; // x0
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3FD7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILocalVoiceAudio_TypeInfo);
    unk_6E3FD7F = 1;
  }
  result = Photon_Voice_Unity_Recorder__get_voiceAudio(a1);
  if ( result != 0 )
  {
    voiceAudio = Photon_Voice_Unity_Recorder__get_voiceAudio(a1);
    if ( voiceAudio != 0 )
    {
      v4 = *(_QWORD *)voiceAudio;
      v5 = voiceAudio;
      v6 = *(unsigned __int16 *)(*(_QWORD *)voiceAudio + 302LL);
      if ( *(_WORD *)(*(_QWORD *)voiceAudio + 302LL) != 0 )
      {
        v7 = (int *)(*(_QWORD *)(v4 + 176) + 8LL);
        while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_ILocalVoiceAudio_TypeInfo )
        {
          --v6;
          v7 += 4;
          if ( v6 == 0 )
            goto LABEL_9;
        }
        v8 = v4 + 16LL * *v7 + 312;
      }
      else
      {
LABEL_9:
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
               voiceAudio,
               M_Photon_Voice_ILocalVoiceAudio_TypeInfo,
               0);
      }
      return (*(__int64 (__fastcall **)(__int64, _QWORD))v8)(v5, *(_QWORD *)(v8 + 8));
    }
    else
    {
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Recorder__get_VoiceDetectionThreshold(v9);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public float get_VoiceDetectionThreshold()
// RVA 0x56E957C-0x56E9584
float __fastcall Photon_Voice_Unity_Recorder__get_VoiceDetectionThreshold(__int64 a1)
{
  return *(float *)(a1 + 44);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_VoiceDetectionThreshold(float value)
// RVA 0x56E9584-0x56E97B4
__int64 __fastcall Photon_Voice_Unity_Recorder__set_VoiceDetectionThreshold(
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
  __int64 result; // x0
  __int64 VoiceDetector; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  float v17; // s8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 *v22; // x19
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x8
  __int64 v27; // x9
  __int64 v28; // x21
  _DWORD *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E3FD7B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Value_out_of_range__VAD_Threshold_needs_to_be_between__0__1_);
    unk_6E3FD7B = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float))System_Single__Equals_0)(a1 + 44, 0, a2);
  if ( (result & 1) != 0 )
    return result;
  if ( a2 >= 0.0 && a2 <= 1.0 )
  {
    *(float *)(a1 + 44) = a2;
    result = Photon_Voice_Unity_Recorder__get_VoiceDetector(a1);
    if ( result == 0 )
      return result;
    VoiceDetector = Photon_Voice_Unity_Recorder__get_VoiceDetector(a1);
    if ( VoiceDetector != 0 )
    {
      v15 = *(_QWORD *)VoiceDetector;
      v16 = VoiceDetector;
      v17 = *(float *)(a1 + 44);
      v18 = *(unsigned __int16 *)(*(_QWORD *)VoiceDetector + 302LL);
      if ( *(_WORD *)(*(_QWORD *)VoiceDetector + 302LL) != 0 )
      {
        v19 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
        while ( *((_QWORD *)v19 - 1) != M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo )
        {
          --v18;
          v19 += 4;
          if ( v18 == 0 )
            goto LABEL_12;
        }
        v20 = v15 + 16LL * (*v19 + 3) + 312;
      }
      else
      {
LABEL_12:
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                VoiceDetector,
                M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo,
                3);
      }
      return (*(__int64 (__fastcall **)(__int64, _QWORD, float))v20)(v16, *(_QWORD *)(v20 + 8), v17);
    }
    goto LABEL_29;
  }
  v21 = *(_QWORD *)(a1 + 32);
  if ( v21 == 0 )
    goto LABEL_29;
  v22 = *(__int64 **)(v21 + 24);
  v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  *((float *)&a11 + 1) = a2;
  v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a11 + 4);
  if ( v23 == 0 )
    goto LABEL_29;
  v25 = v24;
  if ( v24 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
    if ( v24 == 0 )
      goto LABEL_31;
  }
  if ( *(_DWORD *)(v23 + 24) == 0 )
  {
LABEL_30:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_31:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v31, 0);
    return Photon_Voice_Unity_Recorder__get_VoiceDetectionDelayMs(v32);
  }
  *(_QWORD *)(v23 + 32) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v25);
  if ( v22 == nullptr )
  {
LABEL_29:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_30;
  }
  v26 = *v22;
  v27 = *(unsigned __int16 *)(*v22 + 302);
  v28 = StringLiteral_Value_out_of_range__VAD_Threshold_needs_to_be_between__0__1_;
  if ( *(_WORD *)(*v22 + 302) != 0 )
  {
    v29 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
    while ( *((_QWORD *)v29 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v27;
      v29 += 4;
      if ( v27 == 0 )
        goto LABEL_23;
    }
    v30 = v26 + 16LL * (*v29 + 2) + 312;
  }
  else
  {
LABEL_23:
    v30 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v22, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v30)(
           v22,
           1,
           v28,
           v23,
           *(_QWORD *)(v30 + 8));
}


// ===== Photon.Voice.Unity.Recorder :: public int get_VoiceDetectionDelayMs()
// RVA 0x56E97B4-0x56E97BC
__int64 __fastcall Photon_Voice_Unity_Recorder__get_VoiceDetectionDelayMs(__int64 a1)
{
  return *(unsigned int *)(a1 + 48);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_VoiceDetectionDelayMs(int value)
// RVA 0x56E97BC-0x56E9898
__int64 __fastcall Photon_Voice_Unity_Recorder__set_VoiceDetectionDelayMs(__int64 result, unsigned int a2)
{
  __int64 v3; // x20
  __int64 VoiceDetector; // x0
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x9
  _DWORD *v8; // x10
  __int64 v9; // x0
  __int64 v10; // x0

  v3 = result;
  if ( (unk_6E3FD7C & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo);
    unk_6E3FD7C = 1;
  }
  if ( *(_DWORD *)(v3 + 48) != a2 )
  {
    *(_DWORD *)(v3 + 48) = a2;
    result = Photon_Voice_Unity_Recorder__get_VoiceDetector(v3);
    if ( result != 0 )
    {
      VoiceDetector = Photon_Voice_Unity_Recorder__get_VoiceDetector(v3);
      if ( VoiceDetector != 0 )
      {
        v5 = *(_QWORD *)VoiceDetector;
        v6 = VoiceDetector;
        v7 = *(unsigned __int16 *)(*(_QWORD *)VoiceDetector + 302LL);
        if ( *(_WORD *)(*(_QWORD *)VoiceDetector + 302LL) != 0 )
        {
          v8 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
          while ( *((_QWORD *)v8 - 1) != M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo )
          {
            --v7;
            v8 += 4;
            if ( v7 == 0 )
              goto LABEL_10;
          }
          v9 = v5 + 16LL * (*v8 + 9) + 312;
        }
        else
        {
LABEL_10:
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                 VoiceDetector,
                 M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo,
                 9);
        }
        return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))v9)(v6, a2, *(_QWORD *)(v9 + 8));
      }
      else
      {
        v10 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Voice_Unity_Recorder__get_UserData(v10);
      }
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public object get_UserData()
// RVA 0x56E9898-0x56E98A0
__int64 __fastcall Photon_Voice_Unity_Recorder__get_UserData(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_UserData(object value)
// RVA 0x56E98A0-0x56E99A0
__int64 __fastcall Photon_Voice_Unity_Recorder__set_UserData(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 *v7; // x20
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x21
  _DWORD *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x1

  if ( (unk_6E3FD7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_UserData_changed);
    unk_6E3FD7D = 1;
  }
  result = a1 + 56;
  if ( *(_QWORD *)(a1 + 56) != a2 )
  {
    *(_QWORD *)(a1 + 56) = a2;
    v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(result, a2);
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 != 0 && (v7 = *(__int64 **)(v6 + 24)) != nullptr )
    {
      v8 = *v7;
      v9 = *(unsigned __int16 *)(*v7 + 302);
      v10 = StringLiteral_Recorder_UserData_changed;
      if ( *(_WORD *)(*v7 + 302) != 0 )
      {
        v11 = (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
        while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v9;
          v11 += 4;
          if ( v9 == 0 )
            goto LABEL_10;
        }
        v12 = v8 + 16LL * (*v11 + 1) + 312;
      }
      else
      {
LABEL_10:
        v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v7, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v12)(v7, 3, v10, *(_QWORD *)(v12 + 8));
      if ( *(_BYTE *)(a1 + 137) != 0 )
        *(_DWORD *)(a1 + 220) = 1;
    }
    else
    {
      v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      return Photon_Voice_Unity_Recorder__RestartRecording(v13, v14);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool RestartRecording()
// RVA 0x56E99A0-0x56E99BC
bool __fastcall Photon_Voice_Unity_Recorder__RestartRecording(__int64 a1)
{
  int v1; // w8

  v1 = *(unsigned __int8 *)(a1 + 137);
  if ( *(_BYTE *)(a1 + 137) != 0 )
    *(_DWORD *)(a1 + 220) = 1;
  return v1 != 0;
}


// ===== Photon.Voice.Unity.Recorder :: public Func<IAudioDesc> get_InputFactory()
// RVA 0x56E99BC-0x56E99C4
__int64 __fastcall Photon_Voice_Unity_Recorder__get_InputFactory(__int64 a1)
{
  return *(_QWORD *)(a1 + 144);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_InputFactory(Func<IAudioDesc> value)
// RVA 0x56E99C4-0x56E9ADC
__int64 __fastcall Photon_Voice_Unity_Recorder__set_InputFactory(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 *v7; // x20
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x21
  _DWORD *v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E3FD7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_InputFactory_changed);
    unk_6E3FD7E = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Delegate__op_Inequality)(
             *(_QWORD *)(a1 + 144),
             a2,
             0);
  if ( (result & 1) != 0 )
  {
    *(_QWORD *)(a1 + 144) = a2;
    v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, a2);
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 != 0 && (v7 = *(__int64 **)(v6 + 24)) != nullptr )
    {
      v8 = *v7;
      v9 = *(unsigned __int16 *)(*v7 + 302);
      v10 = StringLiteral_Recorder_InputFactory_changed;
      if ( *(_WORD *)(*v7 + 302) != 0 )
      {
        v11 = (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
        while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v9;
          v11 += 4;
          if ( v9 == 0 )
            goto LABEL_10;
        }
        v12 = v8 + 16LL * (*v11 + 1) + 312;
      }
      else
      {
LABEL_10:
        v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v7, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v12)(v7, 3, v10, *(_QWORD *)(v12 + 8));
      if ( *(_DWORD *)(a1 + 120) == 2 && *(_BYTE *)(a1 + 137) != 0 )
        *(_DWORD *)(a1 + 220) = 1;
    }
    else
    {
      v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      return Photon_Voice_Unity_Recorder__get_voiceAudio(v13);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: protected ILocalVoiceAudio get_voiceAudio()
// RVA 0x56E9ADC-0x56E9B24
void Photon_Voice_Unity_Recorder__get_voiceAudio()
{
  if ( (unk_6E3FD82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILocalVoiceAudio_TypeInfo);
    unk_6E3FD82 = 1;
  }
  JUMPOUT(0x2D83AB8);
}


// ===== Photon.Voice.Unity.Recorder :: public byte get_InterestGroup()
// RVA 0x56E9B24-0x56E9B3C
__int64 __fastcall Photon_Voice_Unity_Recorder__get_InterestGroup(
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
  __int64 v10; // x8
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2

  v10 = *(_QWORD *)(a1 + 64);
  if ( v10 != 0 )
    return *(unsigned __int8 *)(v10 + 56);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Recorder__set_InterestGroup(v12, v13, v14);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_InterestGroup(byte value)
// RVA 0x56E9B3C-0x56E9B58
__int64 __fastcall Photon_Voice_Unity_Recorder__set_InterestGroup(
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
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v11; // x0

  v10 = *(_QWORD *)(result + 64);
  if ( v10 != 0 )
  {
    *(_BYTE *)(v10 + 56) = a2;
    *(_BYTE *)(result + 88) = a2;
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Recorder__get_TargetPlayers(v11);
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public int[] get_TargetPlayers()
// RVA 0x56E9B58-0x56E9B70
__int64 __fastcall Photon_Voice_Unity_Recorder__get_TargetPlayers(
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
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 64);
  if ( v10 != 0 )
    return Photon_Voice_LocalVoice__get_TargetPlayers(v10);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Recorder__set_TargetPlayers(v12);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_TargetPlayers(int[] value)
// RVA 0x56E9B70-0x56E9BBC
__int64 __fastcall Photon_Voice_Unity_Recorder__set_TargetPlayers(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v5; // x19
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x1

  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 != 0 )
  {
    Photon_Voice_LocalVoice__set_TargetPlayers(v3, a2);
    *(_QWORD *)(a1 + 96) = a2;
    v5 = a1 + 96;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5, a2);
    *(_BYTE *)(v5 - 7) = a2 != 0;
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Recorder__get_IsCurrentlyTransmitting(v7, v8);
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_IsCurrentlyTransmitting()
// RVA 0x56E9BBC-0x56E9BEC
__int64 __fastcall Photon_Voice_Unity_Recorder__get_IsCurrentlyTransmitting(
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
  __int64 v12; // x0

  if ( *(_BYTE *)(a1 + 137) == 0 || *(_BYTE *)(a1 + 107) == 0 )
    return 0;
  v10 = *(_QWORD *)(a1 + 64);
  if ( v10 != 0 )
    return Photon_Voice_LocalVoice__get_IsCurrentlyTransmitting(v10);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Recorder__get_LevelMeter(v12);
}


// ===== Photon.Voice.Unity.Recorder :: public AudioUtil.ILevelMeter get_LevelMeter()
// RVA 0x56E9BEC-0x56E9CB0
void Photon_Voice_Unity_Recorder__get_LevelMeter()
{
  __int64 v0; // x0
  __int64 *v1; // x0
  __int64 v2; // x8
  __int64 *v3; // x19
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E3FD80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILocalVoiceAudio_TypeInfo);
    unk_6E3FD80 = 1;
  }
  Photon_Voice_Unity_Recorder__get_voiceAudio();
  if ( v0 != 0 )
  {
    Photon_Voice_Unity_Recorder__get_voiceAudio();
    if ( v1 != nullptr )
    {
      v2 = *v1;
      v3 = v1;
      v4 = *(unsigned __int16 *)(*v1 + 302);
      if ( *(_WORD *)(*v1 + 302) != 0 )
      {
        v5 = (_DWORD *)(*(_QWORD *)(v2 + 176) + 8LL);
        while ( *((_QWORD *)v5 - 1) != M_Photon_Voice_ILocalVoiceAudio_TypeInfo )
        {
          --v4;
          v5 += 4;
          if ( v4 == 0 )
            goto LABEL_9;
        }
        v6 = v2 + 16LL * (*v5 + 1) + 312;
      }
      else
      {
LABEL_9:
        v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
               v1,
               M_Photon_Voice_ILocalVoiceAudio_TypeInfo,
               1);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v6)(v3, *(_QWORD *)(v6 + 8));
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      Photon_Voice_Unity_Recorder__get_VoiceDetectorCalibrating(v7);
    }
  }
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_VoiceDetectorCalibrating()
// RVA 0x56E9CB0-0x56E9D80
__int64 __fastcall Photon_Voice_Unity_Recorder__get_VoiceDetectorCalibrating(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x0
  __int64 v4; // x8
  __int64 *v5; // x19
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (unk_6E3FD81 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILocalVoiceAudio_TypeInfo);
    unk_6E3FD81 = 1;
  }
  Photon_Voice_Unity_Recorder__get_voiceAudio();
  if ( v2 == 0 || *(_BYTE *)(a1 + 107) == 0 )
    return 0;
  Photon_Voice_Unity_Recorder__get_voiceAudio();
  if ( v3 != nullptr )
  {
    v4 = *v3;
    v5 = v3;
    v6 = *(unsigned __int16 *)(*v3 + 302);
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v7 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_ILocalVoiceAudio_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_10;
      }
      v8 = v4 + 16LL * (*v7 + 2) + 312;
    }
    else
    {
LABEL_10:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
             v3,
             M_Photon_Voice_ILocalVoiceAudio_TypeInfo,
             2);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v8)(v5, *(_QWORD *)(v8 + 8));
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Recorder__get_SourceType(v10);
  }
}


// ===== Photon.Voice.Unity.Recorder :: public Recorder.InputSourceType get_SourceType()
// RVA 0x56E9D80-0x56E9D88
__int64 __fastcall Photon_Voice_Unity_Recorder__get_SourceType(__int64 a1)
{
  return *(unsigned int *)(a1 + 120);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_SourceType(Recorder.InputSourceType value)
// RVA 0x56E9D88-0x56E9E7C
__int64 __fastcall Photon_Voice_Unity_Recorder__set_SourceType(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x21
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = result;
  if ( (unk_6E3FD83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_Source_changed);
    unk_6E3FD83 = 1;
  }
  if ( *(_DWORD *)(v3 + 120) != a2 )
  {
    v4 = *(_QWORD *)(v3 + 32);
    *(_DWORD *)(v3 + 120) = a2;
    if ( v4 != 0 && (v5 = *(__int64 **)(v4 + 24)) != nullptr )
    {
      v6 = *v5;
      v7 = *(unsigned __int16 *)(*v5 + 302);
      v8 = StringLiteral_Recorder_Source_changed;
      if ( *(_WORD *)(*v5 + 302) != 0 )
      {
        v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
        while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v7;
          v9 += 4;
          if ( v7 == 0 )
            goto LABEL_10;
        }
        v10 = v6 + 16LL * (*v9 + 1) + 312;
      }
      else
      {
LABEL_10:
        v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v5, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v5, 3, v8, *(_QWORD *)(v10 + 8));
      if ( *(_BYTE *)(v3 + 137) != 0 )
        *(_DWORD *)(v3 + 220) = 1;
    }
    else
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Recorder__get_MicrophoneType(v11);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public Recorder.MicType get_MicrophoneType()
// RVA 0x56E9E7C-0x56E9EE8
__int64 __fastcall Photon_Voice_Unity_Recorder__get_MicrophoneType(__int64 a1)
{
  if ( (unk_6E3FD84 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    unk_6E3FD84 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) == 17 )
    return 1;
  else
    return *(unsigned int *)(a1 + 124);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_MicrophoneType(Recorder.MicType value)
// RVA 0x56E9EE8-0x56E9FE4
__int64 __fastcall Photon_Voice_Unity_Recorder__set_MicrophoneType(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x21
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = result;
  if ( (unk_6E3FD85 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_MicrophoneType_changed);
    unk_6E3FD85 = 1;
  }
  if ( *(_DWORD *)(v3 + 124) != a2 )
  {
    v4 = *(_QWORD *)(v3 + 32);
    *(_DWORD *)(v3 + 124) = a2;
    if ( v4 != 0 && (v5 = *(__int64 **)(v4 + 24)) != nullptr )
    {
      v6 = *v5;
      v7 = *(unsigned __int16 *)(*v5 + 302);
      v8 = StringLiteral_Recorder_MicrophoneType_changed;
      if ( *(_WORD *)(*v5 + 302) != 0 )
      {
        v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
        while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v7;
          v9 += 4;
          if ( v7 == 0 )
            goto LABEL_10;
        }
        v10 = v6 + 16LL * (*v9 + 1) + 312;
      }
      else
      {
LABEL_10:
        v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v5, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v5, 3, v8, *(_QWORD *)(v10 + 8));
      if ( *(_DWORD *)(v3 + 120) == 0 && *(_BYTE *)(v3 + 137) != 0 )
        *(_DWORD *)(v3 + 220) = 1;
    }
    else
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Recorder__get_AudioClip(v11);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public AudioClip get_AudioClip()
// RVA 0x56E9FE4-0x56E9FEC
__int64 __fastcall Photon_Voice_Unity_Recorder__get_AudioClip(__int64 a1)
{
  return *(_QWORD *)(a1 + 128);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_AudioClip(AudioClip value)
// RVA 0x56E9FEC-0x56EA134
__int64 __fastcall Photon_Voice_Unity_Recorder__set_AudioClip(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 *v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x21
  _DWORD *v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E3FD86 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_AudioClip_change);
    unk_6E3FD86 = 1;
  }
  v4 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v4, a2, 0);
  if ( (result & 1) != 0 )
  {
    *(_QWORD *)(a1 + 128) = a2;
    v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, a2);
    v7 = *(_QWORD *)(a1 + 32);
    if ( v7 != 0 && (v8 = *(__int64 **)(v7 + 24)) != nullptr )
    {
      v9 = *v8;
      v10 = *(unsigned __int16 *)(*v8 + 302);
      v11 = StringLiteral_Recorder_AudioClip_change;
      if ( *(_WORD *)(*v8 + 302) != 0 )
      {
        v12 = (_DWORD *)(*(_QWORD *)(v9 + 176) + 8LL);
        while ( *((_QWORD *)v12 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v10;
          v12 += 4;
          if ( v10 == 0 )
            goto LABEL_12;
        }
        v13 = v9 + 16LL * (*v12 + 1) + 312;
      }
      else
      {
LABEL_12:
        v13 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v8, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v13)(v8, 3, v11, *(_QWORD *)(v13 + 8));
      if ( *(_DWORD *)(a1 + 120) == 1 && *(_BYTE *)(a1 + 137) != 0 )
        *(_DWORD *)(a1 + 220) = 1;
    }
    else
    {
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
      return Photon_Voice_Unity_Recorder__get_LoopAudioClip(v14);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_LoopAudioClip()
// RVA 0x56EA134-0x56EA13C
__int64 __fastcall Photon_Voice_Unity_Recorder__get_LoopAudioClip(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 136);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_LoopAudioClip(bool value)
// RVA 0x56EA13C-0x56EA234
__int64 __fastcall Photon_Voice_Unity_Recorder__set_LoopAudioClip(__int64 result, char a2)
{
  __int64 v2; // x19
  int v3; // w20
  int v4; // w8
  _BYTE *v5; // x8
  __int64 v6; // x11
  __int64 v7; // x8
  __int64 v8; // x0

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3FD87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_AudioClipWrapper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Unexpected__Recorder_inputSource_is_not_of_AudioClipWrapper_);
    unk_6E3FD87 = 1;
  }
  if ( *(unsigned __int8 *)(v2 + 136) != v3 )
  {
    v4 = *(unsigned __int8 *)(v2 + 137);
    *(_BYTE *)(v2 + 136) = v3;
    if ( v4 != 0 && *(_DWORD *)(v2 + 120) == 1 )
    {
      v5 = *(_BYTE **)(v2 + 72);
      if ( v5 != nullptr
        && (v6 = *(unsigned __int8 *)(M_Photon_Voice_Unity_AudioClipWrapper_TypeInfo + 304LL),
            *(unsigned __int8 *)(*(_QWORD *)v5 + 304LL) >= (unsigned int)v6)
        && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 200LL) + 8 * v6 - 8) == M_Photon_Voice_Unity_AudioClipWrapper_TypeInfo )
      {
        v5[32] = v3;
      }
      else
      {
        v7 = *(_QWORD *)(v2 + 32);
        if ( v7 != 0 && *(_QWORD *)(v7 + 24) != 0 )
          JUMPOUT(0x299E980);
        v8 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Voice_Unity_Recorder__get_SamplingRate(v8);
      }
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public SamplingRate get_SamplingRate()
// RVA 0x56EA234-0x56EA23C
__int64 __fastcall Photon_Voice_Unity_Recorder__get_SamplingRate(__int64 a1)
{
  return *(unsigned int *)(a1 + 108);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_SamplingRate(SamplingRate value)
// RVA 0x56EA23C-0x56EA330
__int64 __fastcall Photon_Voice_Unity_Recorder__set_SamplingRate(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x21
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = result;
  if ( (unk_6E3FD88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_SamplingRate_changed);
    unk_6E3FD88 = 1;
  }
  if ( *(_DWORD *)(v3 + 108) != a2 )
  {
    v4 = *(_QWORD *)(v3 + 32);
    *(_DWORD *)(v3 + 108) = a2;
    if ( v4 != 0 && (v5 = *(__int64 **)(v4 + 24)) != nullptr )
    {
      v6 = *v5;
      v7 = *(unsigned __int16 *)(*v5 + 302);
      v8 = StringLiteral_Recorder_SamplingRate_changed;
      if ( *(_WORD *)(*v5 + 302) != 0 )
      {
        v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
        while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v7;
          v9 += 4;
          if ( v7 == 0 )
            goto LABEL_10;
        }
        v10 = v6 + 16LL * (*v9 + 1) + 312;
      }
      else
      {
LABEL_10:
        v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v5, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v5, 3, v8, *(_QWORD *)(v10 + 8));
      if ( *(_BYTE *)(v3 + 137) != 0 )
        *(_DWORD *)(v3 + 220) = 1;
    }
    else
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Recorder__get_FrameDuration(v11);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public OpusCodec.FrameDuration get_FrameDuration()
// RVA 0x56EA330-0x56EA338
__int64 __fastcall Photon_Voice_Unity_Recorder__get_FrameDuration(__int64 a1)
{
  return *(unsigned int *)(a1 + 112);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_FrameDuration(OpusCodec.FrameDuration value)
// RVA 0x56EA338-0x56EA42C
__int64 __fastcall Photon_Voice_Unity_Recorder__set_FrameDuration(__int64 result, int a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x21
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0

  v3 = result;
  if ( (unk_6E3FD89 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_FrameDuration_changed);
    unk_6E3FD89 = 1;
  }
  if ( *(_DWORD *)(v3 + 112) != a2 )
  {
    v4 = *(_QWORD *)(v3 + 32);
    *(_DWORD *)(v3 + 112) = a2;
    if ( v4 != 0 && (v5 = *(__int64 **)(v4 + 24)) != nullptr )
    {
      v6 = *v5;
      v7 = *(unsigned __int16 *)(*v5 + 302);
      v8 = StringLiteral_Recorder_FrameDuration_changed;
      if ( *(_WORD *)(*v5 + 302) != 0 )
      {
        v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
        while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v7;
          v9 += 4;
          if ( v7 == 0 )
            goto LABEL_10;
        }
        v10 = v6 + 16LL * (*v9 + 1) + 312;
      }
      else
      {
LABEL_10:
        v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v5, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v5, 3, v8, *(_QWORD *)(v10 + 8));
      if ( *(_BYTE *)(v3 + 137) != 0 )
        *(_DWORD *)(v3 + 220) = 1;
    }
    else
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Recorder__get_Bitrate(v11);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public int get_Bitrate()
// RVA 0x56EA42C-0x56EA434
__int64 __fastcall Photon_Voice_Unity_Recorder__get_Bitrate(__int64 a1)
{
  return *(unsigned int *)(a1 + 116);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_Bitrate(int value)
// RVA 0x56EA434-0x56EA70C
__int64 __fastcall Photon_Voice_Unity_Recorder__set_Bitrate(
        __int64 result,
        int a2,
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
  __int64 v13; // x19
  __int64 v14; // x8
  __int64 *v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x21
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 *v22; // x19
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x21
  __int64 v27; // x21
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x21
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0

  v13 = result;
  if ( (unk_6E3FD8A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_Bitrate_changed);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unsupported_bitrate_value__0___valid_range___1___2_);
    unk_6E3FD8A = 1;
  }
  if ( *(_DWORD *)(v13 + 116) == a2 )
    return result;
  if ( (unsigned int)(a2 - 6000) < 0x7B0C1 )
  {
    v14 = *(_QWORD *)(v13 + 32);
    *(_DWORD *)(v13 + 116) = a2;
    if ( v14 != 0 )
    {
      v15 = *(__int64 **)(v14 + 24);
      if ( v15 != nullptr )
      {
        v16 = *v15;
        v17 = *(unsigned __int16 *)(*v15 + 302);
        v18 = StringLiteral_Recorder_Bitrate_changed;
        if ( *(_WORD *)(*v15 + 302) != 0 )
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
          v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v15,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v20)(v15, 3, v18, *(_QWORD *)(v20 + 8));
        if ( *(_BYTE *)(v13 + 137) != 0 )
          *(_DWORD *)(v13 + 220) = 1;
        return result;
      }
    }
    goto LABEL_35;
  }
  v21 = *(_QWORD *)(v13 + 32);
  if ( v21 == 0 )
    goto LABEL_35;
  v22 = *(__int64 **)(v21 + 24);
  v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
  HIDWORD(a12) = a2;
  v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
  if ( v23 == 0 )
    goto LABEL_35;
  v25 = v24;
  if ( v24 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
    if ( v24 == 0 )
      goto LABEL_37;
  }
  if ( *(_DWORD *)(v23 + 24) == 0 )
    goto LABEL_36;
  *(_QWORD *)(v23 + 32) = v25;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v25);
  LODWORD(a12) = 6000;
  v24 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
  v26 = v24;
  if ( v24 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
    if ( v24 == 0 )
      goto LABEL_37;
  }
  if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_36;
  *(_QWORD *)(v23 + 40) = v26;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v26);
  HIDWORD(a10) = 510000;
  v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
  v27 = v24;
  if ( v24 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v24, *(_QWORD *)(*(_QWORD *)v23 + 64LL));
    if ( v24 == 0 )
      goto LABEL_37;
  }
  if ( *(_DWORD *)(v23 + 24) <= 2u )
  {
LABEL_36:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v24);
LABEL_37:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v24);
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v33, 0);
    return Photon_Voice_Unity_Recorder__get_RecordingEnabled(v34);
  }
  *(_QWORD *)(v23 + 48) = v27;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 48, v27);
  if ( v22 == nullptr )
  {
LABEL_35:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_36;
  }
  v28 = *v22;
  v29 = *(unsigned __int16 *)(*v22 + 302);
  v30 = StringLiteral_Unsupported_bitrate_value__0___valid_range___1___2_;
  if ( *(_WORD *)(*v22 + 302) != 0 )
  {
    v31 = (_DWORD *)(*(_QWORD *)(v28 + 176) + 8LL);
    while ( *((_QWORD *)v31 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v29;
      v31 += 4;
      if ( v29 == 0 )
        goto LABEL_28;
    }
    v32 = v28 + 16LL * (*v31 + 2) + 312;
  }
  else
  {
LABEL_28:
    v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v22, M_Photon_Voice_ILogger_TypeInfo, 2);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v32)(
           v22,
           1,
           v30,
           v23,
           *(_QWORD *)(v32 + 8));
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_RecordingEnabled()
// RVA 0x56EA70C-0x56EA714
__int64 __fastcall Photon_Voice_Unity_Recorder__get_RecordingEnabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 137);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_RecordingEnabled(bool value)
// RVA 0x56EA714-0x56EA73C
__int64 __fastcall Photon_Voice_Unity_Recorder__set_RecordingEnabled(__int64 result, char a2)
{
  if ( *(_BYTE *)(result + 137) != (a2 & 1) )
  {
    *(_BYTE *)(result + 137) = a2 & 1;
    if ( (a2 & 1) != 0 )
      *(_DWORD *)(result + 220) = 1;
    else
      return Photon_Voice_Unity_Recorder__StopRecording();
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: private void StopRecording()
// RVA 0x56EA73C-0x56EA950
__int64 __fastcall Photon_Voice_Unity_Recorder__StopRecording(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 *v3; // x20
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x21
  _DWORD *v7; // x10
  __int64 v8; // x0
  __int64 result; // x0
  __int64 *v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  _QWORD *v14; // x19
  __int64 *v15; // x20
  __int64 *v16; // t1
  __int64 v17; // x8
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0

  if ( (unk_6E3FD90 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stopping_recording);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PhotonVoiceRemoved);
    unk_6E3FD90 = 1;
  }
  v2 = a1[4];
  if ( v2 != 0 )
  {
    v3 = *(__int64 **)(v2 + 24);
    if ( v3 != nullptr )
    {
      v4 = *v3;
      v5 = *(unsigned __int16 *)(*v3 + 302);
      v6 = StringLiteral_Stopping_recording;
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
      result = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
      v10 = a1 + 8;
      v11 = a1[8];
      if ( *(_DWORD *)(M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
      }
      if ( v11 == **(_QWORD **)(result + 184) )
        goto LABEL_19;
      if ( *v10 != 0 )
      {
        Photon_Voice_LocalVoice__RemoveSelf(*v10);
        v12 = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v12 = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
        }
        a1[8] = **(_QWORD **)(v12 + 184);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
        v13 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        if ( v13 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject__SendMessage)(
                     v13,
                     StringLiteral_PhotonVoiceRemoved,
                     1,
                     0);
LABEL_19:
          v16 = (__int64 *)a1[9];
          v14 = a1 + 9;
          v15 = v16;
          if ( v16 != nullptr )
          {
            v17 = *v15;
            v18 = *(unsigned __int16 *)(*v15 + 302);
            if ( *(_WORD *)(*v15 + 302) != 0 )
            {
              v19 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
              while ( *((_QWORD *)v19 - 1) != M_System_IDisposable_TypeInfo )
              {
                --v18;
                v19 += 4;
                if ( v18 == 0 )
                  goto LABEL_24;
              }
              v20 = v17 + 16LL * *v19 + 312;
            }
            else
            {
LABEL_24:
              v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      v15,
                      M_System_IDisposable_TypeInfo,
                      0);
            }
            (*(void (__fastcall **)(__int64 *, _QWORD))v20)(v15, *(_QWORD *)(v20 + 8));
            *v14 = 0;
            JUMPOUT(0x2D838E4);
          }
          return result;
        }
      }
    }
  }
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Recorder__get_StopRecordingWhenPaused(v21);
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_StopRecordingWhenPaused()
// RVA 0x56EA950-0x56EA958
__int64 __fastcall Photon_Voice_Unity_Recorder__get_StopRecordingWhenPaused(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 172);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_StopRecordingWhenPaused(bool value)
// RVA 0x56EA958-0x56EA960
__int64 __fastcall Photon_Voice_Unity_Recorder__set_StopRecordingWhenPaused(__int64 result, char a2)
{
  *(_BYTE *)(result + 172) = a2;
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_UseOnAudioFilterRead()
// RVA 0x56EA960-0x56EA968
__int64 __fastcall Photon_Voice_Unity_Recorder__get_UseOnAudioFilterRead(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 173);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_UseOnAudioFilterRead(bool value)
// RVA 0x56EA968-0x56EAA70
__int64 __fastcall Photon_Voice_Unity_Recorder__set_UseOnAudioFilterRead(__int64 result, char a2)
{
  __int64 v2; // x19
  int v3; // w20
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x21
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0

  v2 = result;
  v3 = a2 & 1;
  if ( (unk_6E3FD8B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_UseOnAudioFilterRead_changed);
    unk_6E3FD8B = 1;
  }
  if ( *(unsigned __int8 *)(v2 + 173) != v3 )
  {
    v4 = *(_QWORD *)(v2 + 32);
    *(_BYTE *)(v2 + 173) = v3;
    if ( v4 != 0 && (v5 = *(__int64 **)(v4 + 24)) != nullptr )
    {
      v6 = *v5;
      v7 = *(unsigned __int16 *)(*v5 + 302);
      v8 = StringLiteral_Recorder_UseOnAudioFilterRead_changed;
      if ( *(_WORD *)(*v5 + 302) != 0 )
      {
        v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
        while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v7;
          v9 += 4;
          if ( v7 == 0 )
            goto LABEL_10;
        }
        v10 = v6 + 16LL * (*v9 + 1) + 312;
      }
      else
      {
LABEL_10:
        v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v5, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v5, 3, v8, *(_QWORD *)(v10 + 8));
      if ( *(_DWORD *)(v2 + 120) == 0 )
      {
        result = Photon_Voice_Unity_Recorder__get_MicrophoneType(v2);
        if ( (_DWORD)result == 0 && *(_BYTE *)(v2 + 137) != 0 )
          *(_DWORD *)(v2 + 220) = 1;
      }
    }
    else
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_Recorder__get_UseMicrophoneTypeFallback(v11);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_UseMicrophoneTypeFallback()
// RVA 0x56EAA70-0x56EAA78
__int64 __fastcall Photon_Voice_Unity_Recorder__get_UseMicrophoneTypeFallback(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 174);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_UseMicrophoneTypeFallback(bool value)
// RVA 0x56EAA78-0x56EAA80
__int64 __fastcall Photon_Voice_Unity_Recorder__set_UseMicrophoneTypeFallback(__int64 result, char a2)
{
  *(_BYTE *)(result + 174) = a2;
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_RecordWhenJoined()
// RVA 0x56EAA80-0x56EAA88
__int64 __fastcall Photon_Voice_Unity_Recorder__get_RecordWhenJoined(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 175);
}


// ===== Photon.Voice.Unity.Recorder :: public void set_RecordWhenJoined(bool value)
// RVA 0x56EAA88-0x56EAA90
__int64 __fastcall Photon_Voice_Unity_Recorder__set_RecordWhenJoined(__int64 result, char a2)
{
  *(_BYTE *)(result + 175) = a2;
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public DeviceInfo get_MicrophoneDevice()
// RVA 0x56EAA90-0x56EAAA4
long double __usercall Photon_Voice_Unity_Recorder__get_MicrophoneDevice@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  __int128 v3; // q1

  result = *(long double *)(a1 + 176);
  v3 = *(_OWORD *)(a1 + 192);
  *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 208);
  *(long double *)a2 = result;
  *(_OWORD *)(a2 + 16) = v3;
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public void set_MicrophoneDevice(DeviceInfo value)
// RVA 0x56EAAA4-0x56EAC34
__int64 __fastcall Photon_Voice_Unity_Recorder__set_MicrophoneDevice(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int128 a18,
        __int128 a19,
        __int64 a20)
{
  __int128 v22; // q0
  __int128 v23; // q1
  __int64 v24; // x8
  __int128 v25; // q0
  __int128 v26; // q1
  int v27; // w9
  __int64 result; // x0
  __int128 v29; // q0
  __int128 v30; // q1
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 *v33; // x20
  __int64 v34; // x8
  __int64 v35; // x9
  __int64 v36; // x21
  _DWORD *v37; // x10
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (unk_6E3FD8C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_MicrophoneDevice_changed);
    unk_6E3FD8C = 1;
  }
  v22 = *(_OWORD *)(a1 + 176);
  v23 = *(_OWORD *)(a1 + 192);
  a20 = *(_QWORD *)(a1 + 208);
  v24 = *((_QWORD *)a2 + 4);
  a18 = v22;
  a19 = v23;
  v25 = *a2;
  v26 = a2[1];
  v27 = *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL);
  a17 = v24;
  a15 = v25;
  a16 = v26;
  if ( v27 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a12 = a18;
  a13 = a19;
  a14 = a20;
  a9 = a15;
  a10 = a16;
  a11 = a17;
  result = Photon_Voice_DeviceInfo__op_Inequality((__int64)&a12, (__int64)&a9, 0, a4, a5, a6, a7, a8);
  if ( (result & 1) != 0 )
  {
    v30 = *a2;
    v29 = a2[1];
    *(_QWORD *)(a1 + 208) = *((_QWORD *)a2 + 4);
    *(_OWORD *)(a1 + 176) = v30;
    *(_OWORD *)(a1 + 192) = v29;
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 184, 0);
    v32 = *(_QWORD *)(a1 + 32);
    if ( v32 != 0 && (v33 = *(__int64 **)(v32 + 24)) != nullptr )
    {
      v34 = *v33;
      v35 = *(unsigned __int16 *)(*v33 + 302);
      v36 = StringLiteral_Recorder_MicrophoneDevice_changed;
      if ( *(_WORD *)(*v33 + 302) != 0 )
      {
        v37 = (_DWORD *)(*(_QWORD *)(v34 + 176) + 8LL);
        while ( *((_QWORD *)v37 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v35;
          v37 += 4;
          if ( v35 == 0 )
            goto LABEL_12;
        }
        v38 = v34 + 16LL * (*v37 + 1) + 312;
      }
      else
      {
LABEL_12:
        v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v33, M_Photon_Voice_ILogger_TypeInfo, 1);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v38)(v33, 3, v36, *(_QWORD *)(v38 + 8));
      if ( *(_DWORD *)(a1 + 120) == 0 && *(_BYTE *)(a1 + 137) != 0 )
        *(_DWORD *)(a1 + 220) = 1;
    }
    else
    {
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
      return Photon_Voice_Unity_Recorder__get_AndroidMicrophoneAGC(v39);
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_AndroidMicrophoneAGC()
// RVA 0x56EAC34-0x56EAC3C
__int64 __fastcall Photon_Voice_Unity_Recorder__get_AndroidMicrophoneAGC(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 169);
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_AndroidMicrophoneAEC()
// RVA 0x56EAC3C-0x56EAC44
__int64 __fastcall Photon_Voice_Unity_Recorder__get_AndroidMicrophoneAEC(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 168);
}


// ===== Photon.Voice.Unity.Recorder :: public bool get_AndroidMicrophoneNS()
// RVA 0x56EAC44-0x56EAC4C
__int64 __fastcall Photon_Voice_Unity_Recorder__get_AndroidMicrophoneNS(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 170);
}


// ===== Photon.Voice.Unity.Recorder :: internal bool Init(VoiceConnection connection)
// RVA 0x56EAC4C-0x56EAE04
__int64 __fastcall Photon_Voice_Unity_Recorder__Init(__int64 a1, __int64 a2)
{
  __int64 v4; // x22
  __int64 v5; // x8
  __int64 *v6; // x19
  __int64 v7; // x8
  __int64 v8; // x9
  __int64 v9; // x1
  __int64 v10; // x20
  _DWORD *v11; // x10
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x0
  __int64 result; // x0
  __int64 v16; // x0

  if ( (unk_6E3FD8D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_is_disabled_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_already_initialized_);
    unk_6E3FD8D = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(a1, 0) & 1) == 0 )
  {
    v12 = *(_QWORD *)(a1 + 32);
    if ( v12 != 0 )
    {
      v6 = *(__int64 **)(v12 + 24);
      if ( v6 != nullptr )
      {
        v7 = *v6;
        v13 = *(unsigned __int16 *)(*v6 + 302);
        v9 = M_Photon_Voice_ILogger_TypeInfo;
        v10 = StringLiteral_Recorder_is_disabled_;
        if ( *(_WORD *)(*v6 + 302) != 0 )
        {
          v11 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
          while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v13;
            v11 += 4;
            if ( v13 == 0 )
              goto LABEL_20;
          }
          goto LABEL_23;
        }
LABEL_20:
        v14 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v6, v9, 1);
LABEL_24:
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v14)(v6, 2, v10, *(_QWORD *)(v14 + 8));
        return 0;
      }
    }
LABEL_26:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Recorder__Deinit(v16);
  }
  v4 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 != 0 )
    {
      v6 = *(__int64 **)(v5 + 24);
      if ( v6 != nullptr )
      {
        v7 = *v6;
        v8 = *(unsigned __int16 *)(*v6 + 302);
        v9 = M_Photon_Voice_ILogger_TypeInfo;
        v10 = StringLiteral_Recorder_already_initialized_;
        if ( *(_WORD *)(*v6 + 302) != 0 )
        {
          v11 = (_DWORD *)(*(_QWORD *)(v7 + 176) + 8LL);
          while ( *((_QWORD *)v11 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v8;
            v11 += 4;
            if ( v8 == 0 )
              goto LABEL_20;
          }
LABEL_23:
          v14 = v7 + 16LL * (*v11 + 1) + 312;
          goto LABEL_24;
        }
        goto LABEL_20;
      }
    }
    goto LABEL_26;
  }
  *(_QWORD *)(a1 + 80) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, a2);
  result = 1;
  if ( *(_BYTE *)(a1 + 137) != 0 )
    *(_DWORD *)(a1 + 220) = 1;
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: internal bool Deinit(VoiceConnection connection)
// RVA 0x56EAE04-0x56EAE2C
__int64 __fastcall Photon_Voice_Unity_Recorder__Deinit(_QWORD *a1)
{
  Photon_Voice_Unity_Recorder__StopRecording(a1);
  a1[10] = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 10, 0);
  return 1;
}


// ===== Photon.Voice.Unity.Recorder :: public void VoiceDetectorCalibrate(int durationMs, Action<float> detectionEndedCallback)
// RVA 0x56EAE2C-0x56EB048
void __fastcall Photon_Voice_Unity_Recorder__VoiceDetectorCalibrate(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 *v8; // x0
  __int64 *v9; // x20
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 *v16; // x19
  __int64 v17; // x8
  __int64 v18; // x9
  __int64 v19; // x20
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x3
  void (__fastcall *v23)(__int64 *, __int64, __int64, __int64); // x4
  __int64 *v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x0

  if ( (unk_6E3FD8E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILocalVoiceAudio_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Recorder___c__DisplayClass127_0__VoiceDetectorCalibrate_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Recorder___c__DisplayClass127_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cannot_start_voice_detection_calibration_when_transmission_i);
    unk_6E3FD8E = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_Recorder___c__DisplayClass127_0_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  if ( v6 == 0 )
  {
LABEL_25:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    Photon_Voice_Unity_Recorder___c__DisplayClass127_0___ctor(v27);
    return;
  }
  *(_QWORD *)(v6 + 16) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 16, a1);
  *(_QWORD *)(v6 + 24) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 24, a3);
  Photon_Voice_Unity_Recorder__get_voiceAudio();
  if ( v7 != 0 )
  {
    if ( *(_BYTE *)(a1 + 107) != 0 )
    {
      Photon_Voice_Unity_Recorder__get_voiceAudio();
      v9 = v8;
      v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_float__TypeInfo);
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_float____ctor)(
             v10,
             v6,
             M_Method_Photon_Voice_Unity_Recorder___c__DisplayClass127_0__VoiceDetectorCalibrate_b__0__,
             0);
      if ( v9 != nullptr )
      {
        v11 = *v9;
        v12 = *(unsigned __int16 *)(*v9 + 302);
        if ( *(_WORD *)(*v9 + 302) != 0 )
        {
          v13 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
          while ( *((_QWORD *)v13 - 1) != M_Photon_Voice_ILocalVoiceAudio_TypeInfo )
          {
            --v12;
            v13 += 4;
            if ( v12 == 0 )
              goto LABEL_11;
          }
          v14 = v11 + 16LL * (*v13 + 3) + 312;
        }
        else
        {
LABEL_11:
          v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v9,
                  M_Photon_Voice_ILocalVoiceAudio_TypeInfo,
                  3);
        }
        v23 = *(void (__fastcall **)(__int64 *, __int64, __int64, __int64))v14;
        v22 = *(_QWORD *)(v14 + 8);
        v24 = v9;
        v25 = a2;
        v26 = v10;
LABEL_24:
        v23(v24, v25, v26, v22);
        return;
      }
    }
    else
    {
      v15 = *(_QWORD *)(a1 + 32);
      if ( v15 != 0 )
      {
        v16 = *(__int64 **)(v15 + 24);
        if ( v16 != nullptr )
        {
          v17 = *v16;
          v18 = *(unsigned __int16 *)(*v16 + 302);
          v19 = StringLiteral_Cannot_start_voice_detection_calibration_when_transmission_i;
          if ( *(_WORD *)(*v16 + 302) != 0 )
          {
            v20 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
            while ( *((_QWORD *)v20 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v18;
              v20 += 4;
              if ( v18 == 0 )
                goto LABEL_19;
            }
            v21 = v17 + 16LL * (*v20 + 1) + 312;
          }
          else
          {
LABEL_19:
            v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v16,
                    M_Photon_Voice_ILogger_TypeInfo,
                    1);
          }
          v23 = *(void (__fastcall **)(__int64 *, __int64, __int64, __int64))v21;
          v22 = *(_QWORD *)(v21 + 8);
          v24 = v16;
          v25 = 2;
          v26 = v19;
          goto LABEL_24;
        }
      }
    }
    goto LABEL_25;
  }
}


// ===== Recorder.<> :: public void .ctor()
// RVA 0x56EB048-0x56EB050
void Photon_Voice_Unity_Recorder___c__DisplayClass127_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.Unity.Recorder :: private void StartRecording()
// RVA 0x56EB050-0x56EB5CC
__int64 __fastcall Photon_Voice_Unity_Recorder__StartRecording(__int64 a1)
{
  __int64 v2; // x20
  char v3; // w0
  __int64 v4; // x8
  __int64 *v5; // x19
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x20
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 *v11; // x20
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x21
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 result; // x0
  __int64 **v18; // x20
  __int64 *v19; // x21
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 LocalVoiceAudioAndSource; // x0
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 VoiceDetector; // x0
  __int64 v29; // x8
  __int64 v30; // x20
  float v31; // s8
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 *v36; // x19
  __int64 v37; // x8
  __int64 v38; // x9
  __int64 v39; // x21
  _DWORD *v40; // x10
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x8
  unsigned int v44; // w21
  __int64 v45; // x20
  __int64 v46; // x9
  _DWORD *v47; // x10
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x8
  int v51; // w21
  __int64 v52; // x20
  __int64 v53; // x9
  _DWORD *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 *v57; // x19
  __int64 v58; // x8
  __int64 v59; // x9
  int *v60; // x10
  __int64 v61; // x0
  __int64 v62; // x0

  if ( (unk_6E3FD8F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Starting_recording);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Local_input_source_setup_and_voice_stream_creation_failed__N);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recording_can_t_be_started_if_Recorder_is_not_initialized_);
    unk_6E3FD8F = 1;
  }
  Photon_Voice_Unity_Recorder__StopRecording((_QWORD *)a1);
  v2 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  v4 = *(_QWORD *)(a1 + 32);
  if ( (v3 & 1) != 0 )
  {
    if ( v4 != 0 )
    {
      v5 = *(__int64 **)(v4 + 24);
      if ( v5 != nullptr )
      {
        v6 = *v5;
        v7 = *(unsigned __int16 *)(*v5 + 302);
        v8 = StringLiteral_Recording_can_t_be_started_if_Recorder_is_not_initialized_;
        if ( *(_WORD *)(*v5 + 302) != 0 )
        {
          v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
          while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v7;
            v9 += 4;
            if ( v7 == 0 )
              goto LABEL_12;
          }
          v10 = v6 + 16LL * (*v9 + 1) + 312;
        }
        else
        {
LABEL_12:
          v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v5,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v5, 3, v8, *(_QWORD *)(v10 + 8));
      }
    }
    goto LABEL_77;
  }
  if ( v4 == 0 )
    goto LABEL_77;
  v11 = *(__int64 **)(v4 + 24);
  if ( v11 == nullptr )
    goto LABEL_77;
  v12 = *v11;
  v13 = *(unsigned __int16 *)(*v11 + 302);
  v14 = StringLiteral_Starting_recording;
  if ( *(_WORD *)(*v11 + 302) != 0 )
  {
    v15 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
    while ( *((_QWORD *)v15 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v13;
      v15 += 4;
      if ( v13 == 0 )
        goto LABEL_19;
    }
    v16 = v12 + 16LL * (*v15 + 1) + 312;
  }
  else
  {
LABEL_19:
    v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v11, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v16)(v11, 3, v14, *(_QWORD *)(v16 + 8));
  v18 = (__int64 **)(a1 + 72);
  v19 = *(__int64 **)(a1 + 72);
  if ( v19 != nullptr )
  {
    v20 = *v19;
    v21 = *(unsigned __int16 *)(*v19 + 302);
    if ( *(_WORD *)(*v19 + 302) != 0 )
    {
      v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
      while ( *((_QWORD *)v22 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v21;
        v22 += 4;
        if ( v21 == 0 )
          goto LABEL_28;
      }
      v23 = v20 + 16LL * *v22 + 312;
    }
    else
    {
LABEL_28:
      v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 72),
              M_System_IDisposable_TypeInfo,
              0);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v23)(v19, *(_QWORD *)(v23 + 8));
    *v18 = nullptr;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 72, 0);
  }
  v24 = *(_QWORD *)(a1 + 64);
  if ( v24 == 0 )
    goto LABEL_77;
  Photon_Voice_LocalVoice__RemoveSelf(v24);
  LocalVoiceAudioAndSource = Photon_Voice_Unity_Recorder__CreateLocalVoiceAudioAndSource(a1);
  *(_QWORD *)(a1 + 64) = LocalVoiceAudioAndSource;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, LocalVoiceAudioAndSource);
  v26 = *(_QWORD *)(a1 + 64);
  v27 = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v27 = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
  }
  if ( v26 != **(_QWORD **)(v27 + 184) )
  {
    if ( Photon_Voice_Unity_Recorder__get_VoiceDetector(a1) != 0 )
    {
      VoiceDetector = Photon_Voice_Unity_Recorder__get_VoiceDetector(a1);
      if ( VoiceDetector == 0 )
        goto LABEL_77;
      v29 = *(_QWORD *)VoiceDetector;
      v30 = VoiceDetector;
      v31 = *(float *)(a1 + 44);
      v32 = *(unsigned __int16 *)(*(_QWORD *)VoiceDetector + 302LL);
      if ( *(_WORD *)(*(_QWORD *)VoiceDetector + 302LL) != 0 )
      {
        v33 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
        while ( *((_QWORD *)v33 - 1) != M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo )
        {
          --v32;
          v33 += 4;
          if ( v32 == 0 )
            goto LABEL_41;
        }
        v34 = v29 + 16LL * (*v33 + 3) + 312;
      }
      else
      {
LABEL_41:
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                VoiceDetector,
                M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo,
                3);
      }
      (*(void (__fastcall **)(__int64, _QWORD, float))v34)(v30, *(_QWORD *)(v34 + 8), v31);
      v42 = Photon_Voice_Unity_Recorder__get_VoiceDetector(a1);
      if ( v42 == 0 )
        goto LABEL_77;
      v43 = *(_QWORD *)v42;
      v44 = *(_DWORD *)(a1 + 48);
      v45 = v42;
      v46 = *(unsigned __int16 *)(*(_QWORD *)v42 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v42 + 302LL) != 0 )
      {
        v47 = (_DWORD *)(*(_QWORD *)(v43 + 176) + 8LL);
        while ( *((_QWORD *)v47 - 1) != M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo )
        {
          --v46;
          v47 += 4;
          if ( v46 == 0 )
            goto LABEL_55;
        }
        v48 = v43 + 16LL * (*v47 + 9) + 312;
      }
      else
      {
LABEL_55:
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                v42,
                M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo,
                9);
      }
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))v48)(v45, v44, *(_QWORD *)(v48 + 8));
      v49 = Photon_Voice_Unity_Recorder__get_VoiceDetector(a1);
      if ( v49 == 0 )
        goto LABEL_77;
      v50 = *(_QWORD *)v49;
      v51 = *(unsigned __int8 *)(a1 + 40);
      v52 = v49;
      v53 = *(unsigned __int16 *)(*(_QWORD *)v49 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v49 + 302LL) != 0 )
      {
        v54 = (_DWORD *)(*(_QWORD *)(v50 + 176) + 8LL);
        while ( *((_QWORD *)v54 - 1) != M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo )
        {
          --v53;
          v54 += 4;
          if ( v53 == 0 )
            goto LABEL_62;
        }
        v55 = v50 + 16LL * (*v54 + 1) + 312;
      }
      else
      {
LABEL_62:
        v55 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                v49,
                M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo,
                1);
      }
      (*(void (__fastcall **)(__int64, bool, _QWORD))v55)(v52, v51 != 0, *(_QWORD *)(v55 + 8));
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    v56 = *(_QWORD *)(a1 + 64);
    if ( v56 != 0 )
      return Photon_Voice_LocalVoice__set_TransmitEnabled(v56, *(_BYTE *)(a1 + 107));
    goto LABEL_77;
  }
  v35 = *(_QWORD *)(a1 + 32);
  if ( v35 == 0 || (v36 = *(__int64 **)(v35 + 24)) == nullptr )
  {
LABEL_77:
    v62 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Recorder__CreateLocalVoiceAudioAndSource(v62);
  }
  v37 = *v36;
  v38 = *(unsigned __int16 *)(*v36 + 302);
  v39 = StringLiteral_Local_input_source_setup_and_voice_stream_creation_failed__N;
  if ( *(_WORD *)(*v36 + 302) != 0 )
  {
    v40 = (_DWORD *)(*(_QWORD *)(v37 + 176) + 8LL);
    while ( *((_QWORD *)v40 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v38;
      v40 += 4;
      if ( v38 == 0 )
        goto LABEL_48;
    }
    v41 = v37 + 16LL * (*v40 + 1) + 312;
  }
  else
  {
LABEL_48:
    v41 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v36, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v41)(v36, 1, v39, *(_QWORD *)(v41 + 8));
  v57 = *v18;
  if ( *v18 != nullptr )
  {
    v58 = *v57;
    v59 = *(unsigned __int16 *)(*v57 + 302);
    if ( *(_WORD *)(*v57 + 302) != 0 )
    {
      v60 = (int *)(*(_QWORD *)(v58 + 176) + 8LL);
      while ( *((_QWORD *)v60 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v59;
        v60 += 4;
        if ( v59 == 0 )
          goto LABEL_73;
      }
      v61 = v58 + 16LL * *v60 + 312;
    }
    else
    {
LABEL_73:
      v61 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(*v18, M_System_IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64 *, _QWORD))v61)(v57, *(_QWORD *)(v61 + 8));
    *v18 = nullptr;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: private LocalVoice CreateLocalVoiceAudioAndSource()
// RVA 0x56EB5CC-0x56ECDA0
__int64 __fastcall Photon_Voice_Unity_Recorder__CreateLocalVoiceAudioAndSource(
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
        __int64 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int64 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int64 a25,
        __int128 a26,
        __int64 a27,
        __int128 a28,
        __int128 a29,
        __int64 a30,
        __int128 a31,
        __int128 a32,
        __int64 a33,
        __int64 a34,
        __int128 a35,
        __int128 a36,
        __int128 a37)
{
  int v38; // w8
  int v39; // w8
  unsigned int v40; // w20
  int MicrophoneType; // w0
  char v42; // w28
  __int64 *v43; // x8
  __int64 *v44; // x9
  _QWORD *i; // x10
  __int64 v46; // x21
  __int64 v47; // x20
  __int64 v48; // x8
  __int64 v49; // x8
  __int64 *v50; // x20
  __int64 v51; // x8
  __int64 v52; // x9
  __int64 v53; // x21
  _DWORD *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 *v57; // x20
  __int64 v58; // x21
  __int64 v59; // x0
  __int64 v60; // x19
  __int64 v61; // x8
  __int64 v62; // x1
  __int64 v63; // x9
  __int64 v64; // x19
  _DWORD *v65; // x10
  __int64 v66; // x8
  __int64 *v67; // x19
  __int64 v68; // x8
  __int64 v69; // x1
  __int64 v70; // x9
  __int64 v71; // x20
  _DWORD *v72; // x10
  char v73; // w28
  __int64 v74; // x8
  __int64 v75; // x8
  __int64 v76; // x19
  __int64 v77; // x9
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 *v80; // x8
  __int64 v81; // x20
  __int64 v82; // x21
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 **v85; // x21
  __int64 *v86; // x20
  __int64 v87; // x8
  __int64 v88; // x9
  _DWORD *v89; // x10
  __int64 v90; // x0
  __int64 v91; // x8
  __int64 *v92; // x20
  __int64 v93; // x0
  __int64 *v94; // x22
  __int64 v95; // x8
  __int64 v96; // x21
  __int64 v97; // x9
  _DWORD *v98; // x10
  __int64 v99; // x0
  __int64 v100; // x22
  __int64 v101; // x8
  __int64 v102; // x9
  __int64 v103; // x22
  _DWORD *v104; // x10
  __int64 v105; // x0
  __int64 v106; // x0
  __int128 v107; // q0
  __int64 v108; // x11
  __int64 v109; // x10
  __int64 v110; // x21
  __int64 v111; // x24
  __int64 *v112; // x22
  __int64 v113; // x23
  __int64 v114; // x24
  __int64 v115; // x8
  __int64 v116; // x9
  __int64 v117; // x24
  _DWORD *v118; // x10
  __int64 v119; // x0
  __int64 v120; // x22
  __int64 v121; // x8
  __int64 v122; // x23
  __int64 v123; // x24
  __int64 v124; // x6
  __int64 v125; // x7
  __int64 v126; // x8
  __int64 v127; // x22
  __int64 v128; // x23
  __int64 v129; // x5
  __int64 v130; // x6
  __int64 v131; // x7
  __int64 *v132; // x21
  __int64 v133; // x8
  __int64 v134; // x9
  _DWORD *v135; // x10
  __int64 v136; // x0
  __int64 v137; // x8
  __int64 *v138; // x21
  __int64 v139; // x0
  __int64 *v140; // x23
  __int64 v141; // x8
  __int64 v142; // x22
  __int64 v143; // x9
  _DWORD *v144; // x10
  __int64 v145; // x0
  __int64 v146; // x23
  __int64 v147; // x8
  __int64 v148; // x9
  __int64 v149; // x23
  _DWORD *v150; // x10
  __int64 v151; // x0
  __int64 v152; // x8
  __int64 *v153; // x21
  __int64 v154; // x8
  __int64 v155; // x9
  __int64 v156; // x22
  _DWORD *v157; // x10
  __int64 v158; // x0
  __int64 v159; // x0
  __int128 v160; // q0
  __int128 v161; // q1
  __int64 v162; // x9
  __int64 v163; // x8
  __int64 *v164; // x21
  __int64 v165; // x22
  __int64 v166; // x23
  __int64 v167; // x8
  __int64 v168; // x9
  __int64 v169; // x23
  _DWORD *v170; // x10
  __int64 v171; // x0
  int v172; // w0
  __int64 v173; // x8
  __int64 *v174; // x21
  __int64 v175; // x8
  __int64 v176; // x1
  __int64 v177; // x9
  __int64 v178; // x22
  _DWORD *v179; // x10
  __int64 v180; // x8
  __int64 v181; // x9
  __int64 v182; // x8
  __int64 v183; // x9
  char v184; // w10
  __int64 v185; // x0
  __int64 v186; // x8
  __int64 *v187; // x22
  __int64 v188; // x8
  __int64 v189; // x21
  __int64 v190; // x9
  __int64 v191; // x23
  _DWORD *v192; // x10
  __int64 v193; // x0
  __int64 v194; // x8
  __int64 v195; // x9
  __int64 v196; // x8
  __int64 v197; // x9
  __int64 v198; // x0
  __int64 v199; // x8
  __int64 v200; // x0
  __int64 DefaultAudioSource; // x0
  __int64 **v202; // x22
  __int64 *v203; // x21
  __int64 v204; // x8
  __int64 v205; // x9
  _DWORD *v206; // x10
  __int64 v207; // x0
  __int64 v208; // x8
  __int64 *v209; // x21
  __int64 v210; // x0
  __int64 *v211; // x23
  __int64 v212; // x8
  __int64 v213; // x22
  __int64 v214; // x9
  _DWORD *v215; // x10
  __int64 v216; // x0
  __int64 v217; // x23
  __int64 v218; // x8
  __int64 v219; // x9
  __int64 v220; // x23
  _DWORD *v221; // x10
  __int64 v222; // x0
  char v223; // w8
  __int64 v224; // x8
  __int64 *v225; // x21
  __int64 v226; // x8
  __int64 v227; // x9
  __int64 v228; // x22
  _DWORD *v229; // x10
  __int64 v230; // x0
  __int64 *v231; // x20
  __int64 v232; // x8
  __int64 v233; // x9
  _DWORD *v234; // x10
  __int64 v235; // x0
  __int64 v236; // x8
  __int64 *v237; // x21
  __int64 v238; // x22
  __int64 v239; // x23
  __int64 v240; // x8
  __int64 v241; // x9
  __int64 v242; // x23
  _DWORD *v243; // x10
  __int64 v244; // x0
  __int64 v245; // x0
  __int64 v246; // x8
  __int64 *v247; // x22
  __int64 v248; // x23
  __int64 v249; // x24
  __int64 v250; // x8
  __int64 v251; // x9
  __int64 v252; // x24
  _DWORD *v253; // x10
  __int64 v254; // x0
  __int64 *v255; // x20
  __int64 v256; // x8
  __int64 v257; // x9
  _DWORD *v258; // x10
  __int64 v259; // x0
  __int64 *v260; // x21
  __int64 v261; // x8
  unsigned int v262; // w20
  __int64 v263; // x9
  _DWORD *v264; // x10
  __int64 v265; // x0
  __int64 v266; // x8
  __int64 v267; // x9
  __int64 v268; // x0
  __int64 v269; // x0
  unsigned int v271; // w0
  __int64 v272; // x6
  __int64 v273; // x7
  __int64 v274; // x20
  char v275; // w8
  int v276; // w9
  __int64 v277; // x1
  __int64 v278; // x7
  __int16 v279; // w10
  __int64 v280; // x8
  __int64 v281; // x8
  __int64 v282; // x0
  __int64 v283; // x2
  __int64 v284; // x0
  __int64 v285; // x0

  if ( (unk_6E3FD94 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_AndroidAudioInParameters_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_AudioClipWrapper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IOS_AudioSessionParameters_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_WebRtcAudioDsp___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_IAudioDesc__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioDesc_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Recorder_InputSourceType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Recorder_MicType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_MicWrapperPusher_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_MicWrapper_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RuntimePlatform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_Recorder___c__CreateLocalVoiceAudioAndSource_b__134_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Recorder___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_recorder_s_source_to_UWP_AudioInPusher);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unity_microphone_failed__Falling_back_to_Photon_microphone);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_inputSource_Channels_is_zero);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_InputFactory_creation_failure___0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AudioClip_property_must_be_set_for_AudioClip_audio_source);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Photon_microphone_failed__Falling_back_to_Unity_microphone);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Photon_microphone_input_source_creation_failure___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Photon_microphone_type_is_not_supported_for_the_current_plat);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_recorder_s_source_to_WindowsAudioInPusher);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Unity_microphone_input_source_creation_failure___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_recorder_s_source_to_Unity_microphone_device__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_unknown_MicrophoneType_value__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_recorder_s_source_to_IOS_AudioInPusher_with_session_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_Source_is_Factory_but_Recorder_InputFactory_is_not_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_recorder_s_source_to_Photon_microphone_device__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_unknown_Source_value__0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_recorder_s_source_to_MacOS_AudioInPusher);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_recorder_s_source_to_Switch_AudioInPusher);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_recorder_s_source_to_UnityAndroidAudioInAEC);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Setting_recorder_s_source_to_Unity_WebAudioMicIn);
    unk_6E3FD94 = 1;
  }
  HIDWORD(a34) = 0;
  a33 = 0;
  v38 = *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL);
  a30 = 0;
  a26 = 0u;
  a28 = 0u;
  a29 = 0u;
  a31 = 0u;
  a32 = 0u;
  a36 = 0u;
  a37 = 0u;
  a35 = 0u;
  a27 = 0;
  a25 = 0;
  a23 = 0u;
  a24 = 0u;
  if ( v38 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  v39 = *(_DWORD *)(a1 + 120);
  switch ( v39 )
  {
    case 2:
      v48 = *(_QWORD *)(a1 + 144);
      if ( v48 == 0 )
      {
        v49 = *(_QWORD *)(a1 + 32);
        if ( v49 == 0 )
          goto LABEL_343;
        v50 = *(__int64 **)(v49 + 24);
        if ( v50 == nullptr )
          goto LABEL_343;
        v51 = *v50;
        v52 = *(unsigned __int16 *)(*v50 + 302);
        v53 = StringLiteral_Recorder_Source_is_Factory_but_Recorder_InputFactory_is_not_;
        if ( *(_WORD *)(*v50 + 302) != 0 )
        {
          v54 = (_DWORD *)(*(_QWORD *)(v51 + 176) + 8LL);
          while ( *((_QWORD *)v54 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v52;
            v54 += 4;
            if ( v52 == 0 )
              goto LABEL_21;
          }
          v55 = v51 + 16LL * (*v54 + 1) + 312;
        }
        else
        {
LABEL_21:
          v55 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v50,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v55)(v50, 2, v53, *(_QWORD *)(v55 + 8));
        v79 = M_Photon_Voice_Unity_Recorder___c_TypeInfo;
        if ( *(_DWORD *)(M_Photon_Voice_Unity_Recorder___c_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v79 = M_Photon_Voice_Unity_Recorder___c_TypeInfo;
        }
        v80 = *(__int64 **)(v79 + 184);
        v81 = v80[1];
        if ( v81 == 0 )
        {
          if ( *(_DWORD *)(v79 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v80 = *(__int64 **)(M_Photon_Voice_Unity_Recorder___c_TypeInfo + 184LL);
          }
          v82 = *v80;
          v81 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_IAudioDesc__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
            v81,
            v82,
            M_Method_Photon_Voice_Unity_Recorder___c__CreateLocalVoiceAudioAndSource_b__134_0__,
            0);
          v83 = *(_QWORD *)(M_Photon_Voice_Unity_Recorder___c_TypeInfo + 184LL);
          *(_QWORD *)(v83 + 8) = v81;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v83 + 8, v81);
        }
        if ( a1 == 0 )
          goto LABEL_343;
        Photon_Voice_Unity_Recorder__set_InputFactory(a1, v81);
        v48 = *(_QWORD *)(a1 + 144);
        if ( v48 == 0 )
          goto LABEL_343;
      }
      v84 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v48 + 24))(*(_QWORD *)(v48 + 64), *(_QWORD *)(v48 + 40));
      *(_QWORD *)(a1 + 72) = v84;
      v85 = (__int64 **)(a1 + 72);
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v84);
      v86 = *(__int64 **)(a1 + 72);
      if ( v86 == nullptr )
        goto LABEL_343;
      v87 = *v86;
      v88 = *(unsigned __int16 *)(*v86 + 302);
      if ( *(_WORD *)(*v86 + 302) != 0 )
      {
        v89 = (_DWORD *)(*(_QWORD *)(v87 + 176) + 8LL);
        while ( *((_QWORD *)v89 - 1) != M_Photon_Voice_IAudioDesc_TypeInfo )
        {
          --v88;
          v89 += 4;
          if ( v88 == 0 )
            goto LABEL_68;
        }
        v90 = v87 + 16LL * (*v89 + 2) + 312;
      }
      else
      {
LABEL_68:
        v90 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                *v85,
                M_Photon_Voice_IAudioDesc_TypeInfo,
                2);
      }
      if ( (*(__int64 (__fastcall **)(__int64 *, _QWORD))v90)(v86, *(_QWORD *)(v90 + 8)) != 0 )
      {
        v91 = *(_QWORD *)(a1 + 32);
        if ( v91 == 0 )
          goto LABEL_343;
        v92 = *(__int64 **)(v91 + 24);
        v93 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
        v94 = *v85;
        if ( *v85 == nullptr )
          goto LABEL_343;
        v95 = *v94;
        v96 = v93;
        v97 = *(unsigned __int16 *)(*v94 + 302);
        if ( *(_WORD *)(*v94 + 302) != 0 )
        {
          v98 = (_DWORD *)(*(_QWORD *)(v95 + 176) + 8LL);
          while ( *((_QWORD *)v98 - 1) != M_Photon_Voice_IAudioDesc_TypeInfo )
          {
            --v97;
            v98 += 4;
            if ( v97 == 0 )
              goto LABEL_77;
          }
          v99 = v95 + 16LL * (*v98 + 2) + 312;
        }
        else
        {
LABEL_77:
          v99 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v94,
                  M_Photon_Voice_IAudioDesc_TypeInfo,
                  2);
        }
        v59 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v99)(v94, *(_QWORD *)(v99 + 8));
        if ( v96 == 0 )
          goto LABEL_343;
        v100 = v59;
        if ( v59 != 0 )
        {
          v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v96 + 64LL));
          if ( v59 == 0 )
            goto LABEL_345;
        }
        if ( *(_DWORD *)(v96 + 24) == 0 )
          goto LABEL_344;
        *(_QWORD *)(v96 + 32) = v100;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v96 + 32, v100);
        if ( v92 == nullptr )
          goto LABEL_343;
        v101 = *v92;
        v102 = *(unsigned __int16 *)(*v92 + 302);
        v103 = StringLiteral_InputFactory_creation_failure___0__;
        if ( *(_WORD *)(*v92 + 302) != 0 )
        {
          v104 = (_DWORD *)(*(_QWORD *)(v101 + 176) + 8LL);
          while ( *((_QWORD *)v104 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v102;
            v104 += 4;
            if ( v102 == 0 )
              goto LABEL_88;
          }
          v105 = v101 + 16LL * (*v104 + 2) + 312;
        }
        else
        {
LABEL_88:
          v105 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                   v92,
                   M_Photon_Voice_ILogger_TypeInfo,
                   2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v105)(
          v92,
          1,
          v103,
          v96,
          *(_QWORD *)(v105 + 8));
      }
      goto LABEL_264;
    case 1:
      v46 = *(_QWORD *)(a1 + 128);
      if ( v46 == 0 )
      {
        v66 = *(_QWORD *)(a1 + 32);
        if ( v66 == 0 )
          goto LABEL_343;
        v67 = *(__int64 **)(v66 + 24);
        if ( v67 == nullptr )
          goto LABEL_343;
        v68 = *v67;
        v69 = M_Photon_Voice_ILogger_TypeInfo;
        v70 = *(unsigned __int16 *)(*v67 + 302);
        v71 = StringLiteral_AudioClip_property_must_be_set_for_AudioClip_audio_source;
        if ( *(_WORD *)(*v67 + 302) != 0 )
        {
          v72 = (_DWORD *)(*(_QWORD *)(v68 + 176) + 8LL);
          while ( *((_QWORD *)v72 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v70;
            v72 += 4;
            if ( v70 == 0 )
              goto LABEL_320;
          }
          goto LABEL_321;
        }
LABEL_320:
        v268 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v67, v69, 1);
LABEL_322:
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v268)(v67, 1, v71, *(_QWORD *)(v268 + 8));
        goto LABEL_323;
      }
      v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_AudioClipWrapper_TypeInfo);
      Photon_Voice_Unity_AudioClipWrapper___ctor(v47, v46);
      if ( v47 == 0 )
        goto LABEL_343;
      *(_QWORD *)(a1 + 72) = v47;
      *(_BYTE *)(v47 + 32) = *(_BYTE *)(a1 + 136);
      ((void (*)(void))unk_2D838E4)();
LABEL_264:
      v231 = *(__int64 **)(a1 + 72);
      if ( v231 == nullptr )
        goto LABEL_323;
      v232 = *v231;
      v233 = *(unsigned __int16 *)(*v231 + 302);
      if ( *(_WORD *)(*v231 + 302) != 0 )
      {
        v234 = (_DWORD *)(*(_QWORD *)(v232 + 176) + 8LL);
        while ( *((_QWORD *)v234 - 1) != M_Photon_Voice_IAudioDesc_TypeInfo )
        {
          --v233;
          v234 += 4;
          if ( v233 == 0 )
            goto LABEL_269;
        }
        v235 = v232 + 16LL * (*v234 + 2) + 312;
      }
      else
      {
LABEL_269:
        v235 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                 *(_QWORD *)(a1 + 72),
                 M_Photon_Voice_IAudioDesc_TypeInfo,
                 2);
      }
      if ( (*(__int64 (__fastcall **)(__int64 *, _QWORD))v235)(v231, *(_QWORD *)(v235 + 8)) != 0 )
        goto LABEL_323;
      v255 = *(__int64 **)(a1 + 72);
      if ( v255 == nullptr )
        goto LABEL_343;
      v256 = *v255;
      v257 = *(unsigned __int16 *)(*v255 + 302);
      if ( *(_WORD *)(*v255 + 302) != 0 )
      {
        v258 = (_DWORD *)(*(_QWORD *)(v256 + 176) + 8LL);
        while ( *((_QWORD *)v258 - 1) != M_Photon_Voice_IAudioDesc_TypeInfo )
        {
          --v257;
          v258 += 4;
          if ( v257 == 0 )
            goto LABEL_303;
        }
        v259 = v256 + 16LL * (*v258 + 1) + 312;
      }
      else
      {
LABEL_303:
        v259 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                 *(_QWORD *)(a1 + 72),
                 M_Photon_Voice_IAudioDesc_TypeInfo,
                 1);
      }
      if ( (*(unsigned int (__fastcall **)(__int64 *, _QWORD))v259)(v255, *(_QWORD *)(v259 + 8)) != 0 )
      {
        v260 = *(__int64 **)(a1 + 72);
        if ( v260 != nullptr )
        {
          v261 = *v260;
          v262 = *(_DWORD *)(a1 + 108);
          v263 = *(unsigned __int16 *)(*v260 + 302);
          if ( *(_WORD *)(*v260 + 302) != 0 )
          {
            v264 = (_DWORD *)(*(_QWORD *)(v261 + 176) + 8LL);
            while ( *((_QWORD *)v264 - 1) != M_Photon_Voice_IAudioDesc_TypeInfo )
            {
              --v263;
              v264 += 4;
              if ( v263 == 0 )
                goto LABEL_313;
            }
            v265 = v261 + 16LL * (*v264 + 1) + 312;
          }
          else
          {
LABEL_313:
            v265 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                     *(_QWORD *)(a1 + 72),
                     M_Photon_Voice_IAudioDesc_TypeInfo,
                     1);
          }
          v271 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v265)(v260, *(_QWORD *)(v265 + 8));
          Photon_Voice_VoiceInfo__CreateAudioOpus(
            v262,
            v271,
            *(unsigned int *)(a1 + 112),
            *(unsigned int *)(a1 + 116),
            *(_QWORD *)(a1 + 56),
            0,
            v272,
            v273);
          HIDWORD(a34) = 0;
          a35 = a16;
          a36 = a17;
          a37 = a18;
          v274 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                   a1,
                   M_Method_UnityEngine_Component_GetComponent_WebRtcAudioDsp___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__op_Inequality)(0, v274, 0) & 1) != 0 )
          {
            if ( v274 == 0 )
              goto LABEL_343;
            Photon_Voice_Unity_WebRtcAudioDsp__AdjustVoiceInfo(v274, &a35, (char *)&a34 + 4);
          }
          v275 = *(_BYTE *)(a1 + 88);
          v276 = *(unsigned __int8 *)(a1 + 89);
          a30 = 0;
          a28 = 0u;
          a29 = 0u;
          BYTE8(a28) = v275;
          if ( v276 != 0 )
            v277 = *(_QWORD *)(a1 + 96);
          else
            v277 = 0;
          *(_QWORD *)&a29 = v277;
          ((void (__fastcall *)(__int128 *))unk_2D838E4)(&a29);
          v279 = *(_WORD *)(a1 + 105);
          v280 = *(_QWORD *)(a1 + 80);
          BYTE8(a29) = *(_BYTE *)(a1 + 104);
          *(_WORD *)((char *)&a29 + 9) = v279;
          if ( v280 != 0 )
          {
            v281 = *(_QWORD *)(v280 + 80);
            if ( v281 != 0 )
            {
              v282 = *(_QWORD *)(v281 + 416);
              if ( v282 != 0 )
              {
                v283 = *(_QWORD *)(a1 + 72);
                a13 = a35;
                a14 = a36;
                a15 = a37;
                a12 = a30;
                a10 = a28;
                a11 = a29;
                return Photon_Voice_VoiceClient__CreateLocalVoiceAudioFromSource(
                         v282,
                         (__int64)&a13,
                         v283,
                         HIDWORD(a34),
                         1,
                         (__int64)&a10,
                         0,
                         v278);
              }
            }
          }
        }
LABEL_343:
        v59 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_344;
      }
      v266 = *(_QWORD *)(a1 + 32);
      if ( v266 == 0 )
        goto LABEL_343;
      v67 = *(__int64 **)(v266 + 24);
      if ( v67 == nullptr )
        goto LABEL_343;
      v68 = *v67;
      v69 = M_Photon_Voice_ILogger_TypeInfo;
      v267 = *(unsigned __int16 *)(*v67 + 302);
      v71 = StringLiteral_inputSource_Channels_is_zero;
      if ( *(_WORD *)(*v67 + 302) != 0 )
      {
        v72 = (_DWORD *)(*(_QWORD *)(v68 + 176) + 8LL);
        while ( *((_QWORD *)v72 - 1) != M_Photon_Voice_ILogger_TypeInfo )
        {
          --v267;
          v72 += 4;
          if ( v267 == 0 )
            goto LABEL_320;
        }
LABEL_321:
        v268 = v68 + 16LL * (*v72 + 1) + 312;
        goto LABEL_322;
      }
      goto LABEL_320;
    case 0:
      v40 = *(_DWORD *)(a1 + 108);
      MicrophoneType = Photon_Voice_Unity_Recorder__get_MicrophoneType(a1);
      if ( MicrophoneType == 1 )
      {
        v73 = 0;
        v74 = a1 + 176;
        goto LABEL_155;
      }
      if ( MicrophoneType == 0 )
      {
        v42 = 0;
        v43 = (__int64 *)(a1 + 176);
        v44 = (__int64 *)(a1 + 184);
        for ( i = (_QWORD *)(a1 + 192); ; i = v43 + 2 )
        {
          v107 = *(_OWORD *)i;
          v108 = i[2];
          v109 = *(_QWORD *)(a1 + 32);
          v110 = *v44;
          v111 = *v43;
          a26 = v107;
          a27 = v108;
          if ( v109 == 0 )
            goto LABEL_343;
          v112 = *(__int64 **)(v109 + 24);
          v113 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
          *(_QWORD *)&a16 = v111;
          *((_QWORD *)&a16 + 1) = v110;
          a17 = a26;
          *(_QWORD *)&a18 = a27;
          v59 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_DeviceInfo_TypeInfo, &a16);
          if ( v113 == 0 )
            goto LABEL_343;
          v114 = v59;
          if ( v59 != 0 )
          {
            v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v113 + 64LL));
            if ( v59 == 0 )
              goto LABEL_345;
          }
          if ( *(_DWORD *)(v113 + 24) == 0 )
            goto LABEL_344;
          *(_QWORD *)(v113 + 32) = v114;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v113 + 32, v114);
          if ( v112 == nullptr )
            goto LABEL_343;
          v115 = *v112;
          v116 = *(unsigned __int16 *)(*v112 + 302);
          v117 = StringLiteral_Setting_recorder_s_source_to_Unity_microphone_device__0_;
          if ( *(_WORD *)(*v112 + 302) != 0 )
          {
            v118 = (_DWORD *)(*(_QWORD *)(v115 + 176) + 8LL);
            while ( *((_QWORD *)v118 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v116;
              v118 += 4;
              if ( v116 == 0 )
                goto LABEL_104;
            }
            v119 = v115 + 16LL * (*v118 + 2) + 312;
          }
          else
          {
LABEL_104:
            v119 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                     v112,
                     M_Photon_Voice_ILogger_TypeInfo,
                     2);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v119)(
            v112,
            3,
            v117,
            v113,
            *(_QWORD *)(v119 + 8));
          if ( *(_BYTE *)(a1 + 173) != 0 )
          {
            v120 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
            if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Voice_DeviceInfo_TypeInfo);
            v121 = *(_QWORD *)(a1 + 32);
            if ( v121 == 0 )
              goto LABEL_343;
            v122 = *(_QWORD *)(v121 + 24);
            v123 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_MicWrapperPusher_TypeInfo);
            Photon_Voice_Unity_MicWrapperPusher___ctor(v123, v120, v110, v40, v122, 0, v124, v125);
            *(_QWORD *)(a1 + 72) = v123;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v123);
          }
          else
          {
            if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v126 = *(_QWORD *)(a1 + 32);
            if ( v126 == 0 )
              goto LABEL_343;
            v127 = *(_QWORD *)(v126 + 24);
            v128 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_MicWrapper_TypeInfo);
            Photon_Voice_Unity_MicWrapper___ctor(v128, v110, v40, v127, 0, v129, v130, v131);
            *(_QWORD *)(a1 + 72) = v128;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v128);
          }
          v132 = *(__int64 **)(a1 + 72);
          if ( v132 != nullptr )
          {
            v133 = *v132;
            v134 = *(unsigned __int16 *)(*v132 + 302);
            if ( *(_WORD *)(*v132 + 302) != 0 )
            {
              v135 = (_DWORD *)(*(_QWORD *)(v133 + 176) + 8LL);
              while ( *((_QWORD *)v135 - 1) != M_Photon_Voice_IAudioDesc_TypeInfo )
              {
                --v134;
                v135 += 4;
                if ( v134 == 0 )
                  goto LABEL_120;
              }
              v136 = v133 + 16LL * (*v135 + 2) + 312;
            }
            else
            {
LABEL_120:
              v136 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                       *(_QWORD *)(a1 + 72),
                       M_Photon_Voice_IAudioDesc_TypeInfo,
                       2);
            }
            if ( (*(__int64 (__fastcall **)(__int64 *, _QWORD))v136)(v132, *(_QWORD *)(v136 + 8)) == 0 )
              goto LABEL_264;
            v137 = *(_QWORD *)(a1 + 32);
            if ( v137 == 0 )
              goto LABEL_343;
            v138 = *(__int64 **)(v137 + 24);
            v139 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
            v140 = *(__int64 **)(a1 + 72);
            if ( v140 == nullptr )
              goto LABEL_343;
            v141 = *v140;
            v142 = v139;
            v143 = *(unsigned __int16 *)(*v140 + 302);
            if ( *(_WORD *)(*v140 + 302) != 0 )
            {
              v144 = (_DWORD *)(*(_QWORD *)(v141 + 176) + 8LL);
              while ( *((_QWORD *)v144 - 1) != M_Photon_Voice_IAudioDesc_TypeInfo )
              {
                --v143;
                v144 += 4;
                if ( v143 == 0 )
                  goto LABEL_129;
              }
              v145 = v141 + 16LL * (*v144 + 2) + 312;
            }
            else
            {
LABEL_129:
              v145 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                       *(_QWORD *)(a1 + 72),
                       M_Photon_Voice_IAudioDesc_TypeInfo,
                       2);
            }
            v59 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v145)(v140, *(_QWORD *)(v145 + 8));
            if ( v142 == 0 )
              goto LABEL_343;
            v146 = v59;
            if ( v59 != 0 )
            {
              v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v142 + 64LL));
              if ( v59 == 0 )
                goto LABEL_345;
            }
            if ( *(_DWORD *)(v142 + 24) == 0 )
              goto LABEL_344;
            *(_QWORD *)(v142 + 32) = v146;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v142 + 32, v146);
            if ( v138 == nullptr )
              goto LABEL_343;
            v147 = *v138;
            v148 = *(unsigned __int16 *)(*v138 + 302);
            v149 = StringLiteral_Unity_microphone_input_source_creation_failure___0_;
            if ( *(_WORD *)(*v138 + 302) != 0 )
            {
              v150 = (_DWORD *)(*(_QWORD *)(v147 + 176) + 8LL);
              while ( *((_QWORD *)v150 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v148;
                v150 += 4;
                if ( v148 == 0 )
                  goto LABEL_140;
              }
              v151 = v147 + 16LL * (*v150 + 2) + 312;
            }
            else
            {
LABEL_140:
              v151 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                       v138,
                       M_Photon_Voice_ILogger_TypeInfo,
                       2);
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v151)(
              v138,
              1,
              v149,
              v142,
              *(_QWORD *)(v151 + 8));
          }
          if ( (v42 & 1 | (*(_BYTE *)(a1 + 174) == 0)) != 0 )
            goto LABEL_264;
          v152 = *(_QWORD *)(a1 + 32);
          if ( v152 == 0 )
            goto LABEL_343;
          v153 = *(__int64 **)(v152 + 24);
          if ( v153 == nullptr )
            goto LABEL_343;
          v154 = *v153;
          v155 = *(unsigned __int16 *)(*v153 + 302);
          v156 = StringLiteral_Unity_microphone_failed__Falling_back_to_Photon_microphone;
          if ( *(_WORD *)(*v153 + 302) != 0 )
          {
            v157 = (_DWORD *)(*(_QWORD *)(v154 + 176) + 8LL);
            while ( *((_QWORD *)v157 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v155;
              v157 += 4;
              if ( v155 == 0 )
                goto LABEL_150;
            }
            v158 = v154 + 16LL * (*v157 + 1) + 312;
          }
          else
          {
LABEL_150:
            v158 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                     v153,
                     M_Photon_Voice_ILogger_TypeInfo,
                     1);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v158)(v153, 1, v156, *(_QWORD *)(v158 + 8));
          v159 = M_Photon_Voice_DeviceInfo_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v159 = M_Photon_Voice_DeviceInfo_TypeInfo;
          }
          v74 = *(_QWORD *)(v159 + 184);
          v73 = 1;
LABEL_155:
          v160 = *(_OWORD *)v74;
          v161 = *(_OWORD *)(v74 + 16);
          v162 = *(_QWORD *)(v74 + 32);
          v163 = *(_QWORD *)(a1 + 32);
          a25 = v162;
          a23 = v160;
          a24 = v161;
          a31 = v160;
          a32 = v161;
          a33 = v162;
          if ( v163 == 0 )
            goto LABEL_343;
          v164 = *(__int64 **)(v163 + 24);
          v165 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
          a16 = a23;
          a17 = a24;
          *(_QWORD *)&a18 = a25;
          v59 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(M_Photon_Voice_DeviceInfo_TypeInfo, &a16);
          if ( v165 == 0 )
            goto LABEL_343;
          v166 = v59;
          if ( v59 != 0 )
          {
            v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v165 + 64LL));
            if ( v59 == 0 )
              goto LABEL_345;
          }
          if ( *(_DWORD *)(v165 + 24) == 0 )
            goto LABEL_344;
          *(_QWORD *)(v165 + 32) = v166;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v165 + 32, v166);
          if ( v164 == nullptr )
            goto LABEL_343;
          v167 = *v164;
          v168 = *(unsigned __int16 *)(*v164 + 302);
          v169 = StringLiteral_Setting_recorder_s_source_to_Photon_microphone_device__0_;
          if ( *(_WORD *)(*v164 + 302) != 0 )
          {
            v170 = (_DWORD *)(*(_QWORD *)(v167 + 176) + 8LL);
            while ( *((_QWORD *)v170 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v168;
              v170 += 4;
              if ( v168 == 0 )
                goto LABEL_165;
            }
            v171 = v167 + 16LL * (*v170 + 2) + 312;
          }
          else
          {
LABEL_165:
            v171 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                     v164,
                     M_Photon_Voice_ILogger_TypeInfo,
                     2);
          }
          (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v171)(
            v164,
            3,
            v169,
            v165,
            *(_QWORD *)(v171 + 8));
          if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v172 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
          if ( v172 > 11 )
            break;
          if ( v172 <= 6 )
          {
            if ( (unsigned int)v172 < 2 )
            {
              v180 = *(_QWORD *)(a1 + 32);
              if ( v180 == 0 )
                goto LABEL_343;
              v174 = *(__int64 **)(v180 + 24);
              if ( v174 == nullptr )
                goto LABEL_343;
              v175 = *v174;
              v176 = M_Photon_Voice_ILogger_TypeInfo;
              v181 = *(unsigned __int16 *)(*v174 + 302);
              v178 = StringLiteral_Setting_recorder_s_source_to_MacOS_AudioInPusher;
              if ( *(_WORD *)(*v174 + 302) != 0 )
              {
                v179 = (_DWORD *)(*(_QWORD *)(v175 + 176) + 8LL);
                while ( *((_QWORD *)v179 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v181;
                  v179 += 4;
                  if ( v181 == 0 )
                    goto LABEL_220;
                }
                goto LABEL_221;
              }
LABEL_220:
              v198 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v174, v176, 1);
LABEL_222:
              (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v198)(v174, 3, v178, *(_QWORD *)(v198 + 8));
LABEL_223:
              v189 = 0;
              goto LABEL_224;
            }
            if ( v172 == 2 )
            {
LABEL_214:
              v196 = *(_QWORD *)(a1 + 32);
              if ( v196 == 0 )
                goto LABEL_343;
              v174 = *(__int64 **)(v196 + 24);
              if ( v174 == nullptr )
                goto LABEL_343;
              v175 = *v174;
              v176 = M_Photon_Voice_ILogger_TypeInfo;
              v197 = *(unsigned __int16 *)(*v174 + 302);
              v178 = StringLiteral_Setting_recorder_s_source_to_WindowsAudioInPusher;
              if ( *(_WORD *)(*v174 + 302) == 0 )
                goto LABEL_220;
              v179 = (_DWORD *)(*(_QWORD *)(v175 + 176) + 8LL);
              while ( *((_QWORD *)v179 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v197;
                v179 += 4;
                if ( v197 == 0 )
                  goto LABEL_220;
              }
LABEL_221:
              v198 = v175 + 16LL * (*v179 + 1) + 312;
              goto LABEL_222;
            }
LABEL_272:
            v236 = *(_QWORD *)(a1 + 32);
            if ( v236 == 0 )
              goto LABEL_343;
            v237 = *(__int64 **)(v236 + 24);
            v238 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
            if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Application_TypeInfo);
            LODWORD(a16) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
            v59 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
                    M_UnityEngine_RuntimePlatform_TypeInfo,
                    &a16);
            if ( v238 == 0 )
              goto LABEL_343;
            v239 = v59;
            if ( v59 != 0 )
            {
              v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v238 + 64LL));
              if ( v59 == 0 )
                goto LABEL_345;
            }
            if ( *(_DWORD *)(v238 + 24) == 0 )
              goto LABEL_344;
            *(_QWORD *)(v238 + 32) = v239;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v238 + 32, v239);
            if ( v237 == nullptr )
              goto LABEL_343;
            v240 = *v237;
            v241 = *(unsigned __int16 *)(*v237 + 302);
            v242 = StringLiteral_Photon_microphone_type_is_not_supported_for_the_current_plat;
            if ( *(_WORD *)(*v237 + 302) != 0 )
            {
              v243 = (_DWORD *)(*(_QWORD *)(v240 + 176) + 8LL);
              while ( *((_QWORD *)v243 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v241;
                v243 += 4;
                if ( v241 == 0 )
                  goto LABEL_284;
              }
              v244 = v240 + 16LL * (*v243 + 2) + 312;
            }
            else
            {
LABEL_284:
              v244 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                       v237,
                       M_Photon_Voice_ILogger_TypeInfo,
                       2);
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v244)(
              v237,
              1,
              v242,
              v238,
              *(_QWORD *)(v244 + 8));
            goto LABEL_223;
          }
          switch ( v172 )
          {
            case 7:
              goto LABEL_214;
            case 8:
              a16 = *(_OWORD *)(a1 + 152);
              v245 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
                       M_Photon_Voice_IOS_AudioSessionParameters_TypeInfo,
                       &a16);
              v246 = *(_QWORD *)(a1 + 32);
              if ( v246 == 0 )
                goto LABEL_343;
              v189 = v245;
              v247 = *(__int64 **)(v246 + 24);
              v248 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
              a22 = *(_OWORD *)(a1 + 152);
              v59 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
                      M_Photon_Voice_IOS_AudioSessionParameters_TypeInfo,
                      &a22);
              if ( v248 == 0 )
                goto LABEL_343;
              v249 = v59;
              if ( v59 != 0 )
              {
                v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v248 + 64LL));
                if ( v59 == 0 )
                  goto LABEL_345;
              }
              if ( *(_DWORD *)(v248 + 24) == 0 )
                goto LABEL_344;
              *(_QWORD *)(v248 + 32) = v249;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v248 + 32, v249);
              if ( v247 == nullptr )
                goto LABEL_343;
              v250 = *v247;
              v251 = *(unsigned __int16 *)(*v247 + 302);
              v252 = StringLiteral_Setting_recorder_s_source_to_IOS_AudioInPusher_with_session_;
              if ( *(_WORD *)(*v247 + 302) != 0 )
              {
                v253 = (_DWORD *)(*(_QWORD *)(v250 + 176) + 8LL);
                while ( *((_QWORD *)v253 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v251;
                  v253 += 4;
                  if ( v251 == 0 )
                    goto LABEL_295;
                }
                v254 = v250 + 16LL * (*v253 + 2) + 312;
              }
              else
              {
LABEL_295:
                v254 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                         v247,
                         M_Photon_Voice_ILogger_TypeInfo,
                         2);
              }
              (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v254)(
                v247,
                3,
                v252,
                v248,
                *(_QWORD *)(v254 + 8));
              break;
            case 11:
              v184 = *(_BYTE *)(a1 + 170);
              LOWORD(a16) = *(_WORD *)(a1 + 168);
              BYTE2(a16) = v184;
              v185 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
                       M_Photon_Voice_Unity_AndroidAudioInParameters_TypeInfo,
                       &a16);
              v186 = *(_QWORD *)(a1 + 32);
              if ( v186 == 0 )
                goto LABEL_343;
              v187 = *(__int64 **)(v186 + 24);
              if ( v187 == nullptr )
                goto LABEL_343;
              v188 = *v187;
              v189 = v185;
              v190 = *(unsigned __int16 *)(*v187 + 302);
              v191 = StringLiteral_Setting_recorder_s_source_to_UnityAndroidAudioInAEC;
              if ( *(_WORD *)(*v187 + 302) != 0 )
              {
                v192 = (_DWORD *)(*(_QWORD *)(v188 + 176) + 8LL);
                while ( *((_QWORD *)v192 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                {
                  --v190;
                  v192 += 4;
                  if ( v190 == 0 )
                    goto LABEL_205;
                }
                v193 = v188 + 16LL * (*v192 + 1) + 312;
              }
              else
              {
LABEL_205:
                v193 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                         v187,
                         M_Photon_Voice_ILogger_TypeInfo,
                         1);
              }
              (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v193)(v187, 3, v191, *(_QWORD *)(v193 + 8));
              break;
            default:
              goto LABEL_272;
          }
LABEL_224:
          v199 = *(_QWORD *)(a1 + 32);
          if ( v199 == 0 )
            goto LABEL_343;
          v200 = *(_QWORD *)(v199 + 24);
          a19 = a31;
          a20 = a32;
          a21 = a33;
          DefaultAudioSource = Photon_Voice_Platform__CreateDefaultAudioSource(v200, (__int64)&a19, v40, 1, v189);
          *(_QWORD *)(a1 + 72) = DefaultAudioSource;
          v202 = (__int64 **)(a1 + 72);
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, DefaultAudioSource);
          v203 = *(__int64 **)(a1 + 72);
          if ( v203 != nullptr )
          {
            v204 = *v203;
            v205 = *(unsigned __int16 *)(*v203 + 302);
            if ( *(_WORD *)(*v203 + 302) != 0 )
            {
              v206 = (_DWORD *)(*(_QWORD *)(v204 + 176) + 8LL);
              while ( *((_QWORD *)v206 - 1) != M_Photon_Voice_IAudioDesc_TypeInfo )
              {
                --v205;
                v206 += 4;
                if ( v205 == 0 )
                  goto LABEL_230;
              }
              v207 = v204 + 16LL * (*v206 + 2) + 312;
            }
            else
            {
LABEL_230:
              v207 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                       *v202,
                       M_Photon_Voice_IAudioDesc_TypeInfo,
                       2);
            }
            if ( (*(__int64 (__fastcall **)(__int64 *, _QWORD))v207)(v203, *(_QWORD *)(v207 + 8)) == 0 )
              goto LABEL_264;
            v208 = *(_QWORD *)(a1 + 32);
            if ( v208 == 0 )
              goto LABEL_343;
            v209 = *(__int64 **)(v208 + 24);
            v210 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
            v211 = *v202;
            if ( *v202 == nullptr )
              goto LABEL_343;
            v212 = *v211;
            v213 = v210;
            v214 = *(unsigned __int16 *)(*v211 + 302);
            if ( *(_WORD *)(*v211 + 302) != 0 )
            {
              v215 = (_DWORD *)(*(_QWORD *)(v212 + 176) + 8LL);
              while ( *((_QWORD *)v215 - 1) != M_Photon_Voice_IAudioDesc_TypeInfo )
              {
                --v214;
                v215 += 4;
                if ( v214 == 0 )
                  goto LABEL_239;
              }
              v216 = v212 + 16LL * (*v215 + 2) + 312;
            }
            else
            {
LABEL_239:
              v216 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                       v211,
                       M_Photon_Voice_IAudioDesc_TypeInfo,
                       2);
            }
            v59 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v216)(v211, *(_QWORD *)(v216 + 8));
            if ( v213 == 0 )
              goto LABEL_343;
            v217 = v59;
            if ( v59 != 0 )
            {
              v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v213 + 64LL));
              if ( v59 == 0 )
                goto LABEL_345;
            }
            if ( *(_DWORD *)(v213 + 24) == 0 )
              goto LABEL_344;
            *(_QWORD *)(v213 + 32) = v217;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v213 + 32, v217);
            if ( v209 == nullptr )
              goto LABEL_343;
            v218 = *v209;
            v219 = *(unsigned __int16 *)(*v209 + 302);
            v220 = StringLiteral_Photon_microphone_input_source_creation_failure___0_;
            if ( *(_WORD *)(*v209 + 302) != 0 )
            {
              v221 = (_DWORD *)(*(_QWORD *)(v218 + 176) + 8LL);
              while ( *((_QWORD *)v221 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v219;
                v221 += 4;
                if ( v219 == 0 )
                  goto LABEL_250;
              }
              v222 = v218 + 16LL * (*v221 + 2) + 312;
            }
            else
            {
LABEL_250:
              v222 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                       v209,
                       M_Photon_Voice_ILogger_TypeInfo,
                       2);
            }
            (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v222)(
              v209,
              1,
              v220,
              v213,
              *(_QWORD *)(v222 + 8));
          }
          if ( *(_BYTE *)(a1 + 174) != 0 )
            v223 = v73;
          else
            v223 = 1;
          if ( (v223 & 1) != 0 )
            goto LABEL_264;
          v224 = *(_QWORD *)(a1 + 32);
          if ( v224 == 0 )
            goto LABEL_343;
          v225 = *(__int64 **)(v224 + 24);
          if ( v225 == nullptr )
            goto LABEL_343;
          v226 = *v225;
          v227 = *(unsigned __int16 *)(*v225 + 302);
          v228 = StringLiteral_Photon_microphone_failed__Falling_back_to_Unity_microphone;
          if ( *(_WORD *)(*v225 + 302) != 0 )
          {
            v229 = (_DWORD *)(*(_QWORD *)(v226 + 176) + 8LL);
            while ( *((_QWORD *)v229 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v227;
              v229 += 4;
              if ( v227 == 0 )
                goto LABEL_263;
            }
            v230 = v226 + 16LL * (*v229 + 1) + 312;
          }
          else
          {
LABEL_263:
            v230 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                     v225,
                     M_Photon_Voice_ILogger_TypeInfo,
                     1);
          }
          v42 = 1;
          (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v230)(v225, 1, v228, *(_QWORD *)(v230 + 8));
          v106 = M_Photon_Voice_DeviceInfo_TypeInfo;
          if ( *(_DWORD *)(M_Photon_Voice_DeviceInfo_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v106 = M_Photon_Voice_DeviceInfo_TypeInfo;
          }
          v43 = *(__int64 **)(v106 + 184);
          v44 = v43 + 1;
        }
        if ( v172 == 17 )
        {
          v173 = *(_QWORD *)(a1 + 32);
          if ( v173 == 0 )
            goto LABEL_343;
          v174 = *(__int64 **)(v173 + 24);
          if ( v174 == nullptr )
            goto LABEL_343;
          v175 = *v174;
          v176 = M_Photon_Voice_ILogger_TypeInfo;
          v177 = *(unsigned __int16 *)(*v174 + 302);
          v178 = StringLiteral_Setting_recorder_s_source_to_Unity_WebAudioMicIn;
          if ( *(_WORD *)(*v174 + 302) != 0 )
          {
            v179 = (_DWORD *)(*(_QWORD *)(v175 + 176) + 8LL);
            while ( *((_QWORD *)v179 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v177;
              v179 += 4;
              if ( v177 == 0 )
                goto LABEL_220;
            }
            goto LABEL_221;
          }
          goto LABEL_220;
        }
        if ( (unsigned int)(v172 - 21) > 0xFFFFFFFC )
        {
          v194 = *(_QWORD *)(a1 + 32);
          if ( v194 == 0 )
            goto LABEL_343;
          v174 = *(__int64 **)(v194 + 24);
          if ( v174 == nullptr )
            goto LABEL_343;
          v175 = *v174;
          v176 = M_Photon_Voice_ILogger_TypeInfo;
          v195 = *(unsigned __int16 *)(*v174 + 302);
          v178 = StringLiteral_Setting_recorder_s_source_to_UWP_AudioInPusher;
          if ( *(_WORD *)(*v174 + 302) != 0 )
          {
            v179 = (_DWORD *)(*(_QWORD *)(v175 + 176) + 8LL);
            while ( *((_QWORD *)v179 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v195;
              v179 += 4;
              if ( v195 == 0 )
                goto LABEL_220;
            }
            goto LABEL_221;
          }
          goto LABEL_220;
        }
        if ( v172 == 32 )
        {
          v182 = *(_QWORD *)(a1 + 32);
          if ( v182 == 0 )
            goto LABEL_343;
          v174 = *(__int64 **)(v182 + 24);
          if ( v174 == nullptr )
            goto LABEL_343;
          v175 = *v174;
          v176 = M_Photon_Voice_ILogger_TypeInfo;
          v183 = *(unsigned __int16 *)(*v174 + 302);
          v178 = StringLiteral_Setting_recorder_s_source_to_Switch_AudioInPusher;
          if ( *(_WORD *)(*v174 + 302) != 0 )
          {
            v179 = (_DWORD *)(*(_QWORD *)(v175 + 176) + 8LL);
            while ( *((_QWORD *)v179 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v183;
              v179 += 4;
              if ( v183 == 0 )
                goto LABEL_220;
            }
            goto LABEL_221;
          }
          goto LABEL_220;
        }
        goto LABEL_272;
      }
      v75 = *(_QWORD *)(a1 + 32);
      if ( v75 != 0 )
      {
        v57 = *(__int64 **)(v75 + 24);
        v58 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
        LODWORD(a16) = Photon_Voice_Unity_Recorder__get_MicrophoneType(a1);
        v59 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
                M_Photon_Voice_Unity_Recorder_MicType_TypeInfo,
                &a16);
        if ( v58 != 0 )
        {
          v76 = v59;
          if ( v59 != 0 )
          {
            v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v58 + 64LL));
            if ( v59 == 0 )
              goto LABEL_345;
          }
          if ( *(_DWORD *)(v58 + 24) == 0 )
          {
LABEL_344:
            v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v59);
LABEL_345:
            v284 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v59);
            v285 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v284, 0);
            return Photon_Voice_Unity_Recorder__SetIosAudioSessionParameters(v285);
          }
          *(_QWORD *)(v58 + 32) = v76;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 32, v76);
          if ( v57 != nullptr )
          {
            v61 = *v57;
            v62 = M_Photon_Voice_ILogger_TypeInfo;
            v77 = *(unsigned __int16 *)(*v57 + 302);
            v64 = StringLiteral_unknown_MicrophoneType_value__0_;
            if ( *(_WORD *)(*v57 + 302) != 0 )
            {
              v65 = (_DWORD *)(*(_QWORD *)(v61 + 176) + 8LL);
              while ( *((_QWORD *)v65 - 1) != M_Photon_Voice_ILogger_TypeInfo )
              {
                --v77;
                v65 += 4;
                if ( v77 == 0 )
                  goto LABEL_51;
              }
LABEL_52:
              v78 = v61 + 16LL * (*v65 + 2) + 312;
              goto LABEL_53;
            }
            goto LABEL_51;
          }
        }
      }
      goto LABEL_343;
    default:
      break;
  }
  v56 = *(_QWORD *)(a1 + 32);
  if ( v56 == 0 )
    goto LABEL_343;
  v57 = *(__int64 **)(v56 + 24);
  v58 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  LODWORD(a16) = *(_DWORD *)(a1 + 120);
  v59 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
          M_Photon_Voice_Unity_Recorder_InputSourceType_TypeInfo,
          &a16);
  if ( v58 == 0 )
    goto LABEL_343;
  v60 = v59;
  if ( v59 != 0 )
  {
    v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v59, *(_QWORD *)(*(_QWORD *)v58 + 64LL));
    if ( v59 == 0 )
      goto LABEL_345;
  }
  if ( *(_DWORD *)(v58 + 24) == 0 )
    goto LABEL_344;
  *(_QWORD *)(v58 + 32) = v60;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v58 + 32, v60);
  if ( v57 == nullptr )
    goto LABEL_343;
  v61 = *v57;
  v62 = M_Photon_Voice_ILogger_TypeInfo;
  v63 = *(unsigned __int16 *)(*v57 + 302);
  v64 = StringLiteral_unknown_Source_value__0_;
  if ( *(_WORD *)(*v57 + 302) != 0 )
  {
    v65 = (_DWORD *)(*(_QWORD *)(v61 + 176) + 8LL);
    while ( *((_QWORD *)v65 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v63;
      v65 += 4;
      if ( v63 == 0 )
        goto LABEL_51;
    }
    goto LABEL_52;
  }
LABEL_51:
  v78 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v57, v62, 2);
LABEL_53:
  (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v78)(v57, 1, v64, v58, *(_QWORD *)(v78 + 8));
LABEL_323:
  v269 = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v269 = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
  }
  return **(_QWORD **)(v269 + 184);
}


// ===== Photon.Voice.Unity.Recorder :: public bool SetIosAudioSessionParameters(AudioSessionParameters asp)
// RVA 0x56ECDA0-0x56ECDB0
__int64 __fastcall Photon_Voice_Unity_Recorder__SetIosAudioSessionParameters(__int64 a1, __int64 a2, __int64 a3)
{
  return Photon_Voice_Unity_Recorder__SetIosAudioSessionParameters_0(a1, a2, HIDWORD(a2), a3);
}


// ===== Photon.Voice.Unity.Recorder :: public bool SetIosAudioSessionParameters(AudioSessionCategory category, AudioSessionMode mode, AudioSessionCategoryOption[] options)
// RVA 0x56ECDB0-0x56ECFEC
__int64 __fastcall Photon_Voice_Unity_Recorder__SetIosAudioSessionParameters_0(
        __int64 a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9)
{
  int v13; // w24
  __int64 v14; // x8
  int *v15; // x9
  int v16; // t1
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 *v20; // x20
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x8
  __int64 v24; // x9
  __int64 v25; // x22
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (unk_6E3FD91 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IOS_AudioSessionParameters_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_iOSAudioSessionParameters_changed_to__0_);
    unk_6E3FD91 = 1;
  }
  if ( a4 != 0 && (int)*(_QWORD *)(a4 + 24) >= 1 )
  {
    v13 = 0;
    v14 = (unsigned int)*(_QWORD *)(a4 + 24);
    v15 = (int *)(a4 + 32);
    do
    {
      v16 = *v15++;
      --v14;
      v13 |= v16;
    }
    while ( v14 != 0 );
  }
  else
  {
    v13 = 0;
  }
  if ( *(_DWORD *)(a1 + 152) == a2
    && *(_DWORD *)(a1 + 156) == a3
    && (unsigned int)Photon_Voice_IOS_AudioSessionParameters__CategoryOptionsToInt(a1 + 152) == v13 )
  {
    return 0;
  }
  *(_QWORD *)(a1 + 160) = a4;
  *(_DWORD *)(a1 + 152) = a2;
  *(_DWORD *)(a1 + 156) = a3;
  v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, a4);
  v19 = *(_QWORD *)(a1 + 32);
  if ( v19 != 0 )
  {
    v20 = *(__int64 **)(v19 + 24);
    v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    a9 = *(_OWORD *)(a1 + 152);
    v18 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(
            M_Photon_Voice_IOS_AudioSessionParameters_TypeInfo,
            &a9);
    if ( v21 != 0 )
    {
      v22 = v18;
      if ( v18 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
        if ( v18 == 0 )
          goto LABEL_33;
      }
      if ( *(_DWORD *)(v21 + 24) == 0 )
      {
LABEL_32:
        v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v18);
LABEL_33:
        v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
        return Photon_Voice_Unity_Recorder__SetAndroidNativeMicrophoneSettings(v29);
      }
      *(_QWORD *)(v21 + 32) = v22;
      v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v22);
      if ( v20 != nullptr )
      {
        v23 = *v20;
        v24 = *(unsigned __int16 *)(*v20 + 302);
        v25 = StringLiteral_Recorder_iOSAudioSessionParameters_changed_to__0_;
        if ( *(_WORD *)(*v20 + 302) != 0 )
        {
          v26 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
          while ( *((_QWORD *)v26 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v24;
            v26 += 4;
            if ( v24 == 0 )
              goto LABEL_23;
          }
          v27 = v23 + 16LL * (*v26 + 2) + 312;
        }
        else
        {
LABEL_23:
          v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v20,
                  M_Photon_Voice_ILogger_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v27)(
          v20,
          3,
          v25,
          v21,
          *(_QWORD *)(v27 + 8));
        if ( *(_DWORD *)(a1 + 120) != 0 )
          return 1;
        result = Photon_Voice_Unity_Recorder__get_MicrophoneType(a1);
        if ( (_DWORD)result != 1 )
          return 1;
        if ( *(_BYTE *)(a1 + 137) != 0 )
          *(_DWORD *)(a1 + 220) = 1;
        return result;
      }
    }
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  goto LABEL_32;
}


// ===== Photon.Voice.Unity.Recorder :: public bool SetAndroidNativeMicrophoneSettings(bool aec = False, bool agc = False, bool ns = False)
// RVA 0x56ECFEC-0x56ED264
__int64 __fastcall Photon_Voice_Unity_Recorder__SetAndroidNativeMicrophoneSettings(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v13; // w22
  int v14; // w24
  int v15; // w23
  __int64 result; // x0
  __int64 v17; // x8
  __int64 *v18; // x20
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x22
  __int64 v23; // x22
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x22
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0

  v13 = a2 & 1;
  if ( (unk_6E3FD92 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_nativeAndroidMicrophoneSettings_changed_to_aec____0);
    unk_6E3FD92 = 1;
  }
  v14 = a3 & 1;
  v15 = a4 & 1;
  if ( *(unsigned __int8 *)(a1 + 168) == v13
    && *(unsigned __int8 *)(a1 + 169) == v14
    && *(unsigned __int8 *)(a1 + 170) == v15 )
  {
    return 0;
  }
  v17 = *(_QWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 168) = v13;
  *(_BYTE *)(a1 + 169) = v14;
  *(_BYTE *)(a1 + 170) = v15;
  if ( v17 != 0 )
  {
    v18 = *(__int64 **)(v17 + 24);
    v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
    BYTE4(a10) = v13;
    v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    if ( v19 != 0 )
    {
      v21 = v20;
      if ( v20 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
        if ( v20 == 0 )
          goto LABEL_33;
      }
      if ( *(_DWORD *)(v19 + 24) == 0 )
        goto LABEL_32;
      *(_QWORD *)(v19 + 32) = v21;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 32, v21);
      LOBYTE(a10) = v14;
      v20 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
      v22 = v20;
      if ( v20 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
        if ( v20 == 0 )
          goto LABEL_33;
      }
      if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_32;
      *(_QWORD *)(v19 + 40) = v22;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 40, v22);
      BYTE4(a9) = v15;
      v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a9 + 4);
      v23 = v20;
      if ( v20 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v19 + 64LL));
        if ( v20 == 0 )
          goto LABEL_33;
      }
      if ( *(_DWORD *)(v19 + 24) <= 2u )
      {
LABEL_32:
        v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
LABEL_33:
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v20);
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
        return Photon_Voice_Unity_Recorder__ResetLocalAudio(v30);
      }
      *(_QWORD *)(v19 + 48) = v23;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 48, v23);
      if ( v18 != nullptr )
      {
        v24 = *v18;
        v25 = *(unsigned __int16 *)(*v18 + 302);
        v26 = StringLiteral_Recorder_nativeAndroidMicrophoneSettings_changed_to_aec____0;
        if ( *(_WORD *)(*v18 + 302) != 0 )
        {
          v27 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
          while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v25;
            v27 += 4;
            if ( v25 == 0 )
              goto LABEL_23;
          }
          v28 = v24 + 16LL * (*v27 + 2) + 312;
        }
        else
        {
LABEL_23:
          v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v18,
                  M_Photon_Voice_ILogger_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v28)(
          v18,
          3,
          v26,
          v19,
          *(_QWORD *)(v28 + 8));
        if ( *(_DWORD *)(a1 + 120) != 0 )
          return 1;
        result = Photon_Voice_Unity_Recorder__get_MicrophoneType(a1);
        if ( (_DWORD)result != 1 )
          return 1;
        if ( *(_BYTE *)(a1 + 137) != 0 )
          *(_DWORD *)(a1 + 220) = 1;
        return result;
      }
    }
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_32;
}


// ===== Photon.Voice.Unity.Recorder :: public bool ResetLocalAudio()
// RVA 0x56ED264-0x56ED47C
__int64 __fastcall Photon_Voice_Unity_Recorder__ResetLocalAudio(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 *v4; // x20
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x21
  _DWORD *v8; // x10
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 *v11; // x19
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x20
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v18; // x19
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x19
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2

  if ( (unk_6E3FD93 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IResettable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_InputSource_is_null_or_not_resettable_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Resetting_local_audio_);
    unk_6E3FD93 = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v2, M_Photon_Voice_IResettable_TypeInfo) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 != 0 )
    {
      v4 = *(__int64 **)(v3 + 24);
      if ( v4 != nullptr )
      {
        v5 = *v4;
        v6 = *(unsigned __int16 *)(*v4 + 302);
        v7 = StringLiteral_Resetting_local_audio_;
        if ( *(_WORD *)(*v4 + 302) != 0 )
        {
          v8 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
          while ( *((_QWORD *)v8 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v6;
            v8 += 4;
            if ( v6 == 0 )
              goto LABEL_11;
          }
          v9 = v5 + 16LL * (*v8 + 1) + 312;
        }
        else
        {
LABEL_11:
          v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v4, M_Photon_Voice_ILogger_TypeInfo, 1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v9)(v4, 3, v7, *(_QWORD *)(v9 + 8));
        v18 = *(_QWORD *)(a1 + 72);
        if ( ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, M_Photon_Voice_IResettable_TypeInfo) != 0 )
        {
          v19 = M_Photon_Voice_IResettable_TypeInfo;
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, M_Photon_Voice_IResettable_TypeInfo);
          v21 = *(_QWORD *)v20;
          v22 = v20;
          v23 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
          {
            v24 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
            while ( *((_QWORD *)v24 - 1) != v19 )
            {
              --v23;
              v24 += 4;
              if ( v23 == 0 )
                goto LABEL_27;
            }
            v25 = v21 + 16LL * *v24 + 312;
          }
          else
          {
LABEL_27:
            v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_2DBCD4C)(v20, v19, 0);
          }
          (*(void (__fastcall **)(__int64, _QWORD))v25)(v22, *(_QWORD *)(v25 + 8));
          return 1;
        }
      }
    }
LABEL_30:
    v26 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_WebRtcAudioDsp__AdjustVoiceInfo(v26, v27, v28);
  }
  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 == 0 )
    goto LABEL_30;
  v11 = *(__int64 **)(v10 + 24);
  if ( v11 == nullptr )
    goto LABEL_30;
  v12 = *v11;
  v13 = *(unsigned __int16 *)(*v11 + 302);
  v14 = StringLiteral_InputSource_is_null_or_not_resettable_;
  if ( *(_WORD *)(*v11 + 302) != 0 )
  {
    v15 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
    while ( *((_QWORD *)v15 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v13;
      v15 += 4;
      if ( v13 == 0 )
        goto LABEL_18;
    }
    v16 = v12 + 16LL * (*v15 + 1) + 312;
  }
  else
  {
LABEL_18:
    v16 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v11, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v16)(v11, 4, v14, *(_QWORD *)(v16 + 8));
  return 0;
}


// ===== Photon.Voice.Unity.Recorder :: protected virtual void SendPhotonVoiceCreatedMessage()
// RVA 0x56ED820-0x56ED8DC
__int64 __fastcall Photon_Voice_Unity_Recorder__SendPhotonVoiceCreatedMessage(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0

  if ( (unk_6E3FD95 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_PhotonVoiceCreatedParams_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PhotonVoiceCreated);
    unk_6E3FD95 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_PhotonVoiceCreatedParams_TypeInfo);
  Photon_Voice_Unity_PhotonVoiceCreatedParams___ctor();
  if ( v3 != 0 )
  {
    *(_QWORD *)(v3 + 16) = *(_QWORD *)(a1 + 64);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 16);
    *(_QWORD *)(v3 + 24) = *(_QWORD *)(a1 + 72);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 24);
    if ( v2 != 0 )
      JUMPOUT(0x62F152C);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_Recorder__Update(v4);
}


// ===== Photon.Voice.Unity.Recorder :: protected void Update()
// RVA 0x56ED8DC-0x56EDA30
__int64 __fastcall Photon_Voice_Unity_Recorder__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x21
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E3FD96 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Restarting_recording);
    unk_6E3FD96 = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(
                         a1 + 216,
                         0,
                         0) != 0 )
      Photon_Voice_Unity_Recorder__HandleDeviceChange(a1);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Threading_Interlocked__Exchange)(a1 + 220, 0, 0);
    if ( (_DWORD)result != 0 && *(_BYTE *)(a1 + 137) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 32);
      if ( v4 != 0 && (v5 = *(__int64 **)(v4 + 24)) != nullptr )
      {
        v6 = *v5;
        v7 = *(unsigned __int16 *)(*v5 + 302);
        v8 = StringLiteral_Restarting_recording;
        if ( *(_WORD *)(*v5 + 302) != 0 )
        {
          v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
          while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v7;
            v9 += 4;
            if ( v7 == 0 )
              goto LABEL_16;
          }
          v10 = v6 + 16LL * (*v9 + 1) + 312;
        }
        else
        {
LABEL_16:
          v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v5,
                  M_Photon_Voice_ILogger_TypeInfo,
                  1);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v5, 3, v8, *(_QWORD *)(v10 + 8));
        return Photon_Voice_Unity_Recorder__StartRecording(a1);
      }
      else
      {
        v11 = ((__int64 (*)(void))unk_2D83BE0)();
        return Photon_Voice_Unity_Recorder__HandleDeviceChange(v11);
      }
    }
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: private void HandleDeviceChange()
// RVA 0x56EDA30-0x56EDBC8
__int64 __fastcall Photon_Voice_Unity_Recorder__HandleDeviceChange(__int64 result)
{
  __int64 v1; // x19
  char v2; // w0
  __int64 v3; // x8
  __int64 *v4; // x19
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x20
  _DWORD *v8; // x10
  __int64 v9; // x0
  __int64 *v10; // x20
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x21
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0

  v1 = result;
  if ( (unk_6E3FD98 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Restarting_Recording_as_a_result_of_audio_config_device_chan);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Local_audio_reset_as_a_result_of_audio_config_device_change_);
    unk_6E3FD98 = 1;
  }
  if ( *(_BYTE *)(v1 + 137) == 0 || *(_DWORD *)(v1 + 120) != 0 )
    return result;
  v2 = Photon_Voice_Unity_Recorder__ResetLocalAudio(v1);
  v3 = *(_QWORD *)(v1 + 32);
  if ( (v2 & 1) != 0 )
  {
    if ( v3 != 0 )
    {
      v4 = *(__int64 **)(v3 + 24);
      if ( v4 != nullptr )
      {
        v5 = *v4;
        v6 = *(unsigned __int16 *)(*v4 + 302);
        v7 = StringLiteral_Local_audio_reset_as_a_result_of_audio_config_device_change_;
        if ( *(_WORD *)(*v4 + 302) != 0 )
        {
          v8 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
          while ( *((_QWORD *)v8 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v6;
            v8 += 4;
            if ( v6 == 0 )
              goto LABEL_13;
          }
          v9 = v5 + 16LL * (*v8 + 1) + 312;
        }
        else
        {
LABEL_13:
          v9 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v4, M_Photon_Voice_ILogger_TypeInfo, 1);
        }
        return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v9)(v4, 3, v7, *(_QWORD *)(v9 + 8));
      }
    }
LABEL_26:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_Recorder__OnDestroy(v16);
  }
  if ( v3 == 0 )
    goto LABEL_26;
  v10 = *(__int64 **)(v3 + 24);
  if ( v10 == nullptr )
    goto LABEL_26;
  v11 = *v10;
  v12 = *(unsigned __int16 *)(*v10 + 302);
  v13 = StringLiteral_Restarting_Recording_as_a_result_of_audio_config_device_chan;
  if ( *(_WORD *)(*v10 + 302) != 0 )
  {
    v14 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
    while ( *((_QWORD *)v14 - 1) != M_Photon_Voice_ILogger_TypeInfo )
    {
      --v12;
      v14 += 4;
      if ( v12 == 0 )
        goto LABEL_20;
    }
    v15 = v11 + 16LL * (*v14 + 1) + 312;
  }
  else
  {
LABEL_20:
    v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v10, M_Photon_Voice_ILogger_TypeInfo, 1);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v15)(v10, 3, v13, *(_QWORD *)(v15 + 8));
  if ( *(_BYTE *)(v1 + 137) != 0 )
    *(_DWORD *)(v1 + 220) = 1;
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: private void OnDestroy()
// RVA 0x56EDBC8-0x56EDCF4
__int64 __fastcall Photon_Voice_Unity_Recorder__OnDestroy(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 *v5; // x20
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x21
  _DWORD *v9; // x10
  __int64 v10; // x0
  __int64 v11; // x2
  __int64 v12; // x0
  _QWORD *v13; // x1

  if ( (unk_6E3FD97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Recorder_is_about_to_be_destroyed__removing_local_voice_);
    unk_6E3FD97 = 1;
  }
  v2 = a1[10];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = a1[4];
    if ( v4 == 0 )
      goto LABEL_17;
    v5 = *(__int64 **)(v4 + 24);
    if ( v5 == nullptr )
      goto LABEL_17;
    v6 = *v5;
    v7 = *(unsigned __int16 *)(*v5 + 302);
    v8 = StringLiteral_Recorder_is_about_to_be_destroyed__removing_local_voice_;
    if ( *(_WORD *)(*v5 + 302) != 0 )
    {
      v9 = (_DWORD *)(*(_QWORD *)(v6 + 176) + 8LL);
      while ( *((_QWORD *)v9 - 1) != M_Photon_Voice_ILogger_TypeInfo )
      {
        --v7;
        v9 += 4;
        if ( v7 == 0 )
          goto LABEL_12;
      }
      v10 = v6 + 16LL * (*v9 + 1) + 312;
    }
    else
    {
LABEL_12:
      v10 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v5, M_Photon_Voice_ILogger_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v10)(v5, 3, v8, *(_QWORD *)(v10 + 8));
    Photon_Voice_Unity_Recorder__StopRecording(a1);
    v12 = a1[10];
    if ( v12 != 0 )
      v13 = a1;
    else
LABEL_17:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_VoiceConnection__RemoveRecorder(v12, v13, v11);
  }
  return result;
}


// ===== Photon.Voice.Unity.Recorder :: private void OnApplicationPause(bool paused)
// RVA 0x56EDDB8-0x56EDF70
__int64 __fastcall Photon_Voice_Unity_Recorder__OnApplicationPause(
        __int64 a1,
        char a2,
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
  __int64 *v15; // x21
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x23
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x23
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3FD99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnApplicationPause__0__);
    unk_6E3FD99 = 1;
  }
  v12 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v14 = *(_QWORD *)(a1 + 32);
  if ( v14 != 0 )
  {
    v15 = *(__int64 **)(v14 + 24);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    BYTE4(a10) = a2 & 1;
    v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    if ( v16 != 0 )
    {
      v18 = v17;
      if ( v17 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
        if ( v17 == 0 )
          goto LABEL_22;
      }
      if ( *(_DWORD *)(v16 + 24) == 0 )
      {
LABEL_21:
        v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
LABEL_22:
        v24 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v24, 0);
        return Photon_Voice_Unity_Recorder__HandleApplicationPause(v25);
      }
      *(_QWORD *)(v16 + 32) = v18;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v18);
      if ( v15 != nullptr )
      {
        v19 = *v15;
        v20 = *(unsigned __int16 *)(*v15 + 302);
        v21 = StringLiteral_OnApplicationPause__0__;
        if ( *(_WORD *)(*v15 + 302) != 0 )
        {
          v22 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v22 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v20;
            v22 += 4;
            if ( v20 == 0 )
              goto LABEL_16;
          }
          v23 = v19 + 16LL * (*v22 + 2) + 312;
        }
        else
        {
LABEL_16:
          v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v15,
                  M_Photon_Voice_ILogger_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v23)(
          v15,
          4,
          v21,
          v16,
          *(_QWORD *)(v23 + 8));
        return Photon_Voice_Unity_Recorder__HandleApplicationPause(a1);
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_21;
}


// ===== Photon.Voice.Unity.Recorder :: private void HandleApplicationPause(bool paused)
// RVA 0x56EDF70-0x56EE3D8
__int64 __fastcall Photon_Voice_Unity_Recorder__HandleApplicationPause(
        __int64 a1,
        char a2,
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
  __int64 *v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x23
  __int64 v20; // x0
  __int64 v21; // x23
  __int64 v22; // x0
  __int64 v23; // x23
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x23
  _DWORD *v27; // x10
  __int64 v28; // x0
  __int64 result; // x0
  int v30; // w8
  __int64 v31; // x8
  __int64 *v32; // x20
  __int64 v33; // x8
  __int64 v34; // x9
  __int64 v35; // x21
  _DWORD *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 *v39; // x20
  __int64 v40; // x8
  __int64 v41; // x9
  __int64 v42; // x21
  _DWORD *v43; // x10
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 *v46; // x20
  __int64 v47; // x8
  __int64 v48; // x9
  __int64 v49; // x21
  _DWORD *v50; // x10
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0

  if ( (unk_6E3FD9B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Local_audio_reset_as_application_is_back_from_background_or_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stopping_recording_as_application_went_to_background_or_paus);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Starting_recording_as_application_is_back_from_background_or);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_App_paused____0___isPausedOrInBackground____1___StopRecordin);
    unk_6E3FD9B = 1;
  }
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 == 0 )
    goto LABEL_62;
  v13 = *(__int64 **)(v12 + 24);
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  BYTE4(a10) = a2 & 1;
  v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  if ( v14 == 0 )
    goto LABEL_62;
  v16 = v15;
  if ( v15 != 0 )
  {
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
    if ( v17 == 0 )
      goto LABEL_63;
  }
  if ( *(_DWORD *)(v14 + 24) != 0 )
  {
    *(_QWORD *)(v14 + 32) = v16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v16);
    LOBYTE(a10) = *(_BYTE *)(a1 + 171);
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a10);
    v19 = v18;
    if ( v18 != 0 )
    {
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
      if ( v17 == 0 )
        goto LABEL_63;
    }
    if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v14 + 40) = v19;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 40, v19);
      BYTE4(a9) = *(_BYTE *)(a1 + 172);
      v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a9 + 4);
      v21 = v20;
      if ( v20 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v20, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
        if ( v17 == 0 )
          goto LABEL_63;
      }
      if ( *(_DWORD *)(v14 + 24) > 2u )
      {
        *(_QWORD *)(v14 + 48) = v21;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 48, v21);
        LOBYTE(a9) = *(_BYTE *)(a1 + 137);
        v22 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a9);
        v23 = v22;
        if ( v22 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
          if ( v17 == 0 )
            goto LABEL_63;
        }
        if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v14 + 56) = v23;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 56, v23);
          if ( v13 == nullptr )
          {
LABEL_62:
            v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_63:
            v52 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
            v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v52, 0);
            return Photon_Voice_Unity_Recorder__OnApplicationFocus(v53);
          }
          v24 = *v13;
          v25 = *(unsigned __int16 *)(*v13 + 302);
          v26 = StringLiteral_App_paused____0___isPausedOrInBackground____1___StopRecordin;
          if ( *(_WORD *)(*v13 + 302) != 0 )
          {
            v27 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
            while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_ILogger_TypeInfo )
            {
              --v25;
              v27 += 4;
              if ( v25 == 0 )
                goto LABEL_22;
            }
            v28 = v24 + 16LL * (*v27 + 2) + 312;
          }
          else
          {
LABEL_22:
            v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                    v13,
                    M_Photon_Voice_ILogger_TypeInfo,
                    2);
          }
          result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v28)(
                     v13,
                     3,
                     v26,
                     v14,
                     *(_QWORD *)(v28 + 8));
          if ( *(_BYTE *)(a1 + 171) != (a2 & 1) )
          {
            if ( (a2 & 1) != 0 )
            {
              v30 = *(unsigned __int8 *)(a1 + 172);
              *(_BYTE *)(a1 + 171) = 1;
              if ( v30 == 0 || *(_BYTE *)(a1 + 137) == 0 )
                return result;
              v31 = *(_QWORD *)(a1 + 32);
              if ( v31 != 0 )
              {
                v32 = *(__int64 **)(v31 + 24);
                if ( v32 != nullptr )
                {
                  v33 = *v32;
                  v34 = *(unsigned __int16 *)(*v32 + 302);
                  v35 = StringLiteral_Stopping_recording_as_application_went_to_background_or_paus;
                  if ( *(_WORD *)(*v32 + 302) != 0 )
                  {
                    v36 = (_DWORD *)(*(_QWORD *)(v33 + 176) + 8LL);
                    while ( *((_QWORD *)v36 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                    {
                      --v34;
                      v36 += 4;
                      if ( v34 == 0 )
                        goto LABEL_34;
                    }
                    v37 = v33 + 16LL * (*v36 + 1) + 312;
                  }
                  else
                  {
LABEL_34:
                    v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                            v32,
                            M_Photon_Voice_ILogger_TypeInfo,
                            1);
                  }
                  (*(void (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v37)(v32, 3, v35, *(_QWORD *)(v37 + 8));
                  return Photon_Voice_Unity_Recorder__StopRecording((_QWORD *)a1);
                }
              }
              goto LABEL_62;
            }
            if ( *(_BYTE *)(a1 + 172) != 0 )
            {
              if ( *(_BYTE *)(a1 + 137) != 0 )
              {
                v38 = *(_QWORD *)(a1 + 32);
                if ( v38 != 0 )
                {
                  v39 = *(__int64 **)(v38 + 24);
                  if ( v39 != nullptr )
                  {
                    v40 = *v39;
                    v41 = *(unsigned __int16 *)(*v39 + 302);
                    v42 = StringLiteral_Starting_recording_as_application_is_back_from_background_or;
                    if ( *(_WORD *)(*v39 + 302) != 0 )
                    {
                      v43 = (_DWORD *)(*(_QWORD *)(v40 + 176) + 8LL);
                      while ( *((_QWORD *)v43 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                      {
                        --v41;
                        v43 += 4;
                        if ( v41 == 0 )
                          goto LABEL_43;
                      }
                      v44 = v40 + 16LL * (*v43 + 1) + 312;
                    }
                    else
                    {
LABEL_43:
                      v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                              v39,
                              M_Photon_Voice_ILogger_TypeInfo,
                              1);
                    }
                    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v44)(
                               v39,
                               3,
                               v42,
                               *(_QWORD *)(v44 + 8));
                    if ( *(_BYTE *)(a1 + 137) != 0 )
                      *(_DWORD *)(a1 + 220) = 1;
                    goto LABEL_59;
                  }
                }
                goto LABEL_62;
              }
            }
            else
            {
              result = Photon_Voice_Unity_Recorder__ResetLocalAudio(a1);
              if ( (result & 1) != 0 )
              {
                v45 = *(_QWORD *)(a1 + 32);
                if ( v45 != 0 )
                {
                  v46 = *(__int64 **)(v45 + 24);
                  if ( v46 != nullptr )
                  {
                    v47 = *v46;
                    v48 = *(unsigned __int16 *)(*v46 + 302);
                    v49 = StringLiteral_Local_audio_reset_as_application_is_back_from_background_or_;
                    if ( *(_WORD *)(*v46 + 302) != 0 )
                    {
                      v50 = (_DWORD *)(*(_QWORD *)(v47 + 176) + 8LL);
                      while ( *((_QWORD *)v50 - 1) != M_Photon_Voice_ILogger_TypeInfo )
                      {
                        --v48;
                        v50 += 4;
                        if ( v48 == 0 )
                          goto LABEL_51;
                      }
                      v51 = v47 + 16LL * (*v50 + 1) + 312;
                    }
                    else
                    {
LABEL_51:
                      v51 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                              v46,
                              M_Photon_Voice_ILogger_TypeInfo,
                              1);
                    }
                    result = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))v51)(
                               v46,
                               3,
                               v49,
                               *(_QWORD *)(v51 + 8));
                    goto LABEL_59;
                  }
                }
                goto LABEL_62;
              }
            }
LABEL_59:
            *(_BYTE *)(a1 + 171) = 0;
          }
          return result;
        }
      }
    }
  }
  ((void (*)(void))unk_2D83BE8)();
  goto LABEL_62;
}


// ===== Photon.Voice.Unity.Recorder :: private void OnApplicationFocus(bool focused)
// RVA 0x56EE3D8-0x56EE594
__int64 __fastcall Photon_Voice_Unity_Recorder__OnApplicationFocus(
        __int64 a1,
        char a2,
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
  __int64 *v15; // x21
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x23
  __int64 v19; // x8
  __int64 v20; // x9
  __int64 v21; // x23
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (unk_6E3FD9A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_ILogger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnApplicationFocus__0__);
    unk_6E3FD9A = 1;
  }
  v12 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v14 = *(_QWORD *)(a1 + 32);
  if ( v14 != 0 )
  {
    v15 = *(__int64 **)(v14 + 24);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
    BYTE4(a10) = a2 & 1;
    v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
    if ( v16 != 0 )
    {
      v18 = v17;
      if ( v17 != 0 )
      {
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
        if ( v17 == 0 )
          goto LABEL_22;
      }
      if ( *(_DWORD *)(v16 + 24) == 0 )
      {
LABEL_21:
        v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
LABEL_22:
        v30 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v30, 0);
        return Photon_Voice_Unity_Recorder___ctor(v31);
      }
      *(_QWORD *)(v16 + 32) = v18;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v18);
      if ( v15 != nullptr )
      {
        v19 = *v15;
        v20 = *(unsigned __int16 *)(*v15 + 302);
        v21 = StringLiteral_OnApplicationFocus__0__;
        if ( *(_WORD *)(*v15 + 302) != 0 )
        {
          v22 = (_DWORD *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v22 - 1) != M_Photon_Voice_ILogger_TypeInfo )
          {
            --v20;
            v22 += 4;
            if ( v20 == 0 )
              goto LABEL_16;
          }
          v23 = v19 + 16LL * (*v22 + 2) + 312;
        }
        else
        {
LABEL_16:
          v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
                  v15,
                  M_Photon_Voice_ILogger_TypeInfo,
                  2);
        }
        (*(void (__fastcall **)(__int64 *, __int64, __int64, __int64, _QWORD))v23)(
          v15,
          4,
          v21,
          v16,
          *(_QWORD *)(v23 + 8));
        return Photon_Voice_Unity_Recorder__HandleApplicationPause(a1, (a2 & 1) == 0, v24, v25, v26, v27, v28, v29);
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_21;
}


// ===== Photon.Voice.Unity.Recorder :: public void .ctor()
// RVA 0x56EE594-0x56EE70C
__int64 __fastcall Photon_Voice_Unity_Recorder___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  int v4; // w9
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x0
  char v8; // w9
  __int128 *v9; // x8
  __int128 v10; // q0
  __int128 v11; // q1
  __int64 v12; // x1

  if ( (unk_6E3FD9C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_AndroidAudioInParameters_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IOS_AudioSessionParametersPresets_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_DeviceInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo);
    unk_6E3FD9C = 1;
  }
  v2 = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
  *(_QWORD *)(a1 + 44) = 0x1F43C23D70ALL;
  if ( *(_DWORD *)(v2 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Photon_Voice_LocalVoiceAudioDummy_TypeInfo;
  }
  *(_QWORD *)(a1 + 64) = **(_QWORD **)(v2 + 184);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v3 = M_Photon_Voice_IOS_AudioSessionParametersPresets_TypeInfo;
  *(_WORD *)(a1 + 136) = 257;
  *(_QWORD *)(a1 + 108) = 0x9C4000005DC0LL;
  v4 = *(_DWORD *)(v3 + 228);
  *(_BYTE *)(a1 + 107) = 1;
  *(_DWORD *)(a1 + 116) = 30000;
  if ( v4 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_Photon_Voice_IOS_AudioSessionParametersPresets_TypeInfo;
  }
  *(_OWORD *)(a1 + 152) = *(_OWORD *)*(_QWORD *)(v3 + 184);
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 160, 0);
  v5 = M_Photon_Voice_Unity_AndroidAudioInParameters_TypeInfo;
  if ( *(_DWORD *)(M_Photon_Voice_Unity_AndroidAudioInParameters_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v5 = M_Photon_Voice_Unity_AndroidAudioInParameters_TypeInfo;
  }
  v6 = *(_QWORD *)(v5 + 184);
  v7 = M_Photon_Voice_DeviceInfo_TypeInfo;
  v8 = *(_BYTE *)(v6 + 2);
  LOWORD(v6) = *(_WORD *)v6;
  *(_BYTE *)(a1 + 170) = v8;
  *(_WORD *)(a1 + 168) = v6;
  *(_WORD *)(a1 + 174) = 257;
  if ( *(_DWORD *)(v7 + 228) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v7 = M_Photon_Voice_DeviceInfo_TypeInfo;
  }
  v9 = *(__int128 **)(v7 + 184);
  v11 = *v9;
  v10 = v9[1];
  *(_QWORD *)(a1 + 208) = *((_QWORD *)v9 + 4);
  *(_OWORD *)(a1 + 176) = v11;
  *(_OWORD *)(a1 + 192) = v10;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 184, 0);
  return Photon_Voice_Unity_VoiceComponent___ctor(a1, v12);
}


// ===== Recorder.<> :: private static void .cctor()
// RVA 0x56EE70C-0x56EE774
void Photon_Voice_Unity_Recorder___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FD9D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_Recorder___c_TypeInfo);
    unk_6E3FD9D = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_Recorder___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Voice_Unity_Recorder___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== Recorder.<> :: public void .ctor()
// RVA 0x56EE774-0x56EE77C
void Photon_Voice_Unity_Recorder___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Recorder.<> :: internal IAudioDesc <CreateLocalVoiceAudioAndSource>b__134_0()
// RVA 0x56EE77C-0x56EE7F4
__int64 Photon_Voice_Unity_Recorder___c___CreateLocalVoiceAudioAndSource_b__134_0()
{
  __int64 v0; // x19

  if ( (unk_6E3FD9E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_ToneAudioPusher_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_ToneAudioPusher_float__TypeInfo);
    unk_6E3FD9E = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_ToneAudioPusher_float__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD))Photon_Voice_AudioUtil_ToneAudioPusher_float____ctor)(
    v0,
    440,
    100,
    48000,
    1,
    M_Method_Photon_Voice_AudioUtil_ToneAudioPusher_float___ctor__);
  return v0;
}


// ===== Recorder.<> :: internal void <VoiceDetectorCalibrate>b__0(float newThreshold)
// RVA 0x56EE7F4-0x56EE8DC
void __fastcall Photon_Voice_Unity_Recorder___c__DisplayClass127_0___VoiceDetectorCalibrate_b__0(__int64 a1)
{
  __int64 v2; // x20
  __int64 VoiceDetector; // x0
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x9
  _DWORD *v7; // x10
  __int64 v8; // x0
  float v9; // s0
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x0

  if ( (unk_6E3FD9F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo);
    unk_6E3FD9F = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 || (VoiceDetector = Photon_Voice_Unity_Recorder__get_VoiceDetector(*(_QWORD *)(a1 + 16))) == 0 )
  {
LABEL_15:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Voice_Unity_RecorderPreset__Awake(v12);
    return;
  }
  v4 = *(_QWORD *)VoiceDetector;
  v5 = VoiceDetector;
  v6 = *(unsigned __int16 *)(*(_QWORD *)VoiceDetector + 302LL);
  if ( *(_WORD *)(*(_QWORD *)VoiceDetector + 302LL) != 0 )
  {
    v7 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
    while ( *((_QWORD *)v7 - 1) != M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo )
    {
      --v6;
      v7 += 4;
      if ( v6 == 0 )
        goto LABEL_9;
    }
    v8 = v4 + 16LL * (*v7 + 2) + 312;
  }
  else
  {
LABEL_9:
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
           VoiceDetector,
           M_Photon_Voice_AudioUtil_IVoiceDetector_TypeInfo,
           2);
  }
  v9 = (*(float (__fastcall **)(__int64, _QWORD))v8)(v5, *(_QWORD *)(v8 + 8));
  v10 = *(_QWORD *)(a1 + 24);
  *(float *)(v2 + 44) = v9;
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(a1 + 16);
    if ( v11 != 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, float))(v10 + 24))(
        *(_QWORD *)(v10 + 64),
        *(_QWORD *)(v10 + 40),
        *(float *)(v11 + 44));
      return;
    }
    goto LABEL_15;
  }
}


