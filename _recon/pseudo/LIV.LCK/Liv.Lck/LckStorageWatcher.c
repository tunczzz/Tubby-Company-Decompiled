// ===== Liv.Lck.LckStorageWatcher :: public void .ctor(ILckEventBus eventBus)
// RVA 0x4E21B74-0x4E21C20
__int64 __fastcall Liv_Lck_LckStorageWatcher___ctor(__int64 a1, __int64 a2)
{
  if ( (byte_6E38B37[823] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LckStorageWatcher_Update);
    byte_6E38B37[823] = 1;
  }
  *(_QWORD *)(a1 + 24) = 0x7FFFFFFFFFFFFFFFLL;
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  Liv_Lck_LckStorageWatcher__Update(a1);
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
  return Liv_Lck_LckMonoBehaviourMediator__StartCoroutine();
}


// ===== Liv.Lck.LckStorageWatcher :: private IEnumerator Update()
// RVA 0x4E21C20-0x4E21C8C
__int64 __fastcall Liv_Lck_LckStorageWatcher__Update(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[833] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckStorageWatcher__Update_d__10_TypeInfo);
    byte_6E38B37[833] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckStorageWatcher__Update_d__10_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== Liv.Lck.LckStorageWatcher :: private static extern bool GetDiskFreeSpaceEx(string lpDirectoryName, out ulong lpFreeBytesAvailable, out ulong lpTotalNumberOfBytes, out ulong lpTotalNumberOfFreeBytes)
// RVA 0x4E21C8C-0x4E21D40
bool __fastcall Liv_Lck_LckStorageWatcher__GetDiskFreeSpaceEx(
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
  __int64 (__fastcall *v16)(__int64, __int64, __int64, __int64); // x8
  __int64 v19; // x0
  int v20; // w19

  v16 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))&byte_6E38B37[825];
  if ( *(_QWORD *)&byte_6E38B37[825] == 0 )
  {
    a9 = "kernel32.dll";
    a10 = 12;
    a11 = "GetDiskFreeSpaceEx";
    a12 = 18;
    a13 = 0x100000000LL;
    LODWORD(a14) = 32;
    BYTE4(a14) = 0;
    v16 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))((__int64 (__fastcall *)(const char **))unk_2D84014)(&a9);
    *(_QWORD *)&byte_6E38B37[825] = v16;
  }
  if ( a1 != 0 )
    v19 = a1 + 20;
  else
    v19 = 0;
  v20 = v16(v19, a2, a3, a4);
  ((void (*)(void))unk_2D838F0)();
  return v20 != 0;
}


// ===== LckStorageWatcher.<Update> :: public void .ctor(int <>1__state)
// RVA 0x4E21D40-0x4E21D68
__int64 __fastcall Liv_Lck_LckStorageWatcher__Update_d__10___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.LckStorageWatcher :: private void CheckStorageSpace()
// RVA 0x4E21D68-0x4E21E80
__int64 __fastcall Liv_Lck_LckStorageWatcher__CheckStorageSpace(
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
  int v12; // w8
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 *v15; // x19
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x9
  __int64 v21; // x1
  __int64 v22; // x2
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (byte_6E38B37[834] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_LowStorageSpaceDetectedEvent___);
    byte_6E38B37[834] = 1;
  }
  result = Liv_Lck_LckStorageWatcher__GetAndroidAvailableStorageSpace();
  v12 = *(unsigned __int8 *)(a1 + 32);
  *(_QWORD *)(a1 + 24) = result;
  if ( v12 != 0 )
  {
    v13 = Liv_Lck_LckStorageWatcher__CalculateEstimatedRecordingSize(a1);
    result = *(_QWORD *)(a1 + 24);
    v14 = v13 + 52428800;
  }
  else
  {
    v14 = 524288000;
  }
  if ( result < v14 )
  {
    v15 = *(__int64 **)(a1 + 16);
    a10 = Liv_Lck_LckResult__NewSuccess();
    v16 = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(&a10, a10);
    if ( v15 != nullptr )
    {
      v17 = *v15;
      v18 = a10;
      v19 = M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_LowStorageSpaceDetectedEvent___;
      v20 = *(unsigned __int16 *)(*v15 + 302);
      v21 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_LowStorageSpaceDetectedEvent___ + 32LL);
      v22 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_Trigger_LckEvents_LowStorageSpaceDetectedEvent___ + 80LL);
      if ( *(_WORD *)(*v15 + 302) != 0 )
      {
        v23 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
        while ( *((_QWORD *)v23 - 1) != v21 )
        {
          --v20;
          v23 += 4;
          if ( v20 == 0 )
            goto LABEL_12;
        }
        v24 = v17 + 16LL * (*v23 + (int)v22) + 312;
      }
      else
      {
LABEL_12:
        v24 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v15, v21, v22);
      }
      v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v24 + 8), v19);
      return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v25 + 8))(v15, v18, v25);
    }
    else
    {
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return Liv_Lck_LckStorageWatcher__GetAvailableStorageSpace(v26);
    }
  }
  return result;
}


