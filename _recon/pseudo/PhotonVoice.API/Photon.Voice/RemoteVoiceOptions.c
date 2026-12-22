// ===== Photon.Voice.RemoteVoiceOptions :: public void .ctor(ILogger logger, string logPrefix, VoiceInfo voiceInfo)
// RVA 0x56CEDEC-0x56CEE60
void __fastcall Photon_Voice_RemoteVoiceOptions___ctor(__int64 a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int128 v7; // q1
  __int128 v8; // q2

  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  *(_QWORD *)(a1 + 72) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, a3);
  v7 = a4[1];
  v8 = *a4;
  *(_OWORD *)(a1 + 56) = a4[2];
  *(_OWORD *)(a1 + 40) = v7;
  *(_OWORD *)(a1 + 24) = v8;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 64, 0);
  *(_QWORD *)(a1 + 8) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 8, 0);
  *(_QWORD *)a1 = 0;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.RemoteVoiceOptions :: public void SetOutput(Action<FrameOut<float>> output)
// RVA 0x56CEE60-0x56CEF98
void __fastcall Photon_Voice_RemoteVoiceOptions__SetOutput(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x21

  if ( (unk_6E3FCA5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_FrameOut_short___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_RawCodec_Decoder_short___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RawCodec_Decoder_short__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_RemoteVoiceOptions_setOutput_float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_RawCodec_ShortToFloat_Output__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RawCodec_ShortToFloat_TypeInfo);
    unk_6E3FCA5 = 1;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_RawCodec_ShortToFloat_TypeInfo);
    Photon_Voice_RawCodec_ShortToFloat___ctor(v4, a2);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_FrameOut_short___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v5,
      v4,
      M_Method_Photon_Voice_RawCodec_ShortToFloat_Output__,
      0);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_RawCodec_Decoder_short__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_RawCodec_Decoder_short____ctor)(
      v6,
      v5,
      M_Method_Photon_Voice_RawCodec_Decoder_short___ctor__);
    *(_QWORD *)(a1 + 8) = v6;
    JUMPOUT(0x2D838E4);
  }
  JUMPOUT(0x35FFAE4);
}


// ===== Photon.Voice.RemoteVoiceOptions :: public void SetOutput(Action<FrameOut<short>> output)
// RVA 0x56CEF98-0x56CF04C
void __fastcall Photon_Voice_RemoteVoiceOptions__SetOutput_0(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (unk_6E3FCA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_RawCodec_Decoder_short___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_RawCodec_Decoder_short__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Photon_Voice_RemoteVoiceOptions_setOutput_short___);
    unk_6E3FCA6 = 1;
  }
  if ( *(_DWORD *)(a1 + 24) == 1 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_RawCodec_Decoder_short__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Voice_RawCodec_Decoder_short____ctor)(
      v4,
      a2,
      M_Method_Photon_Voice_RawCodec_Decoder_short___ctor__);
    *(_QWORD *)(a1 + 8) = v4;
    JUMPOUT(0x2D838E4);
  }
  JUMPOUT(0x35FF668);
}


// ===== Photon.Voice.RemoteVoiceOptions :: public Action get_OnRemoteVoiceRemoveAction()
// RVA 0x56CF04C-0x56CF054
__int64 __fastcall Photon_Voice_RemoteVoiceOptions__get_OnRemoteVoiceRemoveAction(__int64 a1)
{
  return *(_QWORD *)a1;
}


// ===== Photon.Voice.RemoteVoiceOptions :: public void set_OnRemoteVoiceRemoveAction(Action value)
// RVA 0x56CF054-0x56CF05C
void __fastcall Photon_Voice_RemoteVoiceOptions__set_OnRemoteVoiceRemoveAction(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.RemoteVoiceOptions :: public IDecoder get_Decoder()
// RVA 0x56CF05C-0x56CF064
__int64 __fastcall Photon_Voice_RemoteVoiceOptions__get_Decoder(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}


// ===== Photon.Voice.RemoteVoiceOptions :: public void set_Decoder(IDecoder value)
// RVA 0x56CF064-0x56CF06C
void __fastcall Photon_Voice_RemoteVoiceOptions__set_Decoder(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 8) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.RemoteVoiceOptions :: internal string get_logPrefix()
// RVA 0x56CF06C-0x56CF074
__int64 __fastcall Photon_Voice_RemoteVoiceOptions__get_logPrefix(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


