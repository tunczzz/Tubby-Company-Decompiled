// ===== Liv.Lck.Settings.LckSettings :: public static LckSettings get_Instance()
// RVA 0x4E4D314-0x4E4D534
__int64 Liv_Lck_Settings_LckSettings__get_Instance()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x19
  char v3; // w8
  int v4; // w9
  __int64 v5; // x19
  __int64 v6; // x0

  if ( (byte_6E38B37[1610] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Settings_LckSettings_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_LckSettings___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_ScriptableObject_CreateInstance_LckSettings___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Settings_loaded_from_Resources);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LckSettings);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_using_default_settings_because_LckSettings_asset_not_fou);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_not_able_to_load_settings__LckSettings_asset_expected_to);
    byte_6E38B37[1610] = 1;
  }
  v0 = **(_QWORD **)(M_Liv_Lck_Settings_LckSettings_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0) & 1) != 0 )
  {
    v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
           StringLiteral_LckSettings,
           M_Method_UnityEngine_Resources_Load_LckSettings___);
    **(_QWORD **)(M_Liv_Lck_Settings_LckSettings_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Liv_Lck_Settings_LckSettings_TypeInfo + 184LL),
      v1);
    v2 = **(_QWORD **)(M_Liv_Lck_Settings_LckSettings_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
    v4 = *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL);
    if ( (v3 & 1) != 0 )
    {
      if ( v4 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__Log)(StringLiteral_LCK_Settings_loaded_from_Resources, 0);
    }
    else
    {
      if ( v4 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
        StringLiteral_LCK_not_able_to_load_settings__LckSettings_asset_expected_to,
        0);
    }
  }
  v5 = **(_QWORD **)(M_Liv_Lck_Settings_LckSettings_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_ScriptableObject__CreateInstance_object_)(M_Method_UnityEngine_ScriptableObject_CreateInstance_LckSettings___);
    **(_QWORD **)(M_Liv_Lck_Settings_LckSettings_TypeInfo + 184LL) = v6;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_Liv_Lck_Settings_LckSettings_TypeInfo + 184LL),
      v6);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogError)(
      StringLiteral_LCK_using_default_settings_because_LckSettings_asset_not_fou,
      0);
  }
  return **(_QWORD **)(M_Liv_Lck_Settings_LckSettings_TypeInfo + 184LL);
}


// ===== Liv.Lck.Settings.LckSettings :: private void OnValidate()
// RVA 0x4E5A55C-0x4E5A5A4
__int64 __fastcall Liv_Lck_Settings_LckSettings__OnValidate(__int64 a1)
{
  _QWORD *v1; // x19
  __int64 result; // x0
  __int64 v3; // x0

  v1 = (_QWORD *)(a1 + 56);
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 56), 0);
  if ( (result & 1) == 0 )
  {
    if ( *v1 != 0 )
    {
      *v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__Trim)(*v1, 0);
      JUMPOUT(0x2D838E4);
    }
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_Settings_LckSettings___ctor(v3);
  }
  return result;
}


// ===== Liv.Lck.Settings.LckSettings :: public void .ctor()
// RVA 0x4E5A5A4-0x4E5A72C
void __fastcall Liv_Lck_Settings_LckSettings___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x1

  if ( (byte_6E38B37[1611] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MyGame);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MyGamePrefix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_yyyy_MM_dd_HH_mm_ss_1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MyGameAlbum);
    byte_6E38B37[1611] = 1;
  }
  v2 = StringLiteral_;
  *(_BYTE *)(a1 + 24) = 1;
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  *(_QWORD *)(a1 + 40) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_QWORD *)(a1 + 64) = StringLiteral_MyGame;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_QWORD *)(a1 + 72) = StringLiteral_MyGamePrefix;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  *(_QWORD *)(a1 + 80) = StringLiteral_MyGameAlbum;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  *(_QWORD *)(a1 + 88) = StringLiteral_yyyy_MM_dd_HH_mm_ss_1;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  v3 = StringLiteral_Hand;
  *(_WORD *)(a1 + 100) = 257;
  *(_BYTE *)(a1 + 102) = 1;
  *(_DWORD *)(a1 + 124) = 1132068864;
  *(_OWORD *)(a1 + 104) = *(_OWORD *)&byte_1132020[656];
  *(_QWORD *)(a1 + 132) = 0x30000BB80LL;
  *(_QWORD *)(a1 + 144) = v3;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  JUMPOUT(0x62F4A60);
}


