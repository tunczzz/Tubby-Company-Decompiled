// ===== Liv.Lck.LckLog :: public static void LogWarning(string message, string memberName = "", string filePath = "", int lineNumber = 0)
// RVA 0x4E15A68-0x4E15B4C
void __fastcall Liv_Lck_LckLog__LogWarning(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 Instance; // x0
  __int64 FileName; // x0
  __int64 v10; // x0

  if ( (byte_6E38B37[923] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    byte_6E38B37[923] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance != 0 )
  {
    if ( *(int *)(Instance + 104) >= 2 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(a1, 0);
    }
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    FileName = Liv_Lck_LckLog__GetFileName(a3);
    Liv_Lck_LckLog__SendToLckCore(1, a1, a2, FileName, a4);
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_LckAudioCapture___ctor(v10);
  }
}


// ===== Liv.Lck.LckLog :: public static void Log(string message, string memberName = "", string filePath = "", int lineNumber = 0)
// RVA 0x4E162B0-0x4E16394
__int64 __fastcall Liv_Lck_LckLog__Log(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 Instance; // x0
  __int64 FileName; // x0
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4

  if ( (byte_6E38B37[922] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    byte_6E38B37[922] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance != 0 )
  {
    if ( *(int *)(Instance + 104) >= 3 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(a1, 0);
    }
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    FileName = Liv_Lck_LckLog__GetFileName(a3);
    return Liv_Lck_LckLog__SendToLckCore(2, a1, a2, FileName, a4);
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckLog__LogError(v11, v12, v13, v14, v15);
  }
}


// ===== Liv.Lck.LckLog :: public static void LogError(string message, string memberName = "", string filePath = "", int lineNumber = 0)
// RVA 0x4E16394-0x4E16478
__int64 __fastcall Liv_Lck_LckLog__LogError(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 Instance; // x0
  __int64 FileName; // x0
  __int64 v21; // x0
  __int64 v22; // x1
  unsigned int v23; // w2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7

  if ( (byte_6E38B37[924] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    byte_6E38B37[924] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance != 0 )
  {
    if ( *(int *)(Instance + 104) >= 1 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(a1, 0);
    }
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    FileName = Liv_Lck_LckLog__GetFileName(a3);
    return Liv_Lck_LckLog__SendToLckCore(0, a1, a2, FileName, a4);
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckAudioCaptureFMODAndUnity__OnAudioFilterRead(
             v21,
             v22,
             v23,
             v24,
             v25,
             v26,
             v27,
             v28,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14);
  }
}


// ===== Liv.Lck.LckLog :: internal static void OnLckCoreInitialized()
// RVA 0x4E2AE30-0x4E2B03C
__int64 __fastcall Liv_Lck_LckLog__OnLckCoreInitialized(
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
        unsigned int a14,
        __int64 a15,
        char *a16,
        __int64 *a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // x19
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 result; // x0
  __int64 v26; // x9
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x21
  __int64 v30; // x22
  unsigned int v31; // w23
  _BYTE *v32; // x8
  __int64 v33; // x0
  int v34; // w1
  __int64 v35; // x19
  __int64 v36; // x0
  __int64 v37; // x0

  v20 = 115572736;
  if ( (byte_6E38B37[921] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_ValueTuple_LogType__string__string__string__int___Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_ValueTuple_LogType__string__string__string__int___get_Count__);
    byte_6E38B37[921] = 1;
  }
  v21 = M_Liv_Lck_LckLog_TypeInfo;
  a20 = 0;
  BYTE4(a18) = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_Liv_Lck_LckLog_TypeInfo;
  }
  v22 = *(_QWORD *)(v21 + 184);
  BYTE4(a18) = 0;
  a15 = 0;
  a16 = (char *)&a18 + 4;
  v23 = *(_QWORD *)(v22 + 16);
  a17 = &a20;
  a20 = v23;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v24 = M_Liv_Lck_LckLog_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v24 = M_Liv_Lck_LckLog_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(v24 + 184) + 8LL) = 1;
  while ( 1 )
  {
    result = M_Liv_Lck_LckLog_TypeInfo;
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_Liv_Lck_LckLog_TypeInfo;
    }
    v26 = **(_QWORD **)(result + 184);
    if ( v26 == 0 )
      break;
    if ( *(int *)(v26 + 32) <= 0 )
    {
      v20 = 0;
      v32 = (char *)&a18 + 4;
      goto LABEL_18;
    }
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      v27 = ((__int64 (*)(void))unk_2D83AB4)();
      v26 = **(_QWORD **)(M_Liv_Lck_LckLog_TypeInfo + 184LL);
      if ( v26 == 0 )
        goto LABEL_23;
    }
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Queue_ValueTuple_Int32Enum__object__object__object__int____Dequeue)(
      &a10,
      v26,
      M_Method_System_Collections_Generic_Queue_ValueTuple_LogType__string__string__string__int___Dequeue__);
    v20 = a10;
    v28 = a11;
    v29 = a12;
    v30 = a13;
    v31 = a14;
    if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_Core_LckCore__Log((unsigned int)v20, v28, v29, v30, v31, 0);
  }
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v27);
  while ( 1 )
  {
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
    if ( v34 != 1 )
      break;
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v33);
    a15 = v20;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v32 = a16;
