// ===== Liv.Lck.Utilities.FileUtility :: public static bool IsFileLocked(string filePath)
// RVA 0x4E7BDA4-0x4E7BF28
__int64 __fastcall Liv_Lck_Utilities_FileUtility__IsFileLocked(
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
        __int64 *a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  __int64 v15; // x20
  unsigned int v16; // w19
  __int64 v18; // x0
  __int64 v19; // x19
  int v20; // w1
  _QWORD **v21; // x19
  __int64 v22; // x0
  int v23; // w20
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3

  if ( (byte_6E38B37[2217] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_FileStream_TypeInfo);
    byte_6E38B37[2217] = 1;
  }
  a14 = 0;
  a13 = 0;
  a10 = 0;
  a11 = &a14;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_IO_FileStream_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64, _QWORD, _QWORD))System_IO_FileStream___ctor_2)(
    v15,
    a1,
    3,
    3,
    0,
    0);
  v16 = 0;
  a14 = v15;
  while ( 1 )
  {
    if ( *a11 != 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)*a11 + 632LL))(*a11, *(_QWORD *)(*(_QWORD *)*a11 + 640LL));
    if ( a10 == 0 )
      return v16;
    v18 = ((__int64 (*)(void))unk_2D83BD8)();
    v19 = v18;
    if ( v20 != 1 )
      break;
    v21 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
    v22 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_IO_IOException_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v22, **v21) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v21;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v23 = a13;
    *(&a12 + a13) = (__int64)*v21;
    a13 = v23 + 1;
    ((void (*)(void))__cxa_end_catch)();
    a13 = v23;
    v16 = 1;
  }
  ((void (__fastcall *)(__int64 *))unk_2CB3850)(&a10);
  v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
  v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
  return Liv_Lck_Utilities_FileUtility__CopyToGallery(v25, v26, v27, v28);
}


// ===== Liv.Lck.Utilities.FileUtility :: public static Task CopyToGallery(string sourceFilePath, string albumName, Action<bool, string> callback)
// RVA 0x4E7BF28-0x4E7C038
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Utilities_FileUtility__CopyToGallery(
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
        __int128 a16,
        __int128 a17,
        __int64 a18)
{
  int v21; // w8

  if ( (byte_6E38B37[2218] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_FileUtility__CopyToGallery_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2218] = 1;
  }
  a18 = 0;
  v21 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a16 = 0u;
  a17 = 0u;
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v21 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create)(
    &a10,
    0);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *((_QWORD *)&a15 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a15 + 8, a1);
  *(_QWORD *)&a16 = a2;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a16, a2);
  *(_QWORD *)&a15 = a3;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a3);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_FileUtility__CopyToGallery_d__1_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_FileUtility__CopyToGallery_d__1___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Utilities.FileUtility :: public static string GenerateFilename(string extension)
// RVA 0x4E7E19C-0x4E7E330
__int64 __fastcall Liv_Lck_Utilities_FileUtility__GenerateFilename(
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
  __int64 Instance; // x0
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v15; // x0
  __int64 v16; // x1

  if ( (byte_6E38B37[2219] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___57);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    byte_6E38B37[2219] = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a10 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_Now)(0);
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance != 0 )
  {
    v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))System_DateTime__ToString_0)(
            &a10,
            *(_QWORD *)(Instance + 88),
            0);
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    Instance = Liv_Lck_Settings_LckSettings__get_Instance();
    if ( Instance != 0 && v13 != 0 )
    {
      if ( *(_DWORD *)(v13 + 24) != 0 )
      {
        *(_QWORD *)(v13 + 32) = *(_QWORD *)(Instance + 72);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 32);
        if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v13 + 40) = StringLiteral___57;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 40);
          if ( *(_DWORD *)(v13 + 24) > 2u )
          {
            *(_QWORD *)(v13 + 48) = v12;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v12);
            if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v13 + 56) = StringLiteral___44;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 56);
              if ( *(_DWORD *)(v13 + 24) > 4u )
              {
                *(_QWORD *)(v13 + 64) = a1;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 64, a1);
                return ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v13, 0);
              }
            }
          }
        }
      }
      Instance = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Instance);
  return Liv_Lck_Utilities_FileUtility__GenerateEchoFilename(v15, v16);
}


