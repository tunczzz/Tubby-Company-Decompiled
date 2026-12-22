// ===== Liv.Lck.LckVideoCapturer :: public void .ctor(ILckVideoTextureProvider videoTextureProvider, ILckActiveCameraConfigurer activeCameraConfigurer, ILckPreviewer previewer, ILckEncoder encoder, ILckOutputConfigurer outputConfigurer, ILckEventBus eventBus)
// RVA 0x4E4CA58-0x4E4CCB4
__int64 __fastcall Liv_Lck_LckVideoCapturer___ctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7)
{
  __int64 v14; // x26
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  unsigned __int64 v20; // d0
  __int64 *v21; // x20
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x8
  __int64 v25; // x19
  __int64 v26; // x9
  __int64 v27; // x1
  __int64 v28; // x2
  _DWORD *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x2
  __int64 v33; // x0

  if ( (byte_6E38B37[1475] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_CameraFramerateChangedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CameraFramerateChangedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckOutputConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_CameraTrackDescriptor__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckVideoCapturer_OnCameraFramerateChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Diagnostics_Stopwatch_TypeInfo);
    byte_6E38B37[1475] = 1;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Diagnostics_Stopwatch_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch___ctor)(v14, 0);
  *(_QWORD *)(a1 + 56) = v14;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v14);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, a2);
  *(_QWORD *)(a1 + 24) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, a3);
  *(_QWORD *)(a1 + 32) = a4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a4);
  *(_QWORD *)(a1 + 40) = a5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, a5);
  *(_QWORD *)(a1 + 48) = a7;
  v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, a7);
  if ( a6 == nullptr )
    goto LABEL_19;
  v16 = *a6;
  v17 = *(unsigned __int16 *)(*a6 + 302);
  if ( *(_WORD *)(*a6 + 302) != 0 )
  {
    v18 = (_DWORD *)(*(_QWORD *)(v16 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_ILckOutputConfigurer_TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_8;
    }
    v19 = v16 + 16LL * (*v18 + 10) + 312;
  }
  else
  {
LABEL_8:
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
            a6,
            M_Liv_Lck_ILckOutputConfigurer_TypeInfo,
            10);
  }
  v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v19)(a6, *(_QWORD *)(v19 + 8));
  if ( v15 != 0
    && (LODWORD(v20) = *(_DWORD *)(v15 + 52),
        v21 = *(__int64 **)(a1 + 48),
        v22 = M_System_Action_LckEvents_CameraFramerateChangedEvent__TypeInfo,
        *(double *)(a1 + 80) = 1.0 / (double)v20,
        v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v22),
        v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_CameraFramerateChangedEvent____ctor)(
                v23,
                a1,
                M_Method_Liv_Lck_LckVideoCapturer_OnCameraFramerateChanged__,
                0),
        v21 != nullptr) )
  {
    v24 = *v21;
    v25 = M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CameraFramerateChangedEvent___;
    v26 = *(unsigned __int16 *)(*v21 + 302);
    v27 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CameraFramerateChangedEvent___ + 32LL);
    v28 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_AddListener_LckEvents_CameraFramerateChangedEvent___ + 80LL);
    if ( *(_WORD *)(*v21 + 302) != 0 )
    {
      v29 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
      while ( *((_QWORD *)v29 - 1) != v27 )
      {
        --v26;
        v29 += 4;
        if ( v26 == 0 )
          goto LABEL_16;
      }
      v30 = v24 + 16LL * (*v29 + (int)v28) + 312;
    }
    else
    {
LABEL_16:
      v30 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v21, v27, v28);
    }
    v31 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v30 + 8), v25);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v31 + 8))(v21, v23, v31);
  }
  else
  {
LABEL_19:
    v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    return Liv_Lck_LckVideoCapturer__SetTargetCaptureFramerate(v33);
  }
}


// ===== Liv.Lck.LckVideoCapturer :: private void SetTargetCaptureFramerate(uint targetCaptureFramerate)
// RVA 0x4E4CCB4-0x4E4CCC8
double __fastcall Liv_Lck_LckVideoCapturer__SetTargetCaptureFramerate(__int64 a1, unsigned int a2)
{
  double result; // d0

  result = 1.0 / (double)a2;
  *(double *)(a1 + 80) = result;
  return result;
}


