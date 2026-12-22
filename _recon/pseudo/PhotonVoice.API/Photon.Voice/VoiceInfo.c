// ===== Photon.Voice.VoiceInfo :: public override string ToString()
// RVA 0x56CD50C-0x56CDA4C
__int64 __fastcall Photon_Voice_VoiceInfo__ToString(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x20
  int v17; // w9
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x1
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  unsigned int v34; // w3
  char v35; // w4
  __int64 v36; // x5
  unsigned int v37; // w6
  char v38; // w7

  if ( (unk_6E3FCEF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Voice_Codec_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__f_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__h_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__d_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ud_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_c_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__kfi_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__w_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__b_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ch__0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__s_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__fps_);
    unk_6E3FCEF = 1;
  }
  HIDWORD(a14) = 0;
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 22);
  if ( v15 != 0 )
  {
    v16 = v15;
    if ( *(_DWORD *)(v15 + 24) != 0 )
    {
      *(_QWORD *)(v15 + 32) = StringLiteral_c_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 32);
      v17 = *a1;
      a10 = M_Photon_Voice_Codec_TypeInfo;
      a11 = -1;
      a12 = v17;
      v18 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v16 + 40) = v18;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v18);
        if ( *(_DWORD *)(v16 + 24) > 2u )
        {
          *(_QWORD *)(v16 + 48) = StringLiteral__f_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
          HIDWORD(a14) = a1[1];
          v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
          if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v16 + 56) = v19;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 56, v19);
            if ( *(_DWORD *)(v16 + 24) > 4u )
            {
              *(_QWORD *)(v16 + 64) = StringLiteral__ch__0;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 64);
              HIDWORD(a14) = a1[2];
              v20 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
              if ( *(_DWORD *)(v16 + 24) > 5u )
              {
                *(_QWORD *)(v16 + 72) = v20;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 72, v20);
                if ( *(_DWORD *)(v16 + 24) > 6u )
                {
                  *(_QWORD *)(v16 + 80) = StringLiteral__d_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 80);
                  HIDWORD(a14) = a1[3];
                  v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
                  if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFF8) != 0 )
                  {
                    *(_QWORD *)(v16 + 88) = v21;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 88, v21);
                    if ( *(_DWORD *)(v16 + 24) > 8u )
                    {
                      *(_QWORD *)(v16 + 96) = StringLiteral__s_;
                      ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 96);
                      HIDWORD(a14) = a1[2] * (a1[3] * (__int64)a1[1] / 1000000);
                      v22 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
                      if ( *(_DWORD *)(v16 + 24) > 9u )
                      {
                        *(_QWORD *)(v16 + 104) = v22;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 104, v22);
                        if ( *(_DWORD *)(v16 + 24) > 0xAu )
                        {
                          *(_QWORD *)(v16 + 112) = StringLiteral__b_;
                          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 112);
                          HIDWORD(a14) = a1[4];
                          v23 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
                          if ( *(_DWORD *)(v16 + 24) > 0xBu )
                          {
                            *(_QWORD *)(v16 + 120) = v23;
                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 120, v23);
                            if ( *(_DWORD *)(v16 + 24) > 0xCu )
                            {
                              *(_QWORD *)(v16 + 128) = StringLiteral__w_;
                              ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 128);
                              HIDWORD(a14) = a1[5];
                              v24 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)(
                                      (char *)&a14 + 4,
                                      0);
                              if ( *(_DWORD *)(v16 + 24) > 0xDu )
                              {
                                *(_QWORD *)(v16 + 136) = v24;
                                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 136, v24);
                                if ( *(_DWORD *)(v16 + 24) > 0xEu )
                                {
                                  *(_QWORD *)(v16 + 144) = StringLiteral__h_;
                                  ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 144);
                                  HIDWORD(a14) = a1[6];
                                  v25 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)(
                                          (char *)&a14 + 4,
                                          0);
                                  if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFF0) != 0 )
                                  {
                                    *(_QWORD *)(v16 + 152) = v25;
                                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 152, v25);
                                    if ( *(_DWORD *)(v16 + 24) > 0x10u )
                                    {
                                      *(_QWORD *)(v16 + 160) = StringLiteral__fps_;
                                      ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 160);
                                      HIDWORD(a14) = a1[7];
                                      v26 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)(
                                              (char *)&a14 + 4,
                                              0);
                                      if ( *(_DWORD *)(v16 + 24) > 0x11u )
                                      {
                                        *(_QWORD *)(v16 + 168) = v26;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 168, v26);
                                        if ( *(_DWORD *)(v16 + 24) > 0x12u )
                                        {
                                          *(_QWORD *)(v16 + 176) = StringLiteral__kfi_;
                                          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 176);
                                          HIDWORD(a14) = a1[8];
                                          v27 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)(
                                                  (char *)&a14 + 4,
                                                  0);
                                          if ( *(_DWORD *)(v16 + 24) > 0x13u )
                                          {
                                            *(_QWORD *)(v16 + 184) = v27;
                                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 184, v27);
                                            if ( *(_DWORD *)(v16 + 24) > 0x14u )
                                            {
                                              *(_QWORD *)(v16 + 192) = StringLiteral__ud_;
                                              ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 192);
                                              v28 = *((_QWORD *)a1 + 5);
                                              v29 = v28 != 0
                                                  ? (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v28 + 360LL))(
                                                      v28,
                                                      *(_QWORD *)(*(_QWORD *)v28 + 368LL))
                                                  : 0LL;
                                              if ( *(_DWORD *)(v16 + 24) > 0x15u )
                                              {
                                                *(_QWORD *)(v16 + 200) = v29;
                                                ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 200);
                                                return ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(
                                                         v16,
                                                         0);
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
    v15 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  return Photon_Voice_LocalVoice__sendFrameParts(v31, v32, v33, v34, v35, v36, v37, v38);
}


