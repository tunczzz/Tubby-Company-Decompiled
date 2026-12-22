// ===== GrahamVR.Networking.GrahamVRInventory :: public static bool Owns(string itemId)
// RVA 0x30CC1DC-0x30CC234
__int64 __fastcall GrahamVR_Networking_GrahamVRInventory__Owns(__int64 a1)
{
  if ( (unk_6E35235 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E35235 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__Owns(a1, 0);
}


// ===== GrahamVR.Networking.GrahamVRInventory :: public static void add_OnChanged(Action value)
// RVA 0x30CC85C-0x30CC934
__int64 __fastcall GrahamVR_Networking_GrahamVRInventory__add_OnChanged(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0

  if ( (unk_6E35232 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    unk_6E35232 = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRInventory_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRInventory_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Networking_GrahamVRInventory_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Networking_GrahamVRInventory_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184), v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Networking_GrahamVRCosmeticToggle__RefreshVisual(v9);
}


// ===== GrahamVR.Networking.GrahamVRInventory :: public static void remove_OnChanged(Action value)
// RVA 0x30CCAD0-0x30CCBA8
void __fastcall GrahamVR_Networking_GrahamVRInventory__remove_OnChanged(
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
        __int64 a11,
        int a12)
{
  __int64 v13; // x0
  __int64 v14; // x20
  _QWORD *v15; // x0
  _QWORD *v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  bool v19; // zf
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7

  if ( (unk_6E35233 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    unk_6E35233 = 1;
  }
  v13 = M_GrahamVR_Networking_GrahamVRInventory_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_Networking_GrahamVRInventory_TypeInfo;
  }
  v14 = **(_QWORD **)(v13 + 184);
  while ( 1 )
  {
    v15 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v14, a1, 0);
    v16 = v15;
    if ( v15 != nullptr && *v15 != M_System_Action_TypeInfo )
      break;
    v17 = M_GrahamVR_Networking_GrahamVRInventory_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v17 = M_GrahamVR_Networking_GrahamVRInventory_TypeInfo;
    }
    v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v17 + 184), v16, v14);
    v19 = v18 == v14;
    v14 = v18;
    if ( v19 )
      return;
  }
  v20 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v15);
  GrahamVR_Networking_GrahamVRCosmeticToggle__OnTriggerEnter(v20, v21, v22, v23, v24, v25, v26, v27, a9, a10, a11, a12);
}


// ===== GrahamVR.Networking.GrahamVRInventory :: private static void .cctor()
// RVA 0x30D0890-0x30D0988
void GrahamVR_Networking_GrahamVRInventory___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x20
  __int64 v2; // x19

  if ( (unk_6E35234 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRInventory___c___cctor_b__3_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OwnedItems);
    unk_6E35234 = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    v1,
    M_Method_GrahamVR_Networking_GrahamVRInventory___c___cctor_b__3_0__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__add_InventoryUpdated(v2, 0);
  JUMPOUT(0x62E6E84);
}


// ===== GrahamVR.Networking.GrahamVRInventory :: public static IEnumerable<string> get_All()
// RVA 0x30D0988-0x30D0BA0
void GrahamVR_Networking_GrahamVRInventory__get_All()
{
  __int64 v0; // x8
  __int64 v1; // x0
  __int64 v2; // x19
  __int64 *v3; // x8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 *v8; // x9
  __int64 v9; // x21
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (unk_6E35236 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_ItemInstance__string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Where_ItemInstance___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_ItemInstance__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_ItemInstance__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRInventory___c__get_All_b__6_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRInventory___c__get_All_b__6_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo);
    unk_6E35236 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[303] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[303] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v1 = M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo;
  v2 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 40LL);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v1 = M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo;
  }
  v3 = *(__int64 **)(v1 + 184);
  v4 = v3[1];
  if ( v4 == 0 )
  {
    if ( *(_DWORD *)(v1 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo + 184LL);
    }
    v5 = *v3;
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_ItemInstance__bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
      v4,
      v5,
      M_Method_GrahamVR_Networking_GrahamVRInventory___c__get_All_b__6_0__,
      0);
    v6 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo + 184LL);
    *(_QWORD *)(v6 + 8) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 8, v4);
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Where_object_)(
    v2,
    v4,
    M_Method_System_Linq_Enumerable_Where_ItemInstance___);
  v7 = M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo);
    v7 = M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo;
  }
  v8 = *(__int64 **)(v7 + 184);
  if ( v8[2] == 0 )
  {
    if ( *(_DWORD *)(v7 + 228) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v7);
      v8 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo + 184LL);
    }
    v9 = *v8;
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_ItemInstance__string__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
      v10,
      v9,
      M_Method_GrahamVR_Networking_GrahamVRInventory___c__get_All_b__6_1__,
      0);
    v11 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo + 184LL);
    *(_QWORD *)(v11 + 16) = v10;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 16, v10);
  }
  JUMPOUT(0x34773EC);
}


// ===== GrahamVR.Networking.GrahamVRInventory :: public static void Grant(string[] itemIds)
// RVA 0x30D0BA0-0x30D0C08
void GrahamVR_Networking_GrahamVRInventory__Grant()
{
  if ( (unk_6E35237 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Graham_Inventory__Grant_ignored__items_are_given_by_PlayFab);
    unk_6E35237 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A6F24);
}


// ===== GrahamVRInventory.<> :: private static void .cctor()
// RVA 0x30D0C08-0x30D0C70
void GrahamVR_Networking_GrahamVRInventory___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E35238 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo);
    unk_6E35238 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRInventory___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRInventory.<> :: public void .ctor()
// RVA 0x30D0C70-0x30D0C78
void GrahamVR_Networking_GrahamVRInventory___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRInventory.<> :: internal void <.cctor>b__3_0()
// RVA 0x30D0C78-0x30D0CEC
__int64 GrahamVR_Networking_GrahamVRInventory___c____cctor_b__3_0()
{
  __int64 result; // x0
  __int64 v1; // x8

  if ( (unk_6E35239 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    unk_6E35239 = 1;
  }
  result = M_GrahamVR_Networking_GrahamVRInventory_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Networking_GrahamVRInventory_TypeInfo;
  }
  v1 = **(_QWORD **)(result + 184);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
  return result;
}


// ===== GrahamVRInventory.<> :: internal bool <get_All>b__6_0(ItemInstance i)
// RVA 0x30D0CEC-0x30D0CF8
bool __fastcall GrahamVR_Networking_GrahamVRInventory___c___get_All_b__6_0(__int64 a1, __int64 a2)
{
  return a2 != 0;
}


// ===== GrahamVRInventory.<> :: internal string <get_All>b__6_1(ItemInstance i)
// RVA 0x30D0CF8-0x30D0D0C
__int64 __fastcall GrahamVR_Networking_GrahamVRInventory___c___get_All_b__6_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(_QWORD *)(a2 + 88);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRJawMovement__Start(v11);
}


