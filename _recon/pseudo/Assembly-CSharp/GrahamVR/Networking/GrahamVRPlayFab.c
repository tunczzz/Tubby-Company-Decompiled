// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static GrahamVRPlayFab get_Instance()
// RVA 0x2F24C18-0x2F24C70
__int64 GrahamVR_Networking_GrahamVRPlayFab__get_Instance()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[89] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[89] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  return **(_QWORD **)(v0 + 184);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void set_Instance(GrahamVRPlayFab value)
// RVA 0x2F24C70-0x2F24CD8
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__set_Instance(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E346A5[90] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[90] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  **(_QWORD **)(v2 + 184) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static string get_PlayFabId()
// RVA 0x2F24CD8-0x2F24D30
__int64 GrahamVR_Networking_GrahamVRPlayFab__get_PlayFabId()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[91] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[91] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void set_PlayFabId(string value)
// RVA 0x2F24D30-0x2F24D90
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__set_PlayFabId(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E346A5[92] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[92] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static string get_Status()
// RVA 0x2F24D90-0x2F24DE8
__int64 GrahamVR_Networking_GrahamVRPlayFab__get_Status()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[93] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[93] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 16LL);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void set_Status(string value)
// RVA 0x2F24DE8-0x2F24E48
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__set_Status(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E346A5[94] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[94] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static bool get_LoggedIn()
// RVA 0x2F24E48-0x2F24E98
void GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn()
{
  if ( (byte_6E346A5[95] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PlayFabClientAPI_TypeInfo);
    byte_6E346A5[95] = 1;
  }
  if ( *(_DWORD *)(M_PlayFab_PlayFabClientAPI_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x57106A4);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void add_Changed(Action value)
// RVA 0x2F24E98-0x2F24F74
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__add_Changed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (byte_6E346A5[96] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[96] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 24LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Networking_GrahamVRPlayFab__remove_Changed(v9, v10);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void remove_Changed(Action value)
// RVA 0x2F24F74-0x2F25050
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__remove_Changed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (byte_6E346A5[97] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[97] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 24LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 24LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Networking_GrahamVRPlayFab__add_InventoryUpdated(v9, v10);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void add_InventoryUpdated(Action value)
// RVA 0x2F25050-0x2F2512C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__add_InventoryUpdated(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (byte_6E346A5[98] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[98] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 32LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 32LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Networking_GrahamVRPlayFab__remove_InventoryUpdated(v9, v10);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void remove_InventoryUpdated(Action value)
// RVA 0x2F2512C-0x2F25208
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__remove_InventoryUpdated(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  __int64 v9; // x0

  if ( (byte_6E346A5[99] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[99] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 32LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 32LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Networking_GrahamVRPlayFab__get_OwnedItems(v9);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static List<ItemInstance> get_OwnedItems()
// RVA 0x2F25208-0x2F25260
__int64 GrahamVR_Networking_GrahamVRPlayFab__get_OwnedItems()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[100] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[100] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 40LL);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void set_OwnedItems(List<ItemInstance> value)
// RVA 0x2F25260-0x2F252C0
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__set_OwnedItems(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E346A5[101] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[101] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 40LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static List<CatalogItem> get_Catalog()
// RVA 0x2F252C0-0x2F25318
__int64 GrahamVR_Networking_GrahamVRPlayFab__get_Catalog()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[102] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[102] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  return *(_QWORD *)(*(_QWORD *)(v0 + 184) + 48LL);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void set_Catalog(List<CatalogItem> value)
// RVA 0x2F25318-0x2F25378
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__set_Catalog(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E346A5[103] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[103] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  *(_QWORD *)(*(_QWORD *)(v2 + 184) + 48LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static int get_Gold()
// RVA 0x2F25378-0x2F253D0
__int64 GrahamVR_Networking_GrahamVRPlayFab__get_Gold()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[104] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[104] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  return *(unsigned int *)(*(_QWORD *)(v0 + 184) + 56LL);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void set_Gold(int value)
// RVA 0x2F253D0-0x2F2542C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__set_Gold(int a1)
{
  __int64 result; // x0

  if ( (byte_6E346A5[105] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[105] = 1;
  }
  result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  *(_DWORD *)(*(_QWORD *)(result + 184) + 56LL) = a1;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static int get_Scrap()
// RVA 0x2F2542C-0x2F25484
__int64 GrahamVR_Networking_GrahamVRPlayFab__get_Scrap()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[106] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[106] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  return *(unsigned int *)(*(_QWORD *)(v0 + 184) + 60LL);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void set_Scrap(int value)
// RVA 0x2F25484-0x2F254E0
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__set_Scrap(int a1)
{
  __int64 result; // x0

  if ( (byte_6E346A5[107] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[107] = 1;
  }
  result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  *(_DWORD *)(*(_QWORD *)(result + 184) + 60LL) = a1;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static bool get_IsModerator()
// RVA 0x2F254E0-0x2F25544
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__get_IsModerator(__int64 a1, __int64 a2)
{
  if ( (byte_6E346A5[108] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MODERATOR);
    byte_6E346A5[108] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__Owns(StringLiteral_MODERATOR, a2);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static bool Owns(string itemId)
// RVA 0x2F25544-0x2F256E0
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__Owns(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (byte_6E346A5[110] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Any_ItemInstance___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_ItemInstance__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass41_0__Owns_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass41_0_TypeInfo);
    byte_6E346A5[110] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass41_0_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 16) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 16, a1);
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v2 + 16), 0) & 1) == 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[303] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[303] = 1;
      }
      v4 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v4 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v4 + 184) + 40LL) != 0 )
      {
        if ( *(_DWORD *)(v4 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( byte_6E346A5[303] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
          byte_6E346A5[303] = 1;
        }
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_ItemInstance__bool__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__bool____ctor)(
          v5,
          v2,
          M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass41_0__Owns_b__0__,
          0);
        JUMPOUT(0x345DA58);
      }
    }
    return 0;
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_Networking_GrahamVRPlayFab__get_IsVIP(v7);
  }
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static bool get_IsVIP()
// RVA 0x2F256E0-0x2F25744
__int64 GrahamVR_Networking_GrahamVRPlayFab__get_IsVIP()
{
  if ( (byte_6E346A5[109] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_VIP);
    byte_6E346A5[109] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__Owns(StringLiteral_VIP);
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F25744-0x2F2574C
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass41_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void Boot()
// RVA 0x2F2574C-0x2F25900
__int64 GrahamVR_Networking_GrahamVRPlayFab__Boot()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 result; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (byte_6E346A5[111] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPlayFab___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_PlayFab_);
    byte_6E346A5[111] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[304] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[304] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v1 = **(_QWORD **)(v0 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  if ( (result & 1) == 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v3, StringLiteral__Graham_PlayFab_, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v3, 0);
    if ( v3 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v3,
             M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPlayFab___);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      if ( byte_6E346A5[305] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[305] = 1;
      }
      v6 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v6 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      **(_QWORD **)(v6 + 184) = v5;
      JUMPOUT(0x2D838E4);
    }
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return GrahamVR_Networking_GrahamVRPlayFab__Start(v7);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private void Start()
// RVA 0x2F25900-0x2F259D4
__int64 GrahamVR_Networking_GrahamVRPlayFab__Start()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x0
  char v3; // w19
  __int64 *v4; // x8
  __int64 v5; // x0

  if ( (byte_6E346A5[112] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PlayFabSettings_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_PlayFab_Title_ID_set);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Signing_in___);
    byte_6E346A5[112] = 1;
  }
  v0 = M_PlayFab_PlayFabSettings_TypeInfo;
  if ( *(_DWORD *)(M_PlayFab_PlayFabSettings_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_PlayFab_PlayFabSettings_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 8LL);
  if ( v1 != 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 424LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 432LL));
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v2, 0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    if ( (v3 & 1) != 0 )
      v4 = (__int64 *)&StringLiteral_No_PlayFab_Title_ID_set;
    else
      v4 = (__int64 *)&StringLiteral_Signing_in___;
    v5 = *v4;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return GrahamVR_Networking_GrahamVRPlayFab__Set(v5);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void Set(string s)
// RVA 0x2F259D4-0x2F25A90
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__Set(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x8

  if ( (byte_6E346A5[135] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[135] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[313] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[313] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(v2 + 184);
  *(_QWORD *)(v3 + 16) = a1;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 16, a1);
  v5 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 184LL) + 24LL);
  if ( v5 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v5 + 24))(*(_QWORD *)(v5 + 64), *(_QWORD *)(v5 + 40));
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public void OnSignedIn(LoginResult r)
// RVA 0x2F25A90-0x2F25C88
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__OnSignedIn(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x1
  __int64 v14; // x0

  if ( (byte_6E346A5[113] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ItemInstance___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ItemInstance__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CheckDateGifts);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Signed_in);
    byte_6E346A5[113] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 80);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[306] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[306] = 1;
    }
    v5 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v6 = *(_QWORD *)(v5 + 184);
    *(_QWORD *)(v6 + 8) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 8, v4);
    v7 = *(_QWORD *)(a2 + 48);
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v7 + 80);
      if ( v8 == 0 )
      {
        v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ItemInstance__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
          v8,
          M_Method_System_Collections_Generic_List_ItemInstance___ctor__);
      }
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[307] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[307] = 1;
      }
      v9 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v9 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      v10 = *(_QWORD *)(v9 + 184);
      *(_QWORD *)(v10 + 40) = v8;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 40, v8);
      GrahamVR_Networking_GrahamVRPlayFab__ReadCurrency(*(_QWORD *)(v7 + 104));
    }
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v11 = GrahamVR_Networking_GrahamVRPlayFab__Set(StringLiteral_Signed_in);
    v12 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 184LL) + 32LL);
    if ( v12 != 0 )
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v12 + 24))(*(_QWORD *)(v12 + 64), *(_QWORD *)(v12 + 40));
    GrahamVR_Networking_GrahamVRPlayFab__LoadCatalog(v11);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__SyncMetaPurchases(0, v13);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MonoBehaviour__CancelInvoke_0)(
      a1,
      StringLiteral_CheckDateGifts,
      0);
    JUMPOUT(0x62F3470);
  }
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPlayFab__ReadCurrency(v14);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void ReadCurrency(Dictionary<string, int> vc)
// RVA 0x2F25C88-0x2F25DFC
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__ReadCurrency(
        __int64 result,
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
  __int64 v10; // x19
  int v11; // w22
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x3
  int v15; // w19

  v10 = result;
  if ( (byte_6E346A5[133] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GD);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SP);
    byte_6E346A5[133] = 1;
  }
  a10 = 0;
  if ( v10 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_object__int___TryGetValue)(
            v10,
            StringLiteral_GD,
            (char *)&a10 + 4,
            M_Method_System_Collections_Generic_Dictionary_string__int__TryGetValue__)
        & 1) != 0 )
      v11 = HIDWORD(a10);
    else
      v11 = 0;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[310] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[310] = 1;
    }
    v12 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v12 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v13 = StringLiteral_SP;
    v14 = M_Method_System_Collections_Generic_Dictionary_string__int__TryGetValue__;
    *(_DWORD *)(*(_QWORD *)(v12 + 184) + 56LL) = v11;
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64))System_Collections_Generic_Dictionary_object__int___TryGetValue)(
            v10,
            v13,
            &a10,
            v14)
        & 1) != 0 )
      v15 = a10;
    else
      v15 = 0;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[311] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[311] = 1;
    }
    result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    *(_DWORD *)(*(_QWORD *)(result + 184) + 60LL) = v15;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private void LoadCatalog()
