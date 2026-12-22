// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void .ctor(string name)
// RVA 0x2F99F40-0x2F9A170
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList___ctor(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x1
  __int64 v6; // x21
  _QWORD *v7; // x20
  __int64 v8; // x0

  if ( (unk_6E34A52 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_char___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamAdminVertex___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4___TypeInfo);
    unk_6E34A52 = 1;
  }
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                           M_GrahamVR_Admin_GrahamAdminVertex___TypeInfo,
                           0x2000);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 256);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_char___TypeInfo, 1);
  if ( v4 == 0 )
    goto LABEL_7;
  v5 = v4;
  if ( *(_DWORD *)(v4 + 24) != 0 )
  {
    *(_WORD *)(v4 + 32) = 8230;
    *(_QWORD *)(a1 + 80) = v4;
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
    *(_QWORD *)(a1 + 120) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 16);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
    *(_QWORD *)(a1 + 128) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo, 16);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 128);
    *(_QWORD *)(a1 + 136) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 16);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
    *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 16);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
    *(_QWORD *)(a1 + 152) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector4___TypeInfo, 16);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 152);
    *(_QWORD *)(a1 + 160) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 16);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 160);
    *(_DWORD *)(a1 + 172) = 1077936128;
    *(_DWORD *)(a1 + 184) = 1065353216;
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v6, 0);
    *(_QWORD *)(a1 + 16) = v6;
    v7 = (_QWORD *)(a1 + 16);
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v7, v6);
    if ( *v7 != 0 )
    {
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Object__set_name)(*v7, a2, 0);
      if ( *v7 != 0 )
        JUMPOUT(0x62CAC94);
    }
LABEL_7:
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v8 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v4, v5);
  return GrahamVR_Admin_GrahamVRAdminDrawList__get_Mesh(v8);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public Mesh get_Mesh()
