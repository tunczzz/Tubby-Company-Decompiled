// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: public void .ctor(string fileName, int sampleRate, int bits, int channels)
// RVA 0x56F9ECC-0x56F9F24
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v9; // x0
  __int64 result; // x0

  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_File__OpenWrite)(a2, 0);
  result = Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor_0(a1, v9, a3, a4, a5);
  *(_BYTE *)(a1 + 60) = 1;
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: public void WriteSamples(float[] samples, int offset, int count)
// RVA 0x56F9F84-0x56F9FF8
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSamples(
        __int64 result,
        __int64 a2,
        int a3,
        int a4)
{
  unsigned int v5; // w19
  __int64 v6; // x21
  __int64 v7; // x22
  float *v8; // x23
  float v9; // t1
  __int64 v10; // x0

  if ( a4 + a3 > a3 )
  {
    if ( a2 != 0 )
    {
      v5 = a3;
      v6 = result;
      v7 = a4 + a3 - (__int64)a3;
      v8 = (float *)(a2 + 4LL * a3 + 32);
      while ( v5 < *(_DWORD *)(a2 + 24) )
      {
        v9 = *v8++;
        result = Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSample(v6, v9);
        --v7;
        ++v5;
        if ( v7 == 0 )
          return result;
      }
      ((void (*)(void))unk_2D83BE8)();
    }
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_SaveIncomingStreamToFile___c__DisplayClass5_0___OnRemoteVoiceAdded_b__1(v10);
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: public void Dispose()
// RVA 0x56FA0D8-0x56FA144
void __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose(__int64 a1)
{
  if ( (unk_6E3FE0E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_GC_TypeInfo);
    unk_6E3FE0E = 1;
  }
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, 1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
  if ( *(_DWORD *)(M_System_GC_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x522ECC0);
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: public void Write(short value)
// RVA 0x56FAB50-0x56FAB88
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_1(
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
  __int64 v10; // x0
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7

  v10 = *(_QWORD *)(a1 + 40);
  if ( v10 != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 568LL))(
               v10,
               a2,
               *(_QWORD *)(*(_QWORD *)v10 + 576LL));
    *(_DWORD *)(a1 + 24) += 2;
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_SaveOutgoingStreamToFile_OutgoingStreamSaverShort__Dispose(
             v12,
             v13,
             v14,
             v15,
             v16,
             v17,
             v18,
             v19,
             a9);
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: public void .ctor(Stream stream, int sampleRate, int bitsPerSample, int channels)
// RVA 0x56FADAC-0x56FAF84
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter___ctor_0(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5)
{
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x21
  _QWORD *v13; // x20
  int v14; // w21
  __int64 result; // x0
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  void *v20; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E3FE0D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_BinaryWriter_TypeInfo);
    unk_6E3FE0D = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  if ( a2 != 0 )
  {
    if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 472LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 480LL))
        & 1) != 0 )
    {
      if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 440LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 448LL))
          & 1) != 0 )
      {
        *(_DWORD *)(a1 + 48) = a3;
        *(_DWORD *)(a1 + 52) = a4;
        *(_DWORD *)(a1 + 56) = a5;
        *(_QWORD *)(a1 + 32) = a2;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a2);
        v10 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 504LL))(
                a2,
                *(_QWORD *)(*(_QWORD *)a2 + 512LL));
        v11 = M_System_IO_BinaryWriter_TypeInfo;
        *(_QWORD *)(a1 + 16) = v10;
        v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v11);
        ((void (__fastcall *)(__int64, __int64, _QWORD))System_IO_BinaryWriter___ctor_0)(v12, a2, 0);
        *(_QWORD *)(a1 + 40) = v12;
        v13 = (_QWORD *)(a1 + 40);
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v12);
        v14 = 44;
        while ( *v13 != 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v13 + 456LL))(
            *v13,
            0,
            *(_QWORD *)(*(_QWORD *)*v13 + 464LL));
          if ( --v14 == 0 )
          {
            result = Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteHeader(a1);
            *(_BYTE *)(a1 + 60) = 0;
            return result;
          }
        }
        ((void (*)(void))unk_2D83BE0)();
        goto LABEL_11;
      }
      v21 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v21);
      v20 = &StringLiteral_Stream_not_seekable_;
    }
    else
    {
      v19 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentException_TypeInfo);
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v19);
      v20 = &StringLiteral_Stream_not_writeable_;
    }
    v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(v20);
    v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_stream);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_ArgumentException___ctor_3)(v17, v22, v23, 0);
    goto LABEL_15;
  }
LABEL_11:
  v16 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_ArgumentNullException_TypeInfo);
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
  v18 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_stream);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_ArgumentNullException___ctor_0)(v17, v18, 0);
