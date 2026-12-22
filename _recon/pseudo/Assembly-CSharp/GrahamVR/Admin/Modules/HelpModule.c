// ===== GrahamVR.Admin.Modules.HelpModule :: public override string get_Tab()
// RVA 0x2FCBE60-0x2FCBEA0
__int64 GrahamVR_Admin_Modules_HelpModule__get_Tab()
{
  if ( (unk_6E34BB4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    unk_6E34BB4 = 1;
  }
  return StringLiteral_Settings;
}


// ===== GrahamVR.Admin.Modules.HelpModule :: public override string get_Name()
// RVA 0x2FCBEA0-0x2FCBEE0
__int64 GrahamVR_Admin_Modules_HelpModule__get_Name()
{
  if ( (unk_6E34BB5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Help);
    unk_6E34BB5 = 1;
  }
  return StringLiteral_Help;
}


// ===== GrahamVR.Admin.Modules.HelpModule :: public override int get_Order()
// RVA 0x2FCBEE0-0x2FCBEE8
__int64 GrahamVR_Admin_Modules_HelpModule__get_Order()
{
  return 10;
}


// ===== GrahamVR.Admin.Modules.HelpModule :: public override bool get_Wide()
// RVA 0x2FCBEE8-0x2FCBEF0
__int64 GrahamVR_Admin_Modules_HelpModule__get_Wide()
{
  return 1;
}


// ===== GrahamVR.Admin.Modules.HelpModule :: public override string get_Keywords()
// RVA 0x2FCBEF0-0x2FCBF30
__int64 GrahamVR_Admin_Modules_HelpModule__get_Keywords()
{
  if ( (unk_6E34BB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_controls_how_to);
    unk_6E34BB6 = 1;
  }
  return StringLiteral_controls_how_to;
}


// ===== GrahamVR.Admin.Modules.HelpModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FCBF30-0x2FCC0BC
__int64 __fastcall GrahamVR_Admin_Modules_HelpModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v10; // x0

  if ( (unk_6E34BB7 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_New_tools__copy_Scripts_Modules_ExampleTool_cs__rename_the_c);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_2_0);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Pointer_thumbstick_up_down__scroll__Left_right__nudge_a_slid);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Trigger__click__hold_to_drag_sliders_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Version);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Editor__F1_toggles__mouse_points_and_clicks__right_mouse_dra);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Star_a_card__or_use_its_____menu__to_put_it_in_Favorites_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Search__point_at_the_search_box_and_type_on_the_keyboard_tha);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Move_the_panel__hold_grip_while_pointing_at_it__or_pull_the_);
    unk_6E34BB7 = 1;
  }
  if ( a2 != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminGui__BulletText(a2, StringLiteral_Trigger__click__hold_to_drag_sliders_);
    GrahamVR_Admin_GrahamVRAdminGui__BulletText(
      a2,
      StringLiteral_Move_the_panel__hold_grip_while_pointing_at_it__or_pull_the_);
    GrahamVR_Admin_GrahamVRAdminGui__BulletText(
      a2,
      StringLiteral_Pointer_thumbstick_up_down__scroll__Left_right__nudge_a_slid);
    GrahamVR_Admin_GrahamVRAdminGui__BulletText(
      a2,
      StringLiteral_Search__point_at_the_search_box_and_type_on_the_keyboard_tha);
    GrahamVR_Admin_GrahamVRAdminGui__BulletText(
      a2,
      StringLiteral_Star_a_card__or_use_its_____menu__to_put_it_in_Favorites_);
    GrahamVR_Admin_GrahamVRAdminGui__BulletText(
      a2,
      StringLiteral_Editor__F1_toggles__mouse_points_and_clicks__right_mouse_dra);
    GrahamVR_Admin_GrahamVRAdminGui__Spacing(a2, 0, v3, v4, v5, v6, v7, v8);
    GrahamVR_Admin_GrahamVRAdminGui__TextWrapped_0(
      a2,
      StringLiteral_New_tools__copy_Scripts_Modules_ExampleTool_cs__rename_the_c);
    return GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Version, StringLiteral_2_0);
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_HelpModule___ctor(v10);
  }
}


// ===== GrahamVR.Admin.Modules.HelpModule :: public void .ctor()
// RVA 0x2FCC0BC-0x2FCC0C4
void GrahamVR_Admin_Modules_HelpModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


