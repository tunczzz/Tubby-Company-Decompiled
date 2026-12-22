// ===== GrahamVR.Networking.GrahamVRBundleCatalog :: public GrahamVRBundleCatalog.Bundle Find(string id)
// RVA 0x2F2EBA8-0x2F2EC8C
__int64 __fastcall GrahamVR_Networking_GrahamVRBundleCatalog__Find(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x20
  __int64 v8; // x0

  if ( (byte_6E346A5[250] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__Find__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRBundleCatalog_Bundle__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRBundleCatalog___c__DisplayClass3_0__Find_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRBundleCatalog___c__DisplayClass3_0_TypeInfo);
    byte_6E346A5[250] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRBundleCatalog___c__DisplayClass3_0_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 16) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
    v6 = *(_QWORD *)(a1 + 24);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRBundleCatalog_Bundle__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
           v7,
           v4,
           M_Method_GrahamVR_Networking_GrahamVRBundleCatalog___c__DisplayClass3_0__Find_b__0__,
           0);
    if ( v6 != 0 )
      JUMPOUT(0x3B02658);
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return GrahamVR_Networking_GrahamVRRandomBundleStand__Find(v8);
}


// ===== GrahamVR.Networking.GrahamVRBundleCatalog :: public static bool IsShown(GrahamVRBundleCatalog.Bundle b)
// RVA 0x2F342F8-0x2F34398
bool __fastcall GrahamVR_Networking_GrahamVRBundleCatalog__IsShown(_QWORD *a1)
{
  __int64 v3; // x20
  __int64 v4; // x8

  if ( (byte_6E346A5[249] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[249] = 1;
  }
  if ( a1 == nullptr || (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(a1[2], 0) & 1) != 0 )
    return false;
  v3 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
    return true;
  v4 = a1[6];
  if ( v4 == 0 )
    return false;
  return *(_DWORD *)(v4 + 24) != 0;
}


// ===== GrahamVRBundleCatalog.<> :: public void .ctor()
// RVA 0x2F34398-0x2F343A0
void GrahamVR_Networking_GrahamVRBundleCatalog___c__DisplayClass3_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRBundleCatalog :: public void .ctor()
// RVA 0x2F343A0-0x2F34428
void __fastcall GrahamVR_Networking_GrahamVRBundleCatalog___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[251] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__TypeInfo);
    byte_6E346A5[251] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle___ctor__);
  *(_QWORD *)(a1 + 24) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v2);
  JUMPOUT(0x62F4A60);
}


// ===== GrahamVRBundleCatalog.Bundle :: public void .ctor()
// RVA 0x2F34428-0x2F3448C
void __fastcall GrahamVR_Networking_GrahamVRBundleCatalog_Bundle___ctor(__int64 a1)
{
  if ( (byte_6E346A5[252] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    byte_6E346A5[252] = 1;
  }
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  JUMPOUT(0x5238978);
}


// ===== GrahamVRBundleCatalog.<> :: internal bool <Find>b__0(GrahamVRBundleCatalog.Bundle b)
// RVA 0x2F3448C-0x2F344AC
__int64 __fastcall GrahamVR_Networking_GrahamVRBundleCatalog___c__DisplayClass3_0___Find_b__0(__int64 a1, __int64 a2)
{
  if ( a2 != 0 )
    JUMPOUT(0x5059A24);
  return 0;
}


