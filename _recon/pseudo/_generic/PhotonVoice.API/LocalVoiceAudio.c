// ===== Photon.Voice.LocalVoiceAudio<T> :: internal static LocalVoiceAudio<T> Create(VoiceClient voiceClient, byte voiceId, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions options)   [LocalVoiceAudio<short>.Create]
// RVA 0x3CF6EF4-0x3CF71AC
__int64 __fastcall Photon_Voice_LocalVoiceAudio_short___Create(
        __int64 a1,
        unsigned int a2,
        __int128 *a3,
        __int64 a4,
        unsigned int a5,
        __int128 *a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int64 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20)
{
  __int64 v27; // x0
  __int64 v28; // x26
  __int64 v29; // x26
  __int64 v30; // x0
  __int128 v31; // q1
  __int128 v32; // q2
  __int64 v33; // x9
  __int128 v34; // q0
  __int128 v35; // q1
  __int64 v36; // x24
  __int64 v37; // x0
  __int64 v38; // x26
  __int64 v39; // x26
  __int64 v40; // x0
  __int128 v41; // q1
  __int128 v42; // q2
  __int128 v43; // q0
  __int128 v44; // q1
  __int64 v45; // x9
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v49; // x20
  __int64 v50; // x20
  __int64 v51; // x0
  __int64 v52; // x21
  __int64 v53; // x0

  if ( (unk_6E35BAA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_LocalVoiceAudioShort_TypeInfo);
    unk_6E35BAA = 1;
  }
  v27 = *(_QWORD *)(a7 + 32);
  if ( (*(_WORD *)(v27 + 309) & 1) == 0 )
    v27 = ((__int64 (*)(void))unk_2DBCA18)();
  v28 = **(_QWORD **)(v27 + 192);
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v28, 0);
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F680 + 32LL, 0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v29, v30, 0) & 1) != 0 )
  {
    v31 = a3[1];
    v32 = a3[2];
    v33 = *((_QWORD *)a6 + 4);
    a18 = *a3;
    a19 = v31;
    v34 = *a6;
    v35 = a6[1];
    a20 = v32;
    a17 = v33;
    a15 = v34;
    a16 = v35;
    v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_LocalVoiceAudioFloat_TypeInfo);
    Photon_Voice_LocalVoiceAudioFloat___ctor(v36, a1, a2, (__int64)&a18, a4, a5, (__int64)&a15, 0);
  }
  else
  {
    v37 = *(_QWORD *)(a7 + 32);
    if ( (*(_WORD *)(v37 + 309) & 1) == 0 )
      v37 = ((__int64 (*)(void))unk_2DBCA18)();
    v38 = **(_QWORD **)(v37 + 192);
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
    v39 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v38, 0);
    v40 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(unk_6E4F640 + 32LL, 0);
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Type__op_Equality)(v39, v40, 0) & 1) == 0 )
    {
      v49 = **(_QWORD **)(((__int64 (__fastcall *)(_QWORD))unk_296EE10)(*(_QWORD *)(a7 + 32)) + 192);
      ((void (__fastcall *)(_QWORD))unk_2969EB0)(unk_6E4F6E8);
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v49, 0);
      v51 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Photon_Voice_UnsupportedSampleTypeException_TypeInfo);
      v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v51);
      Photon_Voice_UnsupportedSampleTypeException___ctor(v52, v50);
      v53 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v52, a7);
      return Photon_Voice_LocalVoiceAudio_short___get_VoiceDetector(v53);
    }
    v41 = a3[1];
    v42 = a3[2];
    a12 = *a3;
    a13 = v41;
    v43 = *a6;
    v44 = a6[1];
    a14 = v42;
    v45 = *((_QWORD *)a6 + 4);
    a9 = v43;
    a10 = v44;
    a11 = v45;
    v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_LocalVoiceAudioShort_TypeInfo);
    Photon_Voice_LocalVoiceAudioShort___ctor(v36, a1, a2, (__int64)&a12, a4, a5, (__int64)&a9, 0);
  }
  v46 = *(_QWORD *)(a7 + 32);
  if ( (*(_WORD *)(v46 + 309) & 1) == 0 )
    v46 = ((__int64 (*)(void))unk_2DBCA18)();
  v47 = *(_QWORD *)(*(_QWORD *)(v46 + 192) + 8LL);
  if ( (*(_WORD *)(v47 + 309) & 1) == 0 )
    v47 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v36 == 0 || *(unsigned __int8 *)(*(_QWORD *)v36 + 304LL) < (unsigned int)*(unsigned __int8 *)(v47 + 304) )
    return 0;
  if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v36 + 200LL) + 8LL * *(unsigned __int8 *)(v47 + 304) - 8) == v47 )
    return v36;
  return 0;
}


