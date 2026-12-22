// ===== Liv.Lck.Tablet.LckRecordButton :: private void Start()
// RVA 0x4E728A4-0x4E72C2C
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__Start(__int64 a1)
{
  __int64 result; // x0
  __int64 *v3; // x20
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x9
  int *v7; // x10
  __int64 v8; // x0
  __int64 *v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 *v16; // x20
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 *v22; // x20
  __int64 v23; // x21
  __int64 v24; // x8
  __int64 v25; // x9
  _DWORD *v26; // x10
  __int64 v27; // x0
  __int64 *v28; // x20
  __int64 v29; // x21
  __int64 v30; // x8
  __int64 v31; // x9
  _DWORD *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (byte_6E38B37[2063] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingPaused__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingResumed__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingSaved__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingStopped__);
    byte_6E38B37[2063] = 1;
  }
  result = Liv_Lck_Tablet_LckRecordButton__EnsureLckService(a1);
  v3 = *(__int64 **)(a1 + 32);
  if ( v3 != nullptr )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v4,
      a1,
      M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingStarted__,
      0);
    v5 = *v3;
    v6 = *(unsigned __int16 *)(*v3 + 302);
    if ( *(_WORD *)(*v3 + 302) != 0 )
    {
      v7 = (int *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v7 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v6;
        v7 += 4;
        if ( v6 == 0 )
          goto LABEL_8;
      }
      v8 = v5 + 16LL * *v7 + 312;
    }
    else
    {
LABEL_8:
      v8 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v3, M_Liv_Lck_ILckService_TypeInfo, 0);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v8)(v3, v4, *(_QWORD *)(v8 + 8));
    v9 = *(__int64 **)(a1 + 32);
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v10,
            a1,
            M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingStopped__,
            0);
    if ( v9 == nullptr )
      goto LABEL_40;
    v12 = *v9;
    v13 = *(unsigned __int16 *)(*v9 + 302);
    if ( *(_WORD *)(*v9 + 302) != 0 )
    {
      v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
      while ( *((_QWORD *)v14 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v13;
        v14 += 4;
        if ( v13 == 0 )
          goto LABEL_16;
      }
      v15 = v12 + 16LL * (*v14 + 6) + 312;
    }
    else
    {
LABEL_16:
      v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v9, M_Liv_Lck_ILckService_TypeInfo, 6);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v15)(v9, v10, *(_QWORD *)(v15 + 8));
    v16 = *(__int64 **)(a1 + 32);
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v17,
            a1,
            M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingPaused__,
            0);
    if ( v16 == nullptr )
      goto LABEL_40;
    v18 = *v16;
    v19 = *(unsigned __int16 *)(*v16 + 302);
    if ( *(_WORD *)(*v16 + 302) != 0 )
    {
      v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v19;
        v20 += 4;
        if ( v19 == 0 )
          goto LABEL_23;
      }
      v21 = v18 + 16LL * (*v20 + 2) + 312;
    }
    else
    {
LABEL_23:
      v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v16, M_Liv_Lck_ILckService_TypeInfo, 2);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v21)(v16, v17, *(_QWORD *)(v21 + 8));
    v22 = *(__int64 **)(a1 + 32);
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v23,
            a1,
            M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingResumed__,
            0);
    if ( v22 == nullptr )
      goto LABEL_40;
    v24 = *v22;
    v25 = *(unsigned __int16 *)(*v22 + 302);
    if ( *(_WORD *)(*v22 + 302) != 0 )
    {
      v26 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
      while ( *((_QWORD *)v26 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v25;
        v26 += 4;
        if ( v25 == 0 )
          goto LABEL_30;
      }
      v27 = v24 + 16LL * (*v26 + 4) + 312;
    }
    else
    {
LABEL_30:
      v27 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v22, M_Liv_Lck_ILckService_TypeInfo, 4);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v27)(v22, v23, *(_QWORD *)(v27 + 8));
    v28 = *(__int64 **)(a1 + 32);
    v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_RecordingData___TypeInfo);
    v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v29,
            a1,
            M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingSaved__,
            0);
    if ( v28 != nullptr )
    {
      v30 = *v28;
      v31 = *(unsigned __int16 *)(*v28 + 302);
      if ( *(_WORD *)(*v28 + 302) != 0 )
      {
        v32 = (_DWORD *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v32 - 1) != M_Liv_Lck_ILckService_TypeInfo )
        {
          --v31;
          v32 += 4;
          if ( v31 == 0 )
            goto LABEL_37;
        }
        v33 = v30 + 16LL * (*v32 + 14) + 312;
      }
      else
      {
LABEL_37:
        v33 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v28, M_Liv_Lck_ILckService_TypeInfo, 14);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v33)(v28, v29, *(_QWORD *)(v33 + 8));
    }
    else
    {
LABEL_40:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
      return Liv_Lck_Tablet_LckRecordButton__EnsureLckService(v34);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void EnsureLckService()
// RVA 0x4E72C2C-0x4E72CE0
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__EnsureLckService(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( (byte_6E38B37[2071] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Could_not_get_Service);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckRecordButton);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EnsureLckService);
    byte_6E38B37[2071] = 1;
  }
  if ( *(_QWORD *)(v1 + 32) == 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return Liv_Lck_LckLog__LogWarning(
             StringLiteral_LCK_Could_not_get_Service,
             StringLiteral_EnsureLckService,
             StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Tablet_LckRecordButton,
             199,
             0);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void Update()
// RVA 0x4E72CE0-0x4E72D14
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__Update(__int64 a1)
{
  __int64 result; // x0

  result = Liv_Lck_Tablet_LckRecordButton__EnsureLckService(a1);
  if ( *(_DWORD *)(a1 + 80) == 3 && *(_QWORD *)(a1 + 32) != 0 )
    return Liv_Lck_Tablet_LckRecordButton__UpdateRecordDurationText(a1);
  return result;
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void UpdateRecordDurationText()
// RVA 0x4E72D14-0x4E72FFC
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__UpdateRecordDurationText(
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
  __int64 *v15; // x20
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 result; // x0
  int v21; // w20
  int v22; // w21
  float v23; // s8
  int v24; // w20
  float v25; // s9
  int v26; // w23
  float v27; // s8
  __int64 v28; // x19
  __int64 v29; // x20
  __int64 v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (byte_6E38B37[2064] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0_00___1_00___2_00_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0_00___1_00_);
    byte_6E38B37[2064] = 1;
  }
  v15 = *(__int64 **)(a1 + 32);
  a14 = 0;
  if ( v15 != nullptr )
  {
    v16 = *v15;
    v17 = *(unsigned __int16 *)(*v15 + 302);
    if ( *(_WORD *)(*v15 + 302) != 0 )
    {
      v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
      while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v17;
        v18 += 4;
        if ( v17 == 0 )
          goto LABEL_8;
      }
      v19 = v16 + 16LL * (*v18 + 27) + 312;
    }
    else
    {
LABEL_8:
      v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v15, M_Liv_Lck_ILckService_TypeInfo, 27);
    }
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(v15, *(_QWORD *)(v19 + 8));
    if ( result != 0 )
    {
      if ( *(_BYTE *)(result + 16) == 0 )
        return result;
      a14 = *(_QWORD *)(result + 40);
      if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
      v21 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Hours)(&a14, 0);
      if ( unk_6E346A3 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E346A3 = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Minutes)(&a14, 0);
      if ( unk_6E346A3 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E346A3 = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v23 = (float)v21;
      v24 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Seconds)(&a14, 0);
      if ( unk_6E346A3 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E346A3 = 1;
      }
      v26 = (int)v23;
      v27 = (float)v24;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v25 = (float)v22;
      v28 = *(_QWORD *)(a1 + 48);
      if ( v26 != 0 )
      {
        HIDWORD(a10) = v26;
        v29 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        LODWORD(a10) = (int)v25;
        v30 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        HIDWORD(a9) = (int)v27;
        v31 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
        v32 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                StringLiteral__0_00___1_00___2_00_,
                v29,
                v30,
                v31,
                0);
      }
      else
      {
        HIDWORD(a10) = (int)v25;
        v33 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
        LODWORD(a10) = (int)v27;
        v34 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        v32 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                StringLiteral__0_00___1_00_,
                v33,
                v34,
                0);
      }
      if ( v28 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v28 + 1368LL))(
                 v28,
                 v32,
                 *(_QWORD *)(*(_QWORD *)v28 + 1376LL));
    }
  }
  v35 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckRecordButton__OnError(v35);
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void OnError()
// RVA 0x4E72FFC-0x4E730DC
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__OnError(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E38B37[2065] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ERROR);
    byte_6E38B37[2065] = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 80) = 4;
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 1368LL))(
      v2,
      StringLiteral_ERROR,
      *(_QWORD *)(*(_QWORD *)v2 + 1376LL));
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v3, 0, 0);
      v4 = *(_QWORD *)(a1 + 64);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Selectable__set_interactable)(v4, 0, 0);
        v5 = *(_QWORD *)(a1 + 72);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) == 0 )
          goto LABEL_11;
        v6 = *(_QWORD *)(a1 + 72);
        if ( v6 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v6, 0, 0);
