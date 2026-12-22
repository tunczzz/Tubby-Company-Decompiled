// ===== GrahamVR.Admin.Modules.HandThrustersModule :: public override string get_Tab()
// RVA 0x2FC046C-0x2FC04AC
__int64 GrahamVR_Admin_Modules_HandThrustersModule__get_Tab()
{
  if ( (unk_6E34B37 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Experimental);
    unk_6E34B37 = 1;
  }
  return StringLiteral_Experimental;
}


// ===== GrahamVR.Admin.Modules.HandThrustersModule :: public override string get_Name()
// RVA 0x2FC04AC-0x2FC04EC
__int64 GrahamVR_Admin_Modules_HandThrustersModule__get_Name()
{
  if ( (unk_6E34B38 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hand_Thrusters);
    unk_6E34B38 = 1;
  }
  return StringLiteral_Hand_Thrusters;
}


// ===== GrahamVR.Admin.Modules.HandThrustersModule :: public override int get_Order()
// RVA 0x2FC04EC-0x2FC04F4
__int64 GrahamVR_Admin_Modules_HandThrustersModule__get_Order()
{
  return 10;
}


// ===== GrahamVR.Admin.Modules.HandThrustersModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC04F4-0x2FC05E0
__int64 __fastcall GrahamVR_Admin_Modules_HandThrustersModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v5; // x0

  if ( (unk_6E34B39 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Shares_the_grip_with_Air_Platforms_and_grabbing_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Thrust);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m_s2);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Grip_pushes_you_where_the_controller_points);
    unk_6E34B39 = 1;
  }
  if ( a2 != 0 )
  {
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(
            a2,
            StringLiteral_Grip_pushes_you_where_the_controller_points,
            (bool *)(a1 + 33))
        & 1) != 0 )
      GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(_BYTE *)(a1 + 33));
    GrahamVR_Admin_GrahamVRAdminGui__Slider(
      a2,
      StringLiteral_Thrust,
      (float *)(a1 + 36),
      0,
      StringLiteral__m_s2,
      2.0,
      60.0);
    return GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Shares_the_grip_with_Air_Platforms_and_grabbing_);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_HandThrustersModule__OnFixedUpdate(v5);
  }
}


// ===== GrahamVR.Admin.Modules.HandThrustersModule :: public override void OnFixedUpdate()
// RVA 0x2FC05E0-0x2FC06C0
void __fastcall GrahamVR_Admin_Modules_HandThrustersModule__OnFixedUpdate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 Rig; // x0
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  char v16; // w0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x1

  if ( (unk_6E34B3A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B3A = 1;
  }
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
    goto LABEL_15;
  GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
  if ( (v16 & 1) == 0 )
    return;
  v17 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v10, v11, v12, v13, v14, v15);
  if ( v17 == 0 )
    goto LABEL_15;
  v18 = *(_QWORD *)(v17 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) == 0 )
  {
    v25 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v19, v20, v21, v22, v23, v24);
    if ( v25 != 0 )
    {
      v26 = *(_QWORD *)(v25 + 72);
      if ( v26 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v26, 0) & 1) != 0 )
          return;
        GrahamVR_Admin_Modules_HandThrustersModule__Thrust(a1, 0);
        v27 = a1;
        v28 = 1;
LABEL_14:
        GrahamVR_Admin_Modules_HandThrustersModule__Thrust(v27, v28);
        return;
      }
    }
LABEL_15:
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_14;
  }
}


// ===== GrahamVR.Admin.Modules.HandThrustersModule :: private void Thrust(GrahamAdminHand hand)
// RVA 0x2FC06C0-0x2FC07FC
__int64 __fastcall GrahamVR_Admin_Modules_HandThrustersModule__Thrust(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  float v10; // s0
  float v11; // s8
  __int64 v12; // x2
  __int64 v13; // x3
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 Rig; // x0
  __int64 result; // x0
  __int64 v20; // x20
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  __int64 v27; // x0
  __int64 v28; // x21
  __int64 v29; // x0

  if ( (unk_6E34B3B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B3B = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_GrahamVRAdminInput__Grip(a2, 0, a3, a4, a5, a6, a7, a8);
  v11 = v10;
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v12, v13, v14, v15, v16, v17);
  if ( Rig == 0 )
    goto LABEL_15;
  result = GrahamVR_Admin_GrahamVRAdminRig__Hand(Rig, a2);
  if ( v11 > 0.3 )
  {
    v20 = result;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
    if ( (result & 1) != 0 )
    {
      v27 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v21, v22, v23, v24, v25, v26);
      if ( v27 != 0 && v20 != 0 )
      {
        v28 = *(_QWORD *)(v27 + 72);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v20, 0);
        if ( v28 != 0 )
          JUMPOUT(0x637EB04);
      }
LABEL_15:
      v29 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_HandThrustersModule__OnShutdown(v29);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.HandThrustersModule :: public override void OnShutdown()
// RVA 0x2FC07FC-0x2FC080C
__int64 __fastcall GrahamVR_Admin_Modules_HandThrustersModule__OnShutdown(__int64 a1)
{
  *(_BYTE *)(a1 + 33) = 0;
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
}


// ===== GrahamVR.Admin.Modules.HandThrustersModule :: public void .ctor()
// RVA 0x2FC080C-0x2FC081C
void __fastcall GrahamVR_Admin_Modules_HandThrustersModule___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 36) = 1099956224;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


