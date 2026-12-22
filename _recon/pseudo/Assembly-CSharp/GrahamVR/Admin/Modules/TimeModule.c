// ===== GrahamVR.Admin.Modules.TimeModule :: public override string get_Tab()
// RVA 0x2FD99D0-0x2FD9A10
__int64 GrahamVR_Admin_Modules_TimeModule__get_Tab()
{
  if ( (unk_6E34C28 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_World);
    unk_6E34C28 = 1;
  }
  return StringLiteral_World;
}


// ===== GrahamVR.Admin.Modules.TimeModule :: public override string get_Name()
// RVA 0x2FD9A10-0x2FD9A50
__int64 GrahamVR_Admin_Modules_TimeModule__get_Name()
{
  if ( (unk_6E34C29 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Time);
    unk_6E34C29 = 1;
  }
  return StringLiteral_Time;
}


// ===== GrahamVR.Admin.Modules.TimeModule :: public override int get_Order()
// RVA 0x2FD9A50-0x2FD9A58
__int64 GrahamVR_Admin_Modules_TimeModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.TimeModule :: protected override void OnInit()
// RVA 0x2FD9A58-0x2FD9A74
void __fastcall GrahamVR_Admin_Modules_TimeModule__OnInit(__int64 a1)
{
  *(float *)(a1 + 44) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
}


// ===== GrahamVR.Admin.Modules.TimeModule :: public override void OnPanelOpened()
// RVA 0x2FD9A74-0x2FD9A90
void __fastcall GrahamVR_Admin_Modules_TimeModule__OnPanelOpened(__int64 a1)
{
  *(float *)(a1 + 36) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_timeScale)(0);
}


// ===== GrahamVR.Admin.Modules.TimeModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FD9A90-0x2FD9D28
__int64 __fastcall GrahamVR_Admin_Modules_TimeModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  float v9; // s0
  float v10; // s8
  float v11; // s0
  __int64 v13; // x0

  if ( (unk_6E34C2A & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0_5x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0_25x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0_1x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_2x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1x);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Fixed_step);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Time_scale);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ms);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Scale_physics_step_with_time);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Local_only__Arm_locomotion_launches_harder_in_slow_motion_);
    unk_6E34C2A = 1;
  }
  if ( a2 != 0 )
  {
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
            a2,
            StringLiteral_Time_scale,
            (float *)(a1 + 36),
            2u,
            StringLiteral_x,
            0.05,
            3.0)
        & 1) != 0 )
      GrahamVR_Admin_Modules_TimeModule__Apply(a1);
    GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 5, 0, v4, v5, v6, v7, v8);
    v10 = v9;
    GrahamVR_Admin_Modules_TimeModule__Preset(a1, a2, StringLiteral_0_1x, 0.1, v9);
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    GrahamVR_Admin_Modules_TimeModule__Preset(a1, a2, StringLiteral_0_25x, 0.25, v10);
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    GrahamVR_Admin_Modules_TimeModule__Preset(a1, a2, StringLiteral_0_5x, 0.5, v10);
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    GrahamVR_Admin_Modules_TimeModule__Preset(a1, a2, StringLiteral_1x, 1.0, v10);
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
    GrahamVR_Admin_Modules_TimeModule__Preset(a1, a2, StringLiteral_2x, 2.0, v10);
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Scale_physics_step_with_time, (bool *)(a1 + 40)) & 1) != 0 )
      GrahamVR_Admin_Modules_TimeModule__Apply(a1);
    v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
    GrahamVR_Admin_GrahamVRAdminGui__Value_3(a2, StringLiteral_Fixed_step, 1u, StringLiteral__ms, v11 * 1000.0);
    return GrahamVR_Admin_GrahamVRAdminGui__TextDim(
             a2,
             StringLiteral_Local_only__Arm_locomotion_launches_harder_in_slow_motion_);
  }
  else
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_TimeModule__Apply(v13);
  }
}


// ===== GrahamVR.Admin.Modules.TimeModule :: private void Apply()
// RVA 0x2FD9D28-0x2FD9D78
__int64 __fastcall GrahamVR_Admin_Modules_TimeModule__Apply(__int64 a1)
{
  long double v2; // q0
  __int64 result; // x0

  ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__set_timeScale)(0, *(float *)(a1 + 36));
  LODWORD(v2) = *(_DWORD *)(a1 + 44);
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    *(float *)&v2 = *(float *)&v2 * *(float *)(a1 + 36);
    if ( *(float *)&v2 < 0.0005 )
      *(float *)&v2 = 0.0005;
  }
  result = ((__int64 (__fastcall *)(_QWORD, long double))UnityEngine_Time__set_fixedDeltaTime)(0, v2);
  *(_BYTE *)(a1 + 48) = 1;
  return result;
}


// ===== GrahamVR.Admin.Modules.TimeModule :: private void Preset(GrahamVRAdminGui gui, string label, float value, float width)
// RVA 0x2FD9D78-0x2FD9E68
__int64 __fastcall GrahamVR_Admin_Modules_TimeModule__Preset(__int64 a1, __int64 a2, __int64 a3, float a4, float a5)
{
  __int64 result; // x0
  __int64 v11; // x0

  if ( byte_6E346A5[72] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E346A5[72] = 1;
  }
  if ( a2 != 0 )
  {
    result = GrahamVR_Admin_GrahamVRAdminGui__ToggleButton(a2, a3, a5);
    if ( (result & 1) != 0 )
    {
      *(float *)(a1 + 36) = a4;
      return GrahamVR_Admin_Modules_TimeModule__Apply(a1);
    }
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_TimeModule__OnShutdown(v11);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TimeModule :: public override void OnShutdown()
// RVA 0x2FD9E68-0x2FD9EA4
__int64 __fastcall GrahamVR_Admin_Modules_TimeModule__OnShutdown(__int64 result)
{
  __int64 v1; // x19

  if ( *(_BYTE *)(result + 48) != 0 )
  {
    v1 = result;
    ((void (__fastcall *)(_QWORD, float))UnityEngine_Time__set_timeScale)(0, 1.0);
    result = ((__int64 (__fastcall *)(_QWORD, float))UnityEngine_Time__set_fixedDeltaTime)(0, *(float *)(v1 + 44));
    *(_BYTE *)(v1 + 48) = 0;
    *(_DWORD *)(v1 + 36) = 1065353216;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.TimeModule :: public void .ctor()
// RVA 0x2FD9EA4-0x2FD9EC8
void __fastcall GrahamVR_Admin_Modules_TimeModule___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 36) = 1065353216;
  *(_BYTE *)(a1 + 40) = 1;
  *(_DWORD *)(a1 + 44) = 1017370378;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


