// ===== Photon.Voice.Unity.UnityAudioOut :: public void .ctor(AudioSource audioSource, AudioOutDelayControl.PlayDelayConfig playDelayConfig, ILogger logger, string logPrefix, bool debugInfo)
// RVA 0x56E5AC8-0x56E5BEC
void __fastcall Photon_Voice_Unity_UnityAudioOut___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  char v14; // w0
  __int64 v15; // x26
  __int64 v16; // x1
  __int64 v17; // x0

  if ( (unk_6E3FD5F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioOutDelayControl_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV___Unity__AudioOut);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FD5F = 1;
  }
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a6, StringLiteral_, 0);
  v15 = StringLiteral__PV___Unity__AudioOut;
  if ( (v14 & 1) != 0 )
    v16 = StringLiteral_;
  else
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral___30, a6, 0);
  v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v15, v16, 0);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64, __int64, __int64, _QWORD, _QWORD))Photon_Voice_AudioOutDelayControl_float____ctor)(
    a1,
    1,
    a3,
    a4,
    a5,
    v17,
    a7 & 1,
    M_Method_Photon_Voice_AudioOutDelayControl_float___ctor__);
  *(_QWORD *)(a1 + 168) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.UnityAudioOut :: public override long get_OutPos()
// RVA 0x56E5BEC-0x56E5C10
__int64 __fastcall Photon_Voice_Unity_UnityAudioOut__get_OutPos(__int64 a1)
{
  __int64 v1; // x0
  __int64 v3; // x0

  v1 = *(_QWORD *)(a1 + 168);
  if ( v1 != 0 )
    return (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_timeSamples)(v1, 0);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UnityAudioOut__OutCreate(v3);
}


// ===== Photon.Voice.Unity.UnityAudioOut :: public override void OutCreate(int frequency, int channels, int bufferSamples)
// RVA 0x56E5C10-0x56E5D74
__int64 __fastcall Photon_Voice_Unity_UnityAudioOut__OutCreate(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 *v10; // x8
  __int64 v11; // x23
  __int64 v12; // x24
  __int64 v13; // x25
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0

  if ( (unk_6E3FD60 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioClip_PCMReaderCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_Unity_UnityAudioOut___c__OutCreate_b__5_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UnityAudioOut___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UnityAudioOut);
    unk_6E3FD60 = 1;
  }
  v8 = *(_QWORD *)(a1 + 168);
  if ( v8 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_loop)(v8, 1, 0);
    v9 = M_Photon_Voice_Unity_UnityAudioOut___c_TypeInfo;
    if ( *(_DWORD *)(M_Photon_Voice_Unity_UnityAudioOut___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v9 = M_Photon_Voice_Unity_UnityAudioOut___c_TypeInfo;
    }
    v10 = *(__int64 **)(v9 + 184);
    v11 = StringLiteral_UnityAudioOut;
    v12 = v10[1];
    if ( v12 == 0 )
    {
      if ( *(_DWORD *)(v9 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v10 = *(__int64 **)(M_Photon_Voice_Unity_UnityAudioOut___c_TypeInfo + 184LL);
      }
      v13 = *v10;
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AudioClip_PCMReaderCallback_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioClip_PCMReaderCallback___ctor)(
        v12,
        v13,
        M_Method_Photon_Voice_Unity_UnityAudioOut___c__OutCreate_b__5_0__,
        0);
      v14 = *(_QWORD *)(M_Photon_Voice_Unity_UnityAudioOut___c_TypeInfo + 184LL);
      *(_QWORD *)(v14 + 8) = v12;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 8, v12);
    }
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, __int64, _QWORD))UnityEngine_AudioClip__Create_0)(
            v11,
            a4,
            a3,
            a2,
            0,
            v12,
            0);
    *(_QWORD *)(a1 + 176) = v15;
    v16 = a1 + 176;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16, v15);
    if ( *(_QWORD *)(v16 - 8) != 0 )
      JUMPOUT(0x629715C);
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UnityAudioOut__OutStart(v17);
}


// ===== Photon.Voice.Unity.UnityAudioOut :: public override void OutStart()
// RVA 0x56E5D74-0x56E5D8C
__int64 __fastcall Photon_Voice_Unity_UnityAudioOut__OutStart(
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

  if ( *(_QWORD *)(a1 + 168) != 0 )
    JUMPOUT(0x629745C);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UnityAudioOut__OutWrite(v10);
}


// ===== Photon.Voice.Unity.UnityAudioOut :: public override void OutWrite(float[] data, int offsetSamples)
// RVA 0x56E5D8C-0x56E5DA4
__int64 __fastcall Photon_Voice_Unity_UnityAudioOut__OutWrite(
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

  if ( *(_QWORD *)(a1 + 176) != 0 )
    JUMPOUT(0x6295B0C);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UnityAudioOut__Stop(v10);
}


// ===== Photon.Voice.Unity.UnityAudioOut :: public override void Stop()
// RVA 0x56E5DA4-0x56E5EC4
__int64 __fastcall Photon_Voice_Unity_UnityAudioOut__Stop(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x20
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x0

  if ( (unk_6E3FD61 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Voice_AudioOutDelayControl_float__Stop__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FD61 = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))Photon_Voice_AudioOutDelayControl_float___Stop)(
    a1,
    M_Method_Photon_Voice_AudioOutDelayControl_float__Stop__);
  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 == 0 )
    goto LABEL_16;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v2, 0);
  v3 = (__int64 *)(a1 + 176);
  v4 = *(_QWORD *)(a1 + 176);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = *v3;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v5, 0);
    *v3 = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 176, 0);
  }
  v6 = *(_QWORD *)(a1 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 168) != 0 )
      JUMPOUT(0x629715C);
LABEL_16:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UnityAudioOut___c___cctor(v8);
  }
  return result;
}


// ===== UnityAudioOut.<> :: private static void .cctor()
// RVA 0x56E5EC4-0x56E5F2C
void Photon_Voice_Unity_UnityAudioOut___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3FD62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Unity_UnityAudioOut___c_TypeInfo);
    unk_6E3FD62 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Voice_Unity_UnityAudioOut___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Photon_Voice_Unity_UnityAudioOut___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== UnityAudioOut.<> :: public void .ctor()
// RVA 0x56E5F2C-0x56E5F34
void Photon_Voice_Unity_UnityAudioOut___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== UnityAudioOut.<> :: internal void <OutCreate>b__5_0(float[] b)
// RVA 0x56E5F34-0x56E5F54
__int64 __fastcall Photon_Voice_Unity_UnityAudioOut___c___OutCreate_b__5_0(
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

  if ( a2 != 0 )
    JUMPOUT(0x5218BB8);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UnityMicrophone__GetDeviceCaps(v10);
}


