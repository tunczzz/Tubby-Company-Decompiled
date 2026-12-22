// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Color WithAlpha(Color c, float a)
// RVA 0x2FF13D8-0x2FF13E0
void GrahamVR_Company_GrahamVRMenuTheme__WithAlpha()
{
  ;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static Color Rgb(int r, int g, int b)
// RVA 0x2FFD0E0-0x2FFD108
float __fastcall GrahamVR_Company_GrahamVRMenuTheme__Rgb(int a1)
{
  return (float)a1 / 255.0;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_Outline()
// RVA 0x2FFD108-0x2FFD1F0
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_Outline()
{
  __int64 v0; // x0
  __int64 v1; // x19
  char v2; // w8
  __int64 v3; // x0
  int v4; // w9
  __int64 Sprite; // x19
  __int64 v6; // x8

  if ( (unk_6E34D1C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D1C = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 128LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v3 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v4 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v2 & 1) != 0 )
  {
    if ( v4 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v3 + 184) + 128LL);
  }
  else
  {
    if ( v4 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(0);
    v6 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v6 + 128) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 128, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static Sprite MakeSprite(GrahamVRMenuTheme.SpriteKind kind)
// RVA 0x2FFD1F0-0x2FFD31C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 Texture; // x0
  __int64 v14; // x19
  int v15; // w20
  int v16; // w0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v20; // x0

  if ( (unk_6E34D27 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    unk_6E34D27 = 1;
  }
  a11 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Texture = GrahamVR_Company_GrahamVRMenuTheme__MakeTexture(a1, 0, &a11);
  if ( Texture != 0
    && (v14 = Texture,
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_hideFlags)(Texture, 52, 0),
        v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 392LL))(
                v14,
                *(_QWORD *)(*(_QWORD *)v14 + 400LL)),
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 424LL))(v14, *(_QWORD *)(*(_QWORD *)v14 + 432LL)),
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, double, double, float, float, float, float, float))UnityEngine_Sprite__Create_1)(
                v14,
                0,
                0,
                0,
                0.0,
                0.0,
                (float)v15,
                (float)v16,
                0.5,
                0.5,
                100.0),
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v14, 0),
        v17 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v17, v18, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_hideFlags)(v17, 52, 0);
    return v17;
  }
  else
  {
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuTheme__get_SoftGlow(v20);
  }
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_SoftGlow()
// RVA 0x2FFD31C-0x2FFD404
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_SoftGlow()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  char v9; // w8
  __int64 v10; // x0
  int v11; // w9
  __int64 Sprite; // x19
  __int64 v13; // x8

  if ( (unk_6E34D1D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D1D = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 136LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v9 & 1) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v10 + 184) + 136LL);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(1, v2, v3, v4, v5, v6, v7, v8);
    v13 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 136) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 136, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_Radial()
// RVA 0x2FFD404-0x2FFD4EC
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_Radial()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  char v9; // w8
  __int64 v10; // x0
  int v11; // w9
  __int64 Sprite; // x19
  __int64 v13; // x8

  if ( (unk_6E34D1E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D1E = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 144LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v9 & 1) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v10 + 184) + 144LL);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(2, v2, v3, v4, v5, v6, v7, v8);
    v13 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 144) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 144, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_Disc()
// RVA 0x2FFD4EC-0x2FFD5D4
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_Disc()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  char v9; // w8
  __int64 v10; // x0
  int v11; // w9
  __int64 Sprite; // x19
  __int64 v13; // x8

  if ( (unk_6E34D1F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D1F = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 152LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v9 & 1) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v10 + 184) + 152LL);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(3, v2, v3, v4, v5, v6, v7, v8);
    v13 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 152) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 152, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_Ring()
// RVA 0x2FFD5D4-0x2FFD6BC
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_Ring()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  char v9; // w8
  __int64 v10; // x0
  int v11; // w9
  __int64 Sprite; // x19
  __int64 v13; // x8

  if ( (unk_6E34D20 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D20 = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 160LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v9 & 1) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v10 + 184) + 160LL);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(4, v2, v3, v4, v5, v6, v7, v8);
    v13 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 160) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 160, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_Fade()
// RVA 0x2FFD6BC-0x2FFD7A4
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_Fade()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  char v9; // w8
  __int64 v10; // x0
  int v11; // w9
  __int64 Sprite; // x19
  __int64 v13; // x8

  if ( (unk_6E34D21 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D21 = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 168LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v9 & 1) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v10 + 184) + 168LL);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(5, v2, v3, v4, v5, v6, v7, v8);
    v13 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 168) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 168, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_Tree()
// RVA 0x2FFD7A4-0x2FFD88C
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_Tree()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  char v9; // w8
  __int64 v10; // x0
  int v11; // w9
  __int64 Sprite; // x19
  __int64 v13; // x8

  if ( (unk_6E34D22 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D22 = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 176LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v9 & 1) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v10 + 184) + 176LL);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(6, v2, v3, v4, v5, v6, v7, v8);
    v13 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 176) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 176, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_CandyCane()
// RVA 0x2FFD88C-0x2FFD974
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_CandyCane()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  char v9; // w8
  __int64 v10; // x0
  int v11; // w9
  __int64 Sprite; // x19
  __int64 v13; // x8

  if ( (unk_6E34D23 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D23 = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v9 & 1) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v10 + 184) + 184LL);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(7, v2, v3, v4, v5, v6, v7, v8);
    v13 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 184) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 184, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_Firework()
// RVA 0x2FFD974-0x2FFDA5C
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_Firework()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  char v9; // w8
  __int64 v10; // x0
  int v11; // w9
  __int64 Sprite; // x19
  __int64 v13; // x8

  if ( (unk_6E34D24 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D24 = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 192LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v9 & 1) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v10 + 184) + 192LL);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(8, v2, v3, v4, v5, v6, v7, v8);
    v13 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 192) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 192, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_Icicles()
// RVA 0x2FFDA5C-0x2FFDB44
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_Icicles()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  char v9; // w8
  __int64 v10; // x0
  int v11; // w9
  __int64 Sprite; // x19
  __int64 v13; // x8

  if ( (unk_6E34D25 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D25 = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 200LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v9 & 1) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v10 + 184) + 200LL);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(9, v2, v3, v4, v5, v6, v7, v8);
    v13 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 200) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 200, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Sprite get_Snowflake()
