// ===== GrahamVR.Admin.Modules.OverlayModule :: public override string get_Tab()
// RVA 0x2FD6E5C-0x2FD6E9C
__int64 GrahamVR_Admin_Modules_OverlayModule__get_Tab()
{
  if ( (unk_6E34C0D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Visuals);
    unk_6E34C0D = 1;
  }
  return StringLiteral_Visuals;
}


// ===== GrahamVR.Admin.Modules.OverlayModule :: public override string get_Name()
// RVA 0x2FD6E9C-0x2FD6EDC
__int64 GrahamVR_Admin_Modules_OverlayModule__get_Name()
{
  if ( (unk_6E34C0E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HUD_Overlay);
    unk_6E34C0E = 1;
  }
  return StringLiteral_HUD_Overlay;
}


// ===== GrahamVR.Admin.Modules.OverlayModule :: public override int get_Order()
// RVA 0x2FD6EDC-0x2FD6EE4
__int64 GrahamVR_Admin_Modules_OverlayModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.OverlayModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FD6EE4-0x2FD70EC
__int64 __fastcall GrahamVR_Admin_Modules_OverlayModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 *v6; // x8
  __int64 v8; // x0

  if ( (unk_6E34C0F & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Room___ping_line);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_FPS_counter);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___frame_time);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_material_on_the_GrahamAdminPanel__so_there_s_no_HUD_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Distance);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Speedometer);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Reset_top_speed);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Head_locked__stays_on_with_the_panel_closed_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    unk_6E34C0F = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 440);
    if ( v5 != 0 )
    {
      if ( a2 != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_FPS_counter, (bool *)(v5 + 80));
        GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, *(_BYTE *)(v5 + 80) == 0);
        GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, 16.0);
        GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral___frame_time, (bool *)(v5 + 81));
        GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
        GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Speedometer, (bool *)(v5 + 82));
        GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, 16.0);
        if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Reset_top_speed) & 1) != 0 )
          GrahamVR_Admin_GrahamVRAdminHud__ResetTopSpeed(v5);
        GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Room___ping_line, (bool *)(v5 + 83));
        GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Distance,
          (float *)(v5 + 84),
          2u,
          StringLiteral__m,
          0.3,
          1.5);
        v6 = (__int64 *)&StringLiteral_Head_locked__stays_on_with_the_panel_closed_;
        return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v6);
      }
    }
    else if ( a2 != 0 )
    {
      v6 = (__int64 *)&StringLiteral_No_material_on_the_GrahamAdminPanel__so_there_s_no_HUD_;
      return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, *v6);
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_OverlayModule__OnShutdown(v8);
}


// ===== GrahamVR.Admin.Modules.OverlayModule :: public override void OnShutdown()
// RVA 0x2FD70EC-0x2FD7110
__int64 __fastcall GrahamVR_Admin_Modules_OverlayModule__OnShutdown(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(result + 24);
  if ( v10 != 0 )
  {
    v11 = *(_QWORD *)(v10 + 440);
    if ( v11 != 0 )
    {
      *(_BYTE *)(v11 + 80) = 0;
      *(_WORD *)(v11 + 82) = 0;
    }
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_OverlayModule___ctor(v12);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.OverlayModule :: public void .ctor()
// RVA 0x2FD7110-0x2FD7118
void GrahamVR_Admin_Modules_OverlayModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


