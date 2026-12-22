// ===== GrahamVR.Quests.GrahamVRQuests :: public static void add_Updated(Action value)
// RVA 0x30A202C-0x30A2108
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests__add_Updated(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  bool v8; // zf
  _QWORD *v9; // x0

  if ( (unk_6E35103 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E35103 = 1;
  }
  v2 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
  while ( 1 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v3, a1, 0);
    v5 = v4;
    if ( v4 != nullptr && *v4 != M_System_Action_TypeInfo )
      break;
    v6 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v6 + 184) + 16LL, v5, v3);
    v8 = result == v3;
    v3 = result;
    if ( v8 )
      return result;
  }
  v9 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
  return GrahamVR_Quests_GrahamVRQuestBoard__Show(v9);
}


// ===== GrahamVR.Quests.GrahamVRQuests :: public static void remove_Updated(Action value)
// RVA 0x30A2658-0x30A2734
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests__remove_Updated(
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
  __int64 v11; // x0
  __int64 v12; // x20
  _QWORD *v13; // x0
  _QWORD *v14; // x21
  __int64 v15; // x0
  __int64 result; // x0
  bool v17; // zf
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7

  if ( (unk_6E35104 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E35104 = 1;
  }
  v11 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 16LL);
  while ( 1 )
  {
    v13 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v12, a1, 0);
    v14 = v13;
    if ( v13 != nullptr && *v13 != M_System_Action_TypeInfo )
      break;
    v15 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(*(_QWORD *)(v15 + 184) + 16LL, v14, v12);
    v17 = result == v12;
    v12 = result;
    if ( v17 )
      return result;
  }
  v18 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v13);
  return GrahamVR_Quests_GrahamVRQuestBoard__Update(v18, v19, v20, v21, v22, v23, v24, v25, a9, a10);
}


// ===== GrahamVR.Quests.GrahamVRQuests :: public static void Refresh()
// RVA 0x30A2B54-0x30A2CE8
void __fastcall GrahamVR_Quests_GrahamVRQuests__Refresh(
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
  char v10; // w0
  __int64 v11; // x19
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x0
  __int64 *v17; // x8
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x0

  if ( (unk_6E35106 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Quests_GrahamVRQuests___c__Refresh_b__19_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_getQuests);
    unk_6E35106 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn();
  if ( (v10 & 1) != 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
      v11,
      M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    v16 = M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo;
    }
    v17 = *(__int64 **)(v16 + 184);
    v18 = StringLiteral_getQuests;
    v19 = v17[2];
    if ( v19 == 0 )
    {
      if ( *(_DWORD *)(v16 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v17 = *(__int64 **)(M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo + 184LL);
      }
      v20 = *v17;
      v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
        v19,
        v20,
        M_Method_GrahamVR_Quests_GrahamVRQuests___c__Refresh_b__19_0__,
        0);
      v21 = *(_QWORD *)(M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo + 184LL);
      *(_QWORD *)(v21 + 16) = v19;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 16, v19);
    }
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__RunCloud(v18, v11, v19, 0, v12, v13, v14, v15, a9, a10);
  }
}


// ===== GrahamVRQuests.Quest :: public bool get_Done()
// RVA 0x30A2D88-0x30A2D98
bool __fastcall GrahamVR_Quests_GrahamVRQuests_Quest__get_Done(__int64 a1)
{
  return *(_DWORD *)(a1 + 52) >= *(_DWORD *)(a1 + 48);
}


// ===== GrahamVR.Quests.GrahamVRQuests :: public static void Claim(string id, Vector3 at)
// RVA 0x30A3628-0x30A37C0
void __fastcall GrahamVR_Quests_GrahamVRQuests__Claim(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  float *v17; // x20
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x19
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7

  if ( (unk_6E35107 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Quests_GrahamVRQuests___c__DisplayClass20_0__Claim_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests___c__DisplayClass20_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_id);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_claimQuest);
    unk_6E35107 = 1;
  }
  v17 = (float *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Quests_GrahamVRQuests___c__DisplayClass20_0_TypeInfo);
  v18 = ((__int64 (__fastcall *)(float *, _QWORD))System_Object___ctor)(v17, 0);
  if ( v17 != nullptr
    && (v17[4] = a2,
        v17[5] = a3,
        v17[6] = a4,
        v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo),
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
                v19,
                M_Method_System_Collections_Generic_Dictionary_string__object___ctor__),
        v19 != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v19,
      StringLiteral_id,
      a1,
      M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(__int64, float *, _QWORD, _QWORD))System_Action_bool__object____ctor)(
      v20,
      v17,
      M_Method_GrahamVR_Quests_GrahamVRQuests___c__DisplayClass20_0__Claim_b__0__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__RunCloud(StringLiteral_claimQuest, v19, v20, 0, v21, v22, v23, v24, a12, a13);
  }
  else
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
    GrahamVR_Quests_GrahamVRQuestClaimButton__OnTriggerEnter(v25, v26, v27, v28, v29, v30, v31, v32, a12, a13);
  }
}


