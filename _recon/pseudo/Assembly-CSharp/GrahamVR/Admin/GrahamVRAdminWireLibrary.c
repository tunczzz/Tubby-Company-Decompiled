// ===== GrahamVR.Admin.GrahamVRAdminWireLibrary :: public Mesh Find(Mesh source)
// RVA 0x2FBA384-0x2FBA610
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminWireLibrary__Find(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  char v12; // w8
  __int64 result; // x0
  __int64 v14; // x0
  __int64 *v15; // x20
  __int64 *v16; // x25
  __int64 v17; // x8
  unsigned int v18; // w21
  __int64 v19; // x22
  unsigned int v20; // w21
  __int64 v21; // x22
  __int64 v22; // x1
  __int64 v23; // x22
  __int64 v24; // x22
  __int64 v25; // x23
  __int64 v26; // x1
  __int64 v27; // x0

  if ( (unk_6E34AFF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Mesh__Mesh__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34AFF = 1;
  }
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  result = 0;
  if ( (v12 & 1) == 0 )
  {
    v15 = (__int64 *)(a1 + 32);
    v14 = *(_QWORD *)(a1 + 32);
    v16 = (__int64 *)(a1 + 24);
    if ( v14 != 0 )
    {
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
              v14,
              M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__get_Count__);
      v17 = *v16;
      if ( *v16 == 0 )
        goto LABEL_32;
      if ( (_DWORD)v14 == *(_DWORD *)(v17 + 24) )
      {
LABEL_9:
        v14 = *v15;
        if ( *v15 != 0 )
        {
          if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                  v14,
                  a2,
                  &a10,
                  M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__TryGetValue__)
              & 1) != 0 )
            return a10;
          else
            return 0;
        }
LABEL_32:
        v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
        return GrahamVR_Admin_GrahamVRAdminWireLibrary__Contains(v27);
      }
      v16 = (__int64 *)(a1 + 24);
    }
    else
    {
      v17 = *(_QWORD *)(a1 + 24);
      if ( v17 == 0 )
        goto LABEL_32;
    }
    v18 = *(_DWORD *)(v17 + 24);
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Mesh__Mesh__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor_0)(
      v19,
      v18,
      M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh___ctor___0);
    *v15 = v19;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v15, v19);
    v14 = *v16;
    if ( *v16 == 0 )
      goto LABEL_32;
    v20 = 0;
    while ( (signed int)v20 < *(_DWORD *)(v14 + 24) )
    {
      v21 = ((__int64 (*)(void))System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) != 0 )
      {
        v14 = *v16;
        if ( *v16 == 0 )
          goto LABEL_32;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry___get_Item)(
          v14,
          v20,
          M_Method_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry__get_Item__);
        v23 = v22;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) != 0 )
        {
          v14 = *v16;
          if ( *v16 == 0 )
            goto LABEL_32;
          v24 = *v15;
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry___get_Item)(
                  v14,
                  v20,
                  M_Method_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry__get_Item__);
          if ( *v16 == 0 )
            goto LABEL_32;
          v25 = v14;
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry___get_Item)(
                  *v16,
                  v20,
                  M_Method_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry__get_Item__);
          if ( v24 == 0 )
            goto LABEL_32;
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
            v24,
            v25,
            v26,
            M_Method_System_Collections_Generic_Dictionary_Mesh__Mesh__set_Item__);
        }
      }
      v14 = *v16;
      ++v20;
      if ( *v16 == 0 )
        goto LABEL_32;
    }
    goto LABEL_9;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminWireLibrary :: public bool Contains(Mesh source)
// RVA 0x2FBA610-0x2FBA728
bool __fastcall GrahamVR_Admin_GrahamVRAdminWireLibrary__Contains(__int64 a1, __int64 a2)
{
  int v2; // w25
  int v3; // w21
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x22

  v3 = 115556352;
  if ( (unk_6E34B00 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B00 = 1;
  }
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v2 = *(_DWORD *)(v6 + 24);
      if ( v3 >= v2 )
        break;
      v7 = ((__int64 (*)(void))System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v7, a2, 0) & 1) != 0 )
      {
        v8 = *(_QWORD *)(a1 + 24);
        if ( v8 == 0 )
          goto LABEL_14;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry___get_Item)(
          v8,
          (unsigned int)v3,
          M_Method_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry__get_Item__);
        v10 = v9;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
          break;
      }
      v6 = *(_QWORD *)(a1 + 24);
      ++v3;
      if ( v6 == 0 )
        goto LABEL_14;
    }
  }
  else
  {
LABEL_14:
    ((void (*)(void))unk_2D83BE0)();
  }
  return v3 < v2;
}


// ===== GrahamVR.Admin.GrahamVRAdminWireLibrary :: public void ClearLookup()
// RVA 0x2FBA728-0x2FBA734
void __fastcall GrahamVR_Admin_GrahamVRAdminWireLibrary__ClearLookup(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminWireLibrary :: public void .ctor()
// RVA 0x2FBA734-0x2FBA7BC
void __fastcall GrahamVR_Admin_GrahamVRAdminWireLibrary___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34B01 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry__TypeInfo);
    unk_6E34B01 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRAdminWireLibrary_Entry___ctor__);
  *(_QWORD *)(a1 + 24) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v2);
  JUMPOUT(0x62F4A60);
}