// ===== Liv.Lck.LckStorageWatcher :: private long GetAvailableStorageSpace()
// RVA 0x4E21E80-0x4E21E84
// attributes: thunk
__int64 __fastcall Liv_Lck_LckStorageWatcher__GetAvailableStorageSpace(__int64 a1)
{
  return Liv_Lck_LckStorageWatcher__GetAndroidAvailableStorageSpace(a1);
}


// ===== Liv.Lck.LckStorageWatcher :: private long GetCurrentStorageThreshold()
// RVA 0x4E21E84-0x4E21EAC
__int64 __fastcall Liv_Lck_LckStorageWatcher__GetCurrentStorageThreshold(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) != 0 )
    return Liv_Lck_LckStorageWatcher__CalculateEstimatedRecordingSize(a1) + 52428800;
  else
    return 524288000;
}


// ===== Liv.Lck.LckStorageWatcher :: private long CalculateEstimatedRecordingSize()
// RVA 0x4E21EAC-0x4E21F20
__int64 __fastcall Liv_Lck_LckStorageWatcher__CalculateEstimatedRecordingSize(__int64 a1)
{
  __int64 v1; // x8
  float v3; // s0
  float v4; // s0

  v1 = *(_QWORD *)(a1 + 56);
  if ( v1 == 0 )
    return 0;
  v3 = (*(float (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
  if ( v3 <= 0.0 )
    return 0;
  v4 = (float)(v3 * (float)(unsigned int)(*(_DWORD *)(a1 + 52) + *(_DWORD *)(a1 + 44))) * 0.125;
  if ( v4 == INFINITY )
    return 0x8000000000000000LL;
  else
    return (__int64)v4;
}


// ===== Liv.Lck.LckStorageWatcher :: public void SetRecordingContext(CameraTrackDescriptor descriptor, Func<float> getDurationSeconds)
// RVA 0x4E21F20-0x4E21F58
__int64 __fastcall Liv_Lck_LckStorageWatcher__SetRecordingContext(__int64 a1, __int128 *a2, __int64 a3)
{
  int v3; // w8
  __int128 v4; // q0
  __int64 v5; // x19
  __int64 result; // x0

  v3 = *((_DWORD *)a2 + 4);
  v4 = *a2;
  *(_QWORD *)(a1 + 56) = a3;
  v5 = a1 + 56;
  *(_DWORD *)(a1 + 52) = v3;
  *(_OWORD *)(a1 + 36) = v4;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, a3);
  *(_BYTE *)(v5 - 24) = 1;
  return result;
}


// ===== Liv.Lck.LckStorageWatcher :: public void ClearRecordingContext()
// RVA 0x4E21F58-0x4E21F60
__int64 __fastcall Liv_Lck_LckStorageWatcher__ClearRecordingContext(__int64 result)
{
  *(_BYTE *)(result + 32) = 0;
  return result;
}


// ===== Liv.Lck.LckStorageWatcher :: private long GetAndroidAvailableStorageSpace()
// RVA 0x4E21F60-0x4E224D8
__int64 __fastcall Liv_Lck_LckStorageWatcher__GetAndroidAvailableStorageSpace(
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
        __int64 *a12,
        __int64 a13,
        int a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v16; // x19
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x19
  __int64 v20; // x19
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x20
  __int64 v27; // x19
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x0
  int v31; // w23
  __int64 v32; // x19
  __int64 v33; // x21
  __int64 v34; // x8
  __int64 v35; // x9
  int *v36; // x10
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x9
  int *v40; // x10
  __int64 v41; // x0
  int v42; // w21
  __int64 v43; // x0
  __int64 v44; // x19
  __int64 v45; // x0
  __int64 v46; // x19
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  __int64 v54; // x0
  __int64 v55; // x20
  int v56; // w1
  __int64 v57; // x0
  __int64 v58; // x0

  if ( (byte_6E38B37[835] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaClass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_AndroidJavaObject_Call_long___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AndroidJavaObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_android_os_StatFs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_getBlockSizeLong);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_getAvailableBlocksLong);
    byte_6E38B37[835] = 1;
  }
  a15 = 0;
  a16 = 0;
  a14 = 0;
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaClass_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AndroidJavaClass___ctor)(
    v16,
    StringLiteral_android_os_StatFs,
    0);
  a16 = v16;
  a11 = 0;
  a12 = &a16;
  v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_temporaryCachePath)(0);
  if ( v17 == 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_51:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v18);
    goto LABEL_52;
  }
  v19 = v18;
  if ( v18 != 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v18, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
    if ( v18 == 0 )
      goto LABEL_55;
  }
  if ( *(_DWORD *)(v17 + 24) == 0 )
    goto LABEL_51;
  *(_QWORD *)(v17 + 32) = v19;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v19);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AndroidJavaObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_AndroidJavaObject___ctor_4)(
    v20,
    StringLiteral_android_os_StatFs,
    v17,
    0);
  a15 = v20;
  v17 = M_Method_System_Array_Empty_object___;
  v21 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v21 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v21 = *(_QWORD *)(v17 + 56);
  }
  v22 = *(_QWORD *)(v21 + 16);
  if ( (*(_WORD *)(v22 + 309) & 1) == 0 )
    v22 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v22 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v23 = *(_QWORD *)(*(_QWORD *)(v17 + 56) + 16LL);
  if ( (*(_WORD *)(v23 + 309) & 1) == 0 )
    v23 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v20 == 0 )
    goto LABEL_53;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__Call_long_)(
          v20,
          StringLiteral_getBlockSizeLong,
          **(_QWORD **)(v23 + 184),
          M_Method_UnityEngine_AndroidJavaObject_Call_long___);
  v25 = M_Method_System_Array_Empty_object___;
  v26 = a15;
  v27 = v24;
  v28 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
  if ( v28 == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
    v28 = *(_QWORD *)(v25 + 56);
  }
  v29 = *(_QWORD *)(v28 + 16);
  if ( (*(_WORD *)(v29 + 309) & 1) == 0 )
    v29 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( *(_DWORD *)(v29 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v30 = *(_QWORD *)(*(_QWORD *)(v25 + 56) + 16LL);
  if ( (*(_WORD *)(v30 + 309) & 1) == 0 )
    v30 = ((__int64 (*)(void))unk_2DBCA18)();
  if ( v26 == 0 )
    goto LABEL_54;
  v31 = 0;
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AndroidJavaObject__Call_long_)(
          v26,
          StringLiteral_getAvailableBlocksLong,
          **(_QWORD **)(v30 + 184),
          M_Method_UnityEngine_AndroidJavaObject_Call_long___)
      * v27;
  v33 = a15;
  if ( a15 != 0 )
  {
    v34 = *(_QWORD *)a15;
    v35 = *(unsigned __int16 *)(*(_QWORD *)a15 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)a15 + 302LL) != 0 )
    {
      v36 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
      while ( *((_QWORD *)v36 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v35;
        v36 += 4;
        if ( v35 == 0 )
          goto LABEL_32;
      }
      v37 = v34 + 16LL * *v36 + 312;
    }
    else
    {
LABEL_32:
      v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(a15, M_System_IDisposable_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64, _QWORD))v37)(v33, *(_QWORD *)(v37 + 8));
    goto LABEL_35;
  }
  while ( 1 )
  {
LABEL_35:
    v17 = *a12;
    if ( *a12 != 0 )
    {
      v38 = *(_QWORD *)v17;
      v39 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
      {
        v40 = (int *)(*(_QWORD *)(v38 + 176) + 8LL);
        while ( *((_QWORD *)v40 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v39;
          v40 += 4;
          if ( v39 == 0 )
            goto LABEL_40;
        }
        v41 = v38 + 16LL * *v40 + 312;
      }
      else
      {
LABEL_40:
        v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(*a12, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v41)(v17, *(_QWORD *)(v41 + 8));
    }
    if ( a11 != 0 )
    {
LABEL_52:
      v23 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_53:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v23);
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v17);
LABEL_54:
      v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_55:
      v54 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v18);
      v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v54, 0);
    }
    else
    {
      if ( v31 == 0 )
        return v32;
      v42 = a14 - 1;
      v43 = *(&a13 + a14 - 1);
      if ( v43 != 0 )
      {
        v44 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v43 + 392LL))(
                v43,
                *(_QWORD *)(*(_QWORD *)v43 + 400LL));
        v45 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_LCK_Failed_to_get_Android_storage_space__);
        v46 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v45, v44, 0);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Liv_Lck_LckLog_TypeInfo) + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v47 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral_GetAndroidAvailableStorageSpace);
        v48 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckStorageW);
        Liv_Lck_LckLog__LogError(v46, v47, v48, 127, v49, v50, v51, v52);
        v32 = -1;
        a14 = v42;
        return v32;
      }
    }
    v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
    v32 = 0;
    if ( v56 != 1 )
      break;
    a11 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v55);
    ((void (*)(void))__cxa_end_catch)();
    v31 = 1;
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a11);
  v57 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v55);
  v58 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v57);
  return Liv_Lck_LckStorageWatcher__GetWindowsAvailableStorageSpace(v58);
}


