// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private bool get_Offline()
// RVA 0x2FDFE50-0x2FDFEAC
bool GrahamVR_Company_GrahamVRFrostbitePass__get_Offline()
{
  if ( (unk_6E34C4D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E34C4D = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn(0) & 1) == 0;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private bool get_Premium()
// RVA 0x2FDFEAC-0x2FDFFB4
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__get_Premium(__int64 a1)
{
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x0

  if ( (unk_6E34C4E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C4E = 1;
  }
  if ( *(_BYTE *)(a1 + 312) != 0 )
    return 1;
  v3 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 == 0 )
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRFrostbitePass__Start(v6);
    }
    v5 = *(_QWORD *)(v4 + 64);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_Networking_GrahamVRPlayFab__Owns(v5, 0) & 1) != 0 )
      return 1;
  }
  if ( !GrahamVR_Company_GrahamVRFrostbitePass__get_Offline() )
    return 0;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0
      && *(_BYTE *)(a1 + 344) != 0;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void Start()
// RVA 0x2FDFFB4-0x2FE04EC
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Start(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x8
  unsigned int v17; // w28
  __int64 v18; // x20
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 v25; // x20
  __int64 v26; // x21
  __int64 v27; // x20
  __int64 v28; // x20
  __int64 v29; // x20
  __int64 v31; // x0
  __int64 v32; // x1

  if ( (unk_6E34C4F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass_Apply__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass_BuyLevel__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass_OnInventory__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_4__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_5__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass56_0__Start_b__6__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass56_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Frostbite_Pass__No_season_set_);
    unk_6E34C4F = 1;
  }
  v2 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
      StringLiteral__Frostbite_Pass__No_season_set_,
      0);
    JUMPOUT(0x62ECFC4);
  }
  v3 = a1[8];
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v4,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_0__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Company_GrahamVRFrostbitePass__Hook(v3, v4);
  v5 = a1[9];
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v6,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_1__,
    0);
  GrahamVR_Company_GrahamVRFrostbitePass__Hook(v5, v6);
  v7 = a1[33];
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v8,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_2__,
    0);
  GrahamVR_Company_GrahamVRFrostbitePass__Hook(v7, v8);
  v9 = a1[34];
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v10,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_3__,
    0);
  GrahamVR_Company_GrahamVRFrostbitePass__Hook(v9, v10);
  v11 = a1[24];
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v12,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass_BuyLevel__,
    0);
  GrahamVR_Company_GrahamVRFrostbitePass__Hook(v11, v12);
  v13 = a1[31];
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v14,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_4__,
    0);
  v15 = GrahamVR_Company_GrahamVRFrostbitePass__Hook(v13, v14);
  v16 = a1[20];
  if ( v16 == 0 )
    goto LABEL_21;
  v17 = 0;
  while ( 1 )
  {
    if ( (signed int)v17 >= *(_DWORD *)(v16 + 24) )
      goto LABEL_22;
    v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass56_0_TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v18, 0);
    if ( v18 == 0 )
      break;
    *(_QWORD *)(v18 + 24) = a1;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v18 + 24, a1);
    v19 = a1[20];
    *(_DWORD *)(v18 + 16) = v17;
    if ( v19 == 0 )
      break;
    if ( v17 >= *(_DWORD *)(v19 + 24) )
    {
      v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
      return GrahamVR_Company_GrahamVRFrostbitePass__Hook(v31, v32);
    }
    v20 = *(_QWORD *)(v19 + 8LL * (int)v17 + 32);
    if ( v20 != 0 )
    {
      v21 = *(_QWORD *)(v20 + 104);
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
        v22,
        v18,
        M_Method_GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass56_0__Start_b__6__,
        0);
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v15 = GrahamVR_Company_GrahamVRFrostbitePass__Hook(v21, v22);
      v16 = a1[20];
      ++v17;
      if ( v16 != 0 )
        continue;
    }
    break;
  }
LABEL_21:
  while ( 1 )
  {
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v15);
LABEL_22:
    v23 = a1[22];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0);
    if ( (v15 & 1) == 0 )
      break;
    v24 = a1[22];
    if ( v24 != 0 )
    {
      v25 = *(_QWORD *)(v24 + 72);
      v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
              v26,
              a1,
              M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Start_b__56_5__,
              0);
      if ( v25 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v25, v26, 0);
        break;
      }
    }
  }
  v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v27,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass_OnInventory__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__add_InventoryUpdated(v27, 0);
  v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v28,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass_OnInventory__,
    0);
  GrahamVR_Networking_GrahamVRPlayFab__add_Changed(v28, 0);
  v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_Dictionary_string__object___TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action_object____ctor)(
    v29,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass_Apply__,
    0);
  GrahamVR_Company_FrostbitePassXp__add_Updated(v29);
  if ( unk_6E34CD4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_FrostbitePassXp_TypeInfo);
    unk_6E34CD4 = 1;
  }
  if ( *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_FrostbitePassXp_TypeInfo + 184LL) + 8LL) != 0 )
    GrahamVR_Company_GrahamVRFrostbitePass__Apply(a1);
  GrahamVR_Company_GrahamVRFrostbitePass__Load(a1);
  return GrahamVR_Company_GrahamVRFrostbitePass__Render(a1);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private static void Hook(GrahamVRFrostbitePassButton b, Action a)
// RVA 0x2FE04EC-0x2FE0608
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Hook(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x19
  __int64 v7; // x21
  __int64 v8; // x0

  if ( (unk_6E34C52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass59_0__Hook_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass59_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34C52 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass59_0_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  if ( v4 == 0 )
    goto LABEL_11;
  *(_QWORD *)(v4 + 16) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, a2);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( a1 != 0 )
    {
      v6 = *(_QWORD *)(a1 + 64);
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                 v7,
                 v4,
                 M_Method_GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass59_0__Hook_b__0__,
                 0);
      if ( v6 != 0 )
        JUMPOUT(0x630746C);
    }
LABEL_11:
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass56_0___ctor(v8);
  }
  return result;
}


// ===== GrahamVRFrostbitePass.<> :: public void .ctor()
// RVA 0x2FE0608-0x2FE0610
void GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass56_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void Apply(Dictionary<string, object> res)
// RVA 0x2FE06DC-0x2FE0C3C
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Company_GrahamVRFrostbitePass__Apply(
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
  __int64 *stack; // x21
  __int64 v18; // x19
  int v19; // w0
  int v20; // w8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x9
  int *v29; // x10
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x9
  int *v34; // x10
  __int64 v35; // x0
  __int64 v36; // x22
  __int64 v37; // x0
  __int64 v38; // x1
  __va_list_tag *v39; // x8
  __int64 *v40; // x22
  __int64 v41; // x8
  __int64 v42; // x9
  int *v43; // x10
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x21
  int v48; // w1
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 *v51; // [xsp+0h] [xbp+0h] BYREF
  __va_list_tag *v52; // [xsp+8h] [xbp+8h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF
  __int64 *v54; // [xsp+30h] [xbp+30h] BYREF
  __int64 *v55; // [xsp+38h] [xbp+38h] BYREF

  stack = (_QWORD *)&unk_6E34000;
  v18 = result;
  if ( (unk_6E34C54 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IList_object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_premium);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_level);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_xp);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_claimed);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_error);
    unk_6E34C54 = 1;
  }
  v54 = nullptr;
  v55 = nullptr;
  va_start(va, a16);
  if ( a2 == 0 )
    return result;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a2,
          StringLiteral_xp,
          &v55,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
      & 1) != 0 )
  {
    stack = v55;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(_DWORD *)(v18 + 296) = GrahamVR_Company_GrahamVRFrostbitePass__ToInt(stack);
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a2,
          StringLiteral_level,
          &v54,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
      & 1) != 0 )
  {
    stack = v54;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v19 = GrahamVR_Company_GrahamVRFrostbitePass__ToInt(stack);
    if ( v19 <= 1 )
      v20 = 1;
    else
      v20 = v19;
    *(_DWORD *)(v18 + 300) = v20;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, int *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a2,
          StringLiteral_premium,
          &va[0].__gr_offs,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
      & 1) != 0
    && *(_QWORD *)&va[0].__gr_offs != 0
    && **(_QWORD **)&va[0].__gr_offs == unk_6E4F630 )
  {
    *(_BYTE *)(v18 + 312) = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, void **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a2,
          StringLiteral_claimed,
          &va[0].__vr_top,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
      & 1) != 0 )
  {
    v21 = ((__int64 (__fastcall *)(void *, _QWORD))unk_2D83AB8)(
            va[0].__vr_top,
            M_System_Collections_Generic_IList_object__TypeInfo);
    if ( v21 != 0 )
    {
      stack = (__int64 *)v21;
      v22 = *(_QWORD *)(v18 + 304);
      if ( v22 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int___Clear)(
          v22,
          M_Method_System_Collections_Generic_HashSet_int__Clear__);
        v23 = *stack;
        v24 = *(unsigned __int16 *)(*stack + 302);
        if ( *(_WORD *)(*stack + 302) != 0 )
        {
          v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
          while ( *((_QWORD *)v25 - 1) != M_System_Collections_Generic_IEnumerable_object__TypeInfo )
          {
            --v24;
            v25 += 4;
            if ( v24 == 0 )
              goto LABEL_29;
          }
          v26 = v23 + 16LL * *v25 + 312;
        }
        else
        {
LABEL_29:
          v26 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
                  stack,
                  M_System_Collections_Generic_IEnumerable_object__TypeInfo,
                  0);
        }
        va[0].__stack = (void *)(*(__int64 (__fastcall **)(__int64 *, _QWORD))v26)(stack, *(_QWORD *)(v26 + 8));
        v51 = nullptr;
        v52 = va;
        while ( 1 )
        {
          stack = (__int64 *)va[0].__stack;
          if ( va[0].__stack == nullptr )
            break;
          v27 = *(_QWORD *)va[0].__stack;
          v28 = *(unsigned __int16 *)(*(_QWORD *)va[0].__stack + 302LL);
          if ( *(_WORD *)(*(_QWORD *)va[0].__stack + 302LL) != 0 )
          {
            v29 = (int *)(*(_QWORD *)(v27 + 176) + 8LL);
            while ( *((_QWORD *)v29 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v28;
              v29 += 4;
              if ( v28 == 0 )
                goto LABEL_37;
            }
            v30 = v27 + 16LL * *v29 + 312;
          }
          else
          {
LABEL_37:
            v30 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))unk_2DBCD4C)(
                    va[0].__stack,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          v31 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v30)(stack, *(_QWORD *)(v30 + 8));
          if ( (v31 & 1) == 0 )
          {
            stack = nullptr;
            v39 = va;
            goto LABEL_52;
          }
          stack = (__int64 *)va[0].__stack;
          if ( va[0].__stack == nullptr )
            goto LABEL_68;
          v32 = *(_QWORD *)va[0].__stack;
          v33 = *(unsigned __int16 *)(*(_QWORD *)va[0].__stack + 302LL);
          if ( *(_WORD *)(*(_QWORD *)va[0].__stack + 302LL) != 0 )
          {
            v34 = (int *)(*(_QWORD *)(v32 + 176) + 8LL);
            while ( *((_QWORD *)v34 - 1) != M_System_Collections_Generic_IEnumerator_object__TypeInfo )
            {
              --v33;
              v34 += 4;
              if ( v33 == 0 )
                goto LABEL_45;
            }
            v35 = v32 + 16LL * *v34 + 312;
          }
          else
          {
LABEL_45:
            v35 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))unk_2DBCD4C)(
                    va[0].__stack,
                    M_System_Collections_Generic_IEnumerator_object__TypeInfo,
                    0);
          }
          v36 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v35)(stack, *(_QWORD *)(v35 + 8));
          stack = *(__int64 **)(v18 + 304);
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v37 = GrahamVR_Company_GrahamVRFrostbitePass__ToInt(v36);
          v38 = (unsigned int)v37;
          if ( stack == nullptr )
            goto LABEL_69;
          ((void (__fastcall *)(__int64 *, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Add)(
            stack,
            (unsigned int)v37,
            M_Method_System_Collections_Generic_HashSet_int__Add__);
        }
        v31 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_68:
        v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
LABEL_69:
        v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v37, v38);
      }
      goto LABEL_70;
    }
  }