// ===== Liv.Lck.LckVideoCapturer :: private void OnCameraFramerateChanged(LckEvents.CameraFramerateChangedEvent cameraFramerateChangedEvent)
// RVA 0x4E4CCC8-0x4E4CD34
__int64 __fastcall Liv_Lck_LckVideoCapturer__OnCameraFramerateChanged(__int64 result, __int64 a2, double a3)
{
  __int64 v4; // x19
  __int64 v5; // x0

  v4 = result;
  if ( (byte_6E38B37[1476] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Result__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_uint__get_Success__);
    byte_6E38B37[1476] = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) != 0 )
    {
      LODWORD(a3) = *(_DWORD *)(a2 + 40);
      *(double *)(v4 + 80) = 1.0 / (double)*(unsigned __int64 *)&a3;
    }
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckVideoCapturer__get_ForceCaptureAllFrames(v5);
  }
  return result;
}


// ===== Liv.Lck.LckVideoCapturer :: public bool get_ForceCaptureAllFrames()
// RVA 0x4E4CD34-0x4E4CD3C
__int64 __fastcall Liv_Lck_LckVideoCapturer__get_ForceCaptureAllFrames(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 88);
}


// ===== Liv.Lck.LckVideoCapturer :: public void set_ForceCaptureAllFrames(bool value)
// RVA 0x4E4CD3C-0x4E4CD44
__int64 __fastcall Liv_Lck_LckVideoCapturer__set_ForceCaptureAllFrames(__int64 result, char a2)
{
  *(_BYTE *)(result + 88) = a2;
  return result;
}


// ===== Liv.Lck.LckVideoCapturer :: public bool get_IsCapturing()
// RVA 0x4E4CD44-0x4E4CD4C
__int64 __fastcall Liv_Lck_LckVideoCapturer__get_IsCapturing(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 89);
}


// ===== Liv.Lck.LckVideoCapturer :: private void set_IsCapturing(bool value)
// RVA 0x4E4CD4C-0x4E4CD54
__int64 __fastcall Liv_Lck_LckVideoCapturer__set_IsCapturing(__int64 result, char a2)
{
  *(_BYTE *)(result + 89) = a2;
  return result;
}


// ===== Liv.Lck.LckVideoCapturer :: public void StartCapturing()
// RVA 0x4E4CD54-0x4E4CDDC
__int64 __fastcall Liv_Lck_LckVideoCapturer__StartCapturing(__int64 a1)
{
  if ( (byte_6E38B37[1477] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LckVideoCapturer_CaptureLoopCoroutine);
    byte_6E38B37[1477] = 1;
  }
  *(_BYTE *)(a1 + 89) = 1;
  Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine(a1);
  if ( *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
  return Liv_Lck_LckMonoBehaviourMediator__StartCoroutine();
}


// ===== Liv.Lck.LckVideoCapturer :: private IEnumerator CaptureLoopCoroutine()
// RVA 0x4E4CDDC-0x4E4CE48
__int64 __fastcall Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[1479] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24_TypeInfo);
    byte_6E38B37[1479] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== Liv.Lck.LckVideoCapturer :: public void StopCapturing()
// RVA 0x4E4CE48-0x4E4CEB8
__int64 __fastcall Liv_Lck_LckVideoCapturer__StopCapturing(__int64 a1)
{
  int v2; // w8

  if ( (byte_6E38B37[1478] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LckVideoCapturer_CaptureLoopCoroutine);
    byte_6E38B37[1478] = 1;
  }
  v2 = *(_DWORD *)(M_Liv_Lck_LckMonoBehaviourMediator_TypeInfo + 228LL);
  *(_BYTE *)(a1 + 89) = 0;
  if ( v2 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckMonoBehaviourMediator__StopCoroutineByName(StringLiteral_LckVideoCapturer_CaptureLoopCoroutine);
}


// ===== Liv.Lck.LckVideoCapturer :: public bool HasCurrentFrameBeenCaptured()
// RVA 0x4E4CEB8-0x4E4CEC0
__int64 __fastcall Liv_Lck_LckVideoCapturer__HasCurrentFrameBeenCaptured(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 64);
}