// ===== Photon.Voice.LocalVoiceAudio<T> :: public virtual AudioUtil.IVoiceDetector get_VoiceDetector()   [LocalVoiceAudio<short>.get_VoiceDetector]
// RVA 0x3CF71AC-0x3CF71B4
__int64 __fastcall Photon_Voice_LocalVoiceAudio_short___get_VoiceDetector(__int64 a1)
{
  return *(_QWORD *)(a1 + 336);
}


// ===== Photon.Voice.LocalVoiceAudio<T> :: public virtual AudioUtil.ILevelMeter get_LevelMeter()   [LocalVoiceAudio<short>.get_LevelMeter]
// RVA 0x3CF71B4-0x3CF71BC
__int64 __fastcall Photon_Voice_LocalVoiceAudio_short___get_LevelMeter(__int64 a1)
{
  return *(_QWORD *)(a1 + 352);
}


// ===== Photon.Voice.LocalVoiceAudio<T> :: public void VoiceDetectorCalibrate(int durationMs, Action<float> onCalibrated)   [LocalVoiceAudio<short>.VoiceDetectorCalibrate]
// RVA 0x3CF71BC-0x3CF71DC
__int64 __fastcall Photon_Voice_LocalVoiceAudio_short___VoiceDetectorCalibrate(
        __int64 a1,
        int a2,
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

  v10 = *(_QWORD *)(a1 + 344);
  if ( v10 != 0 )
    return Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___Calibrate(v10, a2, a3);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LocalVoiceAudio_short___get_VoiceDetectorCalibrating(v12);
}


// ===== Photon.Voice.LocalVoiceAudio<T> :: public bool get_VoiceDetectorCalibrating()   [LocalVoiceAudio<short>.get_VoiceDetectorCalibrating]
// RVA 0x3CF71DC-0x3CF71FC
__int64 __fastcall Photon_Voice_LocalVoiceAudio_short___get_VoiceDetectorCalibrating(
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

  v10 = *(_QWORD *)(a1 + 344);
  if ( v10 != 0 )
    return Photon_Voice_AudioUtil_VoiceDetectorCalibration_short___get_IsCalibrating(v10);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_LocalVoiceAudio_short____ctor(v12);
}


