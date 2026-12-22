// ===== Liv.Lck.Core.LckCore :: private static void StartLoginAttemptCallback(ReturnCode returnCode, IntPtr loginCodePtr)
// RVA 0x4E377D8-0x4E37938
__int64 __fastcall Liv_Lck_Core_LckCore__StartLoginAttemptCallback(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (byte_6E38B37[1134] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    byte_6E38B37[1134] = 1;
  }
  v16 = M_Liv_Lck_Core_LckCore_TypeInfo;
  a14 = 0;
  BYTE4(a12) = 0;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_Liv_Lck_Core_LckCore_TypeInfo;
  }
  v17 = *(__int64 **)(v16 + 184);
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  v18 = *v17;
  a11 = &a14;
  a14 = v18;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  result = M_Liv_Lck_Core_LckCore_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Liv_Lck_Core_LckCore_TypeInfo;
  }
  *(_DWORD *)(*(_QWORD *)(result + 184) + 8LL) = a1;
  if ( a1 == 0 )
  {
    v20 = Liv_Lck_Core_InteropUtilities__UTF8PointerToString(a2);
    v21 = M_Liv_Lck_Core_LckCore_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = M_Liv_Lck_Core_LckCore_TypeInfo;
    }
    v22 = *(_QWORD *)(v21 + 184);
    *(_QWORD *)(v22 + 16) = v20;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v22 + 16, v20);
  }
  if ( BYTE4(a12) != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
  return result;
}


// ===== Liv.Lck.Core.LckCore :: public static void SetMaxLogLevel(LevelFilter levelFilter)
// RVA 0x4E37938-0x4E3793C
// attributes: thunk
__int64 __fastcall Liv_Lck_Core_LckCore__SetMaxLogLevel(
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
  return Liv_Lck_Core_FFI_LckCoreNative__set_max_log_level(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}


// ===== Liv.Lck.Core.LckCore :: public static Result<bool> Initialize(string trackingId, GameInfo gameInfo, LckInfo lckInfo)
// RVA 0x4E379BC-0x4E37F78
// local variable allocation has failed, the output may be wrong!
__int64 Liv_Lck_Core_LckCore__Initialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  __int64 *v16; // x24
  void *v21; // x23
  __int64 v22; // x0
  void *v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  int v32; // w0
  __int64 v33; // x1
  __int64 v34; // x1
  __int64 v35; // x23
  int v36; // w26
  __va_list_tag *v37; // x8
  __int64 *stack; // x25
  __int64 v39; // x8
  __int64 v40; // x9
  int *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x8
  __int64 v44; // x9
  int *v45; // x10
  __int64 v46; // x0
  __int64 v47; // x22
  void *v48; // x20
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  int v53; // w19
  __int64 v54; // x0
  __int64 *v55; // x8
  __int64 v56; // x1
  __int64 v57; // x2
  __int64 v59; // x0
  __int64 v61; // x0
  __int64 v62; // x24
  int v63; // w1
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x1
  __int64 v67; // x2
  __int64 v68; // x3
  __int64 v69; // x4
  __int64 v70; // x5
  __int64 v71; // x6
  __int64 v72; // x7
  __int64 v73; // [xsp+0h] [xbp+0h] BYREF
  __int128 v74; // [xsp+50h] [xbp+50h] BYREF
  __int128 v75; // [xsp+60h] [xbp+60h]
  __int128 v76; // [xsp+70h] [xbp+70h]
  __int128 v77; // [xsp+80h] [xbp+80h]
  __int128 v78; // [xsp+90h] [xbp+90h]
  __int64 v79; // [xsp+A8h] [xbp+A8h] BYREF
  __int64 *v80; // [xsp+B0h] [xbp+B0h] BYREF
  __va_list_tag *v81; // [xsp+B8h] [xbp+B8h]
  gcc_va_list va; // [xsp+C0h] [xbp+C0h] OVERLAPPED BYREF
  __int128 v83; // [xsp+E0h] [xbp+E0h] BYREF
  __int128 v84; // [xsp+F0h] [xbp+F0h]
  __int128 v85; // [xsp+100h] [xbp+100h]
  __int128 v86; // [xsp+110h] [xbp+110h]
  __int128 v87; // [xsp+120h] [xbp+120h]
  __int64 v88; // [xsp+138h] [xbp+138h] BYREF
  __int64 v89; // [xsp+140h] [xbp+140h] BYREF
  void **p_gr_top; // [xsp+148h] [xbp+148h]
  __int128 *v91; // [xsp+150h] [xbp+150h]
  void **p_vr_top; // [xsp+158h] [xbp+158h]

  if ( (byte_6E38B37[1135] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Provided_Tracking_ID_is_not_valid_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Invalid_argument_provided_to_initialize_LckCore_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_com_unity3d_player_UnityPlayer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_initialize_LckCore_for_Android___0_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Tracking_ID_cannot_be_null_or_empty_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_initialize_LckCore___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_currentActivity);
    byte_6E38B37[1135] = 1;
  }
  v88 = 0;
  va_start(va, a16);
  v84 = 0u;
  v85 = 0u;
  v86 = 0u;
  v87 = 0u;
  v83 = 0u;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    JUMPOUT(0x4169DAC);
  v21 = (void *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaClass_TypeInfo);
  v22 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))UnityEngine_AndroidJavaClass___ctor)(
          v21,
          StringLiteral_com_unity3d_player_UnityPlayer,
          0);
  va[0].__gr_top = v21;
  v89 = 0;
  p_gr_top = &va[0].__gr_top;
  if ( v21 == nullptr )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_42;
  }
  v23 = (void *)((__int64 (__fastcall *)(void *, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__GetStatic_object_)(
                  v21,
                  StringLiteral_currentActivity,
                  M_Method_UnityEngine_AndroidJavaObject_GetStatic_AndroidJavaObject___);
  v80 = nullptr;
  v81 = va;
  va[0].__stack = v23;
  if ( v23 == nullptr )
    goto LABEL_43;
  v24 = ((__int64 (__fastcall *)(void *, _QWORD))UnityEngine_AndroidJavaObject__GetRawObject)(v23, 0);
  v32 = Liv_Lck_Core_FFI_LckCoreNative__initialize_android(v24, v25, v26, v27, v28, v29, v30, v31);
  if ( v32 != 0 )
  {
    HIDWORD(v79) = v32;
    v33 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
            M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo,
            (char *)&v79 + 4);
    v34 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_Failed_to_initialize_LckCore_for_Android___0_,
            v33,
            0);
    v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))Liv_Lck_Core_Result_bool___NewError)(
            0,
            v34,
            M_Method_Liv_Lck_Core_Result_bool__NewError__);
    v16 = nullptr;
    v36 = 4;
  }
  else
  {
    v16 = nullptr;
    v35 = 0;
    v36 = 5;
  }
  v37 = va;
  while ( 1 )
  {
    stack = (__int64 *)v37->__stack;
    if ( v37->__stack != nullptr )
    {
      v39 = *stack;
      v40 = *(unsigned __int16 *)(*stack + 302);
      if ( *(_WORD *)(*stack + 302) != 0 )
      {
        v41 = (int *)(*(_QWORD *)(v39 + 176) + 8LL);
        while ( *((_QWORD *)v41 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v40;
          v41 += 4;
          if ( v40 == 0 )
            goto LABEL_15;
        }
        v42 = v39 + 16LL * *v41 + 312;
      }
      else
      {
LABEL_15:
        v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(stack, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v42)(stack, *(_QWORD *)(v42 + 8));
    }
    if ( v16 == nullptr )
    {
      v16 = (__int64 *)*p_gr_top;
      if ( *p_gr_top != nullptr )
      {
        v43 = *v16;
        v44 = *(unsigned __int16 *)(*v16 + 302);
        if ( *(_WORD *)(*v16 + 302) != 0 )
        {
          v45 = (int *)(*(_QWORD *)(v43 + 176) + 8LL);
          while ( *((_QWORD *)v45 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v44;
            v45 += 4;
            if ( v44 == 0 )
              goto LABEL_24;
          }
          v46 = v43 + 16LL * *v45 + 312;
        }
        else
        {
LABEL_24:
          v46 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))unk_2DBCD4C)(
                  *p_gr_top,
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(__int64 *, _QWORD))v46)(v16, *(_QWORD *)(v46 + 8));
      }
      if ( v89 == 0 )
      {
        if ( v36 == 5 || v36 == 0 )
        {
          v47 = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a1);
          v88 = v47;
          ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&v89, a2, 80);
          v74 = 0u;
          v75 = 0u;
          v76 = 0u;
          v77 = 0u;
          v78 = 0u;
          Liv_Lck_Core_FFI_GameInfo___ctor(&v74, &v89);
          ((void (__fastcall *)(__int128 *, __int128 *, __int64))memcpy)(&v83, &v74, 80);
          v48 = (void *)Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a3);
          va[0].__vr_top = v48;
          *(_QWORD *)&va[0].__gr_offs = a4;
          v89 = 0;
          p_gr_top = (void **)&v88;
          v91 = &v83;
          p_vr_top = &va[0].__vr_top;
          ((void (__fastcall *)(__int64 *, __int128 *, __int64))memcpy)(&v73, &v83, 80);
          v53 = Liv_Lck_Core_FFI_LckCoreNative__initialize(v47, (__int64)&v73, (__int64)v48, a4, v49, v50, v51, v52);
          Liv_Lck_Core_InteropUtilities__Free();
          Liv_Lck_Core_FFI_GameInfo__Free(&v83);
          Liv_Lck_Core_InteropUtilities__Free();
          switch ( v53 )
          {
            case 0:
              return ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_Core_Result_bool___NewSuccess)(
                       1,
                       M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
            case 3:
              v54 = 2;
              v55 = (__int64 *)&StringLiteral_Invalid_argument_provided_to_initialize_LckCore_;
LABEL_35:
              v56 = *v55;
              v57 = M_Method_Liv_Lck_Core_Result_bool__NewError__;
              break;
            case 13:
              v54 = 8;
              v55 = (__int64 *)&StringLiteral_Provided_Tracking_ID_is_not_valid_;
              goto LABEL_35;
            default:
              LODWORD(v89) = v53;
              v59 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(
                      M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo,
                      &v89);
              v56 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                      StringLiteral_Failed_to_initialize_LckCore___0_,
                      v59,
                      0);
              v54 = 0;
              v57 = M_Method_Liv_Lck_Core_Result_bool__NewError__;
              break;
          }
          return ((__int64 (__fastcall *)(__int64, __int64, __int64))Liv_Lck_Core_Result_bool___NewError)(v54, v56, v57);
        }
        return v35;
      }
