// ===== Liv.Lck.Tablet.LckStreamButton :: private void Start()
// RVA 0x4E74FBC-0x4E75160
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__Start(__int64 a1)
{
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
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2

  if ( (byte_6E38B37[2086] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckStreamButton_OnStreamingStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckStreamButton_OnStreamingStopped__);
    byte_6E38B37[2086] = 1;
  }
  v2 = *(__int64 **)(a1 + 32);
  if ( v2 != nullptr )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v3,
      a1,
      M_Method_Liv_Lck_Tablet_LckStreamButton_OnStreamingStarted__,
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
      v7 = v4 + 16LL * (*v6 + 8) + 312;
    }
    else
    {
LABEL_8:
      v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 8);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v7)(v2, v3, *(_QWORD *)(v7 + 8));
    v8 = *(__int64 **)(a1 + 32);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v9,
            a1,
            M_Method_Liv_Lck_Tablet_LckStreamButton_OnStreamingStopped__,
            0);
    if ( v8 == nullptr )
    {
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
      return Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v15, v16, v17);
    }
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
          goto LABEL_15;
      }
      v14 = v11 + 16LL * (*v13 + 10) + 312;
    }
    else
    {
LABEL_15:
      v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v8, M_Liv_Lck_ILckService_TypeInfo, 10);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v14)(v8, v9, *(_QWORD *)(v14 + 8));
  }
  v15 = a1;
  v16 = 0;
  v17 = 0;
  return Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v15, v16, v17);
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void ValidateMeshColors(bool isPressed = False, bool isHovering = False)
// RVA 0x4E75160-0x4E752A8
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(__int64 a1, char a2, char a3)
{
  __int64 v6; // x22
  __int64 result; // x0
  float *v8; // x8
  float *v9; // x11
  float *v10; // x8
  float *v11; // x9
  float *v12; // x10
  float *v13; // x11
  float *v14; // x11
  float *v15; // x11
  __int64 v16; // x0

  if ( (byte_6E38B37[2097] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2097] = 1;
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 120) == 6 )
    {
      v8 = *(float **)(a1 + 88);
      if ( v8 != nullptr )
        goto LABEL_8;
    }
    else
    {
      v8 = *(float **)(a1 + 80);
      if ( (a2 & 1) != 0 )
      {
        if ( v8 != nullptr )
        {
          Liv_Lck_Tablet_LckStreamButton__SetDefaultColor(a1, v8[14], v8[15], v8[16], v8[17]);
          v14 = *(float **)(a1 + 88);
          if ( v14 != nullptr )
          {
            v10 = v14 + 14;
            v11 = v14 + 15;
            v12 = v14 + 16;
            v13 = v14 + 17;
            return Liv_Lck_Tablet_LckStreamButton__SetStreamingColor(a1, *v10, *v11, *v12, *v13);
          }
        }
        goto LABEL_21;
      }
      if ( (a3 & 1) != 0 )
      {
        if ( v8 != nullptr )
        {
          Liv_Lck_Tablet_LckStreamButton__SetDefaultColor(a1, v8[10], v8[11], v8[12], v8[13]);
          v15 = *(float **)(a1 + 88);
          if ( v15 != nullptr )
          {
            v10 = v15 + 10;
            v11 = v15 + 11;
            v12 = v15 + 12;
            v13 = v15 + 13;
            return Liv_Lck_Tablet_LckStreamButton__SetStreamingColor(a1, *v10, *v11, *v12, *v13);
          }
        }
      }
      else if ( v8 != nullptr )
      {
LABEL_8:
        Liv_Lck_Tablet_LckStreamButton__SetDefaultColor(a1, v8[6], v8[7], v8[8], v8[9]);
        v9 = *(float **)(a1 + 88);
        if ( v9 != nullptr )
        {
          v10 = v9 + 6;
          v11 = v9 + 7;
          v12 = v9 + 8;
          v13 = v9 + 9;
          return Liv_Lck_Tablet_LckStreamButton__SetStreamingColor(a1, *v10, *v11, *v12, *v13);
        }
      }
    }