// ===== Liv.Lck.LckStorageWatcher :: public long GetWindowsAvailableStorageSpace()
// RVA 0x4E224D8-0x4E22780
__int64 __fastcall Liv_Lck_LckStorageWatcher__GetWindowsAvailableStorageSpace(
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
        __int64 a14)
{
  int v14; // w8
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v22; // x1
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x19

  if ( (byte_6E38B37[836] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_InteropServices_Marshal_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Failed_to_get_Windows_storage_space__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckStorageW);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GetWindowsAvailableStorageSpace);
    byte_6E38B37[836] = 1;
  }
  a13 = 0;
  a14 = 0;
  a12 = 0;
  v14 = *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL);
  HIDWORD(a11) = 0;
  if ( v14 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v15 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_temporaryCachePath)(0);
  if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetPathRoot)(v15, 0);
  if ( (Liv_Lck_LckStorageWatcher__GetDiskFreeSpaceEx(
          v16,
          (__int64)&a14,
          (__int64)&a13,
          (__int64)&a12,
          v17,
          v18,
          v19,
          v20)
      & 1) != 0 )
    return a14;
  if ( *(_DWORD *)(M_System_Runtime_InteropServices_Marshal_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a11) = ((__int64 (__fastcall *)(_QWORD))System_Runtime_InteropServices_Marshal__GetLastWin32Error)(0);
  v22 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a11 + 4, 0);
  v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
          StringLiteral_Failed_to_get_Windows_storage_space__,
          v22,
          0);
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckLog__LogError(
    v27,
    StringLiteral_GetWindowsAvailableStorageSpace,
    StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckStorageW,
    146,
    v23,
    v24,
    v25,
    v26);
  return -1;
}


