// ===== GrahamVR.Admin.Modules.AirPlatformsModule :: public override string get_Tab()
// RVA 0x2FBFAA8-0x2FBFAE8
__int64 GrahamVR_Admin_Modules_AirPlatformsModule__get_Tab()
{
  if ( (unk_6E34B2F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Experimental);
    unk_6E34B2F = 1;
  }
  return StringLiteral_Experimental;
}


// ===== GrahamVR.Admin.Modules.AirPlatformsModule :: public override string get_Name()
// RVA 0x2FBFAE8-0x2FBFB28
__int64 GrahamVR_Admin_Modules_AirPlatformsModule__get_Name()
{
  if ( (unk_6E34B30 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Air_Platforms);
    unk_6E34B30 = 1;
  }
  return StringLiteral_Air_Platforms;
}


// ===== GrahamVR.Admin.Modules.AirPlatformsModule :: public override int get_Order()
// RVA 0x2FBFB28-0x2FBFB30
__int64 GrahamVR_Admin_Modules_AirPlatformsModule__get_Order()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.AirPlatformsModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FBFB30-0x2FBFDB0
__int64 __fastcall GrahamVR_Admin_Modules_AirPlatformsModule__OnGUI(__int64 a1, __int64 a2)
{
  int v4; // s0
  __int64 v5; // x8
  __int64 i; // x23
  unsigned __int64 v7; // x9
  unsigned __int64 v8; // x24
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 result; // x0
  __int64 v14; // x8
  __int64 j; // x23
  unsigned __int64 v16; // x9
  unsigned __int64 v17; // x24
  __int64 v18; // x20
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (unk_6E34B31 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Visible);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Platform_under_the_hand_while_grip_is_held);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Size);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    unk_6E34B31 = 1;
  }
  if ( a2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(
          a2,
          StringLiteral_Platform_under_the_hand_while_grip_is_held,
          (bool *)(a1 + 48))
      & 1) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(_BYTE *)(a1 + 48));
    if ( *(_BYTE *)(a1 + 48) == 0 )
      GrahamVR_Admin_Modules_AirPlatformsModule__Hide(a1);
  }
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Size,
          (float *)(a1 + 64),
          2u,
          StringLiteral__m,
          0.15,
          1.0)
      & 1) == 0 )
    goto LABEL_22;
  v4 = *(_DWORD *)(a1 + 64);
  v5 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 56) = 1020054733;
  *(_DWORD *)(a1 + 52) = v4;
  *(_DWORD *)(a1 + 60) = v4;
  if ( v5 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 4; ; ++i )
  {
    v7 = *(unsigned int *)(v5 + 24);
    v8 = i - 4;
    if ( i - 4 >= (int)v7 )
      break;
    if ( v8 >= v7 )
      goto LABEL_38;
    v9 = *(_QWORD *)(v5 + 8 * i);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 40);
      if ( v10 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v8 >= *(unsigned int *)(v10 + 24) )
      {
LABEL_38:
        v22 = ((__int64 (*)(void))unk_2D83BE8)();
        return GrahamVR_Admin_Modules_AirPlatformsModule__Hide(v22);
      }
      v11 = *(_QWORD *)(v10 + 8 * i);
      if ( v11 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v11, 0);
      if ( v12 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v12,
        0,
        *(float *)(a1 + 52),
        *(float *)(a1 + 56),
        *(float *)(a1 + 60));
    }
    v5 = *(_QWORD *)(a1 + 40);
    if ( v5 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_22:
  result = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Visible, (bool *)(a1 + 49));
  if ( (result & 1) == 0 )
    return result;
  v14 = *(_QWORD *)(a1 + 40);
  if ( v14 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( j = 4; ; ++j )
  {
    v16 = *(unsigned int *)(v14 + 24);
    v17 = j - 4;
    if ( j - 4 >= (int)v16 )
      break;
    if ( v17 >= v16 )
      goto LABEL_38;
    v18 = *(_QWORD *)(v14 + 8 * j);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0);
    if ( (result & 1) != 0 )
    {
      v19 = *(_QWORD *)(a1 + 40);
      if ( v19 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v17 >= *(unsigned int *)(v19 + 24) )
        goto LABEL_38;
      v20 = *(_QWORD *)(v19 + 8 * j);
      if ( v20 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v20,
              M_Method_UnityEngine_GameObject_GetComponent_MeshRenderer___);
      if ( v21 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(
                 v21,
                 *(unsigned __int8 *)(a1 + 49),
                 0);
    }
    v14 = *(_QWORD *)(a1 + 40);
    if ( v14 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.AirPlatformsModule :: private void Hide()
// RVA 0x2FBFDB0-0x2FBFE80
__int64 __fastcall GrahamVR_Admin_Modules_AirPlatformsModule__Hide(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 i; // x22
  unsigned __int64 v4; // x9
  unsigned __int64 v5; // x23
  __int64 v6; // x20
  __int64 v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0

  v1 = result;
  if ( (unk_6E34B34 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B34 = 1;
  }
  v2 = *(_QWORD *)(v1 + 40);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 4; ; ++i )
  {
    v4 = *(unsigned int *)(v2 + 24);
    v5 = i - 4;
    if ( i - 4 >= (int)v4 )
      break;
    if ( v5 >= v4 )
      goto LABEL_17;
    v6 = *(_QWORD *)(v2 + 8 * i);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
    if ( (result & 1) != 0 )
    {
      v7 = *(_QWORD *)(v1 + 40);
      if ( v7 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v5 >= *(unsigned int *)(v7 + 24) )
      {
LABEL_17:
        v9 = ((__int64 (*)(void))unk_2D83BE8)();
        return GrahamVR_Admin_Modules_AirPlatformsModule__OnUpdate(v9);
      }
      v8 = *(_QWORD *)(v7 + 8 * i);
      if ( v8 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v8, 0, 0);
    }
    v2 = *(_QWORD *)(v1 + 40);
    if ( v2 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.AirPlatformsModule :: public override void OnUpdate()
// RVA 0x2FBFE80-0x2FBFED0
void __fastcall GrahamVR_Admin_Modules_AirPlatformsModule__OnUpdate(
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
  float v10; // s0
  char v11; // w0
  float v12; // s0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2

  Rig = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, a3, a4, a5, a6, a7, a8);
  if ( Rig == 0 )
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_4;
  }
  v10 = GrahamVR_Admin_GrahamVRAdminRig__Refresh(Rig);
  if ( (v11 & 1) != 0 )
  {
    GrahamVR_Admin_Modules_AirPlatformsModule__UpdateHand(a1, 0, 0, v10);
    v13 = a1;
    v14 = 1;
    v15 = 1;
LABEL_4:
    GrahamVR_Admin_Modules_AirPlatformsModule__UpdateHand(v13, v14, v15, v12);
  }
}


// ===== GrahamVR.Admin.Modules.AirPlatformsModule :: private void UpdateHand(GrahamAdminHand hand, int index)
// RVA 0x2FBFED0-0x2FC02C0
__int64 __fastcall GrahamVR_Admin_Modules_AirPlatformsModule__UpdateHand(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned int v8; // w21
  __int64 result; // x0
  float v12; // s0
  __int64 v13; // x8
  __int64 v14; // x19
  int v15; // w8
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x22
  __int64 v23; // x19
  __int64 v24; // x0
  __int64 v25; // x23
  __int64 v26; // x8
  __int64 v27; // x0
  float v28; // s11
  __int64 v29; // x20
  float v30; // s8
  float v31; // s1
  float v32; // s9
  float v33; // s2
  float v34; // s10
  float *v35; // x8
  float v36; // s12
  float v37; // s13
  float v38; // s14
  float v39; // s1
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  __int64 v44; // x0

  v8 = a3;
  if ( (unk_6E34B33 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_AirPlatformsModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Platform);
    unk_6E34B33 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_Admin_GrahamVRAdminInput__Grip(a2, 0, a3, a4, a5, a6, a7, a8);
  v13 = *(_QWORD *)(a1 + 40);
  if ( v13 == 0 )
    goto LABEL_43;
  if ( *(_DWORD *)(v13 + 24) <= v8 )
    goto LABEL_44;
  v14 = *(_QWORD *)(v13 + 8LL * (int)v8 + 32);
  v15 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  if ( v12 <= 0.6 )
  {
    if ( v15 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( v14 == 0 )
        goto LABEL_43;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v14, 0);
      if ( (result & 1) != 0 )
        goto UnityEngine_GameObject$$SetActive;
    }
  }
  else
  {
    if ( v15 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0);
    if ( (result & 1) == 0 )
      goto LABEL_13;
    if ( v14 == 0 )
      goto LABEL_43;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v14, 0);
    if ( (result & 1) == 0 )
    {
LABEL_13:
      result = GrahamVR_Admin_GrahamVRAdminModule__get_Rig(a1, 0, v16, v17, v18, v19, v20, v21);
      if ( result == 0 )
        goto LABEL_43;
      v22 = GrahamVR_Admin_GrahamVRAdminRig__HandFollower(result, a2);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0);
      if ( (result & 1) == 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
        if ( (result & 1) != 0 )
        {
          v23 = *(_QWORD *)(a1 + 24);
          v24 = M_GrahamVR_Admin_Modules_AirPlatformsModule_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_AirPlatformsModule_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v24 = M_GrahamVR_Admin_Modules_AirPlatformsModule_TypeInfo;
          }
          v25 = **(unsigned int **)(v24 + 184);
          if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
          result = GrahamVR_Admin_Modules_GrahamAdminShapes__Create(
                     v23,
                     3,
                     v25,
                     StringLiteral_GrahamAdminPanel_Platform,
                     1);
          if ( result != 0 )
          {
            v14 = result;
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(result, 0);
            if ( result != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                result,
                0,
                *(float *)(a1 + 52),
                *(float *)(a1 + 56),
                *(float *)(a1 + 60));
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                         v14,
                         M_Method_UnityEngine_GameObject_GetComponent_MeshRenderer___);
              if ( result != 0 )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(
                           result,
                           *(unsigned __int8 *)(a1 + 49),
                           0);
                v26 = *(_QWORD *)(a1 + 40);
                if ( v26 != 0 )
                {
                  if ( *(_DWORD *)(v26 + 24) > v8 )
                  {
                    v27 = v26 + 8LL * (int)v8;
                    *(_QWORD *)(v27 + 32) = v14;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v27 + 32, v14);
LABEL_37:
                    v28 = *(float *)(a1 + 56);
                    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0);
                    if ( v22 != 0 )
                    {
                      v29 = result;
                      v30 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v22, 0);
                      v32 = v31;
                      v34 = v33;
                      if ( byte_6E3446D[2] == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                        byte_6E3446D[2] = 1;
                      }
                      v35 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                      v36 = v35[9];
                      v37 = v35[10];
                      v38 = v35[11];
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v22, 0);
                      result = ((__int64 (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                 0,
                                 0.0,
                                 v39 * 0.017453,
                                 0.0);
                      if ( v29 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                          v29,
                          0,
                          v30 + (float)((float)((float)((float)(v28 * 0.5) + 0.06) + 0.01) * v36),
                          v32 + (float)((float)((float)((float)(v28 * 0.5) + 0.06) + 0.01) * v37),
                          v34 + (float)((float)((float)((float)(v28 * 0.5) + 0.06) + 0.01) * v38),
                          v40,
                          v41,
                          v42,
                          v43);
UnityEngine_GameObject$$SetActive:
                        JUMPOUT(0x62F1A18);
                      }
                    }
                    goto LABEL_43;
                  }
LABEL_44:
                  v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                  return GrahamVR_Admin_Modules_AirPlatformsModule__OnShutdown(v44);
                }
              }
            }
          }
        }
        else if ( v14 != 0 )
        {
          goto LABEL_37;
        }
