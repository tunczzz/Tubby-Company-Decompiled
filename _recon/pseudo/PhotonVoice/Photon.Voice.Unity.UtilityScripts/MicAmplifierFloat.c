// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat :: public void .ctor(float amplificationFactor)
// RVA 0x56F656C-0x56F6594
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat___ctor(__int64 a1, float a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(float *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat :: public float get_AmplificationFactor()
// RVA 0x56F65C8-0x56F65D0
float __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__get_AmplificationFactor(__int64 a1)
{
  return *(float *)(a1 + 16);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat :: public void set_AmplificationFactor(float value)
// RVA 0x56F65D0-0x56F65D8
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__set_AmplificationFactor(
        __int64 result,
        float a2)
{
  *(float *)(result + 16) = a2;
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat :: public bool get_Disabled()
// RVA 0x56F65D8-0x56F65E0
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__get_Disabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 20);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat :: public void set_Disabled(bool value)
// RVA 0x56F65E0-0x56F65E8
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__set_Disabled(__int64 result, char a2)
{
  *(_BYTE *)(result + 20) = a2;
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat :: public float[] Process(float[] buf)
// RVA 0x56F65E8-0x56F6644
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__Process(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  float *v5; // x10
  __int64 v7; // x0

  if ( *(_BYTE *)(a1 + 20) != 0 )
    return a2;
  if ( a2 != 0 )
  {
    v2 = *(_QWORD *)(a2 + 24);
    if ( (int)v2 >= 1 )
    {
      v3 = (unsigned int)v2 & ~((int)v2 >> 31);
      v4 = (unsigned int)*(_QWORD *)(a2 + 24);
      v5 = (float *)(a2 + 32);
      while ( v4 != 0 )
      {
        --v3;
        --v4;
        *v5 = *v5 * *(float *)(a1 + 16);
        ++v5;
        if ( v3 == 0 )
          return a2;
      }
      a1 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_9;
    }
    return a2;
  }
LABEL_9:
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__Dispose(v7);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierFloat :: public void Dispose()
// RVA 0x56F6644-0x56F6648
void Photon_Voice_Unity_UtilityScripts_MicAmplifierFloat__Dispose()
{
  ;
}