LABEL_42:
      v23 = (void *)((__int64 (*)(void))unk_2D83BD8)();
LABEL_43:
      ((void (__fastcall *)(void *))unk_2D83BE0)(v23);
    }
    ((void (__fastcall *)(__int64 *))unk_2D83BD8)(v16);
    v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a3);
    v62 = v61;
    if ( v63 != 1 )
      break;
    v16 = *(__int64 **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v61);
    v80 = v16;
    ((void (*)(void))__cxa_end_catch)();
    v37 = v81;
    v36 = 0;
    v35 = 0;
  }
  ((void (__fastcall *)(__int64 **))unk_296A10C)(&v80);
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&v89);
  v64 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v62);
  v65 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v64);
  return Liv_Lck_Core_FFI_LckCoreNative__initialize_android(v65, v66, v67, v68, v69, v70, v71, v72);
}


// ===== Liv.Lck.Core.LckCore :: public static Task<Result<bool>> HasUserConfiguredStreaming()
// RVA 0x4E38108-0x4E381F8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Core_LckCore__HasUserConfiguredStreaming(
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16)
{
  int v16; // w8

  if ( (byte_6E38B37[1136] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Start_LckCore__HasUserConfiguredStreaming_d__6___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo);
    byte_6E38B37[1136] = 1;
  }
  a16 = 0;
  v16 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v16 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckCore__HasUserConfiguredStreaming_d__6_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Start_LckCore__HasUserConfiguredStreaming_d__6___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___get_Task__);
}


// ===== Liv.Lck.Core.LckCore :: private static ValueTuple<CoreError, string> MapReturnCodeToCoreError(ReturnCode returnCode)
// RVA 0x4E381F8-0x4E38424
__int64 __fastcall Liv_Lck_Core_LckCore__MapReturnCodeToCoreError(
        int a1,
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
        __int64 a12)
{
  __int64 *v13; // x8
  __int64 v14; // x1
  __int64 LastStreamingError; // x19
  bool v16; // zf
  __int64 v17; // x3
  __int64 v18; // x2
  __int64 *v19; // x8
  __int64 v20; // x0

  if ( (byte_6E38B37[1137] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_CoreError__string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Streaming_provider_returned_an_error_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Backend_communication_failed__retrying_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Client_is_in_rate_limiter_backoff_due_to_previous_errors_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LIV_backend_service_is_unavailable_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Operation_failed_with_return_code___0_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Login_attempt_has_expired_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_User_is_not_logged_in_);
    byte_6E38B37[1137] = 1;
  }
  if ( a1 <= 9 )
  {
    switch ( a1 )
    {
      case 4:
        v19 = (__int64 *)&StringLiteral_LIV_backend_service_is_unavailable_;
        break;
      case 7:
        v19 = (__int64 *)&StringLiteral_Backend_communication_failed__retrying_;
        break;
      case 8:
        v13 = (__int64 *)&StringLiteral_User_is_not_logged_in_;
        a9 = 0;
        a10 = 0;
        v14 = 3;
LABEL_22:
        v18 = *v13;
        goto LABEL_23;
      default:
LABEL_18:
        HIDWORD(a12) = a1;
        v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo,
                (char *)&a12 + 4);
        v18 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                StringLiteral_Operation_failed_with_return_code___0_,
                v20,
                0);
        v14 = 0;
        a9 = 0;
        a10 = 0;
        v17 = M_Method_System_ValueTuple_CoreError__string___ctor__;
        goto LABEL_24;
    }
    v14 = 5;
    v18 = *v19;
    a9 = 0;
    a10 = 0;