// ===== Liv.Lck.Utilities.FileUtility :: public static string GenerateEchoFilename(string extension)
// RVA 0x4E7E330-0x4E7E4C4
__int64 __fastcall Liv_Lck_Utilities_FileUtility__GenerateEchoFilename(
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
  __int64 Instance; // x0
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v15; // x0

  if ( (byte_6E38B37[2220] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Echo_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    byte_6E38B37[2220] = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  a10 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_Now)(0);
  Instance = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( Instance != 0 )
  {
    v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))System_DateTime__ToString_0)(
            &a10,
            *(_QWORD *)(Instance + 88),
            0);
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    Instance = Liv_Lck_Settings_LckSettings__get_Instance();
    if ( Instance != 0 && v13 != 0 )
    {
      if ( *(_DWORD *)(v13 + 24) != 0 )
      {
        *(_QWORD *)(v13 + 32) = *(_QWORD *)(Instance + 72);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 32);
        if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v13 + 40) = StringLiteral__Echo_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 40);
          if ( *(_DWORD *)(v13 + 24) > 2u )
          {
            *(_QWORD *)(v13 + 48) = v12;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 48, v12);
            if ( (*(_DWORD *)(v13 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v13 + 56) = StringLiteral___44;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 56);
              if ( *(_DWORD *)(v13 + 24) > 4u )
              {
                *(_QWORD *)(v13 + 64) = a1;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 64, a1);
                return ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v13, 0);
              }
            }
          }
        }
      }
      Instance = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Instance);
  return Liv_Lck_Utilities_FileUtility__IsEchoFile(v15);
}


// ===== Liv.Lck.Utilities.FileUtility :: private static bool IsEchoFile(string filePath)
// RVA 0x4E7E4C4-0x4E7E544
__int64 __fastcall Liv_Lck_Utilities_FileUtility__IsEchoFile(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E38B37[2221] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Echo_);
    byte_6E38B37[2221] = 1;
  }
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetFileName)(a1, 0) != 0 )
    JUMPOUT(0x506C580);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Utilities_FileUtility__DeleteMatchingFilesAsync(v2);
}


// ===== Liv.Lck.Utilities.FileUtility :: private static Task DeleteMatchingFilesAsync(string filePath)
// RVA 0x4E7E544-0x4E7E61C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Utilities_FileUtility__DeleteMatchingFilesAsync(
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
  int v16; // w8

  if ( (byte_6E38B37[2222] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_FileUtility__DeleteMatchingFilesAsync_d__6___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2222] = 1;
  }
  v16 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v16 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Create)(
    &a10,
    0);
  *(__int128 *)((char *)&a13 + 8) = *(_OWORD *)&a10;
  *((_QWORD *)&a14 + 1) = a12;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a13 + 8, 0);
  *(_QWORD *)&a15 = a1;
  ((void (__fastcall *)(__int128 *, __int64))unk_2D838E4)(&a15, a1);
  LODWORD(a13) = -1;
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_FileUtility__DeleteMatchingFilesAsync_d__6_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_FileUtility__DeleteMatchingFilesAsync_d__6___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== FileUtility.<> :: public void .ctor()
// RVA 0x4E7E61C-0x4E7E624
void Liv_Lck_Utilities_FileUtility___c__DisplayClass1_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== FileUtility.<> :: internal void <CopyToGallery>g__WrappedMediaSaveCallback|0(bool success, string path)
// RVA 0x4E7E624-0x4E7E6F4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Utilities_FileUtility___c__DisplayClass1_0___CopyToGallery_g__WrappedMediaSaveCallback_0(
        __int64 a1,
        char a2,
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
        __int128 a14,
        __int64 a15)
{
  if ( (byte_6E38B37[2223] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_FileUtility___c__DisplayClass1_0___CopyToGallery_g__WrappedMediaSaveCallback_0_d___);
    byte_6E38B37[2223] = 1;
  }
  a15 = 0;
  a11 = 0u;
  a12 = 0u;
  a13 = 0u;
  a14 = 0u;
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Create)(
    &a9,
    0);
  *(__int128 *)((char *)&a11 + 8) = a9;
  *(__int128 *)((char *)&a12 + 8) = a10;
  ((void (__fastcall *)(char *, _QWORD))unk_2D838E4)((char *)&a11 + 8, 0);
  *((_QWORD *)&a13 + 1) = a1;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a13 + 8, a1);
  LOBYTE(a14) = a2 & 1;
  *((_QWORD *)&a14 + 1) = a3;
  ((void (__fastcall *)(char *, __int64))unk_2D838E4)((char *)&a14 + 8, a3);
  LODWORD(a11) = -1;
  return ((__int64 (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__Start_FileUtility___c__DisplayClass1_0___CopyToGallery_g__WrappedMediaSaveCallback_0_d_)(
           (char *)&a11 + 8,
           &a11,
           M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start_FileUtility___c__DisplayClass1_0___CopyToGallery_g__WrappedMediaSaveCallback_0_d___);
}


// ===== FileUtility.<> :: private void MoveNext()
// RVA 0x4E7E6F4-0x4E7E8D4
__int64 __fastcall Liv_Lck_Utilities_FileUtility___c__DisplayClass1_0___CopyToGallery_g__WrappedMediaSaveCallback_0_d__MoveNext(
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
  __int64 v15; // x8
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 result; // x0
  __int64 v26; // x8
  __int64 v27; // x0
  int v28; // w1
  _QWORD **v29; // x20
  __int64 v30; // x0
  int v31; // w21
  _QWORD *v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (byte_6E38B37[2224] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility___c__DisplayClass1_0___CopyToGallery_g__WrappedMediaSaveCallback_0_d___);
    byte_6E38B37[2224] = 1;
  }
  v13 = *a1;
  a12 = 0;
  a11 = 0;
  if ( v13 == 0 )
  {
    v26 = *((_QWORD *)a1 + 8);
    *((_QWORD *)a1 + 8) = 0;
    *a1 = -1;
    a12 = v26;
LABEL_11:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    goto LABEL_12;
  }
  v14 = *((_QWORD *)a1 + 5);
  if ( v14 == 0 )
  {
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  v15 = *(_QWORD *)(v14 + 16);
  if ( v15 == 0 )
  {
LABEL_15:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_16;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v15 + 24))(
    *(_QWORD *)(v15 + 64),
    *((unsigned __int8 *)a1 + 48),
    *((_QWORD *)a1 + 7),
    *(_QWORD *)(v15 + 40));
  if ( *((_BYTE *)a1 + 48) == 0 )
  {
LABEL_12:
    *a1 = -2;
    return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetResult)(
             a1 + 2,
             0);
  }
  v23 = Liv_Lck_Utilities_FileUtility__DeleteMatchingFilesAsync(
          *(_QWORD *)(v14 + 24),
          v16,
          v17,
          v18,
          v19,
          v20,
          v21,
          v22);
  if ( v23 != 0 )
  {
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v23, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v24 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 8) = v24;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 16, 0);
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility___c__DisplayClass1_0___CopyToGallery_g__WrappedMediaSaveCallback_0_d_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility___c__DisplayClass1_0___CopyToGallery_g__WrappedMediaSaveCallback_0_d___);
    }
    goto LABEL_11;
  }
