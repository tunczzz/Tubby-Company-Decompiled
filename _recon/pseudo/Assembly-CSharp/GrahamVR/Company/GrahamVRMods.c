// ===== GrahamVR.Company.GrahamVRMods :: public static GrahamVRMods get_Instance()
// RVA 0x3023AF4-0x3023B3C
__int64 GrahamVR_Company_GrahamVRMods__get_Instance()
{
  if ( (unk_6E34DB0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMods_TypeInfo);
    unk_6E34DB0 = 1;
  }
  return **(_QWORD **)(M_GrahamVR_Company_GrahamVRMods_TypeInfo + 184LL);
}


// ===== GrahamVR.Company.GrahamVRMods :: private static void set_Instance(GrahamVRMods value)
// RVA 0x3023B3C-0x3023B94
void __fastcall GrahamVR_Company_GrahamVRMods__set_Instance(__int64 a1)
{
  if ( (unk_6E34DB1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMods_TypeInfo);
    unk_6E34DB1 = 1;
  }
  **(_QWORD **)(M_GrahamVR_Company_GrahamVRMods_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMods :: public static string DefaultItemId(GrahamVRModMenuDisplay.MenuKind kind)
// RVA 0x3023B94-0x3023D60
__int64 __fastcall GrahamVR_Company_GrahamVRMods__DefaultItemId(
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
  void *v13; // x8
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E34DB2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_MenuKind_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_NEWYEARMENU2027);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_MINIMENU);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_WINTERMENU);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_MODMENU);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_SMNU);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_SUPERMENU);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_MiniSizeMenu);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_XMASMENU2026);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PUNCHMENU);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_SSZMNU);
    unk_6E34DB2 = 1;
  }
  if ( a1 > 4 )
  {
    if ( a1 <= 6 )
    {
      if ( a1 == 5 )
        v13 = &StringLiteral_SUPERMENU;
      else
        v13 = &StringLiteral_XMASMENU2026;
      return *(_QWORD *)v13;
    }
    switch ( a1 )
    {
      case 7:
        v13 = &StringLiteral_NEWYEARMENU2027;
        return *(_QWORD *)v13;
      case 8:
        v13 = &StringLiteral_WINTERMENU;
        return *(_QWORD *)v13;
      case 9:
        v13 = &StringLiteral_PUNCHMENU;
        return *(_QWORD *)v13;
      default:
        break;
    }
  }
  else
  {
    if ( a1 > 1 )
    {
      if ( a1 == 2 )
      {
        v13 = &StringLiteral_SMNU;
      }
      else if ( a1 == 3 )
      {
        v13 = &StringLiteral_MINIMENU;
      }
      else
      {
        v13 = &StringLiteral_MODMENU;
      }
      return *(_QWORD *)v13;
    }
    if ( a1 == 0 )
    {
      v13 = &StringLiteral_MiniSizeMenu;
      return *(_QWORD *)v13;
    }
    if ( a1 == 1 )
    {
      v13 = &StringLiteral_SSZMNU;
      return *(_QWORD *)v13;
    }
  }
  a12 = a1;
  a10 = M_GrahamVR_Company_GrahamVRModMenuDisplay_MenuKind_TypeInfo;
  a11 = -1;
  v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  if ( v15 != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v15, 0);
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMods__get_SpeedBoost(v16);
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_SpeedBoost()
// RVA 0x3023D60-0x3023D68
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_SpeedBoost(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 220);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_SpeedBoost(bool value)
// RVA 0x3023D68-0x3023D70
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_SpeedBoost(__int64 result, char a2)
{
  *(_BYTE *)(result + 220) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_ExtraSpeedBoost()
// RVA 0x3023D70-0x3023D78
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_ExtraSpeedBoost(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 221);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_ExtraSpeedBoost(bool value)
// RVA 0x3023D78-0x3023D80
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_ExtraSpeedBoost(__int64 result, char a2)
{
  *(_BYTE *)(result + 221) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_LongArms()
// RVA 0x3023D80-0x3023D88
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_LongArms(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 222);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_LongArms(bool value)
// RVA 0x3023D88-0x3023D90
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_LongArms(__int64 result, char a2)
{
  *(_BYTE *)(result + 222) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_Platforms()
// RVA 0x3023D90-0x3023D98
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_Platforms(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 223);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_Platforms(bool value)
// RVA 0x3023D98-0x3023DA0
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_Platforms(__int64 result, char a2)
{
  *(_BYTE *)(result + 223) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_Rgb()
// RVA 0x3023DA0-0x3023DA8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_Rgb(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 224);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_Rgb(bool value)
// RVA 0x3023DA8-0x3023DB0
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_Rgb(__int64 result, char a2)
{
  *(_BYTE *)(result + 224) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_Fly()
// RVA 0x3023DB0-0x3023DB8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_Fly(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 225);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_Fly(bool value)
// RVA 0x3023DB8-0x3023DC0
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_Fly(__int64 result, char a2)
{
  *(_BYTE *)(result + 225) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_LowGravity()
// RVA 0x3023DC0-0x3023DC8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_LowGravity(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 226);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_LowGravity(bool value)
// RVA 0x3023DC8-0x3023DD0
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_LowGravity(__int64 result, char a2)
{
  *(_BYTE *)(result + 226) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_FlipGravity()
// RVA 0x3023DD0-0x3023DD8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_FlipGravity(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 227);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_FlipGravity(bool value)
// RVA 0x3023DD8-0x3023DE0
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_FlipGravity(__int64 result, char a2)
{
  *(_BYTE *)(result + 227) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_AirSwim()
// RVA 0x3023DE0-0x3023DE8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_AirSwim(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 228);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_AirSwim(bool value)
// RVA 0x3023DE8-0x3023DF0
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_AirSwim(__int64 result, char a2)
{
  *(_BYTE *)(result + 228) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_GhostMonkey()
// RVA 0x3023DF0-0x3023DF8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_GhostMonkey(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 229);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_GhostMonkey(bool value)
// RVA 0x3023DF8-0x3023E00
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_GhostMonkey(__int64 result, char a2)
{
  *(_BYTE *)(result + 229) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_SlowMo()
// RVA 0x3023E00-0x3023E08
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_SlowMo(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 230);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_SlowMo(bool value)
// RVA 0x3023E08-0x3023E10
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_SlowMo(__int64 result, char a2)
{
  *(_BYTE *)(result + 230) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_Dash()
// RVA 0x3023E10-0x3023E18
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_Dash(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 231);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_Dash(bool value)
// RVA 0x3023E18-0x3023E20
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_Dash(__int64 result, char a2)
{
  *(_BYTE *)(result + 231) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_SizeSpam()
// RVA 0x3023E20-0x3023E28
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_SizeSpam(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 232);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_SizeSpam(bool value)
// RVA 0x3023E28-0x3023E30
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_SizeSpam(__int64 result, char a2)
{
  *(_BYTE *)(result + 232) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_Punching()
// RVA 0x3023E30-0x3023E38
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_Punching(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 233);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_Punching(bool value)
// RVA 0x3023E38-0x3023E40
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_Punching(__int64 result, char a2)
{
  *(_BYTE *)(result + 233) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public float get_TargetSize()
// RVA 0x3023E40-0x3023E48
float __fastcall GrahamVR_Company_GrahamVRMods__get_TargetSize(__int64 a1)
{
  return *(float *)(a1 + 236);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_TargetSize(float value)
// RVA 0x3023E48-0x3023E50
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_TargetSize(__int64 result, float a2)
{
  *(float *)(result + 236) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public float get_CurrentSize()
// RVA 0x3023E50-0x3023E58
float __fastcall GrahamVR_Company_GrahamVRMods__get_CurrentSize(__int64 a1)
{
  return *(float *)(a1 + 240);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_CurrentSize(float value)
// RVA 0x3023E58-0x3023E60
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_CurrentSize(__int64 result, float a2)
{
  *(float *)(result + 240) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_ModsAllowed()
// RVA 0x3023E60-0x3023E68
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_ModsAllowed(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 244);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_ModsAllowed(bool value)
// RVA 0x3023E68-0x3023E70
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_ModsAllowed(__int64 result, char a2)
{
  *(_BYTE *)(result + 244) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool get_SizeLimitedByRoom()
// RVA 0x3023E70-0x3023E78
__int64 __fastcall GrahamVR_Company_GrahamVRMods__get_SizeLimitedByRoom(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 480);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void set_SizeLimitedByRoom(bool value)
// RVA 0x3023E78-0x3023E80
__int64 __fastcall GrahamVR_Company_GrahamVRMods__set_SizeLimitedByRoom(__int64 result, char a2)
{
  *(_BYTE *)(result + 480) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void Awake()
// RVA 0x3023E80-0x3024208
__int64 __fastcall GrahamVR_Company_GrahamVRMods__Awake(__int64 a1)
{
  int v2; // s1
  int v3; // s2
  float v4; // s0
  __int64 v5; // x8
  int v6; // w9
  __int64 v7; // x0
  __int64 v8; // x0
  int v9; // w8
  __int64 v10; // x20
  unsigned __int64 v11; // x24
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x22
  __int64 v15; // x23
  __int64 v16; // x22
  __int64 v17; // x23
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x9
  __int64 v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 result; // x0
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E34DB3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRPunch___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPunch___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Exists__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_MenuKind___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_GrahamVRMods_MenuItem__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMods___c__DisplayClass159_0__Awake_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMods___c__DisplayClass159_0_TypeInfo);
    unk_6E34DB3 = 1;
  }
  if ( unk_6E34DE7 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMods_TypeInfo);
    unk_6E34DE7 = 1;
  }
  **(_QWORD **)(M_GrahamVR_Company_GrahamVRMods_TypeInfo + 184LL) = a1;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMods_TypeInfo + 184LL), a1);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(float *)(a1 + 332) = ((float (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
  *(_DWORD *)(a1 + 336) = v2;
  *(_DWORD *)(a1 + 340) = v3;
  *(float *)(a1 + 248) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_timeScale)(0);
  v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
  v5 = *(_QWORD *)(a1 + 332);
  v6 = *(_DWORD *)(a1 + 340);
  v7 = M_GrahamVR_Company_GrahamVRModMenuDisplay_MenuKind___TypeInfo;
  *(float *)(a1 + 252) = v4;
  *(_QWORD *)(a1 + 344) = v5;
  *(_DWORD *)(a1 + 352) = v6;
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v7, 1);
  if ( v8 == 0 )
    goto LABEL_28;
  v9 = *(_DWORD *)(v8 + 24);
  v10 = v8;
  if ( v9 == 0 )
  {
LABEL_29:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
    return GrahamVR_Company_GrahamVRMods__Start(v34);
  }
  *(_DWORD *)(v8 + 32) = 9;
  if ( v9 >= 1 )
  {
    v11 = 0;
    do
    {
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods___c__DisplayClass159_0_TypeInfo);
      v8 = GrahamVR_Company_GrahamVRMods___c__DisplayClass159_0___ctor(v12, 0);
      if ( v11 >= *(unsigned int *)(v10 + 24) )
        goto LABEL_29;
      if ( v12 == 0 )
        goto LABEL_28;
      v13 = M_System_Predicate_GrahamVRMods_MenuItem__TypeInfo;
      v14 = *(_QWORD *)(a1 + 48);
      *(_DWORD *)(v12 + 16) = *(_DWORD *)(v10 + 32 + 4 * v11);
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v13);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
        v15,
        v12,
        M_Method_GrahamVR_Company_GrahamVRMods___c__DisplayClass159_0__Awake_b__0__,
        0);
      if ( v14 == 0 )
        goto LABEL_28;
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Exists)(
              v14,
              v15,
              M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Exists__)
          & 1) == 0 )
      {
        v16 = *(_QWORD *)(a1 + 48);
        v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
        GrahamVR_Company_GrahamVRMods_MenuItem___ctor(v17, 0);
        if ( v17 == 0 )
          goto LABEL_28;
        v25 = *(unsigned int *)(v12 + 16);
        *(_DWORD *)(v17 + 16) = v25;
        *(_QWORD *)(v17 + 24) = GrahamVR_Company_GrahamVRMods__DefaultItemId(v25, v18, v19, v20, v21, v22, v23, v24);
        ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 24);
        if ( v16 == 0 )
          goto LABEL_28;
        v26 = *(_QWORD *)(v16 + 16);
        v27 = M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__;
        ++*(_DWORD *)(v16 + 28);
        if ( v26 == 0 )
          goto LABEL_28;
        v28 = *(int *)(v16 + 24);
        if ( (unsigned int)v28 >= *(_DWORD *)(v26 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v16,
            v17,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 32) + 192LL) + 112LL));
        }
        else
        {
          v29 = v26 + 8 * v28;
          *(_DWORD *)(v16 + 24) = v28 + 1;
          *(_QWORD *)(v29 + 32) = v17;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 32, v17);
        }
      }
    }
    while ( (__int64)++v11 < *(int *)(v10 + 24) );
  }
  v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_GrahamVRPunch___);
  *(_QWORD *)(a1 + 320) = v30;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 320, v30);
  v31 = *(_QWORD *)(a1 + 320);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v31, 0, 0);
  if ( (result & 1) != 0 )
  {
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v33 != 0 )
    {
      *(_QWORD *)(a1 + 320) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                v33,
                                M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPunch___);
      JUMPOUT(0x2D838E4);
    }
LABEL_28:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_29;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void Start()
// RVA 0x3024208-0x302492C
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Company_GrahamVRMods__Start(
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
        ...)
{
  void *v16; // x21
  __int64 v17; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  int v21; // w8
  unsigned int v22; // w22
  __int64 v23; // x1
  __int64 v24; // x0
  __int64 v25; // x8
  __int64 v26; // x10
  __int64 v27; // x8
  __int64 v28; // x0
  __int64 *v29; // x21
  __int64 v30; // x8
  __int64 v31; // x9
  int *v32; // x10
  __int64 v33; // x0
  __int64 *v34; // x21
  __int64 v35; // x8
  __int64 v36; // x9
  int *v37; // x10
  __int64 v38; // x0
  void *v39; // x21
  __int64 v40; // x8
  __int64 v41; // x9
  int *v42; // x10
  __int64 v43; // x0
  _QWORD *v44; // x21
  __int64 v45; // x22
  __int64 v46; // x0
  __int64 v47; // x23
  __int64 v48; // x24
  __int64 v49; // x22
  __int64 v50; // x22
  __int64 v51; // x0
  int v52; // w1
  void *stack; // x22
  __int64 v54; // x8
  __int64 v55; // x9
  int *v56; // x10
  __int64 v57; // x0
  __int64 v58; // x0
  int v60; // w21
  __int64 v61; // x22
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // [xsp+0h] [xbp+0h] BYREF
  __va_list_tag *v65; // [xsp+8h] [xbp+8h]
  __int128 v66; // [xsp+10h] [xbp+10h] BYREF
  __int64 v67; // [xsp+20h] [xbp+20h]
  gcc_va_list va; // [xsp+28h] [xbp+28h] OVERLAPPED BYREF

  va_start(va, a16);
  v64 = va_arg(va, _QWORD);
  v65 = va_arg(va, __va_list_tag *);
  *(_QWORD *)&v66 = va_arg(va, _QWORD);
  *((_QWORD *)&v66 + 1) = va_arg(va, _QWORD);
  va_end(va);
  v17 = 115556352;
  if ( (unk_6E34DB4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRModMenuDisplay___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMods_Buzz__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMods_TryBeginPress__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_GrahamVRMenuButton__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_GrahamVRMenuButton__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMods___c__DisplayClass160_0__Start_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMods___c__DisplayClass160_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34DB4 = 1;
  }
  v19 = *(_QWORD *)(a1 + 40);
  va_start(va, a16);
  if ( v19 == 0 )
    goto LABEL_72;
  if ( *(_DWORD *)(v19 + 24) == 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            a1,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRModMenuDisplay___);
    if ( v20 == 0 )
      goto LABEL_72;
    v21 = *(_DWORD *)(v20 + 24);
    v17 = v20;
    if ( v21 >= 1 )
    {
      v22 = 0;
      v16 = &M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__Add__;
      while ( v22 < v21 )
      {
        v23 = *(_QWORD *)(v17 + 8LL * (int)v22 + 32);
        if ( v23 == 0 )
          goto LABEL_72;
        if ( *(_BYTE *)(v23 + 104) != 0 )
        {
          v24 = *(_QWORD *)(a1 + 40);
          if ( v24 == 0 )
            goto LABEL_72;
          v25 = *(_QWORD *)(v24 + 16);
          ++*(_DWORD *)(v24 + 28);
          if ( v25 == 0 )
            goto LABEL_72;
          v26 = *(int *)(v24 + 24);
          if ( (unsigned int)v26 >= *(_DWORD *)(v25 + 24) )
          {
            v20 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
          }
          else
          {
            v27 = v25 + 8 * v26;
            *(_DWORD *)(v24 + 24) = v26 + 1;
            *(_QWORD *)(v27 + 32) = v23;
            v20 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v27 + 32);
          }
        }
        v21 = *(_DWORD *)(v17 + 24);
        if ( (int)++v22 >= v21 )
          goto LABEL_17;
      }
LABEL_76:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v20);
      goto LABEL_77;
    }
LABEL_17:
    if ( *(_QWORD *)(a1 + 40) == 0 )
    {
LABEL_72:
      ((void (*)(void))unk_2D83BE0)();
      v28 = ((__int64 (__fastcall *)(void *))unk_2D83BD8)(v16);
LABEL_73:
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_74:
      v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_75:
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v58);
      goto LABEL_76;
    }
  }
  ((void (__fastcall *)(__int128 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&v66);
  *(_QWORD *)&va[0].__gr_offs = v67;
  *(_OWORD *)&va[0].__gr_top = v66;
  *(_QWORD *)&v66 = 0;
  *((_QWORD *)&v66 + 1) = &va[0].__gr_top;
  do
  {
LABEL_19:
    if ( (((__int64 (__fastcall *)(void **, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &va[0].__gr_top,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__)
        & 1) == 0 )
    {
      v17 = v66;
      goto LABEL_70;
    }
    v17 = *(_QWORD *)&va[0].__gr_offs;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
  }
  while ( (v28 & 1) != 0 );
  if ( v17 == 0 )
    goto LABEL_73;
  v29 = *(__int64 **)(v17 + 248);
  if ( v29 == nullptr )
    goto LABEL_74;
  v30 = *v29;
  v31 = *(unsigned __int16 *)(*v29 + 302);
  if ( *(_WORD *)(*v29 + 302) != 0 )
  {
    v32 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
    while ( *((_QWORD *)v32 - 1) != M_System_Collections_Generic_IEnumerable_GrahamVRMenuButton__TypeInfo )
    {
      --v31;
      v32 += 4;
      if ( v31 == 0 )
        goto LABEL_29;
    }
    v33 = v30 + 16LL * *v32 + 312;
  }
  else
  {
LABEL_29:
    v33 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
            *(_QWORD *)(v17 + 248),
            M_System_Collections_Generic_IEnumerable_GrahamVRMenuButton__TypeInfo,
            0);
  }
  v34 = (__int64 *)(*(__int64 (__fastcall **)(__int64 *, _QWORD))v33)(v29, *(_QWORD *)(v33 + 8));
  va[0].__stack = v34;
  v64 = 0;
  v65 = va;
  if ( v34 == nullptr )
  {
LABEL_54:
    v51 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_78;
  }
  while ( 1 )
  {
    v35 = *v34;
    v36 = *(unsigned __int16 *)(*v34 + 302);
    if ( *(_WORD *)(*v34 + 302) != 0 )
    {
      v37 = (int *)(*(_QWORD *)(v35 + 176) + 8LL);
      while ( *((_QWORD *)v37 - 1) != M_System_Collections_IEnumerator_TypeInfo )
      {
        --v36;
        v37 += 4;
        if ( v36 == 0 )
          goto LABEL_36;
      }
      v38 = v35 + 16LL * *v37 + 312;
    }
    else
    {
LABEL_36:
      v38 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
              v34,
              M_System_Collections_IEnumerator_TypeInfo,
              0);
    }
    if ( ((*(__int64 (__fastcall **)(__int64 *, _QWORD))v38)(v34, *(_QWORD *)(v38 + 8)) & 1) == 0 )
    {
      stack = va[0].__stack;
      if ( va[0].__stack != nullptr )
      {
        v54 = *(_QWORD *)va[0].__stack;
        v55 = *(unsigned __int16 *)(*(_QWORD *)va[0].__stack + 302LL);
        if ( *(_WORD *)(*(_QWORD *)va[0].__stack + 302LL) != 0 )
        {
          v56 = (int *)(*(_QWORD *)(v54 + 176) + 8LL);
          while ( *((_QWORD *)v56 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v55;
            v56 += 4;
            if ( v55 == 0 )
              goto LABEL_60;
          }
          v57 = v54 + 16LL * *v56 + 312;
        }
        else
        {
LABEL_60:
          v57 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))unk_2DBCD4C)(
                  va[0].__stack,
                  M_System_IDisposable_TypeInfo,
                  0);
        }
        (*(void (__fastcall **)(void *, _QWORD))v57)(stack, *(_QWORD *)(v57 + 8));
      }
      *(_BYTE *)(v17 + 264) = 1;
      v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0);
      if ( v58 == 0 )
        goto LABEL_75;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v58, 0, 0);
      goto LABEL_19;
    }
    v39 = va[0].__stack;
    if ( va[0].__stack == nullptr )
      goto LABEL_54;
    v40 = *(_QWORD *)va[0].__stack;
    v41 = *(unsigned __int16 *)(*(_QWORD *)va[0].__stack + 302LL);
    if ( *(_WORD *)(*(_QWORD *)va[0].__stack + 302LL) != 0 )
    {
      v42 = (int *)(*(_QWORD *)(v40 + 176) + 8LL);
      while ( *((_QWORD *)v42 - 1) != M_System_Collections_Generic_IEnumerator_GrahamVRMenuButton__TypeInfo )
      {
        --v41;
        v42 += 4;
        if ( v41 == 0 )
          goto LABEL_44;
      }
      v43 = v40 + 16LL * *v42 + 312;
    }
    else
    {
LABEL_44:
      v43 = ((__int64 (__fastcall *)(void *, _QWORD, _QWORD))unk_2DBCD4C)(
              va[0].__stack,
              M_System_Collections_Generic_IEnumerator_GrahamVRMenuButton__TypeInfo,
              0);
    }
    v44 = (_QWORD *)(*(__int64 (__fastcall **)(void *, _QWORD))v43)(v39, *(_QWORD *)(v43 + 8));
    v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods___c__DisplayClass160_0_TypeInfo);
    v46 = GrahamVR_Company_GrahamVRMods___c__DisplayClass160_0___ctor(v45, 0);
    if ( v45 == 0 )
      goto LABEL_65;
    *(_QWORD *)(v45 + 24) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 24, a1);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v44, 0, 0) & 1) == 0 )
      break;