// ===== Photon.Voice.VoiceInfo :: public static VoiceInfo CreateAudioOpus(SamplingRate samplingRate, int channels, OpusCodec.FrameDuration frameDurationUs, int bitrate, object userdata)
// RVA 0x56DC858-0x56DC8B0
long double __usercall Photon_Voice_VoiceInfo__CreateAudioOpus@<Q0>(
        unsigned int a1@<W0>,
        unsigned int a2@<W1>,
        int a3@<W2>,
        int a4@<W3>,
        __int64 a5@<X4>,
        long double *a6@<X8>,
        __int128 a7,
        __int128 a8,
        __int128 a9)
{
  long double v11; // [xsp+0h] [xbp+0h]
  __int128 v12; // [xsp+10h] [xbp+10h]

  v12 = 0u;
  LODWORD(v11) = 11;
  *(_QWORD *)((char *)&v11 + 4) = __PAIR64__(a2, a1);
  HIDWORD(v11) = a3;
  *(_QWORD *)&a9 = 0;
  LODWORD(v12) = a4;
  *((_QWORD *)&a9 + 1) = a5;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a9 + 8, a5);
  *((_OWORD *)a6 + 2) = a9;
  *a6 = v11;
  *((_OWORD *)a6 + 1) = v12;
  return v11;
}


// ===== Photon.Voice.VoiceInfo :: public static VoiceInfo CreateAudio(Codec codec, int samplingRate, int channels, int frameDurationUs, object userdata)
// RVA 0x56DC8B0-0x56DC900
long double __usercall Photon_Voice_VoiceInfo__CreateAudio@<Q0>(
        unsigned int a1@<W0>,
        unsigned int a2@<W1>,
        unsigned int a3@<W2>,
        unsigned int a4@<W3>,
        __int64 a5@<X4>,
        long double *a6@<X8>,
        __int128 a7,
        __int128 a8,
        __int128 a9)
{
  long double v11; // [xsp+0h] [xbp+0h]

  *(_QWORD *)&v11 = __PAIR64__(a2, a1);
  *(_QWORD *)&a9 = 0;
  *((_QWORD *)&v11 + 1) = __PAIR64__(a4, a3);
  *((_QWORD *)&a9 + 1) = a5;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a9 + 8, a5);
  *((_OWORD *)a6 + 2) = a9;
  *a6 = v11;
  *((_OWORD *)a6 + 1) = 0u;
  return v11;
}


// ===== Photon.Voice.VoiceInfo :: public int get_FrameSize()
// RVA 0x56DC900-0x56DC938
__int64 __fastcall Photon_Voice_VoiceInfo__get_FrameSize(int *a1)
{
  return a1[2] * (unsigned int)(a1[3] * (__int64)a1[1] / 1000000);
}


// ===== Photon.Voice.VoiceInfo :: public Codec get_Codec()
// RVA 0x56DC938-0x56DC940
__int64 __fastcall Photon_Voice_VoiceInfo__get_Codec(unsigned int *a1)
{
  return *a1;
}


// ===== Photon.Voice.VoiceInfo :: public void set_Codec(Codec value)
// RVA 0x56DC940-0x56DC948
_DWORD *__fastcall Photon_Voice_VoiceInfo__set_Codec(_DWORD *result, int a2)
{
  *result = a2;
  return result;
}


// ===== Photon.Voice.VoiceInfo :: public int get_SamplingRate()
// RVA 0x56DC948-0x56DC950
__int64 __fastcall Photon_Voice_VoiceInfo__get_SamplingRate(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}


// ===== Photon.Voice.VoiceInfo :: public void set_SamplingRate(int value)
// RVA 0x56DC950-0x56DC958
__int64 __fastcall Photon_Voice_VoiceInfo__set_SamplingRate(__int64 result, int a2)
{
  *(_DWORD *)(result + 4) = a2;
  return result;
}


// ===== Photon.Voice.VoiceInfo :: public int get_Channels()
// RVA 0x56DC958-0x56DC960
__int64 __fastcall Photon_Voice_VoiceInfo__get_Channels(__int64 a1)
{
  return *(unsigned int *)(a1 + 8);
}