// ===== GrahamVR.Quests.GrahamVRQuests :: public static List<GrahamVRQuests.Quest> get_List()
// RVA 0x30A3AA0-0x30A3AF8
__int64 GrahamVR_Quests_GrahamVRQuests__get_List()
{
  __int64 v0; // x0

  if ( (unk_6E350FD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E350FD = 1;
  }
  v0 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  return **(_QWORD **)(v0 + 184);
}


// ===== GrahamVR.Quests.GrahamVRQuests :: private static void set_List(List<GrahamVRQuests.Quest> value)
// RVA 0x30A3AF8-0x30A3B60
void __fastcall GrahamVR_Quests_GrahamVRQuests__set_List(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E350FE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E350FE = 1;
  }
  v2 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  **(_QWORD **)(v2 + 184) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Quests.GrahamVRQuests :: public static int get_EndsIn()
// RVA 0x30A3B60-0x30A3BB8
__int64 GrahamVR_Quests_GrahamVRQuests__get_EndsIn()
{
  __int64 v0; // x0

  if ( (unk_6E350FF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E350FF = 1;
  }
  v0 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  return *(unsigned int *)(*(_QWORD *)(v0 + 184) + 8LL);
}


// ===== GrahamVR.Quests.GrahamVRQuests :: private static void set_EndsIn(int value)
// RVA 0x30A3BB8-0x30A3C14
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests__set_EndsIn(int a1)
{
  __int64 result; // x0

  if ( (unk_6E35100 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E35100 = 1;
  }
  result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  *(_DWORD *)(*(_QWORD *)(result + 184) + 8LL) = a1;
  return result;
}


// ===== GrahamVR.Quests.GrahamVRQuests :: public static float get_FetchedAt()
// RVA 0x30A3C14-0x30A3C6C
float GrahamVR_Quests_GrahamVRQuests__get_FetchedAt()
{
  __int64 v0; // x0

  if ( (unk_6E35101 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E35101 = 1;
  }
  v0 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  return *(float *)(*(_QWORD *)(v0 + 184) + 12LL);
}


// ===== GrahamVR.Quests.GrahamVRQuests :: private static void set_FetchedAt(float value)
// RVA 0x30A3C6C-0x30A3CD0
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests__set_FetchedAt(float a1)
{
  __int64 result; // x0

  if ( (unk_6E35102 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E35102 = 1;
  }
  result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  *(float *)(*(_QWORD *)(result + 184) + 12LL) = a1;
  return result;
}


// ===== GrahamVR.Quests.GrahamVRQuests :: public static void Report(string evt)
// RVA 0x30A3CD0-0x30A40EC
void __fastcall GrahamVR_Quests_GrahamVRQuests__Report(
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
  __int64 v11; // x20
  __int64 v12; // x0
  _QWORD *v13; // x19
  char v14; // w0
  __int64 v15; // x0
  float v16; // s0
  __int64 v17; // x0
  float v18; // s8
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v24; // x20
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0
  __int64 *v30; // x8
  __int64 v31; // x21
  __int64 v32; // x19
  __int64 v33; // x22
  __int64 v34; // x0
  __int64 v35; // x0

  if ( (unk_6E35105 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__Exists__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRQuests_Quest__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Quests_GrahamVRQuests___c__Report_b__18_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Quests_GrahamVRQuests___c__DisplayClass18_0__Report_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests___c__DisplayClass18_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_questEvent);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_evt);
    unk_6E35105 = 1;
  }
  a10 = 0;
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Quests_GrahamVRQuests___c__DisplayClass18_0_TypeInfo);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v11, 0);
  if ( v11 == 0 )
    goto LABEL_44;
  *(_QWORD *)(v11 + 16) = a1;
  v13 = (_QWORD *)(v11 + 16);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 16, a1);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn();
  if ( (v14 & 1) != 0 )
  {
    v15 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 24LL);
    if ( v12 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_object__float___TryGetValue)(
              v12,
              *v13,
              (char *)&a10 + 4,
              M_Method_System_Collections_Generic_Dictionary_string__float__TryGetValue__)
          & 1) == 0 )
        return;
      v16 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0);
      v17 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
      v18 = v16;
      if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v17 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
      }
      v12 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 32LL);
      if ( v12 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__float___TryGetValue)(
                v12,
                *v13,
                &a10,
                M_Method_System_Collections_Generic_Dictionary_string__float__TryGetValue__)
            & 1) != 0
          && (float)(v18 - *(float *)&a10) < *((float *)&a10 + 1) )
        {
          return;
        }
        v19 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v19 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
        }
        v12 = *(_QWORD *)(*(_QWORD *)(v19 + 184) + 32LL);
        if ( v12 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_object__float___set_Item)(
            v12,
            *v13,
            M_Method_System_Collections_Generic_Dictionary_string__float__set_Item__,
            v18);
          if ( unk_6E3515B == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
            unk_6E3515B = 1;
          }
          v12 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v12 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
          }
          v20 = **(_QWORD **)(v12 + 184);
          if ( v20 != 0 )
          {
            if ( *(int *)(v20 + 24) >= 1 )
            {
              if ( *(_DWORD *)(v12 + 228) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( unk_6E3515B == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
                unk_6E3515B = 1;
              }
              v21 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v21 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
              }
              v22 = **(_QWORD **)(v21 + 184);
              v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_GrahamVRQuests_Quest__TypeInfo);
              v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
                      v23,
                      v11,
                      M_Method_GrahamVR_Quests_GrahamVRQuests___c__DisplayClass18_0__Report_b__0__,
                      0);
              if ( v22 == 0 )
                goto LABEL_44;
              if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Exists)(
                      v22,
                      v23,
                      M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__Exists__)
                  & 1) == 0 )
                return;
            }
            v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
                    v24,
                    M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
            if ( v24 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
                v24,
                StringLiteral_evt,
                *v13,
                M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
              v29 = M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v29 = M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo;
              }
              v30 = *(__int64 **)(v29 + 184);
              v31 = v30[1];
              v32 = StringLiteral_questEvent;
              if ( v31 == 0 )
              {
                if ( *(_DWORD *)(v29 + 228) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v30 = *(__int64 **)(M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo + 184LL);
                }
                v33 = *v30;
                v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
                  v31,
                  v33,
                  M_Method_GrahamVR_Quests_GrahamVRQuests___c__Report_b__18_1__,
                  0);
                v34 = *(_QWORD *)(M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo + 184LL);
                *(_QWORD *)(v34 + 8) = v31;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 8, v31);
              }
              if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              GrahamVR_Networking_GrahamVRPlayFab__RunCloud(v32, v24, v31, 0, v25, v26, v27, v28);
              return;
            }
          }
        }
      }
    }
