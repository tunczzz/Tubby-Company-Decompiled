// ===== Liv.NativeAudioBridge.NativeAudioUtils :: public static sbyte[] ConvertAudioClipToByteArray(AudioClip audioClip, float volume = 1)
// RVA 0x4E815A4-0x4E8172C
__int64 __fastcall Liv_NativeAudioBridge_NativeAudioUtils__ConvertAudioClipToByteArray(__int64 a1, float a2)
{
  int v4; // w19
  int v5; // w0
  __int64 v6; // x19
  __int64 result; // x0
  long double v8; // q0
  long double v9; // q1
  long double v10; // q2
  long double v11; // q3
  __int64 v12; // x10
  unsigned __int64 v13; // x8
  unsigned int v14; // w15
  unsigned __int64 v15; // x11
  float v16; // s4
  float v17; // s5
  float v18; // s5
  float v19; // s4
  int v20; // w15
  __int64 v21; // x16
  __int64 v22; // x0

  if ( (byte_6E38B37[2295] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_sbyte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    byte_6E38B37[2295] = 1;
  }
  if ( a1 == 0
    || (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_samples)(a1, 0),
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_channels)(a1, 0),
        v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, (unsigned int)(v5 * v4)),
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioClip__GetData_0)(a1, v6, 0, 0),
        v6 == 0) )
  {
LABEL_22:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_NativeAudioBridge_Android_NativeAudioPlayerAndroid__GetJavaNativeAudioBridgeClass(v22);
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
             M_sbyte___TypeInfo,
             (unsigned int)(2 * *(_DWORD *)(v6 + 24)));
  if ( (int)*(_QWORD *)(v6 + 24) >= 1 )
  {
    LODWORD(v8) = 1.0;
    LODWORD(v9) = -1.0;
    LODWORD(v10) = 1191181824;
    v12 = 0;
    LODWORD(v11) = -956301824;
    v13 = 0;
    v14 = *(_QWORD *)(v6 + 24);
    v15 = -1;
    while ( v13 < v14 )
    {
      v16 = *(float *)(v6 + 32 + 4 * v13) * a2;
      if ( v16 <= 1.0 )
        v17 = *(float *)(v6 + 32 + 4 * v13) * a2;
      else
        v17 = 1.0;
      v18 = v17 * 32767.0;
      if ( v16 >= -1.0 )
        v19 = v18;
      else
        v19 = -32767.0;
      v20 = (int)v19;
      if ( v19 == INFINITY )
        LOWORD(v20) = 0;
      if ( result == 0 )
        goto LABEL_22;
      if ( v15 + 1 >= *(unsigned int *)(result + 24) )
        break;
      v15 += 2LL;
      *(_BYTE *)(result + (v12 >> 32) + 32) = v20;
      if ( v15 >= *(unsigned int *)(result + 24) )
        break;
      ++v13;
      v21 = result + ((v12 + 0x100000000LL) >> 32);
      v12 += 0x200000000LL;
      *(_BYTE *)(v21 + 32) = BYTE1(v20);
      v14 = *(_DWORD *)(v6 + 24);
      if ( (__int64)v13 >= (int)v14 )
        return result;
    }
    ((void (__fastcall *)(__int64, long double, long double, long double, long double))unk_2D83BE8)(
      result,
      v8,
      v9,
      v10,
      v11);
    goto LABEL_22;
  }
  return result;
}