LABEL_18:
    if ( *v32 != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a17, 0);
    if ( v20 == 0 )
      return result;
  }
  v35 = v33;
  ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a15);
  v36 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
  v37 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v36);
  return Liv_Lck_LckLog__ShouldPrint(v37);
}


// ===== Liv.Lck.LckLog :: private static bool ShouldPrint(LogLevel level)
// RVA 0x4E2B03C-0x4E2B068
__int64 __fastcall Liv_Lck_LckLog__ShouldPrint(int a1)
{
  __int64 Instance; // x0
  __int64 v4; // x0

  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance != 0 )
    return *(_DWORD *)(Instance + 104) >= a1;
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckLog__GetFileName(v4);
}


// ===== Liv.Lck.LckLog :: private static string GetFileName(string filePath)
// RVA 0x4E2B068-0x4E2B124
__int64 __fastcall Liv_Lck_LckLog__GetFileName(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  int v4; // w0
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4

  if ( (byte_6E38B37[927] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_char___TypeInfo);
    byte_6E38B37[927] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 2);
  if ( v2 == 0 )
    goto LABEL_11;
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 == 0 || (*(_WORD *)(v2 + 32) = 47, v3 == 1) )
  {
    v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v2, v2);
    goto LABEL_11;
  }
  *(_WORD *)(v2 + 34) = 92;
  if ( a1 == 0 )
  {
LABEL_11:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
    return Liv_Lck_LckLog__SendToLckCore(v6, v7, v8, v9, v10);
  }
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__LastIndexOfAny)(a1, v2, 0);
  if ( (v4 & 0x80000000) == 0 && v4 < *(_DWORD *)(a1 + 16) - 1 )
    JUMPOUT(0x506BD88);
  return a1;
}