LABEL_61:
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, void **, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
          a2,
          StringLiteral_error,
          &va[0].__gr_top,
          M_Method_System_Collections_Generic_Dictionary_string__object__TryGetValue__)
      & 1) == 0
    || va[0].__gr_top == nullptr )
  {
LABEL_65:
    *(_BYTE *)(v18 + 313) = 1;
    return GrahamVR_Company_GrahamVRFrostbitePass__Render(v18);
  }
  v22 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)va[0].__gr_top + 360LL))(
          va[0].__gr_top,
          *(_QWORD *)(*(_QWORD *)va[0].__gr_top + 368LL));
  if ( v22 != 0 )
  {
    v45 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v22, 0);
    GrahamVR_Company_GrahamVRFrostbitePass__Say(v18, v45);
    goto LABEL_65;
  }
LABEL_70:
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
  while ( 1 )
  {
    v46 = ((__int64 (__fastcall *)(__int64 *))unk_2D83BD8)(stack);
    v47 = v46;
    if ( v48 != 1 )
      break;
    stack = *(__int64 **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v46);
    v51 = stack;
    ((void (*)(void))__cxa_end_catch)();
    v39 = v52;
LABEL_52:
    v40 = (__int64 *)v39->__stack;
    if ( v39->__stack != nullptr )
    {
      v41 = *v40;
      v42 = *(unsigned __int16 *)(*v40 + 302);
      if ( *(_WORD *)(*v40 + 302) != 0 )
      {
        v43 = (int *)(*(_QWORD *)(v41 + 176) + 8LL);
        while ( *((_QWORD *)v43 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v42;
          v43 += 4;
          if ( v42 == 0 )
            goto LABEL_57;
        }
        v44 = v41 + 16LL * *v43 + 312;
      }
      else
      {
LABEL_57:
        v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v40, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v44)(v40, *(_QWORD *)(v44 + 8));
    }
    if ( stack == nullptr )
      goto LABEL_61;
  }
  ((void (__fastcall *)(__int64 **))unk_296A10C)(&v51);
  v49 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
  v50 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v49);
  return GrahamVR_Company_GrahamVRFrostbitePass__Load(v50);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void Load()