// ===== Photon.Voice.LocalVoiceAudio<T> :: internal void .ctor(VoiceClient voiceClient, byte id, VoiceInfo voiceInfo, IAudioDesc audioSourceDesc, int channelId, VoiceCreateOptions opt)   [LocalVoiceAudio<short>..ctor]
// RVA 0x3CF71FC-0x3CF733C
__int64 __fastcall Photon_Voice_LocalVoiceAudio_short____ctor(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int128 *a4,
        __int64 *a5,
        unsigned int a6,
        __int128 *a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17)
{
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  unsigned int v29; // w0
  __int128 v30; // q1
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x8
  __int64 v34; // x7
  __int64 result; // x0
  __int64 v36; // x0
  __int128 v37; // [xsp+0h] [xbp+0h]
  __int128 v38; // [xsp+10h] [xbp+10h]
  __int128 v39; // [xsp+20h] [xbp+20h]

  if ( (unk_6E35BAB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_IAudioDesc_TypeInfo);
    unk_6E35BAB = 1;
  }
  v39 = a4[2];
  v37 = *a4;
  v38 = a4[1];
  if ( a5 != nullptr )
  {
    v25 = *a5;
    v26 = *(unsigned __int16 *)(*a5 + 302);
    if ( *(_WORD *)(*a5 + 302) != 0 )
    {
      v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
      while ( *((_QWORD *)v27 - 1) != M_Photon_Voice_IAudioDesc_TypeInfo )
      {
        --v26;
        v27 += 4;
        if ( v26 == 0 )
          goto LABEL_8;
      }
      v28 = v25 + 16LL * *v27 + 312;
    }
    else
    {
LABEL_8:
      v28 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(a5, M_Photon_Voice_IAudioDesc_TypeInfo, 0);
    }
    v29 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v28)(a5, *(_QWORD *)(v28 + 8));
    v30 = a7[1];
    v31 = *(_QWORD *)(a8 + 32);
    v32 = *((_QWORD *)a7 + 4);
    a12 = *a7;
    a13 = v30;
    v33 = *(_QWORD *)(v31 + 192);
    a14 = v32;
    v34 = *(_QWORD *)(v33 + 56);
    a15 = v37;
    a16 = v38;
    a17 = v39;
    result = Photon_Voice_LocalVoiceFramed_short____ctor(a1, a2, a3, &a15, v29, a6, &a12, v34);
    *(_DWORD *)(a1 + 360) = *((_DWORD *)a4 + 2);
  }
  else
  {
    v36 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_LocalVoiceAudio_short___initBuiltinProcessors(v36);
  }
  return result;
}


// ===== Photon.Voice.LocalVoiceAudio<T> :: protected void initBuiltinProcessors()   [LocalVoiceAudio<short>.initBuiltinProcessors]
// RVA 0x3CF733C-0x3CF74C4
__int64 __fastcall Photon_Voice_LocalVoiceAudio_short___initBuiltinProcessors(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  int v6; // w23
  int v7; // w24
  __int64 v8; // x0
  __int64 v9; // x25
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x22
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x22
  __int64 v16; // x22
  __int64 v18; // x0

  v4 = *(_QWORD *)(a1 + 336);
  v5 = *(_QWORD *)(a1 + 352);
  v6 = *(_DWORD *)(a1 + 76);
  v7 = *(_DWORD *)(a1 + 360);
  v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 32LL);
  if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
    v8 = ((__int64 (*)(void))unk_2DBCA18)();
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v8);
  Photon_Voice_AudioUtil_VoiceDetectorCalibration_short____ctor(v9, v4, v5, v6, v7);
  *(_QWORD *)(a1 + 344) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 344, v9);
  v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 80LL);
  if ( (*(_WORD *)(v10 + 309) & 1) == 0 )
    v10 = ((__int64 (*)(void))unk_2DBCA18)();
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v10, 3);
  if ( v11 == 0 )
  {
LABEL_18:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v11);
    JUMPOUT(0x3CF74C4);
  }
  v12 = *(_QWORD *)(a1 + 352);
  v13 = v11;
  if ( v12 != 0 )
  {
    v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(a1 + 352),
            *(_QWORD *)(*(_QWORD *)v11 + 64LL));
    if ( v14 == 0 )
    {
LABEL_17:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
      goto LABEL_18;
    }
  }
  if ( *(_DWORD *)(v13 + 24) != 0 )
  {
    *(_QWORD *)(v13 + 32) = v12;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v12);
    v15 = *(_QWORD *)(a1 + 344);
    if ( v15 != 0 )
    {
      v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
              *(_QWORD *)(a1 + 344),
              *(_QWORD *)(*(_QWORD *)v13 + 64LL));
      if ( v14 == 0 )
        goto LABEL_17;
    }
    if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v13 + 40) = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 40, v15);
      v16 = *(_QWORD *)(a1 + 336);
      if ( v16 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                *(_QWORD *)(a1 + 336),
                *(_QWORD *)(*(_QWORD *)v13 + 64LL));
        if ( v14 == 0 )
          goto LABEL_17;
      }
      if ( *(_DWORD *)(v13 + 24) > 2u )
      {
        *(_QWORD *)(v13 + 48) = v16;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v16);
        return Photon_Voice_LocalVoiceFramed_short___AddPostProcessor(
                 a1,
                 v13,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 192LL) + 88LL));
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE8)();
  goto LABEL_17;
}