LABEL_53:
    v34 = (__int64 *)va[0].__stack;
    if ( va[0].__stack == nullptr )
      goto LABEL_54;
  }
  if ( v44 == nullptr )
    goto LABEL_54;
  *(_QWORD *)(v45 + 16) = v44[13];
  ((void (__fastcall *)(__int64))unk_2D838E4)(v45 + 16);
  v47 = v44[14];
  v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
  v46 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v48,
          v45,
          M_Method_GrahamVR_Company_GrahamVRMods___c__DisplayClass160_0__Start_b__0__,
          0);
  if ( v47 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v47, v48, 0);
    v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_bool____ctor)(
      v49,
      a1,
      M_Method_GrahamVR_Company_GrahamVRMods_TryBeginPress__,
      0);
    v44[19] = v49;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v44 + 19, v49);
    v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
      v50,
      a1,
      M_Method_GrahamVR_Company_GrahamVRMods_Buzz__,
      0);
    v44[20] = v50;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v44 + 20, v50);
    goto LABEL_53;
  }
LABEL_65:
  v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
LABEL_78:
  while ( 1 )
  {
    v60 = v52;
    v61 = v51;
    ((void (__fastcall *)(__int64 *))unk_296A10C)(&v64);
    if ( v60 != 1 )
      break;
    v17 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v61);
    *(_QWORD *)&v66 = v17;
    ((void (*)(void))__cxa_end_catch)();
LABEL_70:
    ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      *((_QWORD *)&v66 + 1),
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
    if ( v17 == 0 )
      return GrahamVR_Company_GrahamVRMods__CheckOwnership(a1);
LABEL_77:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v17);
  }
  ((void (__fastcall *)(__int128 *))unk_296C788)(&v66);
  v62 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v61);
  v63 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v62);
  return GrahamVR_Company_GrahamVRMods__CheckOwnership(v63);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void CheckOwnership()
// RVA 0x302492C-0x3024D34
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRMods__CheckOwnership(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  float v15; // s0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 result; // x0
  __int64 v20; // x20
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x23
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x19
  int v29; // w1
  __int64 v30; // x19
  __int64 v31; // x0
  __int64 v32; // x0

  if ( (unk_6E34DC6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ItemInstance__Exists__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_ItemInstance__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMods___c__DisplayClass178_0__CheckOwnership_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMods___c__DisplayClass178_0_TypeInfo);
    unk_6E34DC6 = 1;
  }
  a13 = 0u;
  a14 = 0;
  v15 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v16 = *(_QWORD *)(a1 + 272);
  *(float *)(a1 + 280) = v15 + 2.0;
  if ( v16 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_Int32Enum___Clear)(
      v16,
      M_Method_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind__Clear__);
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0
      && *(_BYTE *)(a1 + 88) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 48);
      if ( v16 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v16,
          M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__GetEnumerator__);
        a13 = *(_OWORD *)&a10;
        a14 = a12;
        a10 = 0;
        a11 = &a13;
        while ( 1 )
        {
          v17 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a13,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__MoveNext__);
          if ( (v17 & 1) == 0 )
            return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                     &a13,
                     M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__Dispose__);
          if ( a14 == 0 )
            goto LABEL_35;
          v18 = *(_QWORD *)(a1 + 272);
          if ( v18 == 0 )
            goto LABEL_36;
          ((void (*)(void))System_Collections_Generic_HashSet_Int32Enum___Add)();
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[303] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[303] = 1;
      }
      result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
      }
      v20 = *(_QWORD *)(*(_QWORD *)(result + 184) + 40LL);
      if ( v20 == 0 )
        return result;
      v16 = *(_QWORD *)(a1 + 48);
      if ( v16 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v16,
          M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__GetEnumerator__);
        a13 = *(_OWORD *)&a10;
        a14 = a12;
        a10 = 0;
        a11 = &a13;
        while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   &a13,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__MoveNext__)
               & 1) != 0 )
        {
          v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods___c__DisplayClass178_0_TypeInfo);
          v22 = GrahamVR_Company_GrahamVRMods___c__DisplayClass178_0___ctor(v21, 0);
          if ( v21 == 0 )
          {
            v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_34:
            v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
LABEL_35:
            v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_36:
            v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_37:
            v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_38:
            v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
            goto LABEL_39;
          }
          *(_QWORD *)(v21 + 16) = a14;
          v23 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v21 + 16);
          if ( *(_QWORD *)(v21 + 16) == 0 )
            goto LABEL_34;
          if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
                  *(_QWORD *)(*(_QWORD *)(v21 + 16) + 24LL),
                  0)
              & 1) == 0 )
          {
            v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Predicate_ItemInstance__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
              v24,
              v21,
              M_Method_GrahamVR_Company_GrahamVRMods___c__DisplayClass178_0__CheckOwnership_b__0__,
              0);
            v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Exists)(
                    v20,
                    v24,
                    M_Method_System_Collections_Generic_List_ItemInstance__Exists__);
            if ( (v25 & 1) != 0 )
            {
              if ( *(_QWORD *)(v21 + 16) == 0 )
                goto LABEL_38;
              v26 = *(_QWORD *)(a1 + 272);
              if ( v26 == 0 )
                goto LABEL_37;
              ((void (*)(void))System_Collections_Generic_HashSet_Int32Enum___Add)();
            }
          }
        }
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__Dispose__);
      }
    }
  }
LABEL_39:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v28 = v27;
  if ( v29 != 1 )
  {
LABEL_42:
    ((void (__fastcall *)(__int64 *))unk_296C7E8)(&a10);
    v31 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v28);
    v32 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v31);
    return GrahamVR_Company_GrahamVRMods__OnDestroy(v32);
  }
  v30 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v27);
  a10 = v30;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__Dispose__);
  if ( v30 != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v30);
    goto LABEL_42;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void OnDestroy()
// RVA 0x3024D34-0x3024E94
__int64 __fastcall GrahamVR_Company_GrahamVRMods__OnDestroy(__int64 a1)
{
  float v2; // s8
  float v3; // s9
  float v4; // s10
  __int64 v5; // x20
  __int64 result; // x0

  if ( (unk_6E34DB5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34DB5 = 1;
  }
  if ( *(_BYTE *)(a1 + 356) != 0 )
  {
    v2 = *(float *)(a1 + 332);
    v3 = *(float *)(a1 + 336);
    v4 = *(float *)(a1 + 340);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Physics__set_gravity)(0, v2, v3, v4);
  }
  if ( *(_BYTE *)(a1 + 230) != 0 )
  {
    ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__set_timeScale)(0, *(float *)(a1 + 248));
    ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__set_fixedDeltaTime)(0, *(float *)(a1 + 252));
  }
  if ( unk_6E34DE8 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMods_TypeInfo);
    unk_6E34DE8 = 1;
  }
  v5 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRMods_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v5, a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( unk_6E34DE7 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMods_TypeInfo);
      unk_6E34DE7 = 1;
    }
    **(_QWORD **)(M_GrahamVR_Company_GrahamVRMods_TypeInfo + 184LL) = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void RestoreTime()
// RVA 0x3024E94-0x3024EB8
void __fastcall GrahamVR_Company_GrahamVRMods__RestoreTime(__int64 a1)
{
  ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__set_timeScale)(0, *(float *)(a1 + 248));
  JUMPOUT(0x62FD43C);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void Update()
// RVA 0x3024EB8-0x3025008
__int64 __fastcall GrahamVR_Company_GrahamVRMods__Update(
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
  __int64 LocalAvatar; // x0
  __int64 v12; // x21
  __int64 v13; // x20
  char v14; // w0
  char v15; // w21
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 result; // x0

  if ( (unk_6E34DB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DB6 = 1;
  }
  BYTE4(a10) = 0;
  LOBYTE(a10) = 0;
  LocalAvatar = GrahamVR_Company_GrahamVRMods__get_LocalAvatar();
  v12 = *(_QWORD *)(a1 + 432);
  v13 = LocalAvatar;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v13, v12, 0) & 1) != 0 )
    GrahamVR_Company_GrahamVRMods__OnLocalAvatarChanged(a1, v13);
  v14 = GrahamVR_Company_GrahamVRMods__AreModsAllowed(a1);
  v15 = v14;
  if ( (v14 & 1) != (*(_BYTE *)(a1 + 244) != 0) )
  {
    *(_BYTE *)(a1 + 244) = v14 & 1;
    if ( (v14 & 1) == 0 )
      GrahamVR_Company_GrahamVRMods__ResetAllMods(a1);
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 280) )
    GrahamVR_Company_GrahamVRMods__CheckOwnership(a1, v16, v17, v18, v19, v20, v21, v22);
  GrahamVR_Company_GrahamVRMods__ReadMenuButtons(a1, v15 & 1, (char *)&a10 + 4, &a10);
  result = GrahamVR_Company_GrahamVRMods__UpdateMenus(a1, BYTE4(a10), (unsigned __int8)a10);
  if ( (v15 & 1) != 0 )
  {
    GrahamVR_Company_GrahamVRMods__HandlePlatforms(a1);
    GrahamVR_Company_GrahamVRMods__HandleGhostMonkey(a1, v13);
    GrahamVR_Company_GrahamVRMods__ProcessRgbResend(a1);
    result = GrahamVR_Company_GrahamVRMods__KeepGravity(a1);
    if ( *(_BYTE *)(a1 + 230) != 0 )
    {
      result = GrahamVR_Company_GrahamVRMods__IsHostOfSharedRoom(result);
      if ( (result & 1) != 0 )
        return GrahamVR_Company_GrahamVRMods__ToggleSlowMo(a1);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private static GrahamVRNetworkPlayer get_LocalAvatar()
// RVA 0x3025008-0x3025128
void GrahamVR_Company_GrahamVRMods__get_LocalAvatar()
{
  JUMPOUT(0x660E128);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void OnLocalAvatarChanged(GrahamVRNetworkPlayer local)
// RVA 0x3025128-0x30251D4
void __fastcall GrahamVR_Company_GrahamVRMods__OnLocalAvatarChanged(__int64 a1, __int64 a2)
{
  float v4; // s8
  int v5; // w8

  if ( (unk_6E34DDA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DDA = 1;
  }
  *(_QWORD *)(a1 + 432) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 432, a2);
  v4 = -1.0;
  v5 = *(unsigned __int8 *)(a1 + 224);
  *(_BYTE *)(a1 + 441) = 1;
  if ( v5 != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0) & 1) != 0 )
      v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 2.5;
  }
  *(float *)(a1 + 448) = v4;
  *(_BYTE *)(a1 + 452) = 0;
}


// ===== GrahamVR.Company.GrahamVRMods :: private bool AreModsAllowed()
// RVA 0x30251D4-0x3025244
bool __fastcall GrahamVR_Company_GrahamVRMods__AreModsAllowed(__int64 a1)
{
  if ( (unk_6E34DC7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34DC7 = 1;
  }
  if ( *(_BYTE *)(a1 + 109) == 0 )
    return true;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ResetAllMods()
// RVA 0x3025244-0x30253C8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ResetAllMods(__int64 a1)
{
  __int64 v1; // x19
  __int64 Body; // x20
  __int64 v3; // x0
  __int64 result; // x0
  int v5; // w8
  __int64 v6; // x20
  __int64 v7; // x0
  float v8; // s1
  float v9; // s2
  float v10; // s1
  float v11; // s0
  __int64 v12; // x0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3

  v1 = a1;
  if ( (unk_6E34DCC & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DCC = 1;
  }
  if ( *(_BYTE *)(v1 + 224) != 0 )
    GrahamVR_Company_GrahamVRMods__SendRgb(a1, 0);
  *(_BYTE *)(v1 + 224) = 0;
  *(_DWORD *)(v1 + 448) = -1082130432;
  *(_WORD *)(v1 + 220) = 0;
  GrahamVR_Company_GrahamVRMods__ApplyMovement(v1);
  *(_BYTE *)(v1 + 222) = 0;
  GrahamVR_Company_GrahamVRMods__ApplyLongArms(v1);
  *(_BYTE *)(v1 + 223) = 0;
  GrahamVR_Company_GrahamVRMods__HidePlatforms(v1);
  *(_WORD *)(v1 + 225) = 0;
  *(_BYTE *)(v1 + 227) = 0;
  GrahamVR_Company_GrahamVRMods__ApplyGravity(v1);
  if ( *(_BYTE *)(v1 + 228) != 0 )
  {
    Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Body, 0, 0) & 1) != 0 )
    {
      if ( Body == 0 )
        goto LABEL_23;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_useGravity)(Body, 1, 0);
    }
  }
  *(_WORD *)(v1 + 228) = 0;
  *(_BYTE *)(v1 + 441) = 1;
  GrahamVR_Company_GrahamVRMods__get_LocalAvatar();
  result = GrahamVR_Company_GrahamVRMods__HandleGhostMonkey(v1, v3);
  if ( *(_BYTE *)(v1 + 230) != 0 )
  {
    ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__set_timeScale)(0, *(float *)(v1 + 248));
    result = ((__int64 (__fastcall *)(_QWORD, float))UnityEngine_Time__set_fixedDeltaTime)(0, *(float *)(v1 + 252));
  }
  v5 = *(unsigned __int8 *)(v1 + 233);
  *(_WORD *)(v1 + 230) = 0;
  if ( v5 != 0 )
  {
    v6 = *(_QWORD *)(v1 + 320);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
    if ( (result & 1) == 0 )
      goto LABEL_19;
    v7 = *(_QWORD *)(v1 + 320);
    if ( v7 == 0 )
    {
LABEL_23:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMods__ReadMenuButtons(v12, v13, v14, v15);
    }
    result = GrahamVR_Company_GrahamVRPunch__SetActive(v7, 0, 0);
  }
LABEL_19:
  v9 = *(float *)(v1 + 164);
  v8 = *(float *)(v1 + 168);
  *(_WORD *)(v1 + 232) = 0;
  v10 = fminf(v8, 1.0);
  if ( v9 <= 1.0 )
    v11 = v10;
  else
    v11 = v9;
  *(float *)(v1 + 236) = v11;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void ReadMenuButtons(bool allowed, out bool showLeft, out bool showRight)
// RVA 0x30253C8-0x3025540
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ReadMenuButtons(__int64 a1, char a2, _BYTE *a3, _BYTE *a4)
{
  __int64 v8; // x0
  int v9; // w8
  _QWORD *v10; // x8
  __int64 v11; // x23
  int v12; // w24
  __int64 result; // x0
  char v14; // w8
  char v15; // w8
  char v16; // w8

  if ( (unk_6E34DBA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34DBA = 1;
  }
  v8 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  v9 = *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL);
  if ( *(_DWORD *)(a1 + 96) == 1 )
  {
    if ( v9 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    v10 = (_QWORD *)(*(_QWORD *)(v8 + 184) + 24LL);
  }
  else
  {
    if ( v9 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    v10 = (_QWORD *)(*(_QWORD *)(v8 + 184) + 8LL);
  }
  v11 = *v10;
  v12 = GrahamVR_Company_GrahamVRMods__ReadButton(4, *v10) & 1;
  result = GrahamVR_Company_GrahamVRMods__ReadButton(5, v11);
  v14 = result & 1;
  if ( *(_DWORD *)(a1 + 92) == 1 )
  {
    if ( v12 != 0 && *(_BYTE *)(a1 + 444) == 0 )
      *(_BYTE *)(a1 + 442) ^= 1u;
    if ( (result & 1) != 0 && *(_BYTE *)(a1 + 445) == 0 )
      *(_BYTE *)(a1 + 443) ^= 1u;
  }
  else
  {
    *(_BYTE *)(a1 + 442) = v12;
    *(_BYTE *)(a1 + 443) = v14;
  }
  *(_BYTE *)(a1 + 444) = v12;
  *(_BYTE *)(a1 + 445) = v14;
  if ( (a2 & 1) == 0 )
    *(_WORD *)(a1 + 442) = 0;
  v15 = *(_BYTE *)(a1 + 108);
  if ( v15 != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0);
    v15 = result & 1;
  }
  if ( (a2 & 1) != 0 )
  {
    *a3 = *(_BYTE *)(a1 + 442) | v15;
    v16 = *(_BYTE *)(a1 + 443) | v15;
  }
  else
  {
    v16 = 0;
    *a3 = 0;
  }
  *a4 = v16;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void UpdateMenus(bool leftHeld, bool rightHeld)
// RVA 0x3025540-0x3025CA0
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Company_GrahamVRMods__UpdateMenus(
        __int64 a1,
        unsigned int a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14,
        __int128 a15,
        __int64 a16)
{
  _QWORD *v16; // x24
  __int64 v18; // x22
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x8
  int v23; // w2
  int v24; // w9
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x10
  __int64 v29; // x8
  __int64 v30; // x0
  int v31; // w23
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  float v35; // s9
  float v36; // s0
  __int64 v37; // x22
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x22
  int v41; // w1
  __int64 v42; // x0
  __int64 v43; // x0

  v18 = a2;
  if ( (unk_6E34DBB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_MenuKind__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_MenuKind__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_MenuKind__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMods_RightMenu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMods_LeftMenu);
    unk_6E34DBB = 1;
  }
  v20 = 0;
  a15 = 0u;
  a16 = 0;
  a13 = 0u;
  a14 = 0;
  if ( (v18 & 1) == 0 || (v20 = GrahamVR_Company_GrahamVRMods__EquippedMenu(a1, StringLiteral_GrahamMods_LeftMenu)) != 0 )
  {
    if ( (a3 & 1) != 0 )
      goto LABEL_6;
LABEL_9:
    v21 = 0;
    goto LABEL_10;
  }
  v20 = GrahamVR_Company_GrahamVRMods__PickMenu(a1, *(_QWORD *)(a1 + 56));
  if ( (a3 & 1) == 0 )
    goto LABEL_9;
LABEL_6:
  v21 = GrahamVR_Company_GrahamVRMods__EquippedMenu(a1, StringLiteral_GrahamMods_RightMenu);
  if ( v21 == 0 )
    v21 = GrahamVR_Company_GrahamVRMods__PickMenu(a1, *(_QWORD *)(a1 + 80));
LABEL_10:
  v22 = *(_QWORD *)(a1 + 304);
  if ( v22 == 0 )
    goto LABEL_80;
  v23 = *(_DWORD *)(v22 + 24);
  v24 = *(_DWORD *)(v22 + 28) + 1;
  *(_DWORD *)(v22 + 24) = 0;
  *(_DWORD *)(v22 + 28) = v24;
  if ( v23 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v22 + 16), 0);
  v16 = &M_UnityEngine_Object_TypeInfo;
  if ( (v18 & 1) != 0 )
  {
    v25 = *(_QWORD *)(a1 + 64);
    if ( v25 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_Int32Enum___GetEnumerator)(
        &a10,
        v25,
        M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__GetEnumerator__);
      a15 = *(_OWORD *)&a10;
      a16 = a12;
      a10 = 0;
      a11 = &a15;
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Int32Enum___MoveNext)(
                    &a15,
                    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_MenuKind__MoveNext__)
                & 1) == 0 )
            {
              v18 = a10;
              goto LABEL_36;
            }
            v18 = GrahamVR_Company_GrahamVRMods__OwnedMenu(a1, (unsigned int)a16);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) == 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v18, v20, 0) & 1) == 0 )
              {
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v18, v21, 0)
                    & 1) == 0 )
                  break;
              }
            }
          }
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0) & 1) == 0 )
            break;
          v20 = v18;
        }
        v26 = *(_QWORD *)(a1 + 304);
        if ( v26 == 0 )
          break;
        v27 = *(_QWORD *)(v26 + 16);
        ++*(_DWORD *)(v26 + 28);
        if ( v27 == 0 )
          break;
        v28 = *(int *)(v26 + 24);
        if ( (unsigned int)v28 >= *(_DWORD *)(v27 + 24) )
        {
          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
        }
        else
        {
          v29 = v27 + 8 * v28;
          *(_DWORD *)(v26 + 24) = v28 + 1;
          *(_QWORD *)(v29 + 32) = v18;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 32, v18);
        }
      }
