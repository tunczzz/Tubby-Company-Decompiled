// ===== Photon.Voice.RemoteVoiceInfo :: internal void .ctor(int channelId, int playerId, byte voiceId, VoiceInfo info)
// RVA 0x56DB2EC-0x56DB344
void __fastcall Photon_Voice_RemoteVoiceInfo___ctor(__int64 a1, int a2, int a3, char a4, _OWORD *a5)
{
  __int128 v10; // q0
  __int128 v11; // q1

  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 64) = a2;
  *(_DWORD *)(a1 + 68) = a3;
  *(_BYTE *)(a1 + 72) = a4;
  v11 = a5[1];
  v10 = a5[2];
  *(_OWORD *)(a1 + 16) = *a5;
  *(_OWORD *)(a1 + 32) = v11;
  *(_OWORD *)(a1 + 48) = v10;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.RemoteVoiceInfo :: public VoiceInfo get_Info()
// RVA 0x56DCA08-0x56DCA1C
long double __usercall Photon_Voice_RemoteVoiceInfo__get_Info@<Q0>(__int64 a1@<X0>, __int64 a2@<X8>)
{
  long double result; // q0
  __int128 v3; // q1

  result = *(long double *)(a1 + 16);
  v3 = *(_OWORD *)(a1 + 32);
  *(_OWORD *)(a2 + 32) = *(_OWORD *)(a1 + 48);
  *(long double *)a2 = result;
  *(_OWORD *)(a2 + 16) = v3;
  return result;
}


// ===== Photon.Voice.RemoteVoiceInfo :: private void set_Info(VoiceInfo value)
// RVA 0x56DCA1C-0x56DCA40
void __fastcall Photon_Voice_RemoteVoiceInfo__set_Info(_OWORD *a1, __int128 *a2)
{
  __int128 v2; // q1
  __int128 v3; // q2

  v2 = a2[1];
  v3 = *a2;
  a1[3] = a2[2];
  a1[1] = v3;
  a1[2] = v2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.RemoteVoiceInfo :: public int get_ChannelId()
// RVA 0x56DCA40-0x56DCA48
__int64 __fastcall Photon_Voice_RemoteVoiceInfo__get_ChannelId(__int64 a1)
{
  return *(unsigned int *)(a1 + 64);
}


// ===== Photon.Voice.RemoteVoiceInfo :: private void set_ChannelId(int value)
// RVA 0x56DCA48-0x56DCA50
__int64 __fastcall Photon_Voice_RemoteVoiceInfo__set_ChannelId(__int64 result, int a2)
{
  *(_DWORD *)(result + 64) = a2;
  return result;
}


// ===== Photon.Voice.RemoteVoiceInfo :: public int get_PlayerId()
// RVA 0x56DCA50-0x56DCA58
__int64 __fastcall Photon_Voice_RemoteVoiceInfo__get_PlayerId(__int64 a1)
{
  return *(unsigned int *)(a1 + 68);
}


// ===== Photon.Voice.RemoteVoiceInfo :: private void set_PlayerId(int value)
// RVA 0x56DCA58-0x56DCA60
__int64 __fastcall Photon_Voice_RemoteVoiceInfo__set_PlayerId(__int64 result, int a2)
{
  *(_DWORD *)(result + 68) = a2;
  return result;
}


// ===== Photon.Voice.RemoteVoiceInfo :: public byte get_VoiceId()
// RVA 0x56DCA60-0x56DCA68
__int64 __fastcall Photon_Voice_RemoteVoiceInfo__get_VoiceId(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 72);
}


// ===== Photon.Voice.RemoteVoiceInfo :: private void set_VoiceId(byte value)
// RVA 0x56DCA68-0x56DCA70
__int64 __fastcall Photon_Voice_RemoteVoiceInfo__set_VoiceId(__int64 result, char a2)
{
  *(_BYTE *)(result + 72) = a2;
  return result;
}


