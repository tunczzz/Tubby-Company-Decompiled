// ===== GrahamVR.Admin.Modules.BallCannonModule :: public override string get_Tab()
// RVA 0x2FC33A8-0x2FC33E8
__int64 GrahamVR_Admin_Modules_BallCannonModule__get_Tab()
{
  if ( (unk_6E34B51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fun);
    unk_6E34B51 = 1;
  }
  return StringLiteral_Fun;
}


// ===== GrahamVR.Admin.Modules.BallCannonModule :: public override string get_Name()
// RVA 0x2FC33E8-0x2FC3428
__int64 GrahamVR_Admin_Modules_BallCannonModule__get_Name()
{
  if ( (unk_6E34B52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ball_Cannon);
    unk_6E34B52 = 1;
  }
  return StringLiteral_Ball_Cannon;
}


// ===== GrahamVR.Admin.Modules.BallCannonModule :: public override int get_Order()
// RVA 0x2FC3428-0x2FC3430
__int64 GrahamVR_Admin_Modules_BallCannonModule__get_Order()
{
  return 10;
}


// ===== GrahamVR.Admin.Modules.BallCannonModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FC3430-0x2FC3780
__int64 __fastcall GrahamVR_Admin_Modules_BallCannonModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x22
  __int64 v10; // x0
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 Rig; // x0
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  char v24; // w0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 HeadTransform; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 appended; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v36; // x0
  __int64 v37; // x1

  if ( (unk_6E34B53 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Ball_size__balls);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Balls);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Fire_one);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Local_only__Shares_grip___trigger_with_Point___teleport_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Clear_balls);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_____10);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Bounciness__balls);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Launch_speed__balls);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Cannon_on_the_pointer_hand__grip___trigger_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m_s);
    unk_6E34B53 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_29;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(
          a2,
          StringLiteral_Cannon_on_the_pointer_hand__grip___trigger_,
          (bool *)(a1 + 56))
      & 1) != 0 )
    GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(_BYTE *)(a1 + 56));
  GrahamVR_Admin_GrahamVRAdminGui__Slider(
    a2,
    StringLiteral_Launch_speed__balls,
    (float *)(a1 + 60),
    1u,
    StringLiteral__m_s,
    3.0,
    40.0);
  GrahamVR_Admin_GrahamVRAdminGui__Slider(
    a2,
    StringLiteral_Ball_size__balls,
    (float *)(a1 + 64),
    2u,
    StringLiteral__m,
    0.08,
    0.6);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Bounciness__balls,
          (float *)(a1 + 68),
          2u,
          0,
          0.0,
          1.0)
      & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 48);
      if ( v10 == 0 )
        goto LABEL_29;
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_PhysicsMaterial__set_bounciness)(
        v10,
        0,
        *(float *)(a1 + 68));
    }
  }
  GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(a2, 2, 0, v4, v5, v6, v7, v8);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Fire_one) & 1) != 0 )
  {
    Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v11, v12, v13, v14, v15, v16);
    if ( Rig == 0 )
      goto LABEL_29;
    GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
    if ( (v24 & 1) != 0 )
    {
      v25 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v18, v19, v20, v21, v22, v23);
      v26 = *(_QWORD *)(a1 + 24);
      if ( v26 == 0 || v25 == 0 )
        goto LABEL_29;
      HeadTransform = GrahamVR_Admin_GrahamVRAdminRig__Hand(v25, *(_DWORD *)(v26 + 44));
    }
    else
    {
      v28 = *(_QWORD *)(a1 + 24);
      if ( v28 == 0 )
        goto LABEL_29;
      HeadTransform = GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform(v28);
    }
    GrahamVR_Admin_Modules_BallCannonModule__Fire(a1, HeadTransform);
  }
  GrahamVR_Admin_GrahamVRAdminGui__SameLine(a2, -1.0);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Clear_balls) & 1) != 0 )
    GrahamVR_Admin_Modules_BallCannonModule__Clear(a1);
  v29 = *(_QWORD *)(a2 + 16);
  if ( v29 != 0 )
  {
    v30 = GrahamVR_Admin_GrahamVRAdminText__Clear(v29);
    v31 = *(_QWORD *)(a1 + 40);
    if ( v31 != 0 && v30 != 0 )
    {
      appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(v30, *(_DWORD *)(v31 + 24), 0);
      if ( appended != 0 )
      {
        v33 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, StringLiteral_____10);
        if ( v33 != 0 )
        {
          v34 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v33, 24, 0);
          GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Balls, v34);
          return GrahamVR_Admin_GrahamVRAdminGui__TextDim(
                   a2,
                   StringLiteral_Local_only__Shares_grip___trigger_with_Point___teleport_);
        }
      }
    }
  }
