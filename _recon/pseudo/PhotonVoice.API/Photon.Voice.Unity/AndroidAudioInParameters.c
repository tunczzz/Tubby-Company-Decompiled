// ===== Photon.Voice.Unity.AndroidAudioInParameters :: private static void .cctor()
// RVA 0x56E21A8-0x56E21FC
__int64 Photon_Voice_Unity_AndroidAudioInParameters___cctor()
{
  __int64 result; // x0
  __int64 v1; // x8

  if ( (unk_6E3FD4B & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_AndroidAudioInParameters_TypeInfo);
    unk_6E3FD4B = 1;
  }
  v1 = *(_QWORD *)(M_Photon_Voice_Unity_AndroidAudioInParameters_TypeInfo + 184LL);
  *(_WORD *)v1 = 257;
  *(_BYTE *)(v1 + 2) = 1;
  return result;
}


