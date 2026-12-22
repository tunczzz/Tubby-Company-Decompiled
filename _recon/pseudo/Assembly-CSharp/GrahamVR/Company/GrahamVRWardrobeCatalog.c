// ===== GrahamVR.Company.GrahamVRWardrobeCatalog :: public static bool InTab(GrahamVRWardrobeCatalog.Item item, string tabSlot)
// RVA 0x301949C-0x301956C
__int64 __fastcall GrahamVR_Company_GrahamVRWardrobeCatalog__InTab(__int64 a1, __int64 a2)
{
  if ( (unk_6E34D7E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LeftHand);
    unk_6E34D7E = 1;
  }
  if ( a1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(*(_QWORD *)(a1 + 24), a2, 0) & 1) != 0 )
      return 1;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a2, StringLiteral_Body, 0) & 1) != 0 )
    {
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
              *(_QWORD *)(a1 + 24),
              StringLiteral_LeftHand,
              0)
          & 1) == 0 )
        JUMPOUT(0x5059A24);
      return 1;
    }
  }
  return 0;
}


// ===== GrahamVR.Company.GrahamVRWardrobeCatalog :: public static bool CanTakeOff(string slot)
// RVA 0x301956C-0x3019668
__int64 __fastcall GrahamVR_Company_GrahamVRWardrobeCatalog__CanTakeOff(__int64 a1)
{
  if ( (unk_6E34D7F & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RightHand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Face);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Head);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LeftHand);
    unk_6E34D7F = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(a1, StringLiteral_Head, 0) & 1) == 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_Body, 0) & 1) == 0
    && (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(a1, StringLiteral_Face, 0) & 1) == 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_LeftHand, 0) & 1) == 0 )
  {
    JUMPOUT(0x5059A24);
  }
  return 1;
}


// ===== GrahamVR.Company.GrahamVRWardrobeCatalog :: public static bool Owns(GrahamVRWardrobeCatalog.Item item)
// RVA 0x3019668-0x30196E8
__int64 __fastcall GrahamVR_Company_GrahamVRWardrobeCatalog__Owns(__int64 a1)
{
  __int64 v3; // x19

  if ( (unk_6E34D80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E34D80 = 1;
  }
  if ( a1 == 0 )
    return 0;
  if ( *(_BYTE *)(a1 + 48) != 0 )
    return 1;
  v3 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__Owns(v3, 0);
}


// ===== GrahamVR.Company.GrahamVRWardrobeCatalog :: public static string NameOf(GrahamVRWardrobeCatalog.Item item)
// RVA 0x30196E8-0x30198E8
__int64 __fastcall GrahamVR_Company_GrahamVRWardrobeCatalog__NameOf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x19
  __int64 v20; // x0
  __int64 v21; // x20
  int v22; // w1
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x0

  if ( (unk_6E34D81 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CatalogItem__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CatalogItem__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_CatalogItem__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CatalogItem__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34D81 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( a1 == 0 )
    return StringLiteral_;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0) & 1) == 0 )
    return *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E34DE6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E34DE6 = 1;
  }
  v15 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v15 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v16 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 48LL);
  if ( v16 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v16,
      M_Method_System_Collections_Generic_List_CatalogItem__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               &a12,
               M_Method_System_Collections_Generic_List_Enumerator_CatalogItem__MoveNext__)
           & 1) != 0 )
    {
      v17 = a14;
      if ( a14 != 0
        && (((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))System_String__Equals_3)(
              *(_QWORD *)(a14 + 96),
              *(_QWORD *)(a1 + 16),
              5,
              0)
          & 1) != 0
        && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v17 + 72), 0) & 1) == 0 )
      {
        v18 = *(_QWORD *)(v17 + 72);
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a12,
          M_Method_System_Collections_Generic_List_Enumerator_CatalogItem__Dispose__);
        return v18;
      }
    }
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a12,
      M_Method_System_Collections_Generic_List_Enumerator_CatalogItem__Dispose__);
    return *(_QWORD *)(a1 + 32);
  }
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
  v21 = v20;
  if ( v22 == 1 )
  {
    v23 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
    a10 = v23;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_CatalogItem__Dispose__);
    if ( v23 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v23);
      goto LABEL_25;
    }
    return *(_QWORD *)(a1 + 32);
  }
LABEL_25:
  ((void (__fastcall *)(__int64 *))unk_296C6F8)(&a10);
  v24 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v21);
  v25 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v24);
  return GrahamVR_Company_GrahamVRWardrobeCatalog___ctor(v25);
}


// ===== GrahamVR.Company.GrahamVRWardrobeCatalog :: public void .ctor()
// RVA 0x30198E8-0x3019970
void __fastcall GrahamVR_Company_GrahamVRWardrobeCatalog___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34D82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__TypeInfo);
    unk_6E34D82 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item___ctor__);
  *(_QWORD *)(a1 + 24) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v2);
  JUMPOUT(0x62F4A60);
}


// ===== GrahamVR.Company.GrahamVRWardrobeCatalog :: private static void .cctor()
// RVA 0x3019970-0x3019C1C
__int64 GrahamVR_Company_GrahamVRWardrobeCatalog___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0

  if ( (unk_6E34D83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CHARACTERS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SKINS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Character);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Head);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HATS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Eye);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BODY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Skin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EYES);
    unk_6E34D83 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_16;
    *(_QWORD *)(v0 + 32) = StringLiteral_Character;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) == 0
      || (*(_QWORD *)(v1 + 40) = StringLiteral_Head,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40),
          *(_DWORD *)(v1 + 24) <= 2u)
      || (*(_QWORD *)(v1 + 48) = StringLiteral_Body,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48),
          (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) == 0)
      || (*(_QWORD *)(v1 + 56) = StringLiteral_Skin,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56),
          *(_DWORD *)(v1 + 24) <= 4u) )
    {
LABEL_16:
      v0 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_17;
    }
    *(_QWORD *)(v1 + 64) = StringLiteral_Eye;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 64);
    **(_QWORD **)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 184LL),
      v1);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
    if ( v0 != 0 )
    {
      v2 = v0;
      if ( *(_DWORD *)(v0 + 24) != 0 )
      {
        *(_QWORD *)(v0 + 32) = StringLiteral_CHARACTERS;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
        if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v2 + 40) = StringLiteral_HATS;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 40);
          if ( *(_DWORD *)(v2 + 24) > 2u )
          {
            *(_QWORD *)(v2 + 48) = StringLiteral_BODY;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 48);
            if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v2 + 56) = StringLiteral_SKINS;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 56);
              if ( *(_DWORD *)(v2 + 24) > 4u )
              {
                *(_QWORD *)(v2 + 64) = StringLiteral_EYES;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 64);
                *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 184LL) + 8LL) = v2;
                JUMPOUT(0x2D838E4);
              }
            }
          }
        }
      }
      goto LABEL_16;
    }
  }
LABEL_17:
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Company_GrahamVRWardrobeCatalog_Item___ctor(v3);
}


// ===== GrahamVRWardrobeCatalog.Item :: public void .ctor()
// RVA 0x3019C1C-0x3019C24
void GrahamVR_Company_GrahamVRWardrobeCatalog_Item___ctor()
{
  JUMPOUT(0x5238978);
}