LABEL_23:
    v17 = M_Method_System_ValueTuple_CoreError__string___ctor__;
    goto LABEL_24;
  }
  if ( a1 == 10 )
  {
    v13 = (__int64 *)&StringLiteral_Login_attempt_has_expired_;
    a9 = 0;
    a10 = 0;
    v14 = 7;
    goto LABEL_22;
  }
  if ( a1 == 12 )
  {
    v13 = (__int64 *)&StringLiteral_Client_is_in_rate_limiter_backoff_due_to_previous_errors_;
    a9 = 0;
    a10 = 0;
    v14 = 6;
    goto LABEL_22;
  }
  if ( a1 != 14 )
    goto LABEL_18;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LastStreamingError = Liv_Lck_Core_LckCore__GetLastStreamingError();
  v16 = (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(LastStreamingError, 0) & 1) == 0;
  a9 = 0;
  a10 = 0;
  v14 = 9;
  v17 = M_Method_System_ValueTuple_CoreError__string___ctor__;
  if ( v16 )
    v18 = LastStreamingError;
  else
    v18 = StringLiteral_Streaming_provider_returned_an_error_;
LABEL_24:
  ((void (__fastcall *)(__int64 *, __int64, __int64, __int64))System_ValueTuple_Int32Enum__object____ctor)(
    &a9,
    v14,
    v18,
    v17);
  return a9;
}


// ===== Liv.Lck.Core.LckCore :: public static string GetLastStreamingError()
// RVA 0x4E38424-0x4E384E8
__int64 Liv_Lck_Core_LckCore__GetLastStreamingError()
{
  __int64 v0; // x0
  __int64 v1; // x19
  int last_streaming_error; // w0
  unsigned int v3; // w20
  __int64 v4; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (byte_6E38B37[1153] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_byte___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    byte_6E38B37[1153] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_byte___TypeInfo, 512);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    last_streaming_error = Liv_Lck_Core_LckCore__get_last_streaming_error(v1, *(unsigned int *)(v1 + 24));
    if ( last_streaming_error < 1 )
      return 0;
    v3 = last_streaming_error;
    v4 = ((__int64 (__fastcall *)(_QWORD))System_Text_Encoding__get_UTF8)(0);
    if ( v4 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 888LL))(
               v4,
               v1,
               0,
               v3,
               *(_QWORD *)(*(_QWORD *)v4 + 896LL));
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Core_LckCore__get_last_streaming_error(v6, v7);
}


// ===== Liv.Lck.Core.LckCore :: private static extern int get_last_streaming_error(byte[] outBuf, int bufLen)
// RVA 0x4E384E8-0x4E38574
__int64 __fastcall Liv_Lck_Core_LckCore__get_last_streaming_error(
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
  __int64 v17; // x0

  v16 = *(__int64 (__fastcall **)(__int64, _QWORD))&byte_6E38B37[1145];
  if ( *(_QWORD *)&byte_6E38B37[1145] == 0 )
  {
    a9 = "lck_core";
    a10 = 8;
    a11 = "get_last_streaming_error";
    a12 = 24;
    a13 = 0x200000001LL;
    LODWORD(a14) = 12;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, _QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[1145] = v16;
  }
  if ( a1 != 0 )
    v17 = a1 + 32;
  else
    v17 = 0;
  return v16(v17, a2);
}


// ===== Liv.Lck.Core.LckCore :: public static Task<Result<bool>> IsUserSubscribed()
// RVA 0x4E38574-0x4E38664
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Core_LckCore__IsUserSubscribed(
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16)
{
  int v16; // w8

  if ( (byte_6E38B37[1154] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Start_LckCore__IsUserSubscribed_d__10___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo);
    byte_6E38B37[1154] = 1;
  }
  a16 = 0;
  v16 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v16 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckCore__IsUserSubscribed_d__10_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Start_LckCore__IsUserSubscribed_d__10___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___get_Task__);
}


// ===== Liv.Lck.Core.LckCore :: public static Task<Result<string>> StartLoginAttemptAsync()
// RVA 0x4E38664-0x4E38750
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Core_LckCore__StartLoginAttemptAsync(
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
        __int128 a13,
        __int128 a14,
        __int64 a15)
{
  int v15; // w8

  if ( (byte_6E38B37[1155] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___Start_LckCore__StartLoginAttemptAsync_d__11___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___TypeInfo);
    byte_6E38B37[1155] = 1;
  }
  a15 = 0;
  v15 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___TypeInfo + 228LL);
  a13 = 0u;
  a14 = 0u;
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckCore__StartLoginAttemptAsync_d__11_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___Start_LckCore__StartLoginAttemptAsync_d__11___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___get_Task__);
}


// ===== Liv.Lck.Core.LckCore :: public static Task<Result<bool>> CheckLoginCompletedAsync()
// RVA 0x4E38750-0x4E3883C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Core_LckCore__CheckLoginCompletedAsync(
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
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  int v15; // w8

  if ( (byte_6E38B37[1156] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Start_LckCore__CheckLoginCompletedAsync_d__12___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo);
    byte_6E38B37[1156] = 1;
  }
  v15 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckCore__CheckLoginCompletedAsync_d__12_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___Start_LckCore__CheckLoginCompletedAsync_d__12___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___get_Task__);
}