LABEL_29:
  v36 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_BallCannonModule__Fire(v36, v37);
}


// ===== GrahamVR.Admin.Modules.BallCannonModule :: private void Fire(Transform from)
// RVA 0x2FC3780-0x2FC3CF8
__int64 __fastcall GrahamVR_Admin_Modules_BallCannonModule__Fire(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x25
  __int64 v6; // x25
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x25
  int v13; // w9
  __int64 v14; // x0
  __int64 v15; // x20
  long double v16; // q0
  unsigned int v17; // w22
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x10
  __int64 v25; // x8
  __int64 v26; // x20
  __int64 v27; // x0
  __int64 v28; // x20
  float v29; // s8
  float v30; // s1
  float v31; // s9
  float v32; // s2
  float v33; // s10
  float v34; // s0
  float v35; // s1
  float v36; // s2
  float v37; // s0
  float v38; // s11
  float v39; // s8
  float v40; // s1
  float v41; // s9
  float v42; // s2
  float v43; // s10
  __int64 v44; // x2
  __int64 v45; // x3
  __int64 v46; // x4
  __int64 v47; // x5
  __int64 v48; // x6
  __int64 v49; // x7
  __int64 Rig; // x0
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  float v57; // s0
  float v58; // s1
  float v59; // s2
  long double v60; // q0
  float v61; // s1
  float v62; // s2
  __int64 v63; // x2
  __int64 v64; // x3
  __int64 v65; // x4
  __int64 v66; // x5
  __int64 v67; // x6
  __int64 v68; // x7
  __int64 v69; // x8
  unsigned int v70; // w19
  __int64 v71; // x0

  while ( 1 )
  {
    if ( (unk_6E34B56 & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Collider___);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
      ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Add__);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Remove__);
      ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Count__);
      ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_PhysicsMaterial_TypeInfo);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Ball);
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Bouncy);
      unk_6E34B56 = 1;
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
    if ( (result & 1) != 0 )
      return result;
    v5 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_PhysicsMaterial_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_PhysicsMaterial___ctor_0)(
        v6,
        StringLiteral_GrahamAdminPanel_Bouncy,
        0);
      *(_QWORD *)(a1 + 48) = v6;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v6);
      v7 = *(_QWORD *)(a1 + 48);
      if ( v7 == 0 )
        goto LABEL_44;
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_PhysicsMaterial__set_bounciness)(
        v7,
        0,
        *(float *)(a1 + 68));
      v8 = *(_QWORD *)(a1 + 48);
      if ( v8 == 0 )
        goto LABEL_44;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_PhysicsMaterial__set_bounceCombine)(v8, 3, 0);
      v9 = *(_QWORD *)(a1 + 48);
      if ( v9 == 0 )
        goto LABEL_44;
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_PhysicsMaterial__set_dynamicFriction)(v9, 0, 0.3);
      v10 = *(_QWORD *)(a1 + 48);
      if ( v10 == 0 )
        goto LABEL_44;
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_PhysicsMaterial__set_staticFriction)(v10, 0, 0.3);
    }
    v11 = *(_QWORD *)(a1 + 40);
    if ( v11 == 0 )
      goto LABEL_44;
    if ( *(int *)(v11 + 24) <= 23 )
    {
      v15 = *(_QWORD *)(a1 + 24);
      v16 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
      ((void (__fastcall *)(__int64, _QWORD, long double, float, float))UnityEngine_Color__HSVToRGB_0)(
        1,
        0,
        v16,
        0.7,
        1.0);
      v17 = ((__int64 (__fastcall *)(_QWORD))loc_2FA3010)(0);
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
      v18 = GrahamVR_Admin_Modules_GrahamAdminShapes__Create(v15, 0, v17, StringLiteral_GrahamAdminPanel_Ball, 1);
      if ( v18 == 0 )
        goto LABEL_44;
      v19 = v18;
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v18,
              M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
      if ( v20 == 0 )
        goto LABEL_44;
      v12 = v20;
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(v20, 0, 0.4);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v12, 1, 0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(v12, 2, 0);
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v19,
              M_Method_UnityEngine_GameObject_GetComponent_Collider___);
      if ( v21 == 0 )
        goto LABEL_44;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_sharedMaterial)(
        v21,
        *(_QWORD *)(a1 + 48),
        0);
      v22 = *(_QWORD *)(a1 + 40);
      if ( v22 == 0 )
        goto LABEL_44;
      v23 = *(_QWORD *)(v22 + 16);
      ++*(_DWORD *)(v22 + 28);
      if ( v23 == 0 )
        goto LABEL_44;
      v24 = *(int *)(v22 + 24);
      if ( (unsigned int)v24 >= *(_DWORD *)(v23 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v25 = v23 + 8 * v24;
        *(_DWORD *)(v22 + 24) = v24 + 1;
        *(_QWORD *)(v25 + 32) = v12;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v25 + 32, v12);
      }
      goto LABEL_34;
    }
    v12 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    v13 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *(_DWORD *)(a1 + 72) = (*(_DWORD *)(a1 + 72) + 1) % 24;
    if ( v13 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0) & 1) == 0 )
      break;
    v14 = *(_QWORD *)(a1 + 40);
    if ( v14 == 0 )
      goto LABEL_44;
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Remove)(
      v14,
      v12,
      M_Method_System_Collections_Generic_List_Rigidbody__Remove__);
  }
  if ( v12 == 0 )
  {
LABEL_44:
    v71 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_BallCannonModule__Clear(v71);
  }