LABEL_21:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckStreamButton__Update(v16);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void Update()
// RVA 0x4E752A8-0x4E752C4
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__Update(__int64 result)
{
  if ( *(_DWORD *)(result + 120) == 2 && *(_QWORD *)(result + 32) != 0 )
    return Liv_Lck_Tablet_LckStreamButton__UpdateStreamDurationText();
  return result;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void UpdateStreamDurationText()
// RVA 0x4E752C4-0x4E755DC
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__UpdateStreamDurationText(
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
  __int64 v15; // x0
  __int64 *v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  _DWORD *v19; // x10
  __int64 v20; // x0
  __int64 result; // x0
  int v22; // w20
  int v23; // w21
  float v24; // s8
  int v25; // w20
  float v26; // s9
  int v27; // w23
  float v28; // s8
  __int64 v29; // x19
  __int64 v30; // x20
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 v35; // x0
  __int64 v36; // x0

  if ( (byte_6E38B37[2087] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_TimeSpan__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_00_00);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0_00___1_00___2_00_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0_00___1_00_);
    byte_6E38B37[2087] = 1;
  }
  v15 = *(_QWORD *)(a1 + 56);
  a14 = 0;
  if ( v15 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 1368LL))(
      v15,
      StringLiteral_00_00,
      *(_QWORD *)(*(_QWORD *)v15 + 1376LL));
    v16 = *(__int64 **)(a1 + 32);
    if ( v16 != nullptr )
    {
      v17 = *v16;
      v18 = *(unsigned __int16 *)(*v16 + 302);
      if ( *(_WORD *)(*v16 + 302) != 0 )
      {
        v19 = (_DWORD *)(*(_QWORD *)(v17 + 176) + 8LL);
        while ( *((_QWORD *)v19 - 1) != M_Liv_Lck_ILckService_TypeInfo )
        {
          --v18;
          v19 += 4;
          if ( v18 == 0 )
            goto LABEL_9;
        }
        v20 = v17 + 16LL * (*v19 + 28) + 312;
      }
      else
      {
LABEL_9:
        v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
                *(_QWORD *)(a1 + 32),
                M_Liv_Lck_ILckService_TypeInfo,
                28);
      }
      result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v20)(v16, *(_QWORD *)(v20 + 8));
      if ( result != 0 )
      {
        if ( *(_BYTE *)(result + 16) == 0 )
          return result;
        a14 = *(_QWORD *)(result + 40);
        if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
        v22 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Hours)(&a14, 0);
        if ( unk_6E346A3 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E346A3 = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v23 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Minutes)(&a14, 0);
        if ( unk_6E346A3 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E346A3 = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v24 = (float)v22;
        v25 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Seconds)(&a14, 0);
        if ( unk_6E346A3 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E346A3 = 1;
        }
        v27 = (int)v24;
        v28 = (float)v25;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v26 = (float)v23;
        v29 = *(_QWORD *)(a1 + 56);
        if ( v27 != 0 )
        {
          HIDWORD(a10) = v27;
          v30 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          LODWORD(a10) = (int)v26;
          v31 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          HIDWORD(a9) = (int)v28;
          v32 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
          v33 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                  StringLiteral__0_00___1_00___2_00_,
                  v30,
                  v31,
                  v32,
                  0);
        }
        else
        {
          HIDWORD(a10) = (int)v26;
          v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
          LODWORD(a10) = (int)v28;
          v35 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
          v33 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                  StringLiteral__0_00___1_00_,
                  v34,
                  v35,
                  0);
        }
        if ( v29 != 0 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 1368LL))(
                   v29,
                   v33,
                   *(_QWORD *)(*(_QWORD *)v29 + 1376LL));
      }
    }
  }
  v36 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckStreamButton__OnError(v36);
}