// RVA 0x2FE0C3C-0x2FE0D98
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Load(__int64 a1)
{
  __int64 v3; // x20
  __int64 v4; // x21

  if ( (unk_6E34C53 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Load_b__61_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_getPass);
    unk_6E34C53 = 1;
  }
  if ( GrahamVR_Company_GrahamVRFrostbitePass__get_Offline() )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(_BYTE *)(a1 + 313) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1;
    return GrahamVR_Company_GrahamVRFrostbitePass__Render(a1);
  }
  else
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
      v3,
      M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
      v4,
      a1,
      M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Load_b__61_0__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Networking_GrahamVRPlayFab__RunCloud(StringLiteral_getPass, v3, v4, 0);
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: public void Render()
// RVA 0x2FE0D98-0x2FE16F0
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Render(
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
  _QWORD *v10; // x25
  _QWORD *v11; // x26
  _QWORD *v12; // x27
  __int64 v14; // x20
  __int64 result; // x0
  int v16; // w20
  int v17; // w8
  int v18; // w9
  bool v19; // nf
  __int64 v20; // x20
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x21
  __int64 v25; // x22
  int v26; // w23
  _DWORD *v27; // x8
  __int64 v28; // x0
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x21
  __int64 v32; // x8
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x0
  int v36; // w29
  int Levels; // w0
  __int64 v38; // x8
  int v39; // w20
  int v40; // w28
  __int64 v41; // x22
  __int64 v42; // x23
  __int64 v43; // x22
  __int64 v44; // x0
  __int64 v45; // x22
  __int64 v46; // x8
  int v47; // w8
  __int64 v48; // x0
  __int64 v49; // x8
  __int64 v50; // x23
  __int64 v51; // x0
  __int64 v52; // x23
  __int64 v53; // x22
  __int64 v54; // x20
  long double v55; // q0
  long double v56; // q1
  long double v57; // q2
  __int64 v58; // x8
  int v59; // s0
  __int64 v60; // x8
  float v61; // s8
  unsigned __int64 v62; // x21
  unsigned __int64 v63; // x9
  __int64 v64; // x20
  __int64 v65; // x8
  unsigned __int64 v66; // x9
  __int64 v67; // x0
  __int64 v68; // x20
  int v69; // w8
  float *v70; // x11
  float *v71; // x8
  float *v72; // x9
  float *v73; // x10
  float *v74; // x11
  __int64 v75; // x8
  unsigned __int64 v76; // x9
  unsigned __int64 v77; // x10
  unsigned __int64 v78; // x20
  __int64 v79; // x20
  __int64 v80; // x0
  __int64 v81; // x21
  __int64 v82; // x0
  __int64 v83; // x21
  __int64 v84; // x8
  __int64 v85; // x20
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x20
  __int64 *v89; // x8
  __int64 v90; // x21
  __int64 v91; // x20
  __int64 v92; // x0
  __int64 v93; // x21
  __int64 v94; // x8
  __int64 v95; // x0
  __int64 v96; // x8
  int v97; // w8
  int v98; // w8
  __int64 v99; // x0
  __int64 v100; // x8
  __int64 v101; // x0
  __int64 v102; // x0
  __int64 v103; // x0

  if ( (unk_6E34C58 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PAGE_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__F5C842_PLAY_THE_GAME__color___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SEASON_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MAX_LEVEL);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PREMIUM_ACTIVE);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_UNLOCK_PREMIUM);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__minutes_you_play___color__F5C842_DAILY_QUESTS__color__Comin);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD___size_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__XP_every_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__XP);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34C58 = 1;
  }
  v14 = *(_QWORD *)(a1 + 32);
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 32) == 0 )
      goto LABEL_121;
    v16 = *(_DWORD *)(a1 + 316);
    v17 = ((__int64 (*)(void))GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Pages)() - 1;
    v18 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    if ( v16 < v17 )
      v17 = v16;
    v19 = v16 < 0;
    v20 = *(_QWORD *)(a1 + 152);
    if ( v19 )
      v17 = 0;
    *(_DWORD *)(a1 + 316) = v17;
    if ( v18 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) != 0 )
    {
      if ( *(_QWORD *)(a1 + 152) == 0 )
        goto LABEL_93;
      ((void (*)(void))UnityEngine_GameObject__SetActive)();
    }
    v21 = *(_QWORD *)(a1 + 280);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 280);
      if ( v22 == 0 )
        goto LABEL_93;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
        v22,
        *(unsigned __int8 *)(a1 + 324),
        0);
    }
    v11 = &M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
    v23 = *(_QWORD *)(a1 + 64);
    v24 = *(_QWORD *)(a1 + 80);
    v25 = *(_QWORD *)(a1 + 96);
    v26 = *(unsigned __int8 *)(a1 + 324);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Company_GrahamVRFrostbitePass__Tab(v23, v24, v25, v26 == 0);
    GrahamVR_Company_GrahamVRFrostbitePass__Tab(
      *(_QWORD *)(a1 + 72),
      *(_QWORD *)(a1 + 88),
      *(_QWORD *)(a1 + 104),
      *(unsigned __int8 *)(a1 + 324));
    if ( !GrahamVR_Company_GrahamVRFrostbitePass__get_Offline() )
      goto LABEL_28;
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0 )
    {
      v27 = (_DWORD *)(a1 + 348);
    }
    else
    {
LABEL_28:
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[533] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[533] = 1;
      }
      v28 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v28 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      v27 = (_DWORD *)(*(_QWORD *)(v28 + 184) + 56LL);
    }
    v10 = &StringLiteral_N0;
    v29 = *(_QWORD *)(a1 + 40);
    HIDWORD(a10) = *v27;
    v30 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__ToString_0)(
            (char *)&a10 + 4,
            StringLiteral_N0,
            0);
    v12 = &StringLiteral__GD;
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v30, StringLiteral__GD, 0);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
    GrahamVR_Company_GrahamVRFrostbitePass__Set(v29, v31);
    v32 = *(_QWORD *)(a1 + 32);
    if ( v32 == 0 )
      goto LABEL_93;
    v33 = *(_QWORD *)(a1 + 48);
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v32 + 24, 0);
    v35 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_SEASON_, v34, 0);
    GrahamVR_Company_GrahamVRFrostbitePass__Set(v33, v35);
    GrahamVR_Company_GrahamVRFrostbitePass__RenderClock(a1);
    if ( *(_QWORD *)(a1 + 32) == 0 )
      goto LABEL_93;
    v36 = *(_DWORD *)(a1 + 300);
    Levels = GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels();
    v38 = *(_QWORD *)(a1 + 32);
    v39 = Levels;
    if ( v36 >= Levels )
    {
      if ( v38 == 0 )
        goto LABEL_93;
      v40 = *(_DWORD *)(v38 + 40);
    }
    else
    {
      if ( v38 == 0 )
        goto LABEL_93;
      v40 = *(_DWORD *)(a1 + 296) - *(_DWORD *)(v38 + 40) * (*(_DWORD *)(a1 + 300) - 1);
    }
    v41 = *(_QWORD *)(a1 + 112);
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 300, 0);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
    GrahamVR_Company_GrahamVRFrostbitePass__Set(v41, v42);
    v43 = *(_QWORD *)(a1 + 144);
    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 300, 0);
    GrahamVR_Company_GrahamVRFrostbitePass__Set(v43, v44);
    v45 = *(_QWORD *)(a1 + 120);
    if ( v36 >= v39 )
    {
      v52 = StringLiteral_MAX_LEVEL;
    }
    else
    {
      v46 = *(_QWORD *)(a1 + 32);
      if ( v46 == 0 )
        goto LABEL_93;
      v47 = *(_DWORD *)(v46 + 40);
      if ( v40 < v47 )
        v47 = v40;
      if ( v40 < 0 )
        v47 = 0;
      LODWORD(a10) = v47;
      v48 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
      v49 = *(_QWORD *)(a1 + 32);
      if ( v49 == 0 )
        goto LABEL_93;
      v50 = v48;
      v51 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v49 + 40, 0);
      v52 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, _QWORD))System_String__Concat_5)(
              v50,
              StringLiteral_____10,
              v51,
              StringLiteral__XP,
              0);
    }
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Company_GrahamVRFrostbitePass__Set(v45, v52);
    v53 = *(_QWORD *)(a1 + 128);
    if ( v36 >= v39 )
    {
      v54 = StringLiteral_;
    }
    else
    {
      LODWORD(a10) = *(_DWORD *)(a1 + 300) + 1;
      v54 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
    }
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Company_GrahamVRFrostbitePass__Set(v53, v54);
    v58 = *(_QWORD *)(a1 + 32);
    if ( v58 == 0 )
      goto LABEL_121;
    v59 = *(_DWORD *)(v58 + 40);
    *(_QWORD *)&v57 = 0;
    v60 = *(_QWORD *)(a1 + 136);
    *(float *)&v55 = (float)v40 / (float)v59;
    LODWORD(v56) = 1.0;
    if ( *(float *)&v55 <= 1.0 )
      *(float *)&v56 = *(float *)&v55;
    v61 = *(float *)&v55 >= 0.0 ? *(float *)&v56 : 0.0;
    if ( v60 != 0 )
    {
      v62 = 0;
      while ( 1 )
      {
        v63 = *(unsigned int *)(v60 + 24);
        if ( (__int64)v62 >= (int)v63 )
          break;
        if ( v62 >= v63 )
          goto LABEL_118;
        v64 = *(_QWORD *)(v60 + 8 * v62 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          v55 = ((long double (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Object__op_Implicit)(
                v64,
                0,
                v55,
                v56,
                v57)
            & 1) != 0 )
        {
          v65 = *(_QWORD *)(a1 + 136);
          if ( v65 == 0 )
            goto LABEL_93;
          v66 = *(unsigned int *)(v65 + 24);
          if ( v62 >= v66 )
            goto LABEL_118;
          v67 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
          v68 = *(_QWORD *)(v65 + 8 * v62 + 32);
          v69 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL);
          if ( (float)((float)((float)(int)v62 + 0.5) / (float)(int)v66) <= v61 )
          {
            if ( v69 == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v67 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
            }
            v71 = *(float **)(v67 + 184);
            v72 = v71 + 1;
            v73 = v71 + 2;
            v74 = v71 + 3;
          }
          else
          {
            if ( v69 == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v67 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
            }
            v70 = *(float **)(v67 + 184);
            v71 = v70 + 4;
            v72 = v70 + 5;
            v73 = v70 + 6;
            v74 = v70 + 7;
          }
          if ( v68 == 0 )
            goto LABEL_93;
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v68 + 680LL))(
            v68,
            *(_QWORD *)(*(_QWORD *)v68 + 688LL),
            *v71,
            *v72,
            *v73,
            *v74);
        }
        v60 = *(_QWORD *)(a1 + 136);
        ++v62;
        if ( v60 == 0 )
          goto LABEL_93;
      }
      v75 = *(_QWORD *)(a1 + 160);
      if ( v75 == 0 )
        goto LABEL_93;
      v76 = 0;
      while ( 1 )
      {
        v77 = *(unsigned int *)(v75 + 24);
        if ( (__int64)v76 >= (int)v77 )
          goto LABEL_94;
        if ( v76 >= v77 )
          break;
        v78 = v76 + 1;
        GrahamVR_Company_GrahamVRFrostbitePass__RenderCard(
          a1,
          *(_QWORD *)(v75 + 8 * v76 + 32),
          (unsigned int)(v76 - *(_DWORD *)(a1 + 316) + 8 * *(_DWORD *)(a1 + 316) + 1));
        v75 = *(_QWORD *)(a1 + 160);
        v76 = v78;
        if ( v75 == 0 )
          goto LABEL_93;
      }
    }
    else
    {
LABEL_121:
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_93:
          ((void (*)(void))unk_2D83BE0)();
LABEL_94:
          v79 = *(_QWORD *)(a1 + 256);
          LODWORD(a10) = *(_DWORD *)(a1 + 316) + 1;
          v80 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
          if ( *(_QWORD *)(a1 + 32) != 0 )
          {
            v81 = v80;
            LODWORD(a10) = GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Pages(*(_QWORD *)(a1 + 32));
            v82 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
            v83 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Concat_5)(
                    StringLiteral_PAGE_,
                    v81,
                    StringLiteral_____10,
                    v82,
                    0);
            if ( *(_DWORD *)(*v11 + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v11);
            GrahamVR_Company_GrahamVRFrostbitePass__Set(v79, v83);
            v84 = *(_QWORD *)(a1 + 32);
            if ( v84 != 0 )
            {
              v85 = *(_QWORD *)(a1 + 200);
              v86 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(v84 + 44, *v10, 0);
              v87 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v86, *v12, 0);
              GrahamVR_Company_GrahamVRFrostbitePass__Set(v85, v87);
              v88 = *(_QWORD *)(a1 + 184);
              if ( (GrahamVR_Company_GrahamVRFrostbitePass__get_Premium(a1) & 1) != 0 )
                v89 = (__int64 *)&StringLiteral_PREMIUM_ACTIVE;
              else
                v89 = (__int64 *)&StringLiteral_UNLOCK_PREMIUM;
              v90 = *v89;
              if ( *(_DWORD *)(*v11 + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              GrahamVR_Company_GrahamVRFrostbitePass__Set(v88, v90);
              v91 = *(_QWORD *)(a1 + 288);
              v92 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
              if ( v92 != 0 )
                break;
            }
          }
        }
        v93 = v92;
        if ( *(_DWORD *)(v92 + 24) == 0 )
          break;
        *(_QWORD *)(v92 + 32) = StringLiteral__color__F5C842_PLAY_THE_GAME__color___;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v92 + 32);
        v94 = *(_QWORD *)(a1 + 32);
        if ( v94 != 0 )
        {
          v95 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v94 + 48, 0);
          if ( (*(_DWORD *)(v93 + 24) & 0xFFFFFFFE) == 0 )
            break;
          *(_QWORD *)(v93 + 40) = v95;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v93 + 40, v95);
          if ( *(_DWORD *)(v93 + 24) <= 2u )
            break;
          *(_QWORD *)(v93 + 48) = StringLiteral__XP_every_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v93 + 48);
          v96 = *(_QWORD *)(a1 + 32);
          if ( v96 != 0 )
          {
            v97 = (unsigned __int64)(2290649225LL * *(int *)(v96 + 52)) >> 32;
            v98 = (v97 >> 5) + ((unsigned int)v97 >> 31);
            if ( v98 <= 1 )
              v98 = 1;
            LODWORD(a10) = v98;
            v99 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a10, 0);
            if ( (*(_DWORD *)(v93 + 24) & 0xFFFFFFFC) == 0 )
              break;
            *(_QWORD *)(v93 + 56) = v99;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v93 + 56, v99);
            if ( *(_DWORD *)(v93 + 24) <= 4u )
              break;
            *(_QWORD *)(v93 + 64) = StringLiteral__minutes_you_play___color__F5C842_DAILY_QUESTS__color__Comin;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v93 + 64);
            v100 = *(_QWORD *)(a1 + 32);
            if ( v100 != 0 )
            {
              v101 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(v100 + 44, *v10, 0);
              if ( *(_DWORD *)(v93 + 24) > 5u )
              {
                *(_QWORD *)(v93 + 72) = v101;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v93 + 72, v101);
                if ( *(_DWORD *)(v93 + 24) > 6u )
                {
                  *(_QWORD *)(v93 + 80) = StringLiteral__GD___size_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v93 + 80);
                  v102 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v93, 0);
                  GrahamVR_Company_GrahamVRFrostbitePass__Set(v91, v102);
                  return GrahamVR_Company_GrahamVRFrostbitePass__RenderInfo(a1);
                }
              }
              break;
            }
          }
        }
      }
    }
LABEL_118:
    v103 = ((__int64 (*)(void))unk_2D83BE8)();
    return GrahamVR_Company_GrahamVRFrostbitePass__OnDestroy(v103);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void OnDestroy()