// ===== LckVideoCapturer.<CaptureLoopCoroutine> :: public void .ctor(int <>1__state)
// RVA 0x4E4CEC0-0x4E4CEE8
__int64 __fastcall Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.LckVideoCapturer :: private void PrepareCameraForCapture(ILckCamera camera)
// RVA 0x4E4CEE8-0x4E4D090
__int64 __fastcall Liv_Lck_LckVideoCapturer__PrepareCameraForCapture(__int64 a1, __int64 *a2)
{
  __int64 v4; // x8
  __int64 v5; // x9
  _DWORD *v6; // x10
  __int64 v7; // x0
  __int64 *v8; // x20
  __int64 v9; // x8
  __int64 v10; // x9
  int *v11; // x10
  __int64 v12; // x0
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x9
  _DWORD *v18; // x10
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (byte_6E38B37[1480] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ILckVideoTextureProvider_TypeInfo);
    byte_6E38B37[1480] = 1;
  }
  if ( (Liv_Lck_LckVideoCapturer__CaptureCanBeCulled(a1) & 1) != 0 )
  {
    *(_BYTE *)(a1 + 64) = 0;
    if ( a2 != nullptr )
    {
      v4 = *a2;
      v5 = *(unsigned __int16 *)(*a2 + 302);
      if ( *(_WORD *)(*a2 + 302) != 0 )
      {
        v6 = (_DWORD *)(*(_QWORD *)(v4 + 176) + 8LL);
        while ( *((_QWORD *)v6 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
        {
          --v5;
          v6 += 4;
          if ( v5 == 0 )
            goto LABEL_9;
        }
        v7 = v4 + 16LL * (*v6 + 2) + 312;
      }
      else
      {
LABEL_9:
        v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a2, M_Liv_Lck_ILckCamera_TypeInfo, 2);
      }
      return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v7)(a2, *(_QWORD *)(v7 + 8));
    }
LABEL_27:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckVideoCapturer__CaptureCanBeCulled(v20);
  }
  v8 = *(__int64 **)(a1 + 16);
  *(_BYTE *)(a1 + 64) = 1;
  if ( v8 == nullptr )
    goto LABEL_27;
  v9 = *v8;
  v10 = *(unsigned __int16 *)(*v8 + 302);
  if ( *(_WORD *)(*v8 + 302) != 0 )
  {
    v11 = (int *)(*(_QWORD *)(v9 + 176) + 8LL);
    while ( *((_QWORD *)v11 - 1) != M_ILckVideoTextureProvider_TypeInfo )
    {
      --v10;
      v11 += 4;
      if ( v10 == 0 )
        goto LABEL_15;
    }
    v12 = v9 + 16LL * *v11 + 312;
  }
  else
  {
LABEL_15:
    v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v8, M_ILckVideoTextureProvider_TypeInfo, 0);
  }
  v14 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v12)(v8, *(_QWORD *)(v12 + 8));
  if ( a2 == nullptr )
    goto LABEL_27;
  v15 = *a2;
  v16 = v14;
  v17 = *(unsigned __int16 *)(*a2 + 302);
  if ( *(_WORD *)(*a2 + 302) != 0 )
  {
    v18 = (_DWORD *)(*(_QWORD *)(v15 + 176) + 8LL);
    while ( *((_QWORD *)v18 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
    {
      --v17;
      v18 += 4;
      if ( v17 == 0 )
        goto LABEL_24;
    }
    v19 = v15 + 16LL * (*v18 + 1) + 312;
  }
  else
  {
LABEL_24:
    v19 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a2, M_Liv_Lck_ILckCamera_TypeInfo, 1);
  }
  return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v19)(a2, v16, *(_QWORD *)(v19 + 8));
}


// ===== Liv.Lck.LckVideoCapturer :: private bool CaptureCanBeCulled()
// RVA 0x4E4D090-0x4E4D1BC
__int64 __fastcall Liv_Lck_LckVideoCapturer__CaptureCanBeCulled(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0
  char v7; // w8
  __int64 *v8; // x19
  __int64 v9; // x8
  __int64 v10; // x9
  int *v11; // x10
  __int64 v12; // x0
  __int64 v14; // x0

  if ( (byte_6E38B37[1483] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Encoding_ILckEncoder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckPreviewer_TypeInfo);
    byte_6E38B37[1483] = 1;
  }
  v2 = *(__int64 **)(a1 + 40);
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_Encoding_ILckEncoder_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
             *(_QWORD *)(a1 + 40),
             M_Liv_Lck_Encoding_ILckEncoder_TypeInfo,
             0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8)) & 1) != 0 )
    {
      v7 = 0;
      return v7 & 1;
    }
    v8 = *(__int64 **)(a1 + 32);
    if ( v8 != nullptr )
    {
      v9 = *v8;
      v10 = *(unsigned __int16 *)(*v8 + 302);
      if ( *(_WORD *)(*v8 + 302) != 0 )
      {
        v11 = (int *)(*(_QWORD *)(v9 + 176) + 8LL);
        while ( *((_QWORD *)v11 - 1) != M_Liv_Lck_ILckPreviewer_TypeInfo )
        {
          --v10;
          v11 += 4;
          if ( v10 == 0 )
            goto LABEL_17;
        }
        v12 = v9 + 16LL * *v11 + 312;
      }
      else
      {
LABEL_17:
        v12 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v8, M_Liv_Lck_ILckPreviewer_TypeInfo, 0);
      }
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v12)(v8, *(_QWORD *)(v12 + 8)) ^ 1;
      return v7 & 1;
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckVideoCapturer__HandleCameraFrame(v14);
}