LABEL_34:
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
  if ( unk_6E34639 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v26 == 0 )
    goto LABEL_44;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
    v26,
    0,
    *(float *)(a1 + 64) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
    *(float *)(a1 + 64) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * *(float *)(a1 + 64));
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
  if ( a2 == 0 )
    goto LABEL_44;
  v28 = v27;
  v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
  v31 = v30;
  v33 = v32;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a2, 0);
  if ( v28 == 0 )
    goto LABEL_44;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
    v28,
    0,
    v29 + (float)(v34 * (float)((float)(*(float *)(a1 + 64) * 0.6) + 0.08)),
    v31 + (float)(v35 * (float)((float)(*(float *)(a1 + 64) * 0.6) + 0.08)),
    v33 + (float)(v36 * (float)((float)(*(float *)(a1 + 64) * 0.6) + 0.08)));
  v37 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a2, 0);
  v38 = *(float *)(a1 + 60);
  v39 = v37;
  v41 = v40;
  v43 = v42;
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v44, v45, v46, v47, v48, v49);
  if ( Rig == 0 )
    goto LABEL_44;
  GrahamVR_Admin_GrahamVRAdminRig__get_Velocity(Rig, 0, v51, v52, v53, v54, v55, v56);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
    v12,
    0,
    (float)(v39 * v38) + v57,
    (float)(v41 * v38) + v58,
    (float)(v43 * v38) + v59);
  v60 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
    v12,
    0,
    *(float *)&v60 * 10.0,
    v61 * 10.0,
    v62 * 10.0);
  v69 = *(_QWORD *)(a1 + 24);
  if ( v69 == 0 )
    goto LABEL_44;
  v70 = *(_DWORD *)(v69 + 44);
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Admin_GrahamVRAdminInput__Haptic(v70, 0, v63, v64, v65, v66, v67, v68);
}


