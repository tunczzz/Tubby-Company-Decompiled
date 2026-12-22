// ===== GrahamVR.Scrap.GrahamVRScrapWallet :: public static void Recycle(GrahamVRScrap.Kind kind, int shownValue, Action<int> done)
// RVA 0x309B794-0x309B9B0
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapWallet__Recycle(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12)
{
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 result; // x0
  __int64 v18; // x21
  __int64 v19; // x19
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  float *v24; // x0
  __int64 v25; // x1
  char v26; // w2

  if ( (unk_6E350DF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrap_Kind_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass12_0__Recycle_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass12_0_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_recycleScrap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_kind);
    unk_6E350DF = 1;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass12_0_TypeInfo);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v14, 0);
  if ( v14 == 0 )
    goto LABEL_14;
  *(_QWORD *)(v14 + 16) = a3;
  v16 = v14 + 16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 16, a3);
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_Scrap_GrahamVRScrapWallet__get_Online();
  if ( (result & 1) != 0 )
  {
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
      v18,
      M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    a12 = a1;
    a10 = M_GrahamVR_Scrap_GrahamVRScrap_Kind_TypeInfo;
    a11 = -1;
    v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
    if ( v18 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v18,
        StringLiteral_kind,
        v15,
        M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
      v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
        v19,
        v14,
        M_Method_GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass12_0__Recycle_b__0__,
        0);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return GrahamVR_Networking_GrahamVRPlayFab__RunCloud(StringLiteral_recycleScrap, v18, v19, 0, v20, v21, v22, v23);
    }
LABEL_14:
    v24 = (float *)((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
    return GrahamVR_Scrap_GrahamVRScrapRecycler__PlayRecycle(v24, v25, v26);
  }
  if ( *(_QWORD *)v16 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(
             *(_QWORD *)(*(_QWORD *)v16 + 64LL),
             0,
             *(_QWORD *)(*(_QWORD *)v16 + 40LL));
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRScrapWallet :: public static void add_Changed(Action value)
// RVA 0x309C3AC-0x309C484
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapWallet__add_Changed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0

  if ( (unk_6E350D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    unk_6E350D8 = 1;
  }
  v2 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184), v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Scrap_GrahamVRScrapWallet__get_Balance(v9);
}


// ===== GrahamVR.Scrap.GrahamVRScrapWallet :: public static int get_Balance()
// RVA 0x309C484-0x309C50C
__int64 GrahamVR_Scrap_GrahamVRScrapWallet__get_Balance()
{
  __int64 v0; // x0

  if ( (unk_6E350DC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E350DC = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[312] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[312] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  return *(unsigned int *)(*(_QWORD *)(v0 + 184) + 60LL);
}


// ===== GrahamVR.Scrap.GrahamVRScrapWallet :: public static void remove_Changed(Action value)
// RVA 0x309CFB0-0x309D088
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapWallet__remove_Changed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0

  if ( (unk_6E350D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    unk_6E350D9 = 1;
  }
  v2 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184), v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Scrap_GrahamVRScrapMachine__get_Pages(v9);
}


// ===== GrahamVR.Scrap.GrahamVRScrapWallet :: public static void Buy(string item, int shownPrice, Action<bool, string> done)
// RVA 0x309DA4C-0x309DDC4
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapWallet__Buy(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x21
  __int64 Online; // x0
  __int64 *v15; // x23
  __int64 v16; // x8
  _QWORD *v17; // x9
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v21; // x0
  __int64 v22; // x9
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x19
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7
  __int64 v30; // x0
  __int64 v31; // x1

  if ( (unk_6E350E0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass13_0__Buy_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass13_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NOT_SIGNED_IN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_item);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ONE_SEC___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MORE_SCRAP);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NEED_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_buyScrapItem);
    unk_6E350E0 = 1;
  }
  HIDWORD(a10) = 0;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass13_0_TypeInfo);
  Online = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v13, 0);
  if ( v13 == 0 )
    goto LABEL_36;
  *(_QWORD *)(v13 + 16) = a3;
  v15 = (__int64 *)(v13 + 16);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 16, a3);
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E35157 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    unk_6E35157 = 1;
  }
  Online = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    Online = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  }
  if ( *(_BYTE *)(*(_QWORD *)(Online + 184) + 8LL) != 0 )
  {
    v16 = *v15;
    if ( *v15 != 0 )
    {
      v17 = &StringLiteral_ONE_SEC___;
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v16 + 24))(
               *(_QWORD *)(v16 + 64),
               0,
               *v17,
               *(_QWORD *)(v16 + 40));
    }
    goto LABEL_36;
  }
  if ( *(_DWORD *)(Online + 228) == 0 )
    Online = ((__int64 (*)(void))unk_2D83AB4)();
  Online = GrahamVR_Scrap_GrahamVRScrapWallet__get_Online(Online);
  if ( (Online & 1) == 0 )
  {
    v16 = *v15;
    if ( *v15 != 0 )
    {
      v17 = &StringLiteral_NOT_SIGNED_IN;
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v16 + 24))(
               *(_QWORD *)(v16 + 64),
               0,
               *v17,
               *(_QWORD *)(v16 + 40));
    }
    goto LABEL_36;
  }
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (int)GrahamVR_Scrap_GrahamVRScrapWallet__get_Balance() < a2 )
  {
    v18 = *v15;
    if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    HIDWORD(a10) = a2 - GrahamVR_Scrap_GrahamVRScrapWallet__get_Balance();
    v19 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    Online = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
               StringLiteral_NEED_,
               v19,
               StringLiteral__MORE_SCRAP,
               0);
    if ( v18 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v18 + 24))(
               *(_QWORD *)(v18 + 64),
               0,
               Online,
               *(_QWORD *)(v18 + 40));
    goto LABEL_36;
  }
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E35158 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    unk_6E35158 = 1;
  }
  v21 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  }
  v22 = *(_QWORD *)(v21 + 184);
  v23 = M_System_Collections_Generic_Dictionary_string__object__TypeInfo;
  *(_BYTE *)(v22 + 8) = 1;
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v23);
  Online = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
             v24,
             M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
  if ( v24 == 0 )
  {
LABEL_36:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Online);
    return GrahamVR_Scrap_GrahamVRScrapMachine__Dispense(v30, v31);
  }
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v24,
    StringLiteral_item,
    a1,
    M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
    v25,
    v13,
    M_Method_GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass13_0__Buy_b__0__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__RunCloud(StringLiteral_buyScrapItem, v24, v25, 0, v26, v27, v28, v29);
}