// ===== Liv.Lck.LckLog :: private static void SendToLckCore(LogType type, string message, string memberName, string filePath, int lineNumber)
// RVA 0x4E2B124-0x4E2B344
__int64 __fastcall Liv_Lck_LckLog__SendToLckCore(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        char *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19)
{
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 *v28; // x8
  __int64 result; // x0
  __int64 v30; // x24
  __int64 v31; // x0
  __int64 v32; // x19
  _BYTE *i; // x8
  __int64 v34; // x0
  __int64 v35; // x19
  int v36; // w1
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (byte_6E38B37[926] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_ValueTuple_LogType__string__string__string__int___Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_LogType__string__string__string__int___ctor__);
    byte_6E38B37[926] = 1;
  }
  v24 = M_Liv_Lck_LckLog_TypeInfo;
  a16 = 0;
  BYTE4(a15) = 0;
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v24 = M_Liv_Lck_LckLog_TypeInfo;
  }
  v25 = *(_QWORD *)(v24 + 184);
  BYTE4(a15) = 0;
  a12 = 0;
  a13 = (char *)&a15 + 4;
  v26 = *(_QWORD *)(v25 + 16);
  a14 = &a16;
  a16 = v26;
  ((void (*)(void))System_Threading_Monitor__Enter_0)();
  v27 = M_Liv_Lck_LckLog_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v27 = M_Liv_Lck_LckLog_TypeInfo;
  }
  v28 = *(__int64 **)(v27 + 184);
  if ( *((_BYTE *)v28 + 8) != 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = Liv_Lck_Core_LckCore__Log(a1, a2, a3, a4, a5, 0);
  }
  else
  {
    if ( *(_DWORD *)(v27 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v28 = *(__int64 **)(M_Liv_Lck_LckLog_TypeInfo + 184LL);
    }
    v30 = *v28;
    a11 = 0;
    a9 = 0u;
    a10 = 0u;
    v31 = ((__int64 (__fastcall *)(__int128 *, _QWORD, __int64, __int64, __int64, _QWORD, _QWORD))System_ValueTuple_Int32Enum__object__object__object__int____ctor)(
            &a9,
            a1,
            a2,
            a3,
            a4,
            a5,
            M_Method_System_ValueTuple_LogType__string__string__string__int___ctor__);
    if ( v30 == 0 )
      goto LABEL_20;
    a17 = a9;
    a18 = a10;
    a19 = a11;
    result = ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))System_Collections_Generic_Queue_ValueTuple_Int32Enum__object__object__object__int____Enqueue)(
               v30,
               &a17,
               M_Method_System_Collections_Generic_Queue_ValueTuple_LogType__string__string__string__int___Enqueue__);
  }
  v32 = 0;
  for ( i = (char *)&a15 + 4; ; i = a13 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a14, 0);
    if ( v32 == 0 )
      break;
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v32);
LABEL_20:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
    v35 = v34;
    if ( v36 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a12);
      v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
      v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
      return Liv_Lck_LckLog__LogTrace(v38);
    }
    v32 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
    a12 = v32;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Liv.Lck.LckLog :: public static void LogTrace(string message, string memberName = "", string filePath = "", int lineNumber = 0)
// RVA 0x4E2B344-0x4E2B3FC
__int64 __fastcall Liv_Lck_LckLog__LogTrace(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        char *a13,
        __int64 *a14,
        __int64 a15,
        __int64 a16,
        __int128 a17,
        __int128 a18,
        __int64 a19)
{
  __int64 FileName; // x0
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7

  if ( (byte_6E38B37[925] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    byte_6E38B37[925] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(a1, 0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  FileName = Liv_Lck_LckLog__GetFileName(a3);
  return Liv_Lck_LckLog__SendToLckCore(
           3u,
           a1,
           a2,
           FileName,
           a4,
           v24,
           v25,
           v26,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19);
}


// ===== Liv.Lck.LckLog :: private static void .cctor()
// RVA 0x4E2B3FC-0x4E2B4DC
void Liv_Lck_LckLog___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x19

  if ( (byte_6E38B37[928] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_ValueTuple_LogType__string__string__string__int____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_ValueTuple_LogType__string__string__string__int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    byte_6E38B37[928] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_ValueTuple_LogType__string__string__string__int___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_ValueTuple_Int32Enum__object__object__object__int_____ctor)(
    v0,
    M_Method_System_Collections_Generic_Queue_ValueTuple_LogType__string__string__string__int____ctor__);
  **(_QWORD **)(M_Liv_Lck_LckLog_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_Liv_Lck_LckLog_TypeInfo + 184LL), v0);
  v1 = M_object_TypeInfo;
  *(_BYTE *)(*(_QWORD *)(M_Liv_Lck_LckLog_TypeInfo + 184LL) + 8LL) = 0;
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v1);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_QWORD *)(*(_QWORD *)(M_Liv_Lck_LckLog_TypeInfo + 184LL) + 16LL) = v2;
  JUMPOUT(0x2D838E4);
}