// RVA 0x2FFDB44-0x2FFDC2C
__int64 GrahamVR_Company_GrahamVRMenuTheme__get_Snowflake()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x1
  __int64 v3; // x2
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  char v9; // w8
  __int64 v10; // x0
  int v11; // w9
  __int64 Sprite; // x19
  __int64 v13; // x8

  if ( (unk_6E34D26 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D26 = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 184) + 208LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v1, 0, 0);
  v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v9 & 1) != 0 )
  {
    if ( v11 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v10 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(_QWORD *)(*(_QWORD *)(v10 + 184) + 208LL);
  }
  else
  {
    if ( v11 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Sprite = GrahamVR_Company_GrahamVRMenuTheme__MakeSprite(10, v2, v3, v4, v5, v6, v7, v8);
    v13 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
    *(_QWORD *)(v13 + 208) = Sprite;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 208, Sprite);
  }
  return Sprite;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: public static Texture2D MakeTexture(GrahamVRMenuTheme.SpriteKind kind, bool readable, out Vector4 border)
// RVA 0x2FFDC2C-0x2FFE568
__int64 __fastcall GrahamVR_Company_GrahamVRMenuTheme__MakeTexture(
        int a1,
        char a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        int a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  __int64 v27; // x22
  __int64 v28; // x23
  __int64 v29; // x24
  __int64 v30; // x25
  __int64 v31; // x27
  __int64 v32; // x0
  float v33; // s0
  float v34; // s1
  float v35; // s0
  float v36; // s1
  float v37; // s14
  __int64 v38; // x0
  __int64 v39; // x0
  _QWORD *v40; // x8
  __int64 v41; // x0
  __int64 v46; // x23
  __int64 v47; // x27
  __int64 v48; // x26
  float v49; // s0
  float v50; // s11
  float v51; // s9
  float v52; // s12
  float v53; // s10
  __int64 v54; // x8
  float v55; // s8
  float v56; // s14
  float *v57; // x9
  __int64 v58; // x8
  float v59; // t1
  float v60; // s0
  __int64 v61; // x8
  float v62; // s0
  float *v63; // x9
  __int64 v64; // x8
  float v65; // t1
  float v66; // s1
  __int64 v67; // x8
  float v68; // s0
  float *v69; // x9
  __int64 v70; // x8
  float v71; // t1
  float v72; // s1
  float v73; // s0
  float v74; // s8
  float v75; // s0
  __int64 v76; // x0
  __int64 v77; // x8
  __int64 v78; // x0
  _QWORD *v79; // x8
  unsigned __int64 v80; // x23
  __int64 v81; // x24
  __int64 v82; // x0
  __int64 v83; // x8
  unsigned __int64 v84; // x9
  unsigned __int64 v85; // x10
  __int64 v86; // x0
  __int64 v88; // x25
  unsigned int v89; // w27
  __int64 v90; // x28
  __int64 v91; // x0
  float v93; // s8
  __int128 v94; // q0
  __int64 v95; // x22
  __int64 v96; // x0
  __int64 v97; // x1
  __int64 v98; // x22
  __int64 v99; // x22
  __int64 v100; // x23
  __int64 v101; // x24
  __int64 v102; // x26
  __int64 v103; // x27
  __int64 v104; // x0
  float v105; // s0
  float v106; // s1
  float v107; // s14
  __int64 v108; // x21
  __int64 v109; // x0
  __int64 v111; // x0
  float v112; // s0
  __int128 v113; // [xsp+0h] [xbp+0h]

  if ( (unk_6E34D28 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_float__float__Color__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuTheme_CandyCaneColour__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuTheme_FireworkColour__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuTheme_IciclesColour__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuTheme_SnowflakeColour__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuTheme_TreeColour__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_SpriteKind_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamMenu_);
    unk_6E34D28 = 1;
  }
  if ( a1 <= 5 )
  {
    if ( a1 > 2 )
    {
      if ( (unsigned int)(a1 - 3) >= 2 )
      {
        v27 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 4096);
        v80 = 0;
        v81 = 0;
LABEL_67:
        v82 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
          v82 = ((__int64 (*)(void))unk_2D83AB4)();
        v38 = GrahamVR_Company_GrahamVRMenuTheme__White(
                v82,
                (float)((float)((float)((float)((float)(int)v81 + 0.5) * -0.015625) + 1.0)
                      * (float)((float)((float)((float)(int)v81 + 0.5) * -0.015625) + 1.0))
              * (float)(3.0
                      - (float)((float)((float)((float)((float)(int)v81 + 0.5) * -0.015625) + 1.0)
                              + (float)((float)((float)((float)(int)v81 + 0.5) * -0.015625) + 1.0))));
        if ( v27 != 0 )
        {
          v83 = 64;
          v84 = v80;
          while ( v84 < *(unsigned int *)(v27 + 24) )
          {
            v85 = v27 + 4 * v84;
            --v83;
            ++v84;
            *(_DWORD *)(v85 + 32) = v38;
            if ( v83 == 0 )
            {
              ++v81;
              v80 += 64LL;
              if ( v81 != 64 )
                goto LABEL_67;
              LODWORD(v46) = 64;
              goto LABEL_117;
            }
          }
LABEL_122:
          v38 = ((__int64 (*)(void))unk_2D83BE8)();
        }
      }
      else
      {
        v27 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 0x4000);
        v28 = 0;
        v29 = 0;
        v30 = v27 + 32;
LABEL_7:
        v31 = 0;
        while ( 1 )
        {
          v32 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
          v33 = sqrtf(
                  (float)((float)((float)((float)(int)v29 + 0.5) + -64.0)
                        * (float)((float)((float)(int)v29 + 0.5) + -64.0))
                + (float)((float)((float)((float)(int)v31 + 0.5) + -64.0)
                        * (float)((float)((float)(int)v31 + 0.5) + -64.0)));
          v34 = v33 + -60.5;
          v35 = 62.0 - v33;
          v36 = 1.5 - fabsf(v34);
          if ( a1 == 3 )
            v37 = v35;
          else
            v37 = v36;
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
            v32 = ((__int64 (*)(void))unk_2D83AB4)();
          v38 = GrahamVR_Company_GrahamVRMenuTheme__White(v32, v37 + 0.5);
          if ( v27 == 0 )
            break;
          if ( v28 + v31 >= (unsigned __int64)*(unsigned int *)(v27 + 24) )
            goto LABEL_122;
          *(_DWORD *)(v30 + 4 * v31++) = v38;
          if ( v31 == 128 )
          {
            ++v29;
            v28 += 128;
            v30 += 512;
            if ( v29 != 128 )
              goto LABEL_7;
            goto LABEL_116;
          }
        }
      }
      goto LABEL_123;
    }
    if ( a1 == 0 )
    {
      v86 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 256);
      __asm { FMOV            V0.4S, #4.0 }
      v27 = v86;
      LODWORD(v46) = 0;
      v88 = 8;
      v113 = _Q0;
LABEL_76:
      v89 = -2;
      v90 = v88;
      while ( 1 )
      {
        v91 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
        if ( v89 >= 0xC || (unsigned int)(v46 - 2) >= 0xC )
          v93 = 1.0;
        else
          v93 = 0.0;
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
          v91 = ((__int64 (*)(void))unk_2D83AB4)();
        v38 = GrahamVR_Company_GrahamVRMenuTheme__White(v91, v93);
        if ( v27 == 0 )
          goto LABEL_123;
        if ( (unsigned int)(v90 - 8) >= *(_DWORD *)(v27 + 24) )
          goto LABEL_122;
        ++v89;
        *(_DWORD *)(v27 + 4 * v90++) = v38;
        if ( v89 == 14 )
        {
          LODWORD(v46) = v46 + 1;
          v88 += 16;
          if ( (_DWORD)v46 != 16 )
            goto LABEL_76;
LABEL_89:
          v94 = v113;
          goto LABEL_120;
        }
      }
    }
    if ( a1 == 1 )
    {
      v41 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 3844);
      __asm { FMOV            V0.4S, #30.0 }
      v27 = v41;
      v46 = 0;
      v113 = _Q0;
      a24 = 0x412CCCCC3EB33333LL;
LABEL_26:
      v47 = 0;
      v48 = 62 * v46;
      v49 = (float)(int)v46 + 0.5;
      v50 = 24.0 - v49;
      v51 = v49 + -38.0;
      v52 = 38.0 - v49;
      v53 = v49 + -24.0;
      while ( 1 )
      {
        v38 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 3);
        if ( v38 == 0 )
          goto LABEL_123;
        v54 = *(_QWORD *)(v38 + 24);
        if ( (_DWORD)v54 == 0 )
          goto LABEL_122;
        v55 = (float)(int)v47 + 0.5;
        v56 = 24.0 - v55;
        *(float *)(v38 + 32) = 24.0 - v55;
        if ( (unsigned int)v54 <= 2 )
          goto LABEL_122;
        *(float *)(v38 + 40) = v55 + -38.0;
        if ( (int)v54 >= 2 )
        {
          v57 = (float *)(v38 + 36);
          v58 = (unsigned int)v54 - 1LL;
          do
          {
            v59 = *v57++;
            v60 = v59;
            if ( v59 > v56 )
              v56 = v60;
            --v58;
          }
          while ( v58 != 0 );
        }
        v38 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 3);
        if ( v38 == 0 )
          goto LABEL_123;
        v61 = *(_QWORD *)(v38 + 24);
        if ( (_DWORD)v61 == 0 )
          goto LABEL_122;
        *(float *)(v38 + 32) = v50;
        if ( (unsigned int)v61 <= 2 )
          goto LABEL_122;
        v62 = v50;
        *(float *)(v38 + 40) = v51;
        if ( (int)v61 >= 2 )
        {
          v62 = v50;
          v63 = (float *)(v38 + 36);
          v64 = (unsigned int)v61 - 1LL;
          do
          {
            v65 = *v63++;
            v66 = v65;
            if ( v65 > v62 )
              v62 = v66;
            --v64;
          }
          while ( v64 != 0 );
        }
        if ( v56 > 0.0 || v62 > 0.0 )
        {
          v75 = sqrtf((float)(v56 * v56) + (float)(v62 * v62));
          v74 = ((float (__fastcall *)(float))expf)(-(float)((float)(v75 / *((float *)&a24 + 1))
                                                           * (float)(v75 / *((float *)&a24 + 1))));
        }
        else
        {
          v38 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 4);
          if ( v38 == 0 )
            goto LABEL_123;
          v67 = *(_QWORD *)(v38 + 24);
          if ( (_DWORD)v67 == 0 )
            goto LABEL_122;
          v68 = v55 + -24.0;
          *(float *)(v38 + 32) = v55 + -24.0;
          if ( (_DWORD)v67 == 1 )
            goto LABEL_122;
          *(float *)(v38 + 36) = 38.0 - v55;
          if ( (unsigned int)v67 <= 2 )
            goto LABEL_122;
          *(float *)(v38 + 40) = v53;
          if ( (_DWORD)v67 == 3 )
            goto LABEL_122;
          *(float *)(v38 + 44) = v52;
          if ( (int)v67 >= 2 )
          {
            v69 = (float *)(v38 + 36);
            v70 = (unsigned int)v67 - 1LL;
            do
            {
              v71 = *v69++;
              v72 = v71;
              if ( v71 < v68 )
                v68 = v72;
              --v70;
            }
            while ( v70 != 0 );
          }
          v73 = ((float (__fastcall *)(float))expf)(-(float)((float)(v68 / 3.0) * (float)(v68 / 3.0)));
          v74 = v73 * *(float *)&a24;
        }
        v76 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
          v76 = ((__int64 (*)(void))unk_2D83AB4)();
        v38 = GrahamVR_Company_GrahamVRMenuTheme__White(v76, v74);
        if ( v27 == 0 )
          goto LABEL_123;
        v77 = v47 + v48;
        if ( v47 + v48 >= (unsigned __int64)*(unsigned int *)(v27 + 24) )
          goto LABEL_122;
        ++v47;
        *(_DWORD *)(v27 + 4 * v77 + 32) = v38;
        if ( v47 == 62 )
        {
          if ( ++v46 != 62 )
            goto LABEL_26;
          goto LABEL_89;
        }
      }
    }
