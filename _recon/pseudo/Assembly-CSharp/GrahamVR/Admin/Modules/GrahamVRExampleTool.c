// ===== GrahamVR.Admin.Modules.GrahamVRExampleTool :: public override string get_Tab()
// RVA 0x2FBE2B0-0x2FBE2F0
__int64 GrahamVR_Admin_Modules_GrahamVRExampleTool__get_Tab()
{
  if ( (unk_6E34B22 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Experimental);
    unk_6E34B22 = 1;
  }
  return StringLiteral_Experimental;
}


// ===== GrahamVR.Admin.Modules.GrahamVRExampleTool :: public override string get_Name()
// RVA 0x2FBE2F0-0x2FBE330
__int64 GrahamVR_Admin_Modules_GrahamVRExampleTool__get_Name()
{
  if ( (unk_6E34B23 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Example_Tool);
    unk_6E34B23 = 1;
  }
  return StringLiteral_Example_Tool;
}


// ===== GrahamVR.Admin.Modules.GrahamVRExampleTool :: public override int get_Order()
// RVA 0x2FBE330-0x2FBE338
__int64 GrahamVR_Admin_Modules_GrahamVRExampleTool__get_Order()
{
  return 100;
}


// ===== GrahamVR.Admin.Modules.GrahamVRExampleTool :: public override bool get_DefaultOpen()
// RVA 0x2FBE338-0x2FBE340
__int64 GrahamVR_Admin_Modules_GrahamVRExampleTool__get_DefaultOpen()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.GrahamVRExampleTool :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FBE340-0x2FBE5A4
__int64 __fastcall GrahamVR_Admin_Modules_GrahamVRExampleTool__OnGUI(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 *v5; // x8
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 result; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  float v11; // s0
  float v12; // s1
  float v13; // s2
  __int64 v14; // x0

  if ( (unk_6E34B24 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Template__see_Scripts_Modules_ExampleTool_cs_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Speed__example);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Move_cube_here);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__deg_s);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Rotation);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Spin);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Axis);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Spawn_cube);
    unk_6E34B24 = 1;
  }
  if ( a2 == 0 )
  {
LABEL_22:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_GrahamVRExampleTool__PlaceCube(v14);
  }
  GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Template__see_Scripts_Modules_ExampleTool_cs_);
  v4 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
    v5 = (__int64 *)&StringLiteral_Spawn_cube;
  else
    v5 = (__int64 *)&StringLiteral_Move_cube_here;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, *v5) & 1) != 0 )
    GrahamVR_Admin_Modules_GrahamVRExampleTool__PlaceCube(a1);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Spin, (bool *)(a1 + 48)) & 1) != 0 )
    GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(_BYTE *)(a1 + 48));
  GrahamVR_Admin_GrahamVRAdminGui__Slider(
    a2,
    StringLiteral_Speed__example,
    (float *)(a1 + 52),
    0,
    StringLiteral__deg_s,
    0.0,
    720.0);
  v6 = M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo;
  }
  GrahamVR_Admin_GrahamVRAdminGui__Dropdown(a2, StringLiteral_Axis, (int *)(a1 + 56), **(_QWORD **)(v6 + 184), -1);
  v7 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
  if ( (result & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 40);
    if ( v9 != 0 )
    {
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v9, 0);
      if ( v10 != 0 )
      {
        v11 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v10, 0);
        return GrahamVR_Admin_GrahamVRAdminGui__Value_7(a2, StringLiteral_Rotation, 0, v11, v12, v13);
      }
    }
    goto LABEL_22;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.GrahamVRExampleTool :: private void PlaceCube()
// RVA 0x2FBE5A4-0x2FBE820
__int64 __fastcall GrahamVR_Admin_Modules_GrahamVRExampleTool__PlaceCube(__int64 a1)
{
  __int64 v2; // x0
  __int64 HeadTransform; // x20
  __int64 result; // x0
  __int64 *v5; // x21
  __int64 v6; // x22
  __int64 v7; // x22
  __int64 v8; // x0
  unsigned int v9; // w23
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x8
  double v13; // d0
  __int64 v14; // x0
  __int64 v15; // x21
  float v16; // s8
  float v17; // s1
  float v18; // s9
  float v19; // s2
  float v20; // s10
  float v21; // s0
  float v22; // s1
  float v23; // s2
  __int64 v24; // x0

  if ( (unk_6E34B27 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Example_cube_placed);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Example_Cube);
    unk_6E34B27 = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_23;
  HeadTransform = GrahamVR_Admin_GrahamVRAdminPanel__get_HeadTransform(v2);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(HeadTransform, 0, 0);
  if ( (result & 1) == 0 )
  {
    v5 = (__int64 *)(a1 + 40);
    v6 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) == 0 )
    {
LABEL_19:
      if ( *v5 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(*v5, 0);
        if ( HeadTransform != 0 )
        {
          v15 = v14;
          v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(HeadTransform, 0);
          v18 = v17;
          v20 = v19;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(HeadTransform, 0);
          if ( v15 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v15,
              0,
              v16 + (float)(v21 * 0.8),
              v18 + (float)(v22 * 0.8),
              v20 + (float)(v23 * 0.8));
            return GrahamVR_Admin_GrahamVRAdminModule__Notify(a1);
          }
        }
      }
      goto LABEL_23;
    }
    v7 = *(_QWORD *)(a1 + 24);
    v8 = M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo;
    }
    v9 = *(_DWORD *)(*(_QWORD *)(v8 + 184) + 16LL);
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    v10 = GrahamVR_Admin_Modules_GrahamAdminShapes__Create(v7, 3, v9, StringLiteral_GrahamAdminPanel_Example_Cube, 0);
    *v5 = v10;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v10);
    if ( *v5 != 0 )
    {
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(*v5, 0);
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( v11 != 0 )
      {
        v12 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v13 = vmul_f32(*(float32x2_t *)(v12 + 12), vdup_n_s32(0x3E4CCCCDu)).n64_f64[0];
        ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
          v11,
          0,
          v13,
          *((float *)&v13 + 1),
          *(float *)(v12 + 20) * 0.2);
        goto LABEL_19;
      }
    }
