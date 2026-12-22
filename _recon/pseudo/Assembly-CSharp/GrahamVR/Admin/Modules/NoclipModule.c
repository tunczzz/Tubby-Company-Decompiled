// ===== GrahamVR.Admin.Modules.NoclipModule :: public override string get_Tab()
// RVA 0x2FC829C-0x2FC82DC
__int64 GrahamVR_Admin_Modules_NoclipModule__get_Tab()
{
  if ( (unk_6E34B7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    unk_6E34B7F = 1;
  }
  return StringLiteral_Player;
}


// ===== GrahamVR.Admin.Modules.NoclipModule :: public override string get_Name()
// RVA 0x2FC82DC-0x2FC831C
__int64 GrahamVR_Admin_Modules_NoclipModule__get_Name()
{
  if ( (unk_6E34B80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Noclip___Freeze);
    unk_6E34B80 = 1;
  }
  return StringLiteral_Noclip___Freeze;
}


// ===== GrahamVR.Admin.Modules.NoclipModule :: public override int get_Order()
// RVA 0x2FC831C-0x2FC8324
__int64 GrahamVR_Admin_Modules_NoclipModule__get_Order()
{
  return 20;
}


// ===== GrahamVR.Admin.Modules.NoclipModule :: public bool get_Active()
// RVA 0x2FC8324-0x2FC832C
__int64 __fastcall GrahamVR_Admin_Modules_NoclipModule__get_Active(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 33);
}


// ===== GrahamVR.Admin.Modules.NoclipModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC832C-0x2FC8488
__int64 __fastcall GrahamVR_Admin_Modules_NoclipModule__OnGUI(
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
  __int64 Rig; // x0
  char v13; // w0
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x1
  __int64 result; // x0
  __int64 v23; // x2
  __int64 v24; // x3
  __int64 v25; // x4
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x1

  if ( (unk_6E34B81 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Disable_joystick_walking);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_No_player_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Flies_through_walls_with_the_Joystick_Fly_controls__Movement);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Noclip);
    unk_6E34B81 = 1;
  }
  BYTE4(a10) = 0;
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
    goto LABEL_15;
  GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
  if ( (v13 & 1) == 0 )
  {
    if ( a2 != 0 )
      return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_No_player_);
    goto LABEL_15;
  }
  BYTE4(a10) = *(_BYTE *)(a1 + 33);
  if ( a2 == 0 )
    goto LABEL_15;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Noclip, (bool *)&a10 + 4) & 1) != 0 )
    GrahamVR_Admin_Modules_NoclipModule__SetNoclip(a1, BYTE4(a10));
  GrahamVR_Admin_GrahamVRAdminGui__TextDim(
    a2,
    StringLiteral_Flies_through_walls_with_the_Joystick_Fly_controls__Movement);
  v20 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v14, v15, v16, v17, v18, v19);
  if ( v20 == 0 )
    goto LABEL_15;
  v21 = StringLiteral_Disable_joystick_walking;
  *(_BYTE *)(a1 + 34) = *(_BYTE *)(v20 + 62);
  result = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, v21, (bool *)(a1 + 34));
  if ( (result & 1) == 0 )
    return result;
  v29 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v23, v24, v25, v26, v27, v28);
  if ( v29 == 0 )
  {
LABEL_15:
    v30 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_NoclipModule__SetNoclip(v30, v31);
  }
  return GrahamVR_Admin_GrahamVRAdminRig__set_MovementDisabled(v29, *(_BYTE *)(a1 + 34));
}


// ===== GrahamVR.Admin.Modules.NoclipModule :: public void SetNoclip(bool on)
// RVA 0x2FC8488-0x2FC8570
void __fastcall GrahamVR_Admin_Modules_NoclipModule__SetNoclip(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v10; // w21
  __int64 Rig; // x0
  char v12; // w0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x0
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x0
  __int64 v29; // x0

  v10 = a2 & 1;
  if ( (unk_6E34B83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_JoystickFlyModule___);
    unk_6E34B83 = 1;
  }
  if ( *(unsigned __int8 *)(a1 + 33) != v10 )
  {
    if ( (a2 & 1) != 0 )
    {
      Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
      if ( Rig == 0 )
      {
LABEL_14:
        v29 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_Admin_Modules_NoclipModule__OnShutdown(v29);
        return;
      }
      GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
      if ( (v12 & 1) == 0 )
        return;
    }
    v13 = *(_QWORD *)(a1 + 24);
    *(_BYTE *)(a1 + 33) = v10;
    if ( v13 != 0 )
    {
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))GrahamVR_Admin_GrahamVRAdminPanel__GetModule_object_)(
              v13,
              M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_JoystickFlyModule___);
      if ( v14 != 0 )
      {
        *(_BYTE *)(v14 + 34) = v10;
        GrahamVR_Admin_Modules_JoystickFlyModule__Refresh(v14);
      }
      v21 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v15, v16, v17, v18, v19, v20);
      if ( v21 != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminRig__HoldGravity(v21, 2, a2 & 1);
        v28 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v22, v23, v24, v25, v26, v27);
        if ( v28 != 0 )
        {
          GrahamVR_Admin_GrahamVRAdminRig__SetNoclip(v28, a2 & 1);
          return;
        }
      }
    }
    goto LABEL_14;
  }
}


// ===== GrahamVR.Admin.Modules.NoclipModule :: public override void OnShutdown()
// RVA 0x2FC8570-0x2FC862C
__int64 __fastcall GrahamVR_Admin_Modules_NoclipModule__OnShutdown(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v9; // x20
  __int64 result; // x0
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x8
  __int64 v18; // x8
  __int64 Rig; // x0
  __int64 v20; // x0

  if ( (unk_6E34B82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B82 = 1;
  }
  GrahamVR_Admin_Modules_NoclipModule__SetNoclip(a1, 0, a3, a4, a5, a6, a7, a8);
  v9 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
  if ( (result & 1) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 24);
    if ( v17 != 0 )
    {
      if ( *(_QWORD *)(v17 + 752) == 0 )
        return result;
      v18 = *(_QWORD *)(v17 + 760);
      if ( v18 != 0 )
      {
        if ( *(_BYTE *)(v18 + 37) != 0 )
          return result;
        Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v11, v12, v13, v14, v15, v16);
        if ( Rig != 0 )
          return GrahamVR_Admin_GrahamVRAdminRig__set_MovementDisabled(Rig, 0);
      }
    }
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_NoclipModule___ctor(v20);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.NoclipModule :: public void .ctor()
// RVA 0x2FC862C-0x2FC8634
void GrahamVR_Admin_Modules_NoclipModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