// ===== Liv.Lck.Tablet.LckStreamButton :: public void OnError()
// RVA 0x4E755DC-0x4E75658
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnError(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (byte_6E38B37[2088] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ERROR);
    byte_6E38B37[2088] = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 120) = 6;
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 1368LL))(
      v2,
      StringLiteral_ERROR,
      *(_QWORD *)(*(_QWORD *)v2 + 1376LL));
    Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(a1, 0, 0);
    v3 = a1;
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return Liv_Lck_Tablet_LckStreamButton__ResetAfterError(v3);
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private Task ResetAfterError()
// RVA 0x4E75658-0x4E75730
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__ResetAfterError(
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

  if ( (byte_6E38B37[2089] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamButton__ResetAfterError_d__17___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2089] = 1;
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckStreamButton__ResetAfterError_d__17_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamButton__ResetAfterError_d__17___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void OnStreamingStarted(LckResult result)
// RVA 0x4E75730-0x4E75784
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnStreamingStarted(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0
  float v6; // s0

  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 16) == 0 )
      return Liv_Lck_Tablet_LckStreamButton__OnError(a1);
    Liv_Lck_Tablet_LckStreamButton__SetStoppingAnimationValue(a1, 1.0);
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 != 0 )
    {
      result = Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v3, 7, 0);
      *(_DWORD *)(a1 + 120) = 2;
      return result;
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckStreamButton__SetStoppingAnimationValue(v5, v6);
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void SetStoppingAnimationValue(float value)
// RVA 0x4E75784-0x4E75894
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__SetStoppingAnimationValue(
        __int64 a1,
        long double a2,
        long double a3)
{
  float v3; // s8
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0

  v3 = *(float *)&a2;
  if ( (byte_6E38B37[2098] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__ProgressValue);
    byte_6E38B37[2098] = 1;
  }
  LODWORD(a2) = 1.0;
  *(_QWORD *)&a3 = 0;
  v5 = *(_QWORD *)(a1 + 64);
  if ( v3 <= 1.0 )
    *(float *)&a2 = v3;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    a2 = ((long double (__fastcall *)(long double, long double))unk_2D83AB4)(a2, a3);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double))UnityEngine_Object__op_Inequality)(
             v5,
             0,
             0,
             a2,
             a3);
  if ( (result & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 64);
    if ( v7 == 0 )
    {
LABEL_16:
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LckStreamButton__OnStreamingStopped(v10);
    }
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v7, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
    if ( (result & 1) != 0 )
    {
      v9 = *(_QWORD *)(a1 + 64);
      if ( v9 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v9, 0) != 0 )
        JUMPOUT(0x62C1000);
      goto LABEL_16;
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void OnStreamingStopped(LckResult result)
// RVA 0x4E75894-0x4E75974
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnStreamingStopped(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  long double v5; // q0
  long double v6; // q1
  int v7; // w20
  __int64 v8; // x0
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (byte_6E38B37[2090] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GO_LIVE);
    byte_6E38B37[2090] = 1;
  }
  v4 = *(_QWORD *)(a1 + 48);
  if ( v4 != 0 )
  {
    Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v4, 8, 0);
    if ( a2 != 0 )
    {
      *(_QWORD *)&v5 = 0;
      v7 = *(unsigned __int8 *)(a2 + 16);
      Liv_Lck_Tablet_LckStreamButton__SetStoppingAnimationValue(a1, v5, v6);
      if ( v7 != 0 )
      {
        if ( *(_DWORD *)(a1 + 120) == 4 )
        {
          *(_DWORD *)(a1 + 120) = 5;
          Liv_Lck_Tablet_LckStreamButton__WaitForTriggerExitOrDelay(a1);
        }
        else
        {
          *(_DWORD *)(a1 + 120) = 0;
        }
        Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(a1, 0, 0);
        v10 = *(_QWORD *)(a1 + 56);
        if ( v10 != 0 )
          return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v10 + 1368LL))(
                   v10,
                   StringLiteral_GO_LIVE,
                   *(_QWORD *)(*(_QWORD *)v10 + 1376LL));
      }
      else
      {
        v8 = *(_QWORD *)(a1 + 40);
        if ( v8 != 0 )
        {
          Liv_Lck_Streaming_LckStreamingController__GoToErrorState(v8);
          return Liv_Lck_Tablet_LckStreamButton__OnError(a1);
        }
      }
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckStreamButton__WaitForTriggerExitOrDelay(v11);
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private Task WaitForTriggerExitOrDelay()
// RVA 0x4E75974-0x4E75A4C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__WaitForTriggerExitOrDelay(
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

  if ( (byte_6E38B37[2091] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamButton__WaitForTriggerExitOrDelay_d__20___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2091] = 1;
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
  ((void (__fastcall *)(char *, __int128 *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__Start_LckStreamButton__WaitForTriggerExitOrDelay_d__20_)(
    (char *)&a13 + 8,
    &a13,
    M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_Start_LckStreamButton__WaitForTriggerExitOrDelay_d__20___);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__get_Task)(
           (char *)&a13 + 8,
           0);
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void OnDestroy()
// RVA 0x4E75A4C-0x4E75BF4
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnDestroy(__int64 result)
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
  __int64 v15; // x0

  v1 = result;
  if ( (byte_6E38B37[2092] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckStreamButton_OnStreamingStarted__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckStreamButton_OnStreamingStopped__);
    byte_6E38B37[2092] = 1;
  }
  v2 = *(__int64 **)(v1 + 32);
  if ( v2 != nullptr )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v3,
      v1,
      M_Method_Liv_Lck_Tablet_LckStreamButton_OnStreamingStarted__,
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
      v7 = v4 + 16LL * (*v6 + 9) + 312;
    }
    else
    {
LABEL_8:
      v7 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v2, M_Liv_Lck_ILckService_TypeInfo, 9);
    }
    (*(void (__fastcall **)(__int64 *, __int64, _QWORD))v7)(v2, v3, *(_QWORD *)(v7 + 8));
    v8 = *(__int64 **)(v1 + 32);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_LckResult__TypeInfo);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
            v9,
            v1,
            M_Method_Liv_Lck_Tablet_LckStreamButton_OnStreamingStopped__,
            0);
    if ( v8 != nullptr )
    {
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
        v14 = v11 + 16LL * (*v13 + 11) + 312;
      }
      else
      {
LABEL_16:
        v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(v8, M_Liv_Lck_ILckService_TypeInfo, 11);
      }
      return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))v14)(v8, v9, *(_QWORD *)(v14 + 8));
    }
    else
    {
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v10);
      return Liv_Lck_Tablet_LckStreamButton__OnPointerEnter(v15);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: public void OnPointerEnter(PointerEventData eventData)