// ===== Liv.Lck.LckVideoCapturer :: private void HandleCameraFrame(ILckCamera activeCamera)
// RVA 0x4E4D1BC-0x4E4D314
__int64 __fastcall Liv_Lck_LckVideoCapturer__HandleCameraFrame(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  double v13; // d0
  double v14; // d1
  double v15; // d2
  __int64 result; // x0
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  double v21; // d0
  __int64 v22; // x0

  if ( (byte_6E38B37[1481] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckCamera_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    byte_6E38B37[1481] = 1;
  }
  v12 = *(_QWORD *)(a1 + 56);
  a10 = 0;
  if ( v12 == 0 )
    goto LABEL_21;
  a10 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__get_Elapsed)(v12, 0);
  if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
  v13 = ((double (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_TotalSeconds)(&a10, 0);
  v15 = *(double *)(a1 + 72);
  v14 = *(double *)(a1 + 80);
  if ( v13 + v15 >= v14 || *(_BYTE *)(a1 + 88) != 0 )
  {
    v21 = ((double (__fastcall *)(double))fmod)(v15 + v13 - v14);
    v22 = *(_QWORD *)(a1 + 56);
    *(double *)(a1 + 72) = v21;
    if ( v22 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Restart)(v22, 0);
      return Liv_Lck_LckVideoCapturer__PrepareCameraForCapture(a1, a2);
    }
    goto LABEL_21;
  }
  *(_BYTE *)(a1 + 64) = 0;
  result = Liv_Lck_Settings_LckSettings__get_Instance();
  if ( result == 0 )
    goto LABEL_21;
  if ( *(_BYTE *)(result + 103) != 0 )
    return result;
  if ( a2 == nullptr )
  {
LABEL_21:
    ((void (*)(void))unk_2D83BE0)();
    return Liv_Lck_Settings_LckSettings__get_Instance();
  }
  v17 = *a2;
  v18 = *(unsigned __int16 *)(*a2 + 302);
  if ( *(_WORD *)(*a2 + 302) != 0 )
  {
    v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
    while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckCamera_TypeInfo )
    {
      --v18;
      v19 += 4;
      if ( v18 == 0 )
        goto LABEL_15;
    }
    v20 = v17 + 16LL * (*v19 + 2) + 312;
  }
  else
  {
LABEL_15:
    v20 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(a2, M_Liv_Lck_ILckCamera_TypeInfo, 2);
  }
  return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v20)(a2, *(_QWORD *)(v20 + 8));
}


// ===== Liv.Lck.LckVideoCapturer :: private void HandleCameraFrame()
// RVA 0x4E4D534-0x4E4D614
__int64 __fastcall Liv_Lck_LckVideoCapturer__HandleCameraFrame_0(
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
  int *v14; // x10
  __int64 v15; // x0
  __int64 result; // x0
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 *v23; // x1
  __int64 v24; // x0

  if ( (byte_6E38B37[1482] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckActiveCameraConfigurer_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_ILckCamera__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_ILckCamera__get_Success__);
    byte_6E38B37[1482] = 1;
  }
  v11 = *(__int64 **)(a1 + 24);
  if ( v11 == nullptr )
    goto LABEL_15;
  v12 = *v11;
  v13 = *(unsigned __int16 *)(*v11 + 302);
  if ( *(_WORD *)(*v11 + 302) != 0 )
  {
    v14 = (int *)(*(_QWORD *)(v12 + 176) + 8LL);
    while ( *((_QWORD *)v14 - 1) != M_Liv_Lck_ILckActiveCameraConfigurer_TypeInfo )
    {
      --v13;
      v14 += 4;
      if ( v13 == 0 )
        goto LABEL_8;
    }
    v15 = v12 + 16LL * *v14 + 312;
  }
  else
  {
LABEL_8:
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
            *(_QWORD *)(a1 + 24),
            M_Liv_Lck_ILckActiveCameraConfigurer_TypeInfo,
            0);
  }
  result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v15)(v11, *(_QWORD *)(v15 + 8));
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 16) != 0 )
    {
      v23 = *(__int64 **)(result + 40);
      if ( v23 != nullptr )
        return Liv_Lck_LckVideoCapturer__HandleCameraFrame(a1, v23, v17, v18, v19, v20, v21, v22, a9, a10);
    }
  }
  else
  {
LABEL_15:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckVideoCapturer__Dispose(v24);
  }
  return result;
}


