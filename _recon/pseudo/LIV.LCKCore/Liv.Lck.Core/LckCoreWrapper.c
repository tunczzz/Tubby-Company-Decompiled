// ===== Liv.Lck.Core.LckCoreWrapper :: public void .ctor()
// RVA 0x4E3B520-0x4E3B528
void Liv_Lck_Core_LckCoreWrapper___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.Core.LckCoreWrapper :: private Task<Result<bool>> Liv.Lck.Core.ILckCore.CheckLoginCompletedAsync()
// RVA 0x4E3B528-0x4E3B574
__int64 __fastcall Liv_Lck_Core_LckCoreWrapper__Liv_Lck_Core_ILckCore_CheckLoginCompletedAsync(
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
  __int64 v15; // x0

  if ( (byte_6E38B37[1241] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    byte_6E38B37[1241] = 1;
  }
  v15 = M_Liv_Lck_Core_LckCore_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    v15 = ((__int64 (*)(void))unk_2D83AB4)();
  return Liv_Lck_Core_LckCore__CheckLoginCompletedAsync(
           v15,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15);
}


// ===== Liv.Lck.Core.LckCoreWrapper :: private Task<Result<bool>> Liv.Lck.Core.ILckCore.HasUserConfiguredStreaming()
// RVA 0x4E3B574-0x4E3B5C0
__int64 __fastcall Liv_Lck_Core_LckCoreWrapper__Liv_Lck_Core_ILckCore_HasUserConfiguredStreaming(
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
  __int64 v16; // x0

  if ( (byte_6E38B37[1242] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    byte_6E38B37[1242] = 1;
  }
  v16 = M_Liv_Lck_Core_LckCore_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    v16 = ((__int64 (*)(void))unk_2D83AB4)();
  return Liv_Lck_Core_LckCore__HasUserConfiguredStreaming(
           v16,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15,
           a16);
}


// ===== Liv.Lck.Core.LckCoreWrapper :: private Task<Result<string>> Liv.Lck.Core.ILckCore.StartLoginAttemptAsync()
// RVA 0x4E3B5C0-0x4E3B60C
__int64 __fastcall Liv_Lck_Core_LckCoreWrapper__Liv_Lck_Core_ILckCore_StartLoginAttemptAsync(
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
        __int64 a15)
{
  __int64 v15; // x0

  if ( (byte_6E38B37[1243] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    byte_6E38B37[1243] = 1;
  }
  v15 = M_Liv_Lck_Core_LckCore_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    v15 = ((__int64 (*)(void))unk_2D83AB4)();
  return Liv_Lck_Core_LckCore__StartLoginAttemptAsync(v15, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15);
}


// ===== Liv.Lck.Core.LckCoreWrapper :: private Task<Result<bool>> Liv.Lck.Core.ILckCore.IsUserSubscribed()
// RVA 0x4E3B60C-0x4E3B658
__int64 __fastcall Liv_Lck_Core_LckCoreWrapper__Liv_Lck_Core_ILckCore_IsUserSubscribed(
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
  __int64 v16; // x0

  if ( (byte_6E38B37[1244] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    byte_6E38B37[1244] = 1;
  }
  v16 = M_Liv_Lck_Core_LckCore_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    v16 = ((__int64 (*)(void))unk_2D83AB4)();
  return Liv_Lck_Core_LckCore__IsUserSubscribed(v16, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16);
}


// ===== Liv.Lck.Core.LckCoreWrapper :: private Task<Result<float>> Liv.Lck.Core.ILckCore.GetRemainingBackoffTimeSeconds()
// RVA 0x4E3B658-0x4E3B6A4
__int64 __fastcall Liv_Lck_Core_LckCoreWrapper__Liv_Lck_Core_ILckCore_GetRemainingBackoffTimeSeconds(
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
  __int64 v15; // x0

  if ( (byte_6E38B37[1245] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    byte_6E38B37[1245] = 1;
  }
  v15 = M_Liv_Lck_Core_LckCore_TypeInfo;
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    v15 = ((__int64 (*)(void))unk_2D83AB4)();
  return Liv_Lck_Core_LckCore__GetRemainingBackoffTimeSeconds(
           v15,
           a2,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15);
}


// ===== Liv.Lck.Core.LckCoreWrapper :: private string Liv.Lck.Core.ILckCore.GetLastStreamingError()
// RVA 0x4E3B6A4-0x4E3B6F0
__int64 Liv_Lck_Core_LckCoreWrapper__Liv_Lck_Core_ILckCore_GetLastStreamingError()
{
  if ( (byte_6E38B37[1246] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Core_LckCore_TypeInfo);
    byte_6E38B37[1246] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_Core_LckCore_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return Liv_Lck_Core_LckCore__GetLastStreamingError();
}