// ===== Liv.Lck.Core.LckCore :: public static Task<Result<float>> GetRemainingBackoffTimeSeconds()
// RVA 0x4E3883C-0x4E38928
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Core_LckCore__GetRemainingBackoffTimeSeconds(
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
        __int128 a13,
        __int128 a14,
        __int128 a15)
{
  int v15; // w8

  if ( (byte_6E38B37[1157] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___Create__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___Start_LckCore__GetRemainingBackoffTimeSeconds_d__13___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___get_Task__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___TypeInfo);
    byte_6E38B37[1157] = 1;
  }
  v15 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Create)(
    &a10,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___Create__);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___Start_LckCore__GetRemainingBackoffTimeSeconds_d__13_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___Start_LckCore__GetRemainingBackoffTimeSeconds_d__13___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___get_Task)(
           (char *)&a13 + 8,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___get_Task__);
}


// ===== Liv.Lck.Core.LckCore :: public static void Log(LogType level, string message, string memberName = "", string filePath = "", int lineNumber = 0)
// RVA 0x4E38928-0x4E38A30
void __fastcall Liv_Lck_Core_LckCore__Log(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 *a12,
        __int64 *a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v20; // x23
  __int64 v21; // x21
  __int64 v22; // x3
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7

  a15 = 0;
  a16 = 0;
  a14 = 0;
  v20 = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a2);
  a16 = v20;
  v21 = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a3);
  a15 = v21;
  v22 = Liv_Lck_Core_InteropUtilities__StringToUTF8Pointer(a4);
  a10 = 0;
  a11 = &a16;
  a12 = &a15;
  a13 = &a14;
  a14 = v22;
  Liv_Lck_Core_FFI_LckCoreNative__log(a1, v20, v21, v22, a5, v23, v24, v25);
  Liv_Lck_Core_InteropUtilities__Free();
  Liv_Lck_Core_InteropUtilities__Free();
  Liv_Lck_Core_InteropUtilities__Free();
}


// ===== Liv.Lck.Core.LckCore :: public static void Dispose()
// RVA 0x4E38AE0-0x4E38B6C
__int64 __fastcall Liv_Lck_Core_LckCore__Dispose(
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
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7

  result = Liv_Lck_Core_FFI_LckCoreNative__dispose(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( (_DWORD)result != 0 )
  {
    HIDWORD(a10) = result;
    v11 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo);
    v12 = ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v11, (char *)&a10 + 4);
    v13 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_Failed_to_dispose_LckCore___0_);
    v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format)(v13, v12, 0);
    v15 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_InvalidOperationException_TypeInfo);
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v15);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_InvalidOperationException___ctor_0)(v16, v14, 0);
    v17 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Core_LckCore_Dispose__);
    v18 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v16, v17);
    return Liv_Lck_Core_FFI_LckCoreNative__dispose(v18, v19, v20, v21, v22, v23, v24, v25);
  }
  return result;
}


// ===== Liv.Lck.Core.LckCore :: private static void .cctor()
// RVA 0x4E38BD4-0x4E38C50
void Liv_Lck_Core_LckCore___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1158] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    byte_6E38B37[1158] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_Core_LckCore_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckCore.<> :: private static void .cctor()
// RVA 0x4E38C50-0x4E38CB8
void Liv_Lck_Core_LckCore___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[1159] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore___c_TypeInfo);
    byte_6E38B37[1159] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Core_LckCore___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_Liv_Lck_Core_LckCore___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== LckCore.<> :: public void .ctor()
// RVA 0x4E38CB8-0x4E38CC0
void Liv_Lck_Core_LckCore___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckCore.<> :: internal void <StartLoginAttemptAsync>b__11_0()
// RVA 0x4E38CC0-0x4E38E30
__int64 __fastcall Liv_Lck_Core_LckCore___c___StartLoginAttemptAsync_b__11_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v14; // x0
  __int64 *v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  _QWORD *v19; // x19
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7

  if ( (byte_6E38B37[1160] & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&M_Method_Liv_Lck_Core_LckCore_StartLoginAttemptCallback__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_FFI_LckCoreNative_start_login_attempt_callback_delegate_TypeInfo);
    byte_6E38B37[1160] = 1;
  }
  v14 = M_Liv_Lck_Core_LckCore_TypeInfo;
  a14 = 0;
  BYTE4(a12) = 0;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_Liv_Lck_Core_LckCore_TypeInfo;
  }
  v15 = *(__int64 **)(v14 + 184);
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = (char *)&a12 + 4;
  v16 = *v15;
  a11 = &a14;
  a14 = v16;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v17 = M_Liv_Lck_Core_LckCore_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_Liv_Lck_Core_LckCore_TypeInfo;
  }
  v18 = *(_QWORD *)(v17 + 184);
  *(_QWORD *)(v18 + 16) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v18 + 16, 0);
  *(_DWORD *)(*(_QWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 184LL) + 8LL) = 0;
  if ( BYTE4(a12) != 0 )
    ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Core_FFI_LckCoreNative_start_login_attempt_callback_delegate_TypeInfo);
  Liv_Lck_Core_FFI_LckCoreNative_start_login_attempt_callback_delegate___ctor(
    v19,
    0,
    M_Method_Liv_Lck_Core_LckCore_StartLoginAttemptCallback__);
  return Liv_Lck_Core_FFI_LckCoreNative__start_login_attempt((__int64)v19, v20, v21, v22, v23, v24, v25, v26);
}


// ===== LckCore.<> :: public void .ctor()
// RVA 0x4E38F50-0x4E38F58
void Liv_Lck_Core_LckCore___c__DisplayClass10_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckCore.<> :: internal void <IsUserSubscribed>b__0()
// RVA 0x4E38F58-0x4E38F74
__int64 __fastcall Liv_Lck_Core_LckCore___c__DisplayClass10_0___IsUserSubscribed_b__0(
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

  result = Liv_Lck_Core_FFI_LckCoreNative__is_user_subscribed(*(_QWORD *)(a1 + 24), a2, a3, a4, a5, a6, a7, a8);
  *(_DWORD *)(a1 + 16) = result;
  return result;
}


// ===== LckCore.<> :: public void .ctor()
// RVA 0x4E38FF0-0x4E38FF8
void Liv_Lck_Core_LckCore___c__DisplayClass12_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckCore.<> :: internal void <CheckLoginCompletedAsync>b__0()
// RVA 0x4E38FF8-0x4E390F0
void __fastcall Liv_Lck_Core_LckCore___c__DisplayClass12_0___CheckLoginCompletedAsync_b__0(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  int v13; // w0

  if ( (byte_6E38B37[1161] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    byte_6E38B37[1161] = 1;
  }
  v2 = unk_6E4F630;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v2 + 32, 0);
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__SizeOf)(v3, 0);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(v4, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__WriteByte)(v5, 0, 0);
  v13 = Liv_Lck_Core_FFI_LckCoreNative__check_login_attempt_completed(v5, v6, v7, v8, v9, v10, v11, v12);
  if ( v13 != 0 )
  {
    *(_DWORD *)(a1 + 16) = v13;
  }
  else
  {
    if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(_BYTE *)(a1 + 20) = (unsigned __int8)((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__ReadByte)(
                                             v5,
                                             0) != 0;
  }
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51158A0);
}


