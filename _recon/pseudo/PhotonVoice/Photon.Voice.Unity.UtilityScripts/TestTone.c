// ===== Photon.Voice.Unity.UtilityScripts.TestTone :: private void Start()
// RVA 0x56FAB9C-0x56FACBC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_TestTone__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x2
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v12; // x0

  if ( (unk_6E3FE0A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_IAudioDesc__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Recorder___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UtilityScripts_TestTone___c__Start_b__0_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_TestTone___c_TypeInfo);
    unk_6E3FE0A = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v2 != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
               v2,
               M_Method_UnityEngine_GameObject_GetComponent_Recorder___)) != 0 )
  {
    v5 = v3;
    Photon_Voice_Unity_Recorder__set_SourceType(v3, 2, v4);
    v6 = M_Photon_Voice_Unity_UtilityScripts_TestTone___c_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Voice_Unity_UtilityScripts_TestTone___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_Photon_Voice_Unity_UtilityScripts_TestTone___c_TypeInfo;
    }
    v7 = *(__int64 **)(v6 + 184);
    v8 = v7[1];
    if ( v8 == 0 )
    {
      if ( *(_DWORD *)(v6 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v7 = *(__int64 **)(M_Photon_Voice_Unity_UtilityScripts_TestTone___c_TypeInfo + 184LL);
      }
      v9 = *v7;
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_IAudioDesc__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
        v8,
        v9,
        M_Method_Photon_Voice_Unity_UtilityScripts_TestTone___c__Start_b__0_0__,
        0);
      v10 = *(_QWORD *)(M_Photon_Voice_Unity_UtilityScripts_TestTone___c_TypeInfo + 184LL);
      *(_QWORD *)(v10 + 8) = v8;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 8, v8);
    }
    return Photon_Voice_Unity_Recorder__set_InputFactory(v5, v8);
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_TestTone___ctor(v12);
  }
}


// ===== Photon.Voice.Unity.UtilityScripts.TestTone :: public void .ctor()
// RVA 0x56FACBC-0x56FACC4
void Photon_Voice_Unity_UtilityScripts_TestTone___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== TestTone.<> :: private static void .cctor()
// RVA 0x56FACC4-0x56FAD2C
void Photon_Voice_Unity_UtilityScripts_TestTone___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FE0B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UtilityScripts_TestTone___c_TypeInfo);
    unk_6E3FE0B = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UtilityScripts_TestTone___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Voice_Unity_UtilityScripts_TestTone___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== TestTone.<> :: public void .ctor()
// RVA 0x56FAD2C-0x56FAD34
void Photon_Voice_Unity_UtilityScripts_TestTone___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== TestTone.<> :: internal IAudioDesc <Start>b__0_0()
// RVA 0x56FAD34-0x56FADAC
__int64 Photon_Voice_Unity_UtilityScripts_TestTone___c___Start_b__0_0()
{
  __int64 v0; // x19

  if ( (unk_6E3FE0C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioUtil_ToneAudioPusher_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_AudioUtil_ToneAudioPusher_float__TypeInfo);
    unk_6E3FE0C = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_AudioUtil_ToneAudioPusher_float__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD))Photon_Voice_AudioUtil_ToneAudioPusher_float____ctor)(
    v0,
    440,
    100,
    24000,
    1,
    M_Method_Photon_Voice_AudioUtil_ToneAudioPusher_float___ctor__);
  return v0;
}