LABEL_11:
          v7 = a1;
          return Liv_Lck_Tablet_LckRecordButton__ResetAfterError(v7);
        }
      }
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckRecordButton__ResetAfterError(v7);
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private Task ResetAfterError()
// RVA 0x4E730DC-0x4E731B4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__ResetAfterError(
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

  if ( (byte_6E38B37[2066] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckRecordButton__ResetAfterError_d__12___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2066] = 1;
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckRecordButton__ResetAfterError_d__12_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckRecordButton__ResetAfterError_d__12___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void OnRecordingStarted(LckResult result)
// RVA 0x4E731B4-0x4E731FC
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__OnRecordingStarted(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) == 0 )
      return Liv_Lck_Tablet_LckRecordButton__OnError(a1);
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 != 0 )
    {
      result = Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v3, 0, 0);
      *(_DWORD *)(a1 + 80) = 3;
      return result;
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckRecordButton__OnRecordingPaused(v5);
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void OnRecordingPaused(LckResult result)
// RVA 0x4E731FC-0x4E732F0
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__OnRecordingPaused(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[2067] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PAUSED);
    byte_6E38B37[2067] = 1;
  }
  if ( a2 == 0 )
  {
LABEL_15:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckRecordButton__OnRecordingResumed(v8);
  }
  if ( *(_BYTE *)(a2 + 16) == 0 )
    return Liv_Lck_Tablet_LckRecordButton__OnError(a1);
  v4 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 80) = 2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
    if ( (result & 1) == 0 )
    {
      v7 = *(_QWORD *)(a1 + 48);
      if ( v7 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 1368LL))(
                 v7,
                 StringLiteral_PAUSED,
                 *(_QWORD *)(*(_QWORD *)v7 + 1376LL));
      goto LABEL_15;
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void OnRecordingResumed(LckResult result)
// RVA 0x4E732F0-0x4E73314
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__OnRecordingResumed(
        __int64 result,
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

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
      *(_DWORD *)(result + 80) = 3;
    else
      return Liv_Lck_Tablet_LckRecordButton__OnError(result);
  }
  else
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckRecordButton__OnRecordingStopped(v10);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void OnRecordingStopped(LckResult result)
// RVA 0x4E73314-0x4E7343C
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__OnRecordingStopped(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E38B37[2068] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SAVING);
    byte_6E38B37[2068] = 1;
  }
  if ( a2 == 0 )
    goto LABEL_17;
  if ( *(_BYTE *)(a2 + 16) == 0 )
    return Liv_Lck_Tablet_LckRecordButton__OnError(a1);
  v4 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 80) = 1;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
    if ( (result & 1) == 0 )
    {
      v7 = *(_QWORD *)(a1 + 48);
      if ( v7 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 1368LL))(
          v7,
          StringLiteral_SAVING,
          *(_QWORD *)(*(_QWORD *)v7 + 1376LL));
        if ( *(_QWORD *)(a1 + 56) != 0 )
        {
          Liv_Lck_UI_LckToggle__SetToggleVisualsOff();
          v8 = *(_QWORD *)(a1 + 56);
          if ( v8 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v8, 0, 0);
            if ( *(_QWORD *)(a1 + 64) != 0 )
              JUMPOUT(0x65D6EDC);
          }
        }
      }