// ===== GrahamVR.Scrap.GrahamVRScrapWallet :: private static void .cctor()
// RVA 0x30A0394-0x30A0464
__int64 GrahamVR_Scrap_GrahamVRScrapWallet___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x20
  __int64 v2; // x19

  if ( (unk_6E350DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRScrapWallet___c___cctor_b__3_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet___c_TypeInfo);
    unk_6E350DA = 1;
  }
  v0 = M_GrahamVR_Scrap_GrahamVRScrapWallet___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Scrap_GrahamVRScrapWallet___c_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    v1,
    M_Method_GrahamVR_Scrap_GrahamVRScrapWallet___c___cctor_b__3_0__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__add_Changed(v2);
}


// ===== GrahamVR.Scrap.GrahamVRScrapWallet :: public static bool get_Online()
// RVA 0x30A0464-0x30A04B4
void GrahamVR_Scrap_GrahamVRScrapWallet__get_Online()
{
  if ( (unk_6E350DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E350DB = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn();
}


// ===== GrahamVR.Scrap.GrahamVRScrapWallet :: public static bool get_Busy()
// RVA 0x30A04B4-0x30A050C
__int64 GrahamVR_Scrap_GrahamVRScrapWallet__get_Busy()
{
  __int64 v0; // x0

  if ( (unk_6E350DD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    unk_6E350DD = 1;
  }
  v0 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  }
  return *(unsigned __int8 *)(*(_QWORD *)(v0 + 184) + 8LL);
}


// ===== GrahamVR.Scrap.GrahamVRScrapWallet :: private static void set_Busy(bool value)
// RVA 0x30A050C-0x30A056C
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapWallet__set_Busy(char a1)
{
  __int64 result; // x0

  if ( (unk_6E350DE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    unk_6E350DE = 1;
  }
  result = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(result + 184) + 8LL) = a1 & 1;
  return result;
}


// ===== GrahamVRScrapWallet.<> :: public void .ctor()
// RVA 0x30A056C-0x30A0574
void GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass12_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRScrapWallet.<> :: public void .ctor()
// RVA 0x30A0574-0x30A057C
void GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass13_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Scrap.GrahamVRScrapWallet :: private static int Int(Dictionary<string, object> d, string key, int fallback = 0)
// RVA 0x30A057C-0x30A0628
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapWallet__Int(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v15; // x0

  if ( (unk_6E350E1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    unk_6E350E1 = 1;
  }
  a12 = 0;
  HIDWORD(a10) = 0;
  if ( a1 != 0
    && (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a1,
          a2,
          &a12,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
      & 1) != 0
    && a12 != 0 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a12 + 360LL))(
            a12,
            *(_QWORD *)(*(_QWORD *)a12 + 368LL));
    if ( (((__int64 (__fastcall *)(__int64, char *, _QWORD))System_Int32__TryParse)(v15, (char *)&a10 + 4, 0) & 1) != 0 )
      return HIDWORD(a10);
  }
  return a3;
}


// ===== GrahamVRScrapWallet.<> :: private static void .cctor()
// RVA 0x30A0628-0x30A0690
void GrahamVR_Scrap_GrahamVRScrapWallet___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E350E2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet___c_TypeInfo);
    unk_6E350E2 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRScrapWallet___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Scrap_GrahamVRScrapWallet___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRScrapWallet.<> :: public void .ctor()
