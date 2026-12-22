// ===== GrahamVR.Company.FrostbitePassXp :: public static void add_Updated(Action<Dictionary<string, object>> value)
// RVA 0x2FE0610-0x2FE06DC
__int64 __fastcall GrahamVR_Company_FrostbitePassXp__add_Updated(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  bool v7; // zf
  __int64 v8; // x0
  __int64 result; // x0

  if ( (unk_6E34C64 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_FrostbitePassXp_TypeInfo);
    unk_6E34C64 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Company_FrostbitePassXp_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v2, a1, 0);
    if ( v3 == 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v4 = M_System_Action_Dictionary_string__object___TypeInfo;
    v5 = v3;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
           v3,
           M_System_Action_Dictionary_string__object___TypeInfo);
    if ( v6 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2DBC578)(
               *(_QWORD *)(M_GrahamVR_Company_FrostbitePassXp_TypeInfo + 184LL),
               v6,
               v2);
    v7 = result == v2;
    v2 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v4);
  return GrahamVR_Company_GrahamVRFrostbitePass__Apply(v8);
}


// ===== GrahamVR.Company.FrostbitePassXp :: public static void remove_Updated(Action<Dictionary<string, object>> value)
// RVA 0x2FE1810-0x2FE18DC
__int64 __fastcall GrahamVR_Company_FrostbitePassXp__remove_Updated(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x22
  __int64 v5; // x21
  __int64 v6; // x1
  bool v7; // zf
  __int64 v8; // x0
  __int64 result; // x0

  if ( (unk_6E34C65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_FrostbitePassXp_TypeInfo);
    unk_6E34C65 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Company_FrostbitePassXp_TypeInfo + 184LL);
  while ( 1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v2, a1, 0);
    if ( v3 == 0 )
    {
      v6 = 0;
      goto LABEL_8;
    }
    v4 = M_System_Action_Dictionary_string__object___TypeInfo;
    v5 = v3;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
           v3,
           M_System_Action_Dictionary_string__object___TypeInfo);
    if ( v6 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(_QWORD, __int64, __int64))unk_2DBC578)(
               *(_QWORD *)(M_GrahamVR_Company_FrostbitePassXp_TypeInfo + 184LL),
               v6,
               v2);
    v7 = result == v2;
    v2 = result;
    if ( v7 )
      return result;
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v5, v4);
  return GrahamVR_Company_GrahamVRFrostbitePass__OnInventory(v8);
}


// ===== GrahamVR.Company.FrostbitePassXp :: public static Dictionary<string, object> get_Latest()
// RVA 0x2FE4324-0x2FE436C
__int64 GrahamVR_Company_FrostbitePassXp__get_Latest()
{
  if ( (unk_6E34C66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_FrostbitePassXp_TypeInfo);
    unk_6E34C66 = 1;
  }
  return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_FrostbitePassXp_TypeInfo + 184LL) + 8LL);
}


// ===== GrahamVR.Company.FrostbitePassXp :: private static void set_Latest(Dictionary<string, object> value)
// RVA 0x2FE436C-0x2FE43BC
void __fastcall GrahamVR_Company_FrostbitePassXp__set_Latest(__int64 a1)
{
  if ( (unk_6E34C67 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_FrostbitePassXp_TypeInfo);
    unk_6E34C67 = 1;
  }
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_FrostbitePassXp_TypeInfo + 184LL) + 8LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.FrostbitePassXp :: private static void Boot()
// RVA 0x2FE43BC-0x2FE4480
__int64 GrahamVR_Company_FrostbitePassXp__Boot()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0

  if ( (unk_6E34C68 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_FrostbitePassXp___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Frostbite_Pass_XP_);
    unk_6E34C68 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
    v0,
    StringLiteral__Frostbite_Pass_XP_,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v0, 0);
  if ( v0 != 0 )
    JUMPOUT(0x34B4E34);
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
  return GrahamVR_Company_FrostbitePassXp__Update(v2);
}


// ===== GrahamVR.Company.FrostbitePassXp :: private void Update()
// RVA 0x2FE4480-0x2FE45CC
void __fastcall GrahamVR_Company_FrostbitePassXp__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21

  if ( (unk_6E34C69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__Dictionary_string__object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_FrostbitePassXp__Update_b__11_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_addPassPlayXp);
    unk_6E34C69 = 1;
  }
  if ( *(_BYTE *)(a1 + 36) == 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0) >= *(float *)(a1 + 32) )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn(0) & 1) != 0 )
    {
      *(_BYTE *)(a1 + 36) = 1;
      v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__object__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
        v2,
        M_Method_System_Collections_Generic_Dictionary_string__object___ctor__);
      v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__Dictionary_string__object___TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__object____ctor)(
        v3,
        a1,
        M_Method_GrahamVR_Company_FrostbitePassXp__Update_b__11_0__,
        0);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Networking_GrahamVRPlayFab__RunCloud(StringLiteral_addPassPlayXp, v2, v3, 0);
    }
  }
}


// ===== GrahamVR.Company.FrostbitePassXp :: private void OnApplicationPause(bool paused)
// RVA 0x2FE45CC-0x2FE4608
void __fastcall GrahamVR_Company_FrostbitePassXp__OnApplicationPause(__int64 a1, char a2)
{
  float v3; // s8
  float v4; // s0

  if ( (a2 & 1) == 0 )
  {
    v3 = *(float *)(a1 + 32);
    v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0) + 5.0;
    if ( v3 < v4 )
      v4 = v3;
    *(float *)(a1 + 32) = v4;
  }
}


// ===== GrahamVR.Company.FrostbitePassXp :: public void .ctor()
// RVA 0x2FE4608-0x2FE4618
void __fastcall GrahamVR_Company_FrostbitePassXp___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 32) = 1084227584;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.FrostbitePassXp :: private void <Update>b__11_0(bool ok, Dictionary<string, object> res)
// RVA 0x2FE4618-0x2FE4738
__int64 __fastcall GrahamVR_Company_FrostbitePassXp___Update_b__11_0(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // x0
  float v7; // s0
  float v8; // s1
  __int64 v9; // x0
  __int64 v10; // x8

  if ( (unk_6E34C6A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__object__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_FrostbitePassXp_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_error);
    unk_6E34C6A = 1;
  }
  *(_BYTE *)(a1 + 36) = 0;
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_realtimeSinceStartup)(0);
  v8 = 60.0;
  if ( (a2 & 1) != 0 )
    v8 = 300.0;
  *(float *)(a1 + 32) = v8 + v7;
  if ( a3 != 0 && (a2 & 1) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___Remove)(
      a3,
      StringLiteral_error,
      M_Method_System_Collections_Generic_Dictionary_string__object__Remove__);
    if ( unk_6E34CD5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_FrostbitePassXp_TypeInfo);
      unk_6E34CD5 = 1;
    }
    v9 = *(_QWORD *)(M_GrahamVR_Company_FrostbitePassXp_TypeInfo + 184LL);
    *(_QWORD *)(v9 + 8) = a3;
    result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 8, a3);
    v10 = **(_QWORD **)(M_GrahamVR_Company_FrostbitePassXp_TypeInfo + 184LL);
    if ( v10 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v10 + 24))(
               *(_QWORD *)(v10 + 64),
               a3,
               *(_QWORD *)(v10 + 40));
  }
  return result;
}