LABEL_44:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
    GrahamVR_Quests_GrahamVRQuests___c__DisplayClass18_0___ctor(v35);
  }
}


// ===== GrahamVRQuests.<> :: public void .ctor()
// RVA 0x30A40EC-0x30A40F4
void GrahamVR_Quests_GrahamVRQuests___c__DisplayClass18_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRQuests.<> :: public void .ctor()
// RVA 0x30A40F4-0x30A40FC
void GrahamVR_Quests_GrahamVRQuests___c__DisplayClass20_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Quests.GrahamVRQuests :: private static string EventOf(string id)
// RVA 0x30A40FC-0x30A41B0
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests__EventOf(__int64 a1)
{
  if ( (unk_6E35108 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recycle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_play);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_play_short);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_recycle_short);
    unk_6E35108 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a1, StringLiteral_play_short, 0)
      & 1) != 0 )
    return StringLiteral_play;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
          a1,
          StringLiteral_recycle_short,
          0)
      & 1) != 0 )
    return StringLiteral_recycle;
  return a1;
}


// ===== GrahamVR.Quests.GrahamVRQuests :: private static void Read(Dictionary<string, object> res)
// RVA 0x30A41B0-0x30A4A30
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Quests_GrahamVRQuests__Read(
        __int64 result,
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
        ...)
{
  __int64 v16; // x19
  __int64 v17; // x21
  __int64 v18; // x20
  __int64 v19; // x8
  __int64 v20; // x9
  int *v21; // x10
  __int64 v22; // x0
  bool v23; // w29
  _QWORD *gr_top; // x21
  __int64 v25; // x8
  __int64 v26; // x9
  int *v27; // x10
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x9
  int *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x22
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x8
  __int64 v39; // x9
  __int64 v40; // x23
  _DWORD *v41; // x10
  __int64 v42; // x0
  void *stack; // x0
  char v44; // w8
  __int64 v45; // x8
  __int64 v46; // x9
  __int64 v47; // x10
  __int64 v48; // x0
  _BYTE *v49; // x0
  void **v50; // x8
  __int64 *v51; // x22
  __int64 v52; // x8
  __int64 v53; // x9
  int *v54; // x10
  __int64 v55; // x0
  __int64 v56; // x21
  unsigned int v57; // w21
  __int64 v58; // x0
  void *vr_top; // x19
  int v60; // w19
  __int64 v61; // x0
  float v62; // s8
  __int64 v63; // x9
  __int64 v64; // x8
  __int64 v65; // x0
  __int64 v66; // x21
  int v67; // w1
  __int64 v68; // x0
  __int64 v69; // x0
  _QWORD *v70; // [xsp+0h] [xbp+0h] BYREF
  void **p_gr_top; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF
  __int64 v73; // [xsp+38h] [xbp+38h] BYREF

  v16 = result;
  if ( (unk_6E35109 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IDictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IList_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRQuests_Quest__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_Quest_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_week);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_item);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_endsIn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gold);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_id);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_quests);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_itemName);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_goal);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_text);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_claimed);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_progress);
    unk_6E35109 = 1;
  }
  v73 = 0;
  va_start(va, a16);
  if ( v16 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
               v16,
               StringLiteral_quests,
               &v73,
               M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    if ( (result & 1) != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                 v73,
                 M_System_Collections_Generic_IList_object__TypeInfo);
      if ( result != 0 )
      {
        v17 = result;
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRQuests_Quest__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
          v18,
          M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest___ctor__);
        v19 = *(_QWORD *)v17;
        v20 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
        {
          v21 = (int *)(*(_QWORD *)(v19 + 176) + 8LL);
          while ( *((_QWORD *)v21 - 1) != M_System_Collections_Generic_IEnumerable_object__TypeInfo )
          {
            --v20;
            v21 += 4;
            if ( v20 == 0 )
              goto LABEL_10;
          }
          v22 = v19 + 16LL * *v21 + 312;
        }
        else
        {
LABEL_10:
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v17,
                  M_System_Collections_Generic_IEnumerable_object__TypeInfo,
                  0);
        }
        v23 = false;
        va[0].__gr_top = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD))v22)(v17, *(_QWORD *)(v22 + 8));
        v70 = nullptr;
        p_gr_top = &va[0].__gr_top;
        while ( 1 )
        {
          gr_top = va[0].__gr_top;
          if ( va[0].__gr_top == nullptr )
            break;
          v25 = *(_QWORD *)va[0].__gr_top;
          v26 = *(unsigned __int16 *)(*(_QWORD *)va[0].__gr_top + 302LL);
          if ( *(_WORD *)(*(_QWORD *)va[0].__gr_top + 302LL) != 0 )
          {
            v27 = (int *)(*(_QWORD *)(v25 + 176) + 8LL);
            while ( *((_QWORD *)v27 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v26;
              v27 += 4;
              if ( v26 == 0 )
                goto LABEL_18;
            }
            v28 = v25 + 16LL * *v27 + 312;
          }
          else
          {
LABEL_18:
            v28 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))unk_2DBCD4C)(
                    va[0].__gr_top,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          v29 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))v28)(gr_top, *(_QWORD *)(v28 + 8));
          if ( (v29 & 1) == 0 )
          {
            gr_top = nullptr;
            v50 = &va[0].__gr_top;
            goto LABEL_50;
          }
          gr_top = va[0].__gr_top;
          if ( va[0].__gr_top == nullptr )
            goto LABEL_89;
          v30 = *(_QWORD *)va[0].__gr_top;
          v31 = *(unsigned __int16 *)(*(_QWORD *)va[0].__gr_top + 302LL);
          if ( *(_WORD *)(*(_QWORD *)va[0].__gr_top + 302LL) != 0 )
          {
            v32 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
            while ( *((_QWORD *)v32 - 1) != M_System_Collections_Generic_IEnumerator_object__TypeInfo )
            {
              --v31;
              v32 += 4;
              if ( v31 == 0 )
                goto LABEL_26;
            }
            v33 = v30 + 16LL * *v32 + 312;
          }
          else
          {
LABEL_26:
            v33 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))unk_2DBCD4C)(
                    va[0].__gr_top,
                    M_System_Collections_Generic_IEnumerator_object__TypeInfo,
                    0);
          }
          v34 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))v33)(gr_top, *(_QWORD *)(v33 + 8));
          v35 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                  v34,
                  M_System_Collections_Generic_IDictionary_string__object__TypeInfo);
          if ( v35 != 0 )
          {
            gr_top = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Quests_GrahamVRQuests_Quest_TypeInfo);
            ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(gr_top, 0);
            if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v36 = GrahamVR_Quests_GrahamVRQuests__Str(v35, StringLiteral_id);
            v37 = v36;
            if ( gr_top == nullptr )
              goto LABEL_92;
            gr_top[2] = v36;
            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(gr_top + 2);
            gr_top[3] = GrahamVR_Quests_GrahamVRQuests__Str(v35, StringLiteral_text);
            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(gr_top + 3);
            gr_top[4] = GrahamVR_Quests_GrahamVRQuests__Str(v35, StringLiteral_item);
            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(gr_top + 4);
            gr_top[5] = GrahamVR_Quests_GrahamVRQuests__Str(v35, StringLiteral_itemName);
            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(gr_top + 5);
            *((_DWORD *)gr_top + 12) = GrahamVR_Quests_GrahamVRQuests__Int(v35, StringLiteral_goal);
            *((_DWORD *)gr_top + 13) = GrahamVR_Quests_GrahamVRQuests__Int(v35, StringLiteral_progress);
            *((_DWORD *)gr_top + 14) = GrahamVR_Quests_GrahamVRQuests__Int(v35, StringLiteral_gold);
            v38 = *(_QWORD *)v35;
            v39 = *(unsigned __int16 *)(*(_QWORD *)v35 + 302LL);
            v40 = StringLiteral_claimed;
            if ( *(_WORD *)(*(_QWORD *)v35 + 302LL) != 0 )
            {
              v41 = (_DWORD *)(*(_QWORD *)(v38 + 176) + 8LL);
              while ( *((_QWORD *)v41 - 1) != M_System_Collections_Generic_IDictionary_string__object__TypeInfo )
              {
                --v39;
                v41 += 4;
                if ( v39 == 0 )
                  goto LABEL_36;
              }
              v42 = v38 + 16LL * (*v41 + 7) + 312;
            }
            else
            {
LABEL_36:
              v42 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                      v35,
                      M_System_Collections_Generic_IDictionary_string__object__TypeInfo,
                      7);
            }
            if ( ((*(__int64 (__fastcall **)(__int64, __int64, __va_list_tag *, _QWORD))v42)(
                    v35,
                    v40,
                    va,
                    *(_QWORD *)(v42 + 8))
                & 1) != 0
              && (stack = va[0].__stack, va[0].__stack != nullptr)
              && *(_QWORD *)va[0].__stack == unk_6E4F630 )
            {
              if ( *(_QWORD *)(*(_QWORD *)va[0].__stack + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
                goto LABEL_93;
              v49 = (_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
              v44 = 1;
              v23 = *v49 != 0;
            }
            else
            {
              v44 = 0;
            }
            *((_BYTE *)gr_top + 60) = v44 & v23;
            if ( v18 == 0 )
              goto LABEL_90;
            v45 = *(_QWORD *)(v18 + 16);
            v46 = M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__Add__;
            ++*(_DWORD *)(v18 + 28);
            if ( v45 == 0 )
              goto LABEL_90;
            v47 = *(int *)(v18 + 24);
            if ( (unsigned int)v47 >= *(_DWORD *)(v45 + 24) )
            {
              ((void (__fastcall *)(__int64, _QWORD *, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                v18,
                gr_top,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v46 + 32) + 192LL) + 112LL));
            }
            else
            {
              v48 = v45 + 8 * v47;
              *(_DWORD *)(v18 + 24) = v47 + 1;
              *(_QWORD *)(v48 + 32) = gr_top;
              ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v48 + 32, gr_top);
            }
          }
        }
        v29 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_89:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v29);