LABEL_78:
      v32 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_79:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v32);
    }
LABEL_80:
    ((void (*)(void))unk_2D83BE0)();
LABEL_81:
    while ( 1 )
    {
      v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v18);
      v40 = v39;
      if ( v41 != 1 )
        break;
      v18 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
      a10 = v18;
      ((void (*)(void))__cxa_end_catch)();
LABEL_36:
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Int32Enum___Dispose)(
        a11,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_MenuKind__Dispose__);
      if ( v18 == 0 )
        goto LABEL_37;
    }
    ((void (__fastcall *)(__int64 *))unk_296C7B8)(&a10);
    v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
    v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
    GrahamVR_Company_GrahamVRMods__HandlePlatforms(v43);
    return;
  }
LABEL_37:
  GrahamVR_Company_GrahamVRMods__StackAbove(a1, v20, *(_QWORD *)(a1 + 304));
  v30 = *(_QWORD *)(a1 + 40);
  if ( v30 == 0 )
    goto LABEL_80;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    v30,
    M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
  a14 = a12;
  a13 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a13;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a13,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__)
         & 1) != 0 )
  {
    v18 = a14;
    if ( *(_DWORD *)(*v16 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) == 0 )
    {
      if ( *(_DWORD *)(*v16 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v18, v20, 0) & 1) != 0 )
        goto LABEL_49;
      if ( *(_DWORD *)(*v16 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v18, v21, 0) & 1) != 0 )
      {
LABEL_49:
        v31 = 1;
        if ( v18 == 0 )
          goto LABEL_75;
      }
      else
      {
        v32 = *(_QWORD *)(a1 + 304);
        if ( v32 == 0 )
          goto LABEL_79;
        v31 = ((__int64 (*)(void))System_Collections_Generic_List_object___Contains)();
        if ( v18 == 0 )
        {
LABEL_75:
          v33 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_76:
          v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v33);
LABEL_77:
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v34);
          goto LABEL_78;
        }
      }
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
      if ( v33 == 0 )
        goto LABEL_76;
      if ( ((v31
           ^ (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v33, 0))
          & 1) != 0 )
      {
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
        if ( v34 == 0 )
          goto LABEL_77;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v34, v31 & 1, 0);
        if ( (v31 & 1) != 0 )
        {
          v35 = *(float *)(a1 + 328);
          v36 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.3;
          if ( v35 > v36 )
            v36 = v35;
          *(float *)(a1 + 328) = v36;
        }
      }
    }
  }
  v18 = a10;
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    a11,
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
  if ( v18 != 0 )
    goto LABEL_81;
  v18 = *(_QWORD *)(a1 + 288);
  if ( *(_DWORD *)(*v16 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v20, v18, 0) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 288) = v20;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v20);
    *(_QWORD *)(a1 + 296) = v21;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v21);
  }
  else
  {
    v37 = *(_QWORD *)(a1 + 296);
    if ( *(_DWORD *)(*v16 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v18 = (unsigned int)((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(
                          v21,
                          v37,
                          0);
    *(_QWORD *)(a1 + 288) = v20;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 288, v20);
    *(_QWORD *)(a1 + 296) = v21;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v21);
    if ( (v18 & 1) == 0 && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) < *(float *)(a1 + 284) )
      return;
  }
  *(float *)(a1 + 284) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.15;
  GrahamVR_Company_GrahamVRMods__RefreshMenu(a1, v20);
  GrahamVR_Company_GrahamVRMods__RefreshMenu(a1, v21);
  v38 = *(_QWORD *)(a1 + 304);
  if ( v38 == 0 )
    goto LABEL_80;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    v38,
    M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
  a14 = a12;
  a13 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a13;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             &a13,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__)
         & 1) != 0 )
    GrahamVR_Company_GrahamVRMods__RefreshMenu(a1, a14);
  ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    &a13,
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void HandlePlatforms()
// RVA 0x3025CA0-0x3025DD0
__int64 __fastcall GrahamVR_Company_GrahamVRMods__HandlePlatforms(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x20
  char v7; // w0
  __int64 v8; // x8
  __int64 v9; // x20
  char Grip; // w0
  __int64 v11; // x0
  __int64 v12; // x1

  v1 = result;
  if ( (unk_6E34DD5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRPhysicsRig___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DD5 = 1;
  }
  if ( *(_BYTE *)(v1 + 223) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 408);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v3 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRPhysicsRig___);
      *(_QWORD *)(v1 + 408) = v3;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 408, v3);
    }
    v4 = *(_QWORD *)(v1 + 408);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      v5 = *(_QWORD *)(v1 + 408);
      if ( v5 != 0
        && (v6 = *(_QWORD *)(v5 + 40),
            v7 = GrahamVR_Company_GrahamVRMods__ReadGrip(4),
            GrahamVR_Company_GrahamVRMods__UpdatePlatform(v1, v1 + 416, v6, v7 & 1),
            (v8 = *(_QWORD *)(v1 + 408)) != 0) )
      {
        v9 = *(_QWORD *)(v8 + 48);
        Grip = GrahamVR_Company_GrahamVRMods__ReadGrip(5);
        return GrahamVR_Company_GrahamVRMods__UpdatePlatform(v1, v1 + 424, v9, Grip & 1);
      }
      else
      {
        v11 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Company_GrahamVRMods__HandleGhostMonkey(v11, v12);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void HandleGhostMonkey(GrahamVRNetworkPlayer local)
// RVA 0x3025DD0-0x3025EB8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__HandleGhostMonkey(_BYTE *a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  char v6; // w8
  int v7; // w8
  __int64 v8; // x0

  if ( (unk_6E34DD9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DD9 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a1[229] != 0 )
    {
      v5 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v5 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      }
      result = GrahamVR_Company_GrahamVRMods__ReadButton(4, *(_QWORD *)(*(_QWORD *)(v5 + 184) + 24LL));
      v6 = result ^ 1;
    }
    else
    {
      v6 = 1;
    }
    v7 = v6 & 1;
    if ( (unsigned __int8)a1[440] != v7 || a1[441] != 0 )
    {
      if ( a2 != 0 )
      {
        *(_BYTE *)(a2 + 184) = v7;
        a1[440] = v7;
        a1[441] = 0;
      }
      else
      {
        v8 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Company_GrahamVRMods__ProcessRgbResend(v8);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void ProcessRgbResend()
// RVA 0x3025EB8-0x3025F1C
void __fastcall GrahamVR_Company_GrahamVRMods__ProcessRgbResend(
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
  __int64 v12; // x19
  __int64 v13; // x30
  __int64 v14; // d8
  __int64 v16; // x0
  float v17; // s8

  if ( *(float *)(a1 + 448) >= 0.0 )
  {
    *(&a9 - 4) = v14;
    a11 = v13;
    a12 = v12;
    if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 448) )
    {
      v17 = -1.0;
      if ( *(_BYTE *)(a1 + 224) != 0 && (GrahamVR_Company_GrahamVRMods__SendRgb(v16, 1) & 1) == 0 )
        v17 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.5;
      *(float *)(a1 + 448) = v17;
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMods :: private void KeepGravity()
// RVA 0x3025F1C-0x3026020
void __fastcall GrahamVR_Company_GrahamVRMods__KeepGravity(__int64 a1)
{
  float v2; // s0
  float v3; // s1
  float v4; // s2
  float v5; // s0
  float v6; // s1
  float v7; // s2

  if ( (unk_6E34DD0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34DD0 = 1;
  }
  if ( *(_BYTE *)(a1 + 356) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
    if ( (float)((float)((float)(v4 - *(float *)(a1 + 352)) * (float)(v4 - *(float *)(a1 + 352)))
               + (float)((float)((float)(v2 - *(float *)(a1 + 344)) * (float)(v2 - *(float *)(a1 + 344)))
                       + (float)((float)(v3 - *(float *)(a1 + 348)) * (float)(v3 - *(float *)(a1 + 348))))) >= 1.0e-10 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v5 = ((float (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
      if ( (float)((float)((float)(v7 - *(float *)(a1 + 340)) * (float)(v7 - *(float *)(a1 + 340)))
                 + (float)((float)((float)(v5 - *(float *)(a1 + 332)) * (float)(v5 - *(float *)(a1 + 332)))
                         + (float)((float)(v6 - *(float *)(a1 + 336)) * (float)(v6 - *(float *)(a1 + 336))))) < 1.0e-10 )
        GrahamVR_Company_GrahamVRMods__ApplyGravity(a1);
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMods :: private static bool IsHostOfSharedRoom()
// RVA 0x3026020-0x30260CC
__int64 GrahamVR_Company_GrahamVRMods__IsHostOfSharedRoom()
{
  __int64 v0; // x0
  __int64 v2; // x0

  if ( (unk_6E34DCB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34DCB = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v0 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  if ( v0 != 0 )
    return (int)((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Room__get_PlayerCount)(v0, 0) > 1;
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMods__ToggleSlowMo(v2);
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleSlowMo()
// RVA 0x30260CC-0x30261C8
void __fastcall GrahamVR_Company_GrahamVRMods__ToggleSlowMo(__int64 a1)
{
  int v2; // w8
  float v3; // s0
  float v4; // s1
  float v5; // s8

  if ( (unk_6E34DC9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GrahamMods__Slow_Mo_refused__you_re_the_room_host__you_run_);
    unk_6E34DC9 = 1;
  }
  if ( *(_BYTE *)(a1 + 230) != 0 )
  {
    *(_BYTE *)(a1 + 230) ^= 1u;
  }
  else
  {
    if ( (GrahamVR_Company_GrahamVRMods__IsHostOfSharedRoom() & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A9188);
    }
    v2 = *(unsigned __int8 *)(a1 + 230);
    *(_BYTE *)(a1 + 230) = v2 ^ 1;
    if ( v2 == 0 )
    {
      v3 = 1.0;
      v4 = *(float *)(a1 + 192);
      if ( v4 <= 1.0 )
        v3 = *(float *)(a1 + 192);
      if ( v4 >= 0.05 )
        v5 = v3;
      else
        v5 = 0.05;
      ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__set_timeScale)(0, *(float *)(a1 + 248) * v5);
UnityEngine_Time$$set_fixedDeltaTime:
      JUMPOUT(0x62FD43C);
    }
  }
  ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__set_timeScale)(0, *(float *)(a1 + 248));
  goto UnityEngine_Time$$set_fixedDeltaTime;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void FixedUpdate()
// RVA 0x30261C8-0x30262A8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__FixedUpdate(_BYTE *a1)
{
  __int64 result; // x0
  __int64 Body; // x20
  __int64 v4; // x0

  if ( (unk_6E34DB7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DB7 = 1;
  }
  result = GrahamVR_Company_GrahamVRMods__UpdateSize(a1);
  if ( a1[244] != 0 )
  {
    Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Body, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( Body != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(Body, 0);
        if ( (result & 1) == 0 )
        {
          if ( a1[225] != 0 )
            result = GrahamVR_Company_GrahamVRMods__HandleFly(a1, Body);
          if ( a1[231] != 0 )
            result = GrahamVR_Company_GrahamVRMods__HandleDash(a1, Body);
          if ( a1[228] != 0 )
            return GrahamVR_Company_GrahamVRMods__HandleAirSwim(a1, Body);
        }
      }
      else
      {
        v4 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Company_GrahamVRMods__UpdateSize(v4);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void UpdateSize()
// RVA 0x30262A8-0x3026958
void __fastcall GrahamVR_Company_GrahamVRMods__UpdateSize(__int64 a1)
{
  __int64 Body; // x21
  long double v3; // q0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x22
  __int64 Bodies; // x0
  int v8; // s1
  int v9; // s2
  float v10; // s8
  float v11; // s0
  float v12; // s2
  float v13; // s1
  float v14; // s0
  float v15; // s3
  float v16; // s4
  float v17; // s1
  float v18; // s2
  float v19; // s1
  float v20; // s14
  long double v21; // q0
  float v22; // s0
  float v23; // s1
  float v24; // s8
  int v25; // w8
  float v26; // s0
  float v27; // s15
  float *v28; // x8
  float v29; // s0
  float v30; // s9
  float v31; // s8
  float v32; // s0
  float v33; // s1
  float v34; // s4
  float v35; // s0
  float v36; // s2
  float v37; // s0
  float v38; // s0
  float v39; // s1
  float v40; // s2
  float v41; // s8
  float v42; // s9
  float v43; // s10
  float v44; // s11
  float v45; // s1
  float v46; // s12
  float v47; // s2
  float v48; // s13
  long double v49; // q0
  float v50; // s1
  float v51; // s2
  __int64 v52; // x0
  __int64 v53; // x20
  __int64 v54; // x20
  float v55; // s8
  float v56; // s0
  float *v57; // x8
  float v58; // s0
  float v59; // s8
  float v60; // s3
  float v61; // s1
  float v62; // s0
  float v63; // s0
  float v64; // s11
  float v65; // s10
  float v66; // s1
  float v67; // s9
  float v68; // s2
  float v69; // s8
  __int64 v70; // x8
  __int64 v71; // x19
  unsigned __int64 v72; // x21
  float v73; // s8
  float v74; // s9
  float v75; // s10
  __int64 v76; // x20
  __int64 v77; // x0
  __int64 v78; // x1

  if ( (unk_6E34DDC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34DDC = 1;
  }
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
  *(float *)&v3 = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
  v5 = v4;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD, float))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo, *(float *)&v3);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Equality)(Body, 0, 0, v3)
      & 1) != 0 )
    return;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
    return;
  v6 = *(_QWORD *)(a1 + 384);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v5, v6, 0) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 384) = v5;
    Bodies = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 384, v5);
    if ( v5 == 0 )
      goto LABEL_99;
    *(float *)(a1 + 392) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v5, 0);
    *(_DWORD *)(a1 + 396) = v8;
    *(_DWORD *)(a1 + 400) = v9;
    *(_DWORD *)(a1 + 240) = 1065353216;
  }
  if ( *(_BYTE *)(a1 + 232) != 0 && *(_BYTE *)(a1 + 244) != 0 )
  {
    v10 = *(float *)(a1 + 260);
    v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
    v12 = *(float *)(a1 + 204);
    v13 = *(float *)(a1 + 208) - v12;
    v14 = v10 + (float)(v11 * *(float *)(a1 + 212));
    if ( v13 < 0.01 )
      v13 = 0.01;
    *(float *)(a1 + 260) = v14;
    v15 = v13 + v13;
    v16 = v14 - (float)((float)(v13 + v13) * floorf(v14 / (float)(v13 + v13)));
    if ( v16 <= (float)(v13 + v13) )
      v15 = v16;
    if ( v16 < 0.0 )
      v15 = 0.0;
    v17 = v12 + (float)(v13 - vabds_f32(v15, v13));
    v18 = *(float *)(a1 + 168);
    if ( v17 <= v18 )
      v18 = v17;
    if ( v17 >= *(float *)(a1 + 164) )
      v19 = v18;
    else
      v19 = *(float *)(a1 + 164);
    *(float *)(a1 + 236) = v19;
    if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 268) )
    {
      *(float *)(a1 + 268) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.5;
      GrahamVR_Company_GrahamVRMods__PublishSize(a1);
    }
  }
  v20 = *(float *)(a1 + 236);
  if ( *(_BYTE *)(a1 + 180) != 0 && v20 > *(float *)(a1 + 164) )
  {
    *(float *)&v21 = GrahamVR_Company_GrahamVRMods__CeilingRoom(a1, Body, v5);
    if ( *(float *)&v21 < 1.0 )
      *(float *)&v21 = 1.0;
    if ( v20 >= *(float *)&v21 )
      v20 = *(float *)&v21;
    v22 = *(float *)(a1 + 240);
    if ( v20 > v22 )
    {
      v23 = vabds_f32(v20, v22);
      *(float *)&v21 = v22 + flt_112F188[(float)(v20 - v22) < 0.0];
      if ( v23 <= 0.05 )
        *(float *)&v21 = v20;
      if ( (GrahamVR_Company_GrahamVRMods__SpaceToGrow(a1, Body, v5, v21) & 1) == 0 )
        v20 = *(float *)(a1 + 240);
    }
  }
  v24 = *(float *)(a1 + 240);
  v25 = byte_6E346A5[72];
  *(_BYTE *)(a1 + 480) = v20 < (float)(*(float *)(a1 + 236) + -0.01);
  if ( v25 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E346A5[72] = 1;
  }
  v26 = fabsf(v24);
  v27 = fabsf(v20);
  if ( v26 <= v27 )
    v26 = v27;
  v28 = *(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
  v29 = v26 * 0.000001;
  if ( v29 <= (float)(*v28 * 8.0) )
    v29 = *v28 * 8.0;
  if ( vabds_f32(v20, v24) >= v29 )
  {
    v30 = *(float *)(a1 + 176);
    if ( *(float *)(a1 + 240) >= 1.0 )
      v31 = *(float *)(a1 + 240);
    else
      v31 = 1.0;
    v32 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
    v33 = *(float *)(a1 + 240);
    v34 = v32 * (float)(v30 * v31);
    v35 = -v34;
    v36 = vabds_f32(v20, v33);
    if ( (float)(v20 - v33) >= 0.0 )
      v35 = v34;
    v37 = v33 + v35;
    if ( v36 <= v34 )
      v37 = v20;
    *(float *)(a1 + 240) = v37;
    if ( Body == 0 )
      goto LABEL_99;
    Bodies = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
    if ( v5 == 0 )
      goto LABEL_99;
    v41 = v38;
    v42 = v39;
    v43 = v40;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
      v5,
      0,
      *(float *)(a1 + 240) * *(float *)(a1 + 392),
      *(float *)(a1 + 240) * *(float *)(a1 + 396),
      *(float *)(a1 + 400) * *(float *)(a1 + 240));
    v44 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
    v46 = v45;
    v48 = v47;
    v49 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v5,
      0,
      v44 + (float)(v41 - *(float *)&v49),
      v46 + (float)(v42 - v50),
      v48 + (float)(v43 - v51));
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
    GrahamVR_Company_GrahamVRMods__ApplyMovement(a1);
    *(_BYTE *)(a1 + 452) = 0;
    GrahamVR_Company_GrahamVRMods__get_LocalAvatar();
    v53 = v52;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    Bodies = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v53, 0, 0);
    if ( (Bodies & 1) != 0 )
    {
      if ( v53 == 0 )
        goto LABEL_99;
      Bodies = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v53, 0);
      v54 = Bodies;
      if ( unk_6E34639 == 0 )
      {
        Bodies = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( v54 == 0 )
        goto LABEL_99;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v54,
        0,
        *(float *)(a1 + 240) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
        *(float *)(a1 + 240) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * *(float *)(a1 + 240));
    }
    if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 456) )
    {
      *(float *)(a1 + 456) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.3;
      GrahamVR_Company_GrahamVRMods__PublishSize(a1);
    }
  }
  if ( *(_BYTE *)(a1 + 452) == 0 )
  {
    v55 = *(float *)(a1 + 240);
    if ( byte_6E346A5[72] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[72] = 1;
    }
    v56 = fabsf(v55);
    v57 = *(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
    if ( v56 <= v27 )
      v56 = v27;
    v58 = v56 * 0.000001;
    if ( v58 <= (float)(*v57 * 8.0) )
      v58 = *v57 * 8.0;
    if ( vabds_f32(v20, v55) < v58 )
      GrahamVR_Company_GrahamVRMods__PublishSize(a1);
  }
  if ( *(_BYTE *)(a1 + 188) == 0 )
    return;
  v59 = *(float *)(a1 + 240);
  if ( byte_6E346A5[72] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E346A5[72] = 1;
  }
  v60 = **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
  v61 = vabds_f32(1.0, v59);
  v62 = fmaxf(fabsf(v59), 1.0) * 0.000001;
  if ( v62 <= (float)(v60 * 8.0) )
    v62 = v60 * 8.0;
  if ( v61 < v62 )
    return;
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v63 = ((float (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
  v64 = *(float *)(a1 + 240);
  v65 = v63;
  v67 = v66;
  v69 = v68;
  Bodies = GrahamVR_Company_GrahamVRLocalPlayer__get_Bodies(0);
  if ( Bodies == 0 )
  {
LABEL_99:
    v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Bodies);
    GrahamVR_Company_GrahamVRMods__HandleFly(v77, v78);
    return;
  }
  v70 = *(_QWORD *)(Bodies + 24);
  v71 = Bodies;
  if ( (int)v70 >= 1 )
  {
    v72 = 0;
    v73 = v69 * (float)(v64 + -1.0);
    v74 = v67 * (float)(v64 + -1.0);
    v75 = v65 * (float)(v64 + -1.0);
    while ( v72 < (unsigned int)v70 )
    {
      v76 = *(_QWORD *)(v71 + 32 + 8 * v72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Bodies = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v76, 0, 0);
      if ( (Bodies & 1) != 0 )
      {
        if ( v76 == 0 )
          goto LABEL_99;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v76, 0) & 1) == 0
          && (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_useGravity)(v76, 0) & 1) != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
            v76,
            5,
            0,
            v75,
            v74,
            v73);
        }
      }
      LODWORD(v70) = *(_DWORD *)(v71 + 24);
      if ( (__int64)++v72 >= (int)v70 )
        return;
    }
    Bodies = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_99;
  }
}


