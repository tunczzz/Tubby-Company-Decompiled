// ===== Photon.Voice.Unity.SpeakerAudioFilterRead :: protected override IAudioOut<float> CreateAudioOut()
// RVA 0x56F0C4C-0x56F0D28
__int64 __fastcall Photon_Voice_Unity_SpeakerAudioFilterRead__CreateAudioOut(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x23
  __int64 v7; // x24
  _QWORD *v8; // x19
  int v9; // w0
  __int64 v10; // x8
  __int64 v12; // x0

  if ( (unk_6E3FDB8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioSyncBuffer_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioSyncBuffer_float__TypeInfo);
    unk_6E3FDB8 = 1;
  }
  v2 = a1[4];
  if ( v2 != 0 )
  {
    v4 = a1[6];
    v3 = a1[7];
    v5 = *(_QWORD *)(v2 + 24);
    v6 = **(_QWORD **)(unk_6E4F698 + 184LL);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioSyncBuffer_float__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, __int64, __int64, __int64, __int64, _QWORD))Photon_Voice_AudioSyncBuffer_float____ctor)(
      v7,
      v4,
      v3,
      v5,
      v6,
      1,
      M_Method_Photon_Voice_AudioSyncBuffer_float___ctor__);
    a1[12] = v7;
    v8 = a1 + 12;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v8, v7);
    v9 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_AudioSettings__get_outputSampleRate)(0);
    v10 = *v8;
    *((_DWORD *)v8 + 2) = v9;
    return v10;
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_SpeakerAudioFilterRead__OnAudioFilterRead(v12);
  }
}


// ===== Photon.Voice.Unity.SpeakerAudioFilterRead :: private void OnAudioFilterRead(float[] data, int channels)
// RVA 0x56F0D28-0x56F0DA0
__int64 __fastcall Photon_Voice_Unity_SpeakerAudioFilterRead__OnAudioFilterRead(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E3FDB9 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_AudioSyncBuffer_float__Read__);
    unk_6E3FDB9 = 1;
  }
  result = *(_QWORD *)(a1 + 96);
  if ( result != 0 )
    JUMPOUT(0x3FEEBC0);
  return result;
}


// ===== Photon.Voice.Unity.SpeakerAudioFilterRead :: public void .ctor()
// RVA 0x56F0DA0-0x56F0DA4
// attributes: thunk
__int64 __fastcall Photon_Voice_Unity_SpeakerAudioFilterRead___ctor(__int64 a1, __int64 a2)
{
  return Photon_Voice_Unity_Speaker___ctor(a1, a2);
}


