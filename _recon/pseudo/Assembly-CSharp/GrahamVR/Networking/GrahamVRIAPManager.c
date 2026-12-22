// ===== GrahamVR.Networking.GrahamVRIAPManager :: public void RestoreEntitlements()
// RVA 0x30D04A0-0x30D0558
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPManager__RestoreEntitlements(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20

  v1 = result;
  if ( (unk_6E3522B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPManager__RestoreEntitlements_b__3_0__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E3522B = 1;
  }
  if ( *(_BYTE *)(v1 + 40) == 0 )
  {
    *(_BYTE *)(v1 + 40) = 1;
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
      v2,
      v1,
      M_Method_GrahamVR_Networking_GrahamVRIAPManager__RestoreEntitlements_b__3_0__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Networking_GrahamVRPlayFab__SyncMetaPurchases(v2, 0);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPManager :: public void .ctor()
// RVA 0x30D0558-0x30D05E0
void __fastcall GrahamVR_Networking_GrahamVRIAPManager___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3522C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRIAPManager_RestorableItem___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRIAPManager_RestorableItem__TypeInfo);
    unk_6E3522C = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRIAPManager_RestorableItem__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRIAPManager_RestorableItem___ctor__);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRIAPManager :: private void <RestoreEntitlements>b__3_0(bool ok)
// RVA 0x30D05E0-0x30D06AC
void __fastcall GrahamVR_Networking_GrahamVRIAPManager___RestoreEntitlements_b__3_0(__int64 a1, char a2)
{
  _QWORD *v4; // x8

  if ( (unk_6E3522D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_IAP__Restore_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_couldn_t_reach_Meta_PlayFab__will_retry_next_login);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_done);
    unk_6E3522D = 1;
  }
  *(_BYTE *)(a1 + 40) = 0;
  if ( (a2 & 1) != 0 )
    v4 = &StringLiteral_done;
  else
    v4 = &StringLiteral_couldn_t_reach_Meta_PlayFab__will_retry_next_login;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(StringLiteral__Graham_IAP__Restore_, *v4, 0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A9188);
}


// ===== GrahamVRIAPManager.RestorableItem :: public void .ctor()
// RVA 0x30D06AC-0x30D06B4
void GrahamVR_Networking_GrahamVRIAPManager_RestorableItem___ctor()
{
  JUMPOUT(0x5238978);
}