// RVA 0x4E75BF4-0x4E75C38
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnPointerEnter(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  if ( *(_DWORD *)(result + 120) != 6 )
  {
    v1 = result;
    Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(result, 0, 1);
    v2 = *(_QWORD *)(v1 + 48);
    if ( v2 != 0 )
    {
      return Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v2, 4, 0);
    }
    else
    {
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LckStreamButton__OnPointerDown(v3);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: public void OnPointerDown(PointerEventData eventData)
// RVA 0x4E75C38-0x4E75CF4
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnPointerDown(__int64 result, __int64 a2)
{
  int v2; // w8
  __int64 v3; // x19
  long double v5; // q0
  long double v6; // q1
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  v2 = *(_DWORD *)(result + 120);
  if ( v2 != 6 )
  {
    v3 = result;
    if ( v2 == 2 )
    {
      *(__n128 *)&v5 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_MonoBehaviour__StopAllCoroutines)(result, 0);
      LODWORD(v5) = 1.0;
      Liv_Lck_Tablet_LckStreamButton__SetStoppingAnimationValue(v3, v5, v6);
      v7 = Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual(v3);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(v3, v7, 0);
    }
    Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v3, 1, 0);
    v8 = *(_QWORD *)(v3 + 72);
    if ( v8 != 0
      && (((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_RectTransform__set_anchoredPosition3D)(
            v8,
            0,
            *(float *)(v3 + 96),
            *(float *)(v3 + 100),
            *(float *)(v3 + 104)),
          (v9 = *(_QWORD *)(v3 + 48)) != 0) )
    {
      result = Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v9, 2, 0);
      if ( a2 != 0 )
      {
        *(_QWORD *)(v3 + 112) = *(_QWORD *)(a2 + 32);
        JUMPOUT(0x2D838E4);
      }
    }
    else
    {
      v10 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual(v10);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private IEnumerator StoppingAnimationVisual()
// RVA 0x4E75CF4-0x4E75D60
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[2101] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34_TypeInfo);
    byte_6E38B37[2101] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: public void OnPointerUp(PointerEventData eventData)
// RVA 0x4E75D60-0x4E75F04
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnPointerUp(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  int v4; // w8
  long double v5; // q0
  long double v6; // q1
  __int64 v7; // x0
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x21
  __int64 v19; // x20
  char v20; // w2
  __int64 v21; // x0

  v3 = result;
  if ( (byte_6E38B37[2093] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_STARTING___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GO_LIVE);
    byte_6E38B37[2093] = 1;
  }
  v4 = *(_DWORD *)(v3 + 120);
  if ( v4 > 4 )
  {
    if ( v4 == 5 )
    {
      *(_DWORD *)(v3 + 120) = 0;
      Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v3, 0, 0);
      v15 = *(_QWORD *)(v3 + 56);
      if ( v15 == 0 )
      {
LABEL_24:
        v21 = ((__int64 (*)(void))unk_2D83BE0)();
        return Liv_Lck_Tablet_LckStreamButton__OnPointerExit(v21);
      }
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 1368LL))(
        v15,
        StringLiteral_GO_LIVE,
        *(_QWORD *)(*(_QWORD *)v15 + 1376LL));
    }
    else if ( v4 == 6 )
    {
      return result;
    }
  }
  else if ( v4 != 0 )
  {
    if ( v4 == 3 )
    {
      *(__n128 *)&v5 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_MonoBehaviour__StopAllCoroutines)(v3, 0);
      LODWORD(v5) = 1.0;
      Liv_Lck_Tablet_LckStreamButton__SetStoppingAnimationValue(v3, v5, v6);
      *(_DWORD *)(v3 + 120) = 2;
    }
  }
  else
  {
    v7 = *(_QWORD *)(v3 + 56);
    *(_DWORD *)(v3 + 120) = 1;
    if ( v7 == 0 )
      goto LABEL_24;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 1368LL))(
      v7,
      StringLiteral_STARTING___,
      *(_QWORD *)(*(_QWORD *)v7 + 1376LL));
    v14 = *(_QWORD *)(v3 + 40);
    if ( v14 == 0 )
      goto LABEL_24;
    Liv_Lck_Streaming_LckStreamingController__StartStreaming(v14, 0, v8, v9, v10, v11, v12, v13);
  }
  v16 = *(_QWORD *)(v3 + 72);
  if ( v16 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, _QWORD, double, double, double))UnityEngine_RectTransform__set_anchoredPosition3D)(
    v16,
    0,
    0.0,
    0.0,
    0.0);
  v17 = *(_QWORD *)(v3 + 48);
  if ( v17 == 0 )
    goto LABEL_24;
  Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v17, 3, 0);
  if ( a2 == 0 )
    goto LABEL_22;
  v18 = *(_QWORD *)(v3 + 112);
  v19 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v18, v19, 0) & 1) != 0 )
    v20 = 0;
  else