LABEL_16:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
  if ( v28 == 1 )
  {
    v29 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
    v30 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v30, **v29) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v29;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v31 = a11;
    v32 = *v29;
    *(&a10 + a11) = (__int64)v32;
    a11 = v31 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncVoidMethodBuilder__SetException)(
               a1 + 2,
               v32,
               0);
    a11 = v31;
  }
  else
  {
    v33 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
    v34 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v33);
    return Liv_Lck_Utilities_FileUtility___c__DisplayClass1_0___CopyToGallery_g__WrappedMediaSaveCallback_0_d__SetStateMachine(v34);
  }
  return result;
}


// ===== FileUtility.<> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E7E8D4-0x4E7E8E0
void Liv_Lck_Utilities_FileUtility___c__DisplayClass1_0___CopyToGallery_g__WrappedMediaSaveCallback_0_d__SetStateMachine()
{
  JUMPOUT(0x51191BC);
}


// ===== FileUtility.<> :: public void .ctor()
// RVA 0x4E7E8E0-0x4E7E8E8
void Liv_Lck_Utilities_FileUtility___c__DisplayClass1_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== FileUtility.<> :: internal void <CopyToGallery>b__1()
// RVA 0x4E7E8E8-0x4E7E910
__int64 __fastcall Liv_Lck_Utilities_FileUtility___c__DisplayClass1_1___CopyToGallery_b__1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(a1 + 24) != 0 )
    JUMPOUT(0x51B62E0);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Utilities_FileUtility___c__DisplayClass6_0___ctor(v10);
}


