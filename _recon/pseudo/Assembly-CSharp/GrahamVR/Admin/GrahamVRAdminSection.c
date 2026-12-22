// ===== GrahamVR.Admin.GrahamVRAdminSection :: public void .ctor()
// RVA 0x2FAFE20-0x2FAFE28
void GrahamVR_Admin_GrahamVRAdminSection___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Admin.GrahamVRAdminSection :: public bool get_IsVisible()
// RVA 0x2FB2DE4-0x2FB2E04
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminSection__get_IsVisible(__int64 a1)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
  else
    return 1;
}


// ===== GrahamVR.Admin.GrahamVRAdminSection :: internal bool Matches(string query)
// RVA 0x2FB2E04-0x2FB2E64
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminSection__Matches(_QWORD *a1)
{
  if ( (GrahamVR_Admin_GrahamVRAdminSection__Contains(a1[3]) & 1) != 0
    || (GrahamVR_Admin_GrahamVRAdminSection__Contains(a1[4]) & 1) != 0
    || (GrahamVR_Admin_GrahamVRAdminSection__Contains(a1[5]) & 1) != 0 )
  {
    return 1;
  }
  else
  {
    return GrahamVR_Admin_GrahamVRAdminSection__Contains(a1[6]);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminSection :: private static bool Contains(string text, string query)
// RVA 0x2FB2E64-0x2FB2EB8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminSection__Contains(__int64 a1, __int64 a2)
{
  __int64 v5; // x0

  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    return 0;
  if ( a1 != 0 )
    return (int)((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__IndexOf_4)(a1, a2, 5, 0) >= 0;
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminStats__get_Count(v5);
}