// ===== GrahamVR.Company.GrahamVRMods :: private void HandleFly(Rigidbody body)
// RVA 0x3026958-0x3026B88
__int64 __fastcall GrahamVR_Company_GrahamVRMods__HandleFly(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 result; // x0
  __int64 Head; // x21
  float v7; // s0
  float v8; // s1
  float v9; // s2
  float v10; // s3
  float v11; // s8
  float v12; // s9
  float v13; // s12
  float v14; // s10
  float v15; // s1
  float v16; // s13
  float v17; // s2
  float v18; // s15
  float v19; // s14
  float v20; // s11
  float v21; // s2
  float v22; // s10
  float v23; // s4
  float v24; // s15
  float v25; // s3
  float v26; // s13
  float v27; // s14
  float v28; // s0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1
  float v32; // [xsp+8h] [xbp+8h]
  float v33; // [xsp+Ch] [xbp+Ch]
  float v34; // [xsp+58h] [xbp+58h]
  float v35; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E34DD2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DD2 = 1;
  }
  v4 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  result = GrahamVR_Company_GrahamVRMods__ReadButton(5, *(_QWORD *)(*(_QWORD *)(v4 + 184) + 24LL));
  if ( (result & 1) != 0 )
  {
    Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Head, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( Head != 0 && (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(Head, 0), a2 != 0) )
      {
        v10 = *(float *)(a1 + 124);
        v11 = v7 * v10;
        v12 = v8 * v10;
        v13 = v9 * v10;
        v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(a2, 0);
        v16 = v15;
        v18 = v17;
        v35 = *(float *)(a1 + 128);
        v19 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
        if ( unk_6E34A74 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          unk_6E34A74 = 1;
        }
        v20 = v11 - v14;
        v21 = v14;
        v22 = v12 - v16;
        v23 = v18;
        v24 = v13 - v18;
        v25 = v16;
        v26 = (float)(v24 * v24) + (float)((float)(v20 * v20) + (float)(v22 * v22));
        if ( v26 != 0.0 )
        {
          v32 = v23;
          v33 = v25;
          v34 = v21;
          v27 = v35 * v19;
          if ( v27 < 0.0 || v26 > (float)(v27 * v27) )
          {
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v28 = sqrtf(v26);
            v11 = v34 + (float)(v27 * (float)(v20 / v28));
            v12 = v33 + (float)(v27 * (float)(v22 / v28));
            v13 = v32 + (float)(v27 * (float)(v24 / v28));
          }
        }
        v29 = GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(0, v11, v12, v13);
        return GrahamVR_Company_GrahamVRMods__KeepMomentum(v29);
      }
      else
      {
        v30 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Company_GrahamVRMods__HandleDash(v30, v31);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void HandleDash(Rigidbody body)
// RVA 0x3026B88-0x3026D54
void __fastcall GrahamVR_Company_GrahamVRMods__HandleDash(float *a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 Head; // x21
  float v7; // s0
  float v8; // s1
  float v9; // s2
  float v10; // s8
  float v11; // s9
  float v12; // s10
  float v13; // s0
  float v14; // s1
  float v15; // s2
  __int64 Movement; // x19
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E34DD1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DD1 = 1;
  }
  if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - a1[64]) >= a1[50] )
  {
    v4 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v4 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    if ( (GrahamVR_Company_GrahamVRMods__ReadButton(5, *(_QWORD *)(*(_QWORD *)(v4 + 184) + 24LL)) & 1) != 0 )
    {
      v5 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v5 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      }
      if ( (GrahamVR_Company_GrahamVRMods__ReadButton(4, *(_QWORD *)(*(_QWORD *)(v5 + 184) + 24LL)) & 1) != 0 )
      {
        Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head();
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Head, 0, 0) & 1) == 0 )
        {
          a1[64] = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          if ( a2 == 0
            || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(a2, 0), Head == 0) )
          {
LABEL_21:
            v17 = ((__int64 (*)(void))unk_2D83BE0)();
            GrahamVR_Company_GrahamVRMods__HandleAirSwim(v17, v18);
            return;
          }
          v10 = v7;
          v11 = v8;
          v12 = v9;
          v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(Head, 0);
          GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(
            0,
            v10 + (float)(v13 * a1[49]),
            v11 + (float)(v14 * a1[49]),
            v12 + (float)(v15 * a1[49]));
          Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement();
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Movement, 0, 0) & 1) != 0 )
          {
            if ( Movement != 0 )
            {
              GrahamVR_GrahamVRContinuousMovementPhysics__AddKnockback(Movement, 0, 0.5);
              return;
            }
            goto LABEL_21;
          }
        }
      }
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMods :: private void HandleAirSwim(Rigidbody body)
// RVA 0x3026D54-0x302700C
__int64 __fastcall GrahamVR_Company_GrahamVRMods__HandleAirSwim(__int64 a1, __int64 a2)
{
  float Velocity; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s2
  float v8; // s10
  float v9; // s11
  float v10; // s1
  float v11; // s12
  float v12; // s2
  float v13; // s13
  __int64 result; // x0
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x21
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  float v24; // s0
  float v25; // s1
  float v26; // s2
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E34DD3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRPhysicsRig___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DD3 = 1;
  }
  Velocity = GrahamVR_Company_GrahamVRMods__ReadVelocity(4);
  v6 = v5;
  v8 = v7;
  v9 = GrahamVR_Company_GrahamVRMods__ReadVelocity(5);
  v11 = v10;
  v13 = v12;
  if ( byte_6E343E2[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343E2[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( sqrtf((float)(v8 * v8) + (float)((float)(Velocity * Velocity) + (float)(v6 * v6))) <= *(float *)(a1 + 140) )
  {
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    if ( sqrtf((float)(v13 * v13) + (float)((float)(v9 * v9) + (float)(v11 * v11))) <= *(float *)(a1 + 140) )
      return result;
  }
  v15 = *(_QWORD *)(a1 + 408);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v16 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRPhysicsRig___);
    *(_QWORD *)(a1 + 408) = v16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 408, v16);
  }
  v17 = *(_QWORD *)(a1 + 408);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) == 0 )
    goto LABEL_29;
  v18 = *(_QWORD *)(a1 + 408);
  if ( v18 == 0 )
    goto LABEL_40;
  v19 = *(_QWORD *)(v18 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 408);
    if ( v20 == 0 )
      goto LABEL_40;
    v21 = *(_QWORD *)(v20 + 40);
    if ( v21 == 0 )
      goto LABEL_40;
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v21, 0);
  }
  else
  {
LABEL_29:
    if ( a2 == 0 )
      goto LABEL_40;
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
  }
  v23 = v22;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) == 0 )
  {
    v24 = Velocity + v9;
    v25 = v6 + v11;
    v26 = v8 + v13;
LABEL_37:
    if ( a2 != 0 )
    {
      v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce)(
              a2,
              5,
              0,
              -(float)(v24 * *(float *)(a1 + 136)),
              -(float)(v25 * *(float *)(a1 + 136)),
              -(float)(v26 * *(float *)(a1 + 136)));
      return GrahamVR_Company_GrahamVRMods__KeepMomentum(v27);
    }
    goto LABEL_40;
  }
  if ( v23 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
      v23,
      0,
      Velocity + v9,
      v6 + v11,
      v8 + v13);
    goto LABEL_37;
  }
LABEL_40:
  v28 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMods__Perform(v28);
}


// ===== GrahamVR.Company.GrahamVRMods :: public void Perform(string action)
// RVA 0x302700C-0x302777C
void __fastcall GrahamVR_Company_GrahamVRMods__Perform(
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
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 v15; // x0
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s0
  __int64 v20; // x21
  unsigned int v21; // w0
  __int64 v22; // x0
  int v23; // w8
  int v24; // w8
  char v25; // w8
  int v26; // w8
  int v27; // s0
  __int64 v28; // x0

  if ( (unk_6E34DB8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_longarms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamMods__Unknown_menu_action__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ghostmonkey);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_fly);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_sizeup);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_flipgravity);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_sizedown);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_extraspeedboost);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lowgravity);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_punching);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_dash);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_slowmo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_sizespam);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_airswim);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____34);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_sizereset);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_speedboost);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_platforms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_rgb);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Size_);
    unk_6E34DB8 = 1;
  }
  HIDWORD(a10) = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrWhiteSpace)(a2, 0) & 1) != 0
    || *(_BYTE *)(a1 + 244) == 0 )
  {
    return;
  }
  if ( a2 == 0 || (v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0)) == 0 )
  {
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Company_GrahamVRMods__SetSize(v28);
    return;
  }
  v13 = v12;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__StartsWith_0)(
          v12,
          StringLiteral_Size_,
          5,
          0)
      & 1) == 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v13, 0);
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))PrivateImplementationDetails___ComputeStringHash_2)(v20, 0);
    if ( v21 <= 0x50D63FCF )
    {
      if ( v21 > 0x3856715D )
      {
        if ( v21 > 0x46F9077C )
        {
          if ( v21 == 1304527580 )
          {
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v20,
                    StringLiteral_flipgravity,
                    0)
                & 1) != 0 )
            {
              *(_BYTE *)(a1 + 227) ^= 1u;
              GrahamVR_Company_GrahamVRMods__ApplyGravity(a1);
              return;
            }
          }
          else if ( v21 == 1356218319
                 && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                       v20,
                       StringLiteral_airswim,
                       0)
                   & 1) != 0 )
          {
            GrahamVR_Company_GrahamVRMods__ToggleAirSwim(a1);
            return;
          }
        }
        else if ( v21 == 1097346619 )
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v20,
                  StringLiteral_speedboost,
                  0)
              & 1) != 0 )
          {
            *(_BYTE *)(a1 + 220) ^= 1u;
            GrahamVR_Company_GrahamVRMods__ApplyMovement(a1);
            return;
          }
        }
        else if ( v21 == 1190725500 )
        {
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v20, StringLiteral_rgb, 0);
          if ( (v22 & 1) != 0 )
          {
            v23 = *(unsigned __int8 *)(a1 + 224);
            *(_BYTE *)(a1 + 224) = v23 ^ 1;
            *(_DWORD *)(a1 + 448) = -1082130432;
            GrahamVR_Company_GrahamVRMods__SendRgb(v22, v23 == 0);
            return;
          }
        }
      }
      else if ( v21 > 0x8BBA160 )
      {
        if ( v21 == 727641461 )
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v20,
                  StringLiteral_punching,
                  0)
              & 1) != 0 )
          {
            GrahamVR_Company_GrahamVRMods__TogglePunching(a1);
            return;
          }
        }
        else if ( v21 == 945189213
               && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                     v20,
                     StringLiteral_sizespam,
                     0)
                 & 1) != 0 )
        {
          v24 = *(unsigned __int8 *)(a1 + 232);
          *(_BYTE *)(a1 + 232) = v24 ^ 1;
          if ( v24 == 0 )
          {
            v27 = *(_DWORD *)(a1 + 236);
            *(_DWORD *)(a1 + 260) = 0;
            *(_DWORD *)(a1 + 264) = v27;
            return;
          }
          v19 = *(float *)(a1 + 264);
          goto LABEL_17;
        }
      }
      else if ( v21 == 24764149 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v20, StringLiteral_dash, 0)
            & 1) != 0 )
        {
          *(_BYTE *)(a1 + 231) ^= 1u;
          return;
        }
      }
      else if ( v21 == 146514272
             && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v20,
                   StringLiteral_slowmo,
                   0)
               & 1) != 0 )
      {
        GrahamVR_Company_GrahamVRMods__ToggleSlowMo(a1);
        return;
      }
      goto LABEL_79;
    }
    if ( v21 <= 0x6B53D5C9 )
    {
      if ( v21 > 0x55B0A7C0 )
      {
        if ( v21 == 1785269953 )
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v20,
                  StringLiteral_lowgravity,
                  0)
              & 1) != 0 )
          {
            *(_BYTE *)(a1 + 226) ^= 1u;
            GrahamVR_Company_GrahamVRMods__ApplyGravity(a1);
            return;
          }
        }
        else if ( v21 == 1800656329
               && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                     v20,
                     StringLiteral_ghostmonkey,
                     0)
                 & 1) != 0 )
        {
          v25 = *(_BYTE *)(a1 + 229);
          *(_BYTE *)(a1 + 441) = 1;
          *(_BYTE *)(a1 + 229) = v25 ^ 1;
          return;
        }
      }
      else if ( v21 == 1406002643 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v20,
                StringLiteral_platforms,
                0)
            & 1) != 0 )
        {
          v26 = *(unsigned __int8 *)(a1 + 223);
          *(_BYTE *)(a1 + 223) = v26 ^ 1;
          if ( v26 != 0 )
            GrahamVR_Company_GrahamVRMods__HidePlatforms(a1);
          return;
        }
      }
      else if ( v21 == 1437640640
             && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v20,
                   StringLiteral_longarms,
                   0)
               & 1) != 0 )
      {
        *(_BYTE *)(a1 + 222) ^= 1u;
        GrahamVR_Company_GrahamVRMods__ApplyLongArms(a1);
        return;
      }
LABEL_79:
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
        StringLiteral__GrahamMods__Unknown_menu_action__,
        a2,
        StringLiteral____34,
        0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      JUMPOUT(0x62A6F24);
    }
    if ( v21 > 0xB262DF0B )
    {
      if ( v21 != -1232860536 )
      {
        if ( v21 == -1074699550 )
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v20, StringLiteral_fly, 0)
              & 1) != 0 )
          {
            *(_BYTE *)(a1 + 225) ^= 1u;
            return;
          }
        }
        else if ( v21 == -73184465
               && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                     v20,
                     StringLiteral_extraspeedboost,
                     0)
                 & 1) != 0 )
        {
          *(_BYTE *)(a1 + 221) ^= 1u;
          GrahamVR_Company_GrahamVRMods__ApplyMovement(a1);
          return;
        }
        goto LABEL_79;
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
              v20,
              StringLiteral_sizedown,
              0)
          & 1) == 0 )
        goto LABEL_79;
      v16 = *(float *)(a1 + 236) - *(float *)(a1 + 172);
    }
    else
    {
      if ( v21 == -1302143221 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v20,
                StringLiteral_sizereset,
                0)
            & 1) != 0 )
        {
          v16 = 1.0;
          v18 = *(float *)(a1 + 164);
          v17 = fminf(*(float *)(a1 + 168), 1.0);
LABEL_14:
          *(_BYTE *)(a1 + 232) = 0;
          if ( v18 <= v16 )
            v19 = v17;
          else
            v19 = v18;
LABEL_17:
          *(float *)(a1 + 236) = v19;
          return;
        }
        goto LABEL_79;
      }
      if ( v21 != 2093567009
        || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v20, StringLiteral_sizeup, 0)
          & 1) == 0 )
      {
        goto LABEL_79;
      }
      v16 = *(float *)(a1 + 236) + *(float *)(a1 + 172);
    }
LABEL_12:
    v18 = *(float *)(a1 + 164);
    v17 = *(float *)(a1 + 168);
    if ( v17 >= v16 )
      v17 = v16;
    goto LABEL_14;
  }
  v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Substring)(v13, 5, 0);
  if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Globalization_CultureInfo_TypeInfo);
  v15 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, __int64, char *, _QWORD))System_Single__TryParse_0)(
          v14,
          167,
          v15,
          (char *)&a10 + 4,
          0)
      & 1) != 0 )
  {
    v16 = *((float *)&a10 + 1);
    goto LABEL_12;
  }
}