LABEL_102:
    v27 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 0x4000);
    v100 = 0;
    v101 = 0;
    v102 = v27 + 32;
LABEL_103:
    v103 = 0;
    while ( 1 )
    {
      v104 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
      v105 = 1.0
           - sqrtf(
               (float)((float)((float)((float)((float)(int)v101 + 0.5) + -64.0) * 0.015625)
                     * (float)((float)((float)((float)(int)v101 + 0.5) + -64.0) * 0.015625))
             + (float)((float)((float)((float)((float)(int)v103 + 0.5) + -64.0) * 0.015625)
                     * (float)((float)((float)((float)(int)v103 + 0.5) + -64.0) * 0.015625)));
      if ( v105 <= 1.0 )
        v106 = v105;
      else
        v106 = 1.0;
      if ( v105 >= 0.0 )
        v107 = v106;
      else
        v107 = 0.0;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v38 = GrahamVR_Company_GrahamVRMenuTheme__White(v104, v107 * v107);
      if ( v27 == 0 )
        goto LABEL_123;
      if ( v100 + v103 >= (unsigned __int64)*(unsigned int *)(v27 + 24) )
        goto LABEL_122;
      *(_DWORD *)(v102 + 4 * v103++) = v38;
      if ( v103 == 128 )
      {
        ++v101;
        v100 += 128;
        v102 += 512;
        if ( v101 != 128 )
          goto LABEL_103;
LABEL_116:
        LODWORD(v46) = 128;
        goto LABEL_117;
      }
    }
  }
  if ( a1 <= 7 )
  {
    v78 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_float__float__Color__TypeInfo);
    if ( a1 == 6 )
      v79 = &M_Method_GrahamVR_Company_GrahamVRMenuTheme_TreeColour__;
    else
      v79 = &M_Method_GrahamVR_Company_GrahamVRMenuTheme_CandyCaneColour__;
    v95 = v78;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Func_float__float__Color____ctor)(v78, 0, *v79, 0);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v96 = 80;
    v97 = v95;
    LODWORD(v46) = 80;
  }
  else if ( a1 == 8 )
  {
    v98 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_float__float__Color__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Func_float__float__Color____ctor)(
      v98,
      0,
      M_Method_GrahamVR_Company_GrahamVRMenuTheme_FireworkColour__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v96 = 96;
    v97 = v98;
    LODWORD(v46) = 96;
  }
  else
  {
    if ( a1 == 9 )
    {
      v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_float__float__Color__TypeInfo);
      v40 = &M_Method_GrahamVR_Company_GrahamVRMenuTheme_IciclesColour__;
    }
    else
    {
      if ( a1 != 10 )
        goto LABEL_102;
      v39 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_float__float__Color__TypeInfo);
      v40 = &M_Method_GrahamVR_Company_GrahamVRMenuTheme_SnowflakeColour__;
    }
    v99 = v39;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Func_float__float__Color____ctor)(v39, 0, *v40, 0);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v96 = 64;
    v97 = v99;
    LODWORD(v46) = 64;
  }
  v27 = GrahamVR_Company_GrahamVRMenuTheme__Supersample(v96, v97);