// ===== FileUtility.<> :: public void .ctor()
// RVA 0x4E7E910-0x4E7E918
void Liv_Lck_Utilities_FileUtility___c__DisplayClass6_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== FileUtility.<> :: internal void <DeleteMatchingFilesAsync>b__0()
// RVA 0x4E7E918-0x4E7EB48
__int64 __fastcall Liv_Lck_Utilities_FileUtility___c__DisplayClass6_0___DeleteMatchingFilesAsync_b__0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 result; // x0
  __int64 v14; // x8
  __int64 v15; // x20
  unsigned __int64 v16; // x29
  __int64 v17; // x28
  __int64 v18; // x27

  if ( (byte_6E38B37[2225] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___40);
    byte_6E38B37[2225] = 1;
  }
  v11 = *(_QWORD *)(a1 + 16);
  v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
          StringLiteral___40,
          *(_QWORD *)(a1 + 24),
          0);
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_Directory__GetFiles)(v11, v12, 0);
  if ( result == 0 )
    goto LABEL_12;
  v14 = *(_QWORD *)(result + 24);
  v15 = result;
  if ( (int)v14 >= 1 )
  {
    v16 = 0;
    v17 = result + 32;
    while ( v16 < (unsigned int)v14 )
    {
      v18 = *(_QWORD *)(v17 + 8 * v16);
      result = Liv_Lck_Utilities_FileUtility__IsEchoFile(v18);
      if ( *(_BYTE *)(a1 + 32) == (result & 1) )
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_File__Delete)(v18, 0);
      LODWORD(v14) = *(_DWORD *)(v15 + 24);
      if ( (__int64)++v16 >= (int)v14 )
        return result;
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_12:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *a10;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  return result;
}


// ===== FileUtility.<CopyToGallery> :: private void MoveNext()
// RVA 0x4E7EB48-0x4E7F76C
__int64 __fastcall Liv_Lck_Utilities_FileUtility__CopyToGallery_d__1__MoveNext(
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
        int a12,
        __int64 a13,
        __int64 a14)
{
  int v15; // w22
  char v16; // w21
  __int64 v17; // x21
  __int64 *v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x9
  __int64 v29; // x0
  __int64 v30; // x20
  __int64 v31; // x8
  __int64 v32; // x20
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x22
  __int64 v36; // x21
  __int64 v37; // x23
  __int64 v38; // x24
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 result; // x0
  __int64 v42; // x8
  __int64 v43; // x0
  int v44; // w20
  __int64 v45; // x8
  __int64 v46; // x9
  __int64 v47; // x1
  __int64 v48; // x20
  __int64 v49; // x8
  __int64 v50; // x0
  __int64 v51; // x1
  __int64 v52; // x2
  __int64 v53; // x3
  __int64 v54; // x4
  __int64 v55; // x5
  __int64 v56; // x6
  __int64 v57; // x7
  __int64 v58; // x8
  __int64 v59; // x8
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 v63; // x9
  __int64 v64; // x9
  __int64 v65; // x9
  __int64 v66; // x23
  __int64 *v67; // x22
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x21
  __int64 v71; // x23
  __int64 v72; // x21
  __int64 v73; // x23
  __int64 v74; // x0
  __int64 v75; // x1
  __int64 v76; // x21
  __int64 v77; // x20
  __int64 v78; // x0
  __int64 v79; // x9
  __int64 v80; // x21
  __int64 v81; // x23
  __int64 v82; // x24
  __int64 v83; // x0
  __int64 v84; // x9
  __int64 v85; // x0
  int v86; // w1
  int v87; // w20
  __int64 v88; // x21
  _QWORD **v89; // x20
  __int64 v90; // x0
  int v91; // w22
  _QWORD *v92; // x20
  __int64 v93; // x0
  __int64 v94; // x8
  __int64 v95; // x9
  __int64 v96; // x0
  __int64 v97; // x20
  __int64 v98; // x0
  __int64 v99; // x20
  __int64 v100; // x21
  __int64 v101; // x0
  __int64 v102; // x0
  int v103; // w1
  _QWORD **v104; // x20
  __int64 v105; // x0
  int v106; // w21
  _QWORD *v107; // x20
  __int64 v108; // x0
  __int64 v109; // x0

  if ( (byte_6E38B37[2226] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___FileUtility__CopyToGallery_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility__CopyToGallery_d__1___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_NativeGallery_MediaSaveCallback_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_NativeGalleryBridge_NativeGallery_Permission_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_NativeGallery_Permission__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Utilities_FileUtility___c__DisplayClass1_0__CopyToGallery_g__WrappedMediaSaveCallback_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Utilities_FileUtility___c__DisplayClass1_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Utilities_FileUtility___c__DisplayClass1_1__CopyToGallery_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Utilities_FileUtility___c__DisplayClass1_1_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Gallery_permission_not_granted___0_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__mp4);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CopyToGallery);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_FileUtiliti);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Source_file_does_not_exist__);
    byte_6E38B37[2226] = 1;
  }
  v15 = *(_DWORD *)a1;
  v16 = 0;
  a13 = 0;
  a14 = 0;
  a12 = 0;
  if ( (unsigned int)v15 >= 4 )
  {
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Utilities_FileUtility___c__DisplayClass1_0_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v17, 0);
    *(_QWORD *)(a1 + 56) = v17;
    v18 = (__int64 *)(a1 + 56);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v17);
    v19 = *(_QWORD *)(a1 + 56);
    if ( v19 != 0 )
    {
      *(_QWORD *)(v19 + 16) = *(_QWORD *)(a1 + 32);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v19 + 16);
      v20 = *v18;
      if ( *v18 != 0 )
      {
        *(_QWORD *)(v20 + 24) = *(_QWORD *)(a1 + 40);
        v21 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v20 + 24);
        if ( *v18 != 0 )
        {
          v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_IO_File__Exists)(*(_QWORD *)(*v18 + 24), 0);
          v23 = *v18;
          if ( (v22 & 1) == 0 )
          {
            if ( v23 != 0 )
            {
              v28 = *(_QWORD *)(v23 + 16);
              if ( v28 != 0 )
              {
                v29 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v28 + 24))(
                        *(_QWORD *)(v28 + 64),
                        0,
                        *(_QWORD *)(v23 + 24),
                        *(_QWORD *)(v28 + 40));
                if ( *v18 != 0 )
                {
                  v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                          StringLiteral_LCK_Source_file_does_not_exist__,
                          *(_QWORD *)(*v18 + 24),
                          0);
                  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  Liv_Lck_LckLog__LogError(
                    v30,
                    StringLiteral_CopyToGallery,
                    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_FileUtiliti,
                    100,
                    0);
                  goto LABEL_55;
                }
                goto LABEL_91;
              }
