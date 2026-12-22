// ===== GrahamVR.Admin.GrahamAdminTabInfo :: public void .ctor()
// RVA 0x2FB0378-0x2FB0400
void __fastcall GrahamVR_Admin_GrahamAdminTabInfo___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34ADB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminSection___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRAdminSection__TypeInfo);
    unk_6E34ADB = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRAdminSection__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRAdminSection___ctor__);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  JUMPOUT(0x5238978);
}