// RVA 0x2F25DFC-0x2F25FF8
__int64 GrahamVR_Networking_GrahamVRPlayFab__LoadCatalog()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 *v3; // x8
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x22
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x1

  if ( (byte_6E346A5[118] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PlayFabError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GetCatalogItemsResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_ClientModels_GetCatalogItemsRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PlayFabClientAPI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__LoadCatalog_b__51_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__LoadCatalog_b__51_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Main);
    byte_6E346A5[118] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_PlayFab_ClientModels_GetCatalogItemsRequest_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))PlayFab_ClientModels_GetCatalogItemsRequest___ctor)(v0, 0);
  if ( v0 != 0 )
  {
    *(_QWORD *)(v0 + 24) = StringLiteral_Main;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 24);
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo;
    }
    v3 = *(__int64 **)(v2 + 184);
    if ( v3[1] == 0 )
    {
      if ( *(_DWORD *)(v2 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v3 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo + 184LL);
      }
      v4 = *v3;
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_GetCatalogItemsResult__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
        v5,
        v4,
        M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__LoadCatalog_b__51_0__,
        0);
      v6 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo + 184LL);
      *(_QWORD *)(v6 + 8) = v5;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 8, v5);
      v2 = M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo;
    }
    if ( *(_DWORD *)(v2 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo;
    }
    v7 = *(__int64 **)(v2 + 184);
    if ( v7[2] == 0 )
    {
      if ( *(_DWORD *)(v2 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v7 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo + 184LL);
      }
      v8 = *v7;
      v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PlayFabError__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
        v9,
        v8,
        M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__LoadCatalog_b__51_1__,
        0);
      v10 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo + 184LL);
      *(_QWORD *)(v10 + 16) = v9;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 16, v9);
    }
    if ( *(_DWORD *)(M_PlayFab_PlayFabClientAPI_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x5712A7C);
  }
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
  return GrahamVR_Networking_GrahamVRPlayFab__SyncMetaPurchases(v11, v12);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void SyncMetaPurchases(Action<bool> done)
// RVA 0x2F25FF8-0x2F26248
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__SyncMetaPurchases(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x20
  char v5; // w0
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x9
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x0

  if ( (byte_6E346A5[127] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0__SyncMetaPurchases_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_EDITOR_);
    byte_6E346A5[127] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  if ( v2 == 0 )
    goto LABEL_28;
  *(_QWORD *)(v2 + 16) = a1;
  v4 = v2 + 16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 16, a1);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn();
  if ( (v5 & 1) == 0 )
    goto LABEL_17;
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  *(_QWORD *)(v2 + 24) = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  v6 = v2 + 24;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 24);
  v7 = *(_QWORD *)(v2 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
  if ( (v3 & 1) != 0 )
    goto LABEL_17;
  if ( *(_QWORD *)v6 == 0 )
    goto LABEL_28;
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(*(_QWORD *)v6 + 56LL), 0);
  if ( (v3 & 1) != 0 )
    goto LABEL_17;
  if ( *(_QWORD *)v6 == 0 || (v3 = *(_QWORD *)(*(_QWORD *)v6 + 56LL)) == 0 )
  {
LABEL_28:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    GrahamVR_Networking_GrahamVRPlayFab__CheckDateGifts(v13);
    return;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v3, StringLiteral_EDITOR_, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[309] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[309] = 1;
    }
    v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v9 = *(_QWORD *)(v8 + 184);
    v10 = *(_QWORD *)(v2 + 24);
    v11 = M_System_Action_string__TypeInfo;
    *(_BYTE *)(v9 + 80) = 1;
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v11);
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
           v12,
           v2,
           M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0__SyncMetaPurchases_b__0__,
           0);
    if ( v10 != 0 )
    {
      GrahamVR_Networking_GrahamVRMetaAuth__GetUserProof(v10, v12);
      return;
    }
    goto LABEL_28;
  }
LABEL_17:
  if ( *(_QWORD *)v4 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
      *(_QWORD *)(*(_QWORD *)v4 + 64LL),
      0,
      *(_QWORD *)(*(_QWORD *)v4 + 40LL));
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private void CheckDateGifts()
// RVA 0x2F26248-0x2F26298
__int64 GrahamVR_Networking_GrahamVRPlayFab__CheckDateGifts()
{
  if ( (byte_6E346A5[114] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[114] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__ClaimDateGifts(0);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void ClaimDateGifts(Action<string[]> done)
// RVA 0x2F26298-0x2F26600
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__ClaimDateGifts(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        double a18)
{
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 *v13; // x21
  char v14; // w0
  __int64 v15; // x20
  double v16; // d8
  double v17; // d0
  double v18; // d0
  double v19; // d1
  __int64 v20; // x19
  __int64 v21; // x0
  double v22; // d1
  int v23; // w21
  __int64 v24; // x20
  __int64 v25; // x21
  __int64 v26; // x3
  __int64 v27; // x0

  if ( (byte_6E346A5[117] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeZoneInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_0__ClaimDateGifts_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_claimDateGifts);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_utcOffsetMinutes);
    byte_6E346A5[117] = 1;
  }
  a17 = 0;
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_0_TypeInfo);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v11, 0);
  if ( v11 == 0 )
    goto LABEL_36;
  *(_QWORD *)(v11 + 16) = a1;
  v13 = (__int64 *)(v11 + 16);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 16, a1);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn();
  if ( (v14 & 1) != 0 )
  {
    if ( *(_DWORD *)(M_System_TimeZoneInfo_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(_QWORD))System_TimeZoneInfo__get_Local)(0);
    if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_DateTime_TypeInfo);
    v12 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_UtcNow)(0);
    if ( v15 == 0 )
      goto LABEL_36;
    a17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_TimeZoneInfo__GetUtcOffset)(v15, v12, 0);
    if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_TimeSpan_TypeInfo);
    v16 = ((double (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_TotalMinutes)(&a17, 0);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(double *, double))modf)(&a18, v16);
    if ( v16 >= 0.0 )
    {
      if ( v17 != 0.5 )
      {
        v18 = floor(v16 + 0.5);
        goto LABEL_28;
      }
      v19 = 1.0;
      v18 = a18;
    }
    else
    {
      if ( v17 != -0.5 )
      {
        v18 = ceil(v16 + -0.5);
        goto LABEL_28;
      }
      v18 = a18;
      v19 = -1.0;
    }
    v22 = v18 + v19;
    if ( ((__int64)v18 & 1) != 0 )
      v18 = v22;
LABEL_28:
    if ( v18 == INFINITY )
      v23 = 0x80000000;
    else
      v23 = (int)v18;
    v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
      v24,
      M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    LODWORD(a18) = v23;
    v12 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F650, &a18);
    if ( v24 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v24,
        StringLiteral_utcOffsetMinutes,
        v12,
        M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
      v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
        v25,
        v11,
        M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_0__ClaimDateGifts_b__0__,
        0);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Networking_GrahamVRPlayFab__RunCloud(StringLiteral_claimDateGifts, v24, v25, v26);
      return;
    }
