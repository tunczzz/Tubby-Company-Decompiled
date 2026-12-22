// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern IntPtr CreateEchoMemoryBuffer()
// RVA 0x4E64024-0x4E64088
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__CreateEchoMemoryBuffer(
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

  v14 = *(__int64 (**)(void))&byte_6E38B37[1825];
  if ( *(_QWORD *)&byte_6E38B37[1825] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "CreateEchoMemoryBuffer";
    a12 = 22;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1825] = v14;
  }
  return v14();
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern IntPtr CreateEchoDiskBuffer(string storageDir)
// RVA 0x4E64088-0x4E6411C
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__CreateEchoDiskBuffer(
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
  __int64 v15; // x19
  __int64 v16; // x20

  if ( *(_QWORD *)&byte_6E38B37[1833] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "CreateEchoDiskBuffer";
    a12 = 20;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    *(_QWORD *)&byte_6E38B37[1833] = ((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83FF4)(a1);
  v16 = (*(__int64 (**)(void))&byte_6E38B37[1833])();
  ((void (__fastcall *)(__int64))unk_2D84008)(v15);
  return v16;
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern void DestroyEchoBuffer(IntPtr echoBufferContext)
// RVA 0x4E6411C-0x4E64198
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__DestroyEchoBuffer(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1841];
  if ( *(_QWORD *)&byte_6E38B37[1841] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "DestroyEchoBuffer";
    a12 = 17;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1841] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern void SetEchoBufferEnabled(IntPtr echoBufferContext, bool enabled)
// RVA 0x4E64198-0x4E6421C
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__SetEchoBufferEnabled(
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

  v16 = *(__int64 (__fastcall **)(__int64, _QWORD))&byte_6E38B37[1849];
  if ( *(_QWORD *)&byte_6E38B37[1849] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "SetEchoBufferEnabled";
    a12 = 20;
    a13 = 0x200000000LL;
    LODWORD(a14) = 12;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1849] = v16;
  }
  return v16(a1, a2 & 1);
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern bool IsEchoBufferEnabled(IntPtr echoBufferContext)
// RVA 0x4E6421C-0x4E642A0
bool __fastcall Liv_Lck_Echo_LckNativeEchoApi__IsEchoBufferEnabled(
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
  unsigned int (__fastcall *v15)(__int64); // x8

  v15 = *(unsigned int (__fastcall **)(__int64))&byte_6E38B37[1857];
  if ( *(_QWORD *)&byte_6E38B37[1857] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "IsEchoBufferEnabled";
    a12 = 19;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (unsigned int (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1857] = v15;
  }
  return v15(a1) != 0;
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern void SetEchoMuxerConfig(IntPtr echoBufferContext, ref MuxerConfig config)
// RVA 0x4E642A0-0x4E64378
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__SetEchoMuxerConfig(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14)
{
  __int128 v16; // q1
  __int128 v17; // q2

  if ( *(_QWORD *)&byte_6E38B37[1865] == 0 )
  {
    *(_QWORD *)&a12 = "lck_rs";
    *((_QWORD *)&a12 + 1) = 6;
    *(_QWORD *)&a13 = "SetEchoMuxerConfig";
    *((_QWORD *)&a13 + 1) = 18;
    *(_QWORD *)&a14 = 0x200000000LL;
    DWORD2(a14) = 16;
    BYTE12(a14) = 0;
    *(_QWORD *)&byte_6E38B37[1865] = ((__int64 (__fastcall *)(__int128 *))unk_2D84014)(&a12);
  }
  *(__int128 *)((char *)&a10 + 9) = 0u;
  a9 = 0u;
  a10 = 0u;
  ((void (__fastcall *)(_OWORD *, __int128 *))unk_2CB3700)(a2, &a9);
  (*(void (__fastcall **)(__int64, __int128 *))&byte_6E38B37[1865])(a1, &a9);
  a13 = 0u;
  a14 = 0u;
  a12 = 0u;
  ((void (__fastcall *)(__int128 *, __int128 *))unk_2CB3740)(&a9, &a12);
  ((void (__fastcall *)(__int128 *))unk_2CB37A0)(&a9);
  v16 = a13;
  v17 = a14;
  *a2 = a12;
  a2[1] = v16;
  a2[2] = v17;
  return ((__int64 (__fastcall *)(_OWORD *, _QWORD))unk_2D838E4)(a2, 0);
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern bool TriggerEchoSave(IntPtr echoBufferContext, string outputPath)
// RVA 0x4E64378-0x4E6441C
bool __fastcall Liv_Lck_Echo_LckNativeEchoApi__TriggerEchoSave(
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
  __int64 v16; // x20
  int v17; // w19

  if ( *(_QWORD *)&byte_6E38B37[1873] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "TriggerEchoSave";
    a12 = 15;
    a13 = 0x200000000LL;
    LODWORD(a14) = 16;
    BYTE4(a14) = 0;
    *(_QWORD *)&byte_6E38B37[1873] = ((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83FF4)(a2);
  v17 = (*(__int64 (__fastcall **)(__int64, __int64))&byte_6E38B37[1873])(a1, v16);
  ((void (__fastcall *)(__int64))unk_2D84008)(v16);
  return v17 != 0;
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern IntPtr GetEchoCallbackFunction()
// RVA 0x4E6441C-0x4E64480
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__GetEchoCallbackFunction(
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

  v14 = *(__int64 (**)(void))&byte_6E38B37[1881];
  if ( *(_QWORD *)&byte_6E38B37[1881] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "GetEchoCallbackFunction";
    a12 = 23;
    a13 = 0x200000000LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 0;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1881] = v14;
  }
  return v14();
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern void SetEchoCompletionCallback(IntPtr echoBufferContext, LckNativeEchoApi.EchoCompletionCallback callback)
// RVA 0x4E64480-0x4E6450C
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__SetEchoCompletionCallback(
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

  if ( *(_QWORD *)&byte_6E38B37[1889] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "SetEchoCompletionCallback";
    a12 = 25;
    a13 = 0x200000000LL;
    LODWORD(a14) = 16;
    BYTE4(a14) = 0;
    *(_QWORD *)&byte_6E38B37[1889] = ((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D8400C)(a2);
  return (*(__int64 (__fastcall **)(__int64, __int64))&byte_6E38B37[1889])(a1, v16);
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern ulong GetEchoBufferDurationUs(IntPtr echoBufferContext)
// RVA 0x4E6450C-0x4E64588
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__GetEchoBufferDurationUs(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1897];
  if ( *(_QWORD *)&byte_6E38B37[1897] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "GetEchoBufferDurationUs";
    a12 = 23;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1897] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern ulong GetEchoBufferDataSizeBytes(IntPtr echoBufferContext)
// RVA 0x4E64588-0x4E64604
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__GetEchoBufferDataSizeBytes(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1905];
  if ( *(_QWORD *)&byte_6E38B37[1905] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "GetEchoBufferDataSizeBytes";
    a12 = 26;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1905] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern void ClearEchoBuffer(IntPtr echoBufferContext)
// RVA 0x4E64604-0x4E64680
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__ClearEchoBuffer(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1913];
  if ( *(_QWORD *)&byte_6E38B37[1913] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "ClearEchoBuffer";
    a12 = 15;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1913] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Echo.LckNativeEchoApi :: internal static extern ulong GetEchoBufferMaxDuration(IntPtr echoBufferContext)
// RVA 0x4E64680-0x4E646FC
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi__GetEchoBufferMaxDuration(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1921];
  if ( *(_QWORD *)&byte_6E38B37[1921] == 0 )
  {
    a9 = "lck_rs";
    a10 = 6;
    a11 = "GetEchoBufferMaxDuration";
    a12 = 24;
    a13 = 0x200000000LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1921] = v15;
  }
  return v15(a1);
}


// ===== LckNativeEchoApi.EchoCompletionCallback :: public void .ctor(object object, IntPtr method)
// RVA 0x4E646FC-0x4E6479C
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi_EchoCompletionCallback___ctor(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // x8
  int v7; // w22
  __int64 result; // x0
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x0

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
      a1[3] = &unk_2CB3534;
LABEL_6:
      a1[7] = &unk_2CB34DC;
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
  return Liv_Lck_Echo_LckNativeEchoApi_EchoCompletionCallback__Invoke(v11);
}


// ===== LckNativeEchoApi.EchoCompletionCallback :: public virtual void Invoke(uint status, string outputPath)
// RVA 0x4E6479C-0x4E647B0
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi_EchoCompletionCallback__Invoke(__int64 a1, __int64 a2, __int64 a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           *(_QWORD *)(a1 + 40));
}


// ===== LckNativeEchoApi.EchoCompletionCallback :: public virtual IAsyncResult BeginInvoke(uint status, string outputPath, AsyncCallback callback, object object)
// RVA 0x4E647B0-0x4E64820
__int64 __fastcall Liv_Lck_Echo_LckNativeEchoApi_EchoCompletionCallback__BeginInvoke(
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
  a11 = 0;
  HIDWORD(a14) = a2;
  a10 = 0;
  a12 = 0;
  a10 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F658, (char *)&a14 + 4);
  a11 = a3;
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a4, a5);
}


// ===== LckNativeEchoApi.EchoCompletionCallback :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x4E64820-0x4E6482C
void Liv_Lck_Echo_LckNativeEchoApi_EchoCompletionCallback__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


