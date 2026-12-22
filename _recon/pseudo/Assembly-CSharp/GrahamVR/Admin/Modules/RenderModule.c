// ===== GrahamVR.Admin.Modules.RenderModule :: public override string get_Tab()
// RVA 0x2FD8DA8-0x2FD8DE8
__int64 GrahamVR_Admin_Modules_RenderModule__get_Tab()
{
  if ( (unk_6E34C22 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Visuals);
    unk_6E34C22 = 1;
  }
  return StringLiteral_Visuals;
}


// ===== GrahamVR.Admin.Modules.RenderModule :: public override string get_Name()
// RVA 0x2FD8DE8-0x2FD8E28
__int64 GrahamVR_Admin_Modules_RenderModule__get_Name()
{
  if ( (unk_6E34C23 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Render);
    unk_6E34C23 = 1;
  }
  return StringLiteral_Render;
}


// ===== GrahamVR.Admin.Modules.RenderModule :: public override int get_Order()
// RVA 0x2FD8E28-0x2FD8E30
__int64 GrahamVR_Admin_Modules_RenderModule__get_Order()
{
  return 30;
}


// ===== GrahamVR.Admin.Modules.RenderModule :: public override void OnPanelOpened()
// RVA 0x2FD8E30-0x2FD9328
void __fastcall GrahamVR_Admin_Modules_RenderModule__OnPanelOpened(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        __int64 a18,
        int a19,
        __int64 a20,
        __int64 a21,
        double a22)
{
  _QWORD *v15; // x20
  __int64 v16; // x0
  _QWORD *v17; // x8
  __int64 v18; // x0
  __int64 v19; // x8
  _QWORD *v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x23
  __int64 v25; // x24
  unsigned __int64 v26; // x9
  unsigned __int64 v27; // x27
  __int64 v28; // x26
  float v29; // s13
  double v30; // d8
  double v31; // d0
  double v32; // d0
  __int64 v33; // x8
  double v34; // d1
  int v35; // w8
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x0
  int v40; // w1
  __int64 v41; // x0
  int v42; // w21
  __int64 v43; // x20
  __int64 v44; // x0
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0

  v15 = &M_UnityEngine_Application_TypeInfo;
  if ( (unk_6E34C24 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_float___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Hz);
    unk_6E34C24 = 1;
  }
  a20 = 0;
  a21 = 0;
  a19 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_platform)(0) == 11 )
    v16 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_isDeviceActive)(0);
  else
    v16 = 0;
  if ( a1 == 0 )
    goto LABEL_61;
  *(_BYTE *)(a1 + 77) = v16 & 1;
  *(float *)(a1 + 36) = ((float (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureResolutionScale)(0);
  *(float *)(a1 + 68) = ((float (__fastcall *)(_QWORD))UnityEngine_QualitySettings__get_lodBias)(0);
  v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))UnityEngine_QualitySettings__get_names)(0);
  v16 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_QualitySettings__GetQualityLevel)(0);
  if ( (v16 & 0x80000000) != 0 )
    goto LABEL_13;
  if ( v15 == nullptr )
    goto LABEL_61;
  if ( (int)v16 >= *((_DWORD *)v15 + 6) )
