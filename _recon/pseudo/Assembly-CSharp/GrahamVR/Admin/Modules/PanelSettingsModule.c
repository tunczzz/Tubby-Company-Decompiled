// ===== GrahamVR.Admin.Modules.PanelSettingsModule :: public override string get_Tab()
// RVA 0x2FCAED0-0x2FCAF10
__int64 GrahamVR_Admin_Modules_PanelSettingsModule__get_Tab()
{
  if ( (unk_6E34B9C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    unk_6E34B9C = 1;
  }
  return StringLiteral_Settings;
}


// ===== GrahamVR.Admin.Modules.PanelSettingsModule :: public override string get_Name()
// RVA 0x2FCAF10-0x2FCAF50
__int64 GrahamVR_Admin_Modules_PanelSettingsModule__get_Name()
{
  if ( (unk_6E34B9D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Controls);
    unk_6E34B9D = 1;
  }
  return StringLiteral_Controls;
}


// ===== GrahamVR.Admin.Modules.PanelSettingsModule :: public override int get_Order()
// RVA 0x2FCAF50-0x2FCAF58
__int64 GrahamVR_Admin_Modules_PanelSettingsModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.PanelSettingsModule :: public override string get_Description()
// RVA 0x2FCAF58-0x2FCAF98
__int64 GrahamVR_Admin_Modules_PanelSettingsModule__get_Description()
{
  if ( (unk_6E34B9E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Which_button_opens_the_panel_);
    unk_6E34B9E = 1;
  }
  return StringLiteral_Which_button_opens_the_panel_;
}


// ===== GrahamVR.Admin.Modules.PanelSettingsModule :: public override string get_Keywords()
// RVA 0x2FCAF98-0x2FCAFD8
__int64 GrahamVR_Admin_Modules_PanelSettingsModule__get_Keywords()
{
  if ( (unk_6E34B9F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_toggle_button_menu_open_haptics_vibration);
    unk_6E34B9F = 1;
  }
  return StringLiteral_toggle_button_menu_open_haptics_vibration;
}


// ===== GrahamVR.Admin.Modules.PanelSettingsModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FCAFD8-0x2FCB288
__int64 __fastcall GrahamVR_Admin_Modules_PanelSettingsModule__OnGUI(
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
  int v13; // w21
  __int64 v14; // x0
  int v15; // w9
  int v16; // w21
  __int64 v17; // x2
  __int64 v18; // x3
  __int64 v19; // x4
  __int64 v20; // x5
  __int64 v21; // x6
  __int64 v22; // x7
  __int64 *v23; // x8
  __int64 v25; // x0

  if ( (unk_6E34BA0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Haptics);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Factory_reset);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__s);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Not_saved__rememberSettings_is_off__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Reset_all_settings);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hold_with_it);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Toggle_button);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Saved_on_this_device_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Factory_reset__every_tool_off_and_back_to_default__theme__Tu);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hold_time);
    unk_6E34BA0 = 1;
  }
  v12 = *(_QWORD *)(a1 + 24);
  a10 = 0;
  if ( v12 == 0 )
    goto LABEL_24;
  HIDWORD(a10) = *(_DWORD *)(v12 + 32);
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a2 != 0 )
  {
    v13 = 0;
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
            a2,
            StringLiteral_Toggle_button,
            (int *)&a10 + 1,
            **(_QWORD **)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 184LL),
            -1)
        & 1) != 0
      && HIDWORD(a10) != 0 )
    {
      v13 = 1;
      *(_DWORD *)(v12 + 32) = HIDWORD(a10);
    }
    v14 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
    v15 = *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL);
    LODWORD(a10) = *(_DWORD *)(v12 + 36);
    if ( v15 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo;
    }
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
            a2,
            StringLiteral_Hold_with_it,
            (int *)&a10,
            **(_QWORD **)(v14 + 184),
            -1)
        & 1) != 0 )
    {
      v13 = 1;
      *(_DWORD *)(v12 + 36) = a10;
    }
    v16 = v13
        | GrahamVR_Admin_GrahamVRAdminGui__Slider(
            a2,
            StringLiteral_Hold_time,
            (float *)(v12 + 40),
            2u,
            StringLiteral__s,
            0.0,
            1.5)
        & 1;
    if ( (v16 | GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Haptics, (bool *)(v12 + 88)) & 1) != 0 )
      GrahamVR_Admin_GrahamVRAdminPanel__SaveSettings(v12);
    GrahamVR_Admin_GrahamVRAdminGui__Spacing(a2, 0, v17, v18, v19, v20, v21, v22);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Reset_all_settings, 0.0) & 1) != 0 )
      GrahamVR_Admin_GrahamVRAdminPanel__ResetSettings(v12);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(a2, StringLiteral_Factory_reset, 0.0) & 1) != 0 )
      GrahamVR_Admin_GrahamVRAdminPanel__FactoryReset(v12);
    GrahamVR_Admin_GrahamVRAdminGui__TextDim(
      a2,
      StringLiteral_Factory_reset__every_tool_off_and_back_to_default__theme__Tu);
    if ( *(_BYTE *)(v12 + 96) != 0 )
      v23 = (__int64 *)&StringLiteral_Saved_on_this_device_;
    else
      v23 = (__int64 *)&StringLiteral_Not_saved__rememberSettings_is_off__;
    return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v23);
  }
  else
  {
LABEL_24:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_PanelSettingsModule___ctor(v25);
  }
}


// ===== GrahamVR.Admin.Modules.PanelSettingsModule :: public void .ctor()
// RVA 0x2FCB288-0x2FCB290
void GrahamVR_Admin_Modules_PanelSettingsModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