LABEL_22:
    v20 = 1;
  return Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v3, 0, v20);
}


// ===== Liv.Lck.Tablet.LckStreamButton :: public void OnPointerExit(PointerEventData eventData)
// RVA 0x4E75F04-0x4E75FC4
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnPointerExit(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  v1 = result;
  if ( (byte_6E38B37[2094] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GO_LIVE);
    byte_6E38B37[2094] = 1;
  }
  if ( *(_DWORD *)(v1 + 120) != 6 )
  {
    v2 = *(_QWORD *)(v1 + 72);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, double, double, double))UnityEngine_RectTransform__set_anchoredPosition3D)(
        v2,
        0,
        0.0,
        0.0,
        0.0);
      if ( *(_DWORD *)(v1 + 120) != 5 )
        return Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v1, 0, 0);
      *(_DWORD *)(v1 + 120) = 0;
      Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v1, 0, 0);
      v3 = *(_QWORD *)(v1 + 56);
      if ( v3 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 1368LL))(
          v3,
          StringLiteral_GO_LIVE,
          *(_QWORD *)(*(_QWORD *)v3 + 1376LL));
        return Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v1, 0, 0);
      }
    }
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckStreamButton__OnTriggerEnter(v4);
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void OnTriggerEnter(Collider other)
// RVA 0x4E75FC4-0x4E760A4
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnTriggerEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v7; // x0
  _BYTE *v8; // x8
  __int64 v9; // x0

  if ( (byte_6E38B37[2095] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[2095] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
    Instance = Liv_Lck_Settings_LckSettings__get_Instance();
    if ( Instance != 0 && v4 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__CompareTag)(
                 v4,
                 *(_QWORD *)(Instance + 144),
                 0);
      if ( (result & 1) == 0 )
        return result;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__ClosestPoint)(a2, 0);
        result = Liv_Lck_Tablet_LckStreamButton__IsValidTap(a1);
        if ( (result & 1) != 0 )
        {
          v8 = *(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL);
          if ( *v8 == 0 )
          {
            *(_BYTE *)(a1 + 108) = 1;
            *v8 = 1;
            return Liv_Lck_Tablet_LckStreamButton__OnPointerDown(a1, 0);
          }
        }
        return result;
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckStreamButton__IsValidTap(v9);
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private bool IsValidTap(Vector3 tapPosition)
// RVA 0x4E760A4-0x4E76220
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__IsValidTap(__int64 a1, float a2, float a3, float a4)
{
  __int64 v8; // x0
  float v9; // s11
  float v10; // s1
  float v11; // s12
  float v12; // s2
  float v13; // s13
  __int64 v14; // x0
  float v15; // s11
  float v16; // s14
  float v17; // s12
  long double v18; // q1
  long double v19; // q2
  float v20; // s8
  float v21; // s9
  float v22; // s10
  float v23; // s0
  float v25; // s0
  float v26; // s8
  float v27; // s0
  __int64 v28; // x0

  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v8 != 0
    && (v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0),
        v11 = v10,
        v13 = v12,
        (v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) != 0) )
  {
    v15 = a2 - v9;
    v16 = a3 - v11;
    v17 = a4 - v13;
    v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v14, 0);
    v21 = *(float *)&v18;
    v22 = *(float *)&v19;
    if ( byte_6E343DF[146] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[146] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v23 = sqrtf(
            (float)((float)(v17 * v17) + (float)((float)(v15 * v15) + (float)(v16 * v16)))
          * (float)((float)(v22 * v22) + (float)((float)(v20 * v20) + (float)(v21 * v21))));
    if ( v23 >= 1.0e-15 )
    {
      LODWORD(v19) = -1.0;
      v25 = (float)((float)((float)(v16 * (float)-v21) - (float)(v15 * v20)) - (float)(v17 * v22)) / v23;
      LODWORD(v18) = 1.0;
      if ( v25 <= 1.0 )
        *(float *)&v18 = v25;
      if ( v25 >= -1.0 )
        v26 = *(float *)&v18;
      else
        v26 = -1.0;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v27 = ((double (__fastcall *)(double, long double, long double))acos)(v26, v18, v19);
      return (float)(v27 * 57.296) < 90.0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Tablet_LckStreamButton__OnTriggerExit(v28);
  }
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void OnTriggerExit(Collider other)
// RVA 0x4E76220-0x4E7628C
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnTriggerExit(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8

  v1 = result;
  if ( (byte_6E38B37[2096] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[2096] = 1;
  }
  if ( *(_BYTE *)(v1 + 108) != 0 )
  {
    Liv_Lck_Tablet_LckStreamButton__OnPointerUp(v1, 0);
    result = Liv_Lck_Tablet_LckStreamButton__OnPointerExit(v1);
    v2 = M_Liv_Lck_Tablet_LCKCameraController_TypeInfo;
    *(_BYTE *)(v1 + 108) = 0;
    **(_BYTE **)(v2 + 184) = 0;
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void OnApplicationFocus(bool focus)
// RVA 0x4E7628C-0x4E762D8
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__OnApplicationFocus(__int64 result, char a2)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  float v5; // s0
  float v6; // s1
  float v7; // s2
  float v8; // s3

  if ( (a2 & 1) != 0 )
  {
    v2 = result;
    v3 = *(_QWORD *)(result + 72);
    *(_BYTE *)(v2 + 108) = 0;
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, double, double, double))UnityEngine_RectTransform__set_anchoredPosition3D)(
        v3,
        0,
        0.0,
        0.0,
        0.0);
      return Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v2, 0, 0);
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LckStreamButton__SetDefaultColor(v4, v5, v6, v7, v8);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void SetDefaultColor(Color color)
// RVA 0x4E762D8-0x4E76368
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__SetDefaultColor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  float v4; // s0
  float v5; // s1
  float v6; // s2
  float v7; // s3

  if ( (byte_6E38B37[2099] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__DefaultColor);
    byte_6E38B37[2099] = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v2, 0) != 0 )
    JUMPOUT(0x62C1038);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckStreamButton__SetStreamingColor(v3, v4, v5, v6, v7);
}


