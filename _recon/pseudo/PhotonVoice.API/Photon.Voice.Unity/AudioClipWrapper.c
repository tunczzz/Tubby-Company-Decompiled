// ===== Photon.Voice.Unity.AudioClipWrapper :: public bool get_Loop()
// RVA 0x56E385C-0x56E3864
__int64 __fastcall Photon_Voice_Unity_AudioClipWrapper__get_Loop(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 32);
}


// ===== Photon.Voice.Unity.AudioClipWrapper :: public void set_Loop(bool value)
// RVA 0x56E3864-0x56E386C
__int64 __fastcall Photon_Voice_Unity_AudioClipWrapper__set_Loop(__int64 result, char a2)
{
  *(_BYTE *)(result + 32) = a2;
  return result;
}


// ===== Photon.Voice.Unity.AudioClipWrapper :: public void .ctor(AudioClip audioClip)
// RVA 0x56E386C-0x56E38B4
void __fastcall Photon_Voice_Unity_AudioClipWrapper___ctor(__int64 a1, __int64 a2)
{
  __int64 v3; // x20

  v3 = a1;
  *(_BYTE *)(a1 + 33) = 1;
  ((void (*)(void))System_Object___ctor)();
  *(_QWORD *)(v3 + 16) = a2;
  v3 += 16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3, a2);
  *(float *)(v3 + 12) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
}


// ===== Photon.Voice.Unity.AudioClipWrapper :: public bool Read(float[] buffer)
// RVA 0x56E38B4-0x56E39C4
__int64 __fastcall Photon_Voice_Unity_AudioClipWrapper__Read(__int64 a1, __int64 a2)
{
  float v4; // s0
  __int64 v5; // x0
  float v6; // s9
  float v7; // s8
  int v8; // w0
  int v9; // w21
  __int64 v10; // x0
  int v11; // w8
  __int64 result; // x0
  float v13; // s0
  int v14; // w21
  __int64 v15; // x0
  __int64 v16; // x0
  int v17; // w20
  float v18; // s0
  __int64 v19; // x0

  if ( *(_BYTE *)(a1 + 33) == 0 )
    return 0;
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 != 0 )
  {
    v6 = *(float *)(a1 + 28);
    v7 = v4;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_frequency)(v5, 0);
    if ( a2 != 0 )
    {
      v9 = v8;
      v10 = *(_QWORD *)(a1 + 16);
      if ( v10 != 0 )
      {
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_channels)(v10, 0);
        result = 0;
        v13 = (float)(v7 - v6) * (float)v9;
        if ( v13 == INFINITY )
          return result;
        v14 = *(_DWORD *)(a2 + 24) / v11;
        if ( *(_DWORD *)(a1 + 24) + v14 >= (int)v13 )
          return result;
        v15 = *(_QWORD *)(a1 + 16);
        if ( v15 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64))UnityEngine_AudioClip__GetData_0)(v15, a2);
          v16 = *(_QWORD *)(a1 + 16);
          v17 = *(_DWORD *)(a1 + 24) + v14;
          *(_DWORD *)(a1 + 24) = v17;
          if ( v16 != 0 )
          {
            if ( v17 >= (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_samples)(v16, 0) )
            {
              if ( *(_BYTE *)(a1 + 32) != 0 )
              {
                *(_DWORD *)(a1 + 24) = 0;
                v18 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
                *(float *)(a1 + 28) = v18;
                return 1;
              }
              *(_BYTE *)(a1 + 33) = 0;
            }
            return 1;
          }
        }
      }
    }
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_AudioClipWrapper__get_SamplingRate(v19);
}


// ===== Photon.Voice.Unity.AudioClipWrapper :: public int get_SamplingRate()
// RVA 0x56E39C4-0x56E39DC
__int64 __fastcall Photon_Voice_Unity_AudioClipWrapper__get_SamplingRate(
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

  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x6295930);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_AudioClipWrapper__get_Channels(v10);
}


// ===== Photon.Voice.Unity.AudioClipWrapper :: public int get_Channels()
// RVA 0x56E39DC-0x56E39F4
__int64 __fastcall Photon_Voice_Unity_AudioClipWrapper__get_Channels(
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

  if ( *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x629587C);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_AudioClipWrapper__get_Error(v10);
}


// ===== Photon.Voice.Unity.AudioClipWrapper :: public string get_Error()
// RVA 0x56E39F4-0x56E39FC
__int64 __fastcall Photon_Voice_Unity_AudioClipWrapper__get_Error(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Voice.Unity.AudioClipWrapper :: private void set_Error(string value)
// RVA 0x56E39FC-0x56E3A04
void __fastcall Photon_Voice_Unity_AudioClipWrapper__set_Error(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.Unity.AudioClipWrapper :: public void Dispose()
// RVA 0x56E3A04-0x56E3A08
void Photon_Voice_Unity_AudioClipWrapper__Dispose()
{
  ;
}


