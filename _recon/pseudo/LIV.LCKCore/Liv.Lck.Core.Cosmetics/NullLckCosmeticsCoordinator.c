// ===== Liv.Lck.Core.Cosmetics.NullLckCosmeticsCoordinator :: public void add_OnCosmeticAvailable(Action<LckAvailableCosmeticInfo> value)
// RVA 0x4E3BFE4-0x4E3C094
__int64 __fastcall Liv_Lck_Core_Cosmetics_NullLckCosmeticsCoordinator__add_OnCosmeticAvailable(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1350] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckAvailableCosmeticInfo__TypeInfo);
    byte_6E38B37[1350] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  v4 = a1 + 16;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckAvailableCosmeticInfo__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckAvailableCosmeticInfo__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_Core_Cosmetics_NullLckCosmeticsCoordinator__remove_OnCosmeticAvailable(v12);
}


// ===== Liv.Lck.Core.Cosmetics.NullLckCosmeticsCoordinator :: public void remove_OnCosmeticAvailable(Action<LckAvailableCosmeticInfo> value)
// RVA 0x4E3C094-0x4E3C144
__int64 __fastcall Liv_Lck_Core_Cosmetics_NullLckCosmeticsCoordinator__remove_OnCosmeticAvailable(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (byte_6E38B37[1351] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_LckAvailableCosmeticInfo__TypeInfo);
    byte_6E38B37[1351] = 1;
  }
  v6 = *(_QWORD *)(a1 + 16);
  v4 = a1 + 16;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_LckAvailableCosmeticInfo__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_LckAvailableCosmeticInfo__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return Liv_Lck_Core_Cosmetics_NullLckCosmeticsCoordinator___ctor(v12);
}


// ===== Liv.Lck.Core.Cosmetics.NullLckCosmeticsCoordinator :: public void .ctor()
// RVA 0x4E3C144-0x4E3C14C
void Liv_Lck_Core_Cosmetics_NullLckCosmeticsCoordinator___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Liv.Lck.Core.Cosmetics.NullLckCosmeticsCoordinator :: public Task InitializeLocalCosmeticsAsync()
// RVA 0x4E3C14C-0x4E3C1D4
__int64 Liv_Lck_Core_Cosmetics_NullLckCosmeticsCoordinator__InitializeLocalCosmeticsAsync()
{
  __int64 v0; // x0

  if ( (byte_6E38B37[1352] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[1352] = 1;
  }
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E38B37[1355] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[1355] = 1;
  }
  v0 = M_System_Threading_Tasks_Task_TypeInfo;
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_System_Threading_Tasks_Task_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 48LL);
}


// ===== Liv.Lck.Core.Cosmetics.NullLckCosmeticsCoordinator :: public Task<Result<bool>> GetUserCosmeticsForSessionAsync(IEnumerable<string> playerIds, string sessionId)
// RVA 0x4E3C1D4-0x4E3C264
void Liv_Lck_Core_Cosmetics_NullLckCosmeticsCoordinator__GetUserCosmeticsForSessionAsync()
{
  if ( (byte_6E38B37[1353] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_FromResult_Result_bool____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[1353] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_Core_Result_bool___NewSuccess)(
    1,
    M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Threading_Tasks_Task_TypeInfo);
  JUMPOUT(0x363E440);
}


// ===== Liv.Lck.Core.Cosmetics.NullLckCosmeticsCoordinator :: public Task<Result<bool>> AnnouncePlayerPresenceForSessionAsync(string playerId, string sessionId)
// RVA 0x4E3C264-0x4E3C2F4
void Liv_Lck_Core_Cosmetics_NullLckCosmeticsCoordinator__AnnouncePlayerPresenceForSessionAsync()
{
  if ( (byte_6E38B37[1354] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Threading_Tasks_Task_FromResult_Result_bool____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Threading_Tasks_Task_TypeInfo);
    byte_6E38B37[1354] = 1;
  }
  ((void (__fastcall *)(__int64, _QWORD))Liv_Lck_Core_Result_bool___NewSuccess)(
    1,
    M_Method_Liv_Lck_Core_Result_bool__NewSuccess__);
  if ( *(_DWORD *)(M_System_Threading_Tasks_Task_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Threading_Tasks_Task_TypeInfo);
  JUMPOUT(0x363E440);
}


