// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern IntPtr GetResourceContext(IntPtr encoderContext)
// RVA 0x4E5D298-0x4E5D314
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__GetResourceContext(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1721];
  if ( *(_QWORD *)&byte_6E38B37[1721] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "GetResourceContext";
    a12 = 18;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1721] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern bool StartEncoder(IntPtr encoderContext, LckNativeEncodingApi.TrackInfo[] tracks, uint tracksCount)
// RVA 0x4E5D670-0x4E5D714
bool __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__StartEncoder(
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
  unsigned int (__fastcall *v16)(__int64, __int64, _QWORD); // x8
  __int64 v18; // x1

  v16 = *(unsigned int (__fastcall **)(__int64, __int64, _QWORD))&byte_6E38B37[1689];
  if ( *(_QWORD *)&byte_6E38B37[1689] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "StartEncoder";
    a12 = 12;
    a13 = 0x200000000LL;
    LODWORD(a14) = 20;
    BYTE4(a14) = 0;
    v16 = (unsigned int (__fastcall *)(__int64, __int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1689] = v16;
  }
  if ( a2 != 0 )
    v18 = a2 + 32;
  else
    v18 = 0;
  return v16(a1, v18, a3) != 0;
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern void StopEncoder(IntPtr encoderContext)
// RVA 0x4E5DBCC-0x4E5DC48
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__StopEncoder(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1697];
  if ( *(_QWORD *)&byte_6E38B37[1697] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "StopEncoder";
    a12 = 11;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1697] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern void SetEncoderLogLevel(IntPtr encoderContext, uint level)
// RVA 0x4E5E704-0x4E5E788
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__SetEncoderLogLevel(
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

  v16 = *(__int64 (__fastcall **)(__int64, _QWORD))&byte_6E38B37[1769];
  if ( *(_QWORD *)&byte_6E38B37[1769] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "SetEncoderLogLevel";
    a12 = 18;
    a13 = 0x200000000LL;
    LODWORD(a14) = 12;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1769] = v16;
  }
  return v16(a1, a2);
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern void AddEncoderPacketCallback(IntPtr encoderContext, IntPtr objectPtr, IntPtr functionPtr)
// RVA 0x4E5EC64-0x4E5ECF4
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__AddEncoderPacketCallback(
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
  __int64 (__fastcall *v16)(__int64, __int64, __int64); // x8

  v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64))&byte_6E38B37[1705];
  if ( *(_QWORD *)&byte_6E38B37[1705] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "AddEncoderPacketCallback";
    a12 = 24;
    a13 = 0x200000000LL;
    LODWORD(a14) = 24;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64, __int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1705] = v16;
  }
  return v16(a1, a2, a3);
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern void RemoveEncoderPacketCallback(IntPtr encoderContext, IntPtr objectPtr, IntPtr functionPtr)
// RVA 0x4E5EEB0-0x4E5EF44
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__RemoveEncoderPacketCallback(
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
  __int64 (__fastcall *v16)(__int64, __int64, __int64); // x8

  v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64))&byte_6E38B37[1713];
  if ( *(_QWORD *)&byte_6E38B37[1713] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "RemoveEncoderPacketCallback";
    a12 = 27;
    a13 = 0x200000000LL;
    LODWORD(a14) = 24;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64, __int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1713] = v16;
  }
  return v16(a1, a2, a3);
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern IntPtr CreateEncoder()
// RVA 0x4E5EF44-0x4E5EFA8
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__CreateEncoder(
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

  v14 = *(__int64 (**)(void))&byte_6E38B37[1673];
  if ( *(_QWORD *)&byte_6E38B37[1673] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "CreateEncoder";
    a12 = 13;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1673] = v14;
  }
  return v14();
}


// ===== LckNativeEncodingApi.CaptureErrorCallback :: public void .ctor(object object, IntPtr method)
// RVA 0x4E5EFA8-0x4E5F048
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi_CaptureErrorCallback___ctor(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1

  v3 = *(_QWORD *)(a3 + 8);
  a1[5] = a3;
  a1[2] = v3;
  a1[4] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  v7 = *(unsigned __int8 *)(a3 + 82);
  a1[8] = a1;
  result = ((__int64 (__fastcall *)(__int64))unk_2D83A3C)(a3);
  if ( (result & 1) != 0 )
  {
    if ( v7 == 2 )
    {
      a1[3] = &unk_2CB338C;
LABEL_6:
      a1[7] = &unk_2CB3334;
      return result;
    }
LABEL_5:
    v9 = a1[4];
    a1[3] = a1[2];
    a1[8] = v9;
    goto LABEL_6;
  }
  if ( a2 != 0 )
    goto LABEL_5;
  v10 = ((__int64 (__fastcall *)(_QWORD, const char *))unk_2D83BFC)(
          0,
          "Delegate to an instance method cannot have null 'this'.");
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v10, 0);
  return Liv_Lck_Encoding_LckNativeEncodingApi__SetCaptureErrorCallback(v11, v12);
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern bool SetCaptureErrorCallback(IntPtr encoderContext, LckNativeEncodingApi.CaptureErrorCallback errorCallback)
// RVA 0x4E5F048-0x4E5F0DC
bool __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__SetCaptureErrorCallback(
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
  __int64 v16; // x0

  if ( *(_QWORD *)&byte_6E38B37[1777] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "SetCaptureErrorCallback";
    a12 = 23;
    a13 = 0x200000000LL;
    LODWORD(a14) = 16;
    BYTE4(a14) = 0;
    *(_QWORD *)&byte_6E38B37[1777] = ((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D8400C)(a2);
  return (*(unsigned int (__fastcall **)(__int64, __int64))&byte_6E38B37[1777])(a1, v16) != 0;
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern IntPtr AllocateFrameSubmission(LckNativeEncodingApi.FrameSubmission frame, LckNativeEncodingApi.AudioTrack[] audioTracks, bool[] readyFrames)
// RVA 0x4E5F0DC-0x4E5F20C
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__AllocateFrameSubmission(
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
  __int64 (__fastcall *v16)(__int64, __int64, _QWORD); // x8
  __int64 v18; // x22
  __int64 v19; // x24
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x8
  __int64 v23; // x19

  v16 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))&byte_6E38B37[1729];
  if ( *(_QWORD *)&byte_6E38B37[1729] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "AllocateFrameSubmission";
    a12 = 23;
    a13 = 0x200000000LL;
    LODWORD(a14) = 68;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1729] = v16;
  }
  if ( a2 != 0 )
    v18 = a2 + 32;
  else
    v18 = 0;
  if ( a3 == 0 )
    return v16(a1, v18, 0);
  v19 = *(_QWORD *)(a3 + 24);
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD4)(4 * v19);
  v21 = v20;
  if ( (int)v19 >= 1 )
  {
    v22 = 0;
    do
    {
      *(_DWORD *)(v20 + 4 * v22) = *(unsigned __int8 *)(a3 + 32 + v22);
      ++v22;
    }
    while ( (unsigned int)v19 != v22 );
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))&byte_6E38B37[1729])(a1, v18, v20);
    goto LABEL_13;
  }
  v23 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))&byte_6E38B37[1729])(a1, v18, v20);
  if ( v21 != 0 )