LABEL_117:
  if ( unk_6E348C0 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4_TypeInfo);
    unk_6E348C0 = 1;
  }
  v94 = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Vector4_TypeInfo + 184LL);
LABEL_120:
  *a3 = v94;
  v108 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD, _QWORD))UnityEngine_Texture2D___ctor_5)(
    v108,
    (unsigned int)v46,
    (unsigned int)v46,
    4,
    0,
    0);
  a14 = a1;
  a12 = M_GrahamVR_Company_GrahamVRMenuTheme_SpriteKind_TypeInfo;
  a13 = -1;
  v109 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a12, 0);
  v38 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_GrahamMenu_, v109, 0);
  if ( v108 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v108, v38, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_wrapMode)(v108, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_filterMode)(v108, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture2D__SetPixels32_0)(v108, v27, 0);
    ((void (__fastcall *)(__int64, _QWORD, bool, _QWORD))UnityEngine_Texture2D__Apply)(v108, 0, (a2 & 1) == 0, 0);
    return v108;
  }
LABEL_123:
  v111 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
  return GrahamVR_Company_GrahamVRMenuTheme__White(v111, v112);
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static Color32 White(float alpha)
// RVA 0x2FFE568-0x2FFE668
__int64 __fastcall GrahamVR_Company_GrahamVRMenuTheme__White(
        float a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10)
{
  float v11; // s1
  float v12; // s1
  float v13; // s9
  double v14; // d8
  double v15; // d0
  double v16; // d0
  double v17; // d1
  double v18; // d1

  v11 = 1.0;
  if ( a1 <= 1.0 )
    v11 = a1;
  v12 = v11 * 255.0;
  if ( a1 >= 0.0 )
    v13 = v12;
  else
    v13 = 0.0;
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = v13;
  ((void (__fastcall *)(double *, double))modf)(&a10, v13);
  if ( v13 >= 0.0 )
  {
    if ( v15 != 0.5 )
    {
      v16 = floor(v14 + 0.5);
      goto LABEL_20;
    }
    v17 = 1.0;
    v16 = a10;
  }
  else
  {
    if ( v15 != -0.5 )
    {
      v16 = ceil(v14 + -0.5);
      goto LABEL_20;
    }
    v16 = a10;
    v17 = -1.0;
  }
  v18 = v16 + v17;
  if ( ((__int64)v16 & 1) != 0 )
    v16 = v18;
LABEL_20:
  if ( v16 == INFINITY )
    return 0xFFFFFF;
  else
    return ((int)v16 << 24) | 0xFFFFFFu;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static Color32[] Supersample(int size, Func<float, float, Color> shade)
// RVA 0x2FFE668-0x2FFE81C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuTheme__Supersample(int a1, __int64 a2)
{
  __int64 v4; // x21
  int v5; // w22
  int v6; // w25
  float v7; // s12
  int v8; // w26
  float v9; // s14
  float v10; // s15
  float v11; // s13
  int v12; // w27
  float v13; // s0
  float v14; // s1
  float v15; // s3
  float v16; // s2
  __int64 v17; // x0
  int v18; // w8
  __int64 v20; // x0

  if ( (unk_6E34D29 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    unk_6E34D29 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, (unsigned int)(a1 * a1));
  if ( a1 < 1 )
    return v4;
  v5 = 0;
LABEL_5:
  if ( a2 != 0 )
  {
    v6 = 0;
    while ( 1 )
    {
      v7 = 0.0;
      v8 = 0;
      v9 = 0.0;
      v10 = 0.0;
      v11 = 0.0;
      do
      {
        v12 = 0;
        do
        {
          v13 = (*(float (__fastcall **)(_QWORD, _QWORD, float, float))(a2 + 24))(
                  *(_QWORD *)(a2 + 64),
                  *(_QWORD *)(a2 + 40),
                  (float)((float)((float)v12 + 0.5) * 0.25) + (float)v6,
                  (float)((float)((float)v8 + 0.5) * 0.25) + (float)v5);
          v11 = v11 + v15;
          ++v12;
          v7 = v7 + (float)(v13 * v15);
          v9 = v9 + (float)(v14 * v15);
          v10 = v10 + (float)(v16 * v15);
        }
        while ( v12 != 4 );
        ++v8;
      }
      while ( v8 != 4 );
      v17 = v11 <= 0.0
          ? 0LL
          : ((__int64 (__fastcall *)(_QWORD, float, float, float, float))loc_2FA3010)(
              0,
              v7 / v11,
              v9 / v11,
              v10 / v11,
              v11 * 0.0625);
      if ( v4 == 0 )
        break;
      v18 = v6 + v5 * a1;
      if ( (unsigned int)v18 >= *(_DWORD *)(v4 + 24) )
        goto LABEL_20;
      ++v6;
      *(_DWORD *)(v4 + 4LL * v18 + 32) = v17;
      if ( v6 == a1 )
      {
        if ( ++v5 != a1 )
          goto LABEL_5;
        return v4;
      }
    }
  }
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
  return GrahamVR_Company_GrahamVRMenuTheme__TreeColour(v20);
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static Color TreeColour(float x, float y)
// RVA 0x2FFE81C-0x2FFECFC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuTheme__TreeColour(
        long double a1,
        long double a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13)
{
  __int64 result; // x0
  float v14; // s3
  float v15; // s13
  float v16; // s0
  __int64 v17; // x19
  long double v18; // q0
  __int64 v19; // x8
  __int64 v20; // x10
  __int64 v21; // x11
  float *v22; // x11
  float v23; // s1
  float v24; // s2
  bool v25; // cc
  float32x4_t v26; // q1
  float32x4_t v27; // q0
  long double v28; // q0
  long double v29; // q1
  float v30; // s2
  float v31; // s3
  float v32; // s4
  float v33; // s5
  long double v34; // [xsp+0h] [xbp+0h]

  v34 = a2;
  if ( (unk_6E34D2A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__70D7196FF86F9980E3AD2756E3E718CDDC320B83C80F05F55BA28572234843E1);
    a2 = v34;
    unk_6E34D2A = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    a2 = v34;
  }
  result = GrahamVR_Company_GrahamVRMenuTheme__InStar(a1, a2, 40.0, 69.0, 8.5, 3.6);
  if ( (result & 1) == 0 )
  {
    result = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    v14 = *(float *)&v34;
    if ( (float)((float)((float)(*(float *)&a1 + -34.0) * (float)(*(float *)&a1 + -34.0))
               + (float)((float)(*(float *)&v34 + -51.0) * (float)(*(float *)&v34 + -51.0))) > 6.76 )
    {
      result = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      {
        result = ((__int64 (*)(void))unk_2D83AB4)();
        v14 = *(float *)&v34;
      }
      if ( (float)((float)((float)(*(float *)&a1 + -47.0) * (float)(*(float *)&a1 + -47.0))
                 + (float)((float)(v14 + -30.0) * (float)(v14 + -30.0))) > 7.84 )
      {
        result = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
        {
          result = ((__int64 (*)(void))unk_2D83AB4)();
          v14 = *(float *)&v34;
        }
        if ( (float)((float)((float)(*(float *)&a1 + -45.0) * (float)(*(float *)&a1 + -45.0))
                   + (float)((float)(v14 + -43.0) * (float)(v14 + -43.0))) > 6.76 )
        {
          result = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
          {
            result = ((__int64 (*)(void))unk_2D83AB4)();
            v14 = *(float *)&v34;
          }
          if ( (float)((float)((float)(*(float *)&a1 + -33.0) * (float)(*(float *)&a1 + -33.0))
                     + (float)((float)(v14 + -24.0) * (float)(v14 + -24.0))) > 7.84 )
          {
            result = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
            {
              result = ((__int64 (*)(void))unk_2D83AB4)();
              v14 = *(float *)&v34;
            }
            if ( (float)((float)((float)(*(float *)&a1 + -31.0) * (float)(*(float *)&a1 + -31.0))
                       + (float)((float)(v14 + -36.0) * (float)(v14 + -36.0))) > 6.76 )
            {
              result = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
              {
                result = ((__int64 (*)(void))unk_2D83AB4)();
                v14 = *(float *)&v34;
              }
              v15 = (float)(v14 + -22.0) * (float)(v14 + -22.0);
              v16 = (float)((float)(*(float *)&a1 + -52.0) * (float)(*(float *)&a1 + -52.0)) + v15;
              if ( v16 > 6.76 )
              {
                result = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
                if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                {
                  result = ((__int64 (__fastcall *)(float))unk_2D83AB4)(v16);
                  v14 = *(float *)&v34;
                }
                if ( (float)((float)((float)(*(float *)&a1 + -41.0) * (float)(*(float *)&a1 + -41.0))
                           + (float)((float)(v14 + -33.0) * (float)(v14 + -33.0))) > 4.84 )
                {
                  result = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
                  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                    result = ((__int64 (*)(void))unk_2D83AB4)();
                  if ( (float)((float)((float)(*(float *)&a1 + -26.0) * (float)(*(float *)&a1 + -26.0)) + v15) > 4.84 )
                  {
                    a13 = unk_1133880;
                    v17 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83A2C)(M_float____TypeInfo, &a13);
                    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
                               v17,
                               M_Field__PrivateImplementationDetails__70D7196FF86F9980E3AD2756E3E718CDDC320B83C80F05F55BA28572234843E1,
                               0);
                    if ( v17 != 0 )
                    {
                      v19 = *(_QWORD *)(v17 + 16);
                      v20 = 0;
                      *(float *)&v18 = fabsf(*(float *)&a1 + -40.0);
                      do
                      {
                        if ( *(_DWORD *)v19 == v20 || (unsigned int)(v21 = *(_QWORD *)(v19 + 16)) <= 2 )
                        {
                          result = ((__int64 (__fastcall *)(__int64, long double))unk_2D83BE8)(result, v18);
                          goto LABEL_51;
                        }
                        v22 = (float *)(v17 + 4 * v21 * v20);
                        v24 = v22[8];
                        v23 = v22[9];
                        v25 = v24 >= *(float *)&v34 && v23 <= *(float *)&v34;
                        if ( v25
                          && *(float *)&v18 <= (float)((float)((float)(v24 - *(float *)&v34) / (float)(v24 - v23))
                                                     * v22[10]) )
                        {
                          return result;
                        }
                        ++v20;
                      }
                      while ( v20 != 3 );
                      v26.n128_u64[0] = __PAIR64__(LODWORD(v34), LODWORD(a1));
                      v26.n128_u32[2] = 1108082688;
                      v26.n128_u32[3] = 8.0;
                      v27.n128_u64[0] = unk_1130520;
                      v27.n128_u64[1] = __PAIR64__(LODWORD(v34), LODWORD(a1));
                      if ( (vmaxv_u16(vmovn_s32(vmvnq_s8(vcgeq_f32(v27, v26)))) & 1) != 0 )
                      {
                        result = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
                        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                        {
                          ((void (*)(void))unk_2D83AB4)();
                          return M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
                        }
                      }
                    }
                    else
                    {
LABEL_51:
                      ((void (__fastcall *)(__int64))unk_2D83BE0)(result);
                      return GrahamVR_Company_GrahamVRMenuTheme__InStar(v28, v29, v30, v31, v32, v33);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static bool InStar(float x, float y, float cx, float cy, float outer, float inner)
// RVA 0x2FFECFC-0x2FFEEB0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuTheme__InStar(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v21; // x0
  __int64 v22; // x19
  unsigned __int64 v23; // x20
  float *v24; // x21
  float v25; // s14
  float v26; // s1
  __int64 v27; // x8
  signed int v28; // w14
  __int64 v29; // x11
  char v30; // w9
  __int64 v31; // x12
  float *v32; // x13
  float v33; // s1
  __int64 v36; // x0

  if ( (unk_6E34D30 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    unk_6E34D30 = 1;
  }
  v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 10);
  if ( v21 != 0 )
  {
    v22 = v21;
    v23 = 0;
    v24 = (float *)(v21 + 36);
    do
    {
      if ( v23 >= *(unsigned int *)(v22 + 24) )
        goto LABEL_21;
      if ( (v23 & 1) != 0 )
        v25 = a6;
      else
        v25 = a5;
      ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
        (char *)&a16 + 4,
        &a16,
        (float)((float)((float)(int)v23++ * 3.1416) / 5.0) + 1.5708);
      v26 = (float)(v25 * *((float *)&a16 + 1)) + a4;
      *(v24 - 1) = (float)(v25 * *(float *)&a16) + a3;
      *v24 = v26;
      v24 += 2;
    }
    while ( v23 != 10 );
    v27 = *(_QWORD *)(v22 + 24);
    v28 = v27 - 1;
    if ( (int)v27 >= 1 )
    {
      v29 = 0;
      v30 = 0;
      v31 = v22 + 32;
      v32 = (float *)(v22 + 36);
      while ( v28 < (unsigned int)v27 )
      {
        v33 = *(float *)(v31 + 8LL * v28 + 4);
        if ( *v32 > a2 == v33 <= a2
          && (float)(*(v32 - 1)
                   + (float)((float)((float)(a2 - *v32) * (float)(*(float *)(v31 + 8LL * v28) - *(v32 - 1)))
                           / (float)(v33 - *v32))) > a1 )
        {
          v30 ^= 1u;
        }
        v28 = v29;
        v32 += 2;
        if ( (unsigned int)*(_QWORD *)(v22 + 24) == ++v29 )
          return v30 & 1;
      }
LABEL_21:
      v21 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_22;
    }
    v30 = 0;
    return v30 & 1;
  }
  else
  {
LABEL_22:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
    return GrahamVR_Company_GrahamVRMenuTheme__InCircle(v36);
  }
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static bool InCircle(float x, float y, float cx, float cy, float r)
// RVA 0x2FFEEB0-0x2FFEED4
bool __fastcall GrahamVR_Company_GrahamVRMenuTheme__InCircle(float a1, float a2, float a3, float a4, float a5)
{
  return (float)((float)((float)(a1 - a3) * (float)(a1 - a3)) + (float)((float)(a2 - a4) * (float)(a2 - a4))) <= (float)(a5 * a5);
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static Color CandyCaneColour(float x, float y)
// RVA 0x2FFEED4-0x2FFF018
__int64 __fastcall GrahamVR_Company_GrahamVRMenuTheme__CandyCaneColour(float a1, float a2)
{
  __int64 result; // x0

  if ( (unk_6E34D2B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    unk_6E34D2B = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_Company_GrahamVRMenuTheme__InCandyCane(a1, a2, 6.0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = GrahamVR_Company_GrahamVRMenuTheme__InCandyCane(a1, a2, 7.3);
    if ( (result & 1) == 0 )
    {
      result = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        return M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static bool InCandyCane(float x, float y, float t)
// RVA 0x2FFF018-0x2FFF188
bool __fastcall GrahamVR_Company_GrahamVRMenuTheme__InCandyCane(float a1, float a2, float a3)
{
  float v6; // s11
  float v7; // s0

  if ( (unk_6E34D2C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    unk_6E34D2C = 1;
  }
  v6 = a1 + -48.0;
  if ( a2 <= 54.0 && a2 >= 10.0 && fabsf(v6) <= a3 )
    return true;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (float)((float)(v6 * v6) + (float)((float)(a2 + -10.0) * (float)(a2 + -10.0))) <= (float)(a3 * a3) )
    return true;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = a1 + -24.0;
  if ( (float)((float)(v7 * v7) + (float)((float)(a2 + -46.0) * (float)(a2 + -46.0))) <= (float)(a3 * a3)
    || a2 <= 54.0 && a2 >= 46.0 && fabsf(v7) <= a3 )
  {
    return true;
  }
  return a2 >= 54.0
      && fabsf(
           sqrtf((float)((float)(a1 + -36.0) * (float)(a1 + -36.0)) + (float)((float)(a2 + -54.0) * (float)(a2 + -54.0)))
         + -12.0) <= a3;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static Color FireworkColour(float x, float y)
// RVA 0x2FFF188-0x2FFF35C
float __fastcall GrahamVR_Company_GrahamVRMenuTheme__FireworkColour(
        long double a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24)
{
  float v24; // s10
  __int64 v25; // x19
  int i; // w21
  float v27; // s11
  float v28; // s7
  float v29; // s6
  int v30; // w22
  float v31; // s4
  float v32; // s5
  __int64 v33; // kr00_8
  float v34; // s0
  float v35; // s1
  float v36; // s3
  float v37; // s0
  float v38; // s2
  float v39; // s1
  float v41; // [xsp+18h] [xbp+18h]
  float v42; // [xsp+1Ch] [xbp+1Ch]

  v41 = *(float *)&a1;
  v42 = a2;
  if ( (unk_6E34D2D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    *(float *)&a1 = v41;
    a2 = v42;
    unk_6E34D2D = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    *(float *)&a1 = v41;
    a2 = v42;
  }
  if ( (float)((float)((float)(*(float *)&a1 + -48.0) * (float)(*(float *)&a1 + -48.0))
             + (float)((float)(a2 + -48.0) * (float)(a2 + -48.0))) > 9.0 )
  {
    v24 = 0.0;
    v25 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    for ( i = 0; i != 12; ++i )
    {
      if ( (i & 1) != 0 )
        v27 = 34.0;
      else
        v27 = 42.0;
      *(float *)&a1 = (float)((float)i * 3.1416) / 6.0;
      ((void (__fastcall *)(char *, __int64 *, long double))sincosf)((char *)&a24 + 4, &a24, a1);
      v28 = 1.0;
      v29 = -6.0;
      v30 = 0;
      v32 = v41;
      v31 = v42;
      v33 = a24;
      do
      {
        if ( *(_DWORD *)(v25 + 228) == 0 )
        {
          ((void (__fastcall *)(__int64))unk_2D83AB4)(v25);
          v28 = 1.0;
          v29 = -6.0;
          v25 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
          v32 = v41;
          v31 = v42;
        }
        v34 = (float)v30++;
        v35 = v27 + (float)(v34 * v29);
        v36 = (float)(v34 * -0.4) + 2.6;
        v37 = (float)(v34 * -0.17) + v28;
        v38 = (float)(*(float *)&v33 * v35) + 48.0;
        v39 = (float)(*((float *)&v33 + 1) * v35) + 48.0;
        if ( v24 > v37 )
          v37 = v24;
        if ( (float)((float)((float)(v32 - v38) * (float)(v32 - v38)) + (float)((float)(v31 - v39) * (float)(v31 - v39))) <= (float)(v36 * v36) )
          v24 = v37;
      }
      while ( v30 != 5 );
    }
  }
  return 1.0;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static Color IciclesColour(float x, float y)
// RVA 0x2FFF35C-0x2FFF574
void __fastcall GrahamVR_Company_GrahamVRMenuTheme__IciclesColour(
        float a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 a11)
{
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x9
  __int64 v16; // x8
  __int64 v17; // x12
  float *v18; // x12
  float v19; // s0
  float v20; // s2
  float v21; // s0
  float v22; // s3
  float v23; // s2
  __int64 v30; // x0

  if ( (unk_6E34D2E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__7A6E9E729598CE4C9520183C29783094B8F7A298D539FDE686751E80F3D8DA34);
    unk_6E34D2E = 1;
  }
  if ( a2 < 56.0 )
  {
    a11 = unk_1133880;
    v13 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83A2C)(M_float____TypeInfo, &a11);
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
            v13,
            M_Field__PrivateImplementationDetails__7A6E9E729598CE4C9520183C29783094B8F7A298D539FDE686751E80F3D8DA34,
            0);
    if ( v13 != 0 )
    {
      v15 = *(_QWORD *)(v13 + 16);
      v16 = 0;
      while ( 1 )
      {
        if ( *(_DWORD *)v15 == v16 || (unsigned int)(v17 = *(_QWORD *)(v15 + 16)) <= 2 )
        {
          v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
          goto LABEL_21;
        }
        v18 = (float *)(v13 + 4 * v17 * v16);
        v19 = v18[10];
        if ( v19 <= a2 )
        {
          v20 = (float)(a2 - v19) / (float)(56.0 - v19);
          v21 = v18[8];
          v22 = v18[9];
          if ( vabds_f32(a1, v21) <= (float)(v22 * v20) )
            break;
        }
        if ( ++v16 == 3 )
        {
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          return;
        }
      }
      v23 = -(float)(v22 * v20);
      if ( (float)(a1 - v21) < (float)(v23 * 0.4) && (float)(a1 - v21) > (float)(v23 * 0.7) )
        __asm { FMOV            V3.2S, #1.0 }
    }
    else
    {
LABEL_21:
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
      GrahamVR_Company_GrahamVRMenuTheme__SnowflakeColour(v30);
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static Color SnowflakeColour(float x, float y)
// RVA 0x2FFF574-0x2FFF894
float __fastcall GrahamVR_Company_GrahamVRMenuTheme__SnowflakeColour(
        float a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  float result; // s0
  float v17; // s1
  int i; // w22
  float v19; // s11
  long double v20; // q2
  long double v21; // q3
  __int64 v22; // kr00_8
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x19
  unsigned __int64 v26; // x28
  float v27; // s12
  float v28; // s9
  __int64 v29; // x8
  __int64 v30; // x20
  unsigned __int64 v31; // x29
  float v32; // s0
  float v33; // s12
  float v34; // s13
  long double v35; // q2
  long double v36; // q3
  __int64 v37; // kr08_8
  __int64 v38; // x0
  float v39; // s0
  float v40; // s1
  long double v41; // q2
  long double v42; // q3
  float v43; // s4
  float v44; // s5

  if ( (unk_6E34D2F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    unk_6E34D2F = 1;
  }
  result = 1.0;
  if ( (float)((float)((float)(a1 + -32.0) * (float)(a1 + -32.0)) + (float)((float)(a2 + -32.0) * (float)(a2 + -32.0))) > 16.0 )
  {
    v17 = 3.0;
    for ( i = 0; i != 6; ++i )
    {
      v19 = (float)((float)((float)i * 3.1416) / v17) + 1.5708;
      ((void (__fastcall *)(char *, __int64 *, float))sincosf)((char *)&a16 + 4, &a16, v19);
      v22 = a16;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(_QWORD *)&v21 = 0x4200000042000000LL;
      *(_QWORD *)&v20 = 0x4200000042000000LL;
      if ( GrahamVR_Company_GrahamVRMenuTheme__SegmentDistance(
             a1,
             a2,
             v20,
             v21,
             (float)(*(float *)&v22 * 28.0) + 32.0,
             (float)(*((float *)&v22 + 1) * 28.0) + 32.0) <= 1.8 )
        return 1.0;
      v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 2);
      if ( v23 == 0 )
        goto LABEL_34;
      v24 = *(_QWORD *)(v23 + 24);
      v25 = v23;
      if ( (_DWORD)v24 == 0 )
        goto LABEL_33;
      *(_DWORD *)(v23 + 32) = 1053609165;
      if ( (_DWORD)v24 == 1 )
        goto LABEL_33;
      *(_DWORD *)(v23 + 36) = 1060320051;
      if ( (int)v24 >= 1 )
      {
        v26 = 0;
        while ( v26 < (unsigned int)v24 )
        {
          v27 = *(float *)(v25 + 4 * v26 + 32);
          if ( v27 >= 0.5 )
            v28 = 7.0;
          else
            v28 = 9.0;
          v23 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 2);
          if ( v23 == 0 )
            goto LABEL_34;
          v29 = *(_QWORD *)(v23 + 24);
          v30 = v23;
          if ( (_DWORD)v29 == 0 )
            break;
          *(_DWORD *)(v23 + 32) = -1082130432;
          if ( (_DWORD)v29 == 1 )
            break;
          *(_DWORD *)(v23 + 36) = 1065353216;
          if ( (int)v29 >= 1 )
          {
            v31 = 0;
            v32 = *((float *)&v22 + 1) * (float)(v27 * 28.0);
            v33 = (float)(*(float *)&v22 * (float)(v27 * 28.0)) + 32.0;
            v34 = v32 + 32.0;
            while ( v31 < (unsigned int)v29 )
            {
              ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
                (char *)&a15 + 4,
                &a15,
                v19 + (float)((float)(*(float *)(v30 + 32 + 4 * v31) * 3.1416) * 0.25));
              v37 = a15;
              if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              *(float *)&v35 = v33;
              *(float *)&v36 = v34;
              if ( GrahamVR_Company_GrahamVRMenuTheme__SegmentDistance(
                     a1,
                     a2,
                     v35,
                     v36,
                     v33 + (float)(v28 * *(float *)&v37),
                     v34 + (float)(v28 * *((float *)&v37 + 1))) <= 1.53 )
                return 1.0;
              LODWORD(v29) = *(_DWORD *)(v30 + 24);
              if ( (__int64)++v31 >= (int)v29 )
                goto LABEL_27;
            }
            break;
          }
LABEL_27:
          LODWORD(v24) = *(_DWORD *)(v25 + 24);
          if ( (__int64)++v26 >= (int)v24 )
            goto LABEL_28;
        }
LABEL_33:
        v23 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_34:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v23);
        return GrahamVR_Company_GrahamVRMenuTheme__SegmentDistance(v39, v40, v41, v42, v43, v44);
      }
LABEL_28:
      v17 = 3.0;
    }
    v38 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v38 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    return *(float *)(*(_QWORD *)(v38 + 184) + 216LL);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static float SegmentDistance(Vector2 p, Vector2 a, Vector2 b)
// RVA 0x2FFF894-0x2FFF974
float __fastcall GrahamVR_Company_GrahamVRMenuTheme__SegmentDistance(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  float v12; // s0
  float v13; // s2
  float v14; // s1
  float v15; // s3
  float v16; // s1

  if ( unk_6E345ED == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E345ED = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = a6 - a4;
  v13 = a5 - a3;
  v14 = (float)((float)((float)(a1 - a3) * (float)(a5 - a3)) + (float)((float)(a2 - a4) * (float)(a6 - a4)))
      / (float)((float)(v13 * v13) + (float)(v12 * v12));
  v15 = 1.0;
  if ( v14 <= 1.0 )
    v15 = (float)((float)((float)(a1 - a3) * (float)(a5 - a3)) + (float)((float)(a2 - a4) * (float)(a6 - a4)))
        / (float)((float)(v13 * v13) + (float)(v12 * v12));
  if ( v14 >= 0.0 )
    v16 = v15;
  else
    v16 = 0.0;
  return sqrtf(
           (float)((float)(a1 - (float)(a3 + (float)(v13 * v16))) * (float)(a1 - (float)(a3 + (float)(v13 * v16))))
         + (float)((float)(a2 - (float)(a4 + (float)(v12 * v16))) * (float)(a2 - (float)(a4 + (float)(v12 * v16)))));
}


// ===== GrahamVR.Company.GrahamVRMenuTheme :: private static void .cctor()
// RVA 0x2FFF974-0x2FFFA44
long double GrahamVR_Company_GrahamVRMenuTheme___cctor()
{
  __int64 v5; // x8
  __int64 v6; // x9
  int v7; // s1
  __int64 v9; // x8

  if ( (unk_6E34D31 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    unk_6E34D31 = 1;
  }
  *(_OWORD *)*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) = unk_1135320;
  __asm { FMOV            V0.4S, #1.0 }
  v5 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL) = _Q0;
  *(_OWORD *)(*(_QWORD *)(v5 + 184) + 32LL) = unk_11330A0;
  *(_OWORD *)(*(_QWORD *)(v5 + 184) + 48LL) = unk_1130740;
  *(long double *)(*(_QWORD *)(v5 + 184) + 64LL) = byte_1132210[3];
  *(_OWORD *)(*(_QWORD *)(v5 + 184) + 80LL) = _Q0;
  v6 = *(_QWORD *)(v5 + 184);
  *(_QWORD *)&_Q0 = *(_QWORD *)(v6 + 16);
  v7 = *(_DWORD *)(v6 + 24);
  *(_DWORD *)(v6 + 108) = 1042536202;
  *(_QWORD *)(v6 + 96) = _Q0;
  *(_DWORD *)(v6 + 104) = v7;
  *(long double *)(*(_QWORD *)(v5 + 184) + 112LL) = byte_1130D70[0];
  v9 = *(_QWORD *)(v5 + 184);
  *(_QWORD *)(v9 + 216) = 0;
  *(_QWORD *)(v9 + 224) = 0;
  return byte_1130D70[0];
}