// RVA 0x2FE16F0-0x2FE1810
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E34C50 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass_Apply__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass_OnInventory__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E34C50 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass_OnInventory__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__remove_InventoryUpdated(v2, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v3,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass_OnInventory__,
    0);
  GrahamVR_Networking_GrahamVRPlayFab__remove_Changed(v3, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_Dictionary_string__object___TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
    v4,
    a1,
    M_Method_GrahamVR_Company_GrahamVRFrostbitePass_Apply__,
    0);
  return GrahamVR_Company_FrostbitePassXp__remove_Updated(v4);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void OnInventory()
// RVA 0x2FE18DC-0x2FE194C
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__OnInventory(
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
  if ( (unk_6E34C51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E34C51 = 1;
  }
  if ( *(_BYTE *)(a1 + 313) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn(0) & 1) != 0 )
      GrahamVR_Company_GrahamVRFrostbitePass__Load(a1);
  }
  return GrahamVR_Company_GrahamVRFrostbitePass__Render(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== GrahamVRFrostbitePass.<> :: public void .ctor()
// RVA 0x2FE194C-0x2FE1954
void GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass59_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void Update()
// RVA 0x2FE1954-0x2FE19CC
void __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Update(__int64 a1)
{
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 340) )
  {
    *(float *)(a1 + 340) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 1.0;
    GrahamVR_Company_GrahamVRFrostbitePass__RenderClock(a1);
    if ( *(_QWORD *)(a1 + 328) != 0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) > *(float *)(a1 + 336) )
    {
      *(_QWORD *)(a1 + 328) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 328, 0);
      GrahamVR_Company_GrahamVRFrostbitePass__RenderInfo(a1);
    }
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void RenderClock()
// RVA 0x2FE19CC-0x2FE1D68
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__RenderClock(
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
        __int64 a12)
{
  __int64 v13; // x20
  __int64 result; // x0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 EndsUtc; // x20
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x19
  __int64 v21; // x20
  double v22; // d0
  unsigned int v23; // w8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x1
  __int64 v29; // x0

  if ( (unk_6E34C5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_DateTime_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_TimeSpan_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___30);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_H);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_D_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SEASON_OVER);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ENDS_IN_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_M);
    unk_6E34C5B = 1;
  }
  v13 = *(_QWORD *)(a1 + 32);
  a12 = 0;
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0);
  if ( (result & 1) == 0 )
  {
    v15 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
    if ( (result & 1) == 0 )
    {
      v16 = *(_QWORD *)(a1 + 32);
      if ( v16 != 0 )
      {
        EndsUtc = GrahamVR_Company_GrahamVRFrostbitePassSeason__get_EndsUtc();
        if ( *(_DWORD *)(M_System_DateTime_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_DateTime_TypeInfo);
        v18 = ((__int64 (__fastcall *)(_QWORD))System_DateTime__get_UtcNow)(0);
        v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_DateTime__op_Subtraction_0)(EndsUtc, v18, 0);
        v20 = *(_QWORD *)(a1 + 56);
        a12 = v19;
        if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( ((double (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_TotalSeconds)(&a12, 0) <= 0.0 )
        {
          v28 = StringLiteral_SEASON_OVER;
        }
        else
        {
          v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 6);
          if ( v16 == 0 )
            goto LABEL_38;
          v21 = v16;
          if ( *(_DWORD *)(v16 + 24) == 0 )
            goto LABEL_37;
          *(_QWORD *)(v16 + 32) = StringLiteral_ENDS_IN_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 32);
          if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v22 = ((double (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_TotalDays)(&a12, 0);
          v23 = v22 == INFINITY ? 0x80000000 : (int)v22;
          HIDWORD(a10) = v23;
          v24 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_37;
          *(_QWORD *)(v21 + 40) = v24;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 40, v24);
          if ( *(_DWORD *)(v21 + 24) <= 2u )
            goto LABEL_37;
          *(_QWORD *)(v21 + 48) = StringLiteral_D_;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 48);
          HIDWORD(a10) = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Hours)(&a12, 0);
          v25 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
          if ( (*(_DWORD *)(v21 + 24) & 0xFFFFFFFC) == 0 )
            goto LABEL_37;
          *(_QWORD *)(v21 + 56) = v25;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 56, v25);
          if ( *(_DWORD *)(v21 + 24) <= 4u )
            goto LABEL_37;
          *(_QWORD *)(v21 + 64) = StringLiteral_H;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 64);
          if ( ((double (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_TotalDays)(&a12, 0) >= 1.0 )
          {
            v27 = StringLiteral_;
          }
          else
          {
            if ( *(_DWORD *)(M_System_TimeSpan_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            HIDWORD(a10) = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_TimeSpan__get_Minutes)(&a12, 0);
            v26 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
            v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                    StringLiteral___30,
                    v26,
                    StringLiteral_M,
                    0);
          }
          if ( *(_DWORD *)(v21 + 24) <= 5u )
          {
LABEL_37:
            v16 = ((__int64 (*)(void))unk_2D83BE8)();
            goto LABEL_38;
          }
          *(_QWORD *)(v21 + 72) = v27;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 72);
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v21, 0);
          v28 = v16;
        }
        if ( v20 != 0 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 1368LL))(
                   v20,
                   v28,
                   *(_QWORD *)(*(_QWORD *)v20 + 1376LL));
      }
LABEL_38:
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
      return GrahamVR_Company_GrahamVRFrostbitePass__RenderInfo(v29);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void RenderInfo()
// RVA 0x2FE1D68-0x2FE231C
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__RenderInfo(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  int v4; // w20
  int Levels; // w0
  __int64 v6; // x9
  int v7; // w8
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x22
  _QWORD *v14; // x8
  __int64 v15; // x21
  __int64 v16; // x21
  __int64 v17; // x22
  __int64 v18; // x21
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x23
  _QWORD *v24; // x8
  __int64 v25; // x23
  char CanClaim; // w0
  __int64 v27; // x23
  char v28; // w22
  __int64 v29; // x0
  __int64 v30; // x0
  _BOOL8 v31; // x1
  __int64 v32; // x22
  __int64 v33; // x0
  __int64 *v34; // x8
  bool Offline; // w0
  __int64 v36; // x19
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (unk_6E34C5A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PREMIUM);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_CLAIMED);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_FREE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LEVEL_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___51);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PREMIUM_REQUIRED);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LOADING___);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GD);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_SIGNING_IN___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__REWARD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_REACH_LEVEL_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_COMING_SOON);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34C5A = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 32) != 0 )
    {
      result = GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels();
      if ( (_DWORD)result == 0 )
        return result;
      if ( *(_QWORD *)(a1 + 32) != 0 )
      {
        v4 = *(_DWORD *)(a1 + 320);
        Levels = GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels();
        v6 = *(_QWORD *)(a1 + 32);
        if ( v4 >= Levels )
          v7 = Levels;
        else
          v7 = v4;
        if ( v4 < 1 )
          v7 = 1;
        *(_DWORD *)(a1 + 320) = v7;
        if ( v6 != 0 )
        {
          v8 = *(_QWORD *)(v6 + 72);
          if ( v8 != 0 )
          {
            v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                   v8,
                   (unsigned int)(v7 - 1),
                   M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Item__);
            if ( v9 != 0 )
            {
              v10 = v9;
              v11 = *(_QWORD *)(v9 + 48);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
              {
                v12 = *(_QWORD *)(a1 + 208);
                v13 = *(_QWORD *)(v10 + 48);
                if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_Company_GrahamVRFrostbitePass__SetIcon(v12, v13, 1.0);
                v14 = &StringLiteral_;
              }
              else if ( *(int *)(v10 + 40) >= 1
                     && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
                           *(_QWORD *)(v10 + 32),
                           0)
                       & 1) != 0 )
              {
                v15 = *(_QWORD *)(a1 + 208);
                if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_Company_GrahamVRFrostbitePass__SetIcon(v15, 0, 0.0);
                v14 = &StringLiteral_GD;
              }
              else
              {
                v16 = *(_QWORD *)(a1 + 208);
                v17 = *(_QWORD *)(a1 + 168);
                if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                GrahamVR_Company_GrahamVRFrostbitePass__SetIcon(v16, v17, 0.5);
                v14 = &StringLiteral___51;
              }
              GrahamVR_Company_GrahamVRFrostbitePass__Set(*(_QWORD *)(a1 + 216), *v14);
              v18 = *(_QWORD *)(a1 + 224);
              if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v19 = GrahamVR_Company_GrahamVRFrostbitePass__Name(v10);
              if ( v19 != 0 )
              {
                v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v19, 0);
                GrahamVR_Company_GrahamVRFrostbitePass__Set(v18, v20);
                v21 = *(_QWORD *)(a1 + 232);
                v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
                if ( v22 != 0 )
                {
                  v23 = v22;
                  if ( *(_DWORD *)(v22 + 24) == 0 )
                    goto LABEL_76;
                  *(_QWORD *)(v22 + 32) = StringLiteral_LEVEL_;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v22 + 32);
                  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 320, 0);
                  if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFE) == 0 )
                    goto LABEL_76;
                  *(_QWORD *)(v23 + 40) = v22;
                  v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v22);
                  if ( *(_DWORD *)(v23 + 24) <= 2u )
                    goto LABEL_76;
                  *(_QWORD *)(v23 + 48) = StringLiteral_____10;
                  v22 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v23 + 48);
                  if ( (*(_DWORD *)(v23 + 24) & 0xFFFFFFFC) == 0 )
                    goto LABEL_76;
                  v24 = *(_BYTE *)(v10 + 16) != 0 ? &StringLiteral_PREMIUM : &StringLiteral_FREE;
                  *(_QWORD *)(v23 + 56) = *v24;
                  v22 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v23 + 56);
                  if ( *(_DWORD *)(v23 + 24) <= 4u )
                    goto LABEL_76;
                  *(_QWORD *)(v23 + 64) = StringLiteral__REWARD;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v23 + 64);
                  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v23, 0);
                  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
                  GrahamVR_Company_GrahamVRFrostbitePass__Set(v21, v25);
                  CanClaim = GrahamVR_Company_GrahamVRFrostbitePass__CanClaim(a1, *(unsigned int *)(a1 + 320));
                  v27 = *(_QWORD *)(a1 + 248);
                  v28 = CanClaim;
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v27, 0) & 1) == 0 )
                    goto LABEL_55;
                  v29 = *(_QWORD *)(a1 + 248);
                  if ( v29 != 0 )
                  {
                    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v29, 0);
                    v31 = (v28 & 1) != 0 && (unsigned __int64)(*(_QWORD *)(a1 + 328) == 0);
                    if ( v30 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _BOOL8, _QWORD))UnityEngine_GameObject__SetActive)(v30, v31, 0);
