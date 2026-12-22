// ===== Photon.Voice.Unity.VoiceComponent :: protected virtual void Awake()
// RVA 0x56E8B8C-0x56E8BA4
__int64 __fastcall Photon_Voice_Unity_VoiceComponent__Awake(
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
  __int64 v11; // x0
  __int64 v13; // x0
  __int64 v14; // x1

  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0 )
    return Photon_Voice_Unity_VoiceComponentImpl__Awake(v11, a1);
  *(&a9 - 2) = v9;
  v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83BE0)(0, a1);
  return Photon_Voice_Unity_VoiceComponent__get_Logger(v13, v14);
}


// ===== Photon.Voice.Unity.VoiceComponent :: protected ILogger get_Logger()
// RVA 0x56E8BA4-0x56E8BBC
__int64 __fastcall Photon_Voice_Unity_VoiceComponent__get_Logger(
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

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 24);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_AudioChangesHandler__OnDestroy(v12);
}


// ===== Photon.Voice.Unity.VoiceComponent :: protected void .ctor()
// RVA 0x56E91F8-0x56E9260
void __fastcall Photon_Voice_Unity_VoiceComponent___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FDD1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_VoiceComponentImpl_TypeInfo);
    unk_6E3FDD1 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_VoiceComponentImpl_TypeInfo);
  Photon_Voice_Unity_VoiceComponentImpl___ctor();
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  JUMPOUT(0x62F49EC);
}


// ===== Photon.Voice.Unity.VoiceComponent :: public void set_Name(string value)
// RVA 0x56F2F98-0x56F2FD8
__int64 __fastcall Photon_Voice_Unity_VoiceComponent__set_Name(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x0

  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(a1, a2, 0);
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 != 0 )
  {
    v4 = *(_QWORD *)(v5 + 24);
    if ( v4 != 0 )
    {
      *(_QWORD *)(v4 + 40) = a2;
      JUMPOUT(0x2D838E4);
    }
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Photon_Voice_Unity_VoiceConnection___c__DisplayClass74_0___ctor(v6);
}


// ===== Photon.Voice.Unity.VoiceComponent :: public VoiceLogger get_VoiceLogger()
// RVA 0x56F35CC-0x56F35E4
__int64 __fastcall Photon_Voice_Unity_VoiceComponent__get_VoiceLogger(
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

  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 != 0 )
    return *(_QWORD *)(v10 + 16);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_VoiceComponentImpl__set_Name(v12);
}


