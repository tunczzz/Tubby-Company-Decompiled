// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: public override string get_Tab()
// RVA 0x2FC46E4-0x2FC4724
__int64 GrahamVR_Admin_Modules_JoystickFlyModule__get_Tab()
{
  if ( (unk_6E34B5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Movement);
    unk_6E34B5E = 1;
  }
  return StringLiteral_Movement;
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: public override string get_Name()
// RVA 0x2FC4724-0x2FC4764
__int64 GrahamVR_Admin_Modules_JoystickFlyModule__get_Name()
{
  if ( (unk_6E34B5F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Joystick_Fly);
    unk_6E34B5F = 1;
  }
  return StringLiteral_Joystick_Fly;
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: public override int get_Order()
// RVA 0x2FC4764-0x2FC476C
__int64 GrahamVR_Admin_Modules_JoystickFlyModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: public override string get_Description()
// RVA 0x2FC476C-0x2FC47AC
__int64 GrahamVR_Admin_Modules_JoystickFlyModule__get_Description()
{
  if ( (unk_6E34B60 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fly_with_a_thumbstick__Pick_which_stick_in_the_dropdown_);
    unk_6E34B60 = 1;
  }
  return StringLiteral_Fly_with_a_thumbstick__Pick_which_stick_in_the_dropdown_;
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: public bool get_Flying()
// RVA 0x2FC47AC-0x2FC47CC
bool __fastcall GrahamVR_Admin_Modules_JoystickFlyModule__get_Flying(__int64 a1)
{
  return *(_BYTE *)(a1 + 33) != 0 || *(_BYTE *)(a1 + 34) != 0;
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC47CC-0x2FC4B28
__int64 __fastcall GrahamVR_Admin_Modules_JoystickFlyModule__OnGUI(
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
  float *v12; // x8
  __int64 v13; // x0
  __int64 result; // x0
  __int64 v15; // x8
  __int64 v16; // x0

  if ( (unk_6E34B61 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_x);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Deadzone);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Fly_speed);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Same_stick_as_the_pointer__it_s_ignored_while_you_point_at_t);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Acceleration);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__on_for_noclip_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Vertical);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m_s2);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hover_when_idle__no_gravity_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Boost__stick_click_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Stick);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Enabled__fly);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Direction);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m_s);
    unk_6E34B61 = 1;
  }
  BYTE4(a10) = *(_BYTE *)(a1 + 33);
  if ( a2 == 0 )
    goto LABEL_17;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Enabled__fly, (bool *)&a10 + 4) & 1) != 0 )
  {
    *(_BYTE *)(a1 + 33) = BYTE4(a10);
    GrahamVR_Admin_Modules_JoystickFlyModule__Refresh(a1);
  }
  if ( *(_BYTE *)(a1 + 34) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, 14.0);
    v12 = *(float **)(a2 + 112);
    if ( v12 == nullptr )
    {
LABEL_17:
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_JoystickFlyModule__Refresh(v16);
    }
    GrahamVR_Admin_GrahamVRAdminGui__Text_0(a2, StringLiteral__on_for_noclip_, v12[56], v12[57], v12[58]);
  }
  v13 = M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo;
  }
  GrahamVR_Admin_GrahamVRAdminGui__Dropdown(a2, StringLiteral_Stick, (int *)(a1 + 36), **(_QWORD **)(v13 + 184), -1);
  GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
    a2,
    StringLiteral_Direction,
    (int *)(a1 + 40),
    *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo + 184LL) + 8LL),
    -1);
  GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
    a2,
    StringLiteral_Vertical,
    (int *)(a1 + 44),
    *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo + 184LL) + 16LL),
    -1);
  GrahamVR_Admin_GrahamVRAdminGui__Slider(
    a2,
    StringLiteral_Fly_speed,
    (float *)(a1 + 48),
    1u,
    StringLiteral__m_s,
    1.0,
    40.0);
  GrahamVR_Admin_GrahamVRAdminGui__Slider(
    a2,
    StringLiteral_Acceleration,
    (float *)(a1 + 52),
    0,
    StringLiteral__m_s2,
    2.0,
    150.0);
  GrahamVR_Admin_GrahamVRAdminGui__Slider(
    a2,
    StringLiteral_Boost__stick_click_,
    (float *)(a1 + 56),
    1u,
    StringLiteral_x,
    1.0,
    5.0);
  GrahamVR_Admin_GrahamVRAdminGui__Slider(a2, StringLiteral_Deadzone, (float *)(a1 + 60), 2u, 0, 0.0, 0.6);
  result = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Hover_when_idle__no_gravity_, (bool *)(a1 + 64));
  if ( (result & 1) != 0 )
    result = GrahamVR_Admin_Modules_JoystickFlyModule__Refresh(a1);
  v15 = *(_QWORD *)(a1 + 24);
  if ( v15 == 0 )
    goto LABEL_17;
  if ( *(_DWORD *)(v15 + 44) == (*(_DWORD *)(a1 + 36) != 0) )
    return GrahamVR_Admin_GrahamVRAdminGui__TextDim(
             a2,
             StringLiteral_Same_stick_as_the_pointer__it_s_ignored_while_you_point_at_t);
  return result;
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: private void Refresh()
// RVA 0x2FC4B28-0x2FC4C28
__int64 __fastcall GrahamVR_Admin_Modules_JoystickFlyModule__Refresh(__int64 a1)
{
  char v2; // w1
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x2
  __int64 v6; // x3
  __int64 v7; // x4
  __int64 v8; // x5
  __int64 v9; // x6
  __int64 v10; // x7
  __int64 v11; // x8
  __int64 Rig; // x0
  char v13; // w2
  __int64 v14; // x0

  if ( (unk_6E34B63 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B63 = 1;
  }
  v2 = *(_BYTE *)(a1 + 33) != 0 || *(_BYTE *)(a1 + 34) != 0;
  GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, v2);
  v3 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    v11 = *(_QWORD *)(a1 + 24);
    if ( v11 == 0 )
      goto LABEL_20;
    if ( *(_QWORD *)(v11 + 752) != 0 )
    {
      Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v5, v6, v7, v8, v9, v10);
      if ( *(_BYTE *)(a1 + 33) != 0 || *(_BYTE *)(a1 + 34) != 0 )
      {
        if ( *(_BYTE *)(a1 + 64) != 0 )
        {
          v13 = 1;
          if ( Rig == 0 )
            goto LABEL_20;
          return GrahamVR_Admin_GrahamVRAdminRig__HoldGravity(Rig, 1, v13);
        }
        v13 = *(_BYTE *)(a1 + 34) != 0;
        if ( Rig != 0 )
          return GrahamVR_Admin_GrahamVRAdminRig__HoldGravity(Rig, 1, v13);
      }
      else
      {
        v13 = 0;
        if ( Rig != 0 )
          return GrahamVR_Admin_GrahamVRAdminRig__HoldGravity(Rig, 1, v13);
      }
LABEL_20:
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_JoystickFlyModule__OnUpdate(v14);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: public override void OnUpdate()
// RVA 0x2FC4C28-0x2FC52A4
void __fastcall GrahamVR_Admin_Modules_JoystickFlyModule__OnUpdate(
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
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  unsigned int v33; // w21
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  float v40; // s0
  float v41; // s8
  float v42; // s10
  float v43; // s1
  float v44; // s9
  _BOOL8 v45; // x0
  __int64 v46; // x2
  __int64 v47; // x3
  __int64 v48; // x4
  __int64 v49; // x5
  __int64 v50; // x6
  __int64 v51; // x7
  float v52; // s1
  char v53; // w0
  __int64 v54; // x2
  __int64 v55; // x3
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 v60; // x8
  char v61; // w20
  float v62; // s1
  int v63; // w0
  __int64 v64; // x8
  float v65; // s0
  float *v66; // x8
  float v67; // s15
  __int64 v68; // x0
  __int64 v69; // x2
  __int64 v70; // x3
  __int64 v71; // x4
  __int64 v72; // x5
  __int64 v73; // x6
  __int64 v74; // x7
  __int64 v75; // x22
  __int64 v76; // x0
  __int64 v77; // x21
  float v78; // s10
  float v79; // s1
  float v80; // s14
  float v81; // s2
  float v82; // s11
  __int64 v83; // x2
  __int64 v84; // x3
  __int64 v85; // x4
  __int64 v86; // x5
  __int64 v87; // x6
  __int64 v88; // x7
  float v89; // s1
  float v90; // s12
  float v91; // s2
  float v92; // s13
  float v93; // s0
  float *v94; // x8
  float v95; // s0
  float *v96; // x8
  float v97; // s0
  float v98; // s1
  float v99; // s2
  float v100; // s8
  float v101; // s9
  float v102; // s10
  float v103; // s0
  float *v104; // x8
  float v105; // s8
  float v106; // s9
  float v107; // s10
  float v108; // s0
  __int64 v109; // x20
  __int64 v110; // x2
  __int64 v111; // x3
  __int64 v112; // x4
  __int64 v113; // x5
  __int64 v114; // x6
  __int64 v115; // x7
  __int64 v116; // x0
  __int64 v117; // x2
  __int64 v118; // x3
  __int64 v119; // x4
  __int64 v120; // x5
  __int64 v121; // x6
  __int64 v122; // x7
  float v123; // s0
  float v124; // s11
  float v125; // s1
  float v126; // s13
  float v127; // s2
  float v128; // s15
  float v129; // s14
  float v130; // s12
  float v131; // s2
  float v132; // s11
  float v133; // s4
  float v134; // s15
  float v135; // s3
  float v136; // s13
  float v137; // s14
  float v138; // s0
  __int64 v139; // x0
  float v140; // [xsp+8h] [xbp+8h]
  float v141; // [xsp+Ch] [xbp+Ch]
  float v142; // [xsp+58h] [xbp+58h]
  float v143; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E34B62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B62 = 1;
  }
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
    goto LABEL_87;
  GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
  if ( (v16 & 1) == 0 )
    return;
  v17 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v10, v11, v12, v13, v14, v15);
  if ( v17 == 0 )
    goto LABEL_87;
  v18 = *(_QWORD *)(v17 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0) & 1) != 0 )
    return;
  v25 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v19, v20, v21, v22, v23, v24);
  if ( v25 == 0 )
    goto LABEL_87;
  v26 = *(_QWORD *)(v25 + 72);
  if ( v26 == 0 )
    goto LABEL_87;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v26, 0) & 1) != 0 )
    return;
  v33 = *(_DWORD *)(a1 + 36) != 0;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminInput__Stick(v33, 0, v27, v28, v29, v30, v31, v32);
  v41 = v40;
  v42 = 0.0;
  v44 = v43;
  if ( *(_DWORD *)(a1 + 44) == 1 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v45 = GrahamVR_Admin_GrahamVRAdminInput__Other(v33);
    GrahamVR_Admin_GrahamVRAdminInput__Stick(v45, 0, v46, v47, v48, v49, v50, v51);
    v42 = v52;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v53 = GrahamVR_Admin_GrahamVRAdminInput__StickClick(v33, 0, v34, v35, v36, v37, v38, v39);
  v60 = *(_QWORD *)(a1 + 24);
  if ( v60 == 0 )
    goto LABEL_87;
  v61 = v53;
  if ( *(_BYTE *)(v60 + 748) != 0 && *(_BYTE *)(v60 + 784) != 0 )
  {
    if ( *(_DWORD *)(v60 + 44) == v33 )
    {
      v41 = ((float (__fastcall *)(_QWORD))loc_2FD6E1C)(0);
      v44 = v62;
      v61 = 0;
    }
    else
    {
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v63 = GrahamVR_Admin_GrahamVRAdminInput__Other(v33);
      v64 = *(_QWORD *)(a1 + 24);
      if ( v64 == 0 )
        goto LABEL_87;
      if ( v63 == *(_DWORD *)(v64 + 44) )
        v42 = 0.0;
    }
  }
  if ( unk_6E345ED == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E345ED = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v65 = *(float *)(a1 + 60);
  if ( sqrtf((float)(v41 * v41) + (float)(v44 * v44)) < v65 )
  {
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      v65 = *(float *)(a1 + 60);
      byte_6E343DF[2] = 1;
    }
    v66 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    v41 = *v66;
    v44 = v66[1];
  }
  v67 = fabsf(v42) >= v65 ? v42 : 0.0;
  v68 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v54, v55, v56, v57, v58, v59);
  if ( v68 == 0 )
    goto LABEL_87;
  v75 = *(_QWORD *)(v68 + 80);
  if ( *(_DWORD *)(a1 + 40) == 1 )
  {
    v76 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v69, v70, v71, v72, v73, v74);
    if ( v76 == 0 )
    {
LABEL_87:
      v139 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Admin_Modules_JoystickFlyModule__OnShutdown(v139);
      return;
    }
    v77 = GrahamVR_Admin_GrahamVRAdminRig__Hand(v76, v33);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v77, 0, 0) & 1) != 0 )
      v75 = v77;
  }
  if ( v75 == 0 )
    goto LABEL_87;
  v78 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v75, 0);
  v80 = v79;
  v82 = v81;
  v90 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v75, 0);
  v92 = v91;
  if ( *(_DWORD *)(a1 + 44) != 0 )
  {
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v93 = sqrtf((float)(v82 * v82) + (float)(v78 * v78));
    if ( v93 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v94 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v78 = *v94;
      v80 = v94[1];
      v82 = v94[2];
    }
    else
    {
      v78 = v78 / v93;
      v80 = 0.0 / v93;
      v82 = v82 / v93;
    }
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v95 = sqrtf((float)(v92 * v92) + (float)(v90 * v90));
    if ( v95 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v96 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v90 = *v96;
      v89 = v96[1];
      v92 = v96[2];
    }
    else
    {
      v90 = v90 / v95;
      v89 = 0.0 / v95;
      v92 = v92 / v95;
    }
  }
  v97 = *(float *)(a1 + 48);
  v98 = (float)(v44 * v80) + (float)(v41 * v89);
  v99 = (float)(v44 * v82) + (float)(v41 * v92);
  v100 = (float)((float)(v44 * v78) + (float)(v41 * v90)) * v97;
  v101 = v98 * v97;
  v102 = v97 * v99;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v97 = *(float *)(a1 + 48);
    byte_6E343E6[0] = 1;
  }
  v103 = v67 * v97;
  v104 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v105 = v100 + (float)(v104[6] * v103);
  v106 = v101 + (float)(v104[7] * v103);
  v107 = v102 + (float)(v104[8] * v103);
  if ( (v61 & 1) != 0 )
  {
    v108 = *(float *)(a1 + 56);
    v105 = v105 * v108;
    v106 = v106 * v108;
    v107 = v107 * v108;
  }
  if ( (float)((float)((float)(v105 * v105) + (float)(v106 * v106)) + (float)(v107 * v107)) > 0.0001
    || *(_BYTE *)(a1 + 64) != 0
    || *(_BYTE *)(a1 + 34) != 0 )
  {
    v109 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v83, v84, v85, v86, v87, v88);
    v116 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v110, v111, v112, v113, v114, v115);
    if ( v116 != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminRig__get_Velocity(v116, 0, v117, v118, v119, v120, v121, v122);
      v124 = v123;
      v126 = v125;
      v128 = v127;
      v143 = *(float *)(a1 + 52);
      v129 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      if ( unk_6E34A74 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E34A74 = 1;
      }
      v130 = v105 - v124;
      v131 = v124;
      v132 = v106 - v126;
      v133 = v128;
      v134 = v107 - v128;
      v135 = v126;
      v136 = (float)(v134 * v134) + (float)((float)(v130 * v130) + (float)(v132 * v132));
      if ( v136 != 0.0 )
      {
        v140 = v133;
        v141 = v135;
        v142 = v131;
        v137 = v143 * v129;
        if ( v137 < 0.0 || v136 > (float)(v137 * v137) )
        {
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v138 = sqrtf(v136);
          v105 = v142 + (float)(v137 * (float)(v130 / v138));
          v106 = v141 + (float)(v137 * (float)(v132 / v138));
          v107 = v140 + (float)(v137 * (float)(v134 / v138));
        }
      }
      if ( v109 != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminRig__SetVelocity(v109, v105, v106, v107);
        return;
      }
    }
    goto LABEL_87;
  }
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: public override void OnShutdown()
// RVA 0x2FC52A4-0x2FC52AC
__int64 __fastcall GrahamVR_Admin_Modules_JoystickFlyModule__OnShutdown(__int64 a1)
{
  *(_WORD *)(a1 + 33) = 0;
  return GrahamVR_Admin_Modules_JoystickFlyModule__Refresh(a1);
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: public void SetForced(bool on)
// RVA 0x2FC52AC-0x2FC52B4
__int64 __fastcall GrahamVR_Admin_Modules_JoystickFlyModule__SetForced(__int64 a1, char a2)
{
  *(_BYTE *)(a1 + 34) = a2;
  return GrahamVR_Admin_Modules_JoystickFlyModule__Refresh(a1);
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: public void .ctor()
// RVA 0x2FC52B4-0x2FC52D0
void __fastcall GrahamVR_Admin_Modules_JoystickFlyModule___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 64) = 1;
  *(_OWORD *)(a1 + 48) = unk_1135080;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.JoystickFlyModule :: private static void .cctor()
// RVA 0x2FC52D0-0x2FC5500
__int64 GrahamVR_Admin_Modules_JoystickFlyModule___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x19
  __int64 v5; // x0

  if ( (unk_6E34B64 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Other_stick_up_down);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Right_stick);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left_stick);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Follow_direction);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Where_I_look);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Where_the_controller_points);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Level_only);
    unk_6E34B64 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_14;
    *(_QWORD *)(v0 + 32) = StringLiteral_Left_stick;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_14;
    *(_QWORD *)(v1 + 40) = StringLiteral_Right_stick;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
    **(_QWORD **)(M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo + 184LL),
      v1);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 2);
    if ( v0 == 0 )
      goto LABEL_15;
    v2 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0
      || (*(_QWORD *)(v0 + 32) = StringLiteral_Where_I_look,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32),
          (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) == 0) )
    {
LABEL_14:
      v0 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_15;
    }
    *(_QWORD *)(v2 + 40) = StringLiteral_Where_the_controller_points;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 40);
    v3 = *(_QWORD *)(M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo + 184LL);
    *(_QWORD *)(v3 + 8) = v2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 8, v2);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
    if ( v0 != 0 )
    {
      v4 = v0;
      if ( *(_DWORD *)(v0 + 24) != 0 )
      {
        *(_QWORD *)(v0 + 32) = StringLiteral_Follow_direction;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
        if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v4 + 40) = StringLiteral_Other_stick_up_down;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 40);
          if ( *(_DWORD *)(v4 + 24) > 2u )
          {
            *(_QWORD *)(v4 + 48) = StringLiteral_Level_only;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 48);
            *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_JoystickFlyModule_TypeInfo + 184LL) + 16LL) = v4;
            JUMPOUT(0x2D838E4);
          }
        }
      }
      goto LABEL_14;
    }
  }
LABEL_15:
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_Modules_LowGravityModule__get_Tab(v5);
}