LABEL_55:
                      v32 = *(_QWORD *)(a1 + 328);
                      if ( v32 != 0 )
                      {
LABEL_63:
                        v36 = *(_QWORD *)(a1 + 240);
                        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        return GrahamVR_Company_GrahamVRFrostbitePass__Set(v36, v32);
                      }
                      if ( *(_BYTE *)(a1 + 313) == 0 )
                      {
                        Offline = GrahamVR_Company_GrahamVRFrostbitePass__get_Offline();
                        v34 = (__int64 *)&StringLiteral_SIGNING_IN___;
                        if ( !Offline )
                          v34 = (__int64 *)&StringLiteral_LOADING___;
LABEL_62:
                        v32 = *v34;
                        goto LABEL_63;
                      }
                      v33 = *(_QWORD *)(a1 + 304);
                      if ( v33 != 0 )
                      {
                        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Contains)(
                                v33,
                                *(unsigned int *)(a1 + 320),
                                M_Method_System_Collections_Generic_HashSet_int__Contains__)
                            & 1) != 0 )
                        {
                          v34 = (__int64 *)&StringLiteral_CLAIMED;
                        }
                        else if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
                                     *(_QWORD *)(v10 + 32),
                                     0)
                                 & 1) != 0
                               && *(int *)(v10 + 40) <= 0 )
                        {
                          v34 = (__int64 *)&StringLiteral_COMING_SOON;
                        }
                        else if ( *(_BYTE *)(v10 + 16) != 0
                               && (GrahamVR_Company_GrahamVRFrostbitePass__get_Premium(a1) & 1) == 0 )
                        {
                          v34 = (__int64 *)&StringLiteral_PREMIUM_REQUIRED;
                        }
                        else
                        {
                          if ( *(_DWORD *)(a1 + 320) > *(_DWORD *)(a1 + 300) )
                          {
                            v37 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 320, 0);
                            v32 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                                    StringLiteral_REACH_LEVEL_,
                                    v37,
                                    0);
                            goto LABEL_63;
                          }
                          v34 = &StringLiteral_;
                        }
                        goto LABEL_62;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_76:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
    return GrahamVR_Company_GrahamVRFrostbitePass__ToInt(v38);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private static int ToInt(object o)
// RVA 0x2FE231C-0x2FE23BC
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__ToInt(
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
  __int64 v10; // x1
  __int64 v11; // x0
  unsigned int *v12; // x0
  double v13; // d0

  HIDWORD(a10) = 0;
  if ( result != 0 )
  {
    v10 = *(_QWORD *)result;
    if ( *(_QWORD *)result == unk_6E4F650 || v10 == unk_6E4F670 )
    {
      v12 = (unsigned int *)((__int64 (*)(void))unk_2D83AC0)();
      return *v12;
    }
    if ( v10 != unk_6E4F688 )
    {
      if ( v10 != unk_6E4F678 )
      {
        v11 = (*(__int64 (**)(void))(v10 + 360))();
        ((void (__fastcall *)(__int64, char *, _QWORD))System_Int32__TryParse)(v11, (char *)&a10 + 4, 0);
        return HIDWORD(a10);
      }
      v12 = (unsigned int *)((__int64 (*)(void))unk_296BFE8)();
      return *v12;
    }
    v13 = *(double *)((__int64 (*)(void))unk_2D83AC0)();
    if ( v13 == INFINITY )
      return 0x80000000LL;
    else
      return (unsigned int)(int)v13;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void Say(string s)
// RVA 0x2FE23BC-0x2FE23F0
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Say(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 328) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 328);
  *(float *)(a1 + 336) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 3.0;
  return GrahamVR_Company_GrahamVRFrostbitePass__RenderInfo(a1);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void BuyLevel()
// RVA 0x2FE23F0-0x2FE28AC
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__BuyLevel(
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
  __int64 v11; // x0
  int v12; // w21
  __int64 v13; // x0
  int v14; // w8
  int v15; // w9
  bool v16; // vf
  int v17; // w8
  __int64 v18; // x8
  unsigned int v19; // w20
  unsigned int v20; // w21
  __int64 *v21; // x8
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x21
  int v29; // w9
  int v30; // w21
  int v31; // w22
  int Levels; // w0
  unsigned int v33; // w8
  int v34; // w9
  int v35; // w8
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x1
  __int64 v42; // x2
  __int64 v43; // x3
  __int64 v44; // x4
  __int64 v45; // x5
  __int64 v46; // x6
  __int64 v47; // x7
  __int64 v48; // x0

  v10 = result;
  if ( (unk_6E34C55 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass__BuyLevel_b__63_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NOT_SIGNED_IN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___31);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MAX_LEVEL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GOLD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LEVEL_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_BUYING___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_buyPassLevel);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_A_pass_level);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Frostbite_Pass_level_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NOT_ENOUGH_GD);
    unk_6E34C55 = 1;
  }
  if ( *(_BYTE *)(v10 + 314) == 0 )
  {
    v11 = *(_QWORD *)(v10 + 32);
    if ( v11 == 0 )
      goto LABEL_52;
    v12 = *(_DWORD *)(v10 + 300);
    if ( v12 >= (int)GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels(v11) )
    {
      v21 = &StringLiteral_MAX_LEVEL;
      return GrahamVR_Company_GrahamVRFrostbitePass__Say(v10, *v21);
    }
    if ( GrahamVR_Company_GrahamVRFrostbitePass__get_Offline() )
    {
      if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0 )
      {
        v13 = *(_QWORD *)(v10 + 32);
        if ( v13 != 0 )
        {
          v14 = *(_DWORD *)(v10 + 348);
          v15 = *(_DWORD *)(v13 + 44);
          v16 = __OFSUB__(v14, v15);
          v17 = v14 - v15;
          if ( v17 < 0 == v16 )
          {
            *(_DWORD *)(v10 + 348) = v17;
            v29 = *(_DWORD *)(v13 + 40);
            v30 = v29 * *(_DWORD *)(v10 + 300);
            if ( v29 <= 1 )
              v31 = 1;
            else
              v31 = *(_DWORD *)(v13 + 40);
            *(_DWORD *)(v10 + 296) = v30;
            Levels = GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels(v13);
            v33 = v30 / v31;
            if ( Levels <= 1 )
              v34 = 1;
            else
              v34 = Levels;
            if ( (int)(v33 + 1) < v34 )
              v34 = v33 + 1;
            if ( v33 > 0x7FFFFFFE )
              v35 = 1;
            else
              v35 = v34;
            *(_DWORD *)(v10 + 300) = v35;
            v36 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v10 + 300, 0);
            v37 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                    StringLiteral_LEVEL_,
                    v36,
                    StringLiteral___31,
                    0);
            GrahamVR_Company_GrahamVRFrostbitePass__Say(v10, v37);
            v38 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v10 + 300, 0);
            v39 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_Frostbite_Pass_level_,
                    v38,
                    0);
            v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v10, 0);
            if ( v40 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
              a9 = 0;
              a10 = 0;
              ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
                &a9,
                M_Method_System_Nullable_Vector3___ctor__);
              GrahamVR_GrahamVRPurchaseNotice__Success(v39, a9, a10, 0);
              return GrahamVR_Company_GrahamVRFrostbitePass__Render(v10, v41, v42, v43, v44, v45, v46, v47);
            }
            goto LABEL_52;
          }
          GrahamVR_Company_GrahamVRFrostbitePass__Say(v10, StringLiteral_NOT_ENOUGH_GD);
          v18 = *(_QWORD *)(v10 + 32);
          if ( v18 != 0 )
          {
            v19 = *(_DWORD *)(v18 + 44);
            v20 = *(_DWORD *)(v10 + 348);
            goto LABEL_33;
          }
        }
        goto LABEL_52;
      }
      v21 = &StringLiteral_NOT_SIGNED_IN;
      return GrahamVR_Company_GrahamVRFrostbitePass__Say(v10, *v21);
    }
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[533] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[533] = 1;
    }
    v22 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v22 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v23 = *(_QWORD *)(v10 + 32);
    if ( v23 == 0 )
      goto LABEL_52;
    if ( *(_DWORD *)(*(_QWORD *)(v22 + 184) + 56LL) < *(_DWORD *)(v23 + 44) )
    {
      GrahamVR_Company_GrahamVRFrostbitePass__Say(v10, StringLiteral_NOT_ENOUGH_GD);
      v24 = *(_QWORD *)(v10 + 32);
      if ( v24 != 0 )
      {
        v19 = *(_DWORD *)(v24 + 44);
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( byte_6E346A5[533] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
          byte_6E346A5[533] = 1;
        }
        v25 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v25 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
        }
        v20 = *(_DWORD *)(*(_QWORD *)(v25 + 184) + 56LL);
LABEL_33:
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v10, 0);
        if ( v26 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
          a9 = 0;
          a10 = 0;
          ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
            &a9,
            M_Method_System_Nullable_Vector3___ctor__);
          return GrahamVR_GrahamVRPurchaseNotice__NotEnough(
                   StringLiteral_A_pass_level,
                   v19,
                   v20,
                   a9,
                   a10,
                   StringLiteral_GD,
                   StringLiteral_GOLD,
                   0);
        }
      }
LABEL_52:
      v48 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels(v48);
    }
    *(_BYTE *)(v10 + 314) = 1;
    GrahamVR_Company_GrahamVRFrostbitePass__Say(v10, StringLiteral_BUYING___);
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
      v27,
      M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
      v28,
      v10,
      M_Method_GrahamVR_Company_GrahamVRFrostbitePass__BuyLevel_b__63_0__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Networking_GrahamVRPlayFab__RunCloud(StringLiteral_buyPassLevel, v27, v28, 0);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void Claim(int lvl)