LABEL_15:
  v24 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_Unity_UtilityScripts_WaveWriter__ctor__);
  v25 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v17, v24);
  return Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteHeader(v25);
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: private void WriteHeader()
// RVA 0x56FAF84-0x56FB2AC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteHeader(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x8
  __int64 v6; // x20
  int v7; // w8
  int v8; // w23
  int v9; // w22
  __int64 v10; // x21
  int v11; // w24
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x21
  int v16; // w0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  unsigned int v28; // w21
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v38; // x0
  float v39; // s0

  if ( (unk_6E3FE10 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RIFF);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_data);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WAVE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_fmt_);
    unk_6E3FE10 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 424LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 432LL));
    v3 = *(_QWORD *)(a1 + 32);
    if ( v3 != 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 504LL))(v3, *(_QWORD *)(*(_QWORD *)v3 + 512LL));
      v5 = *(_QWORD **)(a1 + 32);
      if ( v5 != nullptr )
      {
        v6 = v4;
        (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD, _QWORD))(*v5 + 520LL))(
          v5,
          *(_QWORD *)(a1 + 32),
          *(_QWORD *)(a1 + 16),
          *(_QWORD *)(*v5 + 528LL));
        v7 = *(_DWORD *)(a1 + 52);
        v8 = *(_DWORD *)(a1 + 56);
        v9 = *(_DWORD *)(a1 + 48);
        v10 = *(_QWORD *)(a1 + 40);
        v11 = v7 >= 0 ? *(_DWORD *)(a1 + 52) : v7 + 7;
        v12 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
        if ( v12 != 0 )
        {
          v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 600LL))(
                  v12,
                  StringLiteral_RIFF,
                  *(_QWORD *)(*(_QWORD *)v12 + 608LL));
          if ( v10 != 0 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 488LL))(
              v10,
              v13,
              *(_QWORD *)(*(_QWORD *)v10 + 496LL));
            v14 = *(_QWORD *)(a1 + 32);
            if ( v14 != 0 )
            {
              v15 = *(_QWORD *)(a1 + 40);
              v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 488LL))(
                      v14,
                      *(_QWORD *)(*(_QWORD *)v14 + 496LL));
              if ( v15 != 0 )
              {
                (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 600LL))(
                  v15,
                  (unsigned int)(v16 - 8),
                  *(_QWORD *)(*(_QWORD *)v15 + 608LL));
                v17 = *(_QWORD *)(a1 + 40);
                v18 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
                if ( v18 != 0 )
                {
                  v19 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 600LL))(
                          v18,
                          StringLiteral_WAVE,
                          *(_QWORD *)(*(_QWORD *)v18 + 608LL));
                  if ( v17 != 0 )
                  {
                    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 488LL))(
                      v17,
                      v19,
                      *(_QWORD *)(*(_QWORD *)v17 + 496LL));
                    v20 = *(_QWORD *)(a1 + 40);
                    v21 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
                    if ( v21 != 0 )
                    {
                      v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 600LL))(
                              v21,
                              StringLiteral_fmt_,
                              *(_QWORD *)(*(_QWORD *)v21 + 608LL));
                      if ( v20 != 0 )
                      {
                        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 488LL))(
                          v20,
                          v22,
                          *(_QWORD *)(*(_QWORD *)v20 + 496LL));
                        v23 = *(_QWORD *)(a1 + 40);
                        if ( v23 != 0 )
                        {
                          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v23 + 600LL))(
                            v23,
                            16,
                            *(_QWORD *)(*(_QWORD *)v23 + 608LL));
                          v24 = *(_QWORD *)(a1 + 40);
                          if ( v24 != 0 )
                          {
                            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v24 + 568LL))(
                              v24,
                              1,
                              *(_QWORD *)(*(_QWORD *)v24 + 576LL));
                            v25 = *(_QWORD *)(a1 + 40);
                            if ( v25 != 0 )
                            {
                              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 568LL))(
                                v25,
                                *(unsigned int *)(a1 + 56),
                                *(_QWORD *)(*(_QWORD *)v25 + 576LL));
                              v26 = *(_QWORD *)(a1 + 40);
                              if ( v26 != 0 )
                              {
                                (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 600LL))(
                                  v26,
                                  *(unsigned int *)(a1 + 48),
                                  *(_QWORD *)(*(_QWORD *)v26 + 608LL));
                                v27 = *(_QWORD *)(a1 + 40);
                                if ( v27 != 0 )
                                {
                                  v28 = v8 * (v11 >> 3);
                                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v27 + 600LL))(
                                    v27,
                                    v9 * v28,
                                    *(_QWORD *)(*(_QWORD *)v27 + 608LL));
                                  v29 = *(_QWORD *)(a1 + 40);
                                  if ( v29 != 0 )
                                  {
                                    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v29 + 568LL))(
                                      v29,
                                      v28,
                                      *(_QWORD *)(*(_QWORD *)v29 + 576LL));
                                    v30 = *(_QWORD *)(a1 + 40);
                                    if ( v30 != 0 )
                                    {
                                      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v30 + 568LL))(
                                        v30,
                                        *(unsigned int *)(a1 + 52),
                                        *(_QWORD *)(*(_QWORD *)v30 + 576LL));
                                      v31 = *(_QWORD *)(a1 + 40);
                                      v32 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
                                      if ( v32 != 0 )
                                      {
                                        v33 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v32 + 600LL))(
                                                v32,
                                                StringLiteral_data,
                                                *(_QWORD *)(*(_QWORD *)v32 + 608LL));
                                        if ( v31 != 0 )
                                        {
                                          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v31 + 488LL))(
                                            v31,
                                            v33,
                                            *(_QWORD *)(*(_QWORD *)v31 + 496LL));
                                          v34 = *(_QWORD *)(a1 + 40);
                                          if ( v34 != 0 )
                                          {
                                            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v34 + 600LL))(
                                              v34,
                                              *(unsigned int *)(a1 + 24),
                                              *(_QWORD *)(*(_QWORD *)v34 + 608LL));
                                            v35 = *(_QWORD *)(a1 + 40);
                                            if ( v35 != 0 )
                                            {
                                              (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 424LL))(
                                                v35,
                                                *(_QWORD *)(*(_QWORD *)v35 + 432LL));
                                              v36 = *(_QWORD *)(a1 + 32);
                                              if ( v36 != 0 )
                                                return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v36 + 520LL))(
                                                         v36,
                                                         v6,
                                                         *(_QWORD *)(*(_QWORD *)v36 + 528LL));
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v38 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSample(v38, v39);
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: public void WriteSample(float sample)
// RVA 0x56FB2AC-0x56FB540
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteSample(
        __int64 a1,
        long double a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  float v10; // s8
  long double v13; // q0
  int v14; // w8
  unsigned int v15; // w9
  __int64 v16; // x1
  __int64 v18; // x1
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x1
  unsigned int v23; // w8
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0

  v10 = *(float *)&a2;
  if ( (unk_6E3FE0F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E3FE0F = 1;
  }
  if ( v10 < -1.0 || v10 > 1.0 )
  {
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = ((long double (__fastcall *)(_QWORD, float, float))System_Math__Min_6)(0, 1.0, v10);
    v10 = ((float (__fastcall *)(_QWORD, float, float))System_Math__Max_6)(0, -1.0, *(float *)&v13);
  }
  v14 = *(_DWORD *)(a1 + 52);
  if ( v14 > 16 )
  {
    if ( v14 == 24 )
    {
      if ( (float)(v10 * 8388600.0) == INFINITY )
        v19 = 0x80000000LL;
      else
        v19 = (unsigned int)(int)(float)(v10 * 8388600.0);
      *(float *)&a2 = v10 * 8388600.0;
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))System_BitConverter__GetBytes_2)(v19, 0, a2);
      v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 3);
      if ( v20 == 0 )
        goto LABEL_39;
      if ( *(_DWORD *)(v20 + 24) != 0 )
      {
        v22 = v21;
        if ( v21 == 0 )
        {
LABEL_39:
          v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v21, v22);
          return Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_0(v24, v25, a2);
        }
        v23 = *(_DWORD *)(v21 + 24);
        if ( v23 != 0 )
        {
          *(_BYTE *)(v21 + 32) = *(_BYTE *)(v20 + 32);
          if ( (*(_DWORD *)(v20 + 24) & 0xFFFFFFFE) != 0 && v23 != 1 )
          {
            *(_BYTE *)(v21 + 33) = *(_BYTE *)(v20 + 33);
            if ( *(_DWORD *)(v20 + 24) > 2u && v23 > 2 )
            {
              *(_BYTE *)(v21 + 34) = *(_BYTE *)(v20 + 34);
              return Photon_Voice_Unity_UtilityScripts_WaveWriter__Write(a1, v21, 0, 3);
            }
          }
        }
      }
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v21);
    }
    else if ( v14 == 32 )
    {
      DWORD1(a2) = 1325400064;
      v15 = vcvts_n_s32_f32(v10, 0x1Fu);
      if ( (float)(v10 * 2147500000.0) == INFINITY )
        v16 = 0x80000000LL;
      else
        v16 = v15;
      *(float *)&a2 = v10 * 2147500000.0;
      return Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_2(a1, v16, a2);
    }