// ===== Liv.Lck.LckStorageWatcher :: public bool HasEnoughFreeStorage()
// RVA 0x4E22780-0x4E227B4
bool __fastcall Liv_Lck_LckStorageWatcher__HasEnoughFreeStorage(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x8

  v1 = *(_QWORD *)(a1 + 24);
  if ( *(_BYTE *)(a1 + 32) != 0 )
    v2 = Liv_Lck_LckStorageWatcher__CalculateEstimatedRecordingSize(a1) + 52428800;
  else
    v2 = 524288000;
  return v1 > v2;
}


// ===== Liv.Lck.LckStorageWatcher :: public void Dispose()
// RVA 0x4E227B4-0x4E22818
__int64 Liv_Lck_LckStorageWatcher__Dispose()
{
  if ( (byte_6E38B37[837] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LckStorageWatcher_Update);
    byte_6E38B37[837] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckMonoBehaviourMediator__StopCoroutineByName(StringLiteral_LckStorageWatcher_Update);
}


// ===== LckStorageWatcher.<Update> :: private void System.IDisposable.Dispose()
// RVA 0x4E22818-0x4E2281C
void Liv_Lck_LckStorageWatcher__Update_d__10__System_IDisposable_Dispose()
{
  ;
}


// ===== LckStorageWatcher.<Update> :: private bool MoveNext()
// RVA 0x4E2281C-0x4E228C8
__int64 __fastcall Liv_Lck_LckStorageWatcher__Update_d__10__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v9; // w8
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 v12; // x19
  __int64 v14; // x0

  if ( (byte_6E38B37[838] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    byte_6E38B37[838] = 1;
  }
  v9 = *(_DWORD *)(a1 + 16);
  if ( v9 == 1 )
  {
    v10 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 16) = -1;
    if ( v10 != 0 )
    {
      Liv_Lck_LckStorageWatcher__CheckStorageSpace(v10, a2, a3, a4, a5, a6, a7, a8);
      goto LABEL_8;
    }
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckStorageWatcher__Update_d__10__System_Collections_Generic_IEnumerator_System_Object__get_Current(v14);
  }
  else
  {
    if ( v9 == 0 )
    {
      *(_DWORD *)(a1 + 16) = -1;
LABEL_8:
      v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v11, 0, 5.0);
      *(_QWORD *)(a1 + 24) = v11;
      v12 = a1 + 24;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12, v11);
      *(_DWORD *)(v12 - 8) = 1;
      return 1;
    }
    return 0;
  }
}


// ===== LckStorageWatcher.<Update> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E228C8-0x4E228D0
__int64 __fastcall Liv_Lck_LckStorageWatcher__Update_d__10__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckStorageWatcher.<Update> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E228D0-0x4E22908
__int64 Liv_Lck_LckStorageWatcher__Update_d__10__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_LckStorageWatcher__Update_d__10_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_LckStorageWatcher__Update_d__10__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckStorageWatcher.<Update> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E22908-0x4E22910
__int64 __fastcall Liv_Lck_LckStorageWatcher__Update_d__10__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