// RVA 0x2FE2940-0x2FE2BE8
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Claim(
        __int64 result,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x19
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x1

  v11 = result;
  if ( (unk_6E34C56 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Claim_b__64_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NOT_SIGNED_IN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_claimPassReward);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CLAIMING___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CLAIMED_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_level);
    unk_6E34C56 = 1;
  }
  if ( *(_BYTE *)(v11 + 314) == 0 )
  {
    result = GrahamVR_Company_GrahamVRFrostbitePass__CanClaim(v11, a2);
    if ( (result & 1) != 0 )
    {
      v12 = *(_QWORD *)(v11 + 32);
      if ( v12 == 0 )
        goto LABEL_20;
      v13 = *(_QWORD *)(v12 + 72);
      if ( v13 == 0 )
        goto LABEL_20;
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v13,
              a2 - 1,
              M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Item__);
      if ( GrahamVR_Company_GrahamVRFrostbitePass__get_Offline() )
      {
        if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) == 0 )
          return GrahamVR_Company_GrahamVRFrostbitePass__Say(v11, StringLiteral_NOT_SIGNED_IN);
        v15 = *(_QWORD *)(v11 + 304);
        if ( v15 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Add)(
            v15,
            a2,
            M_Method_System_Collections_Generic_HashSet_int__Add__);
          if ( v14 != 0 )
          {
            v16 = StringLiteral_CLAIMED_;
            *(_DWORD *)(v11 + 348) += *(_DWORD *)(v14 + 40);
            GrahamVR_Company_GrahamVRFrostbitePass__Say(v11, v16);
            return GrahamVR_Company_GrahamVRFrostbitePass__Render(v11, v17, v18, v19, v20, v21, v22, v23);
          }
        }
        goto LABEL_20;
      }
      *(_BYTE *)(v11 + 314) = 1;
      GrahamVR_Company_GrahamVRFrostbitePass__Say(v11, StringLiteral_CLAIMING___);
      v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
        v24,
        M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
      HIDWORD(a10) = a2;
      v25 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      if ( v24 == 0 )
      {
LABEL_20:
        v27 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Company_GrahamVRFrostbitePass__CanClaim(v27, v28);
      }
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
        v24,
        StringLiteral_level,
        v25,
        M_Method_System_Collections_Generic_Dictionary_string__object__Add__);
      v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
        v26,
        v11,
        M_Method_GrahamVR_Company_GrahamVRFrostbitePass__Claim_b__64_0__,
        0);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return GrahamVR_Networking_GrahamVRPlayFab__RunCloud(StringLiteral_claimPassReward, v24, v26, 0);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private bool CanClaim(int lvl)