LABEL_13:
    v17 = *(_QWORD **)(unk_6E4F698 + 184LL);
  else
    v17 = &v15[(unsigned int)v16 + 4];
  *(_QWORD *)(a1 + 80) = *v17;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  *(_BYTE *)(a1 + 76) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_RenderSettings__get_fog)(0) & 1;
  v15 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v16 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
  if ( (v16 & 1) != 0 )
  {
    if ( v15 == nullptr )
      goto LABEL_61;
    *(float *)(a1 + 72) = ((float (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Camera__get_farClipPlane)(v15, 0);
  }
  if ( *(_BYTE *)(a1 + 77) == 0 )
    return;
  *(_DWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD))Unity_XR_Oculus_Utils__get_foveatedRenderingLevel)(0);
  v18 = ((__int64 (__fastcall *)(_QWORD))Unity_XR_Oculus_Utils__get_useDynamicFoveatedRendering)(0);
  v20 = (_QWORD *)(a1 + 56);
  v19 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 44) = v18 & 1;
  if ( v19 == 0 )
    goto LABEL_54;
  if ( *(_QWORD *)(v19 + 24) != 0
    || (((__int64 (__fastcall *)(__int64 *, _QWORD))Unity_XR_Oculus_Performance__TryGetAvailableDisplayRefreshRates)(
          &a21,
          0)
      & 1) == 0 )
  {
LABEL_48:
    if ( (((__int64 (__fastcall *)(char *, _QWORD))Unity_XR_Oculus_Performance__TryGetDisplayRefreshRate)(
            (char *)&a20 + 4,
            0)
        & 1) != 0 )
      *(_DWORD *)(a1 + 64) = ((__int64 (__fastcall *)(_QWORD, _QWORD, float))System_Array__IndexOf_float_)(
                               *v20,
                               M_Method_System_Array_IndexOf_float___,
                               *((float *)&a20 + 1));
    return;
  }
  *v20 = a21;
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  if ( *v20 == 0 )
    goto LABEL_55;
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_string___TypeInfo,
                           *(unsigned int *)(*v20 + 24LL));
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  v23 = *v20;
  if ( *v20 == 0 )
  {
LABEL_47:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v22);
    goto LABEL_48;
  }
  v24 = 8;
  v25 = 32;
  while ( 1 )
  {
    v26 = *(unsigned int *)(v23 + 24);
    v27 = v24 - 8;
    if ( v24 - 8 >= (int)v26 )
      goto LABEL_48;
    if ( v27 >= v26 )
      goto LABEL_53;
    v28 = *(_QWORD *)(a1 + 48);
    v29 = *(float *)(v23 + 4 * v24);
    if ( byte_6E346A5[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E346A5[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v30 = v29;
    ((void (__fastcall *)(double *, double))modf)(&a22, v29);
    if ( v29 >= 0.0 )
    {
      if ( v31 != 0.5 )
      {
        v32 = floor(v30 + 0.5);
        goto LABEL_42;
      }
      v32 = a22;
      v33 = (__int64)a22;
      v34 = a22 + 1.0;
    }
    else
    {
      if ( v31 != -0.5 )
      {
        v32 = ceil(v30 + -0.5);
        goto LABEL_42;
      }
      v32 = a22;
      v33 = (__int64)a22;
      v34 = a22 + -1.0;
    }
    if ( (v33 & 1) != 0 )
      v32 = v34;
LABEL_42:
    v35 = (int)v32;
    if ( v32 == INFINITY )
      v35 = 0x80000000;
    LODWORD(a20) = v35;
    v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a20, 0);
    v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v36, StringLiteral__Hz, 0);
    v38 = v37;
    if ( v28 == 0 )
      goto LABEL_52;
    if ( v27 >= *(unsigned int *)(v28 + 24) )
      break;
    *(_QWORD *)(v28 + v25) = v37;
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v28 + v25);
    v23 = *v20;
    ++v24;
    v25 += 8;
    if ( *v20 == 0 )
      goto LABEL_47;
  }
  v37 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v37, v37);
LABEL_52:
  v22 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v37, v38);
LABEL_53:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
LABEL_54:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_55:
  v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
  if ( v40 != 1 )
  {
    v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v39);
    v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
    GrahamVR_Admin_Modules_RenderModule__OnGUI(v47);
    return;
  }
  v15 = (_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
  v41 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_Exception_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v41, *(_QWORD *)*v15) & 1) == 0 )
  {
LABEL_62:
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v15;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  v42 = a19;
  v15 = (_QWORD *)*v15;
  *(&a18 + a19) = (__int64)v15;
  a19 = v42 + 1;
  v16 = ((__int64 (*)(void))__cxa_end_catch)();
  if ( v15 == nullptr )
  {
LABEL_61:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v16);
    goto LABEL_62;
  }
  v43 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v15 + 392LL))(v15, *(_QWORD *)(*v15 + 400LL));
  v44 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&StringLiteral__GrahamAdminPanel__Oculus_render_settings_unavailable__);
  v45 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v44, v43, 0);
  if ( *(_DWORD *)(((__int64 (__fastcall *)(_QWORD *))unk_2D8394C)(&M_UnityEngine_Debug_TypeInfo) + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v45, 0);
  *(_BYTE *)(a1 + 77) = 0;
  a19 = v42;
}


