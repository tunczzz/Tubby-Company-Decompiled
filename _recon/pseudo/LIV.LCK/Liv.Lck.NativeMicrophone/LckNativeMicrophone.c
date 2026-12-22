// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private static void AudioDataCallback(IntPtr dataPtr, int length, ulong audioCaptureKey)
// RVA 0x4E7FE70-0x4E8026C
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__AudioDataCallback(
        _QWORD **a1,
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
        int a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 Capacity; // x0
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x2
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x0
  signed int v39; // w2
  __int64 v40; // x0
  __int64 result; // x0
  __int64 v42; // x0
  __int64 v43; // x19
  __int64 v44; // x0
  int v45; // w1
  __int64 v46; // x0
  int v47; // w20
  __int64 v48; // x19
  __int64 v49; // x0
  __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x0

  a14 = a3;
  if ( (byte_6E38B37[2282] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ulong__LckNativeMicrophone__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_AudioDataCallback);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Mic_Audio_data_copy_failed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Plugins_NativeMicrophone_Nativ);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Native_Microphone_dropping_audio___0_____1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_NativeMicrophone__Could_not_find_instance_for_key__);
    byte_6E38B37[2282] = 1;
  }
  v17 = M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo;
  a13 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo;
  }
  v18 = **(_QWORD **)(v17 + 184);
  if ( v18 == 0 )
    goto LABEL_43;
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_ulong__object___TryGetValue)(
          v18,
          a3,
          &a13,
          M_Method_System_Collections_Generic_Dictionary_ulong__LckNativeMicrophone__TryGetValue__)
      & 1) != 0 )
  {
    if ( a13 != 0 )
    {
      v25 = *(_QWORD *)(a13 + 32);
      if ( v25 != 0 )
      {
        Capacity = Liv_Lck_Collections_AudioBuffer__get_Capacity(v25, 0, v19, v20, v21, v22, v23, v24);
        if ( (int)Capacity < a2 )
        {
          if ( a13 == 0 )
          {
LABEL_36:
            v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Capacity);
            goto LABEL_37;
          }
          v33 = *(_QWORD *)(a13 + 32);
          if ( v33 == 0 )
          {
LABEL_37:
            v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
            if ( v45 != 1 )
            {
              v51 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v44);
              v52 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v51);
              return Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_new(v52);
            }
            a1 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v44);
            v46 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v46, **a1) & 1) == 0 )
            {
LABEL_44:
              *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *a1;
              ((void (__noreturn *)(void))__cxa_throw)();
            }
            v47 = a12;
            a1 = (_QWORD **)*a1;
            *(&a11 + a12) = (__int64)a1;
            a12 = v47 + 1;
            ((void (*)(void))__cxa_end_catch)();
            if ( a1 != nullptr )
            {
              v48 = ((__int64 (__fastcall *)(_QWORD **, _QWORD))(*a1)[49])(a1, (*a1)[50]);
              v49 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Exception_during_mic_audio_copy__);
              v50 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v49, v48, 0);
              if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v50, 0);
              a12 = v47;
              return result;
            }
LABEL_43:
            ((void (*)(void))unk_2D83BE0)();
            goto LABEL_44;
          }
          HIDWORD(a10) = Liv_Lck_Collections_AudioBuffer__get_Capacity(v33, 0, v27, v28, v29, v30, v31, v32);
          v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          LODWORD(a10) = a2;
          v35 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          v36 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                  StringLiteral_LCK_Native_Microphone_dropping_audio___0_____1_,
                  v34,
                  v35,
                  0);
          if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          Capacity = Liv_Lck_LckLog__LogWarning(
                       v36,
                       StringLiteral_AudioDataCallback,
                       StringLiteral___Packages_tv_liv_lck_Runtime_Plugins_NativeMicrophone_Nativ,
                       103,
                       0);
        }
        if ( a13 != 0 )
        {
          v37 = *(_QWORD *)(a13 + 32);
          if ( v37 != 0 )
          {
            v38 = Liv_Lck_Collections_AudioBuffer__get_Capacity(v37, 0, v27, v28, v29, v30, v31, v32);
            if ( a2 >= (int)v38 )
              v39 = v38;
            else
              v39 = a2;
            if ( a13 != 0 )
            {
              v40 = *(_QWORD *)(a13 + 32);
              if ( v40 != 0 )
              {
                result = Liv_Lck_Collections_AudioBuffer__TryCopyFrom_0(v40, (__int64)a1, v39);
                if ( (result & 1) == 0 )
                {
                  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  return Liv_Lck_LckLog__LogError(
                           StringLiteral_LCK_Mic_Audio_data_copy_failed,
                           StringLiteral_AudioDataCallback,
                           StringLiteral___Packages_tv_liv_lck_Runtime_Plugins_NativeMicrophone_Nativ,
                           108,
                           0);
                }
                return result;
              }
              goto LABEL_35;
            }
LABEL_34:
            v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
LABEL_35:
            Capacity = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v40);
            goto LABEL_36;
          }