// ===== GrahamVR.Company.GrahamVRMods :: public void SetSize(float size)
// RVA 0x302777C-0x302779C
__int64 __fastcall GrahamVR_Company_GrahamVRMods__SetSize(__int64 result, float a2)
{
  float v2; // s1
  float v3; // s2
  float v4; // s0

  v3 = *(float *)(result + 164);
  v2 = *(float *)(result + 168);
  *(_BYTE *)(result + 232) = 0;
  if ( v2 >= a2 )
    v2 = a2;
  if ( v3 <= a2 )
    v4 = v2;
  else
    v4 = v3;
  *(float *)(result + 236) = v4;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleSpeedBoost()
// RVA 0x302779C-0x30277AC
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ToggleSpeedBoost(__int64 a1)
{
  *(_BYTE *)(a1 + 220) ^= 1u;
  return GrahamVR_Company_GrahamVRMods__ApplyMovement(a1);
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleExtraSpeedBoost()
// RVA 0x30277AC-0x30277BC
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ToggleExtraSpeedBoost(__int64 a1)
{
  *(_BYTE *)(a1 + 221) ^= 1u;
  return GrahamVR_Company_GrahamVRMods__ApplyMovement(a1);
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleLongArms()
// RVA 0x30277BC-0x30277CC
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ToggleLongArms(__int64 a1)
{
  *(_BYTE *)(a1 + 222) ^= 1u;
  return GrahamVR_Company_GrahamVRMods__ApplyLongArms(a1);
}


// ===== GrahamVR.Company.GrahamVRMods :: public void TogglePlatforms()
// RVA 0x30277CC-0x30277E4
__int64 __fastcall GrahamVR_Company_GrahamVRMods__TogglePlatforms(__int64 result)
{
  int v1; // w8

  v1 = *(unsigned __int8 *)(result + 223);
  *(_BYTE *)(result + 223) = v1 ^ 1;
  if ( v1 != 0 )
    return GrahamVR_Company_GrahamVRMods__HidePlatforms(result);
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleRgb()
// RVA 0x30277E4-0x3027804
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ToggleRgb(__int64 a1)
{
  int v1; // w9
  bool v2; // zf
  char v3; // w9
  __int64 v4; // x1

  v1 = *(unsigned __int8 *)(a1 + 224);
  *(_DWORD *)(a1 + 448) = -1082130432;
  v2 = v1 == 0;
  v3 = v1 ^ 1;
  v4 = v2;
  *(_BYTE *)(a1 + 224) = v3;
  return GrahamVR_Company_GrahamVRMods__SendRgb(a1, v4);
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleFly()
// RVA 0x3027804-0x3027814
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ToggleFly(__int64 result)
{
  *(_BYTE *)(result + 225) ^= 1u;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleLowGravity()
// RVA 0x3027814-0x3027824
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ToggleLowGravity(__int64 a1)
{
  *(_BYTE *)(a1 + 226) ^= 1u;
  return GrahamVR_Company_GrahamVRMods__ApplyGravity(a1);
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleFlipGravity()
// RVA 0x3027824-0x3027834
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ToggleFlipGravity(__int64 a1)
{
  *(_BYTE *)(a1 + 227) ^= 1u;
  return GrahamVR_Company_GrahamVRMods__ApplyGravity(a1);
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleAirSwim()
// RVA 0x3027834-0x30278DC
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ToggleAirSwim(__int64 a1)
{
  __int64 Body; // x20
  __int64 result; // x0
  __int64 v4; // x0

  if ( (unk_6E34DC8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DC8 = 1;
  }
  *(_BYTE *)(a1 + 228) ^= 1u;
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Body, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( Body != 0 )
      JUMPOUT(0x637D33C);
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMods__ToggleGhostMonkey(v4);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleGhostMonkey()
// RVA 0x30278DC-0x30278F4
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ToggleGhostMonkey(__int64 result)
{
  char v1; // w9

  v1 = *(_BYTE *)(result + 229);
  *(_BYTE *)(result + 441) = 1;
  *(_BYTE *)(result + 229) = v1 ^ 1;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleDash()
// RVA 0x30278F4-0x3027904
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ToggleDash(__int64 result)
{
  *(_BYTE *)(result + 231) ^= 1u;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void ToggleSizeSpam()
// RVA 0x3027904-0x3027930
float __fastcall GrahamVR_Company_GrahamVRMods__ToggleSizeSpam(__int64 a1)
{
  int v1; // w8
  float result; // s0

  v1 = *(unsigned __int8 *)(a1 + 232);
  *(_BYTE *)(a1 + 232) = v1 ^ 1;
  if ( v1 != 0 )
  {
    result = *(float *)(a1 + 264);
    *(float *)(a1 + 236) = result;
  }
  else
  {
    result = *(float *)(a1 + 236);
    *(_DWORD *)(a1 + 260) = 0;
    *(float *)(a1 + 264) = result;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void TogglePunching()
// RVA 0x3027930-0x30279C4
__int64 __fastcall GrahamVR_Company_GrahamVRMods__TogglePunching(__int64 a1)
{
  __int64 v2; // x20
  int v3; // w9
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E34DCA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DCA = 1;
  }
  v2 = *(_QWORD *)(a1 + 320);
  v3 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(_BYTE *)(a1 + 233) ^= 1u;
  if ( v3 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 320);
    if ( v5 != 0 )
    {
      return GrahamVR_Company_GrahamVRPunch__SetActive(v5, *(unsigned __int8 *)(a1 + 233), 0);
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMods__IncreaseSize(v6);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void IncreaseSize()
// RVA 0x30279C4-0x30279F0
__int64 __fastcall GrahamVR_Company_GrahamVRMods__IncreaseSize(__int64 result)
{
  float v1; // s1
  float v2; // s2
  float v3; // s0
  float v4; // s0
  float v5; // s0

  v1 = *(float *)(result + 168);
  v2 = *(float *)(result + 172);
  v3 = *(float *)(result + 236);
  *(_BYTE *)(result + 232) = 0;
  v4 = v3 + v2;
  if ( v1 >= v4 )
    v1 = v4;
  if ( *(float *)(result + 164) <= v4 )
    v5 = v1;
  else
    v5 = *(float *)(result + 164);
  *(float *)(result + 236) = v5;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void DecreaseSize()
// RVA 0x30279F0-0x3027A1C
__int64 __fastcall GrahamVR_Company_GrahamVRMods__DecreaseSize(__int64 result)
{
  float v1; // s1
  float v2; // s2
  float v3; // s0
  float v4; // s0
  float v5; // s0

  v1 = *(float *)(result + 168);
  v2 = *(float *)(result + 172);
  v3 = *(float *)(result + 236);
  *(_BYTE *)(result + 232) = 0;
  v4 = v3 - v2;
  if ( v1 >= v4 )
    v1 = v4;
  if ( *(float *)(result + 164) <= v4 )
    v5 = v1;
  else
    v5 = *(float *)(result + 164);
  *(float *)(result + 236) = v5;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool IsOn(string action)
// RVA 0x3027A1C-0x3027F28
__int64 __fastcall GrahamVR_Company_GrahamVRMods__IsOn(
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
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x20
  unsigned int v18; // w0
  int v19; // w8
  __int64 v20; // x0
  __int64 v21; // x1

  if ( (unk_6E34DB9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_longarms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ghostmonkey);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_fly);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_flipgravity);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_extraspeedboost);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lowgravity);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_punching);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_dash);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_slowmo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_sizespam);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_airswim);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_speedboost);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_platforms);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_rgb);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Size_);
    unk_6E34DB9 = 1;
  }
  HIDWORD(a10) = 0;
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrWhiteSpace)(a2, 0);
  result = 0;
  if ( (v12 & 1) == 0 )
  {
    if ( a2 == 0 || (result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(a2, 0)) == 0 )
    {
      v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Company_GrahamVRMods__ReadButton(v20, v21);
    }
    v14 = result;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__StartsWith_0)(
            result,
            StringLiteral_Size_,
            5,
            0)
        & 1) != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Substring)(v14, 5, 0);
      if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Globalization_CultureInfo_TypeInfo);
      v16 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
      if ( (((__int64 (__fastcall *)(__int64, __int64, __int64, char *, _QWORD))System_Single__TryParse_0)(
              v15,
              167,
              v16,
              (char *)&a10 + 4,
              0)
          & 1) != 0 )
        return vabds_f32(*(float *)(a1 + 236), *((float *)&a10 + 1)) < 0.01;
      return 0;
    }
    v17 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v14, 0);
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))PrivateImplementationDetails___ComputeStringHash_2)(v17, 0);
    if ( v18 > 0x4DC182DC )
    {
      if ( v18 > 0x55B0A7C0 )
      {
        if ( v18 > 0x6B53D5C9 )
        {
          if ( v18 == -1074699550 )
          {
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v17,
                    StringLiteral_fly,
                    0)
                & 1) != 0 )
            {
              v19 = *(unsigned __int8 *)(a1 + 225);
              return v19 != 0;
            }
          }
          else if ( v18 == -73184465
                 && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                       v17,
                       StringLiteral_extraspeedboost,
                       0)
                   & 1) != 0 )
          {
            v19 = *(unsigned __int8 *)(a1 + 221);
            return v19 != 0;
          }
        }
        else if ( v18 == 1785269953 )
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v17,
                  StringLiteral_lowgravity,
                  0)
              & 1) != 0 )
          {
            v19 = *(unsigned __int8 *)(a1 + 226);
            return v19 != 0;
          }
        }
        else if ( v18 == 1800656329
               && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                     v17,
                     StringLiteral_ghostmonkey,
                     0)
                 & 1) != 0 )
        {
          v19 = *(unsigned __int8 *)(a1 + 229);
          return v19 != 0;
        }
      }
      else if ( v18 == 1356218319 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v17,
                StringLiteral_airswim,
                0)
            & 1) != 0 )
        {
          v19 = *(unsigned __int8 *)(a1 + 228);
          return v19 != 0;
        }
      }
      else if ( v18 == 1406002643 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v17,
                StringLiteral_platforms,
                0)
            & 1) != 0 )
        {
          v19 = *(unsigned __int8 *)(a1 + 223);
          return v19 != 0;
        }
      }
      else if ( v18 == 1437640640
             && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v17,
                   StringLiteral_longarms,
                   0)
               & 1) != 0 )
      {
        v19 = *(unsigned __int8 *)(a1 + 222);
        return v19 != 0;
      }
    }
    else if ( v18 > 0x2B5EED75 )
    {
      if ( v18 > 0x41682E3B )
      {
        if ( v18 == 1190725500 )
        {
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v17, StringLiteral_rgb, 0)
              & 1) != 0 )
          {
            v19 = *(unsigned __int8 *)(a1 + 224);
            return v19 != 0;
          }
        }
        else if ( v18 == 1304527580
               && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                     v17,
                     StringLiteral_flipgravity,
                     0)
                 & 1) != 0 )
        {
          v19 = *(unsigned __int8 *)(a1 + 227);
          return v19 != 0;
        }
      }
      else if ( v18 == 945189213 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v17,
                StringLiteral_sizespam,
                0)
            & 1) != 0 )
        {
          v19 = *(unsigned __int8 *)(a1 + 232);
          return v19 != 0;
        }
      }
      else if ( v18 == 1097346619
             && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v17,
                   StringLiteral_speedboost,
                   0)
               & 1) != 0 )
      {
        v19 = *(unsigned __int8 *)(a1 + 220);
        return v19 != 0;
      }
    }
    else if ( v18 == 24764149 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v17, StringLiteral_dash, 0) & 1) != 0 )
      {
        v19 = *(unsigned __int8 *)(a1 + 231);
        return v19 != 0;
      }
    }
    else if ( v18 == 146514272 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v17, StringLiteral_slowmo, 0)
          & 1) != 0 )
      {
        v19 = *(unsigned __int8 *)(a1 + 230);
        return v19 != 0;
      }
    }
    else if ( v18 == 727641461
           && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                 v17,
                 StringLiteral_punching,
                 0)
             & 1) != 0 )
    {
      v19 = *(unsigned __int8 *)(a1 + 233);
      return v19 != 0;
    }
    return 0;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private static bool ReadButton(XRNode node, InputFeatureUsage<bool> usage)
// RVA 0x3027F28-0x3027F90
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ReadButton(unsigned int a1, __int64 a2)
{
  if ( (unk_6E34DE2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34DE2 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_GrahamVRPCInput__Button(a1, a2, 0);
}


// ===== GrahamVR.Company.GrahamVRMods :: private GrahamVRModMenuDisplay EquippedMenu(string pref)
// RVA 0x3027F90-0x3028174
__int64 __fastcall GrahamVR_Company_GrahamVRMods__EquippedMenu(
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
  __int64 v16; // x0
  __int64 MenuItem; // x0
  __int64 v18; // x19
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x19
  int v23; // w1
  __int64 v24; // x19
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1

  if ( (unk_6E34DC3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DC3 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(a2, 0);
  MenuItem = GrahamVR_Company_GrahamVRMods__FindMenuItem(a1, v16);
  if ( MenuItem != 0 )
  {
    v18 = MenuItem;
    v19 = *(_QWORD *)(a1 + 272);
    if ( v19 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_Int32Enum___Contains)(
              v19,
              *(unsigned int *)(v18 + 16),
              M_Method_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind__Contains__)
          & 1) == 0 )
        return 0;
      v19 = *(_QWORD *)(a1 + 40);
      if ( v19 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a12,
          v19,
          M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
        a10 = 0;
        a11 = &a12;
        while ( 1 )
        {
          do
          {
            if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &a12,
                    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__)
                & 1) == 0 )
            {
              v20 = 0;
LABEL_16:
              ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a12,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
              return v20;
            }
            v20 = a14;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
          }
          while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) == 0 );
          if ( v20 == 0 )
            break;
          if ( *(_DWORD *)(v20 + 32) == *(_DWORD *)(v18 + 16) )
            goto LABEL_16;
        }
        v19 = ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    v22 = v21;
    if ( v23 == 1 )
    {
      v24 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v21);
      a10 = v24;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        a11,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
      if ( v24 == 0 )
        return 0;
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v24);
    }
    ((void (__fastcall *)(__int64 *))unk_296C788)(&a10);
    v26 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v22);
    v27 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v26);
    return GrahamVR_Company_GrahamVRMods__PickMenu(v27, v28);
  }
  return 0;
}


// ===== GrahamVR.Company.GrahamVRMods :: private GrahamVRModMenuDisplay PickMenu(List<GrahamVRModMenuDisplay.MenuKind> priority)
// RVA 0x3028174-0x3028490
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRMods__PickMenu(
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
        __int128 *a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int64 a18)
{
  _QWORD *v18; // x25
  __int64 v19; // x21
  __int64 v22; // x0
  __int128 v23; // q0
  __int64 v24; // x20
  int v25; // w22
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v29; // x20
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1

  v19 = 115556352;
  if ( (unk_6E34DC4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_MenuKind__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_MenuKind__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_MenuKind__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DC4 = 1;
  }
  a17 = 0u;
  a18 = 0;
  a15 = 0u;
  a16 = 0;
  if ( a2 == 0 )
    goto LABEL_27;
  v18 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_MenuKind__Dispose__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_Int32Enum___GetEnumerator)(
    &a12,
    a2,
    M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__GetEnumerator__);
  a18 = a14;
  a17 = *(_OWORD *)&a12;
  a10 = 0;
  a11 = &a17;
  while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Int32Enum___MoveNext)(
             &a17,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_MenuKind__MoveNext__)
         & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 272) == 0 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_27:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_28;
    }
    v19 = (unsigned int)a18;
    if ( (((__int64 (*)(void))System_Collections_Generic_HashSet_Int32Enum___Contains)() & 1) != 0 )
    {
      v22 = *(_QWORD *)(a1 + 40);
      if ( v22 == 0 )
        goto LABEL_29;
      ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a12);
      v23 = *(_OWORD *)&a12;
      a12 = 0;
      a13 = &a15;
      a15 = v23;
      a16 = a14;
      while ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 &a15,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__)
             & 1) != 0 )
      {
        v24 = a16;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
        {
          if ( v24 == 0 )
          {
            v26 = ((__int64 (*)(void))unk_2D83BE0)();
            goto LABEL_31;
          }
          if ( *(_DWORD *)(v24 + 32) == (_DWORD)v19 )
          {
            v19 = 0;
            v25 = 6;
            goto LABEL_18;
          }
        }
      }
      v19 = 0;
      v24 = 0;
      v25 = 2;
LABEL_18:
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a15,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
      if ( (v25 | 2) != 2 )
        goto LABEL_23;
    }
  }
  v24 = 0;
LABEL_23:
  a1 = a10;
  while ( 1 )
  {
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Int32Enum___Dispose)(a11, *v18);
    if ( a1 == 0 )
      return v24;
LABEL_28:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_29:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v19);
LABEL_31:
    v19 = v27;
    v29 = v26;
    ((void (__fastcall *)(__int64 *))unk_296C788)(&a12);
    if ( (_DWORD)v19 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v29);
    a10 = a1;
    ((void (*)(void))__cxa_end_catch)();
    v24 = 0;
  }
  ((void (__fastcall *)(__int64 *, __int64))unk_296C7B8)(&a10, v19);
  v30 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
  v31 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v30);
  return GrahamVR_Company_GrahamVRMods__OwnedMenu(v31, v32);
}


// ===== GrahamVR.Company.GrahamVRMods :: private GrahamVRModMenuDisplay OwnedMenu(GrahamVRModMenuDisplay.MenuKind kind)
// RVA 0x3028490-0x3028650
__int64 __fastcall GrahamVR_Company_GrahamVRMods__OwnedMenu(
        __int64 a1,
        unsigned int a2,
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
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x19
  int v20; // w1
  __int64 v21; // x19
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2

  if ( (unk_6E34DBC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DBC = 1;
  }
  v16 = *(_QWORD *)(a1 + 272);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_HashSet_Int32Enum___Contains)(
            v16,
            a2,
            M_Method_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind__Contains__)
        & 1) == 0 )
      return 0;
    v16 = *(_QWORD *)(a1 + 40);
    if ( v16 != 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &a12,
        v16,
        M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
      a10 = 0;
      a11 = &a12;
      while ( 1 )
      {
        do
        {
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a12,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__)
              & 1) == 0 )
          {
            v17 = 0;
LABEL_15:
            ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
            return v17;
          }
          v17 = a14;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
        }
        while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) == 0 );
        if ( v17 == 0 )
          break;
        if ( *(_DWORD *)(v17 + 32) == a2 )
          goto LABEL_15;
      }
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  v19 = v18;
  if ( v20 != 1 )
  {
LABEL_22:
    ((void (__fastcall *)(__int64 *))unk_296C788)(&a10);
    v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v19);
    v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
    return GrahamVR_Company_GrahamVRMods__StackAbove(v24, v25, v26);
  }
  v21 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v18);
  a10 = v21;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
    a11,
    M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
  if ( v21 != 0 )
  {
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v21);
    goto LABEL_22;
  }
  return 0;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void StackAbove(GrahamVRModMenuDisplay bottom, List<GrahamVRModMenuDisplay> stacked)
// RVA 0x3028650-0x3028924
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRMods__StackAbove(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x23
  __int64 v18; // x0
  __int64 v19; // x20
  float v20; // s8
  float v21; // s0
  float v22; // s8
  float v23; // s0
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x0
  int v27; // w8
  float v28; // s0
  __int64 result; // x0
  __int64 v30; // x0
  __int64 v31; // x19
  int v32; // w1
  __int64 v33; // x19
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x1

  if ( (unk_6E34DBD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRHandFollower___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DBD = 1;
  }
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  v19 = 0;
  if ( (v18 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_30;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a2,
            M_Method_UnityEngine_Component_GetComponent_GrahamVRHandFollower___);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = 0.0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
  {
    v18 = GrahamVR_Company_GrahamVRMods__BaseHeight(a1, v19);
    if ( a2 == 0 )
      goto LABEL_30;
    v22 = v21;
    GrahamVR_Company_GrahamVRModMenuDisplay__get_BoardHeight(a2);
    v20 = (float)(v22 + v23) + *(float *)(a1 + 72);
  }
  v18 = GrahamVR_Company_GrahamVRMods__ResetHeight(a1, a2);
  if ( a3 != 0 )
  {
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      a3,
      M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__MoveNext__)
          & 1) == 0 )
        return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                 &a13,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay__Dispose__);
      v24 = a14;
      if ( a14 == 0 )
        break;
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              a14,
              M_Method_UnityEngine_Component_GetComponent_GrahamVRHandFollower___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0) & 1) == 0 )
      {
        GrahamVR_Company_GrahamVRMods__BaseHeight(a1, v25);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
        if ( (v26 & 1) != 0 )
        {
          if ( v19 == 0 )
            goto LABEL_31;
          if ( v25 == 0 )
            goto LABEL_32;
          v27 = *(_DWORD *)(v19 + 32);
          *(float *)(v25 + 60) = v20;
          *(_DWORD *)(v25 + 32) = v27;
        }
        GrahamVR_Company_GrahamVRModMenuDisplay__get_BoardHeight(v24);
        v20 = v20 + (float)(v28 + *(float *)(a1 + 72));
      }
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_30:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_31:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_32:
  v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
  v31 = v30;
  if ( v32 != 1 )
    goto LABEL_35;
  v33 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v30);
  a10 = v33;
  ((void (*)(void))__cxa_end_catch)();
  result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
             a11,
             *v14);
  if ( v33 != 0 )
  {
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v33);
LABEL_35:
    ((void (__fastcall *)(__int64 *))unk_296C788)(&a10);
    v34 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v31);
    v35 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v34);
    return GrahamVR_Company_GrahamVRMods__RefreshMenu(v35, v36);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void RefreshMenu(GrahamVRModMenuDisplay menu)
// RVA 0x3028924-0x3028DD0
__int64 __fastcall GrahamVR_Company_GrahamVRMods__RefreshMenu(
        __int64 *a1,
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
  __int64 v14; // x21
  __int64 result; // x0
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x8
  __int64 v25; // x9
  int *v26; // x10
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x9
  int *v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  int v39; // w0
  __int64 *i; // x8
  __int64 v41; // x22
  __int64 v42; // x8
  __int64 v43; // x9
  int *v44; // x10
  __int64 v45; // x0
  int v46; // s0
  int v47; // w8
  __int64 v48; // x0
  __int64 v49; // x0
  _QWORD *v50; // x8
  _QWORD *v51; // x0
  __int64 v52; // x0
  __int64 v53; // x21
  int v54; // w1
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x1

  v14 = 115556352;
  if ( (unk_6E34DC5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_GrahamVRMenuButton__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_GrahamVRMenuButton__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SIZE_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0_00);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_x_NO_ROOM);
    unk_6E34DC5 = 1;
  }
  a14 = 0;
  HIDWORD(a12) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_63;
    v14 = *(_QWORD *)(a2 + 248);
    if ( v14 == 0 )
      goto LABEL_63;
    v18 = *(_QWORD *)v14;
    v19 = *(unsigned __int16 *)(*(_QWORD *)v14 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v14 + 302LL) != 0 )
    {
      v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
      while ( *((_QWORD *)v20 - 1) != M_System_Collections_Generic_IEnumerable_GrahamVRMenuButton__TypeInfo )
      {
        --v19;
        v20 += 4;
        if ( v19 == 0 )
          goto LABEL_12;
      }
      v21 = v18 + 16LL * *v20 + 312;
    }
    else
    {
LABEL_12:
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
              *(_QWORD *)(a2 + 248),
              M_System_Collections_Generic_IEnumerable_GrahamVRMenuButton__TypeInfo,
              0);
    }
    v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))v21)(v14, *(_QWORD *)(v21 + 8));
    a14 = v22;
    a10 = 0;
    a11 = &a14;
    if ( v22 != 0 )
    {
      v23 = v22;
      while ( 1 )
      {
        v24 = *(_QWORD *)v23;
        v25 = *(unsigned __int16 *)(*(_QWORD *)v23 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v23 + 302LL) != 0 )
        {
          v26 = (int *)(*(_QWORD *)(v24 + 176) + 8LL);
          while ( *((_QWORD *)v26 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v25;
            v26 += 4;
            if ( v25 == 0 )
              goto LABEL_20;
          }
          v27 = v24 + 16LL * *v26 + 312;
        }
        else
        {
LABEL_20:
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v23,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v27)(v23, *(_QWORD *)(v27 + 8)) & 1) == 0 )
          break;
        v14 = a14;
        if ( a14 == 0 )
        {
          v32 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_62:
          result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v32);
          goto LABEL_63;
        }
        v28 = *(_QWORD *)a14;
        v29 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v30 = (int *)(*(_QWORD *)(v28 + 176) + 8LL);
          while ( *((_QWORD *)v30 - 1) != M_System_Collections_Generic_IEnumerator_GrahamVRMenuButton__TypeInfo )
          {
            --v29;
            v30 += 4;
            if ( v29 == 0 )
              goto LABEL_28;
          }
          v31 = v28 + 16LL * *v30 + 312;
        }
        else
        {
LABEL_28:
          v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_Generic_IEnumerator_GrahamVRMenuButton__TypeInfo,
                  0);
        }
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))v31)(v14, *(_QWORD *)(v31 + 8));
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v32 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
        if ( (v32 & 1) != 0 )
        {
          if ( v14 == 0 )
            goto LABEL_62;
          v39 = GrahamVR_Company_GrahamVRMods__IsOn((__int64)a1, *(_QWORD *)(v14 + 104), v33, v34, v35, v36, v37, v38);
          if ( ((v39 ^ (*(_BYTE *)(v14 + 129) != 0)) & 1) != 0 )
            GrahamVR_Company_GrahamVRMenuButton__set_Selected(v14, v39 & 1);
        }
        v23 = a14;
        if ( a14 == 0 )
          goto LABEL_37;
      }
    }
    else
    {
LABEL_37:
      ((void (*)(void))unk_2D83BE0)();
    }
    v14 = 0;
    for ( i = &a14; ; i = a11 )
    {
      v41 = *i;
      if ( *i != 0 )
      {
        v42 = *(_QWORD *)v41;
        v43 = *(unsigned __int16 *)(*(_QWORD *)v41 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v41 + 302LL) != 0 )
        {
          v44 = (int *)(*(_QWORD *)(v42 + 176) + 8LL);
          while ( *((_QWORD *)v44 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v43;
            v44 += 4;
            if ( v43 == 0 )
              goto LABEL_44;
          }
          v45 = v42 + 16LL * *v44 + 312;
        }
        else
        {
LABEL_44:
          v45 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v41, M_System_IDisposable_TypeInfo, 0);
        }
        (*(void (__fastcall **)(__int64, _QWORD))v45)(v41, *(_QWORD *)(v45 + 8));
      }
      if ( v14 == 0 )
      {
        v14 = *(_QWORD *)(a2 + 256);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
        if ( (result & 1) == 0 )
          return result;
        if ( *((_BYTE *)a1 + 480) != 0 )
        {
          v46 = *((_DWORD *)a1 + 60);
          v47 = *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL);
          a1 = (__int64 *)&StringLiteral_x_NO_ROOM;
        }
        else
        {
          v46 = *((_DWORD *)a1 + 59);
          v47 = *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL);
          a1 = &StringLiteral_x;
        }
        HIDWORD(a12) = v46;
        if ( v47 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v48 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
        v49 = ((__int64 (__fastcall *)(char *, _QWORD, __int64, _QWORD))System_Single__ToString_2)(
                (char *)&a12 + 4,
                StringLiteral_0_00,
                v48,
                0);
        result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Concat_4)(
                   StringLiteral_SIZE_,
                   v49,
                   *a1,
                   0);
        v50 = *(_QWORD **)(a2 + 256);
        if ( v50 != nullptr )
        {
          a1 = (__int64 *)result;
          v51 = (*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD, _QWORD))(*v50 + 1352LL))(
                  v50,
                  *(_QWORD *)(a2 + 256),
                  *(_QWORD *)(*v50 + 1360LL));
          result = ((__int64 (__fastcall *)(_QWORD *, __int64 *, _QWORD))System_String__op_Inequality)(v51, a1, 0);
          if ( (result & 1) == 0 )
            return result;
          result = *(_QWORD *)(a2 + 256);
          if ( result != 0 )
            return (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD))(*(_QWORD *)result + 1368LL))(
                     result,
                     a1,
                     *(_QWORD *)(*(_QWORD *)result + 1376LL));
        }
