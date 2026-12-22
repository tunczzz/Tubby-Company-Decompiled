// ===== Liv.Lck.Tablet.LckHeadsetViewSettingsController :: private void OnEnable()
// RVA 0x4E70AB8-0x4E70BF4
__int64 __fastcall Liv_Lck_Tablet_LckHeadsetViewSettingsController__OnEnable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x0

  if ( (byte_6E38B37[2043] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckHeadsetViewSettingsController_OnCropModeChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckHeadsetViewSettingsController_OnEyeChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2043] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int____ctor)(
           v4,
           a1,
           M_Method_Liv_Lck_Tablet_LckHeadsetViewSettingsController_OnEyeChanged__,
           0);
    if ( v3 == 0 )
      goto LABEL_15;
    Liv_Lck_UI_LckChoiceButton__add_OnSelectionChanged(v3, v4);
  }
  v6 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 48);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int____ctor)(
           v8,
           a1,
           M_Method_Liv_Lck_Tablet_LckHeadsetViewSettingsController_OnCropModeChanged__,
           0);
    if ( v7 == 0 )
    {
LABEL_15:
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      return Liv_Lck_Tablet_LckHeadsetViewSettingsController__SyncVisuals(v9);
    }
    Liv_Lck_UI_LckChoiceButton__add_OnSelectionChanged(v7, v8);
  }
  v9 = a1;
  return Liv_Lck_Tablet_LckHeadsetViewSettingsController__SyncVisuals(v9);
}


// ===== Liv.Lck.Tablet.LckHeadsetViewSettingsController :: private void SyncVisuals()
// RVA 0x4E70BF4-0x4E70CB0
__int64 __fastcall Liv_Lck_Tablet_LckHeadsetViewSettingsController__SyncVisuals(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x0

  if ( (byte_6E38B37[2047] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2047] = 1;
  }
  v2 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = a1[5];
    if ( v4 != 0 )
    {
      v5 = a1[4];
      if ( v5 == 0 )
      {
LABEL_13:
        v7 = ((__int64 (*)(void))unk_2D83BE0)();
        return Liv_Lck_Tablet_LckHeadsetViewSettingsController__OnDisable(v7);
      }
      *(_DWORD *)(v4 + 64) = *(_DWORD *)(v5 + 48) != 0;
      Liv_Lck_UI_LckChoiceButton__UpdateVisuals();
    }
    result = a1[6];
    if ( result != 0 )
    {
      v6 = a1[4];
      if ( v6 != 0 )
      {
        *(_DWORD *)(result + 64) = *(_DWORD *)(v6 + 52) != 0;
        return Liv_Lck_UI_LckChoiceButton__UpdateVisuals();
      }
      goto LABEL_13;
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckHeadsetViewSettingsController :: private void OnDisable()
// RVA 0x4E70CB0-0x4E70DF4
__int64 __fastcall Liv_Lck_Tablet_LckHeadsetViewSettingsController__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x0

  if ( (byte_6E38B37[2044] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckHeadsetViewSettingsController_OnCropModeChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_Tablet_LckHeadsetViewSettingsController_OnEyeChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2044] = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int____ctor)(
           v4,
           a1,
           M_Method_Liv_Lck_Tablet_LckHeadsetViewSettingsController_OnEyeChanged__,
           0);
    if ( v3 == 0 )
    {
LABEL_14:
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      return Liv_Lck_Tablet_LckHeadsetViewSettingsController__OnEyeChanged(v10);
    }
    Liv_Lck_UI_LckChoiceButton__remove_OnSelectionChanged(v3, v4);
  }
  v6 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 48);
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int____ctor)(
           v9,
           a1,
           M_Method_Liv_Lck_Tablet_LckHeadsetViewSettingsController_OnCropModeChanged__,
           0);
    if ( v8 != 0 )
      return Liv_Lck_UI_LckChoiceButton__remove_OnSelectionChanged(v8, v9);
    goto LABEL_14;
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckHeadsetViewSettingsController :: private void OnEyeChanged(int index)
// RVA 0x4E70DF4-0x4E70E90
__int64 __fastcall Liv_Lck_Tablet_LckHeadsetViewSettingsController__OnEyeChanged(__int64 a1)
{
  __int64 v2; // x21
  __int64 result; // x0
  __int64 v4; // x0

  if ( (byte_6E38B37[2045] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2045] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 32) != 0 )
    {
      return Liv_Lck_LckHeadsetCamera__set_Eye();
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LckHeadsetViewSettingsController__OnCropModeChanged(v4);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckHeadsetViewSettingsController :: private void OnCropModeChanged(int index)
// RVA 0x4E70E90-0x4E70F2C
__int64 __fastcall Liv_Lck_Tablet_LckHeadsetViewSettingsController__OnCropModeChanged(__int64 a1)
{
  __int64 v2; // x21
  __int64 result; // x0
  __int64 v4; // x0

  if ( (byte_6E38B37[2046] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2046] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_QWORD *)(a1 + 32) != 0 )
    {
      return Liv_Lck_LckHeadsetCamera__set_CropMode();
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_Tablet_LckHeadsetViewSettingsController___ctor(v4);
    }
  }
  return result;
}


// ===== Liv.Lck.Tablet.LckHeadsetViewSettingsController :: public void .ctor()
// RVA 0x4E70F2C-0x4E70F34
void Liv_Lck_Tablet_LckHeadsetViewSettingsController___ctor()
{
  JUMPOUT(0x62F49EC);
}


