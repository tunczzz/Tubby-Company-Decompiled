// ===== Liv.Lck.Recorder.LckNativeRecordingService :: private static extern IntPtr GetMuxerCallbackFunction()
// RVA 0x4E7DD58-0x4E7DDBC
__int64 __fastcall Liv_Lck_Recorder_LckNativeRecordingService__GetMuxerCallbackFunction(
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

  v14 = *(__int64 (**)(void))&byte_6E38B37[2169];
  if ( *(_QWORD *)&byte_6E38B37[2169] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "GetMuxerCallbackFunction";
    a12 = 24;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2169] = v14;
  }
  return v14();
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: private static extern IntPtr CreateMuxer()
// RVA 0x4E7DDBC-0x4E7DE20
__int64 __fastcall Liv_Lck_Recorder_LckNativeRecordingService__CreateMuxer(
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

  v14 = *(__int64 (**)(void))&byte_6E38B37[2177];
  if ( *(_QWORD *)&byte_6E38B37[2177] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "CreateMuxer";
    a12 = 11;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2177] = v14;
  }
  return v14();
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: private static extern void DestroyMuxer(IntPtr muxerContext)
// RVA 0x4E7DE20-0x4E7DE9C
__int64 __fastcall Liv_Lck_Recorder_LckNativeRecordingService__DestroyMuxer(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[2185];
  if ( *(_QWORD *)&byte_6E38B37[2185] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "DestroyMuxer";
    a12 = 12;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2185] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: private static extern bool StartMuxer(IntPtr muxerContext, ref MuxerConfig config)
// RVA 0x4E7DE9C-0x4E7DF9C
// local variable allocation has failed, the output may be wrong!
bool __fastcall Liv_Lck_Recorder_LckNativeRecordingService__StartMuxer(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        char a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  __int64 v17; // x0
  __int64 v18; // x0
  __int128 v19; // q0
  __int128 v20; // q1
  char v21; // w8
  int v22; // w20
  __int128 v23; // q1
  __int128 v24; // q2

  if ( *(_QWORD *)&byte_6E38B37[2193] == 0 )
  {
    *(_QWORD *)&a13 = "lck_rs";
    *((_QWORD *)&a13 + 1) = 6;
    *(_QWORD *)&a14 = "StartMuxer";
    *((_QWORD *)&a14 + 1) = 10;
    *(_QWORD *)&a15 = 0x200000000LL;
    DWORD2(a15) = 16;
    BYTE12(a15) = 0;
    *(_QWORD *)&byte_6E38B37[2193] = ((__int64 (__fastcall *)(__int128 *))unk_2D84014)(&a13);
  }
  v17 = *a2;
  *(__int128 *)((char *)&a10 + 9) = 0u;
  a9 = 0u;
  a10 = 0u;
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83FF4)(v17);
  v19 = *(_OWORD *)(a2 + 1);
  v20 = *(_OWORD *)(a2 + 3);
  v21 = *((_BYTE *)a2 + 40);
  *(_QWORD *)&a9 = v18;
  *(__int128 *)((char *)&a9 + 8) = v19;
  *(__int128 *)((char *)&a10 + 8) = v20;
  a12 = v21;
  v22 = (*(__int64 (__fastcall **)(__int64, __int128 *))&byte_6E38B37[2193])(a1, &a9);
  a14 = 0u;
  a15 = 0u;
  a13 = 0u;
  ((void (__fastcall *)(__int128 *, __int128 *))unk_2CB3740)(&a9, &a13);
  ((void (__fastcall *)(_QWORD))unk_2D84008)(a9);
  v23 = a14;
  v24 = a15;
  *(_QWORD *)&a9 = 0;
  *(_OWORD *)a2 = a13;
  *((_OWORD *)a2 + 1) = v23;
  *((_OWORD *)a2 + 2) = v24;
  ((void (__fastcall *)(__int64 *, _QWORD))unk_2D838E4)(a2, 0);
  return v22 != 0;
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: private static extern void StopMuxer(IntPtr muxerContext)
// RVA 0x4E7DF9C-0x4E7E018
__int64 __fastcall Liv_Lck_Recorder_LckNativeRecordingService__StopMuxer(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[2201];
  if ( *(_QWORD *)&byte_6E38B37[2201] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "StopMuxer";
    a12 = 9;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2201] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: private static extern void SetMuxerLogLevel(IntPtr muxerContext, uint level)
// RVA 0x4E7E018-0x4E7E09C
__int64 __fastcall Liv_Lck_Recorder_LckNativeRecordingService__SetMuxerLogLevel(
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

  v16 = *(__int64 (__fastcall **)(__int64, _QWORD))&byte_6E38B37[2209];
  if ( *(_QWORD *)&byte_6E38B37[2209] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "SetMuxerLogLevel";
    a12 = 16;
    a13 = 0x200000000LL;
    LODWORD(a14) = 12;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2209] = v16;
  }
  return v16(a1, a2);
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: public void .ctor()
// RVA 0x4E7E09C-0x4E7E0B0
void __fastcall Liv_Lck_Recorder_LckNativeRecordingService___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)(a1 + 24) = 2;
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: public bool CreateNativeMuxer()
// RVA 0x4E7E0B0-0x4E7E0EC
bool __fastcall Liv_Lck_Recorder_LckNativeRecordingService__CreateNativeMuxer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Muxer; // x0
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x19

  Muxer = Liv_Lck_Recorder_LckNativeRecordingService__CreateMuxer(a1, a2, a3, a4, a5, a6, a7, a8);
  v16 = Muxer;
  *(_QWORD *)(a1 + 16) = Muxer;
  if ( Muxer != 0 )
    Liv_Lck_Recorder_LckNativeRecordingService__SetMuxerLogLevel(
      Muxer,
      *(unsigned int *)(a1 + 24),
      v10,
      v11,
      v12,
      v13,
      v14,
      v15);
  return v16 != 0;
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: public bool HasNativeMuxer()
// RVA 0x4E7E0EC-0x4E7E0FC
bool __fastcall Liv_Lck_Recorder_LckNativeRecordingService__HasNativeMuxer(__int64 a1)
{
  return *(_QWORD *)(a1 + 16) != 0;
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: private void UpdateNativeMuxerLogLevel()
// RVA 0x4E7E0FC-0x4E7E10C
__int64 __fastcall Liv_Lck_Recorder_LckNativeRecordingService__UpdateNativeMuxerLogLevel(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return Liv_Lck_Recorder_LckNativeRecordingService__SetMuxerLogLevel(
           *(_QWORD *)(a1 + 16),
           *(unsigned int *)(a1 + 24),
           a3,
           a4,
           a5,
           a6,
           a7,
           a8);
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: public void DestroyNativeMuxer()
// RVA 0x4E7E10C-0x4E7E12C
__int64 __fastcall Liv_Lck_Recorder_LckNativeRecordingService__DestroyNativeMuxer(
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
    result = Liv_Lck_Recorder_LckNativeRecordingService__DestroyMuxer(result, a2, a3, a4, a5, a6, a7, a8);
    *(_QWORD *)(a1 + 16) = 0;
  }
  return result;
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: public bool StartNativeMuxer(ref MuxerConfig config)
// RVA 0x4E7E12C-0x4E7E134
bool __fastcall Liv_Lck_Recorder_LckNativeRecordingService__StartNativeMuxer(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        char a12,
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  return Liv_Lck_Recorder_LckNativeRecordingService__StartMuxer(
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
           a14,
           a15);
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: public bool StopNativeMuxer()
// RVA 0x4E7E134-0x4E7E14C
__int64 __fastcall Liv_Lck_Recorder_LckNativeRecordingService__StopNativeMuxer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  Liv_Lck_Recorder_LckNativeRecordingService__StopMuxer(*(_QWORD *)(a1 + 16), a2, a3, a4, a5, a6, a7, a8);
  return 1;
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: public void SetNativeMuxerLogLevel(LogLevel logLevel)
// RVA 0x4E7E14C-0x4E7E164
__int64 __fastcall Liv_Lck_Recorder_LckNativeRecordingService__SetNativeMuxerLogLevel(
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
    return Liv_Lck_Recorder_LckNativeRecordingService__SetMuxerLogLevel(result, a2, a3, a4, a5, a6, a7, a8);
  return result;
}


// ===== Liv.Lck.Recorder.LckNativeRecordingService :: public LckEncodedPacketCallback GetMuxPacketCallback()
// RVA 0x4E7E164-0x4E7E19C
__int64 __fastcall Liv_Lck_Recorder_LckNativeRecordingService__GetMuxPacketCallback(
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
  __int64 MuxerCallbackFunction; // x0

  v10 = *(_QWORD *)(a1 + 16);
  MuxerCallbackFunction = Liv_Lck_Recorder_LckNativeRecordingService__GetMuxerCallbackFunction(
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
  Liv_Lck_Encoding_LckEncodedPacketCallback___ctor(&a9, v10, MuxerCallbackFunction);
  return a9;
}


