// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void OnEchoEnabled(LckResult result)
// RVA 0x4E73C40-0x4E73C5C
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__OnEchoEnabled(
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
  __int64 result; // x0

  if ( a2 == 0 )
  {
    *(&a9 - 2) = v9;
    ((void (*)(void))unk_2D83BE0)();
  }
  else if ( *(_BYTE *)(a2 + 16) == 0 )
  {
    return result;
  }
  return Liv_Lck_Tablet_LckSaveEchoButton__StartEchoPolling();
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void StartEchoPolling()
// RVA 0x4E73C5C-0x4E73DAC
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__StartEchoPolling(
        __int64 result,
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
  int v11; // w8
  __int64 *v12; // x20
  __int64 v13; // x8
  __int64 v14; // x9
  _DWORD *v15; // x10
  __int64 v16; // x0
  __int64 v17; // x0
  int v18; // w8
  double v19; // d0
  __int64 v20; // x0

  v10 = result;
  if ( (byte_6E38B37[2075] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__get_Success__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    byte_6E38B37[2075] = 1;
  }
  v11 = *(_DWORD *)(v10 + 68);
  a10 = 0;
  if ( v11 != 3 )
  {
    v12 = *(__int64 **)(v10 + 32);
    if ( v12 == nullptr )
      goto LABEL_21;
    v13 = *v12;
    v14 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v15 = (_DWORD *)(*(_QWORD *)(v13 + 176) + 8LL);
      while ( *((_QWORD *)v15 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v14;
        v15 += 4;
        if ( v14 == 0 )
          goto LABEL_9;
      }
      v16 = v13 + 16LL * (*v15 + 65) + 312;
    }
    else
    {
LABEL_9:
      v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(v10 + 32),
              M_Liv_Lck_ILckService_TypeInfo,
              65);
    }
    v17 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v16)(v12, *(_QWORD *)(v16 + 8));
    if ( v17 == 0 )
      goto LABEL_21;
    v18 = *(unsigned __int8 *)(v17 + 16);
    if ( *(_BYTE *)(v17 + 16) != 0 )
    {
      a10 = *(_QWORD *)(v17 + 40);
      if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
      v19 = ((double (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_TotalSeconds)(&a10, 0);
      if ( v19 == INFINITY )
        v18 = 0x80000000;
      else
        v18 = (int)v19;
    }
    if ( v10 != 0 )
    {
      *(_DWORD *)(v10 + 68) = 0;
      *(_DWORD *)(v10 + 56) = -1;
      *(_DWORD *)(v10 + 60) = v18;
      result = Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(v10);
      *(_BYTE *)(v10 + 64) = 1;
    }
    else
    {
LABEL_21:
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(v20);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void UpdateVisualState()
// RVA 0x4E73DAC-0x4E73EF0
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  int v4; // w8
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x8
  __int64 v8; // x0
  _QWORD *v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x0

  if ( (byte_6E38B37[2077] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LOW_STORAGE);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ECHO_STARTING___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ERROR);
    byte_6E38B37[2077] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_DWORD *)(a1 + 68);
    if ( v4 > 1 )
    {
      if ( v4 == 2 )
      {
        v11 = *(_QWORD *)(a1 + 40);
        if ( v11 == 0 )
          goto LABEL_26;
        v8 = *(_QWORD *)(v11 + 48);
        if ( v8 == 0 )
          goto LABEL_26;
        v9 = &StringLiteral_LOW_STORAGE;
      }
      else
      {
        if ( v4 != 3 )
          return result;
        v7 = *(_QWORD *)(a1 + 40);
        if ( v7 == 0 )
          goto LABEL_26;
        v8 = *(_QWORD *)(v7 + 48);
        if ( v8 == 0 )
          goto LABEL_26;
        v9 = &StringLiteral_ERROR;
      }
    }
    else
    {
      if ( v4 != 0 )
      {
        if ( v4 != 1 )
          return result;
        v5 = *(_QWORD *)(a1 + 40);
        if ( v5 != 0 )
        {
          v6 = 0;
          return Liv_Lck_UI_LckButton__SetIsDisabled(v5, v6);
        }
        goto LABEL_26;
      }
      v10 = *(_QWORD *)(a1 + 40);
      if ( v10 == 0 )
        goto LABEL_26;
      v8 = *(_QWORD *)(v10 + 48);
      if ( v8 == 0 )
        goto LABEL_26;
      v9 = &StringLiteral_ECHO_STARTING___;
    }
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 1368LL))(
      v8,
      *v9,
      *(_QWORD *)(*(_QWORD *)v8 + 1376LL));
    v5 = *(_QWORD *)(a1 + 40);
    if ( v5 != 0 )
    {
      v6 = 1;
      return Liv_Lck_UI_LckButton__SetIsDisabled(v5, v6);
    }
LABEL_26:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckSaveEchoButton__OnEchoDisabled(v12);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void OnEchoDisabled(LckResult result, EchoDisableReason reason)
// RVA 0x4E73EF0-0x4E73F70
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__OnEchoDisabled(__int64 result, __int64 a2, int a3)
{
  __int64 v3; // x19

  v3 = result;
  if ( a3 == 2 )
  {
    *(_BYTE *)(result + 64) = 0;
    *(_DWORD *)(result + 68) = 3;
    Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(result);
    return Liv_Lck_Tablet_LckSaveEchoButton__ResetAfterError(v3);
  }
  if ( a3 == 1 )
  {
    *(_BYTE *)(result + 64) = 0;
    *(_DWORD *)(result + 68) = 2;
  }
  else
  {
    if ( (*(_DWORD *)(result + 68) & 0xFFFFFFFE) == 2 )
      return result;
    *(_BYTE *)(result + 64) = 0;
    *(_DWORD *)(result + 68) = 0;
    *(_DWORD *)(result + 56) = -1;
  }
  return Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(result);
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void OnError()
// RVA 0x4E73F70-0x4E73F94
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__OnError(__int64 a1)
{
  *(_BYTE *)(a1 + 64) = 0;
  *(_DWORD *)(a1 + 68) = 3;
  Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(a1);
  return Liv_Lck_Tablet_LckSaveEchoButton__ResetAfterError(a1);
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private Task ResetAfterError()
// RVA 0x4E73F94-0x4E74070
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__ResetAfterError(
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
  int v17; // w8

  if ( (byte_6E38B37[2076] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckSaveEchoButton__ResetAfterError_d__16___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2076] = 1;
  }
  a16 = 0;
  v17 = *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL);
  a15 = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v17 == 0 )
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckSaveEchoButton__ResetAfterError_d__16_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckSaveEchoButton__ResetAfterError_d__16___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void UpdateBufferDurationText()
// RVA 0x4E74070-0x4E7428C
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__UpdateBufferDurationText(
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
        __int64 a12)
{
  __int64 *v13; // x20
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 result; // x0
  int v19; // w10
  double v20; // d8
  unsigned int v21; // w20
  __int64 v22; // x0
  int v23; // w20
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x0
  __int64 v29; // x0

  if ( (byte_6E38B37[2078] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SAVE_LAST__0__SECONDS);
    byte_6E38B37[2078] = 1;
  }
  v13 = *(__int64 **)(a1 + 32);
  a12 = 0;
  if ( v13 == nullptr )
    goto LABEL_28;
  v14 = *v13;
  v15 = *(unsigned __int16 *)(*v13 + 302);
  if ( *(_WORD *)(*v13 + 302) != 0 )
  {
    v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
    while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v15;
      v16 += 4;
      if ( v15 == 0 )
        goto LABEL_8;
    }
    v17 = v14 + 16LL * (*v16 + 64) + 312;
  }
  else
  {
LABEL_8:
    v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v13, M_Liv_Lck_ILckService_TypeInfo, 64);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v17)(v13, *(_QWORD *)(v17 + 8));
  if ( result == 0 )
    goto LABEL_28;
  if ( *(_BYTE *)(result + 16) != 0 )
  {
    v19 = *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL);
    a12 = *(_QWORD *)(result + 40);
    if ( v19 == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
    v20 = ((double (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_TotalSeconds)(&a12, 0);
    v21 = *(_DWORD *)(a1 + 60);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v22 = v20 == INFINITY ? 0x80000000LL : (unsigned int)(int)v20;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Math__Min_3)(v22, v21, 0);
    if ( (int)result > *(_DWORD *)(a1 + 56) )
    {
      v23 = result;
      *(_DWORD *)(a1 + 56) = result;
      if ( (int)result <= 1 )
      {
        *(_DWORD *)(a1 + 68) = 0;
        result = Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(a1);
LABEL_25:
        if ( v23 >= *(_DWORD *)(a1 + 60) )
          *(_BYTE *)(a1 + 64) = 0;
        return result;
      }
      *(_DWORD *)(a1 + 68) = 1;
      Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(a1);
      v24 = *(_QWORD *)(a1 + 40);
      HIDWORD(a10) = v23;
      v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
              StringLiteral_SAVE_LAST__0__SECONDS,
              v25,
              0);
      if ( v24 != 0 )
      {
        v27 = v26;
        v28 = *(_QWORD *)(v24 + 48);
        if ( v28 != 0 )
        {
          result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v28 + 1368LL))(
                     v28,
                     v27,
                     *(_QWORD *)(*(_QWORD *)v28 + 1376LL));
          goto LABEL_25;
        }
      }
LABEL_28:
      v29 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LckSaveEchoButton__OnEchoSaved(v29);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void OnEchoSaved(LckResult<RecordingData> result)
// RVA 0x4E7428C-0x4E742F4
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__OnEchoSaved(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0

  v3 = result;
  if ( (byte_6E38B37[2079] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__get_Success__);
    byte_6E38B37[2079] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_8:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckSaveEchoButton__EnsureLckService(v5);
  }
  if ( *(_BYTE *)(a2 + 16) != 0 )
  {
    v4 = *(_QWORD *)(v3 + 48);
    if ( v4 != 0 )
      return Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v4, 1, 0);
    goto LABEL_8;
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void EnsureLckService()
// RVA 0x4E742F4-0x4E743A8
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__EnsureLckService(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( (byte_6E38B37[2080] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Could_not_get_Service);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EnsureLckService);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckSaveEchoButt);
    byte_6E38B37[2080] = 1;
  }
  if ( *(_QWORD *)(v1 + 32) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__LogWarning(
             StringLiteral_LCK_Could_not_get_Service,
             StringLiteral_EnsureLckService,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckSaveEchoButt,
             189,
             0);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void Start()
// RVA 0x4E743A8-0x4E746B0
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__Start(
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
  __int64 *v12; // x20
  __int64 v13; // x21
  __int64 v14; // x8
  __int64 v15; // x9
  _DWORD *v16; // x10
  __int64 v17; // x0
  __int64 *v18; // x20
  __int64 v19; // x21
  __int64 v20; // x8
  __int64 v21; // x9
  _DWORD *v22; // x10
  __int64 v23; // x0
  __int64 *v24; // x20
  __int64 v25; // x21
  __int64 v26; // x8
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 *v30; // x20
  __int64 v31; // x8
  __int64 v32; // x9
  _DWORD *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x0

  if ( (byte_6E38B37[2081] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoDisabled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoEnabled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoSaved__);
    byte_6E38B37[2081] = 1;
  }
  result = Liv_Lck_Tablet_LckSaveEchoButton__EnsureLckService(a1);
  v12 = *(__int64 **)(a1 + 32);
  if ( v12 != nullptr )
  {
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v13,
      a1,
      M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoEnabled__,
      0);
    v14 = *v12;
    v15 = *(unsigned __int16 *)(*v12 + 302);
    if ( *(_WORD *)(*v12 + 302) != 0 )
    {
      v16 = (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL);
      while ( *((_QWORD *)v16 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v15;
        v16 += 4;
        if ( v15 == 0 )
          goto LABEL_8;
      }
      v17 = v14 + 16LL * (*v16 + 56) + 312;
    }
    else
    {
LABEL_8:
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v12, M_Liv_Lck_ILckService_TypeInfo, 56);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v17)(v12, v13, *(_QWORD *)(v17 + 8));
    v18 = *(__int64 **)(a1 + 32);
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__Int32Enum____ctor)(
               v19,
               a1,
               M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoDisabled__,
               0);
    if ( v18 == nullptr )
      goto LABEL_36;
    v20 = *v18;
    v21 = *(unsigned __int16 *)(*v18 + 302);
    if ( *(_WORD *)(*v18 + 302) != 0 )
    {
      v22 = (_DWORD *)(*(_QWORD *)(v20 + 176) + 8LL);
      while ( *((_QWORD *)v22 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v21;
        v22 += 4;
        if ( v21 == 0 )
          goto LABEL_15;
      }
      v23 = v20 + 16LL * (*v22 + 58) + 312;
    }
    else
    {
LABEL_15:
      v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v18, M_Liv_Lck_ILckService_TypeInfo, 58);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v23)(v18, v19, *(_QWORD *)(v23 + 8));
    v24 = *(__int64 **)(a1 + 32);
    v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_RecordingData___TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
               v25,
               a1,
               M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoSaved__,
               0);
    if ( v24 == nullptr )
      goto LABEL_36;
    v26 = *v24;
    v27 = *(unsigned __int16 *)(*v24 + 302);
    if ( *(_WORD *)(*v24 + 302) != 0 )
    {
      v28 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
      while ( *((_QWORD *)v28 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v27;
        v28 += 4;
        if ( v27 == 0 )
          goto LABEL_22;
      }
      v29 = v26 + 16LL * (*v28 + 54) + 312;
    }
    else
    {
LABEL_22:
      v29 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v24, M_Liv_Lck_ILckService_TypeInfo, 54);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v29)(v24, v25, *(_QWORD *)(v29 + 8));
    v30 = *(__int64 **)(a1 + 32);
    if ( v30 == nullptr )
      goto LABEL_36;
    v31 = *v30;
    v32 = *(unsigned __int16 *)(*v30 + 302);
    if ( *(_WORD *)(*v30 + 302) != 0 )
    {
      v33 = (_DWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
      while ( *((_QWORD *)v33 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v32;
        v33 += 4;
        if ( v32 == 0 )
          goto LABEL_29;
      }
      v34 = v31 + 16LL * (*v33 + 62) + 312;
    }
    else
    {
LABEL_29:
      v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
              *(_QWORD *)(a1 + 32),
              M_Liv_Lck_ILckService_TypeInfo,
              62);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v34)(v30, *(_QWORD *)(v34 + 8));
    if ( result != 0 )
    {
      if ( *(_BYTE *)(result + 16) != 0 && *(_BYTE *)(result + 40) != 0 )
        return Liv_Lck_Tablet_LckSaveEchoButton__StartEchoPolling(a1, v35, v36, v37, v38, v39, v40, v41, a9, a10);
    }
    else
    {
LABEL_36:
      v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return Liv_Lck_Tablet_LckSaveEchoButton__OnEnable(v42);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void OnEnable()
// RVA 0x4E746B0-0x4E74888
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__OnEnable(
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
  __int64 *v11; // x20
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 *v17; // x20
  __int64 v18; // x8
  __int64 v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  int v23; // w8
  double v24; // d0
  __int64 v26; // x0

  if ( (byte_6E38B37[2082] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Success__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    byte_6E38B37[2082] = 1;
  }
  v11 = *(__int64 **)(a1 + 32);
  a10 = 0;
  if ( v11 == nullptr )
    return Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(a1);
  v12 = *v11;
  v13 = *(unsigned __int16 *)(*v11 + 302);
  if ( *(_WORD *)(*v11 + 302) != 0 )
  {
    v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
    while ( *((_QWORD *)v14 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v13;
      v14 += 4;
      if ( v13 == 0 )
        goto LABEL_8;
    }
    v15 = v12 + 16LL * (*v14 + 62) + 312;
  }
  else
  {
LABEL_8:
    v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v11, M_Liv_Lck_ILckService_TypeInfo, 62);
  }
  v16 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v15)(v11, *(_QWORD *)(v15 + 8));
  if ( v16 != 0 )
  {
    if ( *(_BYTE *)(v16 + 16) == 0 || *(_BYTE *)(v16 + 40) == 0 )
      return Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(a1);
    v17 = *(__int64 **)(a1 + 32);
    if ( v17 != nullptr )
    {
      v18 = *v17;
      v19 = *(unsigned __int16 *)(*v17 + 302);
      if ( *(_WORD *)(*v17 + 302) != 0 )
      {
        v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
        while ( *((_QWORD *)v20 - 1) != M_Liv_Lck_ILckService_TypeInfo )
        {
          --v19;
          v20 += 4;
          if ( v19 == 0 )
            goto LABEL_18;
        }
        v21 = v18 + 16LL * (*v20 + 65) + 312;
      }
      else
      {
LABEL_18:
        v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 32),
                M_Liv_Lck_ILckService_TypeInfo,
                65);
      }
      v22 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
      if ( v22 != 0 )
      {
        v23 = *(unsigned __int8 *)(v22 + 16);
        if ( *(_BYTE *)(v22 + 16) != 0 )
        {
          a10 = *(_QWORD *)(v22 + 40);
          if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
          v24 = ((double (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_TotalSeconds)(&a10, 0);
          if ( v24 == INFINITY )
            v23 = 0x80000000;
          else
            v23 = (int)v24;
        }
        if ( a1 != 0 )
        {
          *(_DWORD *)(a1 + 56) = -1;
          *(_DWORD *)(a1 + 60) = v23;
          *(_BYTE *)(a1 + 64) = 1;
          return Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(a1);
        }
      }
    }
  }
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckSaveEchoButton__OnDisable(v26);
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void OnDisable()
// RVA 0x4E74888-0x4E74890
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__OnDisable(__int64 result)
{
  *(_BYTE *)(result + 64) = 0;
  return result;
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void OnDestroy()
// RVA 0x4E74890-0x4E74AF8
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__OnDestroy(__int64 result)
{
  __int64 v1; // x19
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x8
  __int64 v5; // x9
  _DWORD *v6; // x10
  __int64 v7; // x0
  __int64 *v8; // x20
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x9
  _DWORD *v13; // x10
  __int64 v14; // x0
  __int64 *v15; // x20
  __int64 v16; // x21
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 v21; // x0

  v1 = result;
  if ( (byte_6E38B37[2083] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoDisabled__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoEnabled__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoSaved__);
    byte_6E38B37[2083] = 1;
  }
  v2 = *(__int64 **)(v1 + 32);
  if ( v2 != nullptr )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v3,
      v1,
      M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoEnabled__,
      0);
    v4 = *v2;
    v5 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v6 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
      while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v5;
        v6 += 4;
        if ( v5 == 0 )
          goto LABEL_8;
      }
      v7 = v4 + 16LL * (*v6 + 57) + 312;
    }
    else
    {
LABEL_8:
      v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 57);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v7)(v2, v3, *(_QWORD *)(v7 + 8));
    v8 = *(__int64 **)(v1 + 32);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__EchoDisableReason__TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__Int32Enum____ctor)(
            v9,
            v1,
            M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoDisabled__,
            0);
    if ( v8 == nullptr )
      goto LABEL_26;
    v11 = *v8;
    v12 = *(unsigned __int16 *)(*v8 + 302);
    if ( *(_WORD *)(*v8 + 302) != 0 )
    {
      v13 = (_DWORD *)(*(_QWORD *)(v11 + 176) + 8LL);
      while ( *((_QWORD *)v13 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v12;
        v13 += 4;
        if ( v12 == 0 )
          goto LABEL_16;
      }
      v14 = v11 + 16LL * (*v13 + 59) + 312;
    }
    else
    {
LABEL_16:
      v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v8, M_Liv_Lck_ILckService_TypeInfo, 59);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v14)(v8, v9, *(_QWORD *)(v14 + 8));
    v15 = *(__int64 **)(v1 + 32);
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_RecordingData___TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v16,
            v1,
            M_Method_Liv_Lck_Tablet_LckSaveEchoButton_OnEchoSaved__,
            0);
    if ( v15 != nullptr )
    {
      v17 = *v15;
      v18 = *(unsigned __int16 *)(*v15 + 302);
      if ( *(_WORD *)(*v15 + 302) != 0 )
      {
        v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
        while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckService_TypeInfo )
        {
          --v18;
          v19 += 4;
          if ( v18 == 0 )
            goto LABEL_23;
        }
        v20 = v17 + 16LL * (*v19 + 55) + 312;
      }
      else
      {
LABEL_23:
        v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v15, M_Liv_Lck_ILckService_TypeInfo, 55);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v20)(v15, v16, *(_QWORD *)(v20 + 8));
    }
    else
    {
LABEL_26:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
      return Liv_Lck_Tablet_LckSaveEchoButton__Update(v21);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: private void Update()
// RVA 0x4E74AF8-0x4E74B28
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__Update(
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
        __int64 a12)
{
  __int64 result; // x0
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7

  result = Liv_Lck_Tablet_LckSaveEchoButton__EnsureLckService(a1);
  if ( *(_BYTE *)(a1 + 64) != 0 && *(_QWORD *)(a1 + 32) != 0 )
    return Liv_Lck_Tablet_LckSaveEchoButton__UpdateBufferDurationText(
             a1,
             v14,
             v15,
             v16,
             v17,
             v18,
             v19,
             v20,
             a9,
             a10,
             a11,
             a12);
  return result;
}


// ===== Liv.Lck.Tablet.LckSaveEchoButton :: public void .ctor()
// RVA 0x4E74B28-0x4E74B38
void __fastcall Liv_Lck_Tablet_LckSaveEchoButton___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 56) = -1;
  JUMPOUT(0x62F49EC);
}