// RVA 0x2FE2BE8-0x2FE2CF0
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__CanClaim(__int64 a1, int a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v11; // x0

  if ( (unk_6E34C57 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Item__);
    unk_6E34C57 = 1;
  }
  if ( a2 < 1 )
    return 0;
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    goto LABEL_19;
  if ( (int)GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels(v4) < a2 || *(_BYTE *)(a1 + 313) == 0 )
    return 0;
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 == 0 )
    goto LABEL_19;
  v6 = *(_QWORD *)(v5 + 72);
  if ( v6 == 0 )
    goto LABEL_19;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
         v6,
         (unsigned int)(a2 - 1),
         M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Item__);
  if ( v7 == 0 )
    goto LABEL_19;
  v8 = v7;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v7 + 32), 0) & 1) != 0
    && *(int *)(v8 + 40) < 1
    || *(_DWORD *)(a1 + 300) < a2 )
  {
    return 0;
  }
  v9 = *(_QWORD *)(a1 + 304);
  if ( v9 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Contains)(
            v9,
            (unsigned int)a2,
            M_Method_System_Collections_Generic_HashSet_int__Contains__)
        & 1) != 0 )
      return 0;
    if ( *(_BYTE *)(v8 + 16) != 0 )
      return GrahamVR_Company_GrahamVRFrostbitePass__get_Premium(a1);
    else
      return 1;
  }
  else
  {
LABEL_19:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePassSeason_Reward__get_HasReward(v11);
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void Select(int lvl)
// RVA 0x2FE2D24-0x2FE2DB4
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Select(
        __int64 result,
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
  __int64 v10; // x19
  __int64 v11; // x0
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x0

  if ( a2 >= 1 )
  {
    v10 = result;
    v11 = *(_QWORD *)(result + 32);
    if ( v11 != 0 )
    {
      result = GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels(v11);
      if ( (int)result >= a2 )
      {
        if ( *(_DWORD *)(v10 + 320) == a2 && (GrahamVR_Company_GrahamVRFrostbitePass__CanClaim(v10, a2) & 1) != 0 )
        {
          return GrahamVR_Company_GrahamVRFrostbitePass__Claim(v10, a2, v13, v14, v15, v16, v17, v18, a9, a10);
        }
        else
        {
          *(_DWORD *)(v10 + 320) = a2;
          *(_QWORD *)(v10 + 328) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v10 + 328, 0);
          return GrahamVR_Company_GrahamVRFrostbitePass__Render(v10, v19, v20, v21, v22, v23, v24, v25);
        }
      }
    }
    else
    {
      v26 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Pages(v26);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private static void Tab(GrahamVRFrostbitePassButton b, Image img, TMP_Text t, bool on)
// RVA 0x2FE2E60-0x2FE3020
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Tab(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  float v8; // s8
  float v9; // s9
  float v10; // s10
  float v11; // s11
  __int64 v12; // x0
  float *v13; // x8
  __int64 result; // x0
  long double v15; // q0
  long double v16; // q1
  long double v17; // q2
  __int64 v18; // x0
  __int64 v19; // x1

  if ( (unk_6E34C5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C5D = 1;
  }
  v8 = 1.0;
  v9 = 1.0;
  v10 = 1.0;
  v11 = 1.0;
  if ( (a4 & 1) == 0 )
  {
    v12 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v12 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
    }
    v13 = *(float **)(v12 + 184);
    v11 = v13[4];
    v10 = v13[5];
    v9 = v13[6];
    v8 = v13[7];
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0) & 1) != 0 )
  {
    if ( a1 == 0 )
      goto LABEL_26;
    GrahamVR_Company_GrahamVRFrostbitePassButton__SetBaseColour(a1, v11, v10, v9, v8);
  }
  else
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0) & 1) != 0 )
    {
      if ( a2 == 0 )
        goto LABEL_26;
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a2 + 680LL))(
        a2,
        *(_QWORD *)(*(_QWORD *)a2 + 688LL),
        v11,
        v10,
        v9,
        v8);
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0);
  if ( (result & 1) != 0 )
  {
    if ( a3 != 0 )
    {
      LODWORD(v17) = 1.0;
      LODWORD(v15) = 1057803469;
      LODWORD(v16) = 1058977874;
      if ( (a4 & 1) != 0 )
      {
        *(float *)&v17 = 0.72;
      }
      else
      {
        *(float *)&v15 = 1.0;
        *(float *)&v16 = 1.0;
      }
      return (*(__int64 (__fastcall **)(__int64, _QWORD, long double, long double, long double, float))(*(_QWORD *)a3 + 680LL))(
               a3,
               *(_QWORD *)(*(_QWORD *)a3 + 688LL),
               v15,
               v16,
               v17,
               1.0);
    }
LABEL_26:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePass__Set(v18, v19);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private static void Set(TMP_Text t, string s)
// RVA 0x2FE3020-0x2FE30E0
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Set(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2

  if ( (unk_6E34C5F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C5F = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( a1 != 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 1352LL))(
             a1,
             *(_QWORD *)(*(_QWORD *)a1 + 1360LL));
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Inequality)(v5, a2, 0);
      if ( (result & 1) != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 1368LL))(
                 a1,
                 a2,
                 *(_QWORD *)(*(_QWORD *)a1 + 1376LL));
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRFrostbitePass__RenderCard(v6, v7, v8);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void RenderCard(GrahamVRFrostbitePass.Card c, int lvl)
// RVA 0x2FE30E0-0x2FE38BC
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__RenderCard(
        __int64 a1,
        _QWORD *a2,
        signed int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  int Levels; // w0
  int v15; // w21
  __int64 v16; // x22
  __int64 v17; // x0
  __int64 v18; // x22
  __int64 v19; // x22
  __int64 result; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x0
  int v26; // w27
  __int64 v27; // x21
  char Premium; // w24
  __int64 v29; // x0
  unsigned __int8 v30; // w0
  __int64 v31; // x25
  unsigned __int8 v32; // w22
  __int64 v33; // x25
  __int64 v34; // x0
  int v35; // w8
  float *v36; // x8
  float *v37; // x9
  float *v38; // x10
  float *v39; // x11
  float *v40; // x11
  __int64 v41; // x0
  long double v42; // q0
  long double v43; // q1
  long double v44; // q2
  long double v45; // q3
  __int64 v46; // x25
  __int64 v47; // x0
  __int64 v48; // x25
  long double v49; // q0
  long double v50; // q1
  long double v51; // q2
  __int64 v52; // x0
  __int64 v53; // x25
  long double v54; // q0
  long double v55; // q1
  long double v56; // q2
  long double v57; // q3
  __int64 v58; // x25
  __int64 v59; // x0
  int v60; // w8
  _DWORD *v61; // x8
  _DWORD *v62; // x9
  _DWORD *v63; // x10
  _DWORD *v64; // x11
  _DWORD *v65; // x11
  __int64 v66; // x25
  __int64 v67; // x25
  __int64 v68; // x0
  __int64 v69; // x0
  long double v70; // q0
  long double v71; // q1
  long double v72; // q2
  __int64 v73; // x23
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x23
  __int64 v77; // x0
  __int64 v78; // x23
  __int64 v79; // x20
  __int64 v80; // x23
  float v81; // s8
  __int64 *v82; // x8
  __int64 v83; // x20
  __int64 v84; // x23
  __int64 v85; // x20
  __int64 v86; // x20
  long double v87; // q0
  long double v88; // q2
  long double v89; // q3
  __int64 v90; // x0
  long double v91; // q0
  __int64 v92; // x20
  __int64 v93; // x0
  __int64 v94; // x20
  __int64 v95; // x0
  __int64 v96; // x1
  float v97; // s0

  HIDWORD(a10) = a3;
  if ( (unk_6E34C59 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___51);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34C59 = 1;
  }
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_135;
  Levels = GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Levels(v13);
  if ( a2 == nullptr )
    goto LABEL_135;
  v15 = Levels;
  v16 = a2[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0) & 1) != 0 )
  {
    v17 = a2[4];
    if ( v17 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0) == 0 )
      goto LABEL_135;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
  }
  v18 = a2[12];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v18, 0) & 1) != 0 )
  {
    if ( a2[12] == 0 )
      goto LABEL_135;
    ((void (*)(void))UnityEngine_Behaviour__set_enabled)();
  }
  v19 = a2[3];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0);
  if ( (result & 1) != 0 )
  {
    v21 = a2[3];
    if ( v21 == 0 )
      goto LABEL_135;
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v21, 0);
    if ( v22 == 0 )
      goto LABEL_135;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v22, 0, 0);
  }
  if ( v15 < a3 )
    return result;
  v23 = *(_QWORD *)(a1 + 32);
  if ( v23 == 0 || (v24 = *(_QWORD *)(v23 + 72)) == 0 )
  {
LABEL_135:
    v95 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePass__SetIcon(v95, v96, v97);
  }
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
          v24,
          (unsigned int)(a3 - 1),
          M_Method_System_Collections_Generic_List_GrahamVRFrostbitePassSeason_Reward__get_Item__);
  v26 = *(_DWORD *)(a1 + 320);
  v27 = v25;
  if ( *(_DWORD *)(a1 + 300) >= a3 )
  {
    if ( v25 == 0 )
      goto LABEL_135;
    if ( *(_BYTE *)(v25 + 16) != 0 )
      Premium = GrahamVR_Company_GrahamVRFrostbitePass__get_Premium(a1);
    else
      Premium = 1;
  }
  else
  {
    Premium = 0;
  }
  v29 = *(_QWORD *)(a1 + 304);
  if ( v29 == 0 )
    goto LABEL_135;
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_int___Contains)(
          v29,
          (unsigned int)a3,
          M_Method_System_Collections_Generic_HashSet_int__Contains__);
  v31 = a2[4];
  v32 = v30;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v31, 0) & 1) != 0 )
  {
    if ( v27 == 0 )
      goto LABEL_135;
    v33 = a2[4];
    v34 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
    v35 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL);
    if ( *(_BYTE *)(v27 + 16) != 0 )
    {
      if ( v35 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v34 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
      }
      v36 = *(float **)(v34 + 184);
      v37 = v36 + 1;
      v38 = v36 + 2;
      v39 = v36 + 3;
      if ( v33 == 0 )
        goto LABEL_135;
    }
    else
    {
      if ( v35 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v34 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
      }
      v40 = *(float **)(v34 + 184);
      v36 = v40 + 8;
      v37 = v40 + 9;
      v38 = v40 + 10;
      v39 = v40 + 11;
      if ( v33 == 0 )
        goto LABEL_135;
    }
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v33 + 680LL))(
      v33,
      *(_QWORD *)(*(_QWORD *)v33 + 688LL),
      *v36,
      *v37,
      *v38,
      *v39);
    v41 = a2[4];
    if ( v41 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v41, 0) == 0 )
      goto LABEL_135;
    LODWORD(v42) = 1132986368;
    LODWORD(v44) = 1132527616;
    LODWORD(v45) = 1135869952;
    LODWORD(v43) = 1143111680;
    if ( *(_BYTE *)(v27 + 16) == 0 )
    {
      *(float *)&v42 = 258.0;
      *(float *)&v43 = 360.0;
    }
    ((void (__fastcall *)(long double, long double, long double, long double))UnityEngine_RectTransform__set_sizeDelta)(
      v42,
      v43,
      v44,
      v45);
  }
  v46 = a2[3];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0) & 1) != 0 )
  {
    v47 = a2[3];
    if ( v47 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v47, 0) == 0 )
      goto LABEL_135;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
  }
  v48 = a2[5];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v48, 0) & 1) != 0 )
  {
    v52 = a2[5];
    if ( v52 == 0 )
      goto LABEL_135;
    LODWORD(v51) = 1.0;
    LODWORD(v49) = 1062333317;
    LODWORD(v50) = 1063004406;
    if ( (Premium & 1) != 0 )
    {
      *(float *)&v49 = 1.0;
      *(float *)&v50 = 1.0;
    }
    else
    {
      *(float *)&v51 = 0.92;
    }
    (*(void (__fastcall **)(long double, long double, long double, float))(*(_QWORD *)v52 + 680LL))(v49, v50, v51, 1.0);
  }
  v53 = a2[11];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v53, 0) & 1) != 0 )
  {
    v58 = a2[11];
    if ( v26 == a3 )
    {
      LODWORD(v57) = 1.0;
      LODWORD(v54) = 1064011039;
      LODWORD(v55) = 1064514355;
      LODWORD(v56) = 1.0;
    }
    else
    {
      v59 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
      v60 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL);
      if ( *(_DWORD *)(a1 + 300) == a3 )
      {
        if ( v60 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v59 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
        }
        v61 = *(_DWORD **)(v59 + 184);
        v62 = v61 + 1;
        v63 = v61 + 2;
        v64 = v61 + 3;
      }
      else
      {
        if ( v60 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v59 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
        }
        v65 = *(_DWORD **)(v59 + 184);
        v61 = v65 + 4;
        v62 = v65 + 5;
        v63 = v65 + 6;
        v64 = v65 + 7;
      }
      LODWORD(v54) = *v61;
      LODWORD(v55) = *v62;
      LODWORD(v56) = *v63;
      LODWORD(v57) = *v64;
    }
    if ( v58 == 0 )
      goto LABEL_135;
    (*(void (__fastcall **)(__int64, _QWORD, long double, long double, long double, long double))(*(_QWORD *)v58 + 680LL))(
      v58,
      *(_QWORD *)(*(_QWORD *)v58 + 688LL),
      v54,
      v55,
      v56,
      v57);
  }
  v66 = a2[12];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v66, 0) & 1) != 0 )
  {
    v67 = a2[12];
    v68 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
    if ( v67 == 0 )
      goto LABEL_135;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v67 + 1368LL))(
      v67,
      v68,
      *(_QWORD *)(*(_QWORD *)v67 + 1376LL));
    v69 = a2[12];
    LODWORD(v70) = 1055286886;
    LODWORD(v71) = 1057803469;
    LODWORD(v72) = 1059984507;
    if ( v26 != a3 && HIDWORD(a10) != *(_DWORD *)(a1 + 300) )
    {
      LODWORD(v72) = 1.0;
      LODWORD(v70) = 1058642330;
      LODWORD(v71) = 1061997773;
    }
    if ( v69 == 0 )
      goto LABEL_135;
    (*(void (__fastcall **)(__int64, _QWORD, long double, long double, long double, float))(*(_QWORD *)v69 + 680LL))(
      v69,
      *(_QWORD *)(*(_QWORD *)v69 + 688LL),
      v70,
      v71,
      v72,
      1.0);
  }
  v73 = a2[9];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v73, 0) & 1) != 0 )
  {
    v74 = a2[9];
    if ( v74 == 0 )
      goto LABEL_135;
    v75 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v74, 0);
    if ( v75 == 0 )
      goto LABEL_135;
    ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(
      v75,
      (((unsigned __int8)Premium | v32) & 1) == 0,
      0);
  }
  v76 = a2[10];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v76, 0) & 1) != 0 )
  {
    v77 = a2[10];
    if ( v77 == 0 )
      goto LABEL_135;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v77, v32 & 1, 0);
  }
  if ( v27 == 0 )
    goto LABEL_135;
  v78 = *(_QWORD *)(v27 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v78, 0, 0) & 1) != 0 )
  {
    v79 = a2[6];
    v80 = *(_QWORD *)(v27 + 48);
    if ( (v32 & 1) != 0 )
      v81 = 0.55;
    else
      v81 = 1.0;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
    GrahamVR_Company_GrahamVRFrostbitePass__SetIcon(v79, v80, v81);
    v82 = &StringLiteral_;
  }
  else if ( *(int *)(v27 + 40) >= 1
         && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v27 + 32), 0) & 1) != 0 )
  {
    v83 = a2[6];
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Company_GrahamVRFrostbitePass__SetIcon(v83, 0, 0.0);
    v82 = &StringLiteral_GD;
  }
  else
  {
    v84 = a2[6];
    v85 = *(_QWORD *)(a1 + 168);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Company_GrahamVRFrostbitePass__SetIcon(v84, v85, 0.35);
    v82 = &StringLiteral___51;
  }
  GrahamVR_Company_GrahamVRFrostbitePass__Set(a2[7], *v82);
  v86 = a2[7];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v86, 0) & 1) != 0 )
  {
    v90 = a2[7];
    if ( v90 == 0 )
      goto LABEL_135;
    LODWORD(v87) = 1.0;
    LODWORD(v88) = 1.0;
    *(float *)&v89 = (v32 & 1) != 0 ? 0.5 : 1.0;
    (*(void (__fastcall **)(long double, float, long double, long double))(*(_QWORD *)v90 + 680LL))(v87, 1.0, v88, v89);
    if ( a2[7] == 0 )
      goto LABEL_135;
    LODWORD(v91) = 1125515264;
    if ( *(_BYTE *)(v27 + 16) == 0 )
      *(float *)&v91 = 130.0;
    ((void (__fastcall *)(long double))TMPro_TMP_Text__set_fontSizeMax)(v91);
  }
  v92 = a2[8];
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v93 = GrahamVR_Company_GrahamVRFrostbitePass__Name(v27);
  GrahamVR_Company_GrahamVRFrostbitePass__Set(v92, v93);
  v94 = a2[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v94, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2[13] != 0 )
      return GrahamVR_Company_GrahamVRFrostbitePassButton__CaptureBase();
    goto LABEL_135;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private static void SetIcon(Image img, Sprite s, float alpha)
