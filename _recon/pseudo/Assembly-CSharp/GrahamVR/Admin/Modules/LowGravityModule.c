// ===== GrahamVR.Admin.Modules.LowGravityModule :: public override string get_Tab()
// RVA 0x2FC5500-0x2FC5540
__int64 GrahamVR_Admin_Modules_LowGravityModule__get_Tab()
{
  if ( (unk_6E34B65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Movement);
    unk_6E34B65 = 1;
  }
  return StringLiteral_Movement;
}


// ===== GrahamVR.Admin.Modules.LowGravityModule :: public override string get_Name()
// RVA 0x2FC5540-0x2FC5580
__int64 GrahamVR_Admin_Modules_LowGravityModule__get_Name()
{
  if ( (unk_6E34B66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Low_Gravity);
    unk_6E34B66 = 1;
  }
  return StringLiteral_Low_Gravity;
}


// ===== GrahamVR.Admin.Modules.LowGravityModule :: public override int get_Order()
// RVA 0x2FC5580-0x2FC5588
__int64 GrahamVR_Admin_Modules_LowGravityModule__get_Order()
{
  return 20;
}


// ===== GrahamVR.Admin.Modules.LowGravityModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC5588-0x2FC5698
__int64 __fastcall GrahamVR_Admin_Modules_LowGravityModule__OnGUI(__int64 a1, __int64 a2)
{
  char v4; // w22
  float v5; // s8
  char v6; // w0
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 Rig; // x0
  __int64 v15; // x0

  if ( (unk_6E34B67 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_x);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Enabled__lowgrav);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Gravity_left);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Multiplies_with_Player___Gravity__Moon___0_17x_);
    unk_6E34B67 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Enabled__lowgrav, (bool *)(a1 + 33));
    v5 = 1.0;
    v6 = GrahamVR_Admin_GrahamVRAdminGui__Slider(
           a2,
           StringLiteral_Gravity_left,
           (float *)(a1 + 36),
           2u,
           StringLiteral_x,
           0.0,
           1.0);
    if ( (v4 & 1) == 0 && (v6 & 1) == 0 )
      return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Multiplies_with_Player___Gravity__Moon___0_17x_);
    Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v7, v8, v9, v10, v11, v12);
    if ( *(_BYTE *)(a1 + 33) != 0 )
      v5 = *(float *)(a1 + 36);
    if ( Rig != 0 )
    {
      *(float *)(Rig + 128) = v5;
      return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Multiplies_with_Player___Gravity__Moon___0_17x_);
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_LowGravityModule__OnShutdown(v15);
}


// ===== GrahamVR.Admin.Modules.LowGravityModule :: public override void OnShutdown()
// RVA 0x2FC5698-0x2FC5730
__int64 __fastcall GrahamVR_Admin_Modules_LowGravityModule__OnShutdown(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v11; // x8
  __int64 v12; // x0

  if ( (unk_6E34B68 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B68 = 1;
  }
  v2 = M_UnityEngine_Object_TypeInfo;
  v3 = *(_QWORD *)(a1 + 24);
  *(_BYTE *)(a1 + 33) = 0;
  if ( *(_DWORD *)(v2 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 24);
    if ( v11 == 0 )
      goto LABEL_11;
    if ( *(_QWORD *)(v11 + 752) == 0 )
      return result;
    result = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v5, v6, v7, v8, v9, v10);
    if ( result == 0 )
    {
LABEL_11:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_LowGravityModule___ctor(v12);
    }
    *(_DWORD *)(result + 128) = 1065353216;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.LowGravityModule :: public void .ctor()
// RVA 0x2FC5730-0x2FC5744
void __fastcall GrahamVR_Admin_Modules_LowGravityModule___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 36) = 1051931443;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