LABEL_23:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_GrahamVRExampleTool__OnUpdate(v24);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.GrahamVRExampleTool :: public override void OnUpdate()
// RVA 0x2FBE820-0x2FBE94C
__int64 __fastcall GrahamVR_Admin_Modules_GrahamVRExampleTool__OnUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x0

  if ( (unk_6E34B25 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B25 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v4, 0);
      v6 = v5;
      v7 = M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo + 228LL) == 0 )
      {
        v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo);
        v7 = M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo;
      }
      v8 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 8LL);
      if ( v8 != 0 )
      {
        if ( *(_DWORD *)(a1 + 56) >= *(_DWORD *)(v8 + 24) )
        {
LABEL_15:
          v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
          return GrahamVR_Admin_Modules_GrahamVRExampleTool__OnShutdown(v9);
        }
        ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
        if ( v6 != 0 )
          JUMPOUT(0x6302644);
      }
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_15;
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.GrahamVRExampleTool :: public override void OnShutdown()
// RVA 0x2FBE94C-0x2FBE9C8
void __fastcall GrahamVR_Admin_Modules_GrahamVRExampleTool__OnShutdown(__int64 a1)
{
  _QWORD *v2; // x19
  __int64 v3; // x20
  __int64 v4; // t1

  if ( (unk_6E34B26 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    unk_6E34B26 = 1;
  }
  *(_BYTE *)(a1 + 48) = 0;
  GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
  v4 = *(_QWORD *)(a1 + 40);
  v2 = (_QWORD *)(a1 + 40);
  v3 = v4;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_Modules_GrahamAdminShapes__Destroy(v3);
  *v2 = 0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.Modules.GrahamVRExampleTool :: public void .ctor()
// RVA 0x2FBED0C-0x2FBED1C
void __fastcall GrahamVR_Admin_Modules_GrahamVRExampleTool___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 52) = 1119092736;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.GrahamVRExampleTool :: private static void .cctor()
// RVA 0x2FBED1C-0x2FBEF60
__int64 GrahamVR_Admin_Modules_GrahamVRExampleTool___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x8
  int v4; // w10
  __int64 v5; // x9
  int v6; // s1
  int v7; // w10
  __int64 v8; // x9
  int v9; // s1
  __int64 v10; // x8
  int v11; // s1
  __int64 v12; // x0
  __int64 result; // x0
  unsigned int v14; // w0

  if ( (unk_6E34B28 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Z__roll_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Y__yaw_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_X__pitch_);
    unk_6E34B28 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 3);
  if ( v0 == 0 )
    goto LABEL_19;
  v1 = v0;
  if ( *(_DWORD *)(v0 + 24) != 0 )
  {
    *(_QWORD *)(v0 + 32) = StringLiteral_Y__yaw_;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v1 + 40) = StringLiteral_X__pitch_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
      if ( *(_DWORD *)(v1 + 24) > 2u )
      {
        *(_QWORD *)(v1 + 48) = StringLiteral_Z__roll_;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
        **(_QWORD **)(M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo + 184LL) = v1;
        ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
          *(_QWORD *)(M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo + 184LL),
          v1);
        v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 3);
        v2 = v0;
        if ( byte_6E343E6[0] == 0 )
        {
          v0 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        if ( v2 == 0 )
          goto LABEL_19;
        LODWORD(v3) = *(_DWORD *)(v2 + 24);
        if ( (_DWORD)v3 != 0 )
        {
          v4 = unk_6E343DE;
          v5 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v6 = *(_DWORD *)(v5 + 32);
          *(_QWORD *)(v2 + 32) = *(_QWORD *)(v5 + 24);
          *(_DWORD *)(v2 + 40) = v6;
          if ( v4 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            v3 = *(_QWORD *)(v2 + 24);
            unk_6E343DE = 1;
          }
          if ( (v3 & 0xFFFFFFFE) != 0 )
          {
            v7 = unk_6E343E5;
            v8 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v9 = *(_DWORD *)(v8 + 68);
            *(_QWORD *)(v2 + 44) = *(_QWORD *)(v8 + 60);
            *(_DWORD *)(v2 + 52) = v9;
            if ( v7 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              v3 = *(_QWORD *)(v2 + 24);
              unk_6E343E5 = 1;
            }
            if ( (unsigned int)v3 > 2 )
            {
              v10 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v11 = *(_DWORD *)(v10 + 80);
              *(_QWORD *)(v2 + 56) = *(_QWORD *)(v10 + 72);
              *(_DWORD *)(v2 + 64) = v11;
              v12 = *(_QWORD *)(M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo + 184LL);
              *(_QWORD *)(v12 + 8) = v2;
              result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 8, v2);
              *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_GrahamVRExampleTool_TypeInfo + 184LL) + 16LL) = -419439496;
              return result;
            }
          }
        }
      }
    }
  }
  v0 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_19:
  v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_Modules_GrahamAdminShapes__BuildCube(v14);
}