// RVA 0x30A0690-0x30A0698
void GrahamVR_Scrap_GrahamVRScrapWallet___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRScrapWallet.<> :: internal void <.cctor>b__3_0()
// RVA 0x30A0698-0x30A070C
__int64 GrahamVR_Scrap_GrahamVRScrapWallet___c____cctor_b__3_0()
{
  __int64 result; // x0
  __int64 v1; // x8

  if ( (unk_6E350E3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    unk_6E350E3 = 1;
  }
  result = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  }
  v1 = **(_QWORD **)(result + 184);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
  return result;
}


// ===== GrahamVRScrapWallet.<> :: internal void <Recycle>b__0(bool ok, Dictionary<string, object> res)
// RVA 0x30A070C-0x30A0924
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass12_0___Recycle_b__0(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v10; // x19
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  unsigned int v16; // w21
  unsigned int v17; // w22
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x1
  __int64 v22; // x20
  __int64 v23; // x8
  __int64 v24; // x0

  v10 = result;
  if ( (unk_6E350E4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Scrap__Recycle__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_added);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_scrap);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_error);
    unk_6E350E4 = 1;
  }
  if ( (a2 & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v16 = GrahamVR_Scrap_GrahamVRScrapWallet__Int(a3, StringLiteral_added, 0, a4, a5, a6, a7, a8);
    if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    v17 = GrahamVR_Scrap_GrahamVRScrapWallet__Int(a3, StringLiteral_scrap, 0xFFFFFFFFLL, v11, v12, v13, v14, v15);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    v18 = GrahamVR_Networking_GrahamVRPlayFab__ApplyScrap(v17);
    if ( a3 == 0 )
    {
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
      return GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass13_0___Buy_b__0(v24);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
               a3,
               StringLiteral_error,
               M_Method_System_Collections_Generic_Dictionary_string__object__ContainsKey__);
    if ( (result & 1) != 0 )
    {
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
              a3,
              StringLiteral_error,
              M_Method_System_Collections_Generic_Dictionary_string__object__get_Item__);
      v20 = StringLiteral__Scrap__Recycle__;
      if ( v19 != 0 )
        v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 360LL))(
                v19,
                *(_QWORD *)(*(_QWORD *)v19 + 368LL));
      else
        v21 = 0;
      v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v20, v21, 0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v22, 0);
    }
  }
  else
  {
    v16 = 0;
  }
  v23 = *(_QWORD *)(v10 + 16);
  if ( v23 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v23 + 24))(
             *(_QWORD *)(v23 + 64),
             v16,
             *(_QWORD *)(v23 + 40));
  return result;
}


