// ===== Liv.Lck.Streaming.LckNativeStreamingService :: private static extern IntPtr CreateStreamer()
// RVA 0x4E32E20-0x4E32E84
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__CreateStreamer(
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
  __int64 (*v14)(void); // x0

  v14 = *(__int64 (**)(void))&byte_6E38B37[1041];
  if ( *(_QWORD *)&byte_6E38B37[1041] == 0 )
  {
    a9 = "lck_streaming_rs";
    a10 = 16;
    a11 = "CreateStreamer";
    a12 = 14;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1041] = v14;
  }
  return v14();
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: private static extern void DestroyStreamer(IntPtr streamerContext)
// RVA 0x4E32E84-0x4E32F00
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__DestroyStreamer(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1049];
  if ( *(_QWORD *)&byte_6E38B37[1049] == 0 )
  {
    a9 = "lck_streaming_rs";
    a10 = 16;
    a11 = "DestroyStreamer";
    a12 = 15;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1049] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: private static extern bool StartStreamer(IntPtr streamerContext, int width, int height)
// RVA 0x4E32F00-0x4E32F98
bool __fastcall Liv_Lck_Streaming_LckNativeStreamingService__StartStreamer(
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
  unsigned int (__fastcall *v16)(__int64, _QWORD, _QWORD); // x8

  v16 = *(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))&byte_6E38B37[1057];
  if ( *(_QWORD *)&byte_6E38B37[1057] == 0 )
  {
    a9 = "lck_streaming_rs";
    a10 = 16;
    a11 = "StartStreamer";
    a12 = 13;
    a13 = 0x200000000LL;
    LODWORD(a14) = 16;
    BYTE4(a14) = 0;
    v16 = (unsigned int (__fastcall *)(__int64, _QWORD, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1057] = v16;
  }
  return v16(a1, a2, a3) != 0;
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: private static extern void StopStreamer(IntPtr streamerContext)
// RVA 0x4E32F98-0x4E33014
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__StopStreamer(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1065];
  if ( *(_QWORD *)&byte_6E38B37[1065] == 0 )
  {
    a9 = "lck_streaming_rs";
    a10 = 16;
    a11 = "StopStreamer";
    a12 = 12;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1065] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: private static extern void SetStreamerLogLevel(IntPtr streamerContext, uint level)
// RVA 0x4E33014-0x4E33098
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__SetStreamerLogLevel(
        __int64 a1,
        unsigned int a2,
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
  __int64 (__fastcall *v16)(__int64, _QWORD); // x8

  v16 = *(__int64 (__fastcall **)(__int64, _QWORD))&byte_6E38B37[1073];
  if ( *(_QWORD *)&byte_6E38B37[1073] == 0 )
  {
    a9 = "lck_streaming_rs";
    a10 = 16;
    a11 = "SetStreamerLogLevel";
    a12 = 19;
    a13 = 0x200000000LL;
    LODWORD(a14) = 12;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1073] = v16;
  }
  return v16(a1, a2);
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: private static extern IntPtr GetStreamerCallbackFunction()
// RVA 0x4E33098-0x4E330FC
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__GetStreamerCallbackFunction(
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
  __int64 (*v14)(void); // x0

  v14 = *(__int64 (**)(void))&byte_6E38B37[1081];
  if ( *(_QWORD *)&byte_6E38B37[1081] == 0 )
  {
    a9 = "lck_streaming_rs";
    a10 = 16;
    a11 = "GetStreamerCallbackFunction";
    a12 = 27;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1081] = v14;
  }
  return v14();
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: private static extern void SetPacketInterleaverEnabled(IntPtr streamerContext, bool enabled)
// RVA 0x4E330FC-0x4E33180
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__SetPacketInterleaverEnabled(
        __int64 a1,
        char a2,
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
  __int64 (__fastcall *v16)(__int64, _QWORD); // x8

  v16 = *(__int64 (__fastcall **)(__int64, _QWORD))&byte_6E38B37[1089];
  if ( *(_QWORD *)&byte_6E38B37[1089] == 0 )
  {
    a9 = "lck_streaming_rs";
    a10 = 16;
    a11 = "SetPacketInterleaverEnabled";
    a12 = 27;
    a13 = 0x200000000LL;
    LODWORD(a14) = 12;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1089] = v16;
  }
  return v16(a1, a2 & 1);
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: public bool CreateNativeStreamer()
// RVA 0x4E33180-0x4E331BC
bool __fastcall Liv_Lck_Streaming_LckNativeStreamingService__CreateNativeStreamer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Streamer; // x0
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x19

  Streamer = Liv_Lck_Streaming_LckNativeStreamingService__CreateStreamer(a1, a2, a3, a4, a5, a6, a7, a8);
  v16 = Streamer;
  *(_QWORD *)(a1 + 16) = Streamer;
  if ( Streamer != 0 )
    Liv_Lck_Streaming_LckNativeStreamingService__SetStreamerLogLevel(
      Streamer,
      *(unsigned int *)(a1 + 24),
      v10,
      v11,
      v12,
      v13,
      v14,
      v15);
  return v16 != 0;
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: public bool HasNativeStreamer()
// RVA 0x4E331BC-0x4E331CC
bool __fastcall Liv_Lck_Streaming_LckNativeStreamingService__HasNativeStreamer(__int64 a1)
{
  return *(_QWORD *)(a1 + 16) != 0;
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: private void UpdateNativeStreamerLogLevel()
// RVA 0x4E331CC-0x4E331DC
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__UpdateNativeStreamerLogLevel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return Liv_Lck_Streaming_LckNativeStreamingService__SetStreamerLogLevel(
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 24),
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: public void DestroyNativeStreamer()
// RVA 0x4E331DC-0x4E331FC
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__DestroyNativeStreamer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 16);
  if ( result != 0 )
  {
    result = Liv_Lck_Streaming_LckNativeStreamingService__DestroyStreamer(result, a2, a3, a4, a5, a6, a7, a8);
    *(_QWORD *)(a1 + 16) = 0;
  }
  return result;
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: public bool StartNativeStreamer(int width, int height)
// RVA 0x4E331FC-0x4E33204
bool __fastcall Liv_Lck_Streaming_LckNativeStreamingService__StartNativeStreamer(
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
  return Liv_Lck_Streaming_LckNativeStreamingService__StartStreamer(
           *(_QWORD *)(a1 + 16),
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14);
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: public bool StopNativeStreamer()
// RVA 0x4E33204-0x4E3321C
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__StopNativeStreamer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  Liv_Lck_Streaming_LckNativeStreamingService__StopStreamer(*(_QWORD *)(a1 + 16), a2, a3, a4, a5, a6, a7, a8);
  return 1;
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: public void SetNativeStreamerLogLevel(LogLevel logLevel)
// RVA 0x4E3321C-0x4E33234
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__SetNativeStreamerLogLevel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0

  result = *(_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 24) = a2;
  if ( result != 0 )
    return Liv_Lck_Streaming_LckNativeStreamingService__SetStreamerLogLevel(result, a2, a3, a4, a5, a6, a7, a8);
  return result;
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: public LckEncodedPacketCallback GetStreamPacketCallback()
// RVA 0x4E33234-0x4E3326C
__int64 __fastcall Liv_Lck_Streaming_LckNativeStreamingService__GetStreamPacketCallback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // x19
  __int64 StreamerCallbackFunction; // x0

  v10 = *(_QWORD *)(a1 + 16);
  StreamerCallbackFunction = Liv_Lck_Streaming_LckNativeStreamingService__GetStreamerCallbackFunction(
                               a1,
                               a2,
                               a3,
                               a4,
                               a5,
                               a6,
                               a7,
                               a8);
  a9 = 0;
  a10 = 0;
  Liv_Lck_Encoding_LckEncodedPacketCallback___ctor(&a9, v10, StreamerCallbackFunction, 0);
  return a9;
}


// ===== Liv.Lck.Streaming.LckNativeStreamingService :: public void .ctor()
// RVA 0x4E3326C-0x4E33280
void __fastcall Liv_Lck_Streaming_LckNativeStreamingService___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 2;
  JUMPOUT(0x5238978);
}