LABEL_36:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    GrahamVR_Networking_GrahamVRPlayFab__add_DateGiftReceived(v27);
    return;
  }
  v20 = *v13;
  if ( *v13 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v20 + 24))(*(_QWORD *)(v20 + 64), v21, *(_QWORD *)(v20 + 40));
  }
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void add_DateGiftReceived(Action<string> value)
// RVA 0x2F26600-0x2F266F4
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__add_DateGiftReceived(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E346A5[115] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[115] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 72LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_string__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_string__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 72LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_Networking_GrahamVRPlayFab__remove_DateGiftReceived(v10);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void remove_DateGiftReceived(Action<string> value)
// RVA 0x2F266F4-0x2F267E8
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__remove_DateGiftReceived(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E346A5[116] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[116] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 72LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_string__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_string__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 72LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_0___ctor(v10);
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F267E8-0x2F267F0
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void RunCloud(string fn, Dictionary<string, object> args, Action<bool, Dictionary<string, object>> done)
// RVA 0x2F267F0-0x2F269DC
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__RunCloud(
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
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x22
  __int64 v20; // x0
  __int64 v21; // x1

  if ( (byte_6E346A5[132] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PlayFabError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_ExecuteCloudScriptResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_ClientModels_ExecuteCloudScriptRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PlayFabClientAPI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0__RunCloud_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0__RunCloud_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0_TypeInfo);
    byte_6E346A5[132] = 1;
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0_TypeInfo);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v13, 0);
  if ( v13 != 0
    && (*(_QWORD *)(v13 + 16) = a1,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 16, a1),
        *(_QWORD *)(v13 + 24) = a3,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 24, a3),
        v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_PlayFab_ClientModels_ExecuteCloudScriptRequest_TypeInfo),
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))PlayFab_ClientModels_ExecuteCloudScriptRequest___ctor)(v15, 0),
        v15 != 0) )
  {
    *(_QWORD *)(v15 + 32) = *(_QWORD *)(v13 + 16);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v15 + 32);
    *(_QWORD *)(v15 + 40) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 40, a2);
    WORD2(a10) = 0;
    ((void (__fastcall *)(char *, __int64, _QWORD))System_Nullable_bool____ctor)(
      (char *)&a10 + 4,
      1,
      M_Method_System_Nullable_bool___ctor__);
    v16 = M_System_Action_ExecuteCloudScriptResult__TypeInfo;
    *(_WORD *)(v15 + 48) = WORD2(a10);
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v17,
      v13,
      M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0__RunCloud_b__0__,
      0);
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PlayFabError__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v18,
      v13,
      M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0__RunCloud_b__1__,
      0);
    if ( *(_DWORD *)(M_PlayFab_PlayFabClientAPI_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD, _QWORD))PlayFab_PlayFabClientAPI__ExecuteCloudScript)(
             v15,
             v17,
             v18,
             0,
             0,
             0);
  }
  else
  {
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    return GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(v20, v21);
  }
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void RefreshInventory(Action onComplete)
// RVA 0x2F269DC-0x2F26BA0
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x21
  char v5; // w0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x0

  if ( (byte_6E346A5[119] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GetUserInventoryResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PlayFabError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_ClientModels_GetUserInventoryRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PlayFabClientAPI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0__RefreshInventory_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0__RefreshInventory_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0_TypeInfo);
    byte_6E346A5[119] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  if ( v2 != 0 )
  {
    *(_QWORD *)(v2 + 16) = a1;
    v4 = v2 + 16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 16, a1);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn();
    if ( (v5 & 1) != 0 )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_PlayFab_ClientModels_GetUserInventoryRequest_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))PlayFab_ClientModels_GetUserInventoryRequest___ctor)(v6, 0);
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_GetUserInventoryResult__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
        v7,
        v2,
        M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0__RefreshInventory_b__0__,
        0);
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PlayFabError__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
        v8,
        v2,
        M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0__RefreshInventory_b__1__,
        0);
      if ( *(_DWORD *)(M_PlayFab_PlayFabClientAPI_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x5717B64);
    }
    if ( *(_QWORD *)v4 != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
        *(_QWORD *)(*(_QWORD *)v4 + 64LL),
        *(_QWORD *)(*(_QWORD *)v4 + 40LL));
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0___ctor(v9);
  }
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F26BA0-0x2F26BA8
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void PurchaseItem(string itemId, int price, Action<bool> onComplete)
// RVA 0x2F26BA8-0x2F26DE8
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__PurchaseItem(__int64 a1, int a2, __int64 a3)
{
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x23
  char v9; // w0
  __int64 v10; // x22
  __int64 v11; // x19
  __int64 v12; // x20
  __int64 v13; // x0

  if ( (byte_6E346A5[120] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PurchaseItemResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_PlayFabError__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PlayFabClientAPI_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_ClientModels_PurchaseItemRequest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0__PurchaseItem_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0__PurchaseItem_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Main);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GD);
    byte_6E346A5[120] = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0_TypeInfo);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  if ( v6 == 0 )
    goto LABEL_14;
  *(_QWORD *)(v6 + 16) = a3;
  v8 = v6 + 16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 16, a3);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn();
  if ( (v9 & 1) != 0 )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_PlayFab_ClientModels_PurchaseItemRequest_TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))PlayFab_ClientModels_PurchaseItemRequest___ctor)(v10, 0);
    if ( v10 != 0 )
    {
      *(_QWORD *)(v10 + 48) = a1;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 48, a1);
      *(_DWORD *)(v10 + 56) = a2;
      *(_QWORD *)(v10 + 72) = StringLiteral_GD;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 72);
      *(_QWORD *)(v10 + 24) = StringLiteral_Main;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 24);
      v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PurchaseItemResult__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
        v11,
        v6,
        M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0__PurchaseItem_b__0__,
        0);
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_PlayFabError__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
        v12,
        v6,
        M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0__PurchaseItem_b__1__,
        0);
      if ( *(_DWORD *)(M_PlayFab_PlayFabClientAPI_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x571C1E4);
    }
LABEL_14:
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0___ctor(v13);
    return;
  }
  if ( *(_QWORD *)v8 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v8 + 24LL))(
      *(_QWORD *)(*(_QWORD *)v8 + 64LL),
      0,
      *(_QWORD *)(*(_QWORD *)v8 + 40LL));
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F26DE8-0x2F26DF0
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static bool get_Syncing()
// RVA 0x2F26DF0-0x2F26E48
__int64 GrahamVR_Networking_GrahamVRPlayFab__get_Syncing()
{
  __int64 v0; // x0

  if ( (byte_6E346A5[121] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[121] = 1;
  }
  v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  return *(unsigned __int8 *)(*(_QWORD *)(v0 + 184) + 80LL);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void set_Syncing(bool value)
// RVA 0x2F26E48-0x2F26EA8
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__set_Syncing(char a1)
{
  __int64 result; // x0

  if ( (byte_6E346A5[122] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[122] = 1;
  }
  result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(result + 184) + 80LL) = a1 & 1;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void add_ItemsRemoved(Action<string[]> value)
// RVA 0x2F26EA8-0x2F26F9C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__add_ItemsRemoved(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E346A5[123] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[123] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 88LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_string____TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_string____TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 88LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_Networking_GrahamVRPlayFab__remove_ItemsRemoved(v10);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void remove_ItemsRemoved(Action<string[]> value)
// RVA 0x2F26F9C-0x2F27090
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__remove_ItemsRemoved(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E346A5[124] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[124] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 88LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_string____TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_string____TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 88LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_Networking_GrahamVRPlayFab__add_RandomBundleOpened(v10);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void add_RandomBundleOpened(Action<string> value)
// RVA 0x2F27090-0x2F27184
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__add_RandomBundleOpened(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E346A5[125] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[125] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 96LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_string__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_string__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 96LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_Networking_GrahamVRPlayFab__remove_RandomBundleOpened(v10);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void remove_RandomBundleOpened(Action<string> value)
// RVA 0x2F27184-0x2F27278
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__remove_RandomBundleOpened(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E346A5[126] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[126] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 96LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_string__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_string__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 96LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0___ctor(v10);
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F27278-0x2F27280
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void RedeemRandomBundle(Action<string> done)
// RVA 0x2F27280-0x2F2744C
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__RedeemRandomBundle(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  char v6; // w0
  __int64 v7; // x22
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x0

  if ( (byte_6E346A5[128] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0__RedeemRandomBundle_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0_TypeInfo);
    byte_6E346A5[128] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  if ( v2 == 0 )
    goto LABEL_19;
  *(_QWORD *)(v2 + 16) = a1;
  v4 = v2 + 16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 16, a1);
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  *(_QWORD *)(v2 + 24) = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  v5 = v2 + 24;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 24);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn();
  if ( (v6 & 1) == 0 )
    goto LABEL_14;
  v7 = *(_QWORD *)v5;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
  if ( (v3 & 1) == 0 )
  {
    if ( *(_QWORD *)v5 == 0 )
    {
LABEL_19:
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
      GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0___ctor(v10);
      return;
    }
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(*(_QWORD *)v5 + 56LL), 0)
        & 1) == 0 )
    {
      v8 = *(_QWORD *)(v2 + 24);
      v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
      v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
             v9,
             v2,
             M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0__RedeemRandomBundle_b__0__,
             0);
      if ( v8 != 0 )
      {
        GrahamVR_Networking_GrahamVRMetaAuth__GetUserProof(v8, v9);
        return;
      }
      goto LABEL_19;
    }
  }
LABEL_14:
  if ( *(_QWORD *)v4 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
      *(_QWORD *)(*(_QWORD *)v4 + 64LL),
      0,
      *(_QWORD *)(*(_QWORD *)v4 + 40LL));
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F2744C-0x2F27454
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void add_GoldPacksRedeemed(Action<int> value)
// RVA 0x2F27454-0x2F27548
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__add_GoldPacksRedeemed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 result; // x0

  if ( (byte_6E346A5[129] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[129] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 104LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_int__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_int__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 104LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_Networking_GrahamVRPlayFab__remove_GoldPacksRedeemed(v10);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void remove_GoldPacksRedeemed(Action<int> value)
// RVA 0x2F27548-0x2F2763C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__remove_GoldPacksRedeemed(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x23
  __int64 v6; // x22
  __int64 v7; // x21
  __int64 v8; // x0
  bool v9; // zf
  __int64 v10; // x0
  __int64 v11; // x1
  __int64 result; // x0

  if ( (byte_6E346A5[130] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[130] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 104LL);
  while ( 1 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v3, a1, 0);
    if ( v4 == 0 )
    {
      v7 = 0;
      goto LABEL_10;
    }
    v5 = M_System_Action_int__TypeInfo;
    v6 = v4;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, M_System_Action_int__TypeInfo);
    if ( v7 == 0 )
      break;
LABEL_10:
    v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(*(_QWORD *)(v8 + 184) + 104LL, v7, v3);
    v9 = result == v3;
    v3 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v6, v5);
  return GrahamVR_Networking_GrahamVRPlayFab__RedeemGoldPacks(v10, v11);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void RedeemGoldPacks(Action<int> done)
// RVA 0x2F2763C-0x2F27808
void __fastcall GrahamVR_Networking_GrahamVRPlayFab__RedeemGoldPacks(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  char v6; // w0
  __int64 v7; // x22
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x0

  if ( (byte_6E346A5[131] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0__RedeemGoldPacks_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0_TypeInfo);
    byte_6E346A5[131] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  if ( v2 == 0 )
    goto LABEL_19;
  *(_QWORD *)(v2 + 16) = a1;
  v4 = v2 + 16;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 16, a1);
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  *(_QWORD *)(v2 + 24) = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  v5 = v2 + 24;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 24);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn();
  if ( (v6 & 1) == 0 )
    goto LABEL_14;
  v7 = *(_QWORD *)v5;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
  if ( (v3 & 1) == 0 )
  {
    if ( *(_QWORD *)v5 == 0 )
    {
LABEL_19:
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
      GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0___ctor(v10);
      return;
    }
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(*(_QWORD *)v5 + 56LL), 0)
        & 1) == 0 )
    {
      v8 = *(_QWORD *)(v2 + 24);
      v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
      v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
             v9,
             v2,
             M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0__RedeemGoldPacks_b__0__,
             0);
      if ( v8 != 0 )
      {
        GrahamVR_Networking_GrahamVRMetaAuth__GetUserProof(v8, v9);
        return;
      }
      goto LABEL_19;
    }
  }
