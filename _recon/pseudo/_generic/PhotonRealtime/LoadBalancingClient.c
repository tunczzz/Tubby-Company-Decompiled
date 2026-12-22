// ===== Photon.Realtime.LoadBalancingClient :: private void UpdateCallbackTarget<T>(LoadBalancingClient.CallbackTargetChange change, List<T> container)   [LoadBalancingClient.UpdateCallbackTarget<object>]
// RVA 0x354A59C-0x354A6A8
__int64 __fastcall Photon_Realtime_LoadBalancingClient__UpdateCallbackTarget_object_(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // x22
  __int64 v8; // x1
  __int64 result; // x0
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x10

  if ( *(_QWORD *)(a4 + 56) == 0 )
    ((void (__fastcall *)(__int64))unk_2DBCA74)(a4);
  if ( a2 == 0 )
    goto LABEL_16;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = **(_QWORD **)(a4 + 56);
  if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(**(_QWORD **)(a4 + 56));
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(v7, v8);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(a2 + 24) != 0 )
    {
      if ( a3 != 0 )
      {
        v10 = *(_QWORD *)(a3 + 16);
        v11 = *(_QWORD *)(*(_QWORD *)(a4 + 56) + 16LL);
        ++*(_DWORD *)(a3 + 28);
        if ( v10 != 0 )
        {
          v12 = *(int *)(a3 + 24);
          if ( (unsigned int)v12 < *(_DWORD *)(v10 + 24) )
          {
            *(_DWORD *)(a3 + 24) = v12 + 1;
            *(_QWORD *)(v10 + 8 * v12 + 32) = result;
            JUMPOUT(0x2D838E4);
          }
          return System_Collections_Generic_List_object___AddWithResize(
                   a3,
                   result,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 192LL) + 112LL));
        }
      }
    }
    else if ( a3 != 0 )
    {
      JUMPOUT(0x3B0333C);
    }
LABEL_16:
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x354A6A8);
  }
  return result;
}


