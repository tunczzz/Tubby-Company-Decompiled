// ===== GrahamVR.Admin.Modules.ThemeModule :: public override string get_Tab()
// RVA 0x2FD6480-0x2FD64C0
__int64 GrahamVR_Admin_Modules_ThemeModule__get_Tab()
{
  if ( (unk_6E34C03 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    unk_6E34C03 = 1;
  }
  return StringLiteral_Settings;
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: public override string get_Name()
// RVA 0x2FD64C0-0x2FD6500
__int64 GrahamVR_Admin_Modules_ThemeModule__get_Name()
{
  if ( (unk_6E34C04 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Theme);
    unk_6E34C04 = 1;
  }
  return StringLiteral_Theme;
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: public override int get_Order()
// RVA 0x2FD6500-0x2FD6508
__int64 GrahamVR_Admin_Modules_ThemeModule__get_Order()
{
  return 5;
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: protected override void OnInit()
// RVA 0x2FD6508-0x2FD65DC
__int64 __fastcall GrahamVR_Admin_Modules_ThemeModule__OnInit(__int64 a1)
{
  __int64 v2; // x8
  int v3; // w0
  __int64 v4; // x8
  int v5; // w20
  __int64 v6; // x8
  __int64 v7; // x0
  int v8; // w8

  if ( (unk_6E34C05 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_theme);
    unk_6E34C05 = 1;
  }
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 == 0 )
    goto LABEL_13;
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_JsonUtility__ToJson)(
                           *(_QWORD *)(v2 + 232),
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__GetInt)(
         StringLiteral_GrahamAdminPanel_theme,
         0,
         0);
  v4 = M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo;
  v5 = v3;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo);
    v4 = M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo;
  }
  v6 = **(_QWORD **)(v4 + 184);
  if ( v6 != 0 )
  {
    v7 = a1;
    v8 = *(_DWORD *)(v6 + 24) - 1;
    if ( v5 < v8 )
      v8 = v5;
    if ( v5 < 0 )
      v8 = 0;
    *(_DWORD *)(a1 + 48) = v8;
  }
  else
  {
LABEL_13:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return GrahamVR_Admin_Modules_ThemeModule__Apply(v7);
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: private void Apply()
// RVA 0x2FD65DC-0x2FD66F0
__int64 __fastcall GrahamVR_Admin_Modules_ThemeModule__Apply(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  float v5; // s8
  __int64 v6; // x8
  __int64 v8; // x8
  __int64 v9; // x19
  __int64 v10; // x0

  if ( (unk_6E34C09 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo);
    unk_6E34C09 = 1;
  }
  v2 = M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( v3 == 0 )
    goto LABEL_17;
  v4 = *(int *)(a1 + 48);
  if ( (unsigned int)v4 >= *(_DWORD *)(v3 + 24) )
  {
LABEL_18:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    return GrahamVR_Admin_Modules_ThemeModule__OnGUI(v10);
  }
  v5 = *(float *)(v3 + 4 * v4 + 32);
  if ( v5 < -1.5 )
  {
    v6 = *(_QWORD *)(a1 + 24);
    if ( v6 != 0 )
      return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(_BYTE *)(v6 + 748));
    goto LABEL_17;
  }
  GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
  v8 = *(_QWORD *)(a1 + 24);
  if ( v5 < 0.0 )
  {
    if ( v8 != 0 )
      JUMPOUT(0x636983C);
    goto LABEL_17;
  }
  if ( v8 == 0 )
  {
LABEL_17:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_18;
  }
  v9 = *(_QWORD *)(v8 + 232);
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Admin_Modules_ThemeModule__Tint(v9, v5);
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FD66F0-0x2FD6850
__int64 __fastcall GrahamVR_Admin_Modules_ThemeModule__OnGUI(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x9
  __int64 v7; // x0

  if ( (unk_6E34C06 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Accent__theme);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Cycle_speed__theme);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_theme);
    unk_6E34C06 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( a2 != 0 )
  {
    if ( (GrahamVR_Admin_GrahamVRAdminGui__Dropdown(
            a2,
            StringLiteral_Accent__theme,
            (int *)(a1 + 48),
            **(_QWORD **)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 184LL),
            -1)
        & 1) != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_PlayerPrefs__SetInt)(
        StringLiteral_GrahamAdminPanel_theme,
        *(unsigned int *)(a1 + 48),
        0);
      GrahamVR_Admin_Modules_ThemeModule__Apply(a1);
    }
    result = M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo;
    }
    v5 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
    if ( v5 != 0 )
    {
      v6 = *(int *)(a1 + 48);
      if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 24) )
      {
LABEL_16:
        v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Admin_Modules_ThemeModule__OnPanelOpened(v7);
      }
      if ( *(float *)(v5 + 4 * v6 + 32) < -1.5 )
        return GrahamVR_Admin_GrahamVRAdminGui__Slider(
                 a2,
                 StringLiteral_Cycle_speed__theme,
                 (float *)(a1 + 52),
                 2u,
                 0,
                 0.01,
                 0.3);
      return result;
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_16;
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: public override void OnPanelOpened()
// RVA 0x2FD6850-0x2FD68E4
__int64 __fastcall GrahamVR_Admin_Modules_ThemeModule__OnPanelOpened(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x9
  __int64 v6; // x0

  if ( (unk_6E34C07 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo);
    unk_6E34C07 = 1;
  }
  v2 = M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 8LL);
  if ( v3 != 0 )
  {
    v4 = *(int *)(a1 + 48);
    if ( (unsigned int)v4 < *(_DWORD *)(v3 + 24) )
      return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, *(float *)(v3 + 4 * v4 + 32) < -1.5);
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  return GrahamVR_Admin_Modules_ThemeModule__OnPanelClosed(v6);
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: public override void OnPanelClosed()
// RVA 0x2FD68E4-0x2FD68F0
__int64 __fastcall GrahamVR_Admin_Modules_ThemeModule__OnPanelClosed(__int64 a1)
{
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: public override void OnUpdate()
// RVA 0x2FD68F0-0x2FD69A8
__int64 __fastcall GrahamVR_Admin_Modules_ThemeModule__OnUpdate(__int64 result)
{
  __int64 v1; // x20
  __int64 v2; // x8
  __int64 v3; // x19
  float v4; // s0
  float v5; // s0
  float v6; // s1
  float v7; // s8
  __int64 v8; // x0
  float v9; // s0

  v1 = result;
  if ( (unk_6E34C08 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo);
    unk_6E34C08 = 1;
  }
  v2 = *(_QWORD *)(v1 + 24);
  if ( v2 == 0 )
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_ThemeModule__Tint(v8, v9);
  }
  if ( *(_BYTE *)(v2 + 748) != 0 )
  {
    v3 = *(_QWORD *)(v2 + 232);
    v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v5 = (float)(v4 * *(float *)(v1 + 52)) - floorf(v4 * *(float *)(v1 + 52));
    v6 = 1.0;
    if ( v5 <= 1.0 )
      v6 = v5;
    if ( v5 >= 0.0 )
      v7 = v6;
    else
      v7 = 0.0;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = v3;
    v9 = v7;
    return GrahamVR_Admin_Modules_ThemeModule__Tint(v8, v9);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: private static void Tint(GrahamVRAdminStyle s, float h)
// RVA 0x2FD69A8-0x2FD6B8C
void __fastcall GrahamVR_Admin_Modules_ThemeModule__Tint(__int64 a1, float a2)
{
  __int64 v4; // x0
  int v5; // s0
  int v6; // s1
  int v7; // s2
  long double v8; // q0
  int v9; // s1
  int v10; // s2
  long double v11; // q0
  int v12; // s1
  int v13; // s2
  long double v14; // q0
  int v15; // s1
  int v16; // s2
  long double v17; // q0
  int v18; // s1
  int v19; // s2
  long double v20; // q0
  int v21; // s2
  int v22; // s1
  long double v23; // q0
  int v24; // s2
  int v25; // s1
  int v26; // s1
  int v27; // s2
  __int64 v28; // x0

  if ( (unk_6E34C0A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo);
    unk_6E34C0A = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
         1,
         0,
         a2,
         0.64,
         1.0);
  if ( a1 != 0 )
  {
    *(_DWORD *)(a1 + 416) = v5;
    *(_DWORD *)(a1 + 424) = v7;
    *(_DWORD *)(a1 + 420) = v6;
    *(_DWORD *)(a1 + 428) = 1065353216;
    v8 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
           1,
           0,
           a2,
           0.46,
           1.0);
    *(_DWORD *)(a1 + 432) = LODWORD(v8);
    *(_DWORD *)(a1 + 436) = v9;
    *(_DWORD *)(a1 + 440) = v10;
    *(_DWORD *)(a1 + 444) = 1065353216;
    v11 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
            1,
            0,
            a2,
            0.73,
            0.94);
    *(_DWORD *)(a1 + 448) = LODWORD(v11);
    *(_DWORD *)(a1 + 452) = v12;
    *(_DWORD *)(a1 + 456) = v13;
    *(_DWORD *)(a1 + 460) = 1065353216;
    v14 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
            1,
            0,
            a2,
            0.55,
            0.44);
    *(_DWORD *)(a1 + 352) = LODWORD(v14);
    *(_DWORD *)(a1 + 356) = v15;
    *(_DWORD *)(a1 + 360) = v16;
    *(_DWORD *)(a1 + 364) = 1065353216;
    v17 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
            1,
            0,
            a2,
            0.5,
            0.2);
    *(_DWORD *)(a1 + 80) = LODWORD(v17);
    *(_DWORD *)(a1 + 84) = v18;
    *(_DWORD *)(a1 + 88) = v19;
    *(_DWORD *)(a1 + 92) = 1064682127;
    v20 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
            1,
            0,
            a2,
            0.57,
            1.0);
    *(_DWORD *)(a1 + 560) = LODWORD(v20);
    *(_DWORD *)(a1 + 568) = v21;
    *(_DWORD *)(a1 + 564) = v22;
    *(_DWORD *)(a1 + 572) = 1065353216;
    v23 = ((long double (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
            1,
            0,
            a2,
            0.53,
            1.0);
    *(_DWORD *)(a1 + 608) = LODWORD(v23);
    *(_DWORD *)(a1 + 616) = v24;
    *(_DWORD *)(a1 + 620) = 1039516303;
    *(_DWORD *)(a1 + 612) = v25;
    *(float *)(a1 + 624) = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Color__HSVToRGB_0)(
                             1,
                             0,
                             a2,
                             0.37,
                             1.0);
    *(_DWORD *)(a1 + 628) = v26;
    *(_DWORD *)(a1 + 632) = v27;
    *(_DWORD *)(a1 + 636) = 1063004406;
  }
  else
  {
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    GrahamVR_Admin_Modules_ThemeModule__OnShutdown(v28);
  }
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: public override void OnShutdown()
// RVA 0x2FD6B8C-0x2FD6B98
__int64 __fastcall GrahamVR_Admin_Modules_ThemeModule__OnShutdown(__int64 a1)
{
  return GrahamVR_Admin_GrahamVRAdminModule__set_Ticking(a1, 0);
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: private static Color Hsv(float h, float s, float v, float a)
// RVA 0x2FD6B98-0x2FD6BC0
__int64 GrahamVR_Admin_Modules_ThemeModule__Hsv()
{
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Color__HSVToRGB_0)(1, 0);
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: public void .ctor()
// RVA 0x2FD6BC0-0x2FD6BD4
void __fastcall GrahamVR_Admin_Modules_ThemeModule___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 52) = 1025758986;
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.ThemeModule :: private static void .cctor()
// RVA 0x2FD6BD4-0x2FD6E5C
float __fastcall GrahamVR_Admin_Modules_ThemeModule___cctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x19
  __int64 v10; // x0
  __int64 v11; // x19
  __int64 v12; // x30

  v9 = 115556352;
  if ( (unk_6E34C0B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__13BC99E1B7130F53D455E807417E7B2FD56E6F35EC3C1B8F150CFA4B894D4168);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Classic_blue);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Crimson);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Amber);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mint);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Purple);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Inspector_colours);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RGB_cycle);
    unk_6E34C0B = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
  if ( v10 != 0 )
  {
    v9 = v10;
    if ( *(_DWORD *)(v10 + 24) != 0 )
    {
      *(_QWORD *)(v10 + 32) = StringLiteral_Inspector_colours;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v10 + 32);
      if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v9 + 40) = StringLiteral_Purple;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 40);
        if ( *(_DWORD *)(v9 + 24) > 2u )
        {
          *(_QWORD *)(v9 + 48) = StringLiteral_Classic_blue;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 48);
          if ( (*(_DWORD *)(v9 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v9 + 56) = StringLiteral_Mint;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 56);
            if ( *(_DWORD *)(v9 + 24) > 4u )
            {
              *(_QWORD *)(v9 + 64) = StringLiteral_Crimson;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 64);
              if ( *(_DWORD *)(v9 + 24) > 5u )
              {
                *(_QWORD *)(v9 + 72) = StringLiteral_Amber;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 72);
                if ( *(_DWORD *)(v9 + 24) > 6u )
                {
                  *(_QWORD *)(v9 + 80) = StringLiteral_RGB_cycle;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v9 + 80);
                  **(_QWORD **)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 184LL) = v9;
                  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
                    *(_QWORD *)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 184LL),
                    v9);
                  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 7);
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
                    v11,
                    M_Field__PrivateImplementationDetails__13BC99E1B7130F53D455E807417E7B2FD56E6F35EC3C1B8F150CFA4B894D4168,
                    0);
                  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_ThemeModule_TypeInfo + 184LL) + 8LL) = v11;
                  JUMPOUT(0x2D838E4);
                }
              }
            }
          }
        }
      }
    }
    v10 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  ((void (__fastcall *)(__int64))unk_2D83BE0)(v10);
  *(&a9 - 2) = v12;
  *(&a9 - 1) = v9;
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  return **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
}