LABEL_14:
  if ( *(_QWORD *)v4 != 0 )
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v4 + 24LL))(
      *(_QWORD *)(*(_QWORD *)v4 + 64LL),
      0,
      *(_QWORD *)(*(_QWORD *)v4 + 40LL));
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F27808-0x2F27810
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F27810-0x2F27818
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public static void ApplyScrap(int balance)
// RVA 0x2F27818-0x2F27918
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab__ApplyScrap(__int64 result)
{
  int v1; // w19
  __int64 v2; // x9
  __int64 v3; // x8

  v1 = result;
  if ( (byte_6E346A5[134] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[134] = 1;
  }
  if ( (v1 & 0x80000000) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[312] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[312] = 1;
    }
    result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    if ( *(_DWORD *)(*(_QWORD *)(result + 184) + 60LL) != v1 )
    {
      if ( *(_DWORD *)(result + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[311] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[311] = 1;
      }
      result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      v2 = *(_QWORD *)(result + 184);
      v3 = *(_QWORD *)(v2 + 24);
      *(_DWORD *)(v2 + 60) = v1;
      if ( v3 != 0 )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v3 + 24))(*(_QWORD *)(v3 + 64), *(_QWORD *)(v3 + 40));
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: public void .ctor()
// RVA 0x2F27918-0x2F27920
void GrahamVR_Networking_GrahamVRPlayFab___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRPlayFab :: private static void .cctor()
// RVA 0x2F27920-0x2F27A90
__int64 GrahamVR_Networking_GrahamVRPlayFab___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x19
  __int64 v4; // x0
  _BYTE *v5; // x19
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E346A5[136] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_ClientModels_GetPlayerCombinedInfoRequestParams_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CatalogItem___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ItemInstance___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ItemInstance__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_CatalogItem__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Not_signed_in);
    byte_6E346A5[136] = 1;
  }
  v0 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 184LL);
  *(_QWORD *)(v0 + 16) = StringLiteral_Not_signed_in;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 16);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ItemInstance__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v1,
    M_Method_System_Collections_Generic_List_ItemInstance___ctor__);
  v2 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 40) = v1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 40, v1);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_CatalogItem__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_CatalogItem___ctor__);
  v4 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 184LL);
  *(_QWORD *)(v4 + 48) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 48, v3);
  v5 = (_BYTE *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_PlayFab_ClientModels_GetPlayerCombinedInfoRequestParams_TypeInfo);
  v6 = ((__int64 (__fastcall *)(_BYTE *, _QWORD))PlayFab_ClientModels_GetPlayerCombinedInfoRequestParams___ctor)(v5, 0);
  if ( v5 != nullptr )
  {
    v7 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    v5[21] = 1;
    v8 = *(_QWORD *)(v7 + 184);
    v5[18] = 1;
    v5[23] = 1;
    *(_QWORD *)(v8 + 64) = v5;
    v5[25] = 1;
    JUMPOUT(0x2D838E4);
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
  return GrahamVR_Networking_GrahamVRPlayFab___c___cctor(v9);
}


// ===== GrahamVRPlayFab.<> :: private static void .cctor()
// RVA 0x2F27A90-0x2F27AF8
void GrahamVR_Networking_GrahamVRPlayFab___c___cctor()
{
  __int64 v0; // x19

  if ( (byte_6E346A5[137] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo);
    byte_6E346A5[137] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F27AF8-0x2F27B00
void GrahamVR_Networking_GrahamVRPlayFab___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRPlayFab.<> :: internal void <LoadCatalog>b__51_0(GetCatalogItemsResult r)
// RVA 0x2F27B00-0x2F27C08
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c___LoadCatalog_b__51_0(__int64 a1, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x0

  if ( (byte_6E346A5[138] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CatalogItem___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_CatalogItem__TypeInfo);
    byte_6E346A5[138] = 1;
  }
  if ( a2 != 0 )
  {
    v3 = *(_QWORD *)(a2 + 32);
    if ( v3 == 0 )
    {
      v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_CatalogItem__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
        v3,
        M_Method_System_Collections_Generic_List_CatalogItem___ctor__);
    }
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[314] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[314] = 1;
    }
    v4 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v5 = *(_QWORD *)(v4 + 184);
    *(_QWORD *)(v5 + 48) = v3;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 48, v3);
    v7 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 184LL) + 32LL);
    if ( v7 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v7 + 24))(*(_QWORD *)(v7 + 64), *(_QWORD *)(v7 + 40));
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRPlayFab___c___LoadCatalog_b__51_1(v8);
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <LoadCatalog>b__51_1(PlayFabError e)
// RVA 0x2F27C08-0x2F27C94
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c___LoadCatalog_b__51_1(__int64 a1, __int64 a2)
{
  __int64 v3; // x0

  if ( (byte_6E346A5[139] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_PlayFab__Catalog__);
    byte_6E346A5[139] = 1;
  }
  if ( a2 != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
      StringLiteral__Graham_PlayFab__Catalog__,
      *(_QWORD *)(a2 + 48),
      0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A6F24);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPlayFab___c___SyncMetaPurchases_b__64_3(v3);
}


// ===== GrahamVRPlayFab.<> :: internal string <SyncMetaPurchases>b__64_3(object x)
// RVA 0x2F27C94-0x2F27CB4
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c___SyncMetaPurchases_b__64_3(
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
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 360LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 368LL));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass41_0___Owns_b__0(v11);
}


// ===== GrahamVRPlayFab.<> :: internal bool <Owns>b__0(ItemInstance i)
// RVA 0x2F27CB4-0x2F27CD8
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass41_0___Owns_b__0(__int64 a1, __int64 a2)
{
  if ( a2 != 0 )
    JUMPOUT(0x5065E84);
  return 0;
}


