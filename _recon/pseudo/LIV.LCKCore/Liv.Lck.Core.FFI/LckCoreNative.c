// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern void set_max_log_level(LevelFilter level)
// RVA 0x4E3793C-0x4E379BC
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__set_max_log_level(
        unsigned int a1,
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
  __int64 (__fastcall *v15)(_QWORD); // x8

  v15 = *(__int64 (__fastcall **)(_QWORD))&byte_6E38B37[1257];
  if ( *(_QWORD *)&byte_6E38B37[1257] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "set_max_log_level";
    a12 = 17;
    LODWORD(a14) = 4;
    a13 = 0x200000001LL;
    BYTE4(a14) = 1;
    v15 = (__int64 (__fastcall *)(_QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1257] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern ReturnCode initialize_android(IntPtr context)
// RVA 0x4E37F78-0x4E37FF4
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__initialize_android(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1265];
  if ( *(_QWORD *)&byte_6E38B37[1265] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "initialize_android";
    a12 = 18;
    a13 = 0x200000001LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 1;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1265] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern ReturnCode initialize(IntPtr tracking_id, GameInfo game_info, LckInfo lck_info)
// RVA 0x4E38050-0x4E38108
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__initialize(
        __int64 a1,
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        const char *a19,
        __int64 a20,
        const char *a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  __int64 (__fastcall *v26)(__int64, __int64 *, __int64, __int64); // x23

  v26 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64))&byte_6E38B37[1273];
  if ( *(_QWORD *)&byte_6E38B37[1273] == 0 )
  {
    a19 = "lck_core";
    a20 = 8;
    a21 = "initialize";
    a22 = 10;
    LODWORD(a24) = 104;
    a23 = 0x200000001LL;
    BYTE4(a24) = 1;
    v26 = (__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a19);
    *(_QWORD *)&byte_6E38B37[1273] = v26;
  }
  ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a9, a2, 80);
  return v26(a1, &a9, a3, a4);
}


// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern void log(LogType level, IntPtr message, IntPtr member_name, IntPtr file_path, int line_number)
// RVA 0x4E38A30-0x4E38AE0
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__log(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        const char *a9,
        __int64 a10,
        void *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 (__fastcall *v16)(_QWORD, __int64, __int64, __int64, _QWORD); // x8

  v16 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD))&byte_6E38B37[1329];
  if ( *(_QWORD *)&byte_6E38B37[1329] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = &unk_117D4DE;
    a12 = 3;
    LODWORD(a14) = 32;
    a13 = 0x200000001LL;
    BYTE4(a14) = 1;
    v16 = (__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1329] = v16;
  }
  return v16(a1, a2, a3, a4, a5);
}


// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern ReturnCode dispose()
// RVA 0x4E38B6C-0x4E38BD4
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__dispose(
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

  v14 = *(__int64 (**)(void))&byte_6E38B37[1321];
  if ( *(_QWORD *)&byte_6E38B37[1321] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "dispose";
    a12 = 7;
    a13 = 0x200000001LL;
    LODWORD(a14) = 0;
    BYTE4(a14) = 1;
    v14 = (__int64 (*)(void))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1321] = v14;
  }
  return v14();
}


// ===== LckCoreNative.start_login_attempt_callback_delegate :: public void .ctor(object object, IntPtr method)
// RVA 0x4E38E30-0x4E38ED0
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative_start_login_attempt_callback_delegate___ctor(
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
      a1[3] = &unk_2CB2740;
LABEL_6:
      a1[7] = &unk_2CB26E8;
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
  return Liv_Lck_Core_FFI_LckCoreNative__start_login_attempt(v11);
}


// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern ReturnCode start_login_attempt(LckCoreNative.start_login_attempt_callback_delegate callback)
// RVA 0x4E38ED0-0x4E38F50
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__start_login_attempt(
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
  __int64 v15; // x0

  if ( *(_QWORD *)&byte_6E38B37[1313] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "start_login_attempt";
    a12 = 19;
    a13 = 0x200000001LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 1;
    *(_QWORD *)&byte_6E38B37[1313] = ((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D8400C)(a1);
  return (*(__int64 (__fastcall **)(__int64))&byte_6E38B37[1313])(v15);
}


// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern ReturnCode is_user_subscribed(IntPtr subscribed)
// RVA 0x4E38F74-0x4E38FF0
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__is_user_subscribed(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1297];
  if ( *(_QWORD *)&byte_6E38B37[1297] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "is_user_subscribed";
    a12 = 18;
    a13 = 0x200000001LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 1;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1297] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern ReturnCode check_login_attempt_completed(IntPtr complete)
// RVA 0x4E390F0-0x4E3916C
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__check_login_attempt_completed(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1281];
  if ( *(_QWORD *)&byte_6E38B37[1281] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "check_login_attempt_completed";
    a12 = 29;
    a13 = 0x200000001LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 1;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1281] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern ReturnCode get_remaining_backoff_time_seconds(IntPtr remaining)
// RVA 0x4E39268-0x4E392E4
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__get_remaining_backoff_time_seconds(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1289];
  if ( *(_QWORD *)&byte_6E38B37[1289] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "get_remaining_backoff_time_seconds";
    a12 = 34;
    a13 = 0x200000001LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 1;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1289] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern ReturnCode has_user_configured_streaming(IntPtr configured)
// RVA 0x4E39308-0x4E39384
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__has_user_configured_streaming(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[1305];
  if ( *(_QWORD *)&byte_6E38B37[1305] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "has_user_configured_streaming";
    a12 = 29;
    a13 = 0x200000001LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 1;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1305] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.Core.FFI.LckCoreNative :: internal static extern int get_last_streaming_error(IntPtr out_buf, UIntPtr buf_len)
// RVA 0x4E3BE94-0x4E3BF1C
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative__get_last_streaming_error(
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
  __int64 (__fastcall *v16)(__int64, __int64); // x8

  v16 = *(__int64 (__fastcall **)(__int64, __int64))&byte_6E38B37[1337];
  if ( *(_QWORD *)&byte_6E38B37[1337] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "get_last_streaming_error";
    a12 = 24;
    LODWORD(a14) = 16;
    a13 = 0x200000001LL;
    BYTE4(a14) = 1;
    v16 = (__int64 (__fastcall *)(__int64, __int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1337] = v16;
  }
  return v16(a1, a2);
}


// ===== LckCoreNative.start_login_attempt_callback_delegate :: public virtual void Invoke(ReturnCode return_code, IntPtr login_code)
// RVA 0x4E3BF1C-0x4E3BF30
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative_start_login_attempt_callback_delegate__Invoke(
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


// ===== LckCoreNative.start_login_attempt_callback_delegate :: public virtual IAsyncResult BeginInvoke(ReturnCode return_code, IntPtr login_code, AsyncCallback callback, object object)
// RVA 0x4E3BF30-0x4E3BFD8
__int64 __fastcall Liv_Lck_Core_FFI_LckCoreNative_start_login_attempt_callback_delegate__BeginInvoke(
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
  a13 = a3;
  if ( (byte_6E38B37[1345] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo);
    byte_6E38B37[1345] = 1;
  }
  a10 = 0;
  a11 = 0;
  a12 = 0;
  a10 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo, (char *)&a14 + 4);
  a11 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F660, &a13);
  return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, __int64))unk_2D838F4)(a1, &a10, a4, a5);
}


// ===== LckCoreNative.start_login_attempt_callback_delegate :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x4E3BFD8-0x4E3BFE4
void Liv_Lck_Core_FFI_LckCoreNative_start_login_attempt_callback_delegate__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


