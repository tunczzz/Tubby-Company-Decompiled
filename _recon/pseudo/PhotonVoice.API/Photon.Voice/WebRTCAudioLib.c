// ===== Photon.Voice.WebRTCAudioLib :: public void .ctor()
// RVA 0x56DE5AC-0x56DE5B4
void Photon_Voice_WebRTCAudioLib___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Voice.WebRTCAudioLib :: public static extern IntPtr webrtc_audio_processor_create(int samplingRate, int channels, int frameSize, int revSamplingRate, int revChannels)
// RVA 0x56DE5B4-0x56DE660
__int64 __fastcall Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_create(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // x8

  v16 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))unk_6E3FD10;
  if ( unk_6E3FD10 == 0 )
  {
    a9 = "webrtc-audio";
    a10 = 12;
    a11 = "webrtc_audio_processor_create";
    a12 = 29;
    a13 = 1;
    LODWORD(a14) = 20;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FD10 = v16;
  }
  return v16(a1, a2, a3, a4, a5);
}


// ===== Photon.Voice.WebRTCAudioLib :: public static extern int webrtc_audio_processor_init(IntPtr proc)
// RVA 0x56DE660-0x56DE6DC
__int64 __fastcall Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_init(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(__int64); // x8

  v15 = (__int64 (__fastcall *)(__int64))unk_6E3FD18;
  if ( unk_6E3FD18 == 0 )
  {
    a9 = "webrtc-audio";
    a10 = 12;
    a11 = "webrtc_audio_processor_init";
    a12 = 27;
    a13 = 1;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FD18 = v15;
  }
  return v15(a1);
}


// ===== Photon.Voice.WebRTCAudioLib :: public static extern int webrtc_audio_processor_process(IntPtr proc, short[] buffer, int offset, out bool voiceDetected)
// RVA 0x56DEA08-0x56DEAC0
__int64 __fastcall Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_process(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        bool *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD, const char **); // x8
  __int64 v19; // x1
  __int64 result; // x0

  v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, const char **))unk_6E3FD28;
  if ( unk_6E3FD28 == 0 )
  {
    a9 = "webrtc-audio";
    a10 = 12;
    a11 = "webrtc_audio_processor_process";
    a12 = 30;
    a13 = 1;
    LODWORD(a14) = 28;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, const char **))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FD28 = v16;
  }
  if ( a2 != 0 )
    v19 = a2 + 32;
  else
    v19 = 0;
  LODWORD(a9) = 0;
  result = v16(a1, v19, a3, &a9);
  *a4 = (_DWORD)a9 != 0;
  return result;
}


// ===== Photon.Voice.WebRTCAudioLib :: public static extern int webrtc_audio_processor_process_reverse(IntPtr proc, short[] buffer, int bufferSize)
// RVA 0x56DF5C8-0x56DF664
__int64 __fastcall Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_process_reverse(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD); // x8
  __int64 v18; // x1

  v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))unk_6E3FD30;
  if ( unk_6E3FD30 == 0 )
  {
    a9 = "webrtc-audio";
    a10 = 12;
    a11 = "webrtc_audio_processor_process_reverse";
    a12 = 38;
    a13 = 1;
    LODWORD(a14) = 20;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FD30 = v16;
  }
  if ( a2 != 0 )
    v18 = a2 + 32;
  else
    v18 = 0;
  return v16(a1, v18, a3);
}


// ===== Photon.Voice.WebRTCAudioLib :: public static extern int webrtc_audio_processor_set_param(IntPtr proc, int param, int v)
// RVA 0x56DF664-0x56DF6F8
__int64 __fastcall Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_set_param(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(__int64, _QWORD, _QWORD); // x8

  v16 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_6E3FD20;
  if ( unk_6E3FD20 == 0 )
  {
    a9 = "webrtc-audio";
    a10 = 12;
    a11 = "webrtc_audio_processor_set_param";
    a12 = 32;
    a13 = 1;
    LODWORD(a14) = 16;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FD20 = v16;
  }
  return v16(a1, a2, a3);
}


// ===== Photon.Voice.WebRTCAudioLib :: public static extern void webrtc_audio_processor_destroy(IntPtr proc)
// RVA 0x56DF954-0x56DF9D0
__int64 __fastcall Photon_Voice_WebRTCAudioLib__webrtc_audio_processor_destroy(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v15)(__int64); // x8

  v15 = (__int64 (__fastcall *)(__int64))unk_6E3FD38;
  if ( unk_6E3FD38 == 0 )
  {
    a9 = "webrtc-audio";
    a10 = 12;
    a11 = "webrtc_audio_processor_destroy";
    a12 = 30;
    a13 = 1;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FD38 = v15;
  }
  return v15(a1);
}


// ===== Photon.Voice.WebRTCAudioLib :: private static extern IntPtr webrtc_audio_version()
// RVA 0x56DFA70-0x56DFAD0
__int64 __fastcall Photon_Voice_WebRTCAudioLib__webrtc_audio_version(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        const char *a11,
        __int64 a12,
        __int128 a13)
{
  __int64 (*v13)(void); // x0

  v13 = (__int64 (*)(void))unk_6E3FD00;
  if ( unk_6E3FD00 == 0 )
  {
    a9 = "webrtc-audio";
    a10 = 12;
    *(_QWORD *)((char *)&a13 + 4) = 0;
    a11 = "webrtc_audio_version";
    a12 = 20;
    LODWORD(a13) = 1;
    BYTE12(a13) = 0;
    v13 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    unk_6E3FD00 = v13;
  }
  return v13();
}


// ===== Photon.Voice.WebRTCAudioLib :: public static string get_Version()
// RVA 0x56DFAD0-0x56DFC28
__int64 __fastcall Photon_Voice_WebRTCAudioLib__get_Version(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x19

  if ( (unk_6E3FD08 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_unavailable);
    unk_6E3FD08 = 1;
  }
  v8 = Photon_Voice_WebRTCAudioLib__webrtc_audio_version(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( v8 == 0 )
    return StringLiteral_unavailable;
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__PtrToStringAnsi)(v8, 0);
}