// ===== Liv.Lck.LckVideoCapturer :: public void Dispose()
// RVA 0x4E4D614-0x4E4D72C
__int64 __fastcall Liv_Lck_LckVideoCapturer__Dispose(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x9
  __int64 v8; // x1
  __int64 v9; // x2
  _DWORD *v10; // x10
  __int64 v11; // x0
  __int64 v12; // x2
  __int64 v14; // x0

  if ( (byte_6E38B37[1484] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckEvents_CameraFramerateChangedEvent__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CameraFramerateChangedEvent___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_LckVideoCapturer_OnCameraFramerateChanged__);
    byte_6E38B37[1484] = 1;
  }
  if ( *(_BYTE *)(a1 + 89) != 0 )
    Liv_Lck_LckVideoCapturer__StopCapturing(a1);
  v2 = *(__int64 **)(a1 + 48);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckEvents_CameraFramerateChangedEvent__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_LckEvents_CameraFramerateChangedEvent____ctor)(
         v3,
         a1,
         M_Method_Liv_Lck_LckVideoCapturer_OnCameraFramerateChanged__,
         0);
  if ( v2 != nullptr )
  {
    v5 = *v2;
    v6 = M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CameraFramerateChangedEvent___;
    v7 = *(unsigned __int16 *)(*v2 + 302);
    v8 = *(_QWORD *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CameraFramerateChangedEvent___ + 32LL);
    v9 = *(unsigned __int16 *)(M_Method_Liv_Lck_ILckEventBus_RemoveListener_LckEvents_CameraFramerateChangedEvent___
                             + 80LL);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v10 = (_DWORD *)(*(_QWORD *)(v5 + 176) + 8LL);
      while ( *((_QWORD *)v10 - 1) != v8 )
      {
        --v7;
        v10 += 4;
        if ( v7 == 0 )
          goto LABEL_10;
      }
      v11 = v5 + 16LL * (*v10 + (int)v9) + 312;
    }
    else
    {
LABEL_10:
      v11 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64))unk_2DBCD4C)(v2, v8, v9);
    }
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v11 + 8), v6);
    return (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v12 + 8))(v2, v3, v12);
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24__System_IDisposable_Dispose(v14);
  }
}


// ===== LckVideoCapturer.<CaptureLoopCoroutine> :: private void System.IDisposable.Dispose()
// RVA 0x4E4D72C-0x4E4D730
void Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24__System_IDisposable_Dispose()
{
  ;
}


// ===== LckVideoCapturer.<CaptureLoopCoroutine> :: private bool MoveNext()
// RVA 0x4E4D730-0x4E4D7C0
__int64 __fastcall Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24__MoveNext(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // w8
  __int64 v9; // x20
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v14; // x0

  v8 = *(_DWORD *)(a1 + 16);
  v9 = *(_QWORD *)(a1 + 32);
  if ( v8 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    if ( v9 != 0 )
    {
LABEL_7:
      if ( *(_BYTE *)(v9 + 89) != 0 )
      {
        Liv_Lck_LckVideoCapturer__HandleCameraFrame_0(v9, a2, a3, a4, a5, a6, a7, a8);
        *(_QWORD *)(a1 + 24) = 0;
        v12 = a1 + 24;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v12, 0);
        *(_DWORD *)(v12 - 8) = 1;
        return 1;
      }
      return 0;
    }
  }
  else
  {
    if ( v8 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    if ( v9 != 0 )
    {
      v11 = *(_QWORD *)(v9 + 56);
      if ( v11 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))System_Diagnostics_Stopwatch__Start)(v11, 0);
        *(_QWORD *)(v9 + 72) = 0;
        goto LABEL_7;
      }
    }
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24__System_Collections_Generic_IEnumerator_System_Object__get_Current(v14);
}


// ===== LckVideoCapturer.<CaptureLoopCoroutine> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E4D7C0-0x4E4D7C8
__int64 __fastcall Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckVideoCapturer.<CaptureLoopCoroutine> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E4D7C8-0x4E4D800
__int64 Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckVideoCapturer.<CaptureLoopCoroutine> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E4D800-0x4E4D808
__int64 __fastcall Liv_Lck_LckVideoCapturer__CaptureLoopCoroutine_d__24__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


