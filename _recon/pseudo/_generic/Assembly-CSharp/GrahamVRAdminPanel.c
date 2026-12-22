// ===== GrahamVR.Admin.GrahamVRAdminPanel :: public T GetModule<T>()   [GrahamVRAdminPanel.GetModule<object>]
// RVA 0x34B6EC4-0x34B6F88
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminPanel__GetModule_object_(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  int v5; // w21
  __int64 Item; // x22
  __int64 v7; // x1
  __int64 result; // x0

  if ( *(_QWORD *)(a2 + 56) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminModule__get_Item__);
    if ( *(_QWORD *)(a2 + 56) == 0 )
      ((void (__fastcall *)(__int64))unk_2DBCA74)(a2);
  }
  v4 = *(_QWORD *)(a1 + 328);
  if ( v4 != 0 )
  {
    v5 = 0;
    while ( v5 < *(_DWORD *)(v4 + 24) )
    {
      Item = System_Collections_Generic_List_object___get_Item();
      v7 = **(_QWORD **)(a2 + 56);
      if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
        v7 = ((__int64 (__fastcall *)(_QWORD))unk_2DBCA18)(**(_QWORD **)(a2 + 56));
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AB8)(Item, v7);
      if ( result != 0 )
        return result;
      v4 = *(_QWORD *)(a1 + 328);
      ++v5;
      if ( v4 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    ((void (*)(void))unk_2D83BE0)();
  }
  return 0;
}


