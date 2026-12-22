// ===== BakerySector :: private void OnDrawGizmosSelected()
// RVA 0x30E0EF8-0x30E1004
__int64 __fastcall BakerySector__OnDrawGizmosSelected(__int64 a1)
{
  __int64 result; // x0
  unsigned int i; // w20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E352C8 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Count__);
    ((void (__fastcall *)(int *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E352C8 = 1;
  }
  ((void (__fastcall *)(_QWORD, double, float, double, float))UnityEngine_Gizmos__set_color)(0, 0.0, 1.0, 0.0, 1.0);
  result = *(_QWORD *)(a1 + 72);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; (signed int)i < *(_DWORD *)(result + 24); ++i )
  {
    v4 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 72);
      if ( v5 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v5,
             i,
             *(_QWORD *)&M_Method_System_Collections_Generic_List_Transform__get_Item__);
      if ( v6 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Gizmos__DrawWireSphere)(0);
    }
    result = *(_QWORD *)(a1 + 72);
    if ( result == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== BakerySector :: public void .ctor()
// RVA 0x30E1004-0x30E10D4
void __fastcall BakerySector___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E352C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E352C9 = 1;
  }
  a1[5] = StringLiteral_;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Transform___ctor__);
  a1[8] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Transform___ctor__);
  a1[9] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v3);
  JUMPOUT(0x62F49EC);
}