// ===== LckCore.<> :: public void .ctor()
// RVA 0x4E3916C-0x4E39174
void Liv_Lck_Core_LckCore___c__DisplayClass13_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckCore.<> :: internal void <GetRemainingBackoffTimeSeconds>b__0()
// RVA 0x4E39174-0x4E39268
void __fastcall Liv_Lck_Core_LckCore___c__DisplayClass13_0___GetRemainingBackoffTimeSeconds_b__0(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  int remaining_backoff_time_seconds; // w0

  if ( (byte_6E38B37[1162] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    byte_6E38B37[1162] = 1;
  }
  v2 = unk_6E4F680;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v2 + 32, 0);
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Runtime_InteropServices_Marshal_TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__SizeOf)(v3, 0);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(v4, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__WriteInt32)(v5, 0, 0);
  remaining_backoff_time_seconds = Liv_Lck_Core_FFI_LckCoreNative__get_remaining_backoff_time_seconds(
                                     v5,
                                     v6,
                                     v7,
                                     v8,
                                     v9,
                                     v10,
                                     v11,
                                     v12);
  if ( remaining_backoff_time_seconds != 0 )
  {
    *(_DWORD *)(a1 + 16) = remaining_backoff_time_seconds;
  }
  else
  {
    if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(float *)(a1 + 20) = (float)(int)((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__ReadInt32)(
                                        v5,
                                        0);
  }
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51158A0);
}


// ===== LckCore.<> :: public void .ctor()
// RVA 0x4E392E4-0x4E392EC
void Liv_Lck_Core_LckCore___c__DisplayClass6_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== LckCore.<> :: internal void <HasUserConfiguredStreaming>b__0()
// RVA 0x4E392EC-0x4E39308
__int64 __fastcall Liv_Lck_Core_LckCore___c__DisplayClass6_0___HasUserConfiguredStreaming_b__0(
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

  result = Liv_Lck_Core_FFI_LckCoreNative__has_user_configured_streaming(
             *(_QWORD *)(a1 + 24),
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8);
  *(_DWORD *)(a1 + 16) = result;
  return result;
}


// ===== LckCore.<CheckLoginCompletedAsync> :: private void MoveNext()
// RVA 0x4E39384-0x4E39828
__int64 __fastcall Liv_Lck_Core_LckCore__CheckLoginCompletedAsync_d__12__MoveNext(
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
        int a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 result; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 *v26; // x20
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x2
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x8
  unsigned int v40; // w21
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 v44; // x0
  int v45; // w1
  _QWORD **v46; // x20
  __int64 v47; // x0
  int v48; // w21
  _QWORD *v49; // x20
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0

  if ( (byte_6E38B37[1163] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__CheckLoginCompletedAsync_d__12___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_LckCore___c__DisplayClass12_0__CheckLoginCompletedAsync_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore___c__DisplayClass12_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__Check_login_completed_task_finished_with_return_code___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__Starting_check_login_completed_task___);
    byte_6E38B37[1163] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v23 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a12 = v23;
    goto LABEL_15;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Core_LckCore___c__DisplayClass12_0_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v14, 0);
  *((_QWORD *)a1 + 4) = v14;
  v15 = ((__int64 (__fastcall *)(int *, __int64))unk_2D838E4)(a1 + 8, v14);
  v16 = *((_QWORD *)a1 + 4);
  if ( v16 != 0 )
  {
    v17 = M_UnityEngine_Debug_TypeInfo;
    *(_DWORD *)(v16 + 16) = 0;
    *(_BYTE *)(v16 + 20) = 0;
    if ( *(_DWORD *)(v17 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(
      StringLiteral_LCK__Starting_check_login_completed_task___,
      0);
    v18 = *((_QWORD *)a1 + 4);
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v19,
      v18,
      M_Method_Liv_Lck_Core_LckCore___c__DisplayClass12_0__CheckLoginCompletedAsync_b__0__,
      0);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run)(v19, 0);
    if ( v20 == 0 )
      goto LABEL_33;
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v20, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v21 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 5) = v21;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__CheckLoginCompletedAsync_d__12_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__CheckLoginCompletedAsync_d__12___);
    }
LABEL_15:
    v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    v26 = (__int64 *)(a1 + 8);
    v25 = *((_QWORD *)a1 + 4);
    if ( v25 != 0 )
    {
      HIDWORD(a9) = *(_DWORD *)(v25 + 16);
      v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
              M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo,
              (char *)&a9 + 4);
      if ( *v26 != 0 )
      {
        v28 = v27;
        LOBYTE(a9) = *(_BYTE *)(*v26 + 20);
        v29 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a9);
        v30 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                StringLiteral_LCK__Check_login_completed_task_finished_with_return_code___,
                v28,
                v29,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v30, 0);
        v39 = *v26;
        if ( *v26 != 0 )
        {
          v40 = *(_DWORD *)(v39 + 16);
          if ( v40 != 0 )
          {
            if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v41 = Liv_Lck_Core_LckCore__MapReturnCodeToCoreError(v40, v32, v33, v34, v35, v36, v37, v38);
            v42 = ((__int64 (__fastcall *)(__int64))Liv_Lck_Core_Result_bool___NewError)(v41);
          }
          else
          {
            v42 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Liv_Lck_Core_Result_bool___NewSuccess)(
                    *(unsigned __int8 *)(v39 + 20),
                    M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
          }
          v43 = v42;
          *a1 = -2;
          *((_QWORD *)a1 + 4) = 0;
          ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 8, 0);
          if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
                   a1 + 2,
                   v43,
                   M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetResult__);
        }
        goto LABEL_31;
      }
    }
    else
    {
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
    }
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
LABEL_31:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
LABEL_33:
  v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  if ( v45 == 1 )
  {
    v46 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v44);
    v47 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v47, **v46) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v46;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v48 = a11;
    v49 = *v46;
    *(&a10 + a11) = (__int64)v49;
    a11 = v48 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    *((_QWORD *)a1 + 4) = 0;
    ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 8, 0);
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v50 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               a1 + 2,
               v49,
               v50);
    a11 = v48;
  }
  else
  {
    v51 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v44);
    v52 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v51);
    return Liv_Lck_Core_LckCore__CheckLoginCompletedAsync_d__12__SetStateMachine(v52);
  }
  return result;
}


