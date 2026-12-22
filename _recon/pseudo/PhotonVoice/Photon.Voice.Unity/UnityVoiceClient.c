// ===== Photon.Voice.Unity.UnityVoiceClient :: public override bool get_AlwaysUsePrimaryRecorder()
// RVA 0x56F0DA4-0x56F0DAC
__int64 Photon_Voice_Unity_UnityVoiceClient__get_AlwaysUsePrimaryRecorder()
{
  return 1;
}


// ===== Photon.Voice.Unity.UnityVoiceClient :: protected virtual void Start()
// RVA 0x56F0DAC-0x56F0E28
__int64 __fastcall Photon_Voice_Unity_UnityVoiceClient__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x2

  if ( (unk_6E3FDBA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FDBA = 1;
  }
  v2 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
    return Photon_Voice_Unity_VoiceConnection__AddRecorder(a1, *(_QWORD *)(a1 + 144), v4);
  return result;
}


// ===== Photon.Voice.Unity.UnityVoiceClient :: public override bool ConnectUsingSettings(AppSettings overwriteSettings)
// RVA 0x56F1104-0x56F1140
__int64 __fastcall Photon_Voice_Unity_UnityVoiceClient__ConnectUsingSettings(__int64 a1, __int64 a2)
{
  __int64 v2; // x19
  __int64 Instance; // x0

  v2 = a1;
  if ( a2 == 0 )
  {
    if ( *(_BYTE *)(a1 + 212) == 0 )
    {
      a2 = 0;
      return Photon_Voice_Unity_VoiceConnection__ConnectUsingSettings(a1, a2);
    }
    Instance = Photon_Voice_PhotonAppSettings__get_Instance(a1);
    if ( Instance == 0 )
    {
      a1 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Voice_Unity_VoiceConnection__ConnectUsingSettings(a1, a2);
    }
    a2 = *(_QWORD *)(Instance + 24);
  }
  a1 = v2;
  return Photon_Voice_Unity_VoiceConnection__ConnectUsingSettings(a1, a2);
}


// ===== Photon.Voice.Unity.UnityVoiceClient :: protected override Speaker InstantiateSpeakerForRemoteVoice(int playerId, byte voiceId, object userData)
// RVA 0x56F14E4-0x56F1508
__int64 __fastcall Photon_Voice_Unity_UnityVoiceClient__InstantiateSpeakerForRemoteVoice(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x3

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  return Photon_Voice_Unity_VoiceConnection__InstantiateSpeakerPrefab(a1, v2, 1, v3);
}


// ===== Photon.Voice.Unity.UnityVoiceClient :: public void .ctor()
// RVA 0x56F19FC-0x56F1A00
// attributes: thunk
__int64 Photon_Voice_Unity_UnityVoiceClient___ctor()
{
  return Photon_Voice_Unity_VoiceConnection___ctor();
}