// ===== GrahamVRPlayFab.<> :: internal void <ClaimDateGifts>b__0(bool ok, Dictionary<string, object> res)
// RVA 0x2F27CD8-0x2F28558
// local variable allocation has failed, the output may be wrong!
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_0___ClaimDateGifts_b__0(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  _QWORD *v19; // x20
  __int64 v20; // x0
  __int64 v21; // x22
  _QWORD *v22; // x21
  __int64 v23; // x25
  __int64 v24; // x8
  __int64 v25; // x23
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x23
  __int64 v31; // x8
  __int64 v32; // x9
  int *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x23
  __int64 v37; // x8
  __int64 v38; // x9
  int *v39; // x10
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x23
  __int64 v44; // x8
  __int64 v45; // x24
  __int64 v46; // x9
  _DWORD *v47; // x10
  __int64 v48; // x0
  unsigned __int8 v49; // w8
  __int64 v50; // x24
  __int64 v51; // x0
  __int64 v52; // x1
  __int64 v53; // x8
  __int64 v54; // x9
  __int64 v55; // x10
  __int64 v56; // x0
  __int64 v57; // x24
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x25
  __int64 v61; // x9
  __int64 v62; // x26
  _DWORD *v63; // x10
  __int64 v64; // x0
  __int64 gr_top; // x0
  __int64 v66; // x1
  __int64 v67; // x8
  __int64 v68; // x9
  __int64 v69; // x26
  _DWORD *v70; // x10
  __int64 v71; // x0
  __int64 v72; // x8
  __int64 v73; // x9
  __int64 v74; // x10
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x22
  int v78; // w1
  __int64 *v79; // x22
  __int64 v80; // x8
  __int64 v81; // x9
  int *v82; // x10
  __int64 v83; // x0
  __int64 v84; // x19
  __int64 v85; // x19
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // [xsp+8h] [xbp+8h] BYREF
  int *p_gr_offs; // [xsp+10h] [xbp+10h]
  gcc_va_list va; // [xsp+18h] [xbp+18h] OVERLAPPED BYREF
  __int64 v92; // [xsp+38h] [xbp+38h] BYREF

  if ( (byte_6E346A5[140] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IDictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IList_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string____Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string_____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_1__ClaimDateGifts_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_1_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_item);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_granted);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GIFT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_text);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_title);
    byte_6E346A5[140] = 1;
  }
  v92 = 0;
  va_start(va, a16);
  v19 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_1_TypeInfo);
  v20 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(v19, 0);
  if ( v19 == nullptr )
    goto LABEL_100;
  v19[4] = a1;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v19 + 4, a1);
  v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v21,
    M_Method_System_Collections_Generic_List_string___ctor__);
  v19[3] = v21;
  v22 = v19 + 3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v19 + 3, v21);
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string____TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v23,
    M_Method_System_Collections_Generic_List_string_____ctor__);
  v19[2] = v23;
  v20 = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v19 + 2, v23);
  if ( a3 != 0 && (a2 & 1) != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            a3,
            StringLiteral_granted,
            &v92,
            M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    if ( (v20 & 1) != 0 )
    {
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
              v92,
              M_System_Collections_Generic_IList_object__TypeInfo);
      if ( v20 != 0 )
      {
        v24 = *(_QWORD *)v20;
        v25 = v20;
        v26 = *(unsigned __int16 *)(*(_QWORD *)v20 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v20 + 302LL) != 0 )
        {
          v27 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
          while ( *((_QWORD *)v27 - 1) != M_System_Collections_Generic_IEnumerable_object__TypeInfo )
          {
            --v26;
            v27 += 4;
            if ( v26 == 0 )
              goto LABEL_12;
          }
          v28 = v24 + 16LL * *v27 + 312;
        }
        else
        {
LABEL_12:
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v20,
                  M_System_Collections_Generic_IEnumerable_object__TypeInfo,
                  0);
        }
        v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))v28)(v25, *(_QWORD *)(v28 + 8));
        *(_QWORD *)&va[0].__gr_offs = v29;
        v89 = 0;
        p_gr_offs = &va[0].__gr_offs;
        if ( v29 != 0 )
        {
          v30 = v29;
          while ( 1 )
          {
            v31 = *(_QWORD *)v30;
            v32 = *(unsigned __int16 *)(*(_QWORD *)v30 + 302LL);
            if ( *(_WORD *)(*(_QWORD *)v30 + 302LL) != 0 )
            {
              v33 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
              while ( *((_QWORD *)v33 - 1) != M_System_Collections_IEnumerator_TypeInfo )
              {
                --v32;
                v33 += 4;
                if ( v32 == 0 )
                  goto LABEL_20;
              }
              v34 = v31 + 16LL * *v33 + 312;
            }
            else
            {
LABEL_20:
              v34 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                      v30,
                      M_System_Collections_IEnumerator_TypeInfo,
                      0);
            }
            v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))v34)(v30, *(_QWORD *)(v34 + 8));
            if ( (v35 & 1) == 0 )
              goto LABEL_83;
            v36 = *(_QWORD *)&va[0].__gr_offs;
            if ( *(_QWORD *)&va[0].__gr_offs == 0 )
              goto LABEL_77;
            v37 = **(_QWORD **)&va[0].__gr_offs;
            v38 = *(unsigned __int16 *)(**(_QWORD **)&va[0].__gr_offs + 302LL);
            if ( *(_WORD *)(**(_QWORD **)&va[0].__gr_offs + 302LL) != 0 )
            {
              v39 = (int *)(*(_QWORD *)(v37 + 176) + 8LL);
              while ( *((_QWORD *)v39 - 1) != M_System_Collections_Generic_IEnumerator_object__TypeInfo )
              {
                --v38;
                v39 += 4;
                if ( v38 == 0 )
                  goto LABEL_28;
              }
              v40 = v37 + 16LL * *v39 + 312;
            }
            else
            {
LABEL_28:
              v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                      *(_QWORD *)&va[0].__gr_offs,
                      M_System_Collections_Generic_IEnumerator_object__TypeInfo,
                      0);
            }
            v41 = (*(__int64 (__fastcall **)(__int64, _QWORD))v40)(v36, *(_QWORD *)(v40 + 8));
            v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                    v41,
                    M_System_Collections_Generic_IDictionary_string__object__TypeInfo);
            v43 = v42;
            if ( v42 != 0 )
            {
              v44 = *(_QWORD *)v42;
              v45 = StringLiteral_item;
              v46 = *(unsigned __int16 *)(*(_QWORD *)v42 + 302LL);
              if ( *(_WORD *)(*(_QWORD *)v42 + 302LL) != 0 )
              {
                v47 = (_DWORD *)(*(_QWORD *)(v44 + 176) + 8LL);
                while ( *((_QWORD *)v47 - 1) != M_System_Collections_Generic_IDictionary_string__object__TypeInfo )
                {
                  --v46;
                  v47 += 4;
                  if ( v46 == 0 )
                    goto LABEL_35;
                }
                v48 = v44 + 16LL * (*v47 + 7) + 312;
              }
              else
              {
LABEL_35:
                v48 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                        v42,
                        M_System_Collections_Generic_IDictionary_string__object__TypeInfo,
                        7);
              }
              v49 = (*(__int64 (__fastcall **)(__int64, __int64, void **, _QWORD))v48)(
                      v43,
                      v45,
                      &va[0].__vr_top,
                      *(_QWORD *)(v48 + 8));
              if ( (v49 & (va[0].__vr_top != nullptr)) != 0 )
                break;
            }
LABEL_75:
            v30 = *(_QWORD *)&va[0].__gr_offs;
            if ( *(_QWORD *)&va[0].__gr_offs == 0 )
              goto LABEL_76;
          }
          v50 = *v22;
          v51 = (*(__int64 (**)(void))(*(_QWORD *)va[0].__vr_top + 360LL))();
          v52 = v51;
          if ( v50 == 0 )
            goto LABEL_79;
          v53 = *(_QWORD *)(v50 + 16);
          v54 = M_Method_System_Collections_Generic_List_string__Add__;
          ++*(_DWORD *)(v50 + 28);
          if ( v53 == 0 )
            goto LABEL_79;
          v55 = *(int *)(v50 + 24);
          if ( (unsigned int)v55 >= *(_DWORD *)(v53 + 24) )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              v50,
              v51,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 32) + 192LL) + 112LL));
          }
          else
          {
            v56 = v53 + 8 * v55;
            *(_DWORD *)(v50 + 24) = v55 + 1;
            *(_QWORD *)(v56 + 32) = v52;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v56 + 32);
          }
          v57 = v19[2];
          v58 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
          v59 = *(_QWORD *)v43;
          v60 = v58;
          v61 = *(unsigned __int16 *)(*(_QWORD *)v43 + 302LL);
          v62 = StringLiteral_title;
          if ( *(_WORD *)(*(_QWORD *)v43 + 302LL) != 0 )
          {
            v63 = (_DWORD *)(*(_QWORD *)(v59 + 176) + 8LL);
            while ( *((_QWORD *)v63 - 1) != M_System_Collections_Generic_IDictionary_string__object__TypeInfo )
            {
              --v61;
              v63 += 4;
              if ( v61 == 0 )
                goto LABEL_47;
            }
            v64 = v59 + 16LL * (*v63 + 7) + 312;
          }
          else
          {
LABEL_47:
            v64 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    v43,
                    M_System_Collections_Generic_IDictionary_string__object__TypeInfo,
                    7);
          }
          gr_top = (*(__int64 (__fastcall **)(__int64, __int64, void **, _QWORD))v64)(
                     v43,
                     v62,
                     &va[0].__gr_top,
                     *(_QWORD *)(v64 + 8));
          if ( (gr_top & 1) != 0 )
          {
            gr_top = (__int64)va[0].__gr_top;
            if ( va[0].__gr_top == nullptr )
            {
              v66 = 0;
              if ( v60 == 0 )
                goto LABEL_78;
              goto LABEL_54;
            }
            gr_top = (*(__int64 (**)(void))(*(_QWORD *)va[0].__gr_top + 360LL))();
            v66 = gr_top;
          }
          else
          {
            v66 = StringLiteral_GIFT;
          }
          if ( v60 == 0 )
            goto LABEL_78;
LABEL_54:
          if ( *(_DWORD *)(v60 + 24) == 0 )
            goto LABEL_80;
          *(_QWORD *)(v60 + 32) = v66;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v60 + 32);
          v67 = *(_QWORD *)v43;
          v68 = *(unsigned __int16 *)(*(_QWORD *)v43 + 302LL);
          v69 = StringLiteral_text;
          if ( *(_WORD *)(*(_QWORD *)v43 + 302LL) != 0 )
          {
            v70 = (_DWORD *)(*(_QWORD *)(v67 + 176) + 8LL);
            while ( *((_QWORD *)v70 - 1) != M_System_Collections_Generic_IDictionary_string__object__TypeInfo )
            {
              --v68;
              v70 += 4;
              if ( v68 == 0 )
                goto LABEL_59;
            }
            v71 = v67 + 16LL * (*v70 + 7) + 312;
          }
          else
          {
LABEL_59:
            v71 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                    v43,
                    M_System_Collections_Generic_IDictionary_string__object__TypeInfo,
                    7);
          }
          if ( ((*(__int64 (__fastcall **)(__int64, __int64, __va_list_tag *, _QWORD))v71)(
                  v43,
                  v69,
                  va,
                  *(_QWORD *)(v71 + 8))
              & 1) != 0 )
          {
            gr_top = (__int64)va[0].__stack;
            if ( va[0].__stack != nullptr )
            {
              gr_top = (*(__int64 (**)(void))(*(_QWORD *)va[0].__stack + 360LL))();
              v66 = gr_top;
            }
            else
            {
              v66 = 0;
            }
          }
          else
          {
            if ( va[0].__vr_top == nullptr )
              goto LABEL_81;
            gr_top = (*(__int64 (**)(void))(*(_QWORD *)va[0].__vr_top + 360LL))();
            v66 = gr_top;
          }
          if ( (*(_DWORD *)(v60 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_80;
          *(_QWORD *)(v60 + 40) = v66;
          gr_top = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v60 + 40);
          if ( v57 == 0 )
            goto LABEL_78;
          v72 = *(_QWORD *)(v57 + 16);
          v73 = M_Method_System_Collections_Generic_List_string____Add__;
          ++*(_DWORD *)(v57 + 28);
          if ( v72 == 0 )
            goto LABEL_78;
          v74 = *(int *)(v57 + 24);
          if ( (unsigned int)v74 >= *(_DWORD *)(v72 + 24) )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              v57,
              v60,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v73 + 32) + 192LL) + 112LL));
          }
          else
          {
            v75 = v72 + 8 * v74;
            *(_DWORD *)(v57 + 24) = v74 + 1;
            *(_QWORD *)(v75 + 32) = v60;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v75 + 32, v60);
          }
          goto LABEL_75;
        }
LABEL_76:
        v35 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_77:
        gr_top = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_78:
        v51 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(gr_top, v66);
LABEL_79:
        gr_top = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v51, v52);
LABEL_80:
        ((void (__fastcall *)(__int64, __int64))unk_2D83BE8)(gr_top, v66);