LABEL_90:
              v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_91:
              v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v29);
              goto LABEL_92;
            }
LABEL_89:
            v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
            goto LABEL_90;
          }
          if ( v23 != 0 )
          {
            v24 = *(_QWORD *)(v23 + 24);
            if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetExtension)(v24, 0);
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v25,
                    StringLiteral__mp4,
                    0);
            goto LABEL_12;
          }
LABEL_88:
          v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
          goto LABEL_89;
        }
LABEL_87:
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
        goto LABEL_88;
      }
    }
    else
    {
      ((void (*)(void))unk_2D83BE0)();
    }
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_87;
  }
LABEL_12:
  if ( v15 > 1 )
  {
    if ( v15 == 2 )
    {
      v49 = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0;
      *(_DWORD *)a1 = -1;
      a13 = v49;
LABEL_47:
      v50 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a13, 0);
      v58 = *(_QWORD *)(a1 + 64);
      if ( v58 == 0 )
      {
LABEL_95:
        v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
        goto LABEL_96;
      }
      v59 = *(_QWORD *)(v58 + 24);
      if ( v59 == 0 )
      {
LABEL_96:
        v60 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
        goto LABEL_97;
      }
      v60 = Liv_Lck_Utilities_FileUtility__DeleteMatchingFilesAsync(
              *(_QWORD *)(v59 + 24),
              v51,
              v52,
              v53,
              v54,
              v55,
              v56,
              v57);
      if ( v60 == 0 )
      {
LABEL_97:
        v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v60);
        goto LABEL_98;
      }
      a13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v60, 0);
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
              &a13,
              0)
          & 1) == 0 )
      {
        v65 = a13;
        *(_DWORD *)a1 = 3;
        *(_QWORD *)(a1 + 80) = v65;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 80, 0);
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility__CopyToGallery_d__1_)(
                 a1 + 8,
                 &a13,
                 a1,
                 M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility__CopyToGallery_d__1___);
      }
LABEL_51:
      v61 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a13, 0);
      v62 = *(_QWORD *)(a1 + 64);
      if ( v62 != 0 )
      {
        v63 = *(_QWORD *)(v62 + 24);
        if ( v63 != 0 )
        {
          v64 = *(_QWORD *)(v63 + 16);
          if ( v64 != 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v64 + 24))(
              *(_QWORD *)(v64 + 64),
              1,
              *(_QWORD *)(v62 + 16),
              *(_QWORD *)(v64 + 40));
            *(_QWORD *)(a1 + 64) = 0;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 64, 0);
            goto LABEL_55;
          }
          goto LABEL_94;
        }
LABEL_93:
        v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
LABEL_94:
        v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
        goto LABEL_95;
      }