// ===== GrahamVR.Admin.Modules.RenderModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FD9328-0x2FD9774
__int64 __fastcall GrahamVR_Admin_Modules_RenderModule__OnGUI(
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
  __int64 appended; // x0
  __int64 v13; // x21
  __int64 v14; // x21
  __int64 v15; // x0
  int v16; // w22
  __int64 v17; // x3
  int v18; // w8
  __int64 v19; // x3
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x22
  __int64 v24; // x0

  if ( (unk_6E34C25 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_RenderModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__x_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Fog);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Refresh_rate);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Render_scale);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Foveation);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Foveation_and_refresh_rate__Quest_only_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Dynamic_foveation);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Eye_texture);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Far_clip);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LOD_bias);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Quality_level);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    unk_6E34C25 = 1;
  }
  a10 = 0;
  appended = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_enabled)(0);
  if ( a2 == 0 )
    goto LABEL_40;
  GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(a2, (appended & 1) == 0);
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
          a2,
          StringLiteral_Render_scale,
          (float *)(a1 + 36),
          2u,
          StringLiteral_x,
          0.5,
          1.5)
      & 1) != 0 )
    ((void (__fastcall *)(_QWORD, float))UnityEngine_XR_XRSettings__set_eyeTextureResolutionScale)(
      0,
      *(float *)(a1 + 36));
  GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(a2);
  appended = *(_QWORD *)(a2 + 16);
  if ( appended == 0 )
    goto LABEL_40;
  v13 = GrahamVR_Admin_GrahamVRAdminText__Clear(appended);
  appended = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureWidth)(0);
  if ( v13 == 0 )
    goto LABEL_40;
  appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(v13, appended, 0);
  if ( appended == 0 )
    goto LABEL_40;
  v14 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, StringLiteral__x_);
  appended = ((__int64 (__fastcall *)(_QWORD))UnityEngine_XR_XRSettings__get_eyeTextureHeight)(0);
  if ( v14 == 0 )
    goto LABEL_40;
  v15 = GrahamVR_Admin_GrahamVRAdminText__Append_4(v14, appended, 0);
  GrahamVR_Admin_GrahamVRAdminGui__Value(a2, StringLiteral_Eye_texture, v15);
  if ( *(_BYTE *)(a1 + 77) == 0 )
  {
    GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Foveation_and_refresh_rate__Quest_only_);
    goto LABEL_29;
  }
  v16 = *(_DWORD *)(a1 + 40);
  appended = M_GrahamVR_Admin_Modules_RenderModule_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_RenderModule_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    appended = M_GrahamVR_Admin_Modules_RenderModule_TypeInfo;
  }
  v17 = **(_QWORD **)(appended + 184);
  if ( v17 == 0 )
    goto LABEL_40;
  v18 = *(_DWORD *)(v17 + 24) - 1;
  if ( v16 < v18 )
    v18 = v16;
  if ( v16 < 0 )
    v18 = 0;
  HIDWORD(a10) = v18;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Dropdown(a2, StringLiteral_Foveation, (int *)&a10 + 1, v17, -1) & 1) != 0 )
  {
    *(_DWORD *)(a1 + 40) = HIDWORD(a10);
    ((void (*)(void))Unity_XR_Oculus_Utils__set_foveatedRenderingLevel)();
  }
  appended = GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Dynamic_foveation, (bool *)(a1 + 44));
  if ( (appended & 1) != 0 )
    appended = ((__int64 (__fastcall *)(_QWORD, _QWORD))Unity_XR_Oculus_Utils__set_useDynamicFoveatedRendering)(
                 *(unsigned __int8 *)(a1 + 44),
                 0);
  v19 = *(_QWORD *)(a1 + 48);
  if ( v19 == 0 )
    goto LABEL_40;
  if ( *(_QWORD *)(v19 + 24) == 0 )
    goto LABEL_29;
  LODWORD(a10) = *(_DWORD *)(a1 + 64) & ~(*(int *)(a1 + 64) >> 31);
  appended = GrahamVR_Admin_GrahamVRAdminGui__Dropdown(a2, StringLiteral_Refresh_rate, (int *)&a10, v19, -1);
  if ( (appended & 1) == 0 )
    goto LABEL_29;
  v20 = (int)a10;
  v21 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)(a1 + 64) = a10;
  if ( v21 == 0 )
  {
LABEL_40:
    appended = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(appended);
  }
  else if ( (unsigned int)v20 < *(_DWORD *)(v21 + 24) )
  {
    ((void (__fastcall *)(_QWORD, float))Unity_XR_Oculus_Performance__TrySetDisplayRefreshRate)(
      0,
      *(float *)(v21 + 4 * v20 + 32));
LABEL_29:
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(a2, StringLiteral_LOD_bias, (float *)(a1 + 68), 2u, 0, 0.3, 3.0) & 1) != 0 )
      ((void (__fastcall *)(_QWORD, float))UnityEngine_QualitySettings__set_lodBias)(0, *(float *)(a1 + 68));
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Slider(
            a2,
            StringLiteral_Far_clip,
            (float *)(a1 + 72),
            0,
            StringLiteral__m,
            20.0,
            2000.0)
        & 1) != 0 )
    {
      v22 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      appended = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0);
      if ( (appended & 1) == 0 )
        goto LABEL_37;
      if ( v22 == 0 )
        goto LABEL_40;
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Camera__set_farClipPlane)(v22, 0, *(float *)(a1 + 72));
    }