LABEL_43:
        result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
        goto LABEL_44;
      }
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.AirPlatformsModule :: public override void OnShutdown()
// RVA 0x2FC02C0-0x2FC03A4
__int64 __fastcall GrahamVR_Admin_Modules_AirPlatformsModule__OnShutdown(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x8
  __int64 v4; // x22
  __int64 i; // x23
  unsigned __int64 v6; // x9
  unsigned __int64 v7; // x24
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x0

  if ( (unk_6E34B32 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    unk_6E34B32 = 1;
  }
  *(_BYTE *)(a1 + 48) = 0;
  result = GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 == 0 )
    return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  v4 = 4;
  for ( i = 32; ; i += 8 )
  {
    v6 = *(unsigned int *)(v3 + 24);
    v7 = v4 - 4;
    if ( v4 - 4 >= (int)v6 )
      break;
    if ( v7 >= v6 )
      goto LABEL_14;
    v8 = *(_QWORD *)(v3 + 8 * v4);
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = GrahamVR_Admin_Modules_GrahamAdminShapes__Destroy(v8);
    v9 = *(_QWORD *)(a1 + 40);
    if ( v9 == 0 )
      return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    if ( v7 >= *(unsigned int *)(v9 + 24) )
    {
LABEL_14:
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Admin_Modules_AirPlatformsModule___ctor(v10);
    }
    *(_QWORD *)(v9 + 8 * v4) = 0;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v9 + i, 0);
    v3 = *(_QWORD *)(a1 + 40);
    ++v4;
    if ( v3 == 0 )
      return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.AirPlatformsModule :: public void .ctor()
// RVA 0x2FC03A4-0x2FC041C
void __fastcall GrahamVR_Admin_Modules_AirPlatformsModule___ctor(__int64 a1)
{
  if ( (unk_6E34B35 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject___TypeInfo);
    unk_6E34B35 = 1;
  }
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_GameObject___TypeInfo, 2);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_BYTE *)(a1 + 49) = 1;
  *(_OWORD *)(a1 + 52) = unk_1132B80;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.AirPlatformsModule :: private static void .cctor()
// RVA 0x2FC041C-0x2FC046C
__int64 GrahamVR_Admin_Modules_AirPlatformsModule___cctor()
{
  __int64 result; // x0

  if ( (unk_6E34B36 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_AirPlatformsModule_TypeInfo);
    unk_6E34B36 = 1;
  }
  **(_DWORD **)(M_GrahamVR_Admin_Modules_AirPlatformsModule_TypeInfo + 184LL) = -923767146;
  return result;
}