// RVA 0x2F9A170-0x2F9A178
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__get_Mesh(__int64 a1)
{
  return *(_QWORD *)(a1 + 16);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public GrahamAdminFont get_Font()
// RVA 0x2F9A178-0x2F9A180
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__get_Font(__int64 a1)
{
  return *(_QWORD *)(a1 + 192);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void set_Font(GrahamAdminFont value)
// RVA 0x2F9A180-0x2F9A188
void __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__set_Font(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 192) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public int get_QuadCount()
// RVA 0x2F9A188-0x2F9A1A0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__get_QuadCount(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 64) / 4);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public Rect get_ClipRect()
// RVA 0x2F9A1A0-0x2F9A1AC
float __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__get_ClipRect(__int64 a1)
{
  return *(float *)(a1 + 96);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public bool get_Clipping()
// RVA 0x2F9A1AC-0x2F9A1B4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__get_Clipping(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 112);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: internal GrahamAdminVertex[] get_Vertices()
// RVA 0x2F9A1B4-0x2F9A1BC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__get_Vertices(__int64 a1)
{
  return *(_QWORD *)(a1 + 56);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: internal int get_VertexCount()
// RVA 0x2F9A1BC-0x2F9A1C4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__get_VertexCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 64);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: internal float get_HalfWidth()
// RVA 0x2F9A1C4-0x2F9A1CC
float __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__get_HalfWidth(__int64 a1)
{
  return *(float *)(a1 + 88);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: internal float get_HalfHeight()
// RVA 0x2F9A1CC-0x2F9A1D4
float __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__get_HalfHeight(__int64 a1)
{
  return *(float *)(a1 + 92);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void SetCanvas(float width, float height, float depth)
// RVA 0x2F9A1D4-0x2F9A27C
float32x2_t __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__SetCanvas(__int64 a1, float32x2_t a2, float a3, float a4)
{
  int v5; // w8
  __int64 v7; // x8
  int v8; // s3
  float32x2_t result; // d0
  float32x2_t v10; // [xsp+0h] [xbp+0h]

  a2.n64_f32[1] = a3;
  v5 = byte_6E343DF[0];
  *(float32x2_t *)(a1 + 88) = vmul_f32(a2, (float32x2_t)0x3F0000003F000000LL);
  if ( v5 == 0 )
  {
    v10.n64_u64[0] = a2.n64_u64[0];
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    a2.n64_u64[0] = v10.n64_u64[0];
    byte_6E343DF[0] = 1;
  }
  v7 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v8 = *(_DWORD *)(v7 + 8);
  result.n64_u64[0] = vmul_f32(vmul_f32(a2, vdup_n_s32(0x3FCCCCCDu)), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
  *(_QWORD *)(a1 + 28) = *(_QWORD *)v7;
  *(_DWORD *)(a1 + 36) = v8;
  *(float *)(a1 + 48) = a4 * 0.5;
  *(float32x2_t *)(a1 + 40) = result;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void SetBounds(Bounds value)
// RVA 0x2F9A27C-0x2F9A290
long double __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__SetBounds(__int64 a1, __int64 a2)
{
  long double result; // q0

  result = *(long double *)a2;
  *(_QWORD *)(a1 + 44) = *(_QWORD *)(a2 + 16);
  *(long double *)(a1 + 28) = result;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Clear()
// RVA 0x2F9A290-0x2F9A2A4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Clear(__int64 result)
{
  *(_DWORD *)(result + 64) = 0;
  *(_BYTE *)(result + 112) = 0;
  *(_DWORD *)(result + 184) = 1065353216;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void SetClip(Rect rect)
// RVA 0x2F9A2A4-0x2F9A2B8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__SetClip(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5)
{
  *(float *)(result + 96) = a2;
  *(float *)(result + 100) = a3;
  *(float *)(result + 104) = a4;
  *(float *)(result + 108) = a5;
  *(_BYTE *)(result + 112) = 1;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void SetClip(Rect rect, bool enabled)
// RVA 0x2F9A2B8-0x2F9A2C8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__SetClip_0(
        __int64 result,
        char a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  *(float *)(result + 96) = a3;
  *(float *)(result + 100) = a4;
  *(float *)(result + 104) = a5;
  *(float *)(result + 108) = a6;
  *(_BYTE *)(result + 112) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void DisableClip()
// RVA 0x2F9A2C8-0x2F9A2D0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__DisableClip(__int64 result)
{
  *(_BYTE *)(result + 112) = 0;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public Vector3 CanvasToLocal(float x, float y, float z)
// RVA 0x2F9A2D0-0x2F9A2E0
float __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__CanvasToLocal(__int64 a1, float a2)
{
  return a2 - *(float *)(a1 + 88);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public static Color32 ToVertex(Color c)
// RVA 0x2F9A2E0-0x2F9A428
void __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(float a1, float a2, float a3)
{
  __int64 v6; // x0

  if ( (unk_6E34A53 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    unk_6E34A53 = 1;
  }
  v6 = M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo;
  }
  if ( **(_BYTE **)(v6 + 184) != 0 )
  {
    if ( a1 > 0.04045 )
      ((void (__fastcall *)(float, float))powf)((float)(a1 + 0.055) / 1.055, 2.4);
    if ( a2 > 0.04045 )
      ((void (__fastcall *)(float, float))powf)((float)(a2 + 0.055) / 1.055, 2.4);
    if ( a3 > 0.04045 )
      ((void (__fastcall *)(float, float))powf)((float)(a3 + 0.055) / 1.055, 2.4);
  }
  JUMPOUT(0x2FA3010);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public static Color32 WithAlpha(Color32 c, float alpha)
// RVA 0x2F9A428-0x2F9A464
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__WithAlpha(int a1, float a2)
{
  float v2; // s0
  float v3; // s1
  float v4; // s0

  v2 = (float)HIBYTE(a1) * a2;
  v3 = 255.0;
  if ( v2 <= 255.0 )
    v3 = v2;
  if ( v2 >= 0.0 )
    v4 = v3;
  else
    v4 = 0.0;
  return a1 & 0xFFFFFF | ((unsigned __int8)(int)v4 << 24);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Rect(Rect r, Color32 color)
// RVA 0x2F9A464-0x2F9A484
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Rect(
        __int64 a1,
        unsigned int a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6)
{
  *(float *)&a5 = *(float *)&a5 + *(float *)&a3;
  *(float *)&a6 = *(float *)&a6 + *(float *)&a4;
  return GrahamVR_Admin_GrahamVRAdminDrawList__Quad(a1, a2, a2, a2, a2, a3, a4, a5, a6);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private void Quad(float x0, float y0, float x1, float y1, Color32 cTL, Color32 cTR, Color32 cBR, Color32 cBL)
// RVA 0x2F9A484-0x2F9A580
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Quad(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  long double v18; // q0

  GrahamVR_Admin_GrahamVRAdminDrawList__SetUv1(0.0, 0.0, 0.0, 0.0);
  *(_DWORD *)(a1 + 168) = 0;
  GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(a1, a2, a6, a7, 0.0, 0.0, 0.0, 0.0);
  GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(a1, a3, a8, a7, 0.0, 0.0, 0.0, 0.0);
  GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(a1, a4, a8, a9, 0.0, 0.0, 0.0, 0.0);
  *(__n128 *)&v18 = GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(a1, a5, a6, a9, 0.0, 0.0, 0.0, 0.0);
  return GrahamVR_Admin_GrahamVRAdminDrawList__EmitPoly(a1, v18);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Rect(float x0, float y0, float x1, float y1, Color32 color)
// RVA 0x2F9A580-0x2F9A598
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Rect_0(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Quad(a1, a2, a2, a2, a2, a3, a4, a5, a6);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void RectGradient(Rect r, Color32 topLeft, Color32 topRight, Color32 bottomRight, Color32 bottomLeft)
// RVA 0x2F9A598-0x2F9A5B4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__RectGradient(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Quad(a1, a2, a3, a4, a5, a6, a7, a8 + a6, a9 + a7);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void RectOutline(Rect r, Color32 color, float thickness)
// RVA 0x2F9A5B4-0x2F9A694
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__RectOutline(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float v7; // s8
  float v8; // s9
  float v15; // s3
  float v16; // s11

  v7 = a5 + a3;
  v8 = a4 + a7;
  GrahamVR_Admin_GrahamVRAdminDrawList__Quad(a1, a2, a2, a2, a2, a3, a4, a5 + a3, a4 + a7);
  v15 = a6 + a4;
  v16 = (float)(a6 + a4) - a7;
  GrahamVR_Admin_GrahamVRAdminDrawList__Quad(a1, a2, a2, a2, a2, a3, v16, v7, v15);
  GrahamVR_Admin_GrahamVRAdminDrawList__Quad(a1, a2, a2, a2, a2, a3, v8, a3 + a7, v16);
  return GrahamVR_Admin_GrahamVRAdminDrawList__Quad(a1, a2, a2, a2, a2, v7 - a7, v8, v7, v16);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Line(Vector2 a, Vector2 b, Color32 color, float thickness)
// RVA 0x2F9A694-0x2F9A69C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Line(__int64 a1, unsigned int a2)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(a1, a2);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Capsule(Vector2 a, Vector2 b, float thickness, Color32 color)
// RVA 0x2F9A69C-0x2F9A7D0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(
        __int64 a1,
        unsigned int a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7,
        long double a8,
        double a9,
        long double a10)
{
  float v10; // s12
  float v11; // s10
  float v12; // s11
  float v13; // s8
  float v14; // s9
  float v17; // s13
  float v18; // s14
  float v19; // s0
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x0
  float v25; // s7

  v10 = *(float *)&a7;
  v11 = *(float *)&a6;
  v12 = *(float *)&a5;
  v13 = *(float *)&a4;
  v14 = *(float *)&a3;
  if ( unk_6E345ED == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E345ED = 1;
  }
  v17 = v12 - v14;
  v18 = v11 - v13;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  *(float *)&a6 = v10 * 0.5;
  v19 = sqrtf((float)(v17 * v17) + (float)(v18 * v18));
  if ( v19 >= 0.0001 )
  {
    v25 = v19 * 0.5;
    *(float *)&a7 = v17 / v19;
    v20 = a2;
    v21 = a2;
    v22 = a2;
    v23 = a2;
    v24 = a1;
    *(float *)&a8 = v18 / v19;
    *(float *)&a3 = (float)(v14 + v12) * 0.5;
    *(float *)&a4 = (float)(v13 + v11) * 0.5;
    *(float *)&a5 = *(float *)&a6 + v25;
    *(_QWORD *)&a10 = 0;
  }
  else
  {
    *(_QWORD *)&a8 = 0;
    *(_QWORD *)&a10 = 0;
    v20 = a2;
    *(float *)&a3 = v14;
    *(float *)&a4 = v13;
    v21 = a2;
    *(float *)&a5 = v10 * 0.5;
    LODWORD(a7) = 1.0;
    v22 = a2;
    v23 = a2;
    v24 = a1;
  }
  return GrahamVR_Admin_GrahamVRAdminDrawList__Box(v24, v20, v21, v22, v23, a3, a4, a5, a6, a7, a8, v10 * 0.5, a10);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Triangle(Vector2 a, Vector2 b, Vector2 c, Color32 color)
// RVA 0x2F9A7D0-0x2F9A7E4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Triangle(__int64 a1, unsigned int a2)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(a1, a2, 1, 1, 1);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void TriangleAA(Vector2 a, Vector2 b, Vector2 c, Color32 color, bool edgeAB, bool edgeBC, bool edgeCA)
// RVA 0x2F9A7E4-0x2F9A9FC
void __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__TriangleAA(
        __int64 a1,
        unsigned int a2,
        char a3,
        char a4,
        char a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11)
{
  long double v22; // q0
  float v23; // s14
  long double v24; // q0
  float v25; // s15
  long double v26; // q0
  float v27; // s8
  double v28; // d2
  double v29; // d5
  double v30; // d3
  double v31; // d4
  float v32; // s1
  float v33; // s14
  float v34; // s15
  float v35; // s1
  int v36; // s12
  double v37; // d2
  double v38; // d3
  double v39; // d5
  double v40; // d4
  double v41; // d3
  double v42; // d5
  double v43; // d4
  double v44; // d2
  long double v45; // q0
  float v46; // [xsp+8h] [xbp+8h]
  float v47; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34A54 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    unk_6E34A54 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = GrahamVR_Admin_GrahamVRAdminDrawList__LineDistance(a10, a11, a6, a7, a8, a9);
  v23 = *(float *)&v22;
  v24 = GrahamVR_Admin_GrahamVRAdminDrawList__LineDistance(a6, a7, a8, a9, a10, a11);
  v25 = *(float *)&v24;
  v47 = a11;
  v26 = GrahamVR_Admin_GrahamVRAdminDrawList__LineDistance(a8, a9, a10, a11, a6, a7);
  if ( v23 >= 0.0001 && v25 >= 0.0001 )
  {
    v27 = *(float *)&v26;
    if ( *(float *)&v26 >= 0.0001 )
    {
      GrahamVR_Admin_GrahamVRAdminDrawList__SetUv1(0.0, 0.0, 0.0, 0.0);
      HIDWORD(v30) = 0;
      LODWORD(v31) = 4.0;
      *(_DWORD *)(a1 + 168) = 0;
      if ( (a3 & 1) != 0 )
        v32 = v23;
      else
        v32 = 4096.0;
      if ( (a3 & 1) != 0 )
        *(float *)&v28 = 0.0;
      else
        *(float *)&v28 = 4096.0;
      if ( (a5 & 1) != 0 )
        v33 = 0.0;
      else
        v33 = 4096.0;
      if ( (a5 & 1) == 0 )
        v27 = 4096.0;
      if ( (a4 & 1) != 0 )
        *(float *)&v30 = v25;
      else
        *(float *)&v30 = 4096.0;
      v46 = v32;
      *(float *)&v29 = v33;
      if ( (a4 & 1) != 0 )
        v34 = 0.0;
      else
        v34 = 4096.0;
      v35 = a7;
      v36 = LODWORD(v28);
      GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(a1, a2, a6, v35, v28, v30, v31, v29);
      LODWORD(v37) = v36;
      *(float *)&v38 = v34;
      *(float *)&v39 = v27;
      LODWORD(v40) = 4.0;
      GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(a1, a2, a8, a9, v37, v38, v40, v39);
      *(float *)&v41 = v34;
      *(float *)&v42 = v33;
      LODWORD(v43) = 4.0;
      *(float *)&v44 = v46;
      *(__n128 *)&v45 = GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(a1, a2, a10, v47, v44, v41, v43, v42);
      GrahamVR_Admin_GrahamVRAdminDrawList__EmitPoly(a1, v45);
    }
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void RoundRect(Rect r, float radius, Color32 color)
// RVA 0x2F9A9FC-0x2F9AA50
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
        __int64 a1,
        unsigned int a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7,
        long double a8,
        double a9,
        long double a10)
{
  float v10; // s6

  v10 = *(float *)&a7;
  *(_QWORD *)&a8 = 0;
  *(_QWORD *)&a10 = 0;
  *(float *)&a5 = *(float *)&a5 * 0.5;
  *(float *)&a6 = *(float *)&a6 * 0.5;
  LODWORD(a7) = 1.0;
  *(float *)&a3 = *(float *)&a3 + *(float *)&a5;
  *(float *)&a4 = *(float *)&a4 + *(float *)&a6;
  return GrahamVR_Admin_GrahamVRAdminDrawList__Box(a1, a2, a2, a2, a2, a3, a4, a5, a6, a7, a8, v10, a10);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private void Box(Vector2 center, Vector2 half, float cos, float sin, float radius, float border, float soft, Color32 cTL, Color32 cTR, Color32 cBR, Color32 cBL)
// RVA 0x2F9AA50-0x2F9ACAC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Box(
        __int64 result,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        double a6,
        double a7,
        float a8,
        double a9,
        float a10,
        float a11,
        float a12,
        float a13,
        double a14,
        double a15,
        double a16,
        double a17,
        double a18,
        double a19,
        double a20,
        double a21,
        double a22,
        double a23,
        double a24,
        double a25,
        double a26,
        double a27,
        double a28,
        double a29,
        double a30,
        double a31,
        double a32,
        double a33,
        float a34)
{
  float v40; // s12
  float v42; // s11
  __int64 v47; // x20
  double v48; // d2
  float v49; // s0
  float v50; // s14
  float v51; // s13
  long double v52; // q0
  double v53; // d2
  double v54; // d3
  double v55; // d4
  double v56; // d5
  double v57; // d3
  double v58; // d4
  double v59; // d2
  double v60; // d5
  double v61; // d2
  double v62; // d3
  double v63; // d5
  double v64; // d4
  double v65; // d3
  double v66; // d5
  double v67; // d4
  double v68; // d2
  long double v69; // q0
  float v70; // [xsp+8h] [xbp+8h]
  float v71; // [xsp+14h] [xbp+14h]
  float v72; // [xsp+18h] [xbp+18h]
  float v73; // [xsp+1Ch] [xbp+1Ch]
  float v75; // [xsp+6Ch] [xbp+6Ch]

  v40 = *(float *)&a9;
  v42 = *(float *)&a6;
  v47 = result;
  v75 = *(float *)&a7;
  if ( (unk_6E34A56 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    unk_6E34A56 = 1;
  }
  if ( a8 > 0.0 && v40 > 0.0 )
  {
    HIDWORD(v48) = 0;
    v72 = a10;
    if ( a8 >= v40 )
      v49 = v40;
    else
      v49 = a8;
    *(float *)&a9 = a34;
    if ( v49 >= a12 )
      v49 = a12;
    if ( a12 < 0.0 )
      v49 = 0.0;
    *(float *)&v48 = a13;
    v73 = v49;
    LODWORD(a6) = 1.5;
    if ( a34 > 0.0 )
      *(float *)&a6 = (float)(a34 * 1.6) + 1.0;
    *(float *)&a7 = v40;
    v50 = a8 + *(float *)&a6;
    v51 = v40 + *(float *)&a6;
    *(float *)&a6 = a8;
    *(__n128 *)&v52 = GrahamVR_Admin_GrahamVRAdminDrawList__SetUv1(a6, a7, v48, a9);
    *(_DWORD *)(v47 + 168) = 0;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(long double))unk_2D83AB4)(v52);
    *(float *)&v54 = -v51;
    LODWORD(v55) = *(_DWORD *)(v47 + 172);
    *(float *)&v56 = v73;
    v70 = -(float)(v51 * a11);
    v71 = -(float)(v50 * v72);
    *(float *)&v53 = -v50;
    GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(
      v47,
      a2,
      v42 + (float)(v71 - v70),
      v75 + (float)((float)-(float)(v51 * v72) - (float)(v50 * a11)),
      v53,
      v54,
      v55,
      v56);
    *(float *)&v57 = -v51;
    LODWORD(v58) = *(_DWORD *)(v47 + 172);
    *(float *)&v59 = v50;
    *(float *)&v60 = v73;
    GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(
      v47,
      a3,
      v42 + (float)((float)(v50 * v72) - v70),
      v75 + (float)((float)(v50 * a11) - (float)(v51 * v72)),
      v59,
      v57,
      v58,
      v60);
    *(float *)&v61 = v50;
    *(float *)&v62 = v51;
    *(float *)&v63 = v73;
    LODWORD(v64) = *(_DWORD *)(v47 + 172);
    GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(
      v47,
      a4,
      v42 + (float)((float)(v50 * v72) - (float)(v51 * a11)),
      v75 + (float)((float)(v51 * v72) + (float)(v50 * a11)),
      v61,
      v62,
      v64,
      v63);
    *(float *)&v65 = v51;
    *(float *)&v66 = v73;
    LODWORD(v67) = *(_DWORD *)(v47 + 172);
    *(float *)&v68 = -v50;
    *(__n128 *)&v69 = GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(
                        v47,
                        a5,
                        v42 + (float)(v71 - (float)(v51 * a11)),
                        v75 + (float)((float)(v51 * v72) - (float)(v50 * a11)),
                        v68,
                        v65,
                        v67,
                        v66);
    return GrahamVR_Admin_GrahamVRAdminDrawList__EmitPoly(v47, v69);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void RoundRect(Rect r, float radius, Color32 left, Color32 right)
// RVA 0x2F9ACAC-0x2F9AD04
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect_0(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Box(a1, a2, a3, a3, a2, a6, a7, a8);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void RoundRectVertical(Rect r, float radius, Color32 top, Color32 bottom)
// RVA 0x2F9AD04-0x2F9AD5C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectVertical(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Box(a1, a2, a2, a3, a3, a6, a7, a8);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void RoundRectBorder(Rect r, float radius, float thickness, Color32 color)
// RVA 0x2F9AD5C-0x2F9ADB0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Box(a1, a2, a2, a2, a2, a6, a7, a8);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Image(Rect r, float radius, Color32 tint)
// RVA 0x2F9ADB0-0x2F9AE18
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Image(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0

  *(_DWORD *)(a1 + 172) = 1084227584;
  result = GrahamVR_Admin_GrahamVRAdminDrawList__Box(a1, a2, a2, a2, a2, a6, a7, a8);
  *(_DWORD *)(a1 + 172) = 1077936128;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Shadow(Rect r, float radius, float softness, Color32 color)
// RVA 0x2F9AE18-0x2F9AE74
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Shadow(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Box(a1, a2, a2, a2, a2, a6, a7, a8);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Circle(Vector2 center, float radius, Color32 color)
// RVA 0x2F9AE74-0x2F9AEB8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Circle(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Box(a1, a2, a2, a2, a2, a6, a7, a8);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Ring(Vector2 center, float radius, float thickness, Color32 color)
// RVA 0x2F9AEB8-0x2F9AEFC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Ring(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Box(a1, a2, a2, a2, a2, a6, a7, a8);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void RotatedBox(Vector2 center, Vector2 half, float angle, float radius, float border, Color32 color)
// RVA 0x2F9AEFC-0x2F9AF98
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__RotatedBox(
        __int64 a1,
        unsigned int a2,
        double a3,
        double a4,
        double a5,
        double a6,
        float a7,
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
        int a23)
{
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7

  ((void (__fastcall *)(int *, int *, float))sincosf)(&a23 + 1, &a23, a7);
  return GrahamVR_Admin_GrahamVRAdminDrawList__Box(a1, a2, a2, a2, a2, v25, v26, v27);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private static float LineDistance(Vector2 p, Vector2 a, Vector2 b)
// RVA 0x2F9AF98-0x2F9B050
__int64 GrahamVR_Admin_GrahamVRAdminDrawList__LineDistance()
{
  __int64 result; // x0

  if ( unk_6E345ED == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E345ED = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    return ((__int64 (*)(void))unk_2D83AB4)();
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private void SetUv1(float x, float y, float z, float w)
// RVA 0x2F9B050-0x2F9B0A8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__SetUv1(_WORD *a1, float a2, float a3, float a4, float a5)
{
  __int64 result; // x0

  a1[88] = GrahamVR_Admin_GrahamAdminHalf__FromFloat(a2);
  a1[89] = GrahamVR_Admin_GrahamAdminHalf__FromFloat(a3);
  a1[90] = GrahamVR_Admin_GrahamAdminHalf__FromFloat(a4);
  result = GrahamVR_Admin_GrahamAdminHalf__FromFloat(a5);
  a1[91] = result;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private void AddPoly(Vector2 p, Vector4 uv, Color32 color)
// RVA 0x2F9B0A8-0x2F9B12C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(
        __int64 result,
        int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x9
  float *v13; // x8
  __int64 v14; // x8
  __int64 v15; // x9
  __int64 v16; // x0
  long double v17; // q0

  v8 = *(_QWORD *)(result + 120);
  if ( v8 != 0 )
  {
    v9 = *(int *)(result + 168);
    if ( (unsigned int)v9 >= *(_DWORD *)(v8 + 24) )
      goto LABEL_9;
    v10 = v8 + 8 * v9;
    *(float *)(v10 + 32) = a3;
    *(float *)(v10 + 36) = a4;
    v11 = *(_QWORD *)(result + 128);
    if ( v11 != 0 )
    {
      v12 = *(int *)(result + 168);
      if ( (unsigned int)v12 >= *(_DWORD *)(v11 + 24) )
        goto LABEL_9;
      v13 = (float *)(v11 + 16 * v12);
      v13[8] = a5;
      v13[9] = a6;
      v13[10] = a7;
      v13[11] = a8;
      v14 = *(_QWORD *)(result + 136);
      if ( v14 != 0 )
      {
        v15 = *(int *)(result + 168);
        if ( (unsigned int)v15 < *(_DWORD *)(v14 + 24) )
        {
          *(_DWORD *)(v14 + 4 * v15 + 32) = a2;
          ++*(_DWORD *)(result + 168);
          return result;
        }
LABEL_9:
        v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Admin_GrahamVRAdminDrawList__EmitPoly(v16, v17);
      }
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_9;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private void EmitPoly()
// RVA 0x2F9B12C-0x2F9B4B0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__EmitPoly(__int64 result, int32x4_t a2, long double a3)
{
  __int64 v3; // x19
  __int64 v4; // x23
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x22
  int v8; // w9
  __int64 v9; // x8
  unsigned int v10; // w9
  int32x4_t v11; // q0
  __int64 v12; // x12
  float v13; // s8
  float v14; // s2
  float v15; // s4
  float v16; // s5
  bool v17; // cc
  bool v18; // nf
  __int64 v20; // x24
  __int64 v21; // x25
  __int64 v22; // x26
  unsigned int v23; // w0
  long double v24; // q1
  unsigned int v25; // w0
  long double v26; // q1
  unsigned int v27; // w0
  long double v28; // q1
  int v29; // w8
  int i; // w24
  int v31; // w26
  int v32; // w25
  int v33; // w27
  int v34; // w8
  __int64 v35; // x0

  v3 = result;
  if ( (unk_6E34A57 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    unk_6E34A57 = 1;
  }
  v4 = *(unsigned int *)(v3 + 168);
  if ( (int)v4 >= 3 )
  {
    v5 = *(_QWORD *)(v3 + 120);
    v6 = *(_QWORD *)(v3 + 128);
    v7 = *(_QWORD *)(v3 + 136);
    if ( *(_BYTE *)(v3 + 112) != 0 )
    {
      if ( v5 != 0 )
      {
        v8 = *(_DWORD *)(v5 + 24);
        if ( v8 != 0 )
        {
          a2.n128_u64[0] = *(_QWORD *)(v5 + 32);
          v9 = 0;
          v10 = v8 - 1;
          v11 = vzip1q_s32(a2, a2);
          while ( v10 > (int)v4 - 2 )
          {
            v12 = v5 + v9;
            v9 += 8;
            *(_QWORD *)&a3 = *(_QWORD *)(v12 + 40);
            a3 = COERCE_LONG_DOUBLE(vzip1q_s32(*(int32x4_t *)&a3, *(int32x4_t *)&a3));
            v11 = vbslq_s8(
                    vmovl_s16(
                      vtrn2_s16(
                        vrev32_s16(vmovn_s32(vcgtq_f32(*(float32x4_t *)&a3, v11))),
                        vmovn_s32(vcgtq_f32(v11, *(float32x4_t *)&a3)))),
                    v11,
                    *(int8x16_t *)&a3);
            if ( 8 * v4 - 8 == v9 )
            {
              LODWORD(a3) = v11.n128_u32[1];
              v13 = *(float *)(v3 + 96);
              if ( v11.n128_f32[1] <= v13 )
                return result;
              v14 = v13 + *(float *)(v3 + 104);
              if ( v11.n128_f32[0] >= v14 )
                return result;
              v15 = *(float *)(v3 + 100);
              if ( v11.n128_f32[3] <= v15 )
                return result;
              v16 = v15 + *(float *)(v3 + 108);
              if ( v11.n128_f32[2] >= v16 )
                return result;
              v17 = v11.n128_f32[0] >= v13 && v11.n128_f32[1] <= v14;
              v18 = !v17 || v11.n128_f32[2] < v15;
              if ( v18 || v11.n128_f32[3] > v16 )
              {
                v20 = *(_QWORD *)(v3 + 144);
                v21 = *(_QWORD *)(v3 + 152);
                v22 = *(_QWORD *)(v3 + 160);
                if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v23 = GrahamVR_Admin_GrahamVRAdminDrawList__ClipEdge(
                        v5,
                        v6,
                        v7,
                        (unsigned int)v4,
                        v20,
                        v21,
                        v22,
                        0,
                        v13,
                        a3);
                LODWORD(v24) = *(_DWORD *)(v3 + 96);
                v25 = GrahamVR_Admin_GrahamVRAdminDrawList__ClipEdge(
                        *(_QWORD *)(v3 + 144),
                        *(_QWORD *)(v3 + 152),
                        *(_QWORD *)(v3 + 160),
                        v23,
                        *(_QWORD *)(v3 + 120),
                        *(_QWORD *)(v3 + 128),
                        *(_QWORD *)(v3 + 136),
                        0,
                        *(float *)(v3 + 104) + *(float *)&v24,
                        v24);
                v27 = GrahamVR_Admin_GrahamVRAdminDrawList__ClipEdge(
                        *(_QWORD *)(v3 + 120),
                        *(_QWORD *)(v3 + 128),
                        *(_QWORD *)(v3 + 136),
                        v25,
                        *(_QWORD *)(v3 + 144),
                        *(_QWORD *)(v3 + 152),
                        *(_QWORD *)(v3 + 160),
                        1,
                        *(float *)(v3 + 100),
                        v26);
                LODWORD(v28) = *(_DWORD *)(v3 + 100);
                result = GrahamVR_Admin_GrahamVRAdminDrawList__ClipEdge(
                           *(_QWORD *)(v3 + 144),
                           *(_QWORD *)(v3 + 152),
                           *(_QWORD *)(v3 + 160),
                           v27,
                           *(_QWORD *)(v3 + 120),
                           *(_QWORD *)(v3 + 128),
                           *(_QWORD *)(v3 + 136),
                           1,
                           *(float *)(v3 + 108) + *(float *)&v28,
                           v28);
                LODWORD(v4) = result;
                if ( (int)result < 3 )
                  return result;
              }
              goto LABEL_27;
            }
          }
        }
        goto LABEL_52;
      }
      goto LABEL_53;
    }
LABEL_27:
    v29 = v4 - 1;
    if ( (int)v4 < 1 )
      v29 = v4;
    result = GrahamVR_Admin_GrahamVRAdminDrawList__Reserve(v3, (2 * v29) & 0xFFFFFFFC);
    if ( (result & 1) != 0 && (int)v4 >= 3 )
    {
      if ( v5 != 0 )
      {
        for ( i = 3; ; i += 2 )
        {
          v31 = i - 1;
          v32 = i >= (int)v4 ? i - 1 : i;
          if ( *(_DWORD *)(v5 + 24) == 0 )
            break;
          if ( v6 == 0 )
            goto LABEL_53;
          if ( *(_DWORD *)(v6 + 24) == 0 )
            break;
          if ( v7 == 0 )
            goto LABEL_53;
          if ( *(_DWORD *)(v7 + 24) == 0 )
            break;
          v33 = i - 2;
          GrahamVR_Admin_GrahamVRAdminDrawList__PutCanvas(
            v3,
            *(unsigned int *)(v7 + 32),
            *(float *)(v5 + 32),
            *(float *)(v5 + 36),
            *(float *)(v6 + 32),
            *(float *)(v6 + 36),
            *(float *)(v6 + 40),
            *(float *)(v6 + 44));
          if ( (unsigned int)(i - 2) >= *(_DWORD *)(v5 + 24) )
            break;
          if ( (unsigned int)v33 >= *(_DWORD *)(v6 + 24) )
            break;
          if ( (unsigned int)v33 >= *(_DWORD *)(v7 + 24) )
            break;
          GrahamVR_Admin_GrahamVRAdminDrawList__PutCanvas(
            v3,
            *(unsigned int *)(v7 + 4LL * v33 + 32),
            *(float *)(v5 + 8LL * v33 + 32),
            *(float *)(v5 + 8LL * v33 + 36),
            *(float *)(v6 + 16LL * v33 + 32),
            *(float *)(v6 + 16LL * v33 + 36),
            *(float *)(v6 + 16LL * v33 + 40),
            *(float *)(v6 + 16LL * v33 + 44));
          if ( (unsigned int)v31 >= *(_DWORD *)(v5 + 24) )
            break;
          if ( (unsigned int)v31 >= *(_DWORD *)(v6 + 24) )
            break;
          if ( (unsigned int)v31 >= *(_DWORD *)(v7 + 24) )
            break;
          GrahamVR_Admin_GrahamVRAdminDrawList__PutCanvas(
            v3,
            *(unsigned int *)(v7 + 4LL * v31 + 32),
            *(float *)(v5 + 8LL * v31 + 32),
            *(float *)(v5 + 8LL * v31 + 36),
            *(float *)(v6 + 16LL * v31 + 32),
            *(float *)(v6 + 16LL * v31 + 36),
            *(float *)(v6 + 16LL * v31 + 40),
            *(float *)(v6 + 16LL * v31 + 44));
          if ( (unsigned int)v32 >= *(_DWORD *)(v5 + 24)
            || (unsigned int)v32 >= *(_DWORD *)(v6 + 24)
            || (unsigned int)v32 >= *(_DWORD *)(v7 + 24) )
          {
            break;
          }
          result = GrahamVR_Admin_GrahamVRAdminDrawList__PutCanvas(
                     v3,
                     *(unsigned int *)(v7 + 4LL * v32 + 32),
                     *(float *)(v5 + 8LL * v32 + 32),
                     *(float *)(v5 + 8LL * v32 + 36),
                     *(float *)(v6 + 16LL * v32 + 32),
                     *(float *)(v6 + 16LL * v32 + 36),
                     *(float *)(v6 + 16LL * v32 + 40),
                     *(float *)(v6 + 16LL * v32 + 44));
          v34 = i + 1;
          if ( v34 >= (int)v4 )
            return result;
        }
LABEL_52:
        ((void (*)(void))unk_2D83BE8)();
      }
LABEL_53:
      v35 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminDrawList__Measure(v35);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public float Measure(string text, float size)
// RVA 0x2F9B4B0-0x2F9B508
double __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Measure(__int64 a1, __int64 a2, float a3)
{
  __int64 v6; // x1
  double result; // d0

  if ( a2 == 0 )
    return 0.0;
  v6 = GrahamVR_Admin_GrahamVRAdminDrawList__Copy(a1, a2, 0, *(unsigned int *)(a2 + 16));
  GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(a1, v6, 0, *(unsigned int *)(a2 + 16), a3, 0.0);
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private char[] Copy(string text, int start, int count)
// RVA 0x2F9B508-0x2F9B5C0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Copy(__int64 a1, __int64 a2, unsigned int a3, signed int a4)
{
  __int64 v8; // x8
  __int64 *v9; // x20
  __int64 v10; // t1
  int v11; // w8
  int v12; // w1
  __int64 v13; // x0
  __int64 v15; // x0
  __int64 v16; // x1
  __int64 v17; // x2
  __int64 v18; // x3
  float v19; // s0
  double v20; // d1

  if ( (unk_6E34A59 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_char___TypeInfo);
    unk_6E34A59 = 1;
  }
  v10 = *(_QWORD *)(a1 + 72);
  v9 = (__int64 *)(a1 + 72);
  v8 = v10;
  if ( v10 == 0 )
    goto LABEL_9;
  v11 = *(_DWORD *)(v8 + 24);
  if ( v11 < a4 )
  {
    do
    {
      v12 = v11;
      v11 *= 2;
    }
    while ( v12 < a4 );
    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83A24)(M_char___TypeInfo);
    *v9 = v13;
    ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v9, v13);
  }
  if ( a2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD, _QWORD))System_String__CopyTo)(
      a2,
      a3,
      *v9,
      0,
      (unsigned int)a4,
      0);
    return *v9;
  }
  else
  {
LABEL_9:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(v15, v16, v17, v18, v19, v20);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public float Measure(char[] text, int start, int count, float size, float weight)
// RVA 0x2F9B5C0-0x2F9B6A8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(
        __int64 result,
        __int64 a2,
        int a3,
        int a4,
        double a5,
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
  __int64 v16; // x20
  float v17; // s10
  int v18; // w8
  unsigned int v19; // w19
  float v20; // s9
  __int64 v22; // x22
  unsigned __int16 *v23; // x23
  unsigned __int16 v24; // t1
  __int64 v25; // x0

  v16 = *(_QWORD *)(result + 192);
  if ( v16 != 0 && *(_BYTE *)(v16 + 24) != 0 )
  {
    v17 = 0.0;
    v18 = a4 + a3;
    v19 = a3;
    v20 = a6 <= 0.0 ? 0.0 : (float)(a6 * 0.035) * 10.0;
    if ( v18 > a3 )
    {
      if ( a2 != 0 )
      {
        v22 = v18 - (__int64)a3;
        v23 = (unsigned __int16 *)(a2 + 2LL * a3 + 32);
        while ( v19 < *(_DWORD *)(a2 + 24) )
        {
          v24 = *v23++;
          result = GrahamVR_Admin_GrahamAdminFont__Get(v16, v24, (__int64)&a12);
          --v22;
          ++v19;
          v17 = v17 + (float)(v20 + *((float *)&a16 + 1));
          if ( v22 == 0 )
            return result;
        }
        result = ((__int64 (*)(void))unk_2D83BE8)();
      }
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_Admin_GrahamVRAdminDrawList__Measure_0(v25);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public float Measure(string text, int start, int count, float size)
// RVA 0x2F9B6A8-0x2F9B6F8
double __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Measure_0(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        signed int a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v18; // x1
  double v19; // d0
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  double result; // d0

  if ( a2 == 0 )
    return 0.0;
  v18 = GrahamVR_Admin_GrahamVRAdminDrawList__Copy(a1, a2, a3, a4);
  *(float *)&v19 = a5;
  GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(
    a1,
    v18,
    0,
    a4,
    v19,
    0.0,
    v20,
    v21,
    v22,
    v23,
    a10,
    a11,
    a12,
    a13,
    a14,
    a15);
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public float Measure(string text, float size, float weight)
// RVA 0x2F9B6F8-0x2F9B754
double __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Measure_1(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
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
  __int64 v20; // x1
  double v21; // d0
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  double result; // d0

  if ( a2 == 0 )
    return 0.0;
  v20 = GrahamVR_Admin_GrahamVRAdminDrawList__Copy(a1, a2, 0, *(_DWORD *)(a2 + 16));
  *(float *)&v21 = a3;
  GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(
    a1,
    v20,
    0,
    *(_DWORD *)(a2 + 16),
    v21,
    a4,
    v22,
    v23,
    v24,
    v25,
    a11,
    a12,
    a13,
    a14,
    a15,
    a16);
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public float Measure(char[] text, int start, int count, float size)
// RVA 0x2F9B754-0x2F9B75C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Measure_2(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(
           a1,
           a2,
           a3,
           a4,
           a9,
           0.0,
           a5,
           a6,
           a7,
           a8,
           a10,
           a11,
           a12,
           a13,
           a14,
           a15);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Text(float x, float baseline, string text, int start, int count, Color32 color, float size)
// RVA 0x2F9B75C-0x2F9B7E4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Text(
        __int64 result,
        __int64 a2,
        unsigned int a3,
        signed int a4,
        unsigned int a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v13; // x21
  __int64 v14; // x1

  if ( a2 != 0 && a4 >= 1 )
  {
    v13 = result;
    v14 = GrahamVR_Admin_GrahamVRAdminDrawList__Copy(result, a2, a3, a4);
    return GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(v13, v14, 0, (unsigned int)a4, a5, a6, a7, a8, 0.0);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Text(float x, float baseline, char[] text, int start, int count, Color32 color, float size, float weight)
// RVA 0x2F9B7E4-0x2F9BA5C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(
        __int64 result,
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        float a6,
        float a7,
        float a8,
        float a9,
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
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30)
{
  __int64 v30; // x23
  float v31; // s8
  __int64 v34; // x20
  unsigned int v35; // w21
  float v37; // s0
  int v38; // w24
  float v39; // s14
  float v40; // s0
  float v41; // s0
  float v42; // s2
  float v43; // s3
  float v44; // s1
  float v45; // s12
  float v46; // s15
  float v47; // s3
  float v48; // s4
  float v49; // s8
  float v50; // s9
  float v51; // s10
  float v52; // s1
  float v53; // s0
  float v54; // s10
  int32x4_t v55; // q0
  long double v56; // q1
  __int64 v58; // x0
  float v59; // [xsp+4h] [xbp+4h]
  float v62; // [xsp+10h] [xbp+10h]
  float v63; // [xsp+14h] [xbp+14h]

  v30 = *(_QWORD *)(result + 192);
  if ( v30 != 0 && a4 >= 1 && *(_BYTE *)(v30 + 24) != 0 )
  {
    v31 = a8;
    v34 = result;
    v35 = a3;
    if ( *(_BYTE *)(result + 112) == 0
      || (v37 = *(float *)(result + 100),
          (float)(a7 - (float)(*(float *)(v30 + 28) * a8)) < (float)(*(float *)(result + 108) + v37))
      && (float)(a7 - (float)(*(float *)(v30 + 32) * a8)) > v37 )
    {
      v38 = a4 + a3;
      v39 = a9 <= 0.0 ? 0.0 : (float)((float)(a9 * 0.035) * 10.0) * a8;
      result = GrahamVR_Admin_GrahamVRAdminDrawList__SetUv1((_WORD *)result, 0.0, 0.0, 0.0, 0.0);
      if ( v38 > (int)v35 )
      {
        if ( a2 != 0 )
        {
          if ( *(_DWORD *)(a2 + 24) > v35 )
          {
            v59 = v31;
            do
            {
              result = GrahamVR_Admin_GrahamAdminFont__Get(v30, *(_WORD *)(a2 + 2LL * (int)v35 + 32), (__int64)&a16);
              v40 = *((float *)&a20 + 1);
              if ( (a16 & 0x100) != 0 )
              {
                HIDWORD(a30) = HIDWORD(a20);
                v41 = *((float *)&a17 + 1);
                v42 = *(float *)&a17;
                v43 = *(float *)&a18;
                v44 = *((float *)&a16 + 1) * v31;
                v45 = *((float *)&a19 + 1);
                v46 = *(float *)&a20;
                *(_DWORD *)(v34 + 168) = 0;
                v47 = v43 * v31;
                v48 = v41 * v31;
                v49 = a7 - (float)(v42 * v31);
                v50 = *(float *)&a19;
                v51 = a6 + v48;
                *(float *)&a30 = a7 - v47;
                v62 = *((float *)&a18 + 1);
                v63 = a6 + v44;
                GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(
                  v34,
                  a5,
                  a6 + v44,
                  v49,
                  *((float *)&a18 + 1),
                  *(float *)&a19,
                  1.0,
                  a9);
                v52 = v49;
                v31 = v59;
                GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(v34, a5, v51, v52, v45, v50, 1.0, a9);
                v53 = v51;
                v54 = *(float *)&a30;
                GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(v34, a5, v53, *(float *)&a30, v45, v46, 1.0, a9);
                GrahamVR_Admin_GrahamVRAdminDrawList__AddPoly(v34, a5, v63, v54, v62, v46, 1.0, a9);
                result = GrahamVR_Admin_GrahamVRAdminDrawList__EmitPoly(v34, v55, v56);
                v40 = *((float *)&a30 + 1);
              }
              a6 = a6 + (float)(v39 + (float)(v40 * v31));
              if ( *(_BYTE *)(v34 + 112) != 0 )
              {
                ++v35;
                if ( a6 > (float)(*(float *)(v34 + 104) + *(float *)(v34 + 96)) || (int)v35 >= v38 )
                  return result;
              }
              else if ( (int)++v35 >= v38 )
              {
                return result;
              }
            }
            while ( v35 < *(_DWORD *)(a2 + 24) );
          }
          return ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        }
        else
        {
          v58 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
          return GrahamVR_Admin_GrahamVRAdminDrawList__Text_0(v58);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Text(float x, float baseline, string text, Color32 color, float size, float weight)
// RVA 0x2F9BA5C-0x2F9BB00
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Text_0(
        __int64 a1,
        __int64 a2,
        int a3,
        float a4,
        float a5,
        float a6,
        float a7,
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
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30)
{
  __int64 result; // x0
  __int64 v38; // x1
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      v38 = GrahamVR_Admin_GrahamVRAdminDrawList__Copy(a1, a2, 0, *(_DWORD *)(a2 + 16));
      return GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(
               a1,
               v38,
               0,
               *(_DWORD *)(a2 + 16),
               a3,
               a4,
               a5,
               a6,
               a7,
               v39,
               v40,
               v41,
               a13,
               a14,
               a15,
               a16,
               a17,
               a18,
               a19,
               a20,
               a21,
               a22,
               a23,
               a24,
               a25,
               a26,
               a27,
               a28,
               a29,
               a30);
    }
    else
    {
      v42 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminDrawList__Text_1(v42);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Text(float x, float baseline, char[] text, int start, int count, Color32 color, float size)
// RVA 0x2F9BB00-0x2F9BB0C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Text_1(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        float a9,
        float a10,
        float a11,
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
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29)
{
  return GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(
           a1,
           a2,
           a3,
           a4,
           a5,
           a9,
           a10,
           a11,
           0.0,
           a6,
           a7,
           a8,
           a12,
           a13,
           a14,
           a15,
           a16,
           a17,
           a18,
           a19,
           a20,
           a21,
           a22,
           a23,
           a24,
           a25,
           a26,
           a27,
           a28,
           a29);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public float CenteredBaseline(float top, float height, float size)
// RVA 0x2F9BB0C-0x2F9BB44
float __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__CenteredBaseline(__int64 a1, float a2, float a3, float a4)
{
  __int64 v4; // x8
  float v5; // s3

  v4 = *(_QWORD *)(a1 + 192);
  v5 = 0.7;
  if ( v4 != 0 && *(_BYTE *)(v4 + 24) != 0 )
    v5 = *(float *)(v4 + 36);
  return (float)((float)(a3 * 0.5) + a2) + (float)((float)(v5 * a4) * 0.5);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void TextInRect(Rect r, char[] text, int start, int count, Color32 color, float size, float align)
// RVA 0x2F9BB44-0x2F9BB50
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        long double a6,
        long double a7,
        long double a8,
        long double a9,
        long double a10,
        long double a11,
        long double a12)
{
  *(_QWORD *)&a12 = 0;
  return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void TextInRect(Rect r, char[] text, int start, int count, Color32 color, float size, float align, float weight)
// RVA 0x2F9BB50-0x2F9BD20
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        float a11)
{
  unsigned int v11; // w19
  unsigned int v12; // w23
  unsigned int v13; // w21
  __int64 v16; // x20
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  float v21; // s0
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  float v26; // s13
  float v27; // s0
  float v28; // s12
  unsigned int v29; // w24
  float v30; // s0
  float v31; // s0
  __int64 v32; // x1
  __int64 v33; // x4
  __int64 v34; // x0
  __int64 v35; // x2
  __int64 v36; // x3

  if ( (int)a4 >= 1 )
  {
    v11 = a5;
    v12 = a4;
    v13 = a3;
    v16 = result;
    GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(result, a2, a3, a4, a5, a6, a7, a8);
    if ( v21 <= (float)(a11 + 0.01) )
    {
      v33 = v11;
      v34 = v16;
      v32 = a2;
      v35 = v13;
      v36 = v12;
    }
    else
    {
      GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(v16, *(_QWORD *)(v16 + 80), 0, 1, v17, v18, v19, v20);
      v26 = 0.0;
      v28 = a11 - v27;
      v29 = 0;
      while ( 1 )
      {
        GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(v16, a2, v13 + v29, 1, v22, v23, v24, v25);
        v31 = v26 + v30;
        if ( v31 > v28 )
          break;
        v26 = v31;
        if ( v12 == ++v29 )
        {
          v29 = v12;
          break;
        }
      }
      GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(v16, a2, v13, v29, v11, v23, v24, v25);
      v32 = *(_QWORD *)(v16 + 80);
      v33 = v11;
      v34 = v16;
      v35 = 0;
      v36 = 1;
    }
    return GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(v34, v32, v35, v36, v33, v18, v19, v20);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void TextInRect(Rect r, string text, Color32 color, float size, float align)
// RVA 0x2F9BD20-0x2F9BDE4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_1(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        float a4,
        float a5,
        float a6)
{
  __int64 result; // x0
  __int64 v13; // x1
  double v14; // d0
  double v15; // d1
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      v13 = GrahamVR_Admin_GrahamVRAdminDrawList__Copy(a1, a2, 0, *(_DWORD *)(a2 + 16));
      *(float *)&v14 = a4;
      *(float *)&v15 = a5;
      return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
               a1,
               v13,
               0,
               *(unsigned int *)(a2 + 16),
               a3,
               v16,
               v17,
               v18,
               v14,
               v15,
               a6);
    }
    else
    {
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_2(v19);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void TextInRect(Rect r, string text, Color32 color, float size, float align, float weight)
// RVA 0x2F9BDE4-0x2F9BEB8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_2(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        float a4,
        float a5,
        float a6)
{
  __int64 result; // x0
  __int64 v13; // x1
  double v14; // d1
  double v15; // d0
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      v13 = GrahamVR_Admin_GrahamVRAdminDrawList__Copy(a1, a2, 0, *(_DWORD *)(a2 + 16));
      *(float *)&v14 = a5;
      *(float *)&v15 = a4;
      return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
               a1,
               v13,
               0,
               *(unsigned int *)(a2 + 16),
               a3,
               v16,
               v17,
               v18,
               v15,
               v14,
               a6);
    }
    else
    {
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_3(v19);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void TextInRect(Rect r, string text, int count, Color32 color, float size, float align)
// RVA 0x2F9BEB8-0x2F9BF8C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_3(
        __int64 a1,
        __int64 a2,
        signed int a3,
        unsigned int a4,
        float a5,
        float a6,
        float a7)
{
  __int64 result; // x0
  __int64 v15; // x1
  double v16; // d0
  double v17; // d1
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( a3 >= 1 && (result & 1) == 0 )
  {
    v15 = GrahamVR_Admin_GrahamVRAdminDrawList__Copy(a1, a2, 0, a3);
    *(float *)&v16 = a5;
    *(float *)&v17 = a6;
    return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
             a1,
             v15,
             0,
             (unsigned int)a3,
             a4,
             v18,
             v19,
             v20,
             v16,
             v17,
             a7);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Particle(float size, Vector2 seed, float speedSeed, Color32 color)
// RVA 0x2F9BF8C-0x2F9C0C4
void __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Particle(
        _WORD *a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  float v12; // s12
  float v13; // s11
  unsigned int v14; // w0
  __int64 v15; // x20

  if ( (GrahamVR_Admin_GrahamVRAdminDrawList__Reserve(a1, 4) & 1) != 0 )
  {
    v12 = a3 * 0.5;
    GrahamVR_Admin_GrahamVRAdminDrawList__SetUv1(a1, 0.0, 0.0, 0.0, 0.0);
    GrahamVR_Admin_GrahamVRAdminDrawList__Fade(a1, a2);
    v13 = -(float)(a3 * 0.5);
    v15 = v14;
    GrahamVR_Admin_GrahamVRAdminDrawList__Put(a1, v14, v13, v12, 0.0, a4, a5, 2.0, a6);
    GrahamVR_Admin_GrahamVRAdminDrawList__Put(a1, v15, v12, v12, 0.0, a4, a5, 2.0, a6);
    GrahamVR_Admin_GrahamVRAdminDrawList__Put(a1, v15, v12, v13, 0.0, a4, a5, 2.0, a6);
    GrahamVR_Admin_GrahamVRAdminDrawList__Put(a1, v15, v13, v13, 0.0, a4, a5, 2.0, a6);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private bool Reserve(int count)
// RVA 0x2F9C0C4-0x2F9C168
__n128 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Reserve(__int64 a1, int a2)
{
  __n128 result; // q0
  __int64 v5; // x0
  __int64 v6; // x8
  int v7; // w9
  int v8; // w8
  int v9; // w10
  __int64 v10; // x1
  __int64 v11; // x0
  __int64 v12; // x1

  if ( (unk_6E34A58 & 1) == 0 )
  {
    ((void (__fastcall *)(int *))unk_2D83938)(&M_Method_System_Array_Resize_GrahamAdminVertex___);
    unk_6E34A58 = 1;
  }
  v5 = a1 + 56;
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 != 0 )
  {
    v7 = *(_DWORD *)(v6 + 24);
    v8 = *(_DWORD *)(a1 + 64) + a2;
    if ( v8 > v7 && v8 <= 64000 )
    {
      do
      {
        v9 = v7;
        v7 *= 2;
      }
      while ( v9 < v8 );
      if ( v9 >= 64000 )
        v10 = 64000;
      else
        v10 = (unsigned int)v9;
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Array__Resize_GrahamAdminVertex_)(
        v5,
        v10,
        *(_QWORD *)&M_Method_System_Array_Resize_GrahamAdminVertex___);
    }
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_Admin_GrahamVRAdminDrawList__Fade(v11, v12);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private Color32 Fade(Color32 color)
// RVA 0x2F9C168-0x2F9C1B0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Fade(__int64 a1, unsigned __int64 a2)
{
  float v2; // s1
  float v3; // s0
  unsigned __int64 v4; // x8
  float v5; // s0

  v2 = 1.0;
  v3 = *(float *)(a1 + 184);
  v4 = a2 >> 24;
  if ( v3 < 1.0 )
  {
    if ( v3 <= 1.0 )
      v2 = *(float *)(a1 + 184);
    if ( v3 >= 0.0 )
      v5 = v2;
    else
      v5 = 0.0;
    LODWORD(v4) = (int)(float)(v5 * (float)BYTE3(a2));
  }
  return a2 & 0xFFFFFF | ((unsigned __int8)v4 << 24);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private void Put(Vector3 position, Color32 color, Vector4 uv)
// RVA 0x2F9C1B0-0x2F9C208
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Put(
        __int64 result,
        int a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7,
        long double a8,
        long double a9)
{
  unsigned int v9; // w8
  __int64 v10; // x9
  double v11; // d7
  __int64 v12; // x8
  __int64 v13; // x0

  v9 = *(_DWORD *)(result + 64);
  v10 = *(_QWORD *)(result + 56);
  v11 = *(double *)(result + 176);
  *(_DWORD *)(result + 64) = v9 + 1;
  if ( v10 != 0 )
  {
    if ( v9 < *(_DWORD *)(v10 + 24) )
    {
      v12 = v10 + 40LL * (int)v9;
      *(_DWORD *)(v12 + 32) = LODWORD(a3);
      *(_DWORD *)(v12 + 36) = LODWORD(a4);
      *(_DWORD *)(v12 + 40) = LODWORD(a5);
      *(_DWORD *)(v12 + 44) = a2;
      *(_DWORD *)(v12 + 48) = LODWORD(a6);
      *(_DWORD *)(v12 + 52) = LODWORD(a7);
      *(_DWORD *)(v12 + 56) = LODWORD(a8);
      *(_DWORD *)(v12 + 60) = LODWORD(a9);
      *(double *)(v12 + 64) = v11;
      return result;
    }
  }
  else
  {
    result = ((__int64 (__fastcall *)(long double, long double, long double, long double, long double, long double, long double, double))unk_2D83BE0)(
               a3,
               a4,
               a5,
               a6,
               a7,
               a8,
               a9,
               v11);
  }
  v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_Admin_GrahamVRAdminDrawList__LocalStrip(v13);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void LocalStrip(Vector3 aLeft, Vector3 aRight, Vector3 bRight, Vector3 bLeft, float width, float soft, Color32 colorA, Color32 colorB)
// RVA 0x2F9C208-0x2F9C3A0
void __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__LocalStrip(
        _WORD *a1,
        unsigned int a2,
        unsigned int a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        double a10,
        double a11,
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
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        int a34,
        __int64 a35,
        int a36,
        int a37,
        float a38)
{
  char v45; // w0
  int v46; // w0
  long double v47; // q3
  long double v48; // q0
  long double v49; // q1
  long double v50; // q2
  long double v51; // q4
  long double v52; // q5
  long double v53; // q6
  int v54; // w0
  long double v55; // q4
  long double v56; // q0
  long double v57; // q1
  long double v58; // q2
  long double v59; // q3
  long double v60; // q6
  long double v61; // q5
  int v62; // w0
  long double v63; // q4
  long double v64; // q3
  long double v65; // q2
  long double v66; // q6
  long double v67; // q5
  long double v68; // q0
  long double v69; // q1
  int v70; // w1
  long double v71; // q4
  long double v72; // q0
  long double v73; // q1
  long double v74; // q6
  long double v75; // q2
  long double v76; // q3
  long double v77; // q5

  GrahamVR_Admin_GrahamVRAdminDrawList__Reserve((__int64)a1, 4);
  if ( (v45 & 1) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminDrawList__SetUv1(a1, 0.0, 0.0, 0.0, a38);
    v46 = GrahamVR_Admin_GrahamVRAdminDrawList__Fade((__int64)a1, a2);
    *(_QWORD *)&v47 = 0;
    *(float *)&v48 = a4;
    *(float *)&v49 = a5;
    *(float *)&v50 = a6;
    LODWORD(v51) = a37;
    LODWORD(v52) = 4.0;
    LODWORD(v53) = 1166016512;
    GrahamVR_Admin_GrahamVRAdminDrawList__Put((__int64)a1, v46, v48, v49, v50, v47, v51, v52, v53);
    v54 = GrahamVR_Admin_GrahamVRAdminDrawList__Fade((__int64)a1, a2);
    *(_QWORD *)&v55 = 0;
    *(float *)&v56 = a7;
    *(float *)&v57 = a8;
    *(float *)&v58 = a9;
    LODWORD(v59) = a37;
    LODWORD(v60) = 1166016512;
    LODWORD(v61) = 4.0;
    GrahamVR_Admin_GrahamVRAdminDrawList__Put((__int64)a1, v54, v56, v57, v58, v59, v55, v61, v60);
    v62 = GrahamVR_Admin_GrahamVRAdminDrawList__Fade((__int64)a1, a3);
    *(_QWORD *)&v63 = 0;
    LODWORD(v64) = a37;
    LODWORD(v65) = a34;
    LODWORD(v66) = 1166016512;
    LODWORD(v67) = 4.0;
    LODWORD(v69) = HIDWORD(a33);
    LODWORD(v68) = a33;
    GrahamVR_Admin_GrahamVRAdminDrawList__Put((__int64)a1, v62, v68, v69, v65, v64, v63, v67, v66);
    v70 = GrahamVR_Admin_GrahamVRAdminDrawList__Fade((__int64)a1, a3);
    LODWORD(v71) = a37;
    LODWORD(v73) = HIDWORD(a35);
    LODWORD(v72) = a35;
    LODWORD(v74) = 1166016512;
    LODWORD(v75) = a36;
    *(_QWORD *)&v76 = 0;
    LODWORD(v77) = 4.0;
    GrahamVR_Admin_GrahamVRAdminDrawList__Put((__int64)a1, v70, v72, v73, v75, v76, v71, v77, v74);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: public void Upload()
// RVA 0x2F9C3A0-0x2F9C680
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Upload(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int64 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16)
{
  int v17; // w4
  int v18; // w9
  int v19; // w23
  int v20; // w20
  __int64 v21; // x24
  __int64 v22; // x0
  bool v23; // cc
  __int64 v24; // x20
  unsigned __int64 v25; // x10
  unsigned __int64 v26; // x8
  __int64 v27; // x9
  _WORD *v28; // x11
  __int16 v29; // w12
  __int64 v30; // x22
  int v31; // w8
  __int128 v32; // q0
  __int64 v33; // x9
  __int64 v34; // x8
  __int64 v36; // x0

  if ( (unk_6E34A55 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Mesh_SetIndexBufferData_ushort___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Mesh_SetVertexBufferData_GrahamAdminVertex___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ushort___TypeInfo);
    unk_6E34A55 = 1;
  }
  v17 = *(_DWORD *)(a1 + 64);
  v18 = *(_DWORD *)(a1 + 24);
  v19 = v17 / 4;
  a15 = 0u;
  a16 = 0u;
  a14 = 0u;
  if ( v17 / 4 > v18 )
  {
    if ( v18 <= 512 )
      v18 = 512;
    do
    {
      v20 = v18;
      v18 *= 2;
    }
    while ( v20 < v19 );
    if ( v20 >= 16000 )
      v21 = 16000;
    else
      v21 = (unsigned int)v20;
    v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_ushort___TypeInfo, (unsigned int)(6 * v21));
    v23 = v20 < 1;
    v24 = v22;
    if ( !v23 )
    {
      if ( v22 != 0 )
      {
        v25 = *(unsigned int *)(v22 + 24);
        v26 = 0;
        v27 = 0;
        v28 = (_WORD *)(v22 + 42);
        while ( v26 < v25 )
        {
          v29 = 4 * v27;
          *(v28 - 5) = 4 * v27;
          if ( v26 + 1 >= v25 )
            break;
          *(v28 - 4) = v29 | 1;
          if ( v26 + 2 >= v25 )
            break;
          *(v28 - 3) = v29 | 2;
          if ( v26 + 3 >= v25 )
            break;
          *(v28 - 2) = v29;
          if ( v26 + 4 >= v25 )
            break;
          *(v28 - 1) = v29 | 2;
          if ( v26 + 5 >= v25 )
            break;
          ++v27;
          v26 += 6LL;
          *v28 = v29 | 3;
          v28 += 6;
          if ( v21 == v27 )
            goto LABEL_20;
        }
        v22 = ((__int64 (*)(void))unk_2D83BE8)();
      }
      goto LABEL_35;
    }
LABEL_20:
    v30 = *(_QWORD *)(a1 + 16);
    v22 = M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
      v22 = ((__int64 (*)(void))unk_2D83AB4)();
    if ( v30 == 0 )
      goto LABEL_35;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetVertexBufferParams)(
      v30,
      (unsigned int)(4 * v21),
      *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 184LL) + 8LL),
      0);
    v22 = *(_QWORD *)(a1 + 16);
    if ( v22 == 0 )
      goto LABEL_35;
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetIndexBufferParams)(
            v22,
            (unsigned int)(6 * v21),
            0,
            0);
    if ( v24 == 0 )
      goto LABEL_35;
    v22 = *(_QWORD *)(a1 + 16);
    if ( v22 == 0 )
      goto LABEL_35;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetIndexBufferData_ushort_)(
      v22,
      v24,
      0,
      0,
      *(unsigned int *)(v24 + 24),
      15,
      M_Method_UnityEngine_Mesh_SetIndexBufferData_ushort___);
    v22 = *(_QWORD *)(a1 + 16);
    if ( v22 == 0 )
      goto LABEL_35;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_subMeshCount)(v22, 1, 0);
    v17 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)(a1 + 24) = v21;
  }
  if ( v17 >= 1 )
  {
    v22 = *(_QWORD *)(a1 + 16);
    if ( v22 == 0 )
      goto LABEL_35;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetVertexBufferData_GrahamAdminVertex_)(
      v22,
      *(_QWORD *)(a1 + 56),
      0,
      0);
  }
  ((void (__fastcall *)(__int128 *, _QWORD, _QWORD, _QWORD, _QWORD))UnityEngine_Rendering_SubMeshDescriptor___ctor)(
    &a14,
    0,
    (unsigned int)(6 * v19),
    0,
    0);
  v31 = *(_DWORD *)(a1 + 64);
  v32 = *(_OWORD *)(a1 + 28);
  v33 = *(_QWORD *)(a1 + 44);
  v22 = *(_QWORD *)(a1 + 16);
  DWORD2(a16) = 0;
  HIDWORD(a16) = v31;
  a14 = v32;
  *(_QWORD *)&a15 = v33;
  if ( v22 != 0 )
  {
    a11 = a14;
    a12 = a15;
    a13 = a16;
    ((void (__fastcall *)(__int64, _QWORD, __int128 *, __int64, _QWORD))UnityEngine_Mesh__SetSubMesh)(
      v22,
      0,
      &a11,
      15,
      0);
    v22 = *(_QWORD *)(a1 + 16);
    if ( v22 != 0 )
    {
      v34 = *(_QWORD *)(a1 + 44);
      a9 = *(_OWORD *)(a1 + 28);
      a10 = v34;
      return ((__int64 (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_Mesh__set_bounds)(v22, &a9, 0);
    }
  }
LABEL_35:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
  return GrahamVR_Admin_GrahamVRAdminDrawList__Rotate(v36);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private static Vector2 Rotate(float x, float y, float cos, float sin)
// RVA 0x2F9C680-0x2F9C69C
float __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__Rotate(float a1, float a2, float a3, float a4)
{
  return (float)(a1 * a3) - (float)(a2 * a4);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private static int ClipEdge(Vector2[] inP, Vector4[] inUv, Color32[] inC, int n, Vector2[] outP, Vector4[] outUv, Color32[] outC, int axis, float value, bool keepGreater)
// RVA 0x2F9C69C-0x2F9C9DC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__ClipEdge(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        char a16)
{
  __int64 v16; // x11
  unsigned __int64 v17; // x17
  unsigned int v18; // w8
  __int64 v19; // x10
  float *v20; // x12
  __int64 v21; // x13
  __int64 v22; // x14
  __int64 v23; // x15
  unsigned __int64 v24; // x16
  __int64 v25; // x3
  unsigned __int64 v26; // x20
  float *v27; // x21
  float *v28; // x19
  float v29; // s1
  float v30; // s2
  _BOOL4 v31; // w19
  _BOOL4 v32; // w21
  int v33; // w19
  unsigned int v34; // w21
  __int64 v35; // x20
  int v36; // w20
  unsigned int v37; // w19
  unsigned __int64 v38; // x20
  __int64 v39; // x19
  float v40; // s1
  unsigned __int64 v41; // x20
  unsigned __int64 v42; // x20
  unsigned __int64 v43; // x17
  unsigned int v44; // w3
  unsigned __int64 v45; // x22
  float v46; // s7
  float v47; // s4
  float v48; // s5
  float v49; // s3
  int v50; // w17
  __int64 v52; // x0
  __int64 v53; // x1
  float v54; // s0
  float v55; // s1
  float v56; // s2
  float v57; // s3
  float v58; // s4
  float v59; // s5

  if ( a4 < 1 )
    return 0;
  v16 = (unsigned int)a4;
  v17 = 0;
  v18 = 0;
  v19 = a1 + 32;
  v20 = (float *)(a1 + 36);
  v21 = a3 + 32;
  v22 = a2 + 32;
  v23 = (unsigned int)a4 - 1LL;
  while ( 1 )
  {
    v24 = v17 + 1;
    v25 = v23 == v17 ? 0LL : (unsigned int)v24;
    if ( a8 != 0 )
    {
      if ( a1 == 0 )
        goto LABEL_56;
      v26 = *(unsigned int *)(a1 + 24);
      if ( v17 >= v26 || (unsigned int)v25 >= (unsigned int)v26 )
        goto LABEL_55;
      v27 = v20;
      v28 = (float *)(v19 + 8LL * (unsigned int)v25 + 4);
    }
    else
    {
      if ( a1 == 0 )
        goto LABEL_56;
      v26 = *(unsigned int *)(a1 + 24);
      if ( v17 >= v26 || (unsigned int)v25 >= (unsigned int)v26 )
        goto LABEL_55;
      v27 = (float *)(v19 + 8 * v17);
      v28 = (float *)(v19 + 8LL * (unsigned int)v25);
    }
    v29 = *v27;
    v30 = *v28;
    v31 = *v27 >= a9;
    v32 = *v27 <= a9;
    if ( (a16 & 1) != 0 )
    {
      v32 = v31;
      v33 = v30 >= a9;
    }
    else
    {
      v33 = v30 <= a9;
    }
    if ( v32 )
    {
      if ( a5 == 0 )
        goto LABEL_56;
      v34 = *(_DWORD *)(a5 + 24);
      if ( (int)v18 < (int)v34 )
      {
        if ( v17 >= v26 || v18 >= v34 )
          goto LABEL_55;
        *(_QWORD *)(a5 + 8LL * (int)v18 + 32) = *(_QWORD *)(a1 + 8 * v17 + 32);
        if ( a2 == 0 )
          goto LABEL_56;
        if ( v17 >= *(unsigned int *)(a2 + 24) )
          goto LABEL_55;
        if ( a6 == 0 )
          goto LABEL_56;
        if ( v18 >= *(_DWORD *)(a6 + 24) )
          goto LABEL_55;
        *(_OWORD *)(a6 + 16LL * (int)v18 + 32) = *(_OWORD *)(v22 + 16 * v17);
        if ( a3 == 0 )
          goto LABEL_56;
        if ( v17 >= *(unsigned int *)(a3 + 24) )
          goto LABEL_55;
        if ( a7 == 0 )
          goto LABEL_56;
        if ( v18 >= *(_DWORD *)(a7 + 24) )
          goto LABEL_55;
        v35 = a7 + 4LL * (int)v18++;
        *(_DWORD *)(v35 + 32) = *(_DWORD *)(v21 + 4 * v17);
      }
      v36 = 1;
    }
    else
    {
      v36 = 0;
    }
    if ( v36 != v33 )
    {
      if ( a5 == 0 )
        goto LABEL_56;
      v37 = *(_DWORD *)(a5 + 24);
      if ( (int)v18 < (int)v37 )
        break;
    }
LABEL_51:
    v20 += 2;
    v17 = v24;
    if ( v16 == v24 )
      return v18;
  }
  v38 = *(unsigned int *)(a1 + 24);
  if ( v17 < v38 && (unsigned int)v25 < (unsigned int)v38 && v18 < v37 )
  {
    v39 = (int)v18;
    v40 = (float)(a9 - v29) / (float)(v30 - v29);
    *(float32x2_t *)(a5 + 8LL * (int)v18 + 32) = vadd_f32(
                                                   *(float32x2_t *)(a1 + 8 * v17 + 32),
                                                   vmul_n_f32(
                                                     vsub_f32(
                                                       *(float32x2_t *)(a1 + 8 * v25 + 32),
                                                       *(float32x2_t *)(a1 + 8 * v17 + 32)),
                                                     v40));
    if ( a2 == 0 )
      goto LABEL_56;
    v41 = *(unsigned int *)(a2 + 24);
    if ( v17 < v41 && (unsigned int)v25 < (unsigned int)v41 )
    {
      if ( a6 == 0 )
        goto LABEL_56;
      if ( v18 < *(_DWORD *)(a6 + 24) )
      {
        *(float32x4_t *)(a6 + 16LL * (int)v18 + 32) = vaddq_f32(
                                                        *(float32x4_t *)(v22 + 16 * v17),
                                                        vmulq_n_f32(
                                                          vsubq_f32(
                                                            *(float32x4_t *)(a2 + 16 * v25 + 32),
                                                            *(float32x4_t *)(v22 + 16 * v17)),
                                                          v40));
        if ( a3 == 0 )
          goto LABEL_56;
        v42 = *(unsigned int *)(a3 + 24);
        if ( v17 < v42 && (unsigned int)v25 < (unsigned int)v42 )
        {
          v43 = *(unsigned int *)(v21 + 4 * v17);
          v44 = *(_DWORD *)(a3 + 4 * v25 + 32);
          v45 = v43 >> 24;
          v46 = (float)BYTE2(v43);
          v47 = (float)(int)(HIBYTE(v44) - (v43 >> 24));
          v48 = v40 * (float)(BYTE2(v44) - BYTE2(v43));
          v49 = (float)(v40 * (float)(BYTE1(v44) - BYTE1(v43))) + (float)BYTE1(v43);
          v50 = (int)(float)((float)(v40 * (float)((unsigned __int8)v44 - (unsigned __int8)v43))
                           + (float)(unsigned __int8)v43);
          if ( a7 == 0 )
            goto LABEL_56;
          if ( v18 < *(_DWORD *)(a7 + 24) )
          {
            ++v18;
            *(_DWORD *)(a7 + 4 * v39 + 32) = ((int)(float)((float)(v40 * v47) + (float)(unsigned int)v45) << 24)
                                           | ((unsigned __int8)(int)(float)(v48 + v46) << 16)
                                           | ((unsigned __int8)(int)v49 << 8)
                                           | (unsigned __int8)v50;
            goto LABEL_51;
          }
        }
      }
    }
  }
LABEL_55:
  a1 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_56:
  v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return GrahamVR_Admin_GrahamVRAdminDrawList__PutCanvas(v52, v53, v54, v55, v56, v57, v58, v59);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private void PutCanvas(Vector2 p, Vector4 uv, Color32 color)
// RVA 0x2F9C9DC-0x2F9CA4C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDrawList__PutCanvas(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  float v13; // s11
  float v14; // s12
  int v15; // w1
  long double v16; // q0
  long double v17; // q4
  long double v18; // q5
  long double v19; // q6
  long double v20; // q2
  long double v21; // q1
  long double v22; // q3

  v13 = a3 - *(float *)(a1 + 88);
  v14 = *(float *)(a1 + 92) - a4;
  v15 = GrahamVR_Admin_GrahamVRAdminDrawList__Fade(a1, a2);
  *(float *)&v16 = v13;
  *(float *)&v17 = a6;
  *(float *)&v18 = a7;
  *(float *)&v19 = a8;
  *(_QWORD *)&v20 = 0;
  *(float *)&v21 = v14;
  *(float *)&v22 = a5;
  return GrahamVR_Admin_GrahamVRAdminDrawList__Put(a1, v15, v16, v21, v20, v22, v17, v18, v19);
}


// ===== GrahamVR.Admin.GrahamVRAdminDrawList :: private static void .cctor()
// RVA 0x2F9CAB8-0x2F9CC0C
double __fastcall GrahamVR_Admin_GrahamVRAdminDrawList___cctor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12)
{
  __int64 v12; // x19
  __int64 v13; // x0
  __int64 v14; // x0
  double result; // d0
  unsigned int v16; // w0

  if ( (unk_6E34A5A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_VertexAttributeDescriptor___TypeInfo);
    unk_6E34A5A = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
          M_UnityEngine_Rendering_VertexAttributeDescriptor___TypeInfo,
          4);
  a12 = 0u;
  v13 = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD, __int64, _QWORD, _QWORD))UnityEngine_Rendering_VertexAttributeDescriptor___ctor)(
          &a12,
          0,
          0,
          3,
          0,
          0);
  if ( v12 != 0 )
  {
    if ( *(_DWORD *)(v12 + 24) != 0 )
    {
      *(_OWORD *)(v12 + 32) = a12;
      a11 = 0u;
      v13 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_Rendering_VertexAttributeDescriptor___ctor)(
              &a11,
              3,
              2,
              4,
              0,
              0);
      if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_OWORD *)(v12 + 48) = a11;
        a10 = 0u;
        v13 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, __int64, _QWORD, _QWORD))UnityEngine_Rendering_VertexAttributeDescriptor___ctor)(
                &a10,
                4,
                0,
                4,
                0,
                0);
        if ( *(_DWORD *)(v12 + 24) > 2u )
        {
          *(_OWORD *)(v12 + 64) = a10;
          a9 = 0u;
          v13 = ((__int64 (__fastcall *)(__int128 *, __int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_Rendering_VertexAttributeDescriptor___ctor)(
                  &a9,
                  5,
                  1,
                  4,
                  0,
                  0);
          if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_OWORD *)(v12 + 80) = a9;
            v14 = *(_QWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 184LL);
            *(_QWORD *)(v14 + 8) = v12;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 8, v12);
            return result;
          }
        }
      }
    }
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v13);
  }
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return GrahamVR_Admin_GrahamAdminHalf__ToFloat(v16);
}