// ===== LckCore.<CheckLoginCompletedAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E39828-0x4E398A4
void Liv_Lck_Core_LckCore__CheckLoginCompletedAsync_d__12__SetStateMachine()
{
  if ( (byte_6E38B37[1164] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo);
    byte_6E38B37[1164] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


// ===== LckCore.<GetRemainingBackoffTimeSeconds> :: private void MoveNext()
// RVA 0x4E398A4-0x4E39C40
__int64 __fastcall Liv_Lck_Core_LckCore__GetRemainingBackoffTimeSeconds_d__13__MoveNext(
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
        int a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 result; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x8
  unsigned int v31; // w21
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  int v36; // w1
  _QWORD **v37; // x20
  __int64 v38; // x0
  int v39; // w21
  _QWORD *v40; // x20
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (byte_6E38B37[1165] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__GetRemainingBackoffTimeSeconds_d__13___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_float__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_float__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_LckCore___c__DisplayClass13_0__GetRemainingBackoffTimeSeconds_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore___c__DisplayClass13_0_TypeInfo);
    byte_6E38B37[1165] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v21 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a12 = v21;
LABEL_13:
    v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    v30 = *((_QWORD *)a1 + 4);
    if ( v30 != 0 )
    {
      v31 = *(_DWORD *)(v30 + 16);
      if ( v31 != 0 )
      {
        if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v32 = Liv_Lck_Core_LckCore__MapReturnCodeToCoreError(v31, v23, v24, v25, v26, v27, v28, v29);
        v33 = ((__int64 (__fastcall *)(__int64))Liv_Lck_Core_Result_float___NewError)(v32);
      }
      else
      {
        v33 = ((__int64 (__fastcall *)(_QWORD, float))Liv_Lck_Core_Result_float___NewSuccess)(
                M_Method_Liv_Lck_Core_Result_float__NewSuccess__,
                *(float *)(v30 + 20));
      }
      v34 = v33;
      *a1 = -2;
      *((_QWORD *)a1 + 4) = 0;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 8, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
               a1 + 2,
               v34,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___SetResult__);
    }
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_24;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Core_LckCore___c__DisplayClass13_0_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v14, 0);
  *((_QWORD *)a1 + 4) = v14;
  v15 = ((__int64 (__fastcall *)(int *, __int64))unk_2D838E4)(a1 + 8, v14);
  v16 = *((_QWORD *)a1 + 4);
  if ( v16 != 0 )
  {
    *(_QWORD *)(v16 + 16) = 1;
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v17,
      v16,
      M_Method_Liv_Lck_Core_LckCore___c__DisplayClass13_0__GetRemainingBackoffTimeSeconds_b__0__,
      0);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run)(v17, 0);
    if ( v18 == 0 )
      goto LABEL_25;
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v18, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v19 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 5) = v19;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__GetRemainingBackoffTimeSeconds_d__13_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__GetRemainingBackoffTimeSeconds_d__13___);
    }
    goto LABEL_13;
  }
LABEL_24:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
LABEL_25:
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  if ( v36 == 1 )
  {
    v37 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v35);
    v38 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v38, **v37) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v37;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v39 = a11;
    v40 = *v37;
    *(&a10 + a11) = (__int64)v40;
    a11 = v39 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    *((_QWORD *)a1 + 4) = 0;
    ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 8, 0);
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v41 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               a1 + 2,
               v40,
               v41);
    a11 = v39;
  }
  else
  {
    v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
    v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
    return Liv_Lck_Core_LckCore__GetRemainingBackoffTimeSeconds_d__13__SetStateMachine(v43);
  }
  return result;
}


// ===== LckCore.<GetRemainingBackoffTimeSeconds> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E39C40-0x4E39CBC
void Liv_Lck_Core_LckCore__GetRemainingBackoffTimeSeconds_d__13__SetStateMachine()
{
  if ( (byte_6E38B37[1166] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___TypeInfo);
    byte_6E38B37[1166] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_float___TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


// ===== LckCore.<HasUserConfiguredStreaming> :: private void MoveNext()
// RVA 0x4E39CBC-0x4E3A180
__int64 __fastcall Liv_Lck_Core_LckCore__HasUserConfiguredStreaming_d__6__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x21
  __int64 *v15; // x20
  __int64 v16; // x0
  __int64 v17; // x24
  __int64 v18; // x21
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x21
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 result; // x0
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x8
  int *v31; // x20
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  unsigned int v43; // w21
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x21
  __int64 v47; // x0
  int v48; // w1
  _QWORD **v49; // x20
  __int64 v50; // x0
  int v51; // w21
  _QWORD *v52; // x20
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0

  if ( (byte_6E38B37[1167] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__HasUserConfiguredStreaming_d__6___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_LckCore___c__DisplayClass6_0__HasUserConfiguredStreaming_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore___c__DisplayClass6_0_TypeInfo);
    byte_6E38B37[1167] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a10 = 0;
  if ( v13 == 0 )
  {
    v28 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a12 = v28;
LABEL_18:
    v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    v31 = a1 + 8;
    v30 = *((_QWORD *)a1 + 4);
    if ( v30 != 0 )
    {
      if ( *(_DWORD *)(v30 + 16) == 0 )
      {
        v32 = *(_QWORD *)(v30 + 24);
        if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__ReadByte)(v32, 0);
        v30 = *((_QWORD *)a1 + 4);
        *((_BYTE *)a1 + 40) = (unsigned __int8)v33 != 0;
        if ( v30 == 0 )
          goto LABEL_40;
      }
      v34 = *(_QWORD *)(v30 + 24);
      if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__FreeHGlobal)(v34, 0);
      if ( *(_QWORD *)v31 != 0 )
      {
        v43 = *(_DWORD *)(*(_QWORD *)v31 + 16LL);
        if ( v43 != 0 )
        {
          if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v44 = Liv_Lck_Core_LckCore__MapReturnCodeToCoreError(v43, v36, v37, v38, v39, v40, v41, v42);
          v45 = ((__int64 (__fastcall *)(__int64))Liv_Lck_Core_Result_bool___NewError)(v44);
        }
        else
        {
          v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Liv_Lck_Core_Result_bool___NewSuccess)(
                  *((unsigned __int8 *)a1 + 40),
                  M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
        }
        v46 = v45;
        *a1 = -2;
        *((_QWORD *)a1 + 4) = 0;
        ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 8, 0);
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
                 a1 + 2,
                 v46,
                 M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetResult__);
      }
    }
    else
    {
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
    }
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
    goto LABEL_37;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Core_LckCore___c__DisplayClass6_0_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v14, 0);
  *((_QWORD *)a1 + 4) = v14;
  v15 = (__int64 *)(a1 + 8);
  v16 = ((__int64 (__fastcall *)(int *, __int64))unk_2D838E4)(a1 + 8, v14);
  v17 = *((_QWORD *)a1 + 4);
  if ( v17 != 0 )
  {
    *(_DWORD *)(v17 + 16) = 0;
    *((_BYTE *)a1 + 40) = 0;
    v18 = unk_6E4F630;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v18 + 32, 0);
    if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__SizeOf)(v19, 0);
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(v20, 0);
    v22 = *v15;
    *(_QWORD *)(v17 + 24) = v21;
    if ( v22 == 0 )
      goto LABEL_38;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__WriteByte)(
      *(_QWORD *)(v22 + 24),
      0,
      0);
    v23 = *v15;
    v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v24,
      v23,
      M_Method_Liv_Lck_Core_LckCore___c__DisplayClass6_0__HasUserConfiguredStreaming_b__0__,
      0);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run)(v24, 0);
    if ( v25 == 0 )
      goto LABEL_39;
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v25, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v26 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 6) = v26;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__HasUserConfiguredStreaming_d__6_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__HasUserConfiguredStreaming_d__6___);
    }
    goto LABEL_18;
  }