LABEL_92:
      v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
      goto LABEL_93;
    }
    if ( v15 == 3 )
    {
      v27 = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0;
      *(_DWORD *)a1 = -1;
      a13 = v27;
      goto LABEL_51;
    }
  }
  else
  {
    if ( v15 == 0 )
    {
      v42 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 72) = 0;
      *(_DWORD *)a1 = -1;
      a14 = v42;
      goto LABEL_40;
    }
    if ( v15 == 1 )
    {
      v26 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(a1 + 72) = 0;
      *(_DWORD *)a1 = -1;
      a14 = v26;
      goto LABEL_40;
    }
  }
  v31 = *(_QWORD *)(a1 + 56);
  if ( v31 == 0 )
  {
LABEL_100:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_101;
  }
  v32 = *(_QWORD *)(v31 + 24);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetFileName)(v32, 0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v34 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0);
  if ( (_DWORD)v34 != 11 )
  {
    v66 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Utilities_FileUtility___c__DisplayClass1_1_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v66, 0);
    *(_QWORD *)(a1 + 64) = v66;
    v67 = (__int64 *)(a1 + 64);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v66);
    v68 = *(_QWORD *)(a1 + 64);
    if ( v68 == 0 )
    {
LABEL_101:
      v74 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_102:
      v78 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v74, v75);
LABEL_103:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v78);
      goto LABEL_104;
    }
    *(_QWORD *)(v68 + 24) = *(_QWORD *)(a1 + 56);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v68 + 24);
    if ( (v16 & 1) != 0 )
      v69 = 14;
    else
      v69 = 39;
    v70 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Environment__GetFolderPath)(v69, 0);
    v71 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v72 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_Path__Combine)(v70, v71, 0);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Directory__Exists)(v72, 0) & 1) == 0 )
      ((void (__fastcall *)(__int64, _QWORD))System_IO_Directory__CreateDirectory)(v72, 0);
    v73 = *v67;
    if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v74 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_IO_Path__Combine)(v72, v33, 0);
    v75 = v74;
    if ( v73 == 0 )
      goto LABEL_102;
    *(_QWORD *)(v73 + 16) = v74;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v73 + 16);
    v76 = *v67;
    v77 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v77,
      v76,
      M_Method_Liv_Lck_Utilities_FileUtility___c__DisplayClass1_1__CopyToGallery_b__1__,
      0);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v78 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run)(v77, 0);
    if ( v78 == 0 )
      goto LABEL_103;
    a13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v78, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a13,
            0)
        & 1) == 0 )
    {
      v79 = a13;
      *(_DWORD *)a1 = 2;
      *(_QWORD *)(a1 + 80) = v79;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 80, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility__CopyToGallery_d__1_)(
               a1 + 8,
               &a13,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility__CopyToGallery_d__1___);
    }
    goto LABEL_47;
  }
  v35 = *(_QWORD *)(a1 + 56);
  if ( (v16 & 1) == 0 )
  {
    if ( v35 == 0 )
    {
LABEL_105:
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
      goto LABEL_106;
    }
    v80 = *(_QWORD *)(v35 + 24);
    v81 = *(_QWORD *)(a1 + 48);
    v82 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeGalleryBridge_NativeGallery_MediaSaveCallback_TypeInfo);
    Liv_NativeGalleryBridge_NativeGallery_MediaSaveCallback___ctor(
      v82,
      v35,
      M_Method_Liv_Lck_Utilities_FileUtility___c__DisplayClass1_0__CopyToGallery_g__WrappedMediaSaveCallback_0__,
      0);
    v83 = Liv_NativeGalleryBridge_NativeGallery__SaveImageToGallery(v80, v81, v33, v82, 0);
    if ( v83 == 0 )
      goto LABEL_107;
    a14 = ((__int64 (*)(void))System_Threading_Tasks_Task_Int32Enum___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___get_IsCompleted)(
            &a14,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__)
        & 1) != 0 )
    {
LABEL_40:
      v43 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___GetResult)(
              &a14,
              M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__GetResult__);
      v44 = v43;
      if ( (_DWORD)v43 != 1 )
      {
        v45 = *(_QWORD *)(a1 + 56);
        if ( v45 != 0 )
        {
          v46 = *(_QWORD *)(v45 + 16);
          if ( v46 != 0 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v46 + 24))(
              *(_QWORD *)(v46 + 64),
              0,
              *(_QWORD *)(v45 + 24),
              *(_QWORD *)(v46 + 40));
            HIDWORD(a9) = v44;
            v47 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                    M_Liv_NativeGalleryBridge_NativeGallery_Permission_TypeInfo,
                    (char *)&a9 + 4);
            v48 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                    StringLiteral_LCK_Gallery_permission_not_granted___0_,
                    v47,
                    0);
            if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            Liv_Lck_LckLog__LogError(
              v48,
              StringLiteral_CopyToGallery,
              StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_FileUtiliti,
              68,
              0);
            goto LABEL_55;
          }
          goto LABEL_99;
        }