LABEL_63:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
      }
      v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v14);
      v53 = v52;
      if ( v54 != 1 )
        break;
      v14 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v52);
      a10 = v14;
      ((void (*)(void))__cxa_end_catch)();
    }
    ((void (__fastcall *)(__int64 *))unk_296A10C)(&a10);
    v55 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v53);
    v56 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v55);
    return GrahamVR_Company_GrahamVRMods__BaseHeight(v56, v57);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private float BaseHeight(GrahamVRHandFollower f)
// RVA 0x3028DD0-0x3028E78
__int64 __fastcall GrahamVR_Company_GrahamVRMods__BaseHeight(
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
  __int64 v12; // x0
  __int64 result; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x1

  if ( (unk_6E34DBE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRHandFollower__float__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRHandFollower__float__set_Item__);
    unk_6E34DBE = 1;
  }
  v12 = *(_QWORD *)(a1 + 312);
  HIDWORD(a10) = 0;
  if ( v12 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, char *, _QWORD))System_Collections_Generic_Dictionary_object__float___TryGetValue)(
               v12,
               a2,
               (char *)&a10 + 4,
               M_Method_System_Collections_Generic_Dictionary_GrahamVRHandFollower__float__TryGetValue__);
    if ( (result & 1) != 0 )
      return result;
    if ( a2 != 0 )
    {
      v14 = *(_QWORD *)(a1 + 312);
      HIDWORD(a10) = *(_DWORD *)(a2 + 60);
      if ( v14 != 0 )
        return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__float___set_Item)(
                 v14,
                 a2,
                 M_Method_System_Collections_Generic_Dictionary_GrahamVRHandFollower__float__set_Item__);
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMods__ResetHeight(v15, v16);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void ResetHeight(GrahamVRModMenuDisplay menu)
// RVA 0x3028E78-0x3028F50
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ResetHeight(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  int v12; // s0
  __int64 v13; // x0

  if ( (unk_6E34DBF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRHandFollower___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DBF = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0) & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_14;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a2,
           M_Method_UnityEngine_Component_GetComponent_GrahamVRHandFollower___);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    result = GrahamVR_Company_GrahamVRMods__BaseHeight(a1, v4, v6, v7, v8, v9, v10, v11);
    if ( v4 != 0 )
    {
      *(_DWORD *)(v4 + 60) = v12;
      return result;
    }
LABEL_14:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMods__EquipMenu(v13);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public void EquipMenu(string itemId, bool equip)
// RVA 0x3028F50-0x30290C0
void __fastcall GrahamVR_Company_GrahamVRMods__EquipMenu(__int64 a1, __int64 a2, char a3)
{
  __int64 MenuItem; // x0
  __int64 v7; // x21
  unsigned int v8; // w23
  _QWORD *v9; // x8
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (unk_6E34DC0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___isn_t_one_of_the_Menu_Items_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMods_RightMenu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMods_LeftMenu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamMods___);
    unk_6E34DC0 = 1;
  }
  MenuItem = GrahamVR_Company_GrahamVRMods__FindMenuItem(a1, a2);
  if ( MenuItem != 0 )
  {
    v7 = MenuItem;
    v8 = *(_DWORD *)(MenuItem + 16);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v8 >= 3 )
      v9 = &StringLiteral_GrahamMods_LeftMenu;
    else
      v9 = &StringLiteral_GrahamMods_RightMenu;
    v10 = *v9;
    if ( (a3 & 1) != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetString)(*v9, *(_QWORD *)(v7 + 24), 0);
    }
    else
    {
      v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(*v9, 0);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v11, *(_QWORD *)(v7 + 24), 0)
          & 1) != 0 )
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_PlayerPrefs__DeleteKey)(v10, 0);
    }
    JUMPOUT(0x62E7028);
  }
  ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
    StringLiteral__GrahamMods___,
    a2,
    StringLiteral___isn_t_one_of_the_Menu_Items_,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  JUMPOUT(0x62A6F24);
}


// ===== GrahamVR.Company.GrahamVRMods :: private GrahamVRMods.MenuItem FindMenuItem(string itemId)
// RVA 0x30290C0-0x3029230
__int64 __fastcall GrahamVR_Company_GrahamVRMods__FindMenuItem(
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
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w1
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E34DC2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__GetEnumerator__);
    unk_6E34DC2 = 1;
  }
  a12 = 0;
  a13 = 0;
  a14 = 0;
  v16 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
    return v16;
  v17 = *(_QWORD *)(a1 + 48);
  if ( v17 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    while ( 1 )
    {
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__MoveNext__)
          & 1) == 0 )
      {
        v16 = 0;
LABEL_11:
        ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a12,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__Dispose__);
        return v16;
      }
      v16 = a14;
      if ( a14 == 0 )
        break;
      if ( (((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Equals_3)(
              *(_QWORD *)(a14 + 24),
              a2,
              5,
              0)
          & 1) != 0 )
        goto LABEL_11;
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
  v20 = v19;
  if ( v21 == 1 )
  {
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
    a10 = v22;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMods_MenuItem__Dispose__);
    if ( v22 == 0 )
      return 0;
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
  }
  ((void (__fastcall *)(__int64 *))unk_296C7E8)(&a10);
  v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
  v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
  return GrahamVR_Company_GrahamVRMods__IsMenuEquipped(v24);
}


// ===== GrahamVR.Company.GrahamVRMods :: public bool IsMenuEquipped(string itemId)
// RVA 0x3029230-0x30292F8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__IsMenuEquipped(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0
  unsigned int v11; // w22
  _QWORD *v12; // x8

  if ( (unk_6E34DC1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMods_RightMenu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMods_LeftMenu);
    unk_6E34DC1 = 1;
  }
  result = GrahamVR_Company_GrahamVRMods__FindMenuItem(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( result != 0 )
  {
    v11 = *(_DWORD *)(result + 16);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v11 >= 3 )
      v12 = &StringLiteral_GrahamMods_LeftMenu;
    else
      v12 = &StringLiteral_GrahamMods_RightMenu;
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_PlayerPrefs__GetString_0)(*v12, 0);
    JUMPOUT(0x5059A24);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private bool TryBeginPress()
// RVA 0x30292F8-0x3029348
bool __fastcall GrahamVR_Company_GrahamVRMods__TryBeginPress(__int64 a1)
{
  float v2; // s0
  float v3; // s9
  float v4; // s8

  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  v3 = *(float *)(a1 + 328);
  v4 = v2;
  if ( v2 >= v3 )
    *(float *)(a1 + 328) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.12;
  return v4 >= v3;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void Buzz(bool leftHand)
// RVA 0x3029348-0x30293A4
__int64 __fastcall GrahamVR_Company_GrahamVRMods__Buzz(
        __int64 result,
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
  float v10; // s0
  __int64 v11; // x19
  __int64 v12; // x0
  __int64 v13; // x0
  float v14; // s0
  __int64 v15; // x1

  v10 = *(float *)(result + 216);
  a9 = 0;
  a10 = 0;
  if ( v10 > 0.0 )
  {
    v11 = result;
    if ( (a2 & 1) != 0 )
      v12 = 4;
    else
      v12 = 5;
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v12, 0);
    v14 = *(float *)(v11 + 216);
    a9 = v13;
    a10 = v15;
    return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
             &a9,
             0,
             0,
             v14,
             0.04);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: public override void OnJoinedRoom()
// RVA 0x30293A4-0x30293C8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__OnJoinedRoom(__int64 a1)
{
  __int64 result; // x0

  result = GrahamVR_Company_GrahamVRMods__AreModsAllowed(a1);
  if ( (result & 1) == 0 )
    return GrahamVR_Company_GrahamVRMods__ResetAllMods(a1);
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void ApplyMovement()
// RVA 0x30293C8-0x30294E8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ApplyMovement(float32x2_t *a1)
{
  __int64 Movement; // x20
  __int64 result; // x0
  unsigned __int64 v4; // x21
  float v5; // s0
  float v6; // s1
  __int64 v7; // x0

  if ( (unk_6E34DCD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DCD = 1;
  }
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Movement, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = a1[45].n64_u64[0];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))UnityEngine_Object__op_Inequality)(
               Movement,
               v4,
               0);
    if ( (result & 1) != 0 )
    {
      a1[45].n64_u64[0] = Movement;
      result = ((__int64 (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(&a1[45], Movement);
      if ( Movement == 0 )
        goto LABEL_22;
      a1[46].n64_u64[0] = *(unsigned __int64 *)(Movement + 32);
      a1[47].n64_u32[0] = *(_DWORD *)(Movement + 112);
    }
    if ( a1[27].n64_u8[4] != 0 )
    {
      v5 = 1.0;
      if ( a1[14].n64_f32[0] >= 1.0 )
        v5 = a1[14].n64_f32[0];
    }
    else
    {
      v5 = 1.0;
    }
    if ( a1[27].n64_u8[5] != 0 && v5 <= a1[14].n64_f32[1] )
      v5 = a1[14].n64_f32[1];
    if ( Movement != 0 )
    {
      v6 = a1[30].n64_f32[0];
      *(float32x2_t *)(Movement + 32) = vmul_n_f32(vmul_n_f32(a1[46], v5), sqrtf(v6));
      *(float *)(Movement + 112) = v6 * a1[47].n64_f32[0];
      return result;
    }
LABEL_22:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Company_GrahamVRMods__ApplyLongArms(v7);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void ApplyLongArms()
// RVA 0x30294E8-0x30295D8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ApplyLongArms(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0
  long double v6; // q0
  __int64 v7; // x8
  __int64 v8; // x0

  if ( (unk_6E34DCE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRPhysicsRig___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DCE = 1;
  }
  v2 = *(_QWORD *)(a1 + 408);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRPhysicsRig___);
    *(_QWORD *)(a1 + 408) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 408, v3);
  }
  v4 = *(_QWORD *)(a1 + 408);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 408);
    if ( *(_BYTE *)(a1 + 222) != 0 )
    {
      LODWORD(v6) = *(_DWORD *)(a1 + 120);
      if ( v7 != 0 )
      {
LABEL_14:
        *(_DWORD *)(v7 + 96) = LODWORD(v6);
        return result;
      }
    }
    else
    {
      *(_QWORD *)&v6 = 0;
      if ( v7 != 0 )
        goto LABEL_14;
    }
    v8 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v6);
    return GrahamVR_Company_GrahamVRMods__HidePlatforms(v8);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void HidePlatforms()
// RVA 0x30295D8-0x302969C
__int64 __fastcall GrahamVR_Company_GrahamVRMods__HidePlatforms(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (unk_6E34DD8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DD8 = 1;
  }
  v2 = *(_QWORD *)(a1 + 416);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 416);
    if ( v3 == 0 )
    {
LABEL_14:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMods__SendRgb(v6, v7);
    }
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v3, 0, 0);
  }
  v4 = *(_QWORD *)(a1 + 424);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 424) != 0 )
      JUMPOUT(0x62F1A18);
    goto LABEL_14;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private bool SendRgb(bool on)
// RVA 0x302969C-0x3029928
__int64 __fastcall GrahamVR_Company_GrahamVRMods__SendRgb(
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
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  unsigned int v17; // w21
  __int64 v18; // x21
  __int64 v19; // x22
  unsigned int v20; // w23
  __int64 v21; // x24
  __int64 v22; // x0
  __int64 v23; // x25
  __int64 v24; // x0
  __int64 v26; // x0
  __int64 v27; // x0

  if ( (unk_6E34DDB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SetRGBMonkey);
    unk_6E34DDB = 1;
  }
  GrahamVR_Company_GrahamVRMods__get_LocalAvatar();
  v12 = v11;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) == 0 )
  {
    if ( v12 == 0 )
      goto LABEL_37;
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v12, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0) & 1) == 0 )
    {
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v12, 0);
      if ( v14 == 0 )
        goto LABEL_37;
      if ( *(_DWORD *)(v14 + 148) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
        {
          GrahamVR_Networking_GrahamVRNetworkPlayer__SetRGBMonkey(v12, a2 & 1, 0);
          return 1;
        }
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v12, 0);
        if ( v15 != 0 )
        {
          if ( *(_BYTE *)(v15 + 104) != 0 )
          {
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v12, 0);
            if ( v16 == 0 )
              goto LABEL_37;
            v17 = *(_DWORD *)(v16 + 148);
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))Photon_Pun_PhotonNetwork__RemoveBufferedRPCs)(
              v17,
              StringLiteral_SetRGBMonkey,
              0,
              0);
          }
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v12, 0);
          v19 = StringLiteral_SetRGBMonkey;
          if ( (a2 & 1) != 0 )
            v20 = 3;
          else
            v20 = 0;
          v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
          BYTE4(a10) = a2 & 1;
          v22 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
          if ( v21 != 0 )
          {
            v23 = v22;
            if ( v22 != 0 )
            {
              v22 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v21 + 64LL));
              if ( v22 == 0 )
                goto LABEL_39;
            }
            if ( *(_DWORD *)(v21 + 24) == 0 )
            {
LABEL_38:
              v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
LABEL_39:
              v26 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v22);
              v27 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v26, 0);
              return GrahamVR_Company_GrahamVRMods__ApplyGravity(v27);
            }
            *(_QWORD *)(v21 + 32) = v23;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v23);
            if ( v18 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                v18,
                v19,
                v20,
                v21,
                0);
              if ( (a2 & 1) == 0 )
              {
                v24 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v12, 0);
                if ( v24 != 0 )
                {
                  if ( *(_BYTE *)(v24 + 104) != 0 )
                    GrahamVR_Networking_GrahamVRNetworkPlayer__RefreshPlayerValues(v12, 0);
                  return 1;
                }
                goto LABEL_37;
              }
              return 1;
            }
          }
        }
LABEL_37:
        v22 = ((__int64 (*)(void))unk_2D83BE0)();
        goto LABEL_38;
      }
    }
  }
  return 0;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void ApplyGravity()
// RVA 0x3029928-0x3029A14
__int64 __fastcall GrahamVR_Company_GrahamVRMods__ApplyGravity(__int64 a1, long double a2)
{
  float v3; // s1
  float v4; // s2
  float32x2_t v5; // d3
  int32x2_t v6; // d2
  float v7; // s8
  __int64 result; // x0
  int v9; // w8
  bool v10; // w8
  long double v11; // [xsp+0h] [xbp+0h]

  if ( (unk_6E34DCF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34DCF = 1;
  }
  *(_QWORD *)&a2 = *(_QWORD *)(a1 + 332);
  v3 = *(float *)(a1 + 340);
  if ( *(_BYTE *)(a1 + 226) != 0 )
  {
    v4 = *(float *)(a1 + 132);
    *(float32x2_t *)&a2 = vmul_n_f32(*(float32x2_t *)&a2, v4);
    v3 = v3 * v4;
  }
  v5.n64_u64[0] = vneg_f32(*(float32x2_t *)&a2).n64_u64[0];
  v6.n64_u64[0] = vdup_n_s32(*(_BYTE *)(a1 + 227) == 0).n64_u64[0];
  if ( *(_BYTE *)(a1 + 227) != 0 )
    v7 = -v3;
  else
    v7 = v3;
  *(int8x8_t *)&a2 = vbsl_s8(vcltz_s32(vshl_n_s32(v6, 0x1Fu)), *(int8x8_t *)&a2, v5);
  v11 = a2;
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    a2 = v11;
  }
  result = ((__int64 (__fastcall *)(_QWORD, long double, float, float))UnityEngine_Physics__set_gravity)(
             0,
             a2,
             *((float *)&a2 + 1),
             v7);
  v9 = *(unsigned __int8 *)(a1 + 226);
  *(float *)(a1 + 352) = v7;
  *(_QWORD *)(a1 + 344) = *(_QWORD *)&v11;
  v10 = v9 != 0 || *(_BYTE *)(a1 + 227) != 0;
  *(_BYTE *)(a1 + 356) = v10;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private static void KeepMomentum()
// RVA 0x3029A14-0x3029AA8
float GrahamVR_Company_GrahamVRMods__KeepMomentum()
{
  __int64 Movement; // x19
  float result; // s0
  __int64 v2; // x0

  if ( (unk_6E34DD4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DD4 = 1;
  }
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Movement, 0, 0) & 1) != 0 )
  {
    if ( Movement != 0 )
    {
      GrahamVR_GrahamVRContinuousMovementPhysics__AddKnockback(Movement, 0, 0.15);
    }
    else
    {
      v2 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMods__ReadVelocity(v2);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private static Vector3 ReadVelocity(XRNode node)
// RVA 0x3029AA8-0x3029B7C
// local variable allocation has failed, the output may be wrong!
float GrahamVR_Company_GrahamVRMods__ReadVelocity(
        unsigned int a1,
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
  void *v17; // x8
  __int64 v18; // x0
  void *v19; // x1
  void **p_vr_top; // x19
  gcc_va_list va; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF

  if ( (unk_6E34DE4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E34DE4 = 1;
  }
  va_start(va, a16);
  v17 = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(a1, 0);
  v18 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  va[0].__stack = v17;
  va[0].__gr_top = v19;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  p_vr_top = &va[0].__vr_top;
  if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD, void **, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue_3)(
          va,
          *(_QWORD *)(*(_QWORD *)(v18 + 184) + 192LL),
          &va[0].__vr_top,
          0)
      & 1) == 0 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    p_vr_top = *(void ***)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  return *(float *)p_vr_top;
}


// ===== GrahamVR.Company.GrahamVRMods :: private static bool ReadGrip(XRNode node)
// RVA 0x3029B7C-0x3029BE4
bool __fastcall GrahamVR_Company_GrahamVRMods__ReadGrip(unsigned int a1)
{
  if ( (unk_6E34DE3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34DE3 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_GrahamVRPCInput__Grip(a1, 0) > 0.5;
}


// ===== GrahamVR.Company.GrahamVRMods :: private void UpdatePlatform(ref GameObject platform, Transform hand, bool gripHeld)
// RVA 0x3029BE4-0x302A13C
__int64 __fastcall GrahamVR_Company_GrahamVRMods__UpdatePlatform(__int64 a1, __int64 *a2, __int64 a3, char a4)
{
  __int64 result; // x0
  __int64 v9; // x23
  long double v10; // q0
  __int64 Platform; // x0
  __int64 v12; // x0
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x0
  float v16; // s3
  float v17; // s4
  float v18; // s1
  float v19; // s2
  float v20; // s0
  float v21; // s1
  float v22; // s11
  float v23; // s1
  float v24; // s12
  float v25; // s2
  float v26; // s13
  float *v27; // x8
  float v28; // s8
  float v29; // s15
  float v30; // s14
  float v31; // s0
  float v32; // s1
  float v33; // s1
  float v34; // s2
  float *v35; // x8
  float v36; // s8
  float v37; // s10
  float v38; // s14
  float v39; // s0
  float v40; // s1
  float v41; // s0
  float v42; // s11
  float v43; // s12
  float v44; // s13
  float *v45; // x8
  float v46; // s11
  float v47; // s1
  float v48; // s12
  float v49; // s2
  float v50; // s13
  float v51; // s3
  float v52; // s14
  float v53; // s9
  float *v54; // x8
  float v55; // s8
  float v56; // s10
  float v57; // s15
  __int64 v58; // x21
  float v59; // s1
  float v60; // s2
  float v61; // s3
  __int64 v62; // x0
  __int64 v63; // x0
  float v64; // [xsp+4h] [xbp+4h]
  float v65; // [xsp+8h] [xbp+8h]
  float v66; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34DD6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DD6 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0);
  if ( (result & 1) == 0 )
  {
    v9 = *a2;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) != 0 )
    {
      Platform = GrahamVR_Company_GrahamVRMods__MakePlatform(a1);
      *a2 = Platform;
      ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a2, Platform);
    }
    v12 = *a2;
    if ( (a4 & 1) != 0 )
    {
      if ( v12 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v12, 0);
        if ( (result & 1) != 0 )
          return result;
        v13 = *(_QWORD *)(a1 + 144);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) == 0 )
        {
          v20 = *(float *)(a1 + 240);
          v17 = *(float *)(a1 + 152) * v20;
          v21 = *(float *)(a1 + 156) * v20;
          *(float *)&v10 = *(float *)(a1 + 160) * v20;
          v66 = v21;
          goto LABEL_25;
        }
        v14 = *(_QWORD *)(a1 + 144);
        if ( v14 != 0 )
        {
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0);
          if ( v15 != 0 )
          {
            *(float *)&v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v15, 0);
            v16 = *(float *)(a1 + 240);
            v17 = *(float *)&v10 * v16;
            v66 = v18 * v16;
            *(float *)&v10 = v19 * v16;
