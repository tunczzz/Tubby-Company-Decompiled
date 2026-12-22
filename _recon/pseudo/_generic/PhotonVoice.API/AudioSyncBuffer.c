// ===== Photon.Voice.AudioSyncBuffer<T> :: public void .ctor(AudioOutDelayControl.PlayDelayConfig playDelayConfig, ILogger logger, string logPrefix, bool debugInfo)   [AudioSyncBuffer<float>..ctor]
// RVA 0x3FEE9BC-0x3FEEAC4
__int64 __fastcall Photon_Voice_AudioSyncBuffer_float____ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  char v14; // w0
  __int64 v15; // x26
  __int64 v16; // x1
  __int64 v17; // x5

  if ( (unk_6E365DF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PV___Unity__AudioSyncBuffer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E365DF = 1;
  }
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a5, StringLiteral_, 0);
  v15 = StringLiteral__PV___Unity__AudioSyncBuffer;
  if ( (v14 & 1) != 0 )
    v16 = StringLiteral_;
  else
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral___30, a5, 0);
  v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v15, v16, 0);
  return Photon_Voice_AudioOutDelayControl_float____ctor(
           a1,
           0,
           a2,
           a3,
           a4,
           v17,
           a6 & 1,
           **(_QWORD **)(*(_QWORD *)(a7 + 32) + 192LL));
}


// ===== Photon.Voice.AudioSyncBuffer<T> :: public override long get_OutPos()   [AudioSyncBuffer<float>.get_OutPos]
// RVA 0x3FEEAC4-0x3FEEACC
__int64 __fastcall Photon_Voice_AudioSyncBuffer_float___get_OutPos(__int64 a1)
{
  return *(int *)(a1 + 176);
}


// ===== Photon.Voice.AudioSyncBuffer<T> :: public override void OutCreate(int frequency, int channels, int bufferSamples)   [AudioSyncBuffer<float>.OutCreate]
// RVA 0x3FEEACC-0x3FEEB24
void __fastcall Photon_Voice_AudioSyncBuffer_float___OutCreate(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  __int64 v5; // x8
  __int64 v9; // x0

  v5 = *(_QWORD *)(a5 + 32);
  *(_DWORD *)(a1 + 180) = a2;
  *(_DWORD *)(a1 + 184) = a3;
  *(_DWORD *)(a1 + 188) = a4;
  v9 = *(_QWORD *)(*(_QWORD *)(v5 + 192) + 24LL);
  if ( (*(_WORD *)(v9 + 309) & 1) == 0 )
    v9 = ((__int64 (*)(void))unk_2DBCA18)();
  *(_QWORD *)(a1 + 168) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v9, (unsigned int)(a4 * a3));
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.AudioSyncBuffer<T> :: public override void OutStart()   [AudioSyncBuffer<float>.OutStart]
// RVA 0x3FEEB24-0x3FEEB30
__int64 __fastcall Photon_Voice_AudioSyncBuffer_float___OutStart(__int64 result)
{
  *(_BYTE *)(result + 192) = 1;
  return result;
}


// ===== Photon.Voice.AudioSyncBuffer<T> :: public override void OutWrite(T[] data, int offsetSamples)   [AudioSyncBuffer<float>.OutWrite]
// RVA 0x3FEEB30-0x3FEEBB8
__int64 __fastcall Photon_Voice_AudioSyncBuffer_float___OutWrite(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // x2
  __int64 v5; // x0

  v4 = *(_QWORD *)(a1 + 168);
  if ( v4 != 0 && a2 != 0 )
  {
    if ( *(_DWORD *)(v4 + 24) - *(_DWORD *)(a1 + 184) * a3 < *(_DWORD *)(a2 + 24) )
      ((void (__fastcall *)(__int64, _QWORD))System_Array__Copy_2)(a2, 0);
    JUMPOUT(0x5218E68);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_AudioSyncBuffer_float___Stop(v5);
}


// ===== Photon.Voice.AudioSyncBuffer<T> :: public override void Stop()   [AudioSyncBuffer<float>.Stop]
// RVA 0x3FEEBB8-0x3FEEBC0
__int64 __fastcall Photon_Voice_AudioSyncBuffer_float___Stop(__int64 result)
{
  *(_BYTE *)(result + 192) = 0;
  return result;
}


// ===== Photon.Voice.AudioSyncBuffer<T> :: public void Read(T[] outBuf, int outChannels, int outSampleRate)   [AudioSyncBuffer<float>.Read]
// RVA 0x3FEEBC0-0x3FEED4C
__int64 __fastcall Photon_Voice_AudioSyncBuffer_float___Read(__int64 result, __int64 a2, unsigned int a3, int a4)
{
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x6
  int v9; // w9
  bool v11; // zf
  int v12; // w26
  __int64 v13; // x3
  __int64 v14; // x1
  int v15; // w23
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x2
  unsigned int v20; // w24
  unsigned int v21; // w25
  __int64 v22; // x4
  __int64 v23; // x5

  if ( *(_BYTE *)(result + 192) != 0 )
  {
    if ( a2 == 0 || (v5 = result, (v6 = *(_QWORD *)(result + 168)) == 0) )
    {
      ((void (*)(void))unk_2D83BE0)();
      JUMPOUT(0x3FEED4C);
    }
    v7 = *(unsigned int *)(a2 + 24);
    v9 = *(_DWORD *)(v5 + 180);
    v11 = v9 == a4;
    v12 = (int)v7 / (int)a3 * v9 / a4;
    v13 = *(unsigned int *)(v5 + 184);
    v14 = (unsigned int)(v13 * *(_DWORD *)(v5 + 176));
    v15 = *(_DWORD *)(v6 + 24) - v14;
    if ( v11 && (_DWORD)v13 == a3 )
    {
      if ( v15 >= (int)v7 )
      {
        v16 = a2;
        v17 = 0;
        v18 = (unsigned int)v7;
      }
      else
      {
        ((void (*)(void))System_Array__Copy_2)();
        v6 = *(_QWORD *)(v5 + 168);
        v14 = 0;
        v16 = a2;
        v17 = (unsigned int)v15;
        v18 = (unsigned int)(*(_DWORD *)(a2 + 24) - v15);
      }
      result = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD))System_Array__Copy_2)(
                 v6,
                 v14,
                 v16,
                 v17,
                 v18,
                 0);
    }
    else
    {
      v19 = (unsigned int)(v13 * v12);
      v20 = v19 - v15;
      if ( (int)v19 <= v15 )
      {
        v22 = a2;
        v23 = 0;
      }
      else
      {
        v21 = (int)(v15 * a4 / v9 * a3) / (int)v13;
        ((void (*)(void))Photon_Voice_AudioUtil__Resample_float__0)();
        v14 = 0;
        v6 = *(_QWORD *)(v5 + 168);
        v13 = *(unsigned int *)(v5 + 184);
        v19 = v20;
        v7 = *(_DWORD *)(a2 + 24) - v21;
        v22 = a2;
        v23 = v21;
      }
      result = Photon_Voice_AudioUtil__Resample_float__0(v6, v14, v19, v13, v22, v23, v7, a3);
    }
    *(_DWORD *)(v5 + 176) = (*(_DWORD *)(v5 + 176) + v12) % *(_DWORD *)(v5 + 188);
  }
  return result;
}


