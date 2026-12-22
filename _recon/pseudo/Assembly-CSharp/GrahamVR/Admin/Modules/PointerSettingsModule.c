// ===== GrahamVR.Admin.Modules.PointerSettingsModule :: public override string get_Tab()
// RVA 0x2FCB290-0x2FCB2D0
__int64 GrahamVR_Admin_Modules_PointerSettingsModule__get_Tab()
{
  if ( (unk_6E34BA1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    unk_6E34BA1 = 1;
  }
  return StringLiteral_Settings;
}


// ===== GrahamVR.Admin.Modules.PointerSettingsModule :: public override string get_Name()
// RVA 0x2FCB2D0-0x2FCB310
__int64 GrahamVR_Admin_Modules_PointerSettingsModule__get_Name()
{
  if ( (unk_6E34BA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Pointer);
    unk_6E34BA2 = 1;
  }
  return StringLiteral_Pointer;
}


// ===== GrahamVR.Admin.Modules.PointerSettingsModule :: public override int get_Order()
// RVA 0x2FCB310-0x2FCB318
__int64 GrahamVR_Admin_Modules_PointerSettingsModule__get_Order()
{
  return 1;
}


// ===== GrahamVR.Admin.Modules.PointerSettingsModule :: public override string get_Description()
// RVA 0x2FCB318-0x2FCB358
__int64 GrahamVR_Admin_Modules_PointerSettingsModule__get_Description()
{
  if ( (unk_6E34BA3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_The_ray_that_comes_out_of_your_hand_);
    unk_6E34BA3 = 1;
  }
  return StringLiteral_The_ray_that_comes_out_of_your_hand_;
}


// ===== GrahamVR.Admin.Modules.PointerSettingsModule :: public override string get_Keywords()
// RVA 0x2FCB358-0x2FCB398
__int64 GrahamVR_Admin_Modules_PointerSettingsModule__get_Keywords()
{
  if ( (unk_6E34BA4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ray_laser_cursor_hand_angle_down_smoothing);
    unk_6E34BA4 = 1;
  }
  return StringLiteral_ray_laser_cursor_hand_angle_down_smoothing;
}


// ===== GrahamVR.Admin.Modules.PointerSettingsModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FCB398-0x2FCB62C
__int64 __fastcall GrahamVR_Admin_Modules_PointerSettingsModule__OnGUI(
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
  __int64 v12; // x20
  char v13; // w21
  char v14; // w22
  char v15; // w23
  char v16; // w24
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  char v22; // w21
  __int64 result; // x0
  __int64 v24; // x0

  if ( (unk_6E34BA5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Pointer_hand);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Ray_from_the_tubby_hand);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Down);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_0___straight_out_of_the_front_of_the_hand__90___straight_dow);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__deg);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Smoothing);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Start_the_ray_at_the_visible_tubby_hand_instead_of_the_track);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Forward);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Ray_angle);
    unk_6E34BA5 = 1;
  }
  v12 = *(_QWORD *)(a1 + 24);
  HIDWORD(a10) = 0;
  if ( v12 != 0 )
  {
    HIDWORD(a10) = *(_DWORD *)(v12 + 44);
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( a2 != 0 )
    {
      v13 = GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
              a2,
              StringLiteral_Pointer_hand,
              (int *)&a10 + 1,
              *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 184LL) + 8LL),
              -1);
      if ( (v13 & 1) != 0 )
        *(_DWORD *)(v12 + 44) = HIDWORD(a10);
      v14 = GrahamVR_Admin_GrahamVRAdminGui__Slider(
              a2,
              StringLiteral_Ray_angle,
              (float *)(v12 + 48),
              0,
              StringLiteral__deg,
              0.0,
              135.0);
      GrahamVR_Admin_GrahamVRAdminGui__Tooltip();
      v15 = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Ray_from_the_tubby_hand, (bool *)(v12 + 52));
      GrahamVR_Admin_GrahamVRAdminGui__Tooltip();
      v16 = GrahamVR_Admin_GrahamVRAdminGui__Slider(a2, StringLiteral_Smoothing, (float *)(v12 + 80), 2u, 0, 0.0, 0.9);
      GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 2, 0, v17, v18, v19, v20, v21);
      if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Down) & 1) != 0 )
      {
        v22 = 1;
        *(_DWORD *)(v12 + 48) = 1119092736;
      }
      else
      {
        v22 = v13 | v14 | v15 | v16;
      }
      GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
      result = GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Forward);
      if ( (result & 1) != 0 )
      {
        *(_DWORD *)(v12 + 48) = 0;
      }
      else if ( (v22 & 1) == 0 )
      {
        return result;
      }
      return GrahamVR_Admin_GrahamVRAdminPanel__SaveSettings(v12);
    }
  }
  v24 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_PointerSettingsModule___ctor(v24);
}


// ===== GrahamVR.Admin.Modules.PointerSettingsModule :: public void .ctor()
// RVA 0x2FCB62C-0x2FCB634
void GrahamVR_Admin_Modules_PointerSettingsModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