LABEL_17:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LckRecordButton__OnRecordingSaved(v9);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void OnRecordingSaved(LckResult<RecordingData> result)
// RVA 0x4E7343C-0x4E73524
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__OnRecordingSaved(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x20
  __int64 v8; // x0

  if ( (byte_6E38B37[2069] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_RecordingData__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2069] = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) == 0 )
      return Liv_Lck_Tablet_LckRecordButton__OnError(a1);
    v4 = *(_QWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 80) = 0;
    if ( v4 != 0 )
    {
      Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v4, 1, 0);
      v5 = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
      if ( (result & 1) == 0 )
      {
        v7 = *(_QWORD *)(a1 + 56);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
        if ( (result & 1) == 0 )
        {
          v8 = a1;
          return Liv_Lck_Tablet_LckRecordButton__ResetButtonVisuals(v8);
        }
      }
      return result;
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckRecordButton__ResetButtonVisuals(v8);
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void ResetButtonVisuals()
// RVA 0x4E73524-0x4E735B4
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__ResetButtonVisuals(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (byte_6E38B37[2070] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RECORD);
    byte_6E38B37[2070] = 1;
  }
  v2 = a1[6];
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 1368LL))(
      v2,
      StringLiteral_RECORD,
      *(_QWORD *)(*(_QWORD *)v2 + 1376LL));
    v3 = a1[7];
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v3, 1, 0);
      v4 = a1[8];
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Selectable__set_interactable)(v4, 1, 0);
        if ( a1[7] != 0 )
          return Liv_Lck_UI_LckToggle__SetToggleVisualsOff();
      }
    }
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckRecordButton__OnDestroy(v6);
}