// RVA 0x2FE38BC-0x2FE39CC
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__SetIcon(__int64 a1, __int64 a2, float a3)
{
  __int64 result; // x0
  unsigned __int8 v7; // w0
  __int64 v8; // x0

  if ( (unk_6E34C5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C5E = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a1 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_sprite)(a1, a2, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(a1, (a3 > 0.0) & v7, 0);
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a1 + 680LL))(
        a1,
        *(_QWORD *)(*(_QWORD *)a1 + 688LL),
        1.0,
        1.0,
        1.0,
        a3);
      JUMPOUT(0x63F5DA4);
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePass__Name(v8);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private static string Name(GrahamVRFrostbitePassSeason.Reward r)
// RVA 0x2FE39CC-0x2FE3AC0
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass__Name(__int64 a1)
{
  __int64 v3; // x0

  if ( (unk_6E34C5C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Coming_Soon);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    unk_6E34C5C = 1;
  }
  if ( a1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 24), 0) & 1) != 0 )
    {
      if ( *(int *)(a1 + 40) >= 1
        && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0) & 1) != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Int32__ToString_0)(a1 + 40, StringLiteral_N0, 0);
        JUMPOUT(0x505998C);
      }
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0) & 1) != 0
        && *(int *)(a1 + 40) <= 0 )
      {
        return StringLiteral_Coming_Soon;
      }
      else
      {
        return *(_QWORD *)(a1 + 32);
      }
    }
    else
    {
      return *(_QWORD *)(a1 + 24);
    }
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePassButton__CaptureBase(v3);
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: public void .ctor()
// RVA 0x2FE3D14-0x2FE3E18
void __fastcall GrahamVR_Company_GrahamVRFrostbitePass___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E34C60 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePass_Card___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image___TypeInfo);
    unk_6E34C60 = 1;
  }
  *(_QWORD *)(a1 + 136) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_UI_Image___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
  *(_QWORD *)(a1 + 160) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_GrahamVR_Company_GrahamVRFrostbitePass_Card___TypeInfo,
                            0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 160);
  v2 = M_System_Collections_Generic_HashSet_int__TypeInfo;
  *(_DWORD *)(a1 + 300) = 1;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_int____ctor)(
    v3,
    M_Method_System_Collections_Generic_HashSet_int___ctor__);
  *(_QWORD *)(a1 + 304) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 304, v3);
  *(_DWORD *)(a1 + 320) = 1;
  *(_DWORD *)(a1 + 348) = 5000;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private static void .cctor()
// RVA 0x2FE3E18-0x2FE3E98
long double GrahamVR_Company_GrahamVRFrostbitePass___cctor()
{
  __int64 v5; // x8

  if ( (unk_6E34C61 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo);
    unk_6E34C61 = 1;
  }
  __asm { FMOV            V1.4S, #1.0 }
  *(_OWORD *)*(_QWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 184LL) = unk_11350C0;
  v5 = M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo;
  *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRFrostbitePass_TypeInfo + 184LL) + 16LL) = unk_1134BC0;
  *(long double *)(*(_QWORD *)(v5 + 184) + 32LL) = byte_1132210[0];
  *(_OWORD *)(*(_QWORD *)(v5 + 184) + 48LL) = _Q1;
  return byte_1132210[0];
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void <Start>b__56_0()
// RVA 0x2FE3E98-0x2FE3EA0
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___Start_b__56_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  *(_BYTE *)(a1 + 324) = 0;
  return GrahamVR_Company_GrahamVRFrostbitePass__Render(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void <Start>b__56_1()
// RVA 0x2FE3EA0-0x2FE3EAC
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___Start_b__56_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  *(_BYTE *)(a1 + 324) = 1;
  return GrahamVR_Company_GrahamVRFrostbitePass__Render(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void <Start>b__56_2()
// RVA 0x2FE3EAC-0x2FE3F04
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___Start_b__56_2(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w21
  int Pages; // w0
  __int64 v5; // x1
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v13; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0
    && (v3 = *(_DWORD *)(a1 + 316),
        Pages = GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Pages(v2),
        *(_QWORD *)(a1 + 32) != 0) )
  {
    *(_DWORD *)(a1 + 316) = (v3 + Pages - 1)
                          % (int)GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Pages(*(_QWORD *)(a1 + 32));
    return GrahamVR_Company_GrahamVRFrostbitePass__Render(a1, v5, v6, v7, v8, v9, v10, v11);
  }
  else
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePass___Start_b__56_3(v13);
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void <Start>b__56_3()
// RVA 0x2FE3F04-0x2FE3F44
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___Start_b__56_3(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w20
  __int64 v4; // x1
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v12; // x0

  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(a1 + 316);
    *(_DWORD *)(a1 + 316) = (v3 + 1) % (int)GrahamVR_Company_GrahamVRFrostbitePassSeason__get_Pages(v2);
    return GrahamVR_Company_GrahamVRFrostbitePass__Render(a1, v4, v5, v6, v7, v8, v9, v10);
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePass___Start_b__56_4(v12);
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void <Start>b__56_4()
// RVA 0x2FE3F44-0x2FE3F4C
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___Start_b__56_4(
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
  return GrahamVR_Company_GrahamVRFrostbitePass__Claim(a1, *(_DWORD *)(a1 + 320), a3, a4, a5, a6, a7, a8, a9, a10);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void <Start>b__56_5()
// RVA 0x2FE3F4C-0x2FE3F58
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___Start_b__56_5(__int64 a1)
{
  *(_BYTE *)(a1 + 344) = 1;
  return GrahamVR_Company_GrahamVRFrostbitePass__Load(a1);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void <Load>b__61_0(bool ok, Dictionary<string, object> res)
// RVA 0x2FE3F58-0x2FE3F70
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___Load_b__61_0(
        __int64 result,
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
        double a16)
{
  if ( (a2 & 1) != 0 )
  {
    *(_BYTE *)(result + 313) = 1;
    return GrahamVR_Company_GrahamVRFrostbitePass__Apply(
             result,
             a3,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10,
             a11,
             a12,
             a13,
             a14,
             a15,
             a16);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void <BuyLevel>b__63_0(bool ok, Dictionary<string, object> res)
// RVA 0x2FE3F70-0x2FE41C8
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___BuyLevel_b__63_0(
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
  __int64 v13; // x0
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  double v20; // d0
  double v21; // d1
  double v22; // d2
  double v23; // d3
  double v24; // d4
  double v25; // d5
  double v26; // d6
  double v27; // d7
  __int64 v28; // x22
  __int64 v29; // x23
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v36; // x0

  if ( (unk_6E34C62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___31);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_bought);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LEVEL_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_TRY_AGAIN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_The_pass_level);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Frostbite_Pass_level_);
    unk_6E34C62 = 1;
  }
  v13 = M_UnityEngine_Object_TypeInfo;
  *(_BYTE *)(a1 + 314) = 0;
  if ( *(_DWORD *)(v13 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v28 = 0;
  v29 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0) & 1) != 0 )
  {
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v30 == 0 )
    {
      v36 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRFrostbitePass___Claim_b__64_0(v36);
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v30, 0);
    a9 = 0;
    a10 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
      &a9,
      M_Method_System_Nullable_Vector3___ctor__);
    v29 = a9;
    v28 = a10;
  }
  if ( (a2 & 1) != 0 )
  {
    GrahamVR_Company_GrahamVRFrostbitePass__Apply(
      a1,
      a3,
      v14,
      v15,
      v16,
      v17,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23,
      v24,
      v25,
      v26,
      v27);
    if ( a3 != 0
      && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
            a3,
            StringLiteral_bought,
            M_Method_System_Collections_Generic_Dictionary_string__object__ContainsKey__)
        & 1) != 0 )
    {
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 300, 0);
      v32 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
              StringLiteral_LEVEL_,
              v31,
              StringLiteral___31,
              0);
      GrahamVR_Company_GrahamVRFrostbitePass__Say(a1, v32);
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 300, 0);
      v34 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral_Frostbite_Pass_level_,
              v33,
              0);
      GrahamVR_GrahamVRPurchaseNotice__Success(v34, v29, v28, 0);
    }
    else
    {
      GrahamVR_GrahamVRPurchaseNotice__Failed(StringLiteral_The_pass_level, 0, v29, v28, 0);
    }
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(0, 0);
  }
  else
  {
    GrahamVR_Company_GrahamVRFrostbitePass__Say(a1, StringLiteral_TRY_AGAIN);
    return GrahamVR_GrahamVRPurchaseNotice__Failed(StringLiteral_The_pass_level, 0, v29, v28, 0);
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePass :: private void <Claim>b__64_0(bool ok, Dictionary<string, object> res)
// RVA 0x2FE41C8-0x2FE42D0
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___Claim_b__64_0(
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
        double a16)
{
  if ( (unk_6E34C63 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_claimedLevel);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CLAIMED_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_TRY_AGAIN);
    unk_6E34C63 = 1;
  }
  *(_BYTE *)(a1 + 314) = 0;
  if ( (a2 & 1) == 0 )
    return GrahamVR_Company_GrahamVRFrostbitePass__Say(a1, StringLiteral_TRY_AGAIN);
  GrahamVR_Company_GrahamVRFrostbitePass__Apply(a1, a3, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16);
  if ( a3 != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___ContainsKey)(
          a3,
          StringLiteral_claimedLevel,
          M_Method_System_Collections_Generic_Dictionary_string__object__ContainsKey__)
      & 1) != 0 )
  {
    GrahamVR_Company_GrahamVRFrostbitePass__Say(a1, StringLiteral_CLAIMED_);
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRPlayFab__RefreshInventory(0, 0);
}


// ===== GrahamVRFrostbitePass.Card :: public void .ctor()
// RVA 0x2FE42D0-0x2FE42D8
void GrahamVR_Company_GrahamVRFrostbitePass_Card___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRFrostbitePass.<> :: internal void <Start>b__6()
// RVA 0x2FE42D8-0x2FE4304
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass56_0___Start_b__6(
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
  __int64 v10; // x30
  __int64 v12; // x0
  __int64 v14; // x0

  v12 = *(_QWORD *)(a1 + 24);
  if ( v12 != 0 )
    return GrahamVR_Company_GrahamVRFrostbitePass__Select(
             v12,
             *(_DWORD *)(a1 + 16) - *(_DWORD *)(v12 + 316) + 8 * *(_DWORD *)(v12 + 316) + 1,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10);
  *(&a9 - 2) = v10;
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass59_0___Hook_b__0(v14);
}


// ===== GrahamVRFrostbitePass.<> :: internal void <Hook>b__0()
// RVA 0x2FE4304-0x2FE4324
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePass___c__DisplayClass59_0___Hook_b__0(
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
  __int64 v10; // x8

  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v10 + 24))(*(_QWORD *)(v10 + 64), *(_QWORD *)(v10 + 40));
  *(&a9 - 2) = v9;
  ((void (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_FrostbitePassXp__get_Latest();
}