LABEL_98:
        v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
LABEL_99:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v43);
        goto LABEL_100;
      }
LABEL_55:
      *(_QWORD *)(a1 + 56) = 0;
      *(_DWORD *)a1 = -2;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 56, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(__int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
               a1 + 8,
               0);
    }
    v84 = a14;
    *(_DWORD *)a1 = 1;
    *(_QWORD *)(a1 + 72) = v84;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 72, 0);
    if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_Int32Enum___FileUtility__CopyToGallery_d__1_)(
             a1 + 8,
             &a14,
             a1,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___FileUtility__CopyToGallery_d__1___);
  }
  if ( v35 == 0 )
  {
LABEL_104:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
    goto LABEL_105;
  }
  v36 = *(_QWORD *)(v35 + 24);
  v37 = *(_QWORD *)(a1 + 48);
  v38 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_NativeGalleryBridge_NativeGallery_MediaSaveCallback_TypeInfo);
  Liv_NativeGalleryBridge_NativeGallery_MediaSaveCallback___ctor(
    v38,
    v35,
    M_Method_Liv_Lck_Utilities_FileUtility___c__DisplayClass1_0__CopyToGallery_g__WrappedMediaSaveCallback_0__,
    0);
  v39 = Liv_NativeGalleryBridge_NativeGallery__SaveVideoToGallery_0(v36, v37, v33, v38, 0);
  if ( v39 != 0 )
  {
    a14 = ((__int64 (*)(void))System_Threading_Tasks_Task_Int32Enum___GetAwaiter)();
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_Int32Enum___get_IsCompleted)(
            &a14,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_NativeGallery_Permission__get_IsCompleted__)
        & 1) != 0 )
      goto LABEL_40;
    v40 = a14;
    *(_DWORD *)a1 = 0;
    *(_QWORD *)(a1 + 72) = v40;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 72, 0);
    if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_Int32Enum___FileUtility__CopyToGallery_d__1_)(
             a1 + 8,
             &a14,
             a1,
             M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_NativeGallery_Permission___FileUtility__CopyToGallery_d__1___);
  }
LABEL_106:
  v83 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v39);
LABEL_107:
  v85 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v83);
  v87 = v86;
  v88 = v85;
  if ( v86 != 1 )
    goto LABEL_119;
  v89 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v85);
  v90 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v90, **v89) & 1) == 0 )
  {
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v89;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v91 = a12;
  v92 = *v89;
  *(&a10 + a12) = (__int64)v92;
  a12 = v91 + 1;
  v93 = ((__int64 (*)(void))__cxa_end_catch)();
  v94 = *(_QWORD *)(a1 + 56);
  if ( v94 != 0 )
  {
    v95 = *(_QWORD *)(v94 + 16);
    if ( v95 != 0 )
    {
      v96 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v95 + 24))(
              *(_QWORD *)(v95 + 64),
              0,
              *(_QWORD *)(v94 + 24),
              *(_QWORD *)(v95 + 40));
      if ( v92 != nullptr )
      {
        v97 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v92 + 392LL))(v92, *(_QWORD *)(*v92 + 400LL));
        v98 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error_reading_file__);
        v99 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v98, v97, 0);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v100 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral_CopyToGallery);
        v101 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_FileUtiliti);
        Liv_Lck_LckLog__LogError(v99, v100, v101, 94, 0);
        a12 = v91;
        goto LABEL_55;
      }
      goto LABEL_118;
    }
  }
  else
  {
    v93 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v93);
  }
  v96 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v93);
LABEL_118:
  v102 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v96);
  v87 = v103;
  v88 = v102;
LABEL_119:
  if ( v87 == 1 )
  {
    v104 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v88);
    v105 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v105, **v104) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v104;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v106 = a12;
    v107 = *v104;
    *(&a10 + a12) = (__int64)v107;
    a12 = v106 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *(_DWORD *)a1 = -2;
    *(_QWORD *)(a1 + 56) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 56, 0);
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               a1 + 8,
               v107,
               0);
    a12 = v106;
  }
  else
  {
    v108 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v88);
    v109 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v108);
    return Liv_Lck_Utilities_FileUtility__CopyToGallery_d__1__SetStateMachine(v109);
  }
  return result;
}