LABEL_13:
    ((void (__fastcall *)(__int64))unk_2D84008)(v21);
  return v23;
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern IntPtr GetPluginUpdateFunction()
// RVA 0x4E5F20C-0x4E5F270
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__GetPluginUpdateFunction(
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

  v14 = *(__int64 (**)(void))&byte_6E38B37[1737];
  if ( *(_QWORD *)&byte_6E38B37[1737] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "GetPluginUpdateFunction";
    a12 = 23;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1737] = v14;
  }
  return v14();
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern uint GetAudioTrackFrameSize(IntPtr encoderContext, uint track_index)
// RVA 0x4E5F4F4-0x4E5F578
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__GetAudioTrackFrameSize(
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

  v16 = *(__int64 (__fastcall **)(__int64, _QWORD))&byte_6E38B37[1761];
  if ( *(_QWORD *)&byte_6E38B37[1761] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "GetAudioTrackFrameSize";
    a12 = 22;
    a13 = 0x200000000LL;
    LODWORD(a14) = 12;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1761] = v16;
  }
  return v16(a1, a2);
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern IntPtr GetReleaseResourcesFunction()
// RVA 0x4E5F578-0x4E5F5DC
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__GetReleaseResourcesFunction(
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

  v14 = *(__int64 (**)(void))&byte_6E38B37[1753];
  if ( *(_QWORD *)&byte_6E38B37[1753] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "GetReleaseResourcesFunction";
    a12 = 27;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1753] = v14;
  }
  return v14();
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern IntPtr GetInitResourcesFunction()
// RVA 0x4E5F820-0x4E5F884
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__GetInitResourcesFunction(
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

  v14 = *(__int64 (**)(void))&byte_6E38B37[1745];
  if ( *(_QWORD *)&byte_6E38B37[1745] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "GetInitResourcesFunction";
    a12 = 24;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1745] = v14;
  }
  return v14();
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern void DestroyEncoder(IntPtr encoderContext)
// RVA 0x4E607C4-0x4E60840
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__DestroyEncoder(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1681];
  if ( *(_QWORD *)&byte_6E38B37[1681] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "DestroyEncoder";
    a12 = 14;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1681] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Encoding.LckNativeEncodingApi :: internal static extern void SetAllowBFrames(IntPtr encoderContext, bool allowBFrames)
// RVA 0x4E60840-0x4E608C4
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi__SetAllowBFrames(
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

  v16 = *(__int64 (__fastcall **)(__int64, _QWORD))&byte_6E38B37[1785];
  if ( *(_QWORD *)&byte_6E38B37[1785] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "SetAllowBFrames";
    a12 = 15;
    a13 = 0x200000000LL;
    LODWORD(a14) = 12;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1785] = v16;
  }
  return v16(a1, a2 & 1);
}


// ===== LckNativeEncodingApi.CaptureErrorCallback :: public virtual void Invoke(CaptureErrorType errorType, string errorMessage)
// RVA 0x4E608C4-0x4E608D8
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi_CaptureErrorCallback__Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           *(_QWORD *)(a1 + 40));
}


// ===== LckNativeEncodingApi.CaptureErrorCallback :: public virtual IAsyncResult BeginInvoke(CaptureErrorType errorType, string errorMessage, AsyncCallback callback, object object)
// RVA 0x4E608D8-0x4E6096C
__int64 __fastcall Liv_Lck_Encoding_LckNativeEncodingApi_CaptureErrorCallback__BeginInvoke(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  HIDWORD(a14) = a2;
  if ( (byte_6E38B37[1793] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ErrorHandling_CaptureErrorType_TypeInfo);
    byte_6E38B37[1793] = 1;
  }
  a10 = 0;
  a11 = 0;
  a12 = 0;
  a10 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
          M_Liv_Lck_ErrorHandling_CaptureErrorType_TypeInfo,
          (char *)&a14 + 4);
  a11 = a3;
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a4, a5);
}


// ===== LckNativeEncodingApi.CaptureErrorCallback :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x4E6096C-0x4E60978
void Liv_Lck_Encoding_LckNativeEncodingApi_CaptureErrorCallback__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


