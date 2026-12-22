// ===== Photon.Pun.NestedComponentUtilities :: private static void .cctor()
// RVA 0x56BF6DC-0x56BF824
void Photon_Pun_NestedComponentUtilities___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x19

  if ( (unk_6E3FB87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Type__ICollection___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Type__ICollection__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_NestedComponentUtilities_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_Transform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Stack_Transform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Stack_Transform__TypeInfo);
    unk_6E3FB87 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Queue_Transform___ctor__);
  **(_QWORD **)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL),
    v0);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Type__ICollection__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v1,
    M_Method_System_Collections_Generic_Dictionary_Type__ICollection___ctor__);
  v2 = *(_QWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 8) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 8, v1);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Stack_Transform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Stack_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Stack_Transform___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_Photon_Pun_NestedComponentUtilities_TypeInfo + 184LL) + 16LL) = v3;
  JUMPOUT(0x2D838E4);
}