// ===== Liv.Lck.Tablet.LckStreamButton :: private void SetStreamingColor(Color color)
// RVA 0x4E76368-0x4E763F8
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__SetStreamingColor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (byte_6E38B37[2100] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__StreamingColor);
    byte_6E38B37[2100] = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v2, 0) != 0 )
    JUMPOUT(0x62C1038);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34___ctor(v3);
}


// ===== LckStreamButton.<StoppingAnimationVisual> :: public void .ctor(int <>1__state)
// RVA 0x4E763F8-0x4E76420
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.Tablet.LckStreamButton :: public void .ctor()
// RVA 0x4E76420-0x4E76434
void __fastcall Liv_Lck_Tablet_LckStreamButton___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 104) = 1109393408;
  JUMPOUT(0x62F49EC);
}


// ===== LckStreamButton.<ResetAfterError> :: private void MoveNext()
// RVA 0x4E76434-0x4E767B0
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__ResetAfterError_d__17__MoveNext(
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
  __int64 *v20; // x21
  __int64 v21; // x8
  __int64 v22; // x9
  _DWORD *v23; // x10
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  int *v28; // x19
  __int64 v29; // x0
  int v30; // w1
  _QWORD **v31; // x20
  __int64 v32; // x0
  int v33; // w21
  _QWORD *v34; // x20
  int *v35; // x19
  __int64 v36; // x0
  __int64 v37; // x0

  if ( (byte_6E38B37[2102] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamButton__ResetAfterError_d__17___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GO_LIVE);
    byte_6E38B37[2102] = 1;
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
      goto LABEL_31;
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
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamButton__ResetAfterError_d__17_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamButton__ResetAfterError_d__17___);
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
LABEL_31:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    goto LABEL_32;
  }
  v20 = *(__int64 **)(v14 + 32);
  if ( v20 == nullptr )
  {
    *(_DWORD *)(v14 + 120) = 0;
    Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v14, 0, 0);
    v25 = *(_QWORD *)(v14 + 56);
    if ( v25 != 0 )
      goto LABEL_26;
    goto LABEL_33;
  }
  v21 = *v20;
  v22 = *(unsigned __int16 *)(*v20 + 302);
  if ( *(_WORD *)(*v20 + 302) != 0 )
  {
    v23 = (_DWORD *)(*(_QWORD *)(v21 + 176) + 8LL);
    while ( *((_QWORD *)v23 - 1) != M_Liv_Lck_ILckService_TypeInfo )
    {
      --v22;
      v23 += 4;
      if ( v22 == 0 )
        goto LABEL_18;
    }
    v24 = v21 + 16LL * (*v23 + 40) + 312;
  }
  else
  {
LABEL_18:
    v24 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64))unk_2DBCD4C)(
            *(_QWORD *)(v14 + 32),
            M_Liv_Lck_ILckService_TypeInfo,
            40);
  }
  v26 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v24)(v20, *(_QWORD *)(v24 + 8));
  if ( v26 == 0 )
  {
LABEL_32:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_33:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
    goto LABEL_34;
  }
  if ( *(_BYTE *)(v26 + 40) != 0 )
  {
    *(_DWORD *)(v14 + 120) = 2;
    Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v14, 0, 0);