LABEL_25:
            if ( a3 == 0 )
              goto LABEL_57;
            v64 = *(float *)&v10;
            v65 = v17;
            v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a3, 0);
            v24 = v23;
            v26 = v25;
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v27 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v28 = v27[6];
            v29 = v27[7];
            v30 = v27[8];
            if ( byte_6E346A5[1] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
              byte_6E346A5[1] = 1;
            }
            v31 = (float)(v30 * v30) + (float)((float)(v28 * v28) + (float)(v29 * v29));
            if ( v31 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
            {
              v32 = (float)(v26 * v30) + (float)((float)(v22 * v28) + (float)(v24 * v29));
              v22 = v22 - (float)((float)(v28 * v32) / v31);
              v24 = v24 - (float)((float)(v29 * v32) / v31);
              v26 = v26 - (float)((float)(v30 * v32) / v31);
            }
            if ( (float)((float)((float)(v22 * v22) + (float)(v24 * v24)) + (float)(v26 * v26)) < 0.001 )
            {
              v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(a3, 0);
              v24 = v33;
              v26 = v34;
              if ( byte_6E343E6[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343E6[0] = 1;
              }
              v35 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v37 = v35[6];
              v36 = v35[7];
              v38 = v35[8];
              if ( byte_6E346A5[1] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
                byte_6E346A5[1] = 1;
              }
              v39 = (float)(v38 * v38) + (float)((float)(v37 * v37) + (float)(v36 * v36));
              if ( v39 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
              {
                v40 = (float)(v26 * v38) + (float)((float)(v22 * v37) + (float)(v24 * v36));
                v22 = v22 - (float)((float)(v37 * v40) / v39);
                v24 = v24 - (float)((float)(v36 * v40) / v39);
                v26 = v26 - (float)((float)(v38 * v40) / v39);
              }
            }
            if ( byte_6E3446D[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v41 = sqrtf((float)(v26 * v26) + (float)((float)(v22 * v22) + (float)(v24 * v24)));
            if ( v41 <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v45 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v42 = *v45;
              v43 = v45[1];
              v44 = v45[2];
            }
            else
            {
              v42 = v22 / v41;
              v43 = v24 / v41;
              v44 = v26 / v41;
            }
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            *(float *)&v10 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                               0,
                               v42,
                               v43,
                               v44,
                               *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                               *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                               *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
            v46 = *(float *)&v10;
            v48 = v47;
            v50 = v49;
            v52 = v51;
            if ( byte_6E3446D[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E3446D[2] = 1;
            }
            if ( *a2 == 0 )
              goto LABEL_57;
            v53 = *(float *)(a1 + 240);
            v54 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v56 = v54[10];
            v55 = v54[11];
            v57 = v54[9];
            v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(*a2, 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
            if ( v58 == 0 )
              goto LABEL_57;
            v61 = (float)(fabsf(v66) * 0.5) + (float)(v53 * 0.04);
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
              v58,
              0,
              (float)(v57 * v61) + *(float *)&v10,
              (float)(v56 * v61) + v59,
              (float)(v55 * v61) + v60,
              v46,
              v48,
              v50,
              v52);
            if ( *a2 == 0 )
              goto LABEL_57;
            v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(*a2, 0);
            *(float *)&v10 = v65;
            if ( v62 == 0 )
              goto LABEL_57;
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
              v62,
              0,
              v65,
              v66,
              v64);
            if ( *a2 == 0 )
              goto LABEL_57;
UnityEngine_GameObject$$SetActive:
            JUMPOUT(0x62F1A18);
          }
        }
      }
    }
    else if ( v12 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v12, 0);
      if ( (result & 1) == 0 )
        return result;
      if ( *a2 != 0 )
        goto UnityEngine_GameObject$$SetActive;
    }
LABEL_57:
    v63 = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v10);
    return GrahamVR_Company_GrahamVRMods__MakePlatform(v63);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private GameObject MakePlatform()
// RVA 0x302A13C-0x302A418
__int64 __fastcall GrahamVR_Company_GrahamVRMods__MakePlatform(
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
  __int64 v12; // x19
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 Body; // x20
  __int64 v16; // x0
  int v17; // w8
  __int64 v18; // x21
  unsigned int v19; // w28
  __int64 v20; // x8
  __int64 v21; // x22
  __int64 v22; // x23
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x23
  unsigned __int64 v26; // x29
  __int64 v27; // x24
  __int64 v29; // x0

  if ( (unk_6E34DD7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_TryGetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mod_Platform);
    unk_6E34DD7 = 1;
  }
  v11 = *(_QWORD *)(a1 + 144);
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 144);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
            v12,
            M_Method_UnityEngine_Object_Instantiate_GameObject___);
    if ( v13 == 0 )
      goto LABEL_38;
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__CreatePrimitive)(3, 0);
    if ( v14 == 0 )
      goto LABEL_38;
    v13 = v14;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v14, StringLiteral_Mod_Platform, 0);
  }
  if ( (((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))UnityEngine_GameObject__TryGetComponent_object_)(
          v13,
          &a10,
          M_Method_UnityEngine_GameObject_TryGetComponent_Rigidbody___)
      & 1) != 0 )
  {
    if ( a10 == 0 )
      goto LABEL_38;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(a10, 1, 0);
    if ( a10 == 0 )
      goto LABEL_38;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_useGravity)(a10, 0, 0);
  }
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Body, 0, 0) & 1) == 0 )
    goto LABEL_36;
  if ( Body != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            Body,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    if ( v16 != 0 )
    {
      v17 = *(_DWORD *)(v16 + 24);
      v18 = v16;
      if ( v17 >= 1 )
      {
        v19 = 0;
        while ( v19 < v17 )
        {
          v20 = v18 + 8LL * (int)v19;
          v21 = *(_QWORD *)(v20 + 32);
          if ( v21 == 0 )
            goto LABEL_38;
          v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(
                  *(_QWORD *)(v20 + 32),
                  0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v22, Body, 0) & 1) != 0 )
          {
            v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                    v13,
                    1,
                    M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider____0);
            if ( v23 == 0 )
              goto LABEL_38;
            v24 = *(_QWORD *)(v23 + 24);
            v25 = v23;
            if ( (int)v24 >= 1 )
            {
              v26 = 0;
              while ( v26 < (unsigned int)v24 )
              {
                v27 = *(_QWORD *)(v25 + 32 + 8 * v26);
                if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                  v27,
                  v21,
                  1,
                  0);
                LODWORD(v24) = *(_DWORD *)(v25 + 24);
                if ( (__int64)++v26 >= (int)v24 )
                  goto LABEL_35;
              }
              break;
            }
          }
LABEL_35:
          v17 = *(_DWORD *)(v18 + 24);
          if ( (int)++v19 >= v17 )
            goto LABEL_36;
        }
        ((void (*)(void))unk_2D83BE8)();
        goto LABEL_38;
      }
LABEL_36:
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v13, 0, 0);
      return v13;
    }
  }
LABEL_38:
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMods__PublishSize(v29);
}


// ===== GrahamVR.Company.GrahamVRMods :: private void PublishSize()
// RVA 0x302A418-0x302A5E4
float __fastcall GrahamVR_Company_GrahamVRMods__PublishSize(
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
  float result; // s0
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x19
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x1
  __int64 v21; // x2

  if ( (unk_6E34DE0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Scale);
    unk_6E34DE0 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v12 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v13, 0);
    v14 = StringLiteral_Scale;
    HIDWORD(a10) = *(_DWORD *)(a1 + 240);
    v15 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
    if ( v13 == 0 )
      goto LABEL_22;
    v15 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))ExitGames_Client_Photon_Hashtable__set_Item)(
            v13,
            v14,
            v15,
            0);
    if ( v12 == 0 )
      goto LABEL_22;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
      v12,
      v13,
      0,
      0,
      0);
    *(_BYTE *)(a1 + 452) = 1;
    GrahamVR_Company_GrahamVRMods__get_LocalAvatar();
    v17 = v16;
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
      if ( (v15 & 1) != 0 )
      {
        if ( v17 == 0 )
          goto LABEL_22;
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v17, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0 )
        {
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v17, 0);
          if ( v15 != 0 )
          {
            if ( *(_DWORD *)(v15 + 148) != 0 )
              GrahamVR_Networking_GrahamVRNetworkPlayer__RefreshPlayerValues(v17, 0);
            return result;
          }
LABEL_22:
          v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
          return GrahamVR_Company_GrahamVRMods__CeilingRoom(v19, v20, v21);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMods :: private float CeilingRoom(Rigidbody body, Transform root)
// RVA 0x302A5E4-0x302A868
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Company_GrahamVRMods__CeilingRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int64 a12,
        int a13)
{
  float v16; // s1
  float v17; // s14
  float v18; // s11
  float v19; // s1
  float v20; // s12
  float v21; // s2
  float v22; // s8
  float v23; // s1
  float v24; // s2
  __int64 v25; // x21
  float *v26; // x8
  float v27; // s15
  float v28; // s9
  float v29; // s10
  float v30; // s13
  float v31; // s11
  float v32; // s12
  float v33; // s14
  float v34; // s8
  __int64 IsPlayerOrProp; // x0
  float v36; // s9
  unsigned __int64 v37; // x21
  __int64 v38; // x22
  __int64 i; // x23
  __int64 v40; // x8
  __int128 *v41; // x8
  __int128 v42; // q0
  __int128 v43; // q1
  __int64 v44; // x10
  __int64 v45; // x0
  float v46; // s0
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x2
  long double v50; // q0

  if ( (unk_6E34DDD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34DDD = 1;
  }
  v16 = *(float *)(a1 + 184);
  *(__int128 *)((char *)&a11 + 12) = 0u;
  a10 = 0u;
  a11 = 0u;
  if ( v16 >= 0.5 )
    v17 = v16;
  else
    v17 = 0.5;
  if ( a2 != 0 )
  {
    v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(a2, 0);
    v20 = v19;
    v22 = v21;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v23 = *(float *)(a1 + 240);
    v24 = v17 * *(float *)(a1 + 168);
    v25 = *(_QWORD *)(a1 + 464);
    v26 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v27 = fminf(v23, 1.0);
    v28 = v26[6];
    v29 = v26[7];
    v30 = v26[8];
    v31 = v18 + (float)(v28 * (float)(v23 * 0.25));
    v32 = v20 + (float)(v29 * (float)(v23 * 0.25));
    v33 = v22 + (float)(v30 * (float)(v23 * 0.25));
    v34 = v24 + 0.5;
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    IsPlayerOrProp = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_Physics__SphereCastNonAlloc)(
                       v25,
                       0xFFFFFFFFLL,
                       1,
                       0,
                       v31,
                       v32,
                       v33,
                       v27 * 0.15,
                       v28,
                       v29,
                       v30,
                       v34);
    if ( (int)IsPlayerOrProp < 1 )
      return;
    v36 = v34;
    v37 = 0;
    v38 = (unsigned int)IsPlayerOrProp;
    for ( i = 32; ; i += 44 )
    {
      v40 = *(_QWORD *)(a1 + 464);
      if ( v40 == 0 )
        break;
      if ( v37 >= *(unsigned int *)(v40 + 24) )
        goto LABEL_23;
      v41 = (__int128 *)(v40 + i);
      v42 = *v41;
      v43 = v41[1];
      v44 = *((_QWORD *)v41 + 4);
      a13 = *((_DWORD *)v41 + 10);
      a12 = v44;
      a10 = v42;
      a11 = v43;
      if ( ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a10, 0) > 0.0 )
      {
        v45 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a10, 0);
        IsPlayerOrProp = GrahamVR_Company_GrahamVRMods__IsPlayerOrProp(a1, v45, a3);
        if ( (IsPlayerOrProp & 1) == 0
          && ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a10, 0) >= (float)(fmaxf(*(float *)(a1 + 240), 0.5) * 1.4) )
        {
          v46 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a10, 0);
          if ( v36 >= v46 )
            v36 = v46;
        }
      }
      if ( v38 == ++v37 )
        return;
    }
  }
  IsPlayerOrProp = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
  v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(IsPlayerOrProp);
  GrahamVR_Company_GrahamVRMods__SpaceToGrow(v47, v48, v49, v50);
}


// ===== GrahamVR.Company.GrahamVRMods :: private bool SpaceToGrow(Rigidbody body, Transform root, float size)
// RVA 0x302A868-0x302AAB8
__int64 __fastcall GrahamVR_Company_GrahamVRMods__SpaceToGrow(__int64 a1, __int64 a2, __int64 a3, float a4)
{
  float v8; // s13
  float v9; // s0
  float v10; // s1
  float v11; // s11
  float v12; // s2
  float v13; // s9
  float *v14; // x8
  float v15; // s10
  float v16; // s15
  float v17; // s11
  float v18; // s0
  float v19; // s2
  float v20; // s1
  float v21; // s14
  float v22; // s6
  float v23; // s12
  float v24; // s10
  float v25; // s11
  float v26; // s13
  float v27; // s1
  float v28; // s8
  float *v29; // x8
  float v30; // s5
  float v31; // s14
  float v32; // s4
  __int64 v33; // x21
  float v34; // s15
  float v35; // s10
  float v36; // s12
  float v37; // s9
  __int64 v38; // x0
  char v39; // w21
  __int64 IsPlayerOrProp; // x0
  unsigned __int64 v41; // x22
  __int64 v42; // x23
  __int64 v43; // x8
  __int64 v46; // x0
  __int64 v47; // x1
  __int64 v48; // x2
  float v49; // [xsp+4h] [xbp+4h]
  float v50; // [xsp+8h] [xbp+8h]
  float v51; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34DDE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34DDE = 1;
  }
  if ( *(float *)(a1 + 184) >= 0.5 )
    v8 = *(float *)(a1 + 184);
  else
    v8 = 0.5;
  if ( a2 != 0 )
  {
    v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(a2, 0);
    v11 = v10;
    v50 = v12;
    v51 = v9;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v13 = a4 * 0.6;
    v14 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v15 = v14[6];
    v16 = v14[8];
    v17 = v11 + (float)((float)(a4 * 0.6) * v14[7]);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(a2, 0);
    v21 = v20;
    v22 = v19;
    if ( byte_6E343E6[0] == 0 )
    {
      v23 = v15;
      v24 = v19;
      v49 = v17;
      v25 = v8;
      v26 = v18;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v22 = v24;
      v15 = v23;
      v18 = v26;
      v8 = v25;
      v17 = v49;
      byte_6E343E6[0] = 1;
    }
    v27 = v8 * a4;
    v28 = a4 * 0.35;
    v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v30 = v27 - v28;
    v31 = v21 + (float)((float)(v27 - v28) * v29[7]);
    if ( v31 <= v17 )
    {
      v39 = 1;
    }
    else
    {
      v32 = v13 * v16;
      v33 = *(_QWORD *)(a1 + 472);
      v34 = v51 + (float)(v13 * v15);
      v35 = v50 + v32;
      v36 = v18 + (float)(v30 * v29[6]);
      v37 = v22 + (float)(v30 * v29[8]);
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v38 = v33;
      v39 = 1;
      IsPlayerOrProp = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__OverlapCapsuleNonAlloc)(
                         v38,
                         0xFFFFFFFFLL,
                         1,
                         0,
                         v34,
                         v17,
                         v35,
                         v36,
                         v31,
                         v37,
                         v28);
      if ( (int)IsPlayerOrProp >= 1 )
      {
        v41 = 0;
        v42 = (unsigned int)IsPlayerOrProp - 1LL;
        while ( 1 )
        {
          v43 = *(_QWORD *)(a1 + 472);
          if ( v43 == 0 )
            goto LABEL_24;
          if ( v41 >= *(unsigned int *)(v43 + 24) )
            goto LABEL_25;
          IsPlayerOrProp = GrahamVR_Company_GrahamVRMods__IsPlayerOrProp(a1, *(_QWORD *)(v43 + 8 * v41 + 32), a3);
          v39 = IsPlayerOrProp;
          if ( (IsPlayerOrProp & 1) != 0 && v42 != v41++ )
            continue;
          return v39 & 1;
        }
      }
    }
    return v39 & 1;
  }
LABEL_24:
  IsPlayerOrProp = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_25:
  v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(IsPlayerOrProp);
  return GrahamVR_Company_GrahamVRMods__IsPlayerOrProp(v46, v47, v48);
}


// ===== GrahamVR.Company.GrahamVRMods :: private bool IsPlayerOrProp(Collider c, Transform root)
// RVA 0x302AAB8-0x302AC8C
__int64 __fastcall GrahamVR_Company_GrahamVRMods__IsPlayerOrProp(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // x22
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x19
  __int64 v17; // x0

  if ( (unk_6E34DDF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DDF = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    return 1;
  if ( a2 == 0 )
    goto LABEL_29;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(a2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
    return 1;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a3, 0, 0) & 1) != 0 )
  {
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
    if ( v8 == 0 )
      goto LABEL_29;
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v8, a3, 0) & 1) != 0 )
      return 1;
  }
  v9 = *(_QWORD *)(a1 + 416);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
  {
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
    if ( *(_QWORD *)(a1 + 416) == 0 )
      goto LABEL_29;
    v11 = v10;
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__get_transform)(*(_QWORD *)(a1 + 416), 0);
    if ( v11 == 0 )
      goto LABEL_29;
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v11, v12, 0) & 1) != 0 )
      return 1;
  }
  v13 = *(_QWORD *)(a1 + 424);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) == 0 )
    return 0;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
  v15 = *(_QWORD *)(a1 + 424);
  if ( v15 != 0 )
  {
    v16 = v14;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v15, 0);
    if ( v16 != 0 )
      JUMPOUT(0x6303704);
  }
LABEL_29:
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMods___ctor(v17);
}


