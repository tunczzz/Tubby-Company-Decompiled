// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierShort :: public void .ctor(float amplificationFactor)
// RVA 0x56F6594-0x56F65BC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierShort___ctor(__int64 a1, float a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(float *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierShort :: public float get_AmplificationFactor()
// RVA 0x56F6648-0x56F6650
float __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__get_AmplificationFactor(__int64 a1)
{
  return *(float *)(a1 + 16);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierShort :: public void set_AmplificationFactor(float value)
// RVA 0x56F6650-0x56F6658
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__set_AmplificationFactor(
        __int64 result,
        float a2)
{
  *(float *)(result + 16) = a2;
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierShort :: public bool get_Disabled()
// RVA 0x56F6658-0x56F6660
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__get_Disabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 20);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierShort :: public void set_Disabled(bool value)
// RVA 0x56F6660-0x56F6668
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__set_Disabled(__int64 result, char a2)
{
  *(_BYTE *)(result + 20) = a2;
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierShort :: public short[] Process(short[] buf)
// RVA 0x56F6668-0x56F66DC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__Process(__int64 a1, __int64 a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x9
  __int16 *v5; // x10
  float v6; // s0
  int v7; // w12
  __int64 v9; // x0

  if ( *(_BYTE *)(a1 + 20) != 0 )
    return a2;
  if ( a2 != 0 )
  {
    v2 = *(_QWORD *)(a2 + 24);
    if ( (int)v2 >= 1 )
    {
      v3 = (unsigned int)v2 & ~((int)v2 >> 31);
      v4 = (unsigned int)*(_QWORD *)(a2 + 24);
      v5 = (__int16 *)(a2 + 32);
      while ( v4 != 0 )
      {
        --v3;
        --v4;
        v6 = *(float *)(a1 + 16) * (float)*v5;
        v7 = (int)v6;
        if ( v6 == INFINITY )
          LOWORD(v7) = 0;
        *v5++ = v7;
        if ( v3 == 0 )
          return a2;
      }
      a1 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_11;
    }
    return a2;
  }
LABEL_11:
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__Dispose(v9);
}


// ===== Photon.Voice.Unity.UtilityScripts.MicAmplifierShort :: public void Dispose()
// RVA 0x56F66DC-0x56F66E0
void Photon_Voice_Unity_UtilityScripts_MicAmplifierShort__Dispose()
{
  ;
}