// ===== GrahamVRScrapWallet.<> :: internal void <Buy>b__0(bool ok, Dictionary<string, object> res)
// RVA 0x30A0924-0x30A0C48
__int64 __fastcall GrahamVR_Scrap_GrahamVRScrapWallet___c__DisplayClass13_0___Buy_b__0(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12)
{
  int v15; // w8
  __int64 v16; // x0
  unsigned int v17; // w21
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  int v23; // w8
  int v24; // w9
  __int64 v25; // x8
  __int64 v27; // x8
  int v28; // w0
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x2
  __int64 v32; // x0

  if ( (unk_6E350E5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_bought);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MORE_SCRAP);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_need);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CAN_T_BUY_THAT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NO_CONNECTION);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_scrap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NEED_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_error);
    unk_6E350E5 = 1;
  }
  a12 = nullptr;
  HIDWORD(a11) = 0;
  v15 = *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL);
  a10 = 0;
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E35158 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo);
    unk_6E35158 = 1;
  }
  v16 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v16 = M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(v16 + 184) + 8LL) = 0;
  if ( (a2 & 1) == 0 )
  {
    v27 = *(_QWORD *)(a1 + 16);
    if ( v27 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v27 + 24))(
               *(_QWORD *)(v27 + 64),
               0,
               StringLiteral_NO_CONNECTION,
               *(_QWORD *)(v27 + 40));
    goto LABEL_37;
  }
  if ( *(_DWORD *)(v16 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v17 = GrahamVR_Scrap_GrahamVRScrapWallet__Int(a3, StringLiteral_scrap, 0xFFFFFFFFLL, a4, a5, a6, a7, a8);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
  v16 = GrahamVR_Networking_GrahamVRPlayFab__ApplyScrap(v17);
  if ( a3 == 0 )
    goto LABEL_37;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a3,
          StringLiteral_bought,
          &a12,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
  if ( (v16 & 1) != 0 && (v16 = (__int64)a12, a12 != nullptr) && *a12 == unk_6E4F630 )
  {
    v16 = ((__int64 (*)(void))unk_2D83AC0)();
    v24 = *(unsigned __int8 *)v16;
    v23 = 1;
  }
  else
  {
    v23 = 0;
    v24 = 0;
  }
  if ( (v24 & v23) != 0 )
  {
    v25 = *(_QWORD *)(a1 + 16);
    if ( v25 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(v25 + 24))(
               *(_QWORD *)(v25 + 64),
               1,
               0,
               *(_QWORD *)(v25 + 40));
    goto LABEL_37;
  }
  if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRScrapWallet_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = GrahamVR_Scrap_GrahamVRScrapWallet__Int(a3, StringLiteral_need, 0, v18, v19, v20, v21, v22);
  v29 = *(_QWORD *)(a1 + 16);
  HIDWORD(a11) = v28;
  if ( v28 > 0 )
  {
    v30 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a11 + 4, 0);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
            StringLiteral_NEED_,
            v30,
            StringLiteral__MORE_SCRAP,
            0);
    goto LABEL_32;
  }
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a3,
          StringLiteral_error,
          &a10,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
  if ( (v16 & 1) == 0 )
  {
    v31 = StringLiteral_CAN_T_BUY_THAT;
    if ( v29 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v29 + 24))(
               *(_QWORD *)(v29 + 64),
               0,
               v31,
               *(_QWORD *)(v29 + 40));
LABEL_37:
    v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    return GrahamVR_Scrap_GrahamVRToyForklift__Awake(v32);
  }
  v16 = a10;
  if ( a10 == 0 )
    goto LABEL_37;
  v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a10 + 360LL))(a10, *(_QWORD *)(*(_QWORD *)a10 + 368LL));
  if ( v16 == 0 )
    goto LABEL_37;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpper)(v16, 0);
LABEL_32:
  v31 = v16;
  if ( v29 == 0 )
    goto LABEL_37;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v29 + 24))(
           *(_QWORD *)(v29 + 64),
           0,
           v31,
           *(_QWORD *)(v29 + 40));
}