LABEL_33:
          v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
          goto LABEL_34;
        }
LABEL_32:
        v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Capacity);
        goto LABEL_33;
      }
    }
    else
    {
      v25 = ((__int64 (*)(void))unk_2D83BE0)();
    }
    Capacity = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
    goto LABEL_32;
  }
  v42 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_UInt64__ToString)(&a14, 0);
  v43 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_LCK_NativeMicrophone__Could_not_find_instance_for_key__,
          v42,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckLog_TypeInfo);
  return Liv_Lck_LckLog__LogError(
           v43,
           StringLiteral_AudioDataCallback,
           StringLiteral___Packages_tv_liv_lck_Runtime_Plugins_NativeMicrophone_Nativ,
           119,
           0);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private static extern ulong microphone_capture_new(uint sampleRate)
// RVA 0x4E8026C-0x4E802E8
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_new(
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

  v15 = *(__int64 (__fastcall **)(_QWORD))&byte_6E38B37[2233];
  if ( *(_QWORD *)&byte_6E38B37[2233] == 0 )
  {
    a9 = "native_microphone";
    a10 = 17;
    a11 = "microphone_capture_new";
    a12 = 22;
    a13 = 0x200000001LL;
    LODWORD(a14) = 4;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(_QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2233] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private static extern LckNativeMicrophone.ReturnCode microphone_capture_free(ulong audioCaptureKey)
// RVA 0x4E802E8-0x4E80364
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_free(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[2241];
  if ( *(_QWORD *)&byte_6E38B37[2241] == 0 )
  {
    a9 = "native_microphone";
    a10 = 17;
    a11 = "microphone_capture_free";
    a12 = 23;
    a13 = 0x200000001LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2241] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private static extern LckNativeMicrophone.ReturnCode microphone_capture_start(ulong audioCaptureKey)
// RVA 0x4E80364-0x4E803E0
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_start(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[2249];
  if ( *(_QWORD *)&byte_6E38B37[2249] == 0 )
  {
    a9 = "native_microphone";
    a10 = 17;
    a11 = "microphone_capture_start";
    a12 = 24;
    a13 = 0x200000001LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2249] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private static extern LckNativeMicrophone.ReturnCode microphone_capture_stop(ulong audioCaptureKey)
// RVA 0x4E803E0-0x4E8045C
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_stop(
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

  v15 = *(__int64 (__fastcall **)(__int64))&byte_6E38B37[2257];
  if ( *(_QWORD *)&byte_6E38B37[2257] == 0 )
  {
    a9 = "native_microphone";
    a10 = 17;
    a11 = "microphone_capture_stop";
    a12 = 23;
    a13 = 0x200000001LL;
    LODWORD(a14) = 8;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(__int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2257] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private static extern LckNativeMicrophone.ReturnCode microphone_capture_get_audio(ulong audioCaptureKey, IntPtr callback)
// RVA 0x4E8045C-0x4E804E0
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_get_audio(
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

  v16 = *(__int64 (__fastcall **)(__int64, __int64))&byte_6E38B37[2265];
  if ( *(_QWORD *)&byte_6E38B37[2265] == 0 )
  {
    a9 = "native_microphone";
    a10 = 17;
    a11 = "microphone_capture_get_audio";
    a12 = 28;
    a13 = 0x200000001LL;
    LODWORD(a14) = 16;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2265] = v16;
  }
  return v16(a1, a2);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private static extern void set_max_log_level(LogLevel levelFilter)
// RVA 0x4E804E0-0x4E80558
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__set_max_log_level(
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

  v15 = *(__int64 (__fastcall **)(_QWORD))&byte_6E38B37[2273];
  if ( *(_QWORD *)&byte_6E38B37[2273] == 0 )
  {
    a9 = "native_microphone";
    a10 = 17;
    a11 = "set_max_log_level";
    a12 = 17;
    a13 = 0x200000001LL;
    LODWORD(a14) = 4;
    BYTE4(a14) = 0;
    v15 = (__int64 (__fastcall *)(_QWORD))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[2273] = v15;
  }
  return v15(a1);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: public void .ctor(int sampleRate)
// RVA 0x4E80558-0x4E80710
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone___ctor(_QWORD *a1, unsigned int a2)
{
  __int64 v4; // x21
  __int64 Instance; // x0
  unsigned int v6; // w21
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0

  if ( (byte_6E38B37[2281] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_AudioDataCallbackDelegate_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ulong__LckNativeMicrophone__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_NativeMicrophone_LckNativeMicrophone_AudioDataCallback__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_InteropServices_Marshal_GetFunctionPointerForDelegate_LckNativeMicrophone_AudioDataCallbackDelegate___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    byte_6E38B37[2281] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v4, 0x17700u);
  a1[4] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v4);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  Instance = Liv_Lck_Settings_LckSettings__get_Instance(0);
  if ( Instance != 0 )
  {
    v6 = *(_DWORD *)(Instance + 108);
    if ( *(_DWORD *)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
    Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMaxLogLevel(v6);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_AudioDataCallbackDelegate_TypeInfo);
    Liv_Lck_NativeMicrophone_LckNativeMicrophone_AudioDataCallbackDelegate___ctor(
      v7,
      0,
      M_Method_Liv_Lck_NativeMicrophone_LckNativeMicrophone_AudioDataCallback__);
    a1[3] = v7;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v7);
    v8 = a1[3];
    if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1[5] = ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_InteropServices_Marshal__GetFunctionPointerForDelegate_object_)(
              v8,
              M_Method_System_Runtime_InteropServices_Marshal_GetFunctionPointerForDelegate_LckNativeMicrophone_AudioDataCallbackDelegate___);
    v16 = Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_new(a2, v9, v10, v11, v12, v13, v14, v15);
    v17 = M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo;
    a1[2] = v16;
    if ( **(_QWORD **)(v17 + 184) != 0 )
      JUMPOUT(0x4929DA4);
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMaxLogLevel(v18);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: public static void SetMaxLogLevel(LogLevel logLevel)
// RVA 0x4E80710-0x4E80764
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMaxLogLevel(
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
  if ( (byte_6E38B37[2289] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
    byte_6E38B37[2289] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_NativeMicrophone_LckNativeMicrophone__set_max_log_level(
           a1,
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


// ===== LckNativeMicrophone.AudioDataCallbackDelegate :: public void .ctor(object object, IntPtr method)
// RVA 0x4E80764-0x4E80804
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone_AudioDataCallbackDelegate___ctor(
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
    if ( v7 == 3 )
    {
      a1[3] = &unk_2CB3978;
LABEL_6:
      a1[7] = &unk_2CB3918;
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
  return Liv_Lck_NativeMicrophone_LckNativeMicrophone__InitMicrophone(v11);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: public static void InitMicrophone()
// RVA 0x4E80804-0x4E808E8
__int64 Liv_Lck_NativeMicrophone_LckNativeMicrophone__InitMicrophone()
{
  __int64 result; // x0
  __int64 v1; // x0

  if ( (byte_6E38B37[2283] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Plugins_NativeMicrophone_Nativ);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_permission_RECORD_AUDIO);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Requesting_Microphone_Permission);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_InitMicrophone);
    byte_6E38B37[2283] = 1;
  }
  result = Liv_Lck_Settings_LckSettings__get_Instance(0);
  if ( result != 0 )
  {
    if ( *(_DWORD *)(result + 96) == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Android_Permission__HasUserAuthorizedPermission)(
                 StringLiteral_android_permission_RECORD_AUDIO,
                 0);
      if ( (result & 1) == 0 )
      {
        if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        Liv_Lck_LckLog__Log(
          StringLiteral_Requesting_Microphone_Permission,
          StringLiteral_InitMicrophone,
          StringLiteral___Packages_tv_liv_lck_Runtime_Plugins_NativeMicrophone_Nativ,
          129,
          0);
        JUMPOUT(0x628C710);
      }
    }
  }
  else
  {
    v1 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_NativeMicrophone_LckNativeMicrophone__Dispose(v1);
  }
  return result;
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: public void Dispose()
// RVA 0x4E808E8-0x4E80980
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__Dispose(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x19
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0

  v8 = result;
  if ( (byte_6E38B37[2284] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ulong__LckNativeMicrophone__Remove__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
    byte_6E38B37[2284] = 1;
  }
  v9 = *(_QWORD *)(v8 + 16);
  if ( v9 != 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_free(v9, a2, a3, a4, a5, a6, a7, a8);
    v10 = **(_QWORD **)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo + 184LL);
    if ( v10 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_ulong__object___Remove)(
                 v10,
                 *(_QWORD *)(v8 + 16),
                 M_Method_System_Collections_Generic_Dictionary_ulong__LckNativeMicrophone__Remove__);
      *(_QWORD *)(v8 + 16) = 0;
    }
    else
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_NativeMicrophone_LckNativeMicrophone__IsCapturing(v11);
    }
  }
  return result;
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: public bool IsCapturing()
// RVA 0x4E80980-0x4E80988
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__IsCapturing(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 48);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: public void GetAudioData(ILckAudioSource.AudioDataCallbackDelegate callback)
// RVA 0x4E80988-0x4E80A28
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__GetAudioData(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 v14; // x0

  if ( (byte_6E38B37[2285] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
    byte_6E38B37[2285] = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    Liv_Lck_Collections_AudioBuffer__Clear(v4);
    if ( *(_BYTE *)(a1 + 48) != 0 )
    {
      v11 = *(_QWORD *)(a1 + 16);
      v12 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_get_audio(v11, v12, v5, v6, v7, v8, v9, v10);
    }
    if ( a2 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(a2 + 24))(
               *(_QWORD *)(a2 + 64),
               *(_QWORD *)(a1 + 32),
               *(_QWORD *)(a2 + 40));
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_NativeMicrophone_LckNativeMicrophone__EnableCapture(v14);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: public void EnableCapture()
// RVA 0x4E80A28-0x4E80AF4
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__EnableCapture(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x8
  __int64 v3; // x21

  v1 = result;
  if ( (byte_6E38B37[2286] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Task__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_NativeMicrophone_LckNativeMicrophone__EnableCapture_b__24_0__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[2286] = 1;
  }
  v2 = *(_QWORD *)(v1 + 56);
  *(_WORD *)(v1 + 49) = 256;
  if ( v2 == 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Task__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
      v3,
      v1,
      M_Method_Liv_Lck_NativeMicrophone_LckNativeMicrophone__EnableCapture_b__24_0__,
      0);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(_QWORD *)(v1 + 56) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run_0)(v3, 0);
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: public void DisableCapture()
// RVA 0x4E80AF4-0x4E80BC0
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__DisableCapture(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x8
  __int64 v3; // x21

  v1 = result;
  if ( (byte_6E38B37[2287] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_Task__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_NativeMicrophone_LckNativeMicrophone__DisableCapture_b__25_0__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[2287] = 1;
  }
  v2 = *(_QWORD *)(v1 + 56);
  *(_WORD *)(v1 + 49) = 1;
  if ( v2 == 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_Task__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object____ctor)(
      v3,
      v1,
      M_Method_Liv_Lck_NativeMicrophone_LckNativeMicrophone__DisableCapture_b__25_0__,
      0);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(_QWORD *)(v1 + 56) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run_0)(v3, 0);
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private Task SetMicrophoneCaptureActive(bool active)
// RVA 0x4E80BC0-0x4E80CB0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMicrophoneCaptureActive(
        __int64 a1,
        char a2,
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
  int v18; // w8

  if ( (byte_6E38B37[2288] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckNativeMicrophone__SetMicrophoneCaptureActive_d__26___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2288] = 1;
  }
  a16 = 0;
  v18 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v18 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create)(
    &a10,
    0);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  BYTE8(a15) = a2 & 1;
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckNativeMicrophone__SetMicrophoneCaptureActive_d__26_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckNativeMicrophone__SetMicrophoneCaptureActive_d__26___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private static void .cctor()
// RVA 0x4E80CB0-0x4E80D48
void Liv_Lck_NativeMicrophone_LckNativeMicrophone___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[2290] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_ulong__LckNativeMicrophone___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_ulong__LckNativeMicrophone__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
    byte_6E38B37[2290] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_ulong__LckNativeMicrophone__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_ulong__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_ulong__LckNativeMicrophone___ctor__);
  **(_QWORD **)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private Task <EnableCapture>b__24_0()
// RVA 0x4E80D48-0x4E80D50
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone___EnableCapture_b__24_0(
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
  return Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMicrophoneCaptureActive(
           a1,
           1,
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
           a15,
           a16);
}


// ===== Liv.Lck.NativeMicrophone.LckNativeMicrophone :: private Task <DisableCapture>b__25_0()
// RVA 0x4E80D50-0x4E80D58
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone___DisableCapture_b__25_0(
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
  return Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMicrophoneCaptureActive(
           a1,
           0,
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
           a15,
           a16);
}


// ===== LckNativeMicrophone.AudioDataCallbackDelegate :: public virtual void Invoke(IntPtr dataPtr, int length, ulong audioCaptureKey)
// RVA 0x4E80D58-0x4E80D6C
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone_AudioDataCallbackDelegate__Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64, _QWORD))(a1 + 24))(
           *(_QWORD *)(a1 + 64),
           a2,
           a3,
           a4,
           *(_QWORD *)(a1 + 40));
}


// ===== LckNativeMicrophone.AudioDataCallbackDelegate :: public virtual IAsyncResult BeginInvoke(IntPtr dataPtr, int length, ulong audioCaptureKey, AsyncCallback callback, object object)
// RVA 0x4E80D6C-0x4E80E00
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone_AudioDataCallbackDelegate__BeginInvoke(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  a14 = a2;
  HIDWORD(a12) = a3;
  a11 = a4;
  a9 = 0u;
  a10 = 0u;
  *(_QWORD *)&a9 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F660, &a14);
  *((_QWORD *)&a9 + 1) = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a12 + 4);
  *(_QWORD *)&a10 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F678, &a11);
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64, __int64))unk_2D838F4)(a1, &a9, a5, a6);
}


// ===== LckNativeMicrophone.AudioDataCallbackDelegate :: public virtual void EndInvoke(IAsyncResult result)
// RVA 0x4E80E00-0x4E80E0C
void Liv_Lck_NativeMicrophone_LckNativeMicrophone_AudioDataCallbackDelegate__EndInvoke()
{
  JUMPOUT(0x2D838F8);
}


// ===== LckNativeMicrophone.<SetMicrophoneCaptureActive> :: private void MoveNext()
// RVA 0x4E80E0C-0x4E81188
__int64 __fastcall Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMicrophoneCaptureActive_d__26__MoveNext(
        __int64 a1,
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
  unsigned int v13; // w8
  __int64 v14; // x8
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 result; // x0
  __int64 v19; // x21
  bool v20; // w8
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x21
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x0
  __int64 v37; // x9
  __int64 v38; // x0
  int v39; // w1
  _QWORD **v40; // x20
  __int64 v41; // x0
  int v42; // w21
  _QWORD *v43; // x20
  __int64 v44; // x19
  __int64 v45; // x0
  __int64 v46; // x0

  if ( (byte_6E38B37[2291] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckNativeMicrophone__SetMicrophoneCaptureActive_d__26___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo);
    byte_6E38B37[2291] = 1;
  }
  v13 = *(_DWORD *)a1;
  a12 = 0;
  a10 = 0;
  if ( v13 < 2 )
  {
    v14 = *(_QWORD *)(a1 + 48);
    *(_QWORD *)(a1 + 48) = 0;
    *(_DWORD *)a1 = -1;
    a12 = v14;
LABEL_5:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
LABEL_9:
    v16 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
    *(_DWORD *)a1 = -2;
    v17 = a1 + 8;
    if ( *(_DWORD *)(v16 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
             v17,
             0);
  }
  v15 = *(_QWORD *)(a1 + 32);
  if ( v15 == 0 )
  {
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_30:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
    goto LABEL_31;
  }
  if ( *(unsigned __int8 *)(v15 + 48) == *(unsigned __int8 *)(a1 + 40) )
  {
    *(_QWORD *)(v15 + 56) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v15 + 56, 0);
    goto LABEL_9;
  }
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    v19 = *(_QWORD *)(v15 + 16);
    if ( *(_DWORD *)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v20 = (unsigned int)Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_start(
                          v19,
                          a2,
                          a3,
                          a4,
                          a5,
                          a6,
                          a7,
                          a8) == 0;
    *(_QWORD *)(v15 + 56) = 0;
    *(_BYTE *)(v15 + 48) = v20;
    *(_BYTE *)(v15 + 50) = 0;
    ((void (*)(void))unk_2D838E4)();
    if ( *(_BYTE *)(v15 + 49) == 0 )
      goto LABEL_9;
    v27 = Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMicrophoneCaptureActive(v15, 0, v21, v22, v23, v24, v25, v26);
    if ( v27 != 0 )
    {
      a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v27, 0);
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
              &a12,
              0)
          & 1) != 0 )
        goto LABEL_5;
      v28 = a12;
      *(_DWORD *)a1 = 0;
      *(_QWORD *)(a1 + 48) = v28;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 48, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckNativeMicrophone__SetMicrophoneCaptureActive_d__26_)(
               a1 + 8,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckNativeMicrophone__SetMicrophoneCaptureActive_d__26___);
    }
    goto LABEL_30;
  }
  v29 = *(_QWORD *)(v15 + 16);
  *(_BYTE *)(v15 + 48) = 0;
  if ( *(_DWORD *)(M_Liv_Lck_NativeMicrophone_LckNativeMicrophone_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_NativeMicrophone_LckNativeMicrophone__microphone_capture_stop(v29, a2, a3, a4, a5, a6, a7, a8);
  *(_QWORD *)(v15 + 56) = 0;
  *(_BYTE *)(v15 + 49) = 0;
  ((void (*)(void))unk_2D838E4)();
  if ( *(_BYTE *)(v15 + 50) == 0 )
    goto LABEL_9;
  v36 = Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMicrophoneCaptureActive(v15, 1, v30, v31, v32, v33, v34, v35);
  if ( v36 != 0 )
  {
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v36, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) != 0 )
      goto LABEL_5;
    v37 = a12;
    *(_DWORD *)a1 = 1;
    *(_QWORD *)(a1 + 48) = v37;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 48, 0);
    if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckNativeMicrophone__SetMicrophoneCaptureActive_d__26_)(
             a1 + 8,
             &a12,
             a1,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckNativeMicrophone__SetMicrophoneCaptureActive_d__26___);
  }
LABEL_31:
  v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
  if ( v39 == 1 )
  {
    v40 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v38);
    v41 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v41, **v40) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v40;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v42 = a10;
    v43 = *v40;
    *(&a9 + a10) = (__int64)v43;
    a10 = v42 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *(_DWORD *)a1 = -2;
    v44 = a1 + 8;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v44,
               v43,
               0);
    a10 = v42;
  }
  else
  {
    v45 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
    v46 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v45);
    return Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMicrophoneCaptureActive_d__26__SetStateMachine(v46);
  }
  return result;
}


// ===== LckNativeMicrophone.<SetMicrophoneCaptureActive> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E81188-0x4E811F0
void Liv_Lck_NativeMicrophone_LckNativeMicrophone__SetMicrophoneCaptureActive_d__26__SetStateMachine()
{
  if ( (byte_6E38B37[2292] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2292] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


