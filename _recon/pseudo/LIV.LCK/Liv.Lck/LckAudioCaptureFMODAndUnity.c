// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: public bool IsCapturing()
// RVA 0x4E15E50-0x4E15E58
__int64 __fastcall Liv_Lck_LckAudioCaptureFMODAndUnity__IsCapturing(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 88);
}


// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: private static void TryAppendToBuffer(float[] srcDataBuffer, int srcStartIdx, int srcDataLength, AudioBuffer destBuffer)
// RVA 0x4E15E58-0x4E15F3C
__int64 __fastcall Liv_Lck_LckAudioCaptureFMODAndUnity__TryAppendToBuffer(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 result; // x0
  __int64 v9; // x4
  __int64 v10; // x0

  if ( (byte_6E38B37[652] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TryAppendToBuffer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Audio_Capture__FMOD___Unity__losing_data__Expecting_this);
    byte_6E38B37[652] = 1;
  }
  if ( a4 != 0 )
  {
    result = Liv_Lck_Collections_AudioBuffer__TryExtendFrom(a4, a1, a2, a3);
    if ( (result & 1) == 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckLog__LogWarning(
               StringLiteral_LCK_Audio_Capture__FMOD___Unity__losing_data__Expecting_this,
               StringLiteral_TryAppendToBuffer,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0,
               44,
               v9);
    }
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckAudioCaptureFMODAndUnity__TryAppendToBuffer_0(v10);
  }
  return result;
}


// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: private static void TryAppendToBuffer(AudioBuffer srcBuffer, AudioBuffer destBuffer)
// RVA 0x4E15F3C-0x4E16004
__int64 __fastcall Liv_Lck_LckAudioCaptureFMODAndUnity__TryAppendToBuffer_0(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x4
  __int64 v6; // x0

  if ( (byte_6E38B37[653] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TryAppendToBuffer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Audio_Capture__FMOD___Unity__losing_data__Expecting_this);
    byte_6E38B37[653] = 1;
  }
  if ( a2 != 0 )
  {
    result = Liv_Lck_Collections_AudioBuffer__TryExtendFrom_1(a2, a1);
    if ( (result & 1) == 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return Liv_Lck_LckLog__LogWarning(
               StringLiteral_LCK_Audio_Capture__FMOD___Unity__losing_data__Expecting_this,
               StringLiteral_TryAppendToBuffer,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0,
               52,
               v5);
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckAudioCaptureFMODAndUnity__AppendToBufferAsStereo(v6);
  }
  return result;
}


// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: private static void AppendToBufferAsStereo(float[] sourceAudioBuffer, int sourceAudioStartIdx, int sourceAudioLength, int sourceChannels, AudioBuffer destBuffer, AudioBuffer remixBuffer)
// RVA 0x4E16004-0x4E162B0
__int64 __fastcall Liv_Lck_LckAudioCaptureFMODAndUnity__AppendToBufferAsStereo(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x4
  __int64 v23; // x19

  if ( (byte_6E38B37[654] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Audio_Capture__FMOD___Unity___LCK_only_supports_Mono__St);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Audio_Capture__FMOD___Unity___Got_5_1_input__Remixing_to);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Audio_Capture__FMOD___Unity___Got_mono_input__Remixing_t);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Audio_Capture__FMOD___Unity___Got_stereo_input__No_remix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Got___0__channels);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AppendToBufferAsStereo);
    byte_6E38B37[654] = 1;
  }
  switch ( a4 )
  {
    case 1:
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__Log(
        StringLiteral_LCK_Audio_Capture__FMOD___Unity___Got_mono_input__Remixing_t,
        StringLiteral_AppendToBufferAsStereo,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0,
        66,
        a5);
      Liv_Lck_Utilities_ChannelMixingUtils__ConvertMonoToStereo(a1, a2, a3, a6);
      return Liv_Lck_LckAudioCaptureFMODAndUnity__TryAppendToBuffer_0(a6, a5);
    case 6:
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__Log(
        StringLiteral_LCK_Audio_Capture__FMOD___Unity___Got_5_1_input__Remixing_to,
        StringLiteral_AppendToBufferAsStereo,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0,
        71,
        a5);
      Liv_Lck_Utilities_ChannelMixingUtils__ConvertFiveOneToStereo(a1, a2, a3, a6, 0, v17, v18, v19);
      return Liv_Lck_LckAudioCaptureFMODAndUnity__TryAppendToBuffer_0(a6, a5);
    case 2:
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_LckLog__LogWarning(
        StringLiteral_LCK_Audio_Capture__FMOD___Unity___Got_stereo_input__No_remix,
        StringLiteral_AppendToBufferAsStereo,
        StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0,
        62,
        a5);
      return Liv_Lck_LckAudioCaptureFMODAndUnity__TryAppendToBuffer(a1, a2, a3, a5);
    default:
      HIDWORD(a10) = a4;
      v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral_Got___0__channels,
              v20,
              0);
      v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_LCK_Audio_Capture__FMOD___Unity___LCK_only_supports_Mono__St,
              v21,
              0);
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
      return Liv_Lck_LckLog__LogError(
               v23,
               StringLiteral_AppendToBufferAsStereo,
               StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0,
               78,
               v22);
  }
}


// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: protected virtual void OnAudioFilterRead(float[] data, int channels)
// RVA 0x4E16478-0x4E16570
__int64 __fastcall Liv_Lck_LckAudioCaptureFMODAndUnity__OnAudioFilterRead(
        __int64 result,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  int v14; // w8
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v19; // x0
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x19
  _BYTE *i; // x8
  __int64 v24; // x0
  __int64 v25; // x19
  int v26; // w1
  __int64 v27; // x0
  __int64 v28; // x0

  v14 = *(unsigned __int8 *)(result + 88);
  a14 = 0;
  BYTE4(a13) = 0;
  if ( v14 != 0 )
  {
    v15 = result;
    v16 = *(_QWORD *)(result + 96);
    a10 = 0;
    a11 = (char *)&a13 + 4;
    BYTE4(a13) = 0;
    a14 = v16;
    a12 = &a14;
    v19 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
    if ( a2 == 0 )
      goto LABEL_9;
    result = Liv_Lck_LckAudioCaptureFMODAndUnity__AppendToBufferAsStereo(
               a2,
               0,
               *(unsigned int *)(a2 + 24),
               a3,
               *(_QWORD *)(v15 + 64),
               *(_QWORD *)(v15 + 40),
               v20,
               v21);
    v22 = 0;
    for ( i = (char *)&a13 + 4; ; i = a11 )
    {
      if ( *i != 0 )
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      if ( v22 == 0 )
        break;
      v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
LABEL_9:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
      v25 = v24;
      if ( v26 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
        v27 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v25);
        v28 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v27);
        return Liv_Lck_LckAudioCaptureFMODAndUnity__Start(v28);
      }
      v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
      a10 = v22;
      result = ((__int64 (*)(void))__cxa_end_catch)();
    }
  }
  return result;
}


// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: private void Start()
// RVA 0x4E16570-0x4E166E0
__int64 __fastcall Liv_Lck_LckAudioCaptureFMODAndUnity__Start(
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
  int v12; // w8
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x4
  __int64 v18; // x19

  if ( (byte_6E38B37[655] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_audio_pitch_may_be_incorrect_in_captures);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Start);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_sample_rate___0___do_not_match___this_is_not_currently_suppo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Audio_Capture__FMOD___Unity___Unity_sample_rate___0___an);
    byte_6E38B37[655] = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_outputSampleRate)(0);
  v12 = *(_DWORD *)(a1 + 80);
  *(_DWORD *)(a1 + 84) = result;
  if ( (_DWORD)result != v12 )
  {
    HIDWORD(a10) = result;
    v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_LCK_Audio_Capture__FMOD___Unity___Unity_sample_rate___0___an,
            v13,
            0);
    LODWORD(a10) = *(_DWORD *)(a1 + 80);
    v15 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_sample_rate___0___do_not_match___this_is_not_currently_suppo,
            v15,
            0);
    v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            v14,
            v16,
            StringLiteral_audio_pitch_may_be_incorrect_in_captures,
            0);
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
    return Liv_Lck_LckLog__LogError(
             v18,
             StringLiteral_Start,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_0,
             192,
             v17);
  }
  return result;
}


// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: private void OnDestroy()
// RVA 0x4E166E0-0x4E166E4
void Liv_Lck_LckAudioCaptureFMODAndUnity__OnDestroy()
{
  ;
}


// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: public void GetAudioData(ILckAudioSource.AudioDataCallbackDelegate callback)
// RVA 0x4E166E4-0x4E16938
__int64 __fastcall Liv_Lck_LckAudioCaptureFMODAndUnity__GetAudioData(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x9
  unsigned int v21; // w21
  unsigned int v22; // w22
  __int64 v23; // x0
  int v24; // w21
  unsigned int v25; // w22
  __int64 v26; // x0
  float v27; // s0
  __int64 v28; // x0
  float v29; // s8
  float v30; // s0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 result; // x0
  _BYTE *i; // x8
  __int64 v37; // x0
  __int64 v38; // x19
  int v39; // w1
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (byte_6E38B37[656] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E38B37[656] = 1;
  }
  v16 = a1[12];
  a10 = nullptr;
  a11 = (char *)&a13 + 4;
  BYTE4(a13) = 0;
  a14 = v16;
  a12 = &a14;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = a1[9];
  if ( v17 == 0 )
    goto LABEL_29;
  v18 = Liv_Lck_Collections_AudioBuffer__Clear(v17);
  v19 = a1[7];
  if ( v19 == 0 )
    goto LABEL_30;
  v20 = a1[8];
  if ( v20 == 0 )
    goto LABEL_31;
  v21 = *(_DWORD *)(v19 + 24);
  v22 = *(_DWORD *)(v20 + 24);
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Math__Min_3)(v21, v22, 0);
  v24 = v23;
  if ( (int)v23 >= 1 )
  {
    v25 = 0;
    while ( 1 )
    {
      v26 = a1[7];
      if ( v26 == 0 )
        break;
      Liv_Lck_Collections_AudioBuffer__get_Item(v26, v25);
      v28 = a1[8];
      if ( v28 == 0 )
        goto LABEL_26;
      v29 = v27;
      Liv_Lck_Collections_AudioBuffer__get_Item(v28, v25);
      v31 = a1[9];
      if ( v31 == 0 )
        goto LABEL_27;
      v23 = Liv_Lck_Collections_AudioBuffer__TryAdd(v31, v29 + v30);
      if ( v24 == ++v25 )
        goto LABEL_14;
    }
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_27:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v31);
    goto LABEL_28;
  }
LABEL_14:
  if ( a2 == 0 )
    goto LABEL_32;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a2 + 24))(*(_QWORD *)(a2 + 64), a1[9], *(_QWORD *)(a2 + 40));
  if ( v24 >= 1 )
  {
    v32 = a1[7];
    if ( v32 == 0 )
      goto LABEL_34;
    Liv_Lck_Collections_AudioBuffer__SkipAudioSamples(v32, (unsigned int)v24);
    v33 = a1[8];
    if ( v33 == 0 )
      goto LABEL_35;
    Liv_Lck_Collections_AudioBuffer__SkipAudioSamples(v33, (unsigned int)v24);
  }
  v34 = a1[9];
  if ( v34 == 0 )
    goto LABEL_33;
  result = Liv_Lck_Collections_AudioBuffer__Clear(v34);
  a1 = nullptr;
  for ( i = (char *)&a13 + 4; ; i = a11 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    if ( a1 == nullptr )
      break;
LABEL_28:
    v17 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(a1);
LABEL_29:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_30:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_31:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_32:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_33:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_34:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
LABEL_35:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
    v38 = v37;
    if ( v39 != 1 )
    {
      ((void (__fastcall *)(_QWORD **))unk_2972FFC)(&a10);
      v40 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
      v41 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v40);
      return Liv_Lck_LckAudioCaptureFMODAndUnity__EnableCapture(v41);
    }
    a1 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v37);
    a10 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: public void EnableCapture()
// RVA 0x4E16938-0x4E16980
__int64 __fastcall Liv_Lck_LckAudioCaptureFMODAndUnity__EnableCapture(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 88) = 1;
  if ( v2 != 0 )
  {
    Liv_Lck_Collections_AudioBuffer__Clear(v2);
    v3 = *(_QWORD *)(a1 + 64);
    if ( v3 != 0 )
    {
      Liv_Lck_Collections_AudioBuffer__Clear(v3);
      v4 = *(_QWORD *)(a1 + 72);
      if ( v4 != 0 )
        return Liv_Lck_Collections_AudioBuffer__Clear(v4);
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioCaptureFMODAndUnity__DisableCapture(v6);
}


// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: public void DisableCapture()
// RVA 0x4E16980-0x4E169C4
__int64 __fastcall Liv_Lck_LckAudioCaptureFMODAndUnity__DisableCapture(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 88) = 0;
  if ( v2 != 0 )
  {
    Liv_Lck_Collections_AudioBuffer__Clear(v2);
    v3 = *(_QWORD *)(a1 + 64);
    if ( v3 != 0 )
    {
      Liv_Lck_Collections_AudioBuffer__Clear(v3);
      v4 = *(_QWORD *)(a1 + 72);
      if ( v4 != 0 )
        return Liv_Lck_Collections_AudioBuffer__Clear(v4);
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioCaptureFMODAndUnity___ctor(v6);
}


// ===== Liv.Lck.LckAudioCaptureFMODAndUnity :: public void .ctor()
// RVA 0x4E169C4-0x4E16B28
void __fastcall Liv_Lck_LckAudioCaptureFMODAndUnity___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20

  if ( (byte_6E38B37[657] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    byte_6E38B37[657] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v2, 0x17ED0u);
  a1[5] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v3, 0x17ED0u);
  a1[6] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v4, 0x17ED0u);
  a1[7] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v5, 0x17ED0u);
  a1[8] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v6, 0x17ED0u);
  a1[9] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v7, 0);
  a1[12] = v7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 12, v7);
  JUMPOUT(0x62F49EC);
}