LABEL_90:
        ((void (*)(void))unk_2D83BE0)();
        do
        {
          v36 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(gr_top);
LABEL_92:
          stack = (void *)((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v36, v37);
LABEL_93:
          v65 = ((__int64 (__fastcall *)(void *))unk_2D83F60)(stack);
          v66 = v65;
          if ( v67 != 1 )
          {
            ((void (__fastcall *)(_QWORD **))unk_296A10C)(&v70);
            v68 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v66);
            v69 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v68);
            return GrahamVR_Quests_GrahamVRQuests_Quest___ctor(v69);
          }
          gr_top = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v65);
          v70 = gr_top;
          ((void (*)(void))__cxa_end_catch)();
          v50 = p_gr_top;
LABEL_50:
          v51 = (__int64 *)*v50;
          if ( *v50 != nullptr )
          {
            v52 = *v51;
            v53 = *(unsigned __int16 *)(*v51 + 302);
            if ( *(_WORD *)(*v51 + 302) != 0 )
            {
              v54 = (int *)(*(_QWORD *)(v52 + 176) + 8LL);
              while ( *((_QWORD *)v54 - 1) != M_System_IDisposable_TypeInfo )
              {
                --v53;
                v54 += 4;
                if ( v53 == 0 )
                  goto LABEL_55;
              }
              v55 = v52 + 16LL * *v54 + 312;
            }
            else
            {
LABEL_55:
              v55 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                      v51,
                      M_System_IDisposable_TypeInfo,
                      0);
            }
            (*(void (__fastcall **)(__int64 *, _QWORD))v55)(v51, *(_QWORD *)(v55 + 8));
          }
        }
        while ( gr_top != nullptr );
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                v16,
                StringLiteral_week,
                &va[0].__gr_offs,
                M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
            & 1) != 0 )
        {
          v56 = *(_QWORD *)&va[0].__gr_offs;
          if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v57 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToInt32)(v56, 0);
        }
        else
        {
          v57 = -1;
        }
        if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Quests_GrahamVRQuests__Notify(v57, v18);
        if ( unk_6E3515C == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
          unk_6E3515C = 1;
        }
        v58 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v58 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
        }
        **(_QWORD **)(v58 + 184) = v18;
        ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
          *(_QWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 184LL),
          v18);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, void **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                v16,
                StringLiteral_endsIn,
                &va[0].__vr_top,
                M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
            & 1) != 0 )
        {
          vr_top = va[0].__vr_top;
          if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v60 = ((__int64 (__fastcall *)(void *, _QWORD))System_Convert__ToInt32)(vr_top, 0);
        }
        else
        {
          v60 = 0;
        }
        if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E3515D == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
          unk_6E3515D = 1;
        }
        v61 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v61 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
        }
        *(_DWORD *)(*(_QWORD *)(v61 + 184) + 8LL) = v60;
        v62 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0);
        if ( unk_6E3515E == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
          unk_6E3515E = 1;
        }
        result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          result = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
        }
        v63 = *(_QWORD *)(result + 184);
        v64 = *(_QWORD *)(v63 + 16);
        *(float *)(v63 + 12) = v62;
        if ( v64 != 0 )
          return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v64 + 24))(*(_QWORD *)(v64 + 64), *(_QWORD *)(v64 + 40));
      }
    }
  }
  return result;
}


