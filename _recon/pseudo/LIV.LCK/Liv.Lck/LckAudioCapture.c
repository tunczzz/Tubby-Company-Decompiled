// ===== Liv.Lck.LckAudioCapture :: public void GetAudioData(ILckAudioSource.AudioDataCallbackDelegate callback)
// RVA 0x4E157A4-0x4E15894
__int64 __fastcall Liv_Lck_LckAudioCapture__GetAudioData(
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
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x19
  _BYTE *i; // x8
  __int64 v22; // x0
  __int64 v23; // x19
  int v24; // w1
  __int64 v25; // x0
  __int64 v26; // x0

  v15 = *(_QWORD *)(a1 + 48);
  a9 = 0;
  a10 = (char *)&a12 + 4;
  BYTE4(a12) = 0;
  a14 = v15;
  a11 = &a14;
  v17 = ((__int64 (*)(void))System_Threading_Monitor__Enter_0)();
  if ( a2 == 0 )
    goto LABEL_8;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a2 + 24))(
    *(_QWORD *)(a2 + 64),
    *(_QWORD *)(a1 + 40),
    *(_QWORD *)(a2 + 40));
  v18 = *(_QWORD *)(a1 + 40);
  if ( v18 == 0 )
    goto LABEL_9;
  result = Liv_Lck_Collections_AudioBuffer__Clear(v18);
  v20 = 0;
  for ( i = (char *)&a12 + 4; ; i = a10 )
  {
    if ( *i != 0 )
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a11, 0);
    if ( v20 == 0 )
      break;
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v20);
LABEL_8:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_9:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    v23 = v22;
    if ( v24 != 1 )
    {
      ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a9);
      v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v23);
      v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
      return Liv_Lck_LckAudioCapture__EnableCapture(v26);
    }
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a9 = v20;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Liv.Lck.LckAudioCapture :: public void EnableCapture()
// RVA 0x4E15894-0x4E158C0
__int64 __fastcall Liv_Lck_LckAudioCapture__EnableCapture(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    result = Liv_Lck_Collections_AudioBuffer__Clear(v2);
    *(_BYTE *)(a1 + 32) = 1;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckAudioCapture__DisableCapture(v4);
  }
  return result;
}


// ===== Liv.Lck.LckAudioCapture :: public void DisableCapture()
// RVA 0x4E158C0-0x4E158E8
__int64 __fastcall Liv_Lck_LckAudioCapture__DisableCapture(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    result = Liv_Lck_Collections_AudioBuffer__Clear(v2);
    *(_BYTE *)(a1 + 32) = 0;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckAudioCapture__IsCapturing(v4);
  }
  return result;
}


// ===== Liv.Lck.LckAudioCapture :: public bool IsCapturing()
// RVA 0x4E158E8-0x4E158F0
__int64 __fastcall Liv_Lck_LckAudioCapture__IsCapturing(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 32);
}


// ===== Liv.Lck.LckAudioCapture :: protected virtual void OnAudioFilterRead(float[] data, int channels)
// RVA 0x4E158F0-0x4E15A68
__int64 __fastcall Liv_Lck_LckAudioCapture__OnAudioFilterRead(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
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
  __int64 v15; // x20
  int v16; // w8
  __int64 v17; // x0
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 v23; // x0
  __int64 v24; // x4
  __int64 v25; // x19
  _BYTE *i; // x8
  __int64 v27; // x0
  __int64 v28; // x19
  int v29; // w1
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4

  v15 = result;
  if ( (byte_6E38B37[649] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Audio_Capture_losing_data__Expecting_this_to_be_a_lag_sp);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnAudioFilterRead);
    byte_6E38B37[649] = 1;
  }
  v16 = *(unsigned __int8 *)(v15 + 32);
  a14 = 0;
  BYTE4(a13) = 0;
  if ( v16 != 0 )
  {
    v17 = *(_QWORD *)(v15 + 48);
    BYTE4(a13) = 0;
    a10 = 0;
    a11 = (char *)&a13 + 4;
    a14 = v17;
    a12 = &a14;
    ((void (*)(void))System_Threading_Monitor__Enter_0)();
    v23 = *(_QWORD *)(v15 + 40);
    if ( v23 == 0 )
      goto LABEL_15;
    result = Liv_Lck_Collections_AudioBuffer__TryExtendFrom_0(v23, a2, 0, v18, v19, v20, v21, v22);
    if ( (result & 1) == 0 )
    {
      if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = Liv_Lck_LckLog__LogWarning(
                 StringLiteral_LCK_Audio_Capture_losing_data__Expecting_this_to_be_a_lag_sp,
                 StringLiteral_OnAudioFilterRead,
                 StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap,
                 48,
                 v24);
    }
    v25 = 0;
    for ( i = (char *)&a13 + 4; ; i = a11 )
    {
      if ( *i != 0 )
        result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Threading_Monitor__Exit)(*a12, 0);
      if ( v25 == 0 )
        break;
      v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v25);
LABEL_15:
      v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
      v28 = v27;
      if ( v29 != 1 )
      {
        ((void (__fastcall *)(__int64 *))unk_2972FFC)(&a10);
        v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
        v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
        return Liv_Lck_LckLog__LogWarning(v31, v32, v33, v34, v35);
      }
      v25 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
      a10 = v25;
      result = ((__int64 (*)(void))__cxa_end_catch)();
    }
  }
  return result;
}


// ===== Liv.Lck.LckAudioCapture :: public void .ctor()
// RVA 0x4E15B4C-0x4E15C00
void __fastcall Liv_Lck_LckAudioCapture___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E38B37[650] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    byte_6E38B37[650] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v2, 0x17700u);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v3, 0);
  *(_QWORD *)(a1 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
  JUMPOUT(0x62F49EC);
}


