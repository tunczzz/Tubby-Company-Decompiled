// ===== Liv.Lck.LckAudioCaptureWwise :: public bool IsCapturing()
// RVA 0x4E16B28-0x4E16B30
__int64 __fastcall Liv_Lck_LckAudioCaptureWwise__IsCapturing(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 32);
}


// ===== Liv.Lck.LckAudioCaptureWwise :: private IEnumerator Start()
// RVA 0x4E16B30-0x4E16B88
__int64 Liv_Lck_LckAudioCaptureWwise__Start()
{
  __int64 v0; // x19

  if ( (byte_6E38B37[658] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckAudioCaptureWwise__Start_d__3_TypeInfo);
    byte_6E38B37[658] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_LckAudioCaptureWwise__Start_d__3_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  *(_DWORD *)(v0 + 16) = 0;
  return v0;
}


// ===== LckAudioCaptureWwise.<Start> :: public void .ctor(int <>1__state)
// RVA 0x4E16B88-0x4E16BB0
__int64 __fastcall Liv_Lck_LckAudioCaptureWwise__Start_d__3___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Liv.Lck.LckAudioCaptureWwise :: public virtual void EnableCapture()
// RVA 0x4E16BB0-0x4E16C48
__int64 __fastcall Liv_Lck_LckAudioCaptureWwise__EnableCapture(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  if ( (byte_6E38B37[659] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wwise__enable_capture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EnableCapture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_1);
    byte_6E38B37[659] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_Wwise__enable_capture,
           StringLiteral_EnableCapture,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_1,
           81,
           a5);
}


// ===== Liv.Lck.LckAudioCaptureWwise :: public virtual void DisableCapture()
// RVA 0x4E16C48-0x4E16CE0
__int64 __fastcall Liv_Lck_LckAudioCaptureWwise__DisableCapture(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  if ( (byte_6E38B37[660] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wwise__disable_capture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_DisableCapture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_1);
    byte_6E38B37[660] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_Wwise__disable_capture,
           StringLiteral_DisableCapture,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_1,
           97,
           a5);
}


// ===== Liv.Lck.LckAudioCaptureWwise :: private void OnDestroy()
// RVA 0x4E16CE0-0x4E16D78
__int64 __fastcall Liv_Lck_LckAudioCaptureWwise__OnDestroy(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  if ( (byte_6E38B37[661] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wwise_destroyed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnDestroy);
    byte_6E38B37[661] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_LckLog__Log(
           StringLiteral_Wwise_destroyed,
           StringLiteral_OnDestroy,
           StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckAudioCap_1,
           120,
           a5);
}


// ===== Liv.Lck.LckAudioCaptureWwise :: public void GetAudioData(ILckAudioSource.AudioDataCallbackDelegate callback)
// RVA 0x4E16D78-0x4E16D7C
void Liv_Lck_LckAudioCaptureWwise__GetAudioData()
{
  ;
}


// ===== Liv.Lck.LckAudioCaptureWwise :: public void .ctor()
// RVA 0x4E16D7C-0x4E16DF0
void __fastcall Liv_Lck_LckAudioCaptureWwise___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[662] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
    byte_6E38B37[662] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Liv_Lck_Collections_AudioBuffer_TypeInfo);
  Liv_Lck_Collections_AudioBuffer___ctor(v2, 0x17700u);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  JUMPOUT(0x62F49EC);
}


// ===== LckAudioCaptureWwise.<Start> :: private void System.IDisposable.Dispose()
// RVA 0x4E16DF0-0x4E16DF4
void Liv_Lck_LckAudioCaptureWwise__Start_d__3__System_IDisposable_Dispose()
{
  ;
}


// ===== LckAudioCaptureWwise.<Start> :: private bool MoveNext()
// RVA 0x4E16DF4-0x4E16E4C
bool __fastcall Liv_Lck_LckAudioCaptureWwise__Start_d__3__MoveNext(__int64 a1)
{
  int v1; // w20
  int v3; // w8

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 == 0 )
  {
    *(_QWORD *)(a1 + 24) = 0;
    *(_DWORD *)(a1 + 16) = -1;
    ((void (*)(void))unk_2D838E4)();
    v3 = 1;
    goto LABEL_5;
  }
  if ( v1 == 1 )
  {
    v3 = -1;
LABEL_5:
    *(_DWORD *)(a1 + 16) = v3;
  }
  return v1 == 0;
}


// ===== LckAudioCaptureWwise.<Start> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x4E16E4C-0x4E16E54
__int64 __fastcall Liv_Lck_LckAudioCaptureWwise__Start_d__3__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== LckAudioCaptureWwise.<Start> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x4E16E54-0x4E16E8C
__int64 Liv_Lck_LckAudioCaptureWwise__Start_d__3__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Liv_Lck_LckAudioCaptureWwise__Start_d__3_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Liv_Lck_LckAudioCaptureWwise__Start_d__3__System_Collections_IEnumerator_get_Current(v3);
}


// ===== LckAudioCaptureWwise.<Start> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x4E16E8C-0x4E16E94
__int64 __fastcall Liv_Lck_LckAudioCaptureWwise__Start_d__3__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


