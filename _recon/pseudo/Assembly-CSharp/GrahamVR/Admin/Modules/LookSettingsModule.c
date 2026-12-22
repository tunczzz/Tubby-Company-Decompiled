// ===== GrahamVR.Admin.Modules.LookSettingsModule :: public override string get_Tab()
// RVA 0x2FCB9D8-0x2FCBA18
__int64 GrahamVR_Admin_Modules_LookSettingsModule__get_Tab()
{
  if ( (unk_6E34BAC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    unk_6E34BAC = 1;
  }
  return StringLiteral_Settings;
}


// ===== GrahamVR.Admin.Modules.LookSettingsModule :: public override string get_Name()
// RVA 0x2FCBA18-0x2FCBA58
__int64 GrahamVR_Admin_Modules_LookSettingsModule__get_Name()
{
  if ( (unk_6E34BAD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Look);
    unk_6E34BAD = 1;
  }
  return StringLiteral_Look;
}


// ===== GrahamVR.Admin.Modules.LookSettingsModule :: public override int get_Order()
// RVA 0x2FCBA58-0x2FCBA60
__int64 GrahamVR_Admin_Modules_LookSettingsModule__get_Order()
{
  return 3;
}


// ===== GrahamVR.Admin.Modules.LookSettingsModule :: public override string get_Keywords()
// RVA 0x2FCBA60-0x2FCBAA0
__int64 GrahamVR_Admin_Modules_LookSettingsModule__get_Keywords()
{
  if ( (unk_6E34BAE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_brightness_bright_dark_opacity_transparent_particles_animati);
    unk_6E34BAE = 1;
  }
  return StringLiteral_brightness_bright_dark_opacity_transparent_particles_animati;
}


// ===== GrahamVR.Admin.Modules.LookSettingsModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FCBAA0-0x2FCBCC8
__int64 __fastcall GrahamVR_Admin_Modules_LookSettingsModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  int v5; // w21
  int v6; // w22
  int v7; // w23
  int v8; // w24
  int v9; // w25
  __int64 v10; // x8
  __int64 result; // x0
  __int64 v12; // x0

  if ( (unk_6E34BAF & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_x);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Turn_it_up_if_post_processing_makes_the_panel_too_dark__1___);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Text_size);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Draw_the_panel_over_walls_and_players_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Brightness);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Always_on_top);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Particles);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Animations);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Background_opacity);
    unk_6E34BAF = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 == 0 )
    goto LABEL_9;
  if ( a2 == 0 )
    goto LABEL_9;
  v5 = GrahamVR_Admin_GrahamVRAdminGui__Slider(
         a2,
         StringLiteral_Brightness,
         (float *)(v4 + 220),
         2u,
         StringLiteral_x,
         0.5,
         2.5);
  GrahamVR_Admin_GrahamVRAdminGui__Tooltip();
  v6 = GrahamVR_Admin_GrahamVRAdminGui__Slider(
         a2,
         StringLiteral_Background_opacity,
         (float *)(v4 + 216),
         2u,
         0,
         0.2,
         1.0);
  v7 = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Animations, (bool *)(v4 + 224));
  v8 = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Particles, (bool *)(v4 + 208));
  v9 = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Always_on_top, (bool *)(v4 + 132));
  GrahamVR_Admin_GrahamVRAdminGui__Tooltip();
  v10 = *(_QWORD *)(v4 + 232);
  if ( v10 != 0 )
  {
    result = GrahamVR_Admin_GrahamVRAdminGui__Slider(
               a2,
               StringLiteral_Text_size,
               (float *)(v10 + 656),
               1u,
               0,
               12.0,
               15.5);
    if ( ((v5 | v6 | v7 | v8 | v9) & 1) != 0 )
      return GrahamVR_Admin_GrahamVRAdminPanel__SaveSettings(v4);
  }
  else
  {
LABEL_9:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_LookSettingsModule___ctor(v12);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.LookSettingsModule :: public void .ctor()
// RVA 0x2FCBCC8-0x2FCBCD0
void GrahamVR_Admin_Modules_LookSettingsModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