// ===== GrahamVRQuests.Quest :: public void .ctor()
// RVA 0x30A4A30-0x30A4A38
void GrahamVR_Quests_GrahamVRQuests_Quest___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Quests.GrahamVRQuests :: private static string Str(IDictionary<string, object> d, string k)
// RVA 0x30A4A38-0x30A4B28
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests__Str(
        __int64 *a1,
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
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E3510C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IDictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3510C = 1;
  }
  a10 = 0;
  if ( a1 != nullptr )
  {
    v12 = *a1;
    v13 = *(unsigned __int16 *)(*a1 + 302);
    if ( *(_WORD *)(*a1 + 302) != 0 )
    {
      v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
      while ( *((_QWORD *)v14 - 1) != M_System_Collections_Generic_IDictionary_string__object__TypeInfo )
      {
        --v13;
        v14 += 4;
        if ( v13 == 0 )
          goto LABEL_8;
      }
      v15 = v12 + 16LL * (*v14 + 7) + 312;
    }
    else
    {
LABEL_8:
      v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              a1,
              M_System_Collections_Generic_IDictionary_string__object__TypeInfo,
              7);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, _QWORD))v15)(a1, a2, &a10, *(_QWORD *)(v15 + 8)) & 1) != 0
      && a10 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a10 + 360LL))(
               a10,
               *(_QWORD *)(*(_QWORD *)a10 + 368LL));
    }
    else
    {
      return StringLiteral_;
    }
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Quests_GrahamVRQuests__Int(v17, v18);
  }
}


// ===== GrahamVR.Quests.GrahamVRQuests :: private static int Int(IDictionary<string, object> d, string k)
// RVA 0x30A4B28-0x30A4C28
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests__Int(
        __int64 *a1,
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
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v18; // x0
  __int64 v19; // x1

  if ( (unk_6E3510D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IDictionary_string__object__TypeInfo);
    unk_6E3510D = 1;
  }
  a10 = 0;
  if ( a1 != nullptr )
  {
    v12 = *a1;
    v13 = *(unsigned __int16 *)(*a1 + 302);
    if ( *(_WORD *)(*a1 + 302) != 0 )
    {
      v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
      while ( *((_QWORD *)v14 - 1) != M_System_Collections_Generic_IDictionary_string__object__TypeInfo )
      {
        --v13;
        v14 += 4;
        if ( v13 == 0 )
          goto LABEL_8;
      }
      v15 = v12 + 16LL * (*v14 + 7) + 312;
    }
    else
    {
LABEL_8:
      v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))unk_2DBCD4C)(
              a1,
              M_System_Collections_Generic_IDictionary_string__object__TypeInfo,
              7);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *, _QWORD))v15)(a1, a2, &a10, *(_QWORD *)(v15 + 8)) & 1) != 0
      && (v16 = a10, a10 != 0) )
    {
      if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToInt32)(v16, 0);
    }
    else
    {
      return 0;
    }
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Quests_GrahamVRQuests__Notify(v18, v19);
  }
}


