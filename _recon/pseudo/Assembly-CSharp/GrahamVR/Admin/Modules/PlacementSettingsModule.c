// ===== GrahamVR.Admin.Modules.PlacementSettingsModule :: public override string get_Tab()
// RVA 0x2FCB634-0x2FCB674
__int64 GrahamVR_Admin_Modules_PlacementSettingsModule__get_Tab()
{
  if ( (unk_6E34BA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    unk_6E34BA6 = 1;
  }
  return StringLiteral_Settings;
}


// ===== GrahamVR.Admin.Modules.PlacementSettingsModule :: public override string get_Name()
// RVA 0x2FCB674-0x2FCB6B4
__int64 GrahamVR_Admin_Modules_PlacementSettingsModule__get_Name()
{
  if ( (unk_6E34BA7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Placement);
    unk_6E34BA7 = 1;
  }
  return StringLiteral_Placement;
}


// ===== GrahamVR.Admin.Modules.PlacementSettingsModule :: public override int get_Order()
// RVA 0x2FCB6B4-0x2FCB6BC
__int64 GrahamVR_Admin_Modules_PlacementSettingsModule__get_Order()
{
  return 2;
}


// ===== GrahamVR.Admin.Modules.PlacementSettingsModule :: public override string get_Description()
// RVA 0x2FCB6BC-0x2FCB6FC
__int64 GrahamVR_Admin_Modules_PlacementSettingsModule__get_Description()
{
  if ( (unk_6E34BA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Where_the_panel_sits_and_how_big_it_is__Grab_it_with_grip__t);
    unk_6E34BA8 = 1;
  }
  return StringLiteral_Where_the_panel_sits_and_how_big_it_is__Grab_it_with_grip__t;
}


// ===== GrahamVR.Admin.Modules.PlacementSettingsModule :: public override string get_Keywords()
// RVA 0x2FCB6FC-0x2FCB73C
__int64 GrahamVR_Admin_Modules_PlacementSettingsModule__get_Keywords()
{
  if ( (unk_6E34BA9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_move_drag_position_anchor_scale_size_recenter);
    unk_6E34BA9 = 1;
  }
  return StringLiteral_move_drag_position_anchor_scale_size_recenter;
}


// ===== GrahamVR.Admin.Modules.PlacementSettingsModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FCB73C-0x2FCB8B8
void __fastcall GrahamVR_Admin_Modules_PlacementSettingsModule__OnGUI(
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
  int v13; // w24
  int v14; // w21
  __int64 v15; // x0

  if ( (unk_6E34BAA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PlacementSettingsModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_x);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Anchor);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Panel_scale);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Recenter_in_front_of_me);
    unk_6E34BAA = 1;
  }
  v12 = *(_QWORD *)(a1 + 24);
  HIDWORD(a10) = 0;
  if ( v12 == 0 )
    goto LABEL_15;
  HIDWORD(a10) = *(_DWORD *)(v12 + 100);
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_PlacementSettingsModule_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a2 != 0 )
  {
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
            a2,
            StringLiteral_Anchor,
            (int *)&a10 + 1,
            **(_QWORD **)(M_GrahamVR_Admin_Modules_PlacementSettingsModule_TypeInfo + 184LL),
            -1)
        & 1) != 0 )
    {
      *(_DWORD *)(v12 + 100) = HIDWORD(a10);
      GrahamVR_Admin_GrahamVRAdminPanel__ResetPlacement(v12);
      v13 = 1;
    }
    else
    {
      v13 = 0;
    }
    v14 = v13
        | GrahamVR_Admin_GrahamVRAdminGui__Slider(
            a2,
            StringLiteral_Panel_scale,
            (float *)(v12 + 112),
            2u,
            StringLiteral_x,
            0.5,
            1.6)
        & 1;
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Recenter_in_front_of_me) & 1) != 0 )
      GrahamVR_Admin_GrahamVRAdminPanel__ResetPlacement(v12);
    if ( v14 != 0 )
      GrahamVR_Admin_GrahamVRAdminPanel__SaveSettings(v12);
  }
  else
  {
LABEL_15:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_Modules_PlacementSettingsModule___ctor(v15);
  }
}


// ===== GrahamVR.Admin.Modules.PlacementSettingsModule :: public void .ctor()
// RVA 0x2FCB8B8-0x2FCB8C0
void GrahamVR_Admin_Modules_PlacementSettingsModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.PlacementSettingsModule :: private static void .cctor()
// RVA 0x2FCB8C0-0x2FCB9D8
__int64 GrahamVR_Admin_Modules_PlacementSettingsModule___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19

  if ( (unk_6E34BAB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_PlacementSettingsModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_World_locked);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Follow_body);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Above_other_hand);
    unk_6E34BAB = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_Follow_body;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral_World_locked;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        if ( *(_DWORD *)(v1 + 24) > 2u )
        {
          *(_QWORD *)(v1 + 48) = StringLiteral_Above_other_hand;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
          **(_QWORD **)(M_GrahamVR_Admin_Modules_PlacementSettingsModule_TypeInfo + 184LL) = v1;
          JUMPOUT(0x2D838E4);
        }
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_Modules_LookSettingsModule__get_Tab();
}


