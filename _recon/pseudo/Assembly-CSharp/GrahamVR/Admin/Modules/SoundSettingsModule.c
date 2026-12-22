// ===== GrahamVR.Admin.Modules.SoundSettingsModule :: public override string get_Tab()
// RVA 0x2FCBCD0-0x2FCBD10
__int64 GrahamVR_Admin_Modules_SoundSettingsModule__get_Tab()
{
  if ( (unk_6E34BB0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    unk_6E34BB0 = 1;
  }
  return StringLiteral_Settings;
}


// ===== GrahamVR.Admin.Modules.SoundSettingsModule :: public override string get_Name()
// RVA 0x2FCBD10-0x2FCBD50
__int64 GrahamVR_Admin_Modules_SoundSettingsModule__get_Name()
{
  if ( (unk_6E34BB1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sound);
    unk_6E34BB1 = 1;
  }
  return StringLiteral_Sound;
}


// ===== GrahamVR.Admin.Modules.SoundSettingsModule :: public override int get_Order()
// RVA 0x2FCBD50-0x2FCBD58
__int64 GrahamVR_Admin_Modules_SoundSettingsModule__get_Order()
{
  return 4;
}


// ===== GrahamVR.Admin.Modules.SoundSettingsModule :: public override string get_Keywords()
// RVA 0x2FCBD58-0x2FCBD98
__int64 GrahamVR_Admin_Modules_SoundSettingsModule__get_Keywords()
{
  if ( (unk_6E34BB2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_audio_volume_click_hover);
    unk_6E34BB2 = 1;
  }
  return StringLiteral_audio_volume_click_hover;
}


// ===== GrahamVR.Admin.Modules.SoundSettingsModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FCBD98-0x2FCBE58
__int64 __fastcall GrahamVR_Admin_Modules_SoundSettingsModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  char v5; // w21
  __int64 result; // x0
  __int64 v7; // x0

  if ( (unk_6E34BB3 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_UI_volume);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hover_sounds);
    unk_6E34BB3 = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 && a2 != 0 )
  {
    v5 = GrahamVR_Admin_GrahamVRAdminGui__Slider(a2, StringLiteral_UI_volume, (float *)(v4 + 296), 2u, 0, 0.0, 1.0);
    result = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Hover_sounds, (bool *)(v4 + 304));
    if ( (v5 & 1) != 0 || (result & 1) != 0 )
      return GrahamVR_Admin_GrahamVRAdminPanel__SaveSettings(v4);
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_SoundSettingsModule___ctor(v7);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.SoundSettingsModule :: public void .ctor()
// RVA 0x2FCBE58-0x2FCBE60
void GrahamVR_Admin_Modules_SoundSettingsModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