// ===== Liv.Lck.Tablet.LckRecordButton :: private void OnDestroy()
// RVA 0x4E735B4-0x4E73938
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__OnDestroy(__int64 result)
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
  __int64 *v21; // x20
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x9
  _DWORD *v25; // x10
  __int64 v26; // x0
  __int64 *v27; // x20
  __int64 v28; // x21
  __int64 v29; // x8
  __int64 v30; // x9
  _DWORD *v31; // x10
  __int64 v32; // x0
  __int64 v33; // x0

  v1 = result;
  if ( (byte_6E38B37[2072] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult_RecordingData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingPaused__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingResumed__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingSaved__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingStarted__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingStopped__);
    byte_6E38B37[2072] = 1;
  }
  v2 = *(__int64 **)(v1 + 32);
  if ( v2 != nullptr )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v3,
      v1,
      M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingStarted__,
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
      v7 = v4 + 16LL * (*v6 + 1) + 312;
    }
    else
    {
LABEL_8:
      v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 1);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v7)(v2, v3, *(_QWORD *)(v7 + 8));
    v8 = *(__int64 **)(v1 + 32);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v9,
            v1,
            M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingStopped__,
            0);
    if ( v8 == nullptr )
      goto LABEL_40;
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
      v14 = v11 + 16LL * (*v13 + 7) + 312;
    }
    else
    {
LABEL_16:
      v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v8, M_Liv_Lck_ILckService_TypeInfo, 7);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v14)(v8, v9, *(_QWORD *)(v14 + 8));
    v15 = *(__int64 **)(v1 + 32);
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v16,
            v1,
            M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingPaused__,
            0);
    if ( v15 == nullptr )
      goto LABEL_40;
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
      v20 = v17 + 16LL * (*v19 + 3) + 312;
    }
    else
    {
LABEL_23:
      v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v15, M_Liv_Lck_ILckService_TypeInfo, 3);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v20)(v15, v16, *(_QWORD *)(v20 + 8));
    v21 = *(__int64 **)(v1 + 32);
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v22,
            v1,
            M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingResumed__,
            0);
    if ( v21 == nullptr )
      goto LABEL_40;
    v23 = *v21;
    v24 = *(unsigned __int16 *)(*v21 + 302);
    if ( *(_WORD *)(*v21 + 302) != 0 )
    {
      v25 = (_DWORD *)(*(_QWORD *)(v23 + 176) + 8LL);
      while ( *((_QWORD *)v25 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v24;
        v25 += 4;
        if ( v24 == 0 )
          goto LABEL_30;
      }
      v26 = v23 + 16LL * (*v25 + 5) + 312;
    }
    else
    {
LABEL_30:
      v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v21, M_Liv_Lck_ILckService_TypeInfo, 5);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v26)(v21, v22, *(_QWORD *)(v26 + 8));
    v27 = *(__int64 **)(v1 + 32);
    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult_RecordingData___TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v28,
            v1,
            M_Method_Liv_Lck_Tablet_LckRecordButton_OnRecordingSaved__,
            0);
    if ( v27 != nullptr )
    {
      v29 = *v27;
      v30 = *(unsigned __int16 *)(*v27 + 302);
      if ( *(_WORD *)(*v27 + 302) != 0 )
      {
        v31 = (_DWORD *)(*(_QWORD *)(v29 + 176) + 8LL);
        while ( *((_QWORD *)v31 - 1) != M_Liv_Lck_ILckService_TypeInfo )
        {
          --v30;
          v31 += 4;
          if ( v30 == 0 )
            goto LABEL_37;
        }
        v32 = v29 + 16LL * (*v31 + 15) + 312;
      }
      else
      {
LABEL_37:
        v32 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v27, M_Liv_Lck_ILckService_TypeInfo, 15);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v32)(v27, v28, *(_QWORD *)(v32 + 8));
    }
    else
    {
LABEL_40:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
      return Liv_Lck_Tablet_LckRecordButton___ctor(v33);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckRecordButton :: public void .ctor()
// RVA 0x4E73938-0x4E73940
void Liv_Lck_Tablet_LckRecordButton___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== LckRecordButton.<ResetAfterError> :: private void MoveNext()
// RVA 0x4E73940-0x4E73BD8
__int64 __fastcall Liv_Lck_Tablet_LckRecordButton__ResetAfterError_d__12__MoveNext(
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
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  int *v23; // x19
  __int64 v24; // x0
  int v25; // w1
  _QWORD **v26; // x20
  __int64 v27; // x0
  int v28; // w21
  _QWORD *v29; // x20
  int *v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (byte_6E38B37[2073] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckRecordButton__ResetAfterError_d__12___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[2073] = 1;
  }
  v13 = *a1;
  v14 = *((_QWORD *)a1 + 4);
  a12 = 0;
  a10 = 0;
  if ( v13 != 0 )
  {
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Delay_0)(2000, 0);
    if ( v15 == 0 )
      goto LABEL_23;
    a12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__GetAwaiter)(v15, 0);
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__get_IsCompleted)(
            &a12,
            0)
        & 1) == 0 )
    {
      v16 = a12;
      *a1 = 0;
      *((_QWORD *)a1 + 5) = v16;
      ((void (__fastcall *)(int *, _QWORD))unk_2D838E4)(a1 + 10, 0);
      if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckRecordButton__ResetAfterError_d__12_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckRecordButton__ResetAfterError_d__12___);
    }
  }
  else
  {
    v18 = *((_QWORD *)a1 + 5);
    *((_QWORD *)a1 + 5) = 0;
    *a1 = -1;
    a12 = v18;
  }
  v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Runtime_CompilerServices_TaskAwaiter__GetResult)(&a12, 0);
  if ( v14 == 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
LABEL_23:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    goto LABEL_24;
  }
  v20 = *(_QWORD *)(v14 + 72);
  *(_DWORD *)(v14 + 80) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) == 0 )
    goto LABEL_18;
  v21 = *(_QWORD *)(v14 + 72);
  if ( v21 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_enabled)(v21, 1, 0);
LABEL_18:
    Liv_Lck_Tablet_LckRecordButton__ResetButtonVisuals((_QWORD *)v14);
    v22 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
    *a1 = -2;
    v23 = a1 + 2;
    if ( *(_DWORD *)(v22 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
             v23,
             0);
  }
LABEL_24:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
  if ( v25 == 1 )
  {
    v26 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v24);
    v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v27, **v26) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v26;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v28 = a10;
    v29 = *v26;
    *(&a9 + a10) = (__int64)v29;
    a10 = v28 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v30 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v30,
               v29,
               0);
    a10 = v28;
  }
  else
  {
    v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v24);
    v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
    return Liv_Lck_Tablet_LckRecordButton__ResetAfterError_d__12__SetStateMachine(v32);
  }
  return result;
}


// ===== LckRecordButton.<ResetAfterError> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E73BD8-0x4E73C40
void Liv_Lck_Tablet_LckRecordButton__ResetAfterError_d__12__SetStateMachine()
{
  if ( (byte_6E38B37[2074] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2074] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