// ===== GrahamVR.Quests.GrahamVRQuests :: private static void Notify(int week, List<GrahamVRQuests.Quest> list)
// RVA 0x30A4C28-0x30A500C
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Quests_GrahamVRQuests__Notify(
        __int64 result,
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
        ...)
{
  char v16; // w24
  unsigned int v18; // w20
  _QWORD *v19; // x23
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  __int64 v23; // x20
  _QWORD *vr_top; // x21
  __int64 v25; // x0
  __int64 v26; // x1
  __int64 v27; // x0
  __int64 v28; // x19
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x21
  __int64 v32; // x20
  int v33; // w1
  __int64 v34; // x19
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x2
  __int64 v39; // [xsp+8h] [xbp+8h] OVERLAPPED BYREF
  __va_list_tag *v40; // [xsp+10h] [xbp+10h]
  void *v41; // [xsp+18h] [xbp+18h]
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  v18 = result;
  if ( (unk_6E3510A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRQuests_Quest__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRQuests_Quest__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRQuests_Quest__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NEW_QUESTS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__new_weekly_quests_at_the_Quest_Board_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_QUEST_COMPLETE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___60);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GOLD_at_the_Quest_Board);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Quests_SeenWeek);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Quests_Done);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____claim_);
    unk_6E3510A = 1;
  }
  va_start(va, a16);
  if ( (v18 & 0x80000000) != 0 )
    return result;
  v19 = &M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
                       StringLiteral_Quests_SeenWeek,
                       0xFFFFFFFFLL,
                       0) != v18 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
      StringLiteral_Quests_SeenWeek,
      v18,
      0);
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__DeleteKey)(StringLiteral_Quests_Done, 0);
    v20 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
    if ( a2 == 0 )
      goto LABEL_26;
    va[0].__vr_offs = *(_DWORD *)(a2 + 24);
    v21 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__vr_offs, 0);
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
            v21,
            StringLiteral__new_weekly_quests_at_the_Quest_Board_,
            0);
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    GrahamVR_Quests_GrahamVRQuests__Queue(StringLiteral_NEW_QUESTS, v22, 2);
  }
  v20 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString)(
          StringLiteral_Quests_Done,
          StringLiteral_,
          0);
  if ( a2 != 0 )
  {
    v19 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRQuests_Quest__Dispose__;
    v23 = v20;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &v39,
      a2,
      M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest__GetEnumerator__);
    v16 = 0;
    va[0].__vr_top = v41;
    *(_OWORD *)&va[0].__stack = *(_OWORD *)&v39;
    v39 = 0;
    v40 = va;
LABEL_11:
    a2 = v23;
    while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
               va,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRQuests_Quest__MoveNext__)
           & 1) != 0 )
    {
      vr_top = va[0].__vr_top;
      if ( va[0].__vr_top == nullptr )
      {
        v25 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_25:
        v20 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v25, v26);
        goto LABEL_26;
      }
      if ( *((_DWORD *)va[0].__vr_top + 13) >= *((_DWORD *)va[0].__vr_top + 12) && *((_BYTE *)va[0].__vr_top + 60) == 0 )
      {
        v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral___60,
                *((_QWORD *)va[0].__vr_top + 2),
                StringLiteral___60,
                0);
        v26 = v25;
        if ( v23 == 0 )
          goto LABEL_25;
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Contains)(v23, v25, 0) & 1) == 0 )
        {
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
                  v23,
                  StringLiteral___60,
                  vr_top[2],
                  StringLiteral___60,
                  0);
          v28 = vr_top[3];
          v23 = v27;
          v29 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))System_Int32__ToString)(vr_top + 7, 0);
          v30 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
                  v28,
                  StringLiteral____claim_,
                  v29,
                  StringLiteral__GOLD_at_the_Quest_Board,
                  0);
          if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v16 = 1;
          GrahamVR_Quests_GrahamVRQuests__Queue(StringLiteral_QUEST_COMPLETE, v30, 0);
          goto LABEL_11;
        }
      }
    }
    result = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               va,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRQuests_Quest__Dispose__);
    if ( (v16 & 1) == 0 )
      return result;
    goto LABEL_22;
  }
LABEL_26:
  v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  v32 = a2;
  if ( v33 != 1 )
  {
LABEL_31:
    ((void (__fastcall *)(__int64 *))unk_296CF84)(&v39);
    v35 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
    v36 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v35);
    return GrahamVR_Quests_GrahamVRQuests__Queue(v36, v37, v38);
  }
  v34 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v31);
  v39 = v34;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             v40,
             *v19);
  if ( v34 != 0 )
  {
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v34);
    goto LABEL_31;
  }
  a2 = v32;
  if ( (v16 & 1) != 0 )
  {
LABEL_22:
    ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_PlayerPrefs__SetString)(StringLiteral_Quests_Done, a2, 0);
    return ((__int64 (__fastcall *)(_QWORD))UnityEngine_PlayerPrefs__Save)(0);
  }
  return result;
}