LABEL_81:
        v76 = ((__int64 (*)(void))unk_2D83BE0)();
        v77 = v76;
        if ( v78 != 1 )
          goto LABEL_102;
        v89 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v76);
        ((void (*)(void))__cxa_end_catch)();
LABEL_83:
        v79 = *(__int64 **)p_gr_offs;
        if ( *(_QWORD *)p_gr_offs != 0 )
        {
          v80 = *v79;
          v81 = *(unsigned __int16 *)(*v79 + 302);
          if ( *(_WORD *)(*v79 + 302) != 0 )
          {
            v82 = (int *)(*(_QWORD *)(v80 + 176) + 8LL);
            while ( *((_QWORD *)v82 - 1) != M_System_IDisposable_TypeInfo )
            {
              --v81;
              v82 += 4;
              if ( v81 == 0 )
                goto LABEL_88;
            }
            v83 = v80 + 16LL * *v82 + 312;
          }
          else
          {
LABEL_88:
            v83 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                    *(_QWORD *)p_gr_offs,
                    M_System_IDisposable_TypeInfo,
                    0);
          }
          (*(void (__fastcall **)(__int64 *, _QWORD))v83)(v79, *(_QWORD *)(v83 + 8));
        }
        v20 = v89;
        if ( v89 != 0 )
        {
LABEL_101:
          v77 = ((__int64 (*)(void))unk_2D83BD8)();
LABEL_102:
          ((void (__fastcall *)(__int64 *))unk_296A10C)(&v89);
          v87 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v77);
          v88 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v87);
          GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_1___ctor(v88);
          return;
        }
      }
    }
  }
  if ( *v22 == 0 )
  {
LABEL_100:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v20);
    goto LABEL_101;
  }
  if ( *(_DWORD *)(*v22 + 24LL) != 0 )
  {
    v84 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
      v84,
      v19,
      M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_1__ClaimDateGifts_b__1__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(v84);
  }
  else
  {
    v85 = *(_QWORD *)(a1 + 16);
    if ( v85 != 0 )
    {
      v86 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v85 + 24))(*(_QWORD *)(v85 + 64), v86, *(_QWORD *)(v85 + 40));
    }
  }
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F28558-0x2F28560
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRPlayFab.<> :: internal void <ClaimDateGifts>b__1()
// RVA 0x2F28560-0x2F28714
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass50_1___ClaimDateGifts_b__1(_QWORD *a1)
{
  _QWORD *v1; // x22
  __int64 result; // x0
  unsigned int v4; // w20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x19
  __int64 v15; // x1
  __int64 v16; // x0

  if ( (byte_6E346A5[141] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string____get_Item__);
    byte_6E346A5[141] = 1;
  }
  result = a1[3];
  if ( result != 0 )
  {
    v1 = &M_Method_System_Collections_Generic_List_string__ToArray__;
    v4 = 0;
    while ( 1 )
    {
      if ( (signed int)v4 >= *(_DWORD *)(result + 24) )
        goto LABEL_19;
      v5 = a1[2];
      if ( v5 == 0 )
        break;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v5,
             v4,
             M_Method_System_Collections_Generic_List_string____get_Item__);
      if ( v6 == 0 )
        break;
      if ( *(_DWORD *)(v6 + 24) == 0 )
        goto LABEL_23;
      if ( a1[2] == 0 )
        goto LABEL_18;
      v7 = *(_QWORD *)(v6 + 32);
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             a1[2],
             v4,
             M_Method_System_Collections_Generic_List_string____get_Item__);
      if ( v8 == 0 )
        goto LABEL_18;
      if ( (*(_DWORD *)(v8 + 24) & 0xFFFFFFFE) == 0 )
      {
LABEL_23:
        v16 = ((__int64 (*)(void))unk_2D83BE8)();
        return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0___RefreshInventory_b__0(v16);
      }
      GrahamVR_GrahamVRPurchaseNotice__Show(v7, *(_QWORD *)(v8 + 40), 0, 0, 0);
      v9 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v9 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      v10 = *(_QWORD *)(*(_QWORD *)(v9 + 184) + 72LL);
      if ( v10 != 0 )
      {
        v11 = a1[3];
        if ( v11 == 0 )
          goto LABEL_18;
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v11,
                v4,
                M_Method_System_Collections_Generic_List_string__get_Item__);
        (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v10 + 24))(*(_QWORD *)(v10 + 64), v12, *(_QWORD *)(v10 + 40));
      }
      result = a1[3];
      ++v4;
      if ( result == 0 )
        goto LABEL_18;
    }
  }
  do
  {
LABEL_18:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_19:
    v13 = a1[4];
  }
  while ( v13 == 0 );
  v14 = *(_QWORD *)(v13 + 16);
  if ( v14 != 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(result, *v1);
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v14 + 24))(
             *(_QWORD *)(v14 + 64),
             v15,
             *(_QWORD *)(v14 + 40));
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <RefreshInventory>b__0(GetUserInventoryResult r)
// RVA 0x2F28714-0x2F2887C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0___RefreshInventory_b__0(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 result; // x0
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x0

  if ( (byte_6E346A5[142] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ItemInstance___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ItemInstance__TypeInfo);
    byte_6E346A5[142] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 32);
    if ( v4 == 0 )
    {
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_ItemInstance__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
        v4,
        M_Method_System_Collections_Generic_List_ItemInstance___ctor__);
    }
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[307] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[307] = 1;
    }
    v5 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v6 = *(_QWORD *)(v5 + 184);
    *(_QWORD *)(v6 + 40) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 40, v4);
    GrahamVR_Networking_GrahamVRPlayFab__ReadCurrency(*(_QWORD *)(a2 + 40), v7, v8, v9, v10, v11, v12, v13);
    result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    v15 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 184LL) + 32LL);
    if ( v15 != 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(v15 + 24))(*(_QWORD *)(v15 + 64), *(_QWORD *)(v15 + 40));
      result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    if ( *(_DWORD *)(result + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v16 = *(_QWORD *)(*(_QWORD *)(result + 184) + 24LL);
    if ( v16 != 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v16 + 24))(*(_QWORD *)(v16 + 64), *(_QWORD *)(v16 + 40));
    v17 = *(_QWORD *)(a1 + 16);
    if ( v17 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v17 + 24))(*(_QWORD *)(v17 + 64), *(_QWORD *)(v17 + 40));
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0___RefreshInventory_b__1(v18);
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <RefreshInventory>b__1(PlayFabError e)
// RVA 0x2F2887C-0x2F28930
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass52_0___RefreshInventory_b__1(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x0

  if ( (byte_6E346A5[143] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_PlayFab__Inventory__);
    byte_6E346A5[143] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
           StringLiteral__Graham_PlayFab__Inventory__,
           *(_QWORD *)(a2 + 48),
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v4, 0);
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v6 + 24))(*(_QWORD *)(v6 + 64), *(_QWORD *)(v6 + 40));
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0___PurchaseItem_b__0(v7);
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <PurchaseItem>b__0(PurchaseItemResult r)
// RVA 0x2F28930-0x2F289EC
void __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0___PurchaseItem_b__0(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[144] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0__PurchaseItem_b__2__);
    byte_6E346A5[144] = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v2,
      a1,
      M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0__PurchaseItem_b__2__,
      0);
    *(_QWORD *)(a1 + 24) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v2);
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(v2);
}