LABEL_37:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_38:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_39:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_40:
  v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
  if ( v48 == 1 )
  {
    v49 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
    v50 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v50, **v49) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v49;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v51 = a10;
    v52 = *v49;
    *(&a9 + a10) = (__int64)v52;
    a10 = v51 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    *((_QWORD *)a1 + 4) = 0;
    ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 8, 0);
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v53 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               a1 + 2,
               v52,
               v53);
    a10 = v51;
  }
  else
  {
    v54 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
    v55 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v54);
    return Liv_Lck_Core_LckCore__HasUserConfiguredStreaming_d__6__SetStateMachine(v55);
  }
  return result;
}


// ===== LckCore.<HasUserConfiguredStreaming> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E3A180-0x4E3A1FC
void Liv_Lck_Core_LckCore__HasUserConfiguredStreaming_d__6__SetStateMachine()
{
  if ( (byte_6E38B37[1168] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo);
    byte_6E38B37[1168] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


// ===== LckCore.<IsUserSubscribed> :: private void MoveNext()
// RVA 0x4E3A1FC-0x4E3A6C0
__int64 __fastcall Liv_Lck_Core_LckCore__IsUserSubscribed_d__10__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10,
        __int64 a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x21
  __int64 *v15; // x20
  __int64 v16; // x0
  __int64 v17; // x24
  __int64 v18; // x21
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x21
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 result; // x0
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x8
  int *v31; // x20
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  unsigned int v43; // w21
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x21
  __int64 v47; // x0
  int v48; // w1
  _QWORD **v49; // x20
  __int64 v50; // x0
  int v51; // w21
  _QWORD *v52; // x20
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0

  if ( (byte_6E38B37[1169] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__IsUserSubscribed_d__10___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_LckCore___c__DisplayClass10_0__IsUserSubscribed_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore___c__DisplayClass10_0_TypeInfo);
    byte_6E38B37[1169] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a10 = 0;
  if ( v13 == 0 )
  {
    v28 = *((_QWORD *)a1 + 6);
    *((_QWORD *)a1 + 6) = 0;
    *a1 = -1;
    a12 = v28;
LABEL_18:
    v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    v31 = a1 + 8;
    v30 = *((_QWORD *)a1 + 4);
    if ( v30 != 0 )
    {
      if ( *(_DWORD *)(v30 + 16) == 0 )
      {
        v32 = *(_QWORD *)(v30 + 24);
        if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__ReadByte)(v32, 0);
        v30 = *((_QWORD *)a1 + 4);
        *((_BYTE *)a1 + 40) = (unsigned __int8)v33 != 0;
        if ( v30 == 0 )
          goto LABEL_40;
      }
      v34 = *(_QWORD *)(v30 + 24);
      if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v35 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__FreeHGlobal)(v34, 0);
      if ( *(_QWORD *)v31 != 0 )
      {
        v43 = *(_DWORD *)(*(_QWORD *)v31 + 16LL);
        if ( v43 != 0 )
        {
          if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v44 = Liv_Lck_Core_LckCore__MapReturnCodeToCoreError(v43, v36, v37, v38, v39, v40, v41, v42);
          v45 = ((__int64 (__fastcall *)(__int64))Liv_Lck_Core_Result_bool___NewError)(v44);
        }
        else
        {
          v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Liv_Lck_Core_Result_bool___NewSuccess)(
                  *((unsigned __int8 *)a1 + 40),
                  M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
        }
        v46 = v45;
        *a1 = -2;
        *((_QWORD *)a1 + 4) = 0;
        ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 8, 0);
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
                 a1 + 2,
                 v46,
                 M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetResult__);
      }
    }
    else
    {
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
    }
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
    goto LABEL_37;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Core_LckCore___c__DisplayClass10_0_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v14, 0);
  *((_QWORD *)a1 + 4) = v14;
  v15 = (__int64 *)(a1 + 8);
  v16 = ((__int64 (__fastcall *)(int *, __int64))unk_2D838E4)(a1 + 8, v14);
  v17 = *((_QWORD *)a1 + 4);
  if ( v17 != 0 )
  {
    *(_DWORD *)(v17 + 16) = 0;
    *((_BYTE *)a1 + 40) = 0;
    v18 = unk_6E4F630;
    if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v18 + 32, 0);
    if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__SizeOf)(v19, 0);
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__AllocHGlobal_0)(v20, 0);
    v22 = *v15;
    *(_QWORD *)(v17 + 24) = v21;
    if ( v22 == 0 )
      goto LABEL_38;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Runtime_InteropServices_Marshal__WriteByte)(
      *(_QWORD *)(v22 + 24),
      0,
      0);
    v23 = *v15;
    v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v24,
      v23,
      M_Method_Liv_Lck_Core_LckCore___c__DisplayClass10_0__IsUserSubscribed_b__0__,
      0);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run)(v24, 0);
    if ( v25 == 0 )
      goto LABEL_39;
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v25, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v26 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 6) = v26;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__IsUserSubscribed_d__10_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__IsUserSubscribed_d__10___);
    }
    goto LABEL_18;
  }
LABEL_37:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_38:
  v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
LABEL_39:
  v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_40:
  v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
  if ( v48 == 1 )
  {
    v49 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v47);
    v50 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v50, **v49) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v49;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v51 = a10;
    v52 = *v49;
    *(&a9 + a10) = (__int64)v52;
    a10 = v51 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    *((_QWORD *)a1 + 4) = 0;
    ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 8, 0);
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v53 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               a1 + 2,
               v52,
               v53);
    a10 = v51;
  }
  else
  {
    v54 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
    v55 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v54);
    return Liv_Lck_Core_LckCore__IsUserSubscribed_d__10__SetStateMachine(v55);
  }
  return result;
}