// ===== GrahamVR.Company.GrahamVRMods :: public void .ctor()
// RVA 0x302AC8C-0x302B838
__int64 __fastcall GrahamVR_Company_GrahamVRMods___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x10
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 v12; // x9
  __int64 v13; // x10
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x10
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x10
  __int64 v24; // x0
  __int64 v25; // x21
  __int64 v26; // x8
  __int64 v27; // x9
  __int64 v28; // x10
  __int64 v29; // x0
  __int64 v30; // x21
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x10
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 v36; // x8
  __int64 v37; // x9
  __int64 v38; // x10
  __int64 v39; // x0
  __int64 v40; // x21
  __int64 v41; // x8
  __int64 v42; // x9
  __int64 v43; // x10
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x8
  __int64 v47; // x9
  __int64 v48; // x10
  __int64 v49; // x10
  __int64 v50; // x10
  __int64 v51; // x10
  __int64 v52; // x20
  __int64 v53; // x8
  __int64 v54; // x9
  __int64 v55; // x10
  __int64 v56; // x0
  __int64 v57; // x20
  __int64 v58; // x8
  __int64 v59; // x9
  __int64 v60; // x10
  __int64 v61; // x10
  __int64 v62; // x10
  __int64 v63; // x0
  __int64 v69; // x20
  __int64 v70; // x20
  __int64 v71; // x20
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x1

  if ( (unk_6E34DE5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Collider___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_GrahamVRHandFollower__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_GrahamVRHandFollower__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRModMenuDisplay__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMods_MenuItem__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RaycastHit___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MINIMENU);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WINTERMENU);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MODMENU);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SMNU);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SUPERMENU);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MiniSizeMenu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PUNCHMENU);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SSZMNU);
    unk_6E34DE5 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRModMenuDisplay__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMods_MenuItem__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem___ctor__);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
  v5 = GrahamVR_Company_GrahamVRMods_MenuItem___ctor(v4, 0);
  if ( v4 != 0 )
  {
    *(_QWORD *)(v4 + 24) = StringLiteral_MiniSizeMenu;
    *(_DWORD *)(v4 + 16) = 0;
    v5 = ((__int64 (*)(void))unk_2D838E4)();
    if ( v3 != 0 )
    {
      v6 = *(_QWORD *)(v3 + 16);
      v7 = M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__;
      ++*(_DWORD *)(v3 + 28);
      if ( v6 != 0 )
      {
        v8 = *(int *)(v3 + 24);
        if ( (unsigned int)v8 >= *(_DWORD *)(v6 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v3,
            v4,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 32) + 192LL) + 112LL));
        }
        else
        {
          v9 = v6 + 8 * v8;
          *(_DWORD *)(v3 + 24) = v8 + 1;
          *(_QWORD *)(v9 + 32) = v4;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 32, v4);
        }
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
        v5 = GrahamVR_Company_GrahamVRMods_MenuItem___ctor(v10, 0);
        if ( v10 != 0 )
        {
          *(_QWORD *)(v10 + 24) = StringLiteral_SMNU;
          *(_DWORD *)(v10 + 16) = 2;
          v5 = ((__int64 (*)(void))unk_2D838E4)();
          v11 = *(_QWORD *)(v3 + 16);
          v12 = M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__;
          ++*(_DWORD *)(v3 + 28);
          if ( v11 != 0 )
          {
            v13 = *(int *)(v3 + 24);
            if ( (unsigned int)v13 >= *(_DWORD *)(v11 + 24) )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                v3,
                v10,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 32) + 192LL) + 112LL));
            }
            else
            {
              v14 = v11 + 8 * v13;
              *(_DWORD *)(v3 + 24) = v13 + 1;
              *(_QWORD *)(v14 + 32) = v10;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v10);
            }
            v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
            v5 = GrahamVR_Company_GrahamVRMods_MenuItem___ctor(v15, 0);
            if ( v15 != 0 )
            {
              *(_QWORD *)(v15 + 24) = StringLiteral_SSZMNU;
              *(_DWORD *)(v15 + 16) = 1;
              v5 = ((__int64 (*)(void))unk_2D838E4)();
              v16 = *(_QWORD *)(v3 + 16);
              v17 = M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__;
              ++*(_DWORD *)(v3 + 28);
              if ( v16 != 0 )
              {
                v18 = *(int *)(v3 + 24);
                if ( (unsigned int)v18 >= *(_DWORD *)(v16 + 24) )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                    v3,
                    v15,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 32) + 192LL) + 112LL));
                }
                else
                {
                  v19 = v16 + 8 * v18;
                  *(_DWORD *)(v3 + 24) = v18 + 1;
                  *(_QWORD *)(v19 + 32) = v15;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 32, v15);
                }
                v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
                v5 = GrahamVR_Company_GrahamVRMods_MenuItem___ctor(v20, 0);
                if ( v20 != 0 )
                {
                  *(_QWORD *)(v20 + 24) = StringLiteral_MINIMENU;
                  *(_DWORD *)(v20 + 16) = 3;
                  v5 = ((__int64 (*)(void))unk_2D838E4)();
                  v21 = *(_QWORD *)(v3 + 16);
                  v22 = M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__;
                  ++*(_DWORD *)(v3 + 28);
                  if ( v21 != 0 )
                  {
                    v23 = *(int *)(v3 + 24);
                    if ( (unsigned int)v23 >= *(_DWORD *)(v21 + 24) )
                    {
                      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                        v3,
                        v20,
                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 32) + 192LL) + 112LL));
                    }
                    else
                    {
                      v24 = v21 + 8 * v23;
                      *(_DWORD *)(v3 + 24) = v23 + 1;
                      *(_QWORD *)(v24 + 32) = v20;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 32, v20);
                    }
                    v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
                    v5 = GrahamVR_Company_GrahamVRMods_MenuItem___ctor(v25, 0);
                    if ( v25 != 0 )
                    {
                      *(_QWORD *)(v25 + 24) = StringLiteral_MODMENU;
                      *(_DWORD *)(v25 + 16) = 4;
                      v5 = ((__int64 (*)(void))unk_2D838E4)();
                      v26 = *(_QWORD *)(v3 + 16);
                      v27 = M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__;
                      ++*(_DWORD *)(v3 + 28);
                      if ( v26 != 0 )
                      {
                        v28 = *(int *)(v3 + 24);
                        if ( (unsigned int)v28 >= *(_DWORD *)(v26 + 24) )
                        {
                          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                            v3,
                            v25,
                            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 32) + 192LL) + 112LL));
                        }
                        else
                        {
                          v29 = v26 + 8 * v28;
                          *(_DWORD *)(v3 + 24) = v28 + 1;
                          *(_QWORD *)(v29 + 32) = v25;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 32, v25);
                        }
                        v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
                        v5 = GrahamVR_Company_GrahamVRMods_MenuItem___ctor(v30, 0);
                        if ( v30 != 0 )
                        {
                          *(_QWORD *)(v30 + 24) = StringLiteral_SUPERMENU;
                          *(_DWORD *)(v30 + 16) = 5;
                          v5 = ((__int64 (*)(void))unk_2D838E4)();
                          v31 = *(_QWORD *)(v3 + 16);
                          v32 = M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__;
                          ++*(_DWORD *)(v3 + 28);
                          if ( v31 != 0 )
                          {
                            v33 = *(int *)(v3 + 24);
                            if ( (unsigned int)v33 >= *(_DWORD *)(v31 + 24) )
                            {
                              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                                v3,
                                v30,
                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 32) + 192LL) + 112LL));
                            }
                            else
                            {
                              v34 = v31 + 8 * v33;
                              *(_DWORD *)(v3 + 24) = v33 + 1;
                              *(_QWORD *)(v34 + 32) = v30;
                              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 32, v30);
                            }
                            v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
                            v5 = GrahamVR_Company_GrahamVRMods_MenuItem___ctor(v35, 0);
                            if ( v35 != 0 )
                            {
                              *(_QWORD *)(v35 + 24) = StringLiteral_WINTERMENU;
                              *(_DWORD *)(v35 + 16) = 8;
                              v5 = ((__int64 (*)(void))unk_2D838E4)();
                              v36 = *(_QWORD *)(v3 + 16);
                              v37 = M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__;
                              ++*(_DWORD *)(v3 + 28);
                              if ( v36 != 0 )
                              {
                                v38 = *(int *)(v3 + 24);
                                if ( (unsigned int)v38 >= *(_DWORD *)(v36 + 24) )
                                {
                                  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                                    v3,
                                    v35,
                                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 32) + 192LL) + 112LL));
                                }
                                else
                                {
                                  v39 = v36 + 8 * v38;
                                  *(_DWORD *)(v3 + 24) = v38 + 1;
                                  *(_QWORD *)(v39 + 32) = v35;
                                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 32, v35);
                                }
                                v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMods_MenuItem_TypeInfo);
                                v5 = GrahamVR_Company_GrahamVRMods_MenuItem___ctor(v40, 0);
                                if ( v40 != 0 )
                                {
                                  *(_QWORD *)(v40 + 24) = StringLiteral_PUNCHMENU;
                                  *(_DWORD *)(v40 + 16) = 9;
                                  v5 = ((__int64 (*)(void))unk_2D838E4)();
                                  v41 = *(_QWORD *)(v3 + 16);
                                  v42 = M_Method_System_Collections_Generic_List_GrahamVRMods_MenuItem__Add__;
                                  ++*(_DWORD *)(v3 + 28);
                                  if ( v41 != 0 )
                                  {
                                    v43 = *(int *)(v3 + 24);
                                    if ( (unsigned int)v43 >= *(_DWORD *)(v41 + 24) )
                                    {
                                      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                                        v3,
                                        v40,
                                        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v42 + 32) + 192LL) + 112LL));
                                    }
                                    else
                                    {
                                      v44 = v41 + 8 * v43;
                                      *(_DWORD *)(v3 + 24) = v43 + 1;
                                      *(_QWORD *)(v44 + 32) = v40;
                                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 32, v40);
                                    }
                                    *(_QWORD *)(a1 + 48) = v3;
                                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v3);
                                    v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__TypeInfo);
                                    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Int32Enum____ctor)(
                                           v45,
                                           M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind___ctor__);
                                    if ( v45 != 0 )
                                    {
                                      v46 = *(_QWORD *)(v45 + 16);
                                      v47 = M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__Add__;
                                      ++*(_DWORD *)(v45 + 28);
                                      if ( v46 != 0 )
                                      {
                                        v48 = *(int *)(v45 + 24);
                                        if ( (unsigned int)v48 >= *(_DWORD *)(v46 + 24) )
                                        {
                                          v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Int32Enum___AddWithResize)(
                                                 v45,
                                                 8,
                                                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 32) + 192LL) + 112LL));
                                          v46 = *(_QWORD *)(v45 + 16);
                                          v47 = M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__Add__;
                                          ++*(_DWORD *)(v45 + 28);
                                          if ( v46 == 0 )
                                            goto LABEL_75;
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v45 + 24) = v48 + 1;
                                          *(_DWORD *)(v46 + 4 * v48 + 32) = 8;
                                          ++*(_DWORD *)(v45 + 28);
                                        }
                                        v49 = *(int *)(v45 + 24);
                                        if ( (unsigned int)v49 >= *(_DWORD *)(v46 + 24) )
                                        {
                                          v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Int32Enum___AddWithResize)(
                                                 v45,
                                                 5,
                                                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 32) + 192LL) + 112LL));
                                          v46 = *(_QWORD *)(v45 + 16);
                                          v47 = M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__Add__;
                                          ++*(_DWORD *)(v45 + 28);
                                          if ( v46 == 0 )
                                            goto LABEL_75;
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v45 + 24) = v49 + 1;
                                          *(_DWORD *)(v46 + 4 * v49 + 32) = 5;
                                          ++*(_DWORD *)(v45 + 28);
                                        }
                                        v50 = *(int *)(v45 + 24);
                                        if ( (unsigned int)v50 >= *(_DWORD *)(v46 + 24) )
                                        {
                                          v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Int32Enum___AddWithResize)(
                                                 v45,
                                                 4,
                                                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 32) + 192LL) + 112LL));
                                          v46 = *(_QWORD *)(v45 + 16);
                                          v47 = M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__Add__;
                                          ++*(_DWORD *)(v45 + 28);
                                          if ( v46 == 0 )
                                            goto LABEL_75;
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v45 + 24) = v50 + 1;
                                          *(_DWORD *)(v46 + 4 * v50 + 32) = 4;
                                          ++*(_DWORD *)(v45 + 28);
                                        }
                                        v51 = *(int *)(v45 + 24);
                                        if ( (unsigned int)v51 >= *(_DWORD *)(v46 + 24) )
                                        {
                                          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Int32Enum___AddWithResize)(
                                            v45,
                                            3,
                                            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 32) + 192LL) + 112LL));
                                        }
                                        else
                                        {
                                          *(_DWORD *)(v45 + 24) = v51 + 1;
                                          *(_DWORD *)(v46 + 4 * v51 + 32) = 3;
                                        }
                                        *(_QWORD *)(a1 + 56) = v45;
                                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v45);
                                        v52 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__TypeInfo);
                                        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Int32Enum____ctor)(
                                               v52,
                                               M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind___ctor__);
                                        if ( v52 != 0 )
                                        {
                                          v53 = *(_QWORD *)(v52 + 16);
                                          v54 = M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__Add__;
                                          ++*(_DWORD *)(v52 + 28);
                                          if ( v53 != 0 )
                                          {
                                            v55 = *(int *)(v52 + 24);
                                            if ( (unsigned int)v55 >= *(_DWORD *)(v53 + 24) )
                                            {
                                              ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Int32Enum___AddWithResize)(
                                                v52,
                                                9,
                                                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v54 + 32) + 192LL) + 112LL));
                                            }
                                            else
                                            {
                                              *(_DWORD *)(v52 + 24) = v55 + 1;
                                              *(_DWORD *)(v53 + 4 * v55 + 32) = 9;
                                            }
                                            *(_QWORD *)(a1 + 64) = v52;
                                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v52);
                                            v56 = M_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__TypeInfo;
                                            *(_DWORD *)(a1 + 72) = 1017370378;
                                            v57 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v56);
                                            v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Int32Enum____ctor)(
                                                   v57,
                                                   M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind___ctor__);
                                            if ( v57 != 0 )
                                            {
                                              v58 = *(_QWORD *)(v57 + 16);
                                              v59 = M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__Add__;
                                              ++*(_DWORD *)(v57 + 28);
                                              if ( v58 != 0 )
                                              {
                                                v60 = *(int *)(v57 + 24);
                                                if ( (unsigned int)v60 >= *(_DWORD *)(v58 + 24) )
                                                {
                                                  v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Int32Enum___AddWithResize)(
                                                         v57,
                                                         1,
                                                         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 32) + 192LL) + 112LL));
                                                  v58 = *(_QWORD *)(v57 + 16);
                                                  v59 = M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__Add__;
                                                  ++*(_DWORD *)(v57 + 28);
                                                  if ( v58 == 0 )
                                                    goto LABEL_75;
                                                }
                                                else
                                                {
                                                  *(_DWORD *)(v57 + 24) = v60 + 1;
                                                  *(_DWORD *)(v58 + 4 * v60 + 32) = 1;
                                                  ++*(_DWORD *)(v57 + 28);
                                                }
                                                v61 = *(int *)(v57 + 24);
                                                if ( (unsigned int)v61 < *(_DWORD *)(v58 + 24) )
                                                {
                                                  *(_DWORD *)(v57 + 24) = v61 + 1;
                                                  *(_DWORD *)(v58 + 4 * v61 + 32) = 2;
                                                  ++*(_DWORD *)(v57 + 28);
                                                  goto LABEL_71;
                                                }
                                                v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Int32Enum___AddWithResize)(
                                                       v57,
                                                       2,
                                                       *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 32) + 192LL) + 112LL));
                                                v58 = *(_QWORD *)(v57 + 16);
                                                v59 = M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_MenuKind__Add__;
                                                ++*(_DWORD *)(v57 + 28);
                                                if ( v58 != 0 )
                                                {
LABEL_71:
                                                  v62 = *(int *)(v57 + 24);
                                                  if ( (unsigned int)v62 >= *(_DWORD *)(v58 + 24) )
                                                  {
                                                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Int32Enum___AddWithResize)(
                                                      v57,
                                                      0,
                                                      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v59 + 32) + 192LL) + 112LL));
                                                  }
                                                  else
                                                  {
                                                    *(_DWORD *)(v57 + 24) = v62 + 1;
                                                    *(_DWORD *)(v58 + 4 * v62 + 32) = 0;
                                                  }
                                                  *(_QWORD *)(a1 + 80) = v57;
                                                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v57);
                                                  v63 = M_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind__TypeInfo;
                                                  *(_QWORD *)(a1 + 100) = 0x630000007ALL;
                                                  *(_BYTE *)(a1 + 88) = 1;
                                                  *(_OWORD *)(a1 + 152) = unk_1134730;
                                                  *(long double *)(a1 + 112) = byte_1130D70[1];
                                                  *(_OWORD *)(a1 + 128) = unk_1134BD0;
                                                  *(_QWORD *)(a1 + 168) = 0x3DCCCCCD40400000LL;
                                                  *(_DWORD *)(a1 + 176) = 0x40000000;
                                                  *(_OWORD *)(a1 + 192) = unk_11342F0;
                                                  *(_BYTE *)(a1 + 180) = 1;
                                                  *(_QWORD *)(a1 + 208) = 0x4000000040200000LL;
                                                  __asm { FMOV            V0.2S, #1.0 }
                                                  *(_DWORD *)(a1 + 184) = 1072064102;
                                                  *(_BYTE *)(a1 + 188) = 1;
                                                  *(_DWORD *)(a1 + 216) = 1050253722;
                                                  *(_QWORD *)(a1 + 236) = _D0;
                                                  *(_DWORD *)(a1 + 256) = -1027080192;
                                                  *(_BYTE *)(a1 + 244) = 1;
                                                  *(_QWORD *)(a1 + 248) = 0x3CA3D70A3F800000LL;
                                                  *(_DWORD *)(a1 + 264) = 1065353216;
                                                  v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v63);
                                                  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_HashSet_Int32Enum____ctor)(
                                                    v69,
                                                    M_Method_System_Collections_Generic_HashSet_GrahamVRModMenuDisplay_MenuKind___ctor__);
                                                  *(_QWORD *)(a1 + 272) = v69;
                                                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v69);
                                                  v70 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRModMenuDisplay__TypeInfo);
                                                  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
                                                    v70,
                                                    M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay___ctor__);
                                                  *(_QWORD *)(a1 + 304) = v70;
                                                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 304, v70);
                                                  v71 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_GrahamVRHandFollower__float__TypeInfo);
                                                  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__float____ctor)(
                                                    v71,
                                                    M_Method_System_Collections_Generic_Dictionary_GrahamVRHandFollower__float___ctor__);
                                                  *(_QWORD *)(a1 + 312) = v71;
                                                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 312, v71);
                                                  v72 = M_UnityEngine_RaycastHit___TypeInfo;
                                                  *(_WORD *)(a1 + 440) = 257;
                                                  *(_DWORD *)(a1 + 448) = -1082130432;
                                                  *(_BYTE *)(a1 + 452) = 1;
                                                  v73 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v72, 16);
                                                  *(_QWORD *)(a1 + 464) = v73;
                                                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 464, v73);
                                                  v74 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                          M_UnityEngine_Collider___TypeInfo,
                                                          16);
                                                  *(_QWORD *)(a1 + 472) = v74;
                                                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 472, v74);
                                                  JUMPOUT(0x568A860);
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
        }
      }
    }
  }
LABEL_75:
  v75 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return GrahamVR_Company_GrahamVRMods_MenuItem___ctor(v75, v76);
}


// ===== GrahamVRMods.MenuItem :: public void .ctor()
// RVA 0x302B838-0x302B840
void GrahamVR_Company_GrahamVRMods_MenuItem___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMods.<> :: public void .ctor()
// RVA 0x302B840-0x302B848
void GrahamVR_Company_GrahamVRMods___c__DisplayClass159_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMods.<> :: internal bool <Awake>b__0(GrahamVRMods.MenuItem m)
// RVA 0x302B848-0x302B868
bool __fastcall GrahamVR_Company_GrahamVRMods___c__DisplayClass159_0___Awake_b__0(__int64 a1, __int64 a2)
{
  return a2 != 0 && *(_DWORD *)(a2 + 16) == *(_DWORD *)(a1 + 16);
}


// ===== GrahamVRMods.<> :: public void .ctor()
// RVA 0x302B868-0x302B870
void GrahamVR_Company_GrahamVRMods___c__DisplayClass160_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMods.<> :: internal void <Start>b__0()
// RVA 0x302B870-0x302B890
void __fastcall GrahamVR_Company_GrahamVRMods___c__DisplayClass160_0___Start_b__0(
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
  __int64 v13; // x0
  __int64 v14; // x1

  v12 = *(_QWORD *)(a1 + 24);
  if ( v12 != 0 )
  {
    GrahamVR_Company_GrahamVRMods__Perform(v12, *(_QWORD *)(a1 + 16), 0, a4, a5, a6, a7, a8, a9, a10);
  }
  else
  {
    *(&a9 - 2) = v10;
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Company_GrahamVRMods___c__DisplayClass178_0___ctor(v13, v14);
  }
}


// ===== GrahamVRMods.<> :: public void .ctor()
// RVA 0x302B890-0x302B898
void GrahamVR_Company_GrahamVRMods___c__DisplayClass178_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMods.<> :: internal bool <CheckOwnership>b__0(ItemInstance i)
// RVA 0x302B898-0x302B8C0
__int64 __fastcall GrahamVR_Company_GrahamVRMods___c__DisplayClass178_0___CheckOwnership_b__0(__int64 a1, __int64 a2)
{
  __int64 v2; // x0

  if ( a2 != 0 && *(_QWORD *)(a1 + 16) != 0 )
    JUMPOUT(0x5059A24);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRPunch__get_Active(v2);
}