// ===== GrahamVRPlayFab.<> :: internal void <PurchaseItem>b__2()
// RVA 0x2F289EC-0x2F28A0C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0___PurchaseItem_b__2(__int64 result)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(result + 16);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), 1, *(_QWORD *)(v1 + 40));
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <PurchaseItem>b__1(PlayFabError e)
// RVA 0x2F28A0C-0x2F28AC4
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass53_0___PurchaseItem_b__1(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x0

  if ( (byte_6E346A5[145] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_PlayFab__Purchase__);
    byte_6E346A5[145] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
           StringLiteral__Graham_PlayFab__Purchase__,
           *(_QWORD *)(a2 + 48),
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v4, 0);
    v6 = *(_QWORD *)(a1 + 16);
    if ( v6 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v6 + 24))(
               *(_QWORD *)(v6 + 64),
               0,
               *(_QWORD *)(v6 + 40));
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0___SyncMetaPurchases_b__0(v7);
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <SyncMetaPurchases>b__0(string nonce)
// RVA 0x2F28AC4-0x2F28CF8
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0___SyncMetaPurchases_b__0(
        _QWORD *a1,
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
  __int64 result; // x0
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x22
  __int64 v23; // x20
  __int64 v24; // x0

  if ( (byte_6E346A5[146] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0__SyncMetaPurchases_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_nonce);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_syncMetaPurchases);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_metaUserId);
    byte_6E346A5[146] = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[309] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[309] = 1;
    }
    result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v13 = a1[2];
    *(_BYTE *)(*(_QWORD *)(result + 184) + 80LL) = 0;
    if ( v13 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 24))(
               *(_QWORD *)(v13 + 64),
               0,
               *(_QWORD *)(v13 + 40));
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
            v14,
            M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    v16 = a1[3];
    if ( v16 != 0 && v14 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v14,
        StringLiteral_metaUserId,
        *(_QWORD *)(v16 + 56),
        M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v14,
        StringLiteral_nonce,
        a2,
        M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
      v22 = a1[4];
      v23 = StringLiteral_syncMetaPurchases;
      if ( v22 == 0 )
      {
        v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_bool__object____ctor)(
          v22,
          a1,
          M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0__SyncMetaPurchases_b__1__,
          0);
        a1[4] = v22;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v22);
      }
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return GrahamVR_Networking_GrahamVRPlayFab__RunCloud(v23, v14, v22, v17, v18, v19, v20, v21, a9, a10);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
      return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0___SyncMetaPurchases_b__1(v24);
    }
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <SyncMetaPurchases>b__1(bool ok, Dictionary<string, object> res)
// RVA 0x2F28CF8-0x2F29248
void __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_0___SyncMetaPurchases_b__1(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        _QWORD *a11,
        __int64 a12)
{
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x26
  __int64 v21; // x8
  __int64 v22; // x21
  __int64 v23; // x9
  int *v24; // x10
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 *v27; // x8
  __int64 v28; // x20
  __int64 v29; // x22
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x21
  __int64 v35; // x0
  __int64 v36; // x8
  __int64 v37; // x21
  int v38; // w8
  int v39; // w9
  int v40; // w8
  int v41; // w9
  __int64 v42; // x0

  if ( (byte_6E346A5[147] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_Select_object__string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_ToArray_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_object__string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_ICollection_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IList_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__SyncMetaPurchases_b__64_3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_1__SyncMetaPurchases_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_1_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_unopenedRandom);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_PlayFab__Refunded__removed__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_removed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_unredeemedGold);
    byte_6E346A5[147] = 1;
  }
  a11 = nullptr;
  a12 = 0;
  a10 = nullptr;
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_1_TypeInfo);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v15, 0);
  if ( v15 == 0 )
    goto LABEL_65;
  *(_QWORD *)(v15 + 24) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 24, a1);
  v17 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  *(_BYTE *)(v15 + 16) = a2 & 1;
  if ( *(_DWORD *)(v17 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[309] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[309] = 1;
  }
  v18 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  }
  *(_BYTE *)(*(_QWORD *)(v18 + 184) + 80LL) = 0;
  if ( a3 != 0
    && *(_BYTE *)(v15 + 16) != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a3,
          StringLiteral_removed,
          &a12,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
      & 1) != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
            a12,
            M_System_Collections_Generic_IList_object__TypeInfo);
    v20 = v19 != 0 ? v15 : 0LL;
    if ( v19 != 0 )
    {
      v21 = *(_QWORD *)v19;
      v22 = v19;
      v23 = *(unsigned __int16 *)(*(_QWORD *)v19 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v19 + 302LL) != 0 )
      {
        v24 = (int *)(*(_QWORD *)(v21 + 176) + 8LL);
        while ( *((_QWORD *)v24 - 1) != M_System_Collections_Generic_ICollection_object__TypeInfo )
        {
          --v23;
          v24 += 4;
          if ( v23 == 0 )
            goto LABEL_21;
        }
        v25 = v21 + 16LL * *v24 + 312;
      }
      else
      {
LABEL_21:
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v19,
                M_System_Collections_Generic_ICollection_object__TypeInfo,
                0);
      }
      if ( (*(int (__fastcall **)(__int64, _QWORD))v25)(v22, *(_QWORD *)(v25 + 8)) >= 1 )
      {
        v26 = M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v26 = M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo;
        }
        v27 = *(__int64 **)(v26 + 184);
        v28 = v27[3];
        if ( v28 == 0 )
        {
          if ( *(_DWORD *)(v26 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v27 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo + 184LL);
          }
          v29 = *v27;
          v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_object__string__TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
            v28,
            v29,
            M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__SyncMetaPurchases_b__64_3__,
            0);
          v30 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab___c_TypeInfo + 184LL);
          *(_QWORD *)(v30 + 24) = v28;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 24, v28);
        }
        v31 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Linq_Enumerable__Select_object__object_)(
                v22,
                v28,
                M_Method_System_Linq_Enumerable_Select_object__string___);
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__ToArray_object_)(
                v31,
                M_Method_System_Linq_Enumerable_ToArray_string___);
        v33 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(StringLiteral____54, v32, 0);
        v34 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral__Graham_PlayFab__Refunded__removed__,
                v33,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v34, 0);
        v35 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v35 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
        }
        v36 = *(_QWORD *)(*(_QWORD *)(v35 + 184) + 88LL);
        if ( v36 != 0 )
          (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v36 + 24))(
            *(_QWORD *)(v36 + 64),
            v32,
            *(_QWORD *)(v36 + 40));
      }
      v15 = v20;
    }
  }
  v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v37,
    v15,
    M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_1__SyncMetaPurchases_b__2__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(v37);
  if ( v15 != 0 )
  {
    v38 = 0;
    if ( a3 != 0 )
    {
      v39 = 0;
      if ( *(_BYTE *)(v15 + 16) != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                a3,
                StringLiteral_unopenedRandom,
                &a11,
                M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
            & 1) != 0
          && a11 != nullptr
          && *a11 == unk_6E4F630 )
        {
          v39 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
          v38 = 1;
        }
        else
        {
          v38 = 0;
          v39 = 0;
        }
      }
    }
    else
    {
      v39 = 0;
    }
    if ( (v39 & v38) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Networking_GrahamVRPlayFab__RedeemRandomBundle(0);
    }
    v40 = 0;
    if ( a3 != 0 )
    {
      v41 = 0;
      if ( *(_BYTE *)(v15 + 16) != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                a3,
                StringLiteral_unredeemedGold,
                &a10,
                M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
            & 1) != 0
          && a10 != nullptr
          && *a10 == unk_6E4F630 )
        {
          v41 = *(unsigned __int8 *)((__int64 (*)(void))unk_2D83AC0)();
          v40 = 1;
        }
        else
        {
          v40 = 0;
          v41 = 0;
        }
      }
    }
    else
    {
      v41 = 0;
    }
    if ( (v41 & v40) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Networking_GrahamVRPlayFab__RedeemGoldPacks(0);
    }
  }
  else
  {
LABEL_65:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_1___ctor(v42);
  }
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F29248-0x2F29250
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRPlayFab.<> :: internal void <SyncMetaPurchases>b__2()
// RVA 0x2F29250-0x2F29280
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass64_1___SyncMetaPurchases_b__2(
        __int64 result,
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
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(result + 24);
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(v10 + 16);
    if ( v11 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v11 + 24))(
               *(_QWORD *)(v11 + 64),
               *(unsigned __int8 *)(result + 16),
               *(_QWORD *)(v11 + 40));
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0___RedeemRandomBundle_b__0(v12);
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <RedeemRandomBundle>b__0(string nonce)
// RVA 0x2F29280-0x2F29458
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0___RedeemRandomBundle_b__0(
        _QWORD *a1,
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
  __int64 result; // x0
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x22
  __int64 v23; // x20
  __int64 v24; // x0

  if ( (byte_6E346A5[148] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0__RedeemRandomBundle_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_redeemRandomBundle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_nonce);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_metaUserId);
    byte_6E346A5[148] = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( (result & 1) != 0 )
  {
    v13 = a1[2];
    if ( v13 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 24))(
               *(_QWORD *)(v13 + 64),
               0,
               *(_QWORD *)(v13 + 40));
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
            v14,
            M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    v16 = a1[3];
    if ( v16 != 0 && v14 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v14,
        StringLiteral_metaUserId,
        *(_QWORD *)(v16 + 56),
        M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v14,
        StringLiteral_nonce,
        a2,
        M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
      v22 = a1[4];
      v23 = StringLiteral_redeemRandomBundle;
      if ( v22 == 0 )
      {
        v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_bool__object____ctor)(
          v22,
          a1,
          M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0__RedeemRandomBundle_b__1__,
          0);
        a1[4] = v22;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v22);
      }
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return GrahamVR_Networking_GrahamVRPlayFab__RunCloud(v23, v14, v22, v17, v18, v19, v20, v21, a9, a10);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
      return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0___RedeemRandomBundle_b__1(v24);
    }
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <RedeemRandomBundle>b__1(bool ok, Dictionary<string, object> res)
// RVA 0x2F29458-0x2F295D0
void __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_0___RedeemRandomBundle_b__1(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x20
  __int64 v17; // x0

  if ( (byte_6E346A5[149] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_1__RedeemRandomBundle_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_1_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_prize);
    byte_6E346A5[149] = 1;
  }
  a10 = 0;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_1_TypeInfo);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v13, 0);
  if ( v13 != 0 )
  {
    *(_QWORD *)(v13 + 24) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 24, a1);
    v15 = 0;
    if ( a3 != 0 && (a2 & 1) != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              a3,
              StringLiteral_prize,
              &a10,
              M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
          & 1) != 0
        && a10 != 0 )
      {
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a10 + 360LL))(
                a10,
                *(_QWORD *)(*(_QWORD *)a10 + 368LL));
      }
      else
      {
        v15 = 0;
      }
    }
    *(_QWORD *)(v13 + 16) = v15;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 16);
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v16,
      v13,
      M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_1__RedeemRandomBundle_b__2__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(v16);
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_1___ctor(v17);
  }
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F295D0-0x2F295D8
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRPlayFab.<> :: internal void <RedeemRandomBundle>b__2()
// RVA 0x2F295D8-0x2F2968C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass65_1___RedeemRandomBundle_b__2(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x0

  if ( (byte_6E346A5[150] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[150] = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 16), 0);
  if ( (result & 1) == 0 )
  {
    result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v3 = *(_QWORD *)(*(_QWORD *)(result + 184) + 96LL);
    if ( v3 != 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v3 + 24))(
                 *(_QWORD *)(v3 + 64),
                 *(_QWORD *)(a1 + 16),
                 *(_QWORD *)(v3 + 40));
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 16);
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v5 + 24))(
               *(_QWORD *)(v5 + 64),
               *(_QWORD *)(a1 + 16),
               *(_QWORD *)(v5 + 40));
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0___RedeemGoldPacks_b__0(v6);
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <RedeemGoldPacks>b__0(string nonce)
// RVA 0x2F2968C-0x2F29864
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0___RedeemGoldPacks_b__0(
        _QWORD *a1,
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
  __int64 result; // x0
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x22
  __int64 v23; // x20
  __int64 v24; // x0

  if ( (byte_6E346A5[151] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0__RedeemGoldPacks_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_nonce);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_redeemGoldPacks);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_metaUserId);
    byte_6E346A5[151] = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( (result & 1) != 0 )
  {
    v13 = a1[2];
    if ( v13 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v13 + 24))(
               *(_QWORD *)(v13 + 64),
               0,
               *(_QWORD *)(v13 + 40));
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
            v14,
            M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    v16 = a1[3];
    if ( v16 != 0 && v14 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v14,
        StringLiteral_metaUserId,
        *(_QWORD *)(v16 + 56),
        M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v14,
        StringLiteral_nonce,
        a2,
        M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
      v22 = a1[4];
      v23 = StringLiteral_redeemGoldPacks;
      if ( v22 == 0 )
      {
        v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_bool__object____ctor)(
          v22,
          a1,
          M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0__RedeemGoldPacks_b__1__,
          0);
        a1[4] = v22;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v22);
      }
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return GrahamVR_Networking_GrahamVRPlayFab__RunCloud(v23, v14, v22, v17, v18, v19, v20, v21, a9, a10);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
      return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0___RedeemGoldPacks_b__1(v24);
    }
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <RedeemGoldPacks>b__1(bool ok, Dictionary<string, object> res)
// RVA 0x2F29864-0x2F299D4
void __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_0___RedeemGoldPacks_b__1(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0

  if ( (byte_6E346A5[152] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_1__RedeemGoldPacks_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_1_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gold);
    byte_6E346A5[152] = 1;
  }
  a10 = 0;
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_1_TypeInfo);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v13, 0);
  if ( v13 != 0 )
  {
    *(_QWORD *)(v13 + 24) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 24, a1);
    *(_DWORD *)(v13 + 16) = 0;
    if ( a3 != 0
      && (a2 & 1) != 0
      && (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            a3,
            StringLiteral_gold,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
        & 1) != 0
      && a10 != 0 )
    {
      v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a10 + 360LL))(
              a10,
              *(_QWORD *)(*(_QWORD *)a10 + 368LL));
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Int32__TryParse)(v15, v13 + 16, 0);
    }
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
      v16,
      v13,
      M_Method_GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_1__RedeemGoldPacks_b__2__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(v16);
  }
  else
  {
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
    GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_1___ctor(v17);
  }
}


