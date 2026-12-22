// ===== Liv.Lck.LckAudioCaptureFMOD :: public bool IsCapturing()
// RVA 0x4E15C00-0x4E15C08
__int64 __fastcall Liv_Lck_LckAudioCaptureFMOD__IsCapturing(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 64);
}


// ===== Liv.Lck.LckAudioCaptureFMOD :: private void Start()
// RVA 0x4E15C08-0x4E15C0C
void Liv_Lck_LckAudioCaptureFMOD__Start()
{
  ;
}


// ===== Liv.Lck.LckAudioCaptureFMOD :: private void OnDestroy()
// RVA 0x4E15C0C-0x4E15C10
void Liv_Lck_LckAudioCaptureFMOD__OnDestroy()
{
  ;
}


// ===== Liv.Lck.LckAudioCaptureFMOD :: public void GetAudioData(ILckAudioSource.AudioDataCallbackDelegate callback)
// RVA 0x4E15C10-0x4E15D00
__int64 __fastcall Liv_Lck_LckAudioCaptureFMOD__GetAudioData(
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

  v15 = *(_QWORD *)(a1 + 72);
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
    *(_QWORD *)(a1 + 56),
    *(_QWORD *)(a2 + 40));
  v18 = *(_QWORD *)(a1 + 56);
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
      return Liv_Lck_LckAudioCaptureFMOD__EnableCapture(v26);
    }
    v20 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v22);
    a9 = v20;
    result = ((__int64 (*)(void))__cxa_end_catch)();
  }
  return result;
}


// ===== Liv.Lck.LckAudioCaptureFMOD :: public void EnableCapture()
// RVA 0x4E15D00-0x4E15D24
__int64 __fastcall Liv_Lck_LckAudioCaptureFMOD__EnableCapture(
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
  __int64 v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 64) = 1;
  if ( v11 != 0 )
    return Liv_Lck_Collections_AudioBuffer__Clear(v11);
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioCaptureFMOD__DisableCapture(v13);
}


// ===== Liv.Lck.LckAudioCaptureFMOD :: public void DisableCapture()
// RVA 0x4E15D24-0x4E15D44
__int64 __fastcall Liv_Lck_LckAudioCaptureFMOD__DisableCapture(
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
  __int64 v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 64) = 0;
  if ( v11 != 0 )
    return Liv_Lck_Collections_AudioBuffer__Clear(v11);
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_LckAudioCaptureFMOD___ctor(v13);
}


// ===== Liv.Lck.LckAudioCaptureFMOD :: public void .ctor()
// RVA 0x4E15D44-0x4E15E50
void __fastcall Liv_Lck_LckAudioCaptureFMOD___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20

  if ( (byte_6E38B37[651] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object_TypeInfo);
    byte_6E38B37[651] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v2, 0x17ED0u);
  a1[5] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v3, 0x17ED0u);
  a1[6] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v4, 0x17ED0u);
  a1[7] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v5, 0);
  a1[9] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v5);
  JUMPOUT(0x62F49EC);
}