// ===== GrahamVR.Admin.Modules.BallCannonModule :: private void Clear()
// RVA 0x2FC3CF8-0x2FC3E54
__int64 __fastcall GrahamVR_Admin_Modules_BallCannonModule__Clear(__int64 a1)
{
  __int64 result; // x0
  unsigned int v3; // w20
  int v4; // w2
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x21
  int v9; // w8

  if ( (unk_6E34B57 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B57 = 1;
  }
  result = *(_QWORD *)(a1 + 40);
  if ( result != 0 )
  {
    v3 = 0;
    while ( 1 )
    {
      v4 = *(_DWORD *)(result + 24);
      if ( (int)v3 >= v4 )
        break;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             result,
             v3,
             M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
      {
        v6 = *(_QWORD *)(a1 + 40);
        if ( v6 == 0 )
          goto LABEL_15;
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v6,
               v3,
               M_Method_System_Collections_Generic_List_Rigidbody__get_Item__);
        if ( v7 == 0 )
          goto LABEL_15;
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v7, 0);
        if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
        GrahamVR_Admin_Modules_GrahamAdminShapes__Destroy(v8);
      }
      result = *(_QWORD *)(a1 + 40);
      ++v3;
      if ( result == 0 )
        goto LABEL_15;
    }
  }
  else
  {
LABEL_15:
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v9 = *(_DWORD *)(result + 28) + 1;
  *(_DWORD *)(result + 24) = 0;
  *(_DWORD *)(result + 28) = v9;
  if ( v4 >= 1 )
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(result + 16), 0);
  *(_DWORD *)(a1 + 72) = 0;
  return result;
}


// ===== GrahamVR.Admin.Modules.BallCannonModule :: public override void OnUpdate()
// RVA 0x2FC3E54-0x2FC3F84
void __fastcall GrahamVR_Admin_Modules_BallCannonModule__OnUpdate(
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
  long double v16; // q0
  char v17; // w0
  __int64 v18; // x8
  unsigned int v19; // w20
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  float v26; // s0
  bool v27; // w21
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  float v34; // s0
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x0

  if ( (unk_6E34B54 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    unk_6E34B54 = 1;
  }
  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
    goto LABEL_20;
  *(float *)&v16 = GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
  if ( (v17 & 1) == 0 )
  {
LABEL_8:
    *(_BYTE *)(a1 + 76) = 1;
    return;
  }
  v18 = *(_QWORD *)(a1 + 24);
  if ( v18 == 0 )
  {
LABEL_20:
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_Modules_BallCannonModule__OnShutdown(v37);
    return;
  }
  if ( *(_BYTE *)(v18 + 748) != 0 && *(_BYTE *)(v18 + 784) != 0 )
    goto LABEL_8;
  v19 = *(_DWORD *)(v18 + 44);
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(long double))unk_2D83AB4)(v16);
  GrahamVR_Admin_GrahamVRAdminInput__Trigger(v19, 0, v10, v11, v12, v13, v14, v15);
  v27 = v26 > 0.7;
  if ( v26 <= 0.7 || *(_BYTE *)(a1 + 76) != 0 )
  {
    *(_BYTE *)(a1 + 76) = v27;
    return;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_GrahamVRAdminInput__Grip(v19, 0, v20, v21, v22, v23, v24, v25);
  *(_BYTE *)(a1 + 76) = v27;
  if ( v34 > 0.6 )
  {
    v35 = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v28, v29, v30, v31, v32, v33);
    if ( v35 != 0 )
    {
      v36 = GrahamVR_Admin_GrahamVRAdminRig__Hand(v35, v19);
      GrahamVR_Admin_Modules_BallCannonModule__Fire(a1, v36);
      return;
    }
    goto LABEL_20;
  }
}


// ===== GrahamVR.Admin.Modules.BallCannonModule :: public override void OnShutdown()
// RVA 0x2FC3F84-0x2FC4040
__int64 __fastcall GrahamVR_Admin_Modules_BallCannonModule__OnShutdown(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x20
  __int64 v4; // t1
  __int64 result; // x0
  __int64 v6; // x20

  if ( (unk_6E34B55 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B55 = 1;
  }
  *(_BYTE *)(a1 + 56) = 0;
  GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
  GrahamVR_Admin_Modules_BallCannonModule__Clear(a1);
  v4 = *(_QWORD *)(a1 + 48);
  v2 = (__int64 *)(a1 + 48);
  v3 = v4;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *v2;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v6, 0);
    *v2 = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.BallCannonModule :: public void .ctor()
// RVA 0x2FC4040-0x2FC40DC
void __fastcall GrahamVR_Admin_Modules_BallCannonModule___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34B58 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Rigidbody__TypeInfo);
    unk_6E34B58 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Rigidbody__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Rigidbody___ctor__);
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  *(_DWORD *)(a1 + 68) = 1061158912;
  *(_QWORD *)(a1 + 60) = 0x3E6147AE41600000LL;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