LABEL_27:
    v27 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
    *a1 = -2;
    v28 = a1 + 2;
    if ( *(_DWORD *)(v27 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
             v28,
             0);
  }
  *(_DWORD *)(v14 + 120) = 0;
  Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v14, 0, 0);
  v25 = *(_QWORD *)(v14 + 56);
  if ( v25 != 0 )
  {
LABEL_26:
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 1368LL))(
      v25,
      StringLiteral_GO_LIVE,
      *(_QWORD *)(*(_QWORD *)v25 + 1376LL));
    goto LABEL_27;
  }
LABEL_34:
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
  if ( v30 == 1 )
  {
    v31 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
    v32 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v32, **v31) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v31;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v33 = a10;
    v34 = *v31;
    *(&a9 + a10) = (__int64)v34;
    a10 = v33 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v35 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v35,
               v34,
               0);
    a10 = v33;
  }
  else
  {
    v36 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
    v37 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v36);
    return Liv_Lck_Tablet_LckStreamButton__ResetAfterError_d__17__SetStateMachine(v37);
  }
  return result;
}


// ===== LckStreamButton.<ResetAfterError> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E767B0-0x4E76818
void Liv_Lck_Tablet_LckStreamButton__ResetAfterError_d__17__SetStateMachine()
{
  if ( (byte_6E38B37[2103] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2103] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


// ===== LckStreamButton.<StoppingAnimationVisual> :: private void System.IDisposable.Dispose()
// RVA 0x4E76818-0x4E7681C
void Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34__System_IDisposable_Dispose()
{
  ;
}


// ===== LckStreamButton.<StoppingAnimationVisual> :: private bool MoveNext()
// RVA 0x4E7681C-0x4E76A74
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x0
  float v5; // s0
  float v6; // s2
  float v7; // s2
  float v8; // s0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (byte_6E38B37[2104] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ProgressValue);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_STOPPING___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GO_LIVE);
    byte_6E38B37[2104] = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v2 == 1 )
  {
    *(_DWORD *)(a1 + 16) = -1;
  }
  else
  {
    if ( v2 != 0 )
      return 0;
    *(_DWORD *)(a1 + 16) = -1;
    *(float *)(a1 + 40) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    *(_QWORD *)(a1 + 44) = 0x400000003F800000LL;
    if ( v3 == 0 )
      goto LABEL_36;
    v4 = *(_QWORD *)(v3 + 56);
    *(_DWORD *)(v3 + 120) = 3;
    if ( v4 == 0 )
      goto LABEL_36;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 1368LL))(
      v4,
      StringLiteral_STOPPING___,
      *(_QWORD *)(*(_QWORD *)v4 + 1376LL));
  }
  if ( *(float *)(a1 + 44) > 0.0 )
  {
    v5 = (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 40))
       / *(float *)(a1 + 48);
    if ( v5 <= 1.0 )
      v6 = v5;
    else
      v6 = 1.0;
    v7 = 1.0 - v6;
    if ( v5 >= 0.0 )
      v8 = v7;
    else
      v8 = 1.0;
    *(float *)(a1 + 44) = v8;
    if ( v3 != 0 )
    {
      v9 = *(_QWORD *)(v3 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) == 0 )
        goto LABEL_23;
      v10 = *(_QWORD *)(v3 + 64);
      if ( v10 != 0 )
      {
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v10, 0);
        if ( v11 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
            v11,
            StringLiteral__ProgressValue,
            0,
            *(float *)(a1 + 44));
LABEL_23:
          *(_QWORD *)(a1 + 24) = 0;
          v12 = a1 + 24;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v12, 0);
          *(_DWORD *)(v12 - 8) = 1;
          return 1;
        }
      }
    }
    goto LABEL_36;
  }
  if ( v3 != 0 )
  {
    v14 = *(_QWORD *)(v3 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
    {
      v15 = *(_QWORD *)(v3 + 64);
      if ( v15 == 0 )
        goto LABEL_36;
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v15, 0);
      if ( v16 == 0 )
        goto LABEL_36;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, double))UnityEngine_Material__SetFloat)(
        v16,
        StringLiteral__ProgressValue,
        0,
        0.0);
    }
    v17 = *(_QWORD *)(v3 + 40);
    *(_DWORD *)(v3 + 120) = 4;
    if ( v17 != 0 )
    {
      Liv_Lck_Streaming_LckStreamingController__StopStreaming(v17);
      Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v3, 0, 0);
      v18 = *(_QWORD *)(v3 + 56);
      if ( v18 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 1368LL))(
          v18,
          StringLiteral_GO_LIVE,
          *(_QWORD *)(*(_QWORD *)v18 + 1376LL));
        v19 = *(_QWORD *)(v3 + 72);
        if ( v19 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, double, double, double))UnityEngine_RectTransform__set_anchoredPosition3D)(
            v19,
            0,
            0.0,
            0.0,
            0.0);
          return 0;
        }
      }
    }
  }