// ===== FileUtility.<CopyToGallery> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E7F76C-0x4E7F7D4
void Liv_Lck_Utilities_FileUtility__CopyToGallery_d__1__SetStateMachine()
{
  if ( (byte_6E38B37[2227] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2227] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


// ===== FileUtility.<DeleteMatchingFilesAsync> :: private void MoveNext()
// RVA 0x4E7F7D4-0x4E7FC1C
__int64 __fastcall Liv_Lck_Utilities_FileUtility__DeleteMatchingFilesAsync_d__6__MoveNext(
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
  __int64 v15; // x21
  __int64 v16; // x0
  char IsEchoFile; // w0
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 result; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  int *v25; // x19
  int v26; // w1
  __int64 v27; // x20
  _QWORD **v28; // x20
  __int64 v29; // x0
  int v30; // w23
  _QWORD *v31; // x20
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x20
  __int64 v36; // x21
  __int64 v37; // x0
  _QWORD **v38; // x20
  __int64 v39; // x0
  int v40; // w21
  _QWORD *v41; // x20
  int *v42; // x19
  __int64 v43; // x0
  __int64 v44; // x0

  if ( (byte_6E38B37[2228] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility__DeleteMatchingFilesAsync_d__6___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Utilities_FileUtility___c__DisplayClass6_0__DeleteMatchingFilesAsync_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Utilities_FileUtility___c__DisplayClass6_0_TypeInfo);
    byte_6E38B37[2228] = 1;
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
LABEL_16:
    ((void (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
    goto LABEL_17;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Utilities_FileUtility___c__DisplayClass6_0_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v14, 0);
  v15 = *((_QWORD *)a1 + 4);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetDirectoryName)(v15, 0);
  if ( v14 != 0 )
  {
    *(_QWORD *)(v14 + 16) = v16;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 16);
    *(_QWORD *)(v14 + 24) = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_IO_Path__GetExtension)(
                              *((_QWORD *)a1 + 4),
                              0);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v14 + 24);
    IsEchoFile = Liv_Lck_Utilities_FileUtility__IsEchoFile(*((_QWORD *)a1 + 4));
    v18 = *(_QWORD *)(v14 + 16);
    *(_BYTE *)(v14 + 32) = IsEchoFile & 1;
    if ( v18 == 0 )
    {
LABEL_17:
      v24 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
      *a1 = -2;
      v25 = a1 + 2;
      if ( *(_DWORD *)(v24 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
               v25,
               0);
    }
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v19,
      v14,
      M_Method_Liv_Lck_Utilities_FileUtility___c__DisplayClass6_0__DeleteMatchingFilesAsync_b__0__,
      0);
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Run)(v19, 0);
    if ( v20 != 0 )
    {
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
        if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility__DeleteMatchingFilesAsync_d__6_)(
                 a1 + 2,
                 &a12,
                 a1,
                 M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__FileUtility__DeleteMatchingFilesAsync_d__6___);
      }
      goto LABEL_16;
    }
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v16, v16);
  }
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  if ( v26 == 1 )
  {
    v28 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
    v29 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v29, **v28) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v28;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v30 = a11;
    v31 = *v28;
    *(&a9 + a11) = (__int64)v31;
    a11 = v30 + 1;
    v32 = ((__int64 (*)(void))__cxa_end_catch)();
    if ( v31 != nullptr )
    {
      v33 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v31 + 392LL))(v31, *(_QWORD *)(*v31 + 400LL));
      v34 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Error_during_file_deletion__);
      v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v34, v33, 0);
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v36 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_DeleteMatchingFilesAsync);
      v37 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_FileUtiliti);
      Liv_Lck_LckLog__LogError(v35, v36, v37, 163, 0);
      a11 = v30;
      goto LABEL_17;
    }
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
  }
  if ( v26 == 1 )
  {
    v38 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
    v39 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v39, **v38) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v38;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v40 = a11;
    v41 = *v38;
    *(&a9 + a11) = (__int64)v41;
    a11 = v40 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v42 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v42,
               v41,
               0);
    a11 = v40;
  }
  else
  {
    v43 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v27);
    v44 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v43);
    return Liv_Lck_Utilities_FileUtility__DeleteMatchingFilesAsync_d__6__SetStateMachine(v44);
  }
  return result;
}


// ===== FileUtility.<DeleteMatchingFilesAsync> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E7FC1C-0x4E7FC84
void Liv_Lck_Utilities_FileUtility__DeleteMatchingFilesAsync_d__6__SetStateMachine()
{
  if ( (byte_6E38B37[2229] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2229] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