// ===== LckSaveEchoButton.<ResetAfterError> :: private void MoveNext()
// RVA 0x4E74B38-0x4E74F54
__int64 __fastcall Liv_Lck_Tablet_LckSaveEchoButton__ResetAfterError_d__16__MoveNext(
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
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  int v15; // w8
  __int64 v16; // x20
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x9
  __int64 updated; // x0
  __int64 *v23; // x21
  __int64 v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 result; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x0
  int *v40; // x19
  __int64 v41; // x9
  __int64 v42; // x0
  int v43; // w1
  _QWORD **v44; // x20
  __int64 v45; // x0
  int v46; // w21
  _QWORD *v47; // x20
  int *v48; // x19
  __int64 v49; // x0
  __int64 v50; // x0

  if ( (byte_6E38B37[2084] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckSaveEchoButton__ResetAfterError_d__16___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckSaveEchoButton__ResetAfterError_d__16___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_LckResult__GetAwaiter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[2084] = 1;
  }
  v15 = *a1;
  v16 = *((_QWORD *)a1 + 4);
  a14 = 0;
  a12 = 0;
  a11 = 0;
  if ( v15 != 0 )
  {
    if ( v15 == 1 )
    {
      v17 = *((_QWORD *)a1 + 6);
      *((_QWORD *)a1 + 6) = 0;
      *a1 = -1;
      a12 = v17;
      goto LABEL_26;
    }
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Delay_0)(2000, 0);
    if ( v19 == 0 )
      goto LABEL_38;
    a14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v19, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a14,
            0)
        & 1) == 0 )
    {
      v28 = a14;
      *a1 = 0;
      *((_QWORD *)a1 + 5) = v28;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckSaveEchoButton__ResetAfterError_d__16_)(
               a1 + 2,
               &a14,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckSaveEchoButton__ResetAfterError_d__16___);
    }
  }
  else
  {
    v18 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a14 = v18;
  }
  v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a14, 0);
  if ( v16 == 0 )
  {
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
LABEL_37:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_38:
    updated = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_39:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(updated);
LABEL_40:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_41:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
    if ( v43 == 1 )
    {
      v44 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
      v45 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v45, **v44) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v44;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      v46 = a11;
      v47 = *v44;
      *(&a10 + a11) = (__int64)v47;
      a11 = v46 + 1;
      ((void (*)(void))__cxa_end_catch)();
      *a1 = -2;
      v48 = a1 + 2;
      if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                     + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
                 v48,
                 v47,
                 0);
      a11 = v46;
    }
    else
    {
      v49 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v42);
      v50 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v49);
      return Liv_Lck_Tablet_LckSaveEchoButton__ResetAfterError_d__16__SetStateMachine(v50);
    }
    return result;
  }
  v21 = *(_QWORD *)(v16 + 32);
  *(_DWORD *)(v16 + 68) = 0;
  *(_DWORD *)(v16 + 56) = -1;
  if ( v21 == 0 )
  {
    Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(v16);
    goto LABEL_30;
  }
  updated = Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(v16);
  v23 = *(__int64 **)(v16 + 32);
  if ( v23 == nullptr )
    goto LABEL_39;
  v24 = *v23;
  v25 = *(unsigned __int16 *)(*v23 + 302);
  if ( *(_WORD *)(*v23 + 302) != 0 )
  {
    v26 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
    while ( *((_QWORD *)v26 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v25;
      v26 += 4;
      if ( v25 == 0 )
        goto LABEL_18;
    }
    v27 = v24 + 16LL * (*v26 + 61) + 312;
  }
  else
  {
LABEL_18:
    v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v16 + 32),
            M_Liv_Lck_ILckService_TypeInfo,
            61);
  }
  v30 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v27)(v23, 1, *(_QWORD *)(v27 + 8));
  if ( v30 == 0 )
    goto LABEL_40;
  a12 = ((__int64 (*)(void))System_Threading_Tasks_Task_object___GetAwaiter)();
  if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___get_IsCompleted)(
          &a12,
          M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__get_IsCompleted__)
      & 1) != 0 )
  {
LABEL_26:
    v31 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter_object___GetResult)(
            &a12,
            M_Method_System_Runtime_CompilerServices_TaskAwaiter_LckResult__GetResult__);
    if ( v31 != 0 )
    {
      if ( *(_BYTE *)(v31 + 16) == 0 )
      {
        if ( v16 != 0 )
        {
          *(_BYTE *)(v16 + 64) = 0;
          *(_DWORD *)(v16 + 68) = 3;
          Liv_Lck_Tablet_LckSaveEchoButton__UpdateVisualState(v16);
          Liv_Lck_Tablet_LckSaveEchoButton__ResetAfterError(v16, v32, v33, v34, v35, v36, v37, v38);
          goto LABEL_30;
        }
        goto LABEL_41;
      }
LABEL_30:
      v39 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
      *a1 = -2;
      v40 = a1 + 2;
      if ( *(_DWORD *)(v39 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
               v40,
               0);
    }
    goto LABEL_37;
  }
  v41 = a12;
  *a1 = 1;
  *((_QWORD *)a1 + 6) = v41;
  ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 12, 0);
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter_object___LckSaveEchoButton__ResetAfterError_d__16_)(
           a1 + 2,
           &a12,
           a1,
           M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter_LckResult___LckSaveEchoButton__ResetAfterError_d__16___);
}


// ===== LckSaveEchoButton.<ResetAfterError> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E74F54-0x4E74FBC
void Liv_Lck_Tablet_LckSaveEchoButton__ResetAfterError_d__16__SetStateMachine()
{
  if ( (byte_6E38B37[2085] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2085] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