// ===== LckCore.<IsUserSubscribed> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E3A6C0-0x4E3A73C
void Liv_Lck_Core_LckCore__IsUserSubscribed_d__10__SetStateMachine()
{
  if ( (byte_6E38B37[1170] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo);
    byte_6E38B37[1170] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_bool___TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


// ===== LckCore.<StartLoginAttemptAsync> :: private void MoveNext()
// RVA 0x4E3A73C-0x4E3AC88
__int64 __fastcall Liv_Lck_Core_LckCore__StartLoginAttemptAsync_d__11__MoveNext(
        int *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        char *a10,
        _BYTE *a11,
        __int64 *a12,
        __int64 a13,
        int a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  int v19; // w8
  __int64 v20; // x0
  __int64 *v21; // x8
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 result; // x0
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 *v30; // x8
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x8
  unsigned int v34; // w20
  __int64 v35; // x21
  __int64 v36; // x1
  __int64 v37; // x22
  __int64 v38; // x1
  __int64 v39; // x2
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x20
  int *v48; // x19
  __int64 v49; // x20
  int v50; // w1
  _QWORD **v51; // x20
  __int64 v52; // x0
  int v53; // w21
  _QWORD *v54; // x20
  int *v55; // x19
  __int64 v56; // x0
  __int64 v57; // x0
  __int64 v58; // x0

  if ( (byte_6E38B37[1171] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__StartLoginAttemptAsync_d__11___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___SetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_string__NewError__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_string__NewSuccess__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_LckCore___c__StartLoginAttemptAsync_b__11_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__Starting_login_attempt_task___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK__Login_attempt_task_completed_with_return_code___0_);
    byte_6E38B37[1171] = 1;
  }
  HIDWORD(a18) = 0;
  v19 = *a1;
  a16 = 0;
  a17 = 0;
  BYTE4(a15) = 0;
  a14 = 0;
  HIDWORD(a18) = v19;
  if ( v19 == 0 )
  {
    v28 = *((_QWORD *)a1 + 4);
    *((_QWORD *)a1 + 4) = 0;
    HIDWORD(a18) = -1;
    a17 = v28;
    *a1 = -1;
LABEL_20:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a17, 0);
    v29 = M_Liv_Lck_Core_LckCore_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v29 = M_Liv_Lck_Core_LckCore_TypeInfo;
    }
    v30 = *(__int64 **)(v29 + 184);
    BYTE4(a15) = 0;
    v31 = *v30;
    a9 = 0;
    a10 = (char *)&a18 + 4;
    a16 = v31;
    a11 = (char *)&a15 + 4;
    a12 = &a16;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v32 = M_Liv_Lck_Core_LckCore_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v32 = M_Liv_Lck_Core_LckCore_TypeInfo;
    }
    v33 = *(_QWORD *)(v32 + 184);
    v34 = *(_DWORD *)(v33 + 8);
    v35 = *(_QWORD *)(v33 + 16);
    if ( a18 < 0 && *a11 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
    LODWORD(a9) = v34;
    v36 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_Liv_Lck_Core_FFI_ReturnCode_TypeInfo, &a9);
    v37 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
            StringLiteral_LCK__Login_attempt_task_completed_with_return_code___0_,
            v36,
            0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v37, 0);
    if ( v34 != 0 || v35 == 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v46 = Liv_Lck_Core_LckCore__MapReturnCodeToCoreError(v34, v38, v39, v40, v41, v42, v43, v44);
      v45 = ((__int64 (__fastcall *)(__int64))Liv_Lck_Core_Result_object___NewError)(v46);
    }
    else
    {
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_Core_Result_object___NewSuccess)(
              v35,
              M_Method_Liv_Lck_Core_Result_string__NewSuccess__);
    }
    v47 = v45;
    *a1 = -2;
    v48 = a1 + 2;
    if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetResult)(
             v48,
             v47,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___SetResult__);
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_LCK__Starting_login_attempt_task___, 0);
  v20 = M_Liv_Lck_Core_LckCore___c_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_Liv_Lck_Core_LckCore___c_TypeInfo;
  }
  v21 = *(__int64 **)(v20 + 184);
  v22 = v21[1];
  if ( v22 == 0 )
  {
    if ( *(_DWORD *)(v20 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = *(__int64 **)(M_Liv_Lck_Core_LckCore___c_TypeInfo + 184LL);
    }
    v23 = *v21;
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v22,
      v23,
      M_Method_Liv_Lck_Core_LckCore___c__StartLoginAttemptAsync_b__11_0__,
      0);
    v24 = *(_QWORD *)(M_Liv_Lck_Core_LckCore___c_TypeInfo + 184LL);
    *(_QWORD *)(v24 + 8) = v22;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 8, v22);
  }
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run)(v22, 0);
  if ( v25 != 0 )
  {
    a17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v25, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a17,
            0)
        & 1) == 0 )
    {
      v26 = a17;
      HIDWORD(a18) = 0;
      *a1 = 0;
      *((_QWORD *)a1 + 4) = v26;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 8, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__StartLoginAttemptAsync_d__11_)(
               a1 + 2,
               &a17,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___AwaitUnsafeOnCompleted_TaskAwaiter__LckCore__StartLoginAttemptAsync_d__11___);
    }
    goto LABEL_20;
  }
  v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
  if ( v50 == 1 )
  {
    v51 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v49);
    v52 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v52, **v51) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v51;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v53 = a14;
    v54 = *v51;
    *(&a13 + a14) = (__int64)v54;
    a14 = v53 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v55 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v56 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___SetException__);
    result = ((__int64 (__fastcall *)(int *, _QWORD *, __int64))System_Runtime_CompilerServices_AsyncTaskMethodBuilder_object___SetException)(
               v55,
               v54,
               v56);
    a14 = v53;
  }
  else
  {
    v57 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v49);
    v58 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v57);
    return Liv_Lck_Core_LckCore__StartLoginAttemptAsync_d__11__SetStateMachine(v58);
  }
  return result;
}


// ===== LckCore.<StartLoginAttemptAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E3AC88-0x4E3AD04
void Liv_Lck_Core_LckCore__StartLoginAttemptAsync_d__11__SetStateMachine()
{
  if ( (byte_6E38B37[1172] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___SetStateMachine__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___TypeInfo);
    byte_6E38B37[1172] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Result_string___TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x3FE37D4);
}


