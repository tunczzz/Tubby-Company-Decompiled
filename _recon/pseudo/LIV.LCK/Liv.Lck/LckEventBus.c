// ===== Liv.Lck.LckEventBus :: public void .ctor()
// RVA 0x4E1A4E8-0x4E1A570
void __fastcall Liv_Lck_LckEventBus___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E38B37[697] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__Delegate___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__Delegate__TypeInfo);
    byte_6E38B37[697] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Type__Delegate__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_Type__Delegate___ctor__);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  JUMPOUT(0x5238978);
}