// ===== Photon.Voice.VoiceInfo :: public void set_Channels(int value)
// RVA 0x56DC960-0x56DC968
__int64 __fastcall Photon_Voice_VoiceInfo__set_Channels(__int64 result, int a2)
{
  *(_DWORD *)(result + 8) = a2;
  return result;
}


// ===== Photon.Voice.VoiceInfo :: public int get_FrameDurationUs()
// RVA 0x56DC968-0x56DC970
__int64 __fastcall Photon_Voice_VoiceInfo__get_FrameDurationUs(__int64 a1)
{
  return *(unsigned int *)(a1 + 12);
}


// ===== Photon.Voice.VoiceInfo :: public void set_FrameDurationUs(int value)
// RVA 0x56DC970-0x56DC978
__int64 __fastcall Photon_Voice_VoiceInfo__set_FrameDurationUs(__int64 result, int a2)
{
  *(_DWORD *)(result + 12) = a2;
  return result;
}


// ===== Photon.Voice.VoiceInfo :: public int get_Bitrate()
// RVA 0x56DC978-0x56DC980
__int64 __fastcall Photon_Voice_VoiceInfo__get_Bitrate(__int64 a1)
{
  return *(unsigned int *)(a1 + 16);
}


// ===== Photon.Voice.VoiceInfo :: public void set_Bitrate(int value)
// RVA 0x56DC980-0x56DC988
__int64 __fastcall Photon_Voice_VoiceInfo__set_Bitrate(__int64 result, int a2)
{
  *(_DWORD *)(result + 16) = a2;
  return result;
}


// ===== Photon.Voice.VoiceInfo :: public int get_Width()
// RVA 0x56DC988-0x56DC990
__int64 __fastcall Photon_Voice_VoiceInfo__get_Width(__int64 a1)
{
  return *(unsigned int *)(a1 + 20);
}


// ===== Photon.Voice.VoiceInfo :: public void set_Width(int value)
// RVA 0x56DC990-0x56DC998
__int64 __fastcall Photon_Voice_VoiceInfo__set_Width(__int64 result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  return result;
}


// ===== Photon.Voice.VoiceInfo :: public int get_Height()
// RVA 0x56DC998-0x56DC9A0
__int64 __fastcall Photon_Voice_VoiceInfo__get_Height(__int64 a1)
{
  return *(unsigned int *)(a1 + 24);
}


// ===== Photon.Voice.VoiceInfo :: public void set_Height(int value)
// RVA 0x56DC9A0-0x56DC9A8
__int64 __fastcall Photon_Voice_VoiceInfo__set_Height(__int64 result, int a2)
{
  *(_DWORD *)(result + 24) = a2;
  return result;
}


// ===== Photon.Voice.VoiceInfo :: public int get_FPS()
// RVA 0x56DC9A8-0x56DC9B0
__int64 __fastcall Photon_Voice_VoiceInfo__get_FPS(__int64 a1)
{
  return *(unsigned int *)(a1 + 28);
}


// ===== Photon.Voice.VoiceInfo :: public void set_FPS(int value)
// RVA 0x56DC9B0-0x56DC9B8
__int64 __fastcall Photon_Voice_VoiceInfo__set_FPS(__int64 result, int a2)
{
  *(_DWORD *)(result + 28) = a2;
  return result;
}


// ===== Photon.Voice.VoiceInfo :: public int get_KeyFrameInt()
// RVA 0x56DC9B8-0x56DC9C0
__int64 __fastcall Photon_Voice_VoiceInfo__get_KeyFrameInt(__int64 a1)
{
  return *(unsigned int *)(a1 + 32);
}


// ===== Photon.Voice.VoiceInfo :: public void set_KeyFrameInt(int value)
// RVA 0x56DC9C0-0x56DC9C8
__int64 __fastcall Photon_Voice_VoiceInfo__set_KeyFrameInt(__int64 result, int a2)
{
  *(_DWORD *)(result + 32) = a2;
  return result;
}


// ===== Photon.Voice.VoiceInfo :: public object get_UserData()
// RVA 0x56DC9C8-0x56DC9D0
__int64 __fastcall Photon_Voice_VoiceInfo__get_UserData(__int64 a1)
{
  return *(_QWORD *)(a1 + 40);
}


// ===== Photon.Voice.VoiceInfo :: public void set_UserData(object value)
// RVA 0x56DC9D0-0x56DC9D8
void __fastcall Photon_Voice_VoiceInfo__set_UserData(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 40) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Voice.VoiceInfo :: public int get_FrameDurationSamples()
// RVA 0x56DC9D8-0x56DCA08
__int64 __fastcall Photon_Voice_VoiceInfo__get_FrameDurationSamples(__int64 a1)
{
  return (unsigned int)(*(int *)(a1 + 12) * (__int64)*(int *)(a1 + 4) / 1000000);
}