LABEL_38:
    v26 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v26);
    v28 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Invalid_BitsPerSample_while_using_PCM_encoding_);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v27, v28, 0);
    v29 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v29);
    v31 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Invalid_Waveformat);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_InvalidOperationException___ctor_1)(
      v30,
      v31,
      v27,
      0);
    v32 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Voice_Unity_UtilityScripts_WaveWriter_WriteSample__);
    v21 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v30, v32);
    goto LABEL_39;
  }
  if ( v14 == 8 )
  {
    v24 = a1;
    *(float *)&a2 = v10 * 255.0;
    v25 = (unsigned int)(int)(float)(v10 * 255.0);
    return Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_0(v24, v25, a2);
  }
  if ( v14 != 16 )
    goto LABEL_38;
  if ( (float)(v10 * 32767.0) == INFINITY )
    v18 = 0;
  else
    v18 = (unsigned int)(int)(float)(v10 * 32767.0);
  return Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_1(a1, v18, a4, a5, a6, a7, a8, a9, a10);
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: public void Write(byte value)
// RVA 0x56FB540-0x56FB574
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_0(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3

  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 456LL))(
               v3,
               a2,
               *(_QWORD *)(*(_QWORD *)v3 + 464LL));
    ++*(_DWORD *)(a1 + 24);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_WaveWriter__Write(v5, v6, v7, v8);
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: public void Write(byte[] buffer, int offset, int count)
// RVA 0x56FB574-0x56FB5B8
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__Write(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // x0
  int v6; // w19
  __int64 result; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  long double v10; // q0

  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 != 0 )
  {
    v6 = a4;
    result = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, _QWORD))(*(_QWORD *)v5 + 904LL))(
               v5,
               a2,
               a3,
               a4,
               *(_QWORD *)(*(_QWORD *)v5 + 912LL));
    *(_DWORD *)(a1 + 24) += v6;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_2(v8, v9, v10);
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: public void Write(int value)
// RVA 0x56FB5B8-0x56FB5F0
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_2(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0

  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v3 + 600LL))(
               v3,
               a2,
               *(_QWORD *)(*(_QWORD *)v3 + 608LL));
    *(_DWORD *)(a1 + 24) += 4;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_3(v5);
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: public void Write(float value)
// RVA 0x56FB5F0-0x56FB628
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__Write_3(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 664LL))(
               v2,
               *(_QWORD *)(*(_QWORD *)v2 + 672LL));
    *(_DWORD *)(a1 + 24) += 4;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose_0(v4);
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: protected virtual void Dispose(bool disposing)
// RVA 0x56FB628-0x56FB7AC
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__Dispose_0(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  int v14; // w8
  __int64 *v15; // x19
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w1
  _QWORD **v22; // x19
  __int64 v23; // x0
  int v24; // w20
  __int64 v25; // x0
  __int64 v26; // x0

  a14 = result;
  v14 = *(unsigned __int8 *)(result + 28);
  a12 = 0;
  if ( v14 == 0 && (a2 & 1) != 0 )
  {
    a9 = 0;
    a10 = &a14;
    Photon_Voice_Unity_UtilityScripts_WaveWriter__WriteHeader(result);
    while ( 1 )
    {
      v15 = a10;
      v16 = *a10;
      if ( *(_BYTE *)(*a10 + 60) != 0 )
      {
        v17 = *(_QWORD *)(v16 + 40);
        if ( v17 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 392LL))(v17, *(_QWORD *)(*(_QWORD *)v17 + 400LL));
          *(_QWORD *)(*v15 + 40) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(*v15 + 40, 0);
          v16 = *v15;
        }
        v18 = *(_QWORD *)(v16 + 32);
        if ( v18 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))System_IO_Stream__Dispose)(v18, 0);
          *(_QWORD *)(*v15 + 32) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(*v15 + 32, 0);
        }
      }
      result = a9;
      if ( a9 == 0 )
      {
        *(_BYTE *)(a14 + 28) = 1;
        return result;
      }
      v19 = ((__int64 (*)(void))unk_2D83BD8)();
      v20 = v19;
      if ( v21 != 1 )
        break;
      v22 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
      v23 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v23, **v22) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v22;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v24 = a12;
      *(&a11 + a12) = (__int64)*v22;
      a12 = v24 + 1;
      ((void (*)(void))__cxa_end_catch)();
      a12 = v24;
    }
    ((void (__fastcall *)(__int64 *))unk_2CF4208)(&a9);
    v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
    return Photon_Voice_Unity_UtilityScripts_WaveWriter__Finalize(v26);
  }
  return result;
}


// ===== Photon.Voice.Unity.UtilityScripts.WaveWriter :: protected override void Finalize()
// RVA 0x56FB7AC-0x56FB83C
__int64 __fastcall Photon_Voice_Unity_UtilityScripts_WaveWriter__Finalize(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        _QWORD *a11,
        _QWORD *a12)
{
  __int64 v12; // x9

  v12 = *a1;
  a12 = a1;
  a10 = 0;
  a11 = &a12;
  (*(void (**)(void))(v12 + 392))();
  return ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object__Finalize)(a12, 0);
}