// ===== GrahamVR.Quests.GrahamVRQuests :: private static void Queue(string title, string text, GrahamVRPurchaseNotice.Kind kind)
// RVA 0x30A500C-0x30A51C8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests__Queue(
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
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 result; // x0
  __int64 v22; // x19
  __int64 v23; // x0

  if ( (unk_6E3510B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRQuests_NoticeRunner___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_NoticeRunner_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind___Enqueue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Quest_Notices_);
    unk_6E3510B = 1;
  }
  v17 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  v18 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 40LL);
  a10 = 0;
  a11 = 0;
  a12 = 0;
  v19 = ((__int64 (__fastcall *)(__int64 *, __int64, __int64, _QWORD, _QWORD))System_ValueTuple_object__object__Int32Enum____ctor)(
          &a10,
          a1,
          a2,
          a3,
          M_Method_System_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind___ctor__);
  if ( v18 == 0 )
    goto LABEL_14;
  a13 = *(_OWORD *)&a10;
  a14 = a12;
  ((void (__fastcall *)(__int64, __int128 *, _QWORD))System_Collections_Generic_Queue_ValueTuple_object__object__Int32Enum____Enqueue)(
    v18,
    &a13,
    M_Method_System_Collections_Generic_Queue_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind___Enqueue__);
  v20 = **(_QWORD **)(M_GrahamVR_Quests_GrahamVRQuests_NoticeRunner_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0);
  if ( (result & 1) != 0 )
  {
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v22, StringLiteral__Quest_Notices_, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v22, 0);
    if ( v22 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v22,
               M_Method_UnityEngine_GameObject_AddComponent_GrahamVRQuests_NoticeRunner___);
LABEL_14:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    return GrahamVR_Quests_GrahamVRQuests___cctor(v23);
  }
  return result;
}


// ===== GrahamVR.Quests.GrahamVRQuests :: private static void .cctor()
// RVA 0x30A51C8-0x30A5400
__int64 GrahamVR_Quests_GrahamVRQuests___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0

  if ( (unk_6E3510E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRQuests_Quest__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Queue_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_generator);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_caught);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_meet_monster);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_escape);
    unk_6E3510E = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRQuests_Quest__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_GrahamVRQuests_Quest___ctor__);
  **(_QWORD **)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 184LL),
    v0);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__float__TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__float____ctor)(
         v1,
         M_Method_System_Collections_Generic_Dictionary_string__float___ctor__);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_object__float___Add)(
      v1,
      StringLiteral_meet_monster,
      M_Method_System_Collections_Generic_Dictionary_string__float__Add__,
      31.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_object__float___Add)(
      v1,
      StringLiteral_caught,
      M_Method_System_Collections_Generic_Dictionary_string__float__Add__,
      21.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_object__float___Add)(
      v1,
      StringLiteral_generator,
      M_Method_System_Collections_Generic_Dictionary_string__float__Add__,
      31.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_object__float___Add)(
      v1,
      StringLiteral_escape,
      M_Method_System_Collections_Generic_Dictionary_string__float__Add__,
      61.0);
    v3 = *(_QWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 184LL);
    *(_QWORD *)(v3 + 24) = v1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 24, v1);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__float__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__float____ctor)(
      v4,
      M_Method_System_Collections_Generic_Dictionary_string__float___ctor__);
    v5 = *(_QWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 184LL);
    *(_QWORD *)(v5 + 32) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, v4);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Queue_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind___TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Queue_ValueTuple_object__object__Int32Enum_____ctor)(
      v6,
      M_Method_System_Collections_Generic_Queue_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind____ctor__);
    *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 184LL) + 40LL) = v6;
    JUMPOUT(0x2D838E4);
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_Quests_GrahamVRQuests_NoticeRunner__Awake(v7);
}


// ===== GrahamVRQuests.NoticeRunner :: private void Awake()
// RVA 0x30A5400-0x30A5458
void __fastcall GrahamVR_Quests_GrahamVRQuests_NoticeRunner__Awake(__int64 a1)
{
  if ( (unk_6E3510F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_NoticeRunner_TypeInfo);
    unk_6E3510F = 1;
  }
  **(_QWORD **)(M_GrahamVR_Quests_GrahamVRQuests_NoticeRunner_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRQuests.NoticeRunner :: private void Update()
// RVA 0x30A5458-0x30A5558
void __fastcall GrahamVR_Quests_GrahamVRQuests_NoticeRunner__Update(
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
        unsigned int a12)
{
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E35110 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind___Dequeue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Queue_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind___get_Count__);
    unk_6E35110 = 1;
  }
  v13 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
  }
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 40LL);
  if ( v14 == 0 )
    goto LABEL_13;
  if ( *(_DWORD *)(v14 + 32) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0) >= *(float *)(a1 + 32) )
  {
    v15 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = M_GrahamVR_Quests_GrahamVRQuests_TypeInfo;
    }
    v16 = *(_QWORD *)(*(_QWORD *)(v15 + 184) + 40LL);
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Queue_ValueTuple_object__object__Int32Enum____Dequeue)(
        &a10,
        v16,
        M_Method_System_Collections_Generic_Queue_ValueTuple_string__string__GrahamVRPurchaseNotice_Kind___Dequeue__);
      GrahamVR_GrahamVRPurchaseNotice__Show(a10, a11, a12, 0, 0);
      *(float *)(a1 + 32) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0) + 4.0;
      return;
    }
LABEL_13:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Quests_GrahamVRQuests_NoticeRunner___ctor(v17);
  }
}


// ===== GrahamVRQuests.NoticeRunner :: public void .ctor()
// RVA 0x30A5558-0x30A5560
void GrahamVR_Quests_GrahamVRQuests_NoticeRunner___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRQuests.<> :: private static void .cctor()
// RVA 0x30A5560-0x30A55C8
void GrahamVR_Quests_GrahamVRQuests___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E35111 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo);
    unk_6E35111 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Quests_GrahamVRQuests___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRQuests.<> :: public void .ctor()