LABEL_37:
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Fog, (bool *)(a1 + 76)) & 1) != 0 )
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_RenderSettings__set_fog)(*(unsigned __int8 *)(a1 + 76), 0);
    return GrahamVR_Admin_GrahamVRAdminGui__Value_1(a2, StringLiteral_Quality_level, *(_QWORD *)(a1 + 80));
  }
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(appended);
  return GrahamVR_Admin_Modules_RenderModule___ctor(v24);
}


// ===== GrahamVR.Admin.Modules.RenderModule :: public void .ctor()
// RVA 0x2FD9774-0x2FD9850
void __fastcall GrahamVR_Admin_Modules_RenderModule___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8

  if ( (unk_6E34C26 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E34C26 = 1;
  }
  v2 = M_string___TypeInfo;
  *(_QWORD *)(a1 + 36) = -3229614080LL;
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_float___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_DWORD *)(a1 + 64) = -1;
  v3 = unk_6E4F698;
  *(_QWORD *)(a1 + 68) = 0x447A00003F800000LL;
  *(_QWORD *)(a1 + 80) = **(_QWORD **)(v3 + 184);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.RenderModule :: private static void .cctor()
// RVA 0x2FD9850-0x2FD99D0
__int64 GrahamVR_Admin_Modules_RenderModule___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0

  if ( (unk_6E34C27 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_RenderModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Off);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_High);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_High_top);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Low);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Medium);
    unk_6E34C27 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_Off;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral_Low;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        if ( *(_DWORD *)(v1 + 24) > 2u )
        {
          *(_QWORD *)(v1 + 48) = StringLiteral_Medium;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
          if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v1 + 56) = StringLiteral_High;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
            if ( *(_DWORD *)(v1 + 24) > 4u )
            {
              *(_QWORD *)(v1 + 64) = StringLiteral_High_top;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 64);
              **(_QWORD **)(M_GrahamVR_Admin_Modules_RenderModule_TypeInfo + 184LL) = v1;
              JUMPOUT(0x2D838E4);
            }
          }
        }
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Admin_Modules_TimeModule__get_Tab(v2);
}