LABEL_36:
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34__System_Collections_Generic_IEnumerator_System_Object__get_Current(v20);
}


// ===== LckStreamButton.<StoppingAnimationVisual> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E76A74-0x4E76A7C
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckStreamButton.<StoppingAnimationVisual> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E76A7C-0x4E76AB4
__int64 Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckStreamButton.<StoppingAnimationVisual> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E76AB4-0x4E76ABC
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__StoppingAnimationVisual_d__34__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckStreamButton.<WaitForTriggerExitOrDelay> :: private void MoveNext()
// RVA 0x4E76ABC-0x4E76D3C
__int64 __fastcall Liv_Lck_Tablet_LckStreamButton__WaitForTriggerExitOrDelay_d__20__MoveNext(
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
  __int64 v16; // x8
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  int *v22; // x19
  __int64 v23; // x0
  int v24; // w1
  _QWORD **v25; // x20
  __int64 v26; // x0
  int v27; // w21
  _QWORD *v28; // x20
  int *v29; // x19
  __int64 v30; // x0
  __int64 v31; // x0

  if ( (byte_6E38B37[2105] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamButton__WaitForTriggerExitOrDelay_d__20___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GO_LIVE);
    byte_6E38B37[2105] = 1;
  }
  v13 = *a1;
  v14 = *((_QWORD *)a1 + 4);
  a12 = 0;
  a11 = 0;
  if ( v13 != 0 )
  {
    if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Tasks_Task__Delay_0)(3000, 0);
    if ( v15 == 0 )
      goto LABEL_21;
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
      return ((__int64 (__fastcall *)(int *, __int64 *, int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamButton__WaitForTriggerExitOrDelay_d__20_)(
               a1 + 2,
               &a12,
               a1,
               M_Method_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_AwaitUnsafeOnCompleted_TaskAwaiter__LckStreamButton__WaitForTriggerExitOrDelay_d__20___);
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
LABEL_21:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    goto LABEL_22;
  }
  if ( *(_DWORD *)(v14 + 120) != 5 )
  {
LABEL_16:
    v21 = M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo;
    *a1 = -2;
    v22 = a1 + 2;
    if ( *(_DWORD *)(v21 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(int *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetResult)(
             v22,
             0);
  }
  *(_DWORD *)(v14 + 120) = 0;
  Liv_Lck_Tablet_LckStreamButton__ValidateMeshColors(v14, 0, 0);
  v20 = *(_QWORD *)(v14 + 56);
  if ( v20 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 1368LL))(
      v20,
      StringLiteral_GO_LIVE,
      *(_QWORD *)(*(_QWORD *)v20 + 1376LL));
    goto LABEL_16;
  }
LABEL_22:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  if ( v24 == 1 )
  {
    v25 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v23);
    v26 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Exception_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v26, **v25) & 1) == 0 )
    {
      *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v25;
      ((void (__noreturn *)(void))__cxa_throw)();
    }
    v27 = a11;
    v28 = *v25;
    *(&a10 + a11) = (__int64)v28;
    a11 = v27 + 1;
    ((void (*)(void))__cxa_end_catch)();
    *a1 = -2;
    v29 = a1 + 2;
    if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo)
                   + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(int *, _QWORD *, _QWORD))System_Runtime_CompilerServices_AsyncTaskMethodBuilder__SetException)(
               v29,
               v28,
               0);
    a11 = v27;
  }
  else
  {
    v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
    v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
    return Liv_Lck_Tablet_LckStreamButton__WaitForTriggerExitOrDelay_d__20__SetStateMachine(v31);
  }
  return result;
}


// ===== LckStreamButton.<WaitForTriggerExitOrDelay> :: private void SetStateMachine(IAsyncStateMachine stateMachine)
// RVA 0x4E76D3C-0x4E76DA4
void Liv_Lck_Tablet_LckStreamButton__WaitForTriggerExitOrDelay_d__20__SetStateMachine()
{
  if ( (byte_6E38B37[2106] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo);
    byte_6E38B37[2106] = 1;
  }
  if ( *(_DWORD *)(M_System_Runtime_CompilerServices_AsyncTaskMethodBuilder_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x51197E0);
}