// RVA 0x30A55C8-0x30A55D0
void GrahamVR_Quests_GrahamVRQuests___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRQuests.<> :: internal void <Report>b__18_1(bool ok, Dictionary<string, object> res)
// RVA 0x30A55D0-0x30A5638
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests___c___Report_b__18_1(
        double a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  char v17; // w20
  __int64 result; // x0

  v17 = a10;
  if ( (unk_6E35112 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E35112 = 1;
  }
  if ( (v17 & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Quests_GrahamVRQuests__Read(a11, a10, a11, a12, a13, a14, a15, a16, a1, a2, a3, a4, a5, a6, a7, a8);
  }
  return result;
}


// ===== GrahamVRQuests.<> :: internal void <Refresh>b__19_0(bool ok, Dictionary<string, object> res)
// RVA 0x30A5638-0x30A56A0
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests___c___Refresh_b__19_0(
        double a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  char v17; // w20
  __int64 result; // x0

  v17 = a10;
  if ( (unk_6E35113 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E35113 = 1;
  }
  if ( (v17 & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Quests_GrahamVRQuests__Read(a11, a10, a11, a12, a13, a14, a15, a16, a1, a2, a3, a4, a5, a6, a7, a8);
  }
  return result;
}


// ===== GrahamVRQuests.<> :: internal bool <Report>b__0(GrahamVRQuests.Quest q)
// RVA 0x30A56A0-0x30A572C
__int64 __fastcall GrahamVR_Quests_GrahamVRQuests___c__DisplayClass18_0___Report_b__0(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v7; // x0

  if ( (unk_6E35114 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    unk_6E35114 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 16);
    if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = GrahamVR_Quests_GrahamVRQuests__EventOf(v4);
    return (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v5, *(_QWORD *)(a1 + 16), 0)
          & 1) != 0
        && *(_DWORD *)(a2 + 52) < *(_DWORD *)(a2 + 48);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Quests_GrahamVRQuests___c__DisplayClass20_0___Claim_b__0(v7);
  }
}


// ===== GrahamVRQuests.<> :: internal void <Claim>b__0(bool ok, Dictionary<string, object> res)
// RVA 0x30A572C-0x30A5A68
void __fastcall GrahamVR_Quests_GrahamVRQuests___c__DisplayClass20_0___Claim_b__0(
        float *a1,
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
        __int64 a18,
        _QWORD *a19,
        __int64 a20,
        __int64 a21,
        __int64 a22)
{
  char v23; // w21
  __int64 v25; // x20
  __int64 v26; // x21
  __int64 v27; // x0
  __int64 v28; // x0
  float v29; // s0
  float v30; // s1
  __int64 v31; // x20
  float v32; // s2
  float v33; // s0
  float v34; // s1
  float v35; // s2
  __int64 v36; // x0
  __int64 v37; // x1
  float v38; // s0
  float v39; // s1
  float v40; // s2
  _QWORD *v41; // x20

  v23 = a2;
  if ( (unk_6E35115 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Convert_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Quests_GrahamVRQuests_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_gotItem);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_paid);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___41);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_REWARD_CLAIMED);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_connection);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Quest_reward);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GOLD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_error);
    unk_6E35115 = 1;
  }
  a22 = 0;
  a21 = 0;
  HIDWORD(a20) = 0;
  a19 = nullptr;
  if ( a3 == 0 || (v23 & 1) == 0 )
  {
    v33 = a1[4];
    v34 = a1[5];
    v35 = a1[6];
    a17 = 0;
    a18 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))System_Nullable_Vector3____ctor)(
      &a17,
      M_Method_System_Nullable_Vector3___ctor__,
      v33,
      v34,
      v35);
    v36 = StringLiteral_Quest_reward;
    v37 = StringLiteral_No_connection;
    goto LABEL_18;
  }
  if ( *(_DWORD *)(M_GrahamVR_Quests_GrahamVRQuests_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Quests_GrahamVRQuests__Read(a3, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a3,
          StringLiteral_paid,
          &a22,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
      & 1) == 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            a3,
            StringLiteral_error,
            &a19,
            M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
        & 1) == 0 )
      return;
    v38 = a1[4];
    v39 = a1[5];
    v40 = a1[6];
    v41 = a19;
    a17 = 0;
    a18 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))System_Nullable_Vector3____ctor)(
      &a17,
      M_Method_System_Nullable_Vector3___ctor__,
      v38,
      v39,
      v40);
    v36 = StringLiteral_Quest_reward;
    if ( v41 != nullptr )
    {
      if ( *v41 == unk_6E4F698 )
        v37 = (__int64)v41;
      else
        v37 = 0;
    }
    else
    {
      v37 = 0;
    }
LABEL_18:
    GrahamVR_GrahamVRPurchaseNotice__Failed(v36, v37, a17, a18);
    return;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a3,
          StringLiteral_gotItem,
          &a21,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
      & 1) != 0
    && a21 != 0
    && *(_QWORD *)a21 == unk_6E4F698
    && *(int *)(a21 + 16) > 0 )
  {
    v25 = ((__int64 (__fastcall *)(_QWORD))System_String__Concat_3)(StringLiteral_____0);
  }
  else
  {
    v25 = StringLiteral_;
  }
  v26 = a22;
  if ( *(_DWORD *)(M_System_Convert_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a20) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Convert__ToInt32)(v26, 0);
  v27 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a20 + 4, 0);
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
          StringLiteral___41,
          v27,
          StringLiteral__GOLD,
          v25,
          0);
  v29 = a1[4];
  v30 = a1[5];
  v31 = v28;
  v32 = a1[6];
  a17 = 0;
  a18 = 0;
  ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))System_Nullable_Vector3____ctor)(
    &a17,
    M_Method_System_Nullable_Vector3___ctor__,
    v29,
    v30,
    v32);
  GrahamVR_GrahamVRPurchaseNotice__Show(StringLiteral_REWARD_CLAIMED, v31, 0, a17, a18);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(0);
}