// ===== GrahamVRPlayFab.<> :: public void .ctor()
// RVA 0x2F299D4-0x2F299DC
void GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRPlayFab.<> :: internal void <RedeemGoldPacks>b__2()
// RVA 0x2F299DC-0x2F29A8C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass69_1___RedeemGoldPacks_b__2(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x0

  v1 = result;
  if ( (byte_6E346A5[153] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    byte_6E346A5[153] = 1;
  }
  if ( *(int *)(v1 + 16) >= 1 )
  {
    result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v2 = *(_QWORD *)(*(_QWORD *)(result + 184) + 104LL);
    if ( v2 != 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v2 + 24))(
                 *(_QWORD *)(v2 + 64),
                 *(unsigned int *)(v1 + 16),
                 *(_QWORD *)(v2 + 40));
  }
  v3 = *(_QWORD *)(v1 + 24);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 16);
    if ( v4 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v4 + 24))(
               *(_QWORD *)(v4 + 64),
               *(unsigned int *)(v1 + 16),
               *(_QWORD *)(v4 + 40));
  }
  else
  {
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0___RunCloud_b__0(v5);
  }
  return result;
}


// ===== GrahamVRPlayFab.<> :: internal void <RunCloud>b__0(ExecuteCloudScriptResult r)
// RVA 0x2F29A8C-0x2F29EE0
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0___RunCloud_b__0(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x20
  _QWORD *v9; // x8
  __int64 v10; // x0
  __int64 v11; // x3
  __int64 v12; // x1
  __int64 (__fastcall *v13)(__int64, __int64, __int64, __int64); // x4
  __int64 v14; // x2
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x9
  _DWORD *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 v25; // x22
  __int64 v26; // x9
  __int64 v27; // x1
  __int64 v28; // x2
  _DWORD *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  _QWORD *v32; // x8
  __int64 v34; // x0
  int v35; // w1
  _QWORD **v36; // x20
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0

  if ( (byte_6E346A5[154] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_PlayFab_ISerializerPlugin_DeserializeObject_Dictionary_string__object____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_ISerializerPlugin_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_PlayFab_PluginManager_GetPlugin_ISerializerPlugin___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_PlayFab_PluginManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_PlayFab__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E346A5[154] = 1;
  }
  if ( a2 == 0 )
    goto LABEL_39;
  if ( *(_QWORD *)(a2 + 40) == 0 )
  {
    if ( *(_DWORD *)(M_PlayFab_PluginManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))PlayFab_PluginManager__GetPlugin_object_)(
            0,
            StringLiteral_,
            M_Method_PlayFab_PluginManager_GetPlugin_ISerializerPlugin___);
    v16 = *(_QWORD *)(a2 + 64);
    if ( v16 == 0 )
    {
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
        v22,
        M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
      goto LABEL_36;
    }
    v17 = v15;
    if ( v15 == 0 )
      goto LABEL_41;
    v18 = *(_QWORD *)v15;
    v19 = *(unsigned __int16 *)(*(_QWORD *)v15 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v15 + 302LL) != 0 )
    {
      v20 = (_DWORD *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != M_PlayFab_ISerializerPlugin_TypeInfo )
      {
        --v19;
        v20 += 4;
        if ( v19 == 0 )
          goto LABEL_26;
      }
      v21 = v18 + 16LL * (*v20 + 3) + 312;
    }
    else
    {
LABEL_26:
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
              v15,
              M_PlayFab_ISerializerPlugin_TypeInfo,
              3);
    }
    v23 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))v21)(v17, v16, *(_QWORD *)(v21 + 8));
    v24 = *(_QWORD *)v17;
    v25 = M_Method_PlayFab_ISerializerPlugin_DeserializeObject_Dictionary_string__object____;
    v26 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
    v27 = *(_QWORD *)(M_Method_PlayFab_ISerializerPlugin_DeserializeObject_Dictionary_string__object____ + 32LL);
    v28 = *(unsigned __int16 *)(M_Method_PlayFab_ISerializerPlugin_DeserializeObject_Dictionary_string__object____ + 80LL);
    if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
    {
      v29 = (_DWORD *)(*(_QWORD *)(v24 + 176) + 8LL);
      while ( *((_QWORD *)v29 - 1) != v27 )
      {
        --v26;
        v29 += 4;
        if ( v26 == 0 )
          goto LABEL_33;
      }
      v30 = v24 + 16LL * (*v29 + (int)v28) + 312;
    }
    else
    {
LABEL_33:
      v30 = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBCD4C)(v17, v27, v28);
    }
    v31 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83AB0)(*(_QWORD *)(v30 + 8), v25);
    v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(v31 + 8))(v17, v23, v31);
    goto LABEL_36;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
  if ( v4 == 0 )
    goto LABEL_39;
  v5 = v4;
  if ( *(_DWORD *)(v4 + 24) == 0 )
    goto LABEL_40;
  *(_QWORD *)(v4 + 32) = StringLiteral__Graham_PlayFab__;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v4 + 32);
  if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_40;
  *(_QWORD *)(v5 + 40) = *(_QWORD *)(a1 + 16);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v5 + 40);
  if ( *(_DWORD *)(v5 + 24) <= 2u )
    goto LABEL_40;
  *(_QWORD *)(v5 + 48) = StringLiteral____73;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v5 + 48);
  v6 = *(_QWORD *)(a2 + 40);
  if ( v6 == 0 )
    goto LABEL_39;
  if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_40;
  *(_QWORD *)(v5 + 56) = *(_QWORD *)(v6 + 16);
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v5 + 56);
  if ( *(_DWORD *)(v5 + 24) <= 4u )
    goto LABEL_40;
  *(_QWORD *)(v5 + 64) = StringLiteral___30;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v5 + 64);
  v7 = *(_QWORD *)(a2 + 40);
  if ( v7 == 0 )
    goto LABEL_39;
  if ( *(_DWORD *)(v5 + 24) <= 5u )
    goto LABEL_40;
  *(_QWORD *)(v5 + 72) = *(_QWORD *)(v7 + 24);
  ((void (__fastcall *)(__int64))unk_2D838E4)(v5 + 72);
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v5, 0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v8, 0);
  v9 = *(_QWORD **)(a1 + 24);
  if ( v9 != nullptr )
  {
    v10 = v9[8];
    v11 = v9[5];
    v12 = 0;
    v13 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))v9[3];
    v14 = 0;
    return v13(v10, v12, v14, v11);
  }
  else
  {
LABEL_39:
    while ( 1 )
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
LABEL_41:
      v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
      if ( v35 != 1 )
        break;
      v36 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83FE8)(unk_6E4F618, **v36) & 1) == 0 )
      {
        *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v36;
        ((void (__noreturn *)(void))__cxa_throw)();
      }
      ((void (*)(void))__cxa_end_catch)();
      v37 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v37);
      v38 = ((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
      ((void (__fastcall *)(__int64, __int64))System_Collections_Generic_Dictionary_object__object____ctor)(v22, v38);
LABEL_36:
      v32 = *(_QWORD **)(a1 + 24);
      if ( v32 != nullptr )
      {
        v10 = v32[8];
        v11 = v32[5];
        v12 = 1;
        v13 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))v32[3];
        v14 = v22;
        return v13(v10, v12, v14, v11);
      }
    }
    v39 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v34);
    v40 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v39);
    return GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0___RunCloud_b__1(v40);
  }
}


// ===== GrahamVRPlayFab.<> :: internal void <RunCloud>b__1(PlayFabError e)
// RVA 0x2F29EE0-0x2F29FAC
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayFab___c__DisplayClass70_0___RunCloud_b__1(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v7; // x0

  if ( (byte_6E346A5[155] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_PlayFab__);
    byte_6E346A5[155] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
           StringLiteral__Graham_PlayFab__,
           *(_QWORD *)(a1 + 16),
           StringLiteral____73,
           *(_QWORD *)(a2 + 48),
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v4, 0);
    v5 = *(_QWORD *)(a1 + 24);
    if ( v5 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v5 + 24))(
               *(_QWORD *)(v5 + 64),
               0,
               0,
               *(_QWORD *)(v5 + 40));
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPlayerName__Awake(v7);
}


