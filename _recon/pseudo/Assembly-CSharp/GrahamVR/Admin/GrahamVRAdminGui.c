// ===== GrahamVR.Admin.GrahamVRAdminGui :: public int get_HotId()
// RVA 0x2F9CC68-0x2F9CC70
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_HotId(__int64 a1)
{
  return *(unsigned int *)(a1 + 544);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void set_HotId(int value)
// RVA 0x2F9CC70-0x2F9CC78
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__set_HotId(__int64 result, int a2)
{
  *(_DWORD *)(result + 544) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public int get_ActiveId()
// RVA 0x2F9CC78-0x2F9CC80
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_ActiveId(__int64 a1)
{
  return *(unsigned int *)(a1 + 548);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal void set_ActiveId(int value)
// RVA 0x2F9CC80-0x2F9CC88
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__set_ActiveId(__int64 result, int a2)
{
  *(_DWORD *)(result + 548) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public Rect get_LastItemRect()
// RVA 0x2F9CC88-0x2F9CC9C
float __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_LastItemRect(__int64 a1)
{
  return *(float *)(a1 + 552);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void set_LastItemRect(Rect value)
// RVA 0x2F9CC9C-0x2F9CCB0
float *__fastcall GrahamVR_Admin_GrahamVRAdminGui__set_LastItemRect(
        float *result,
        float a2,
        float a3,
        float a4,
        float a5)
{
  result[138] = a2;
  result[139] = a3;
  result[140] = a4;
  result[141] = a5;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool get_LastItemHovered()
// RVA 0x2F9CCB0-0x2F9CCB8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_LastItemHovered(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 568);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void set_LastItemHovered(bool value)
// RVA 0x2F9CCB8-0x2F9CCC0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__set_LastItemHovered(__int64 result, char a2)
{
  *(_BYTE *)(result + 568) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool get_AnyPopupOpen()
// RVA 0x2F9CCC0-0x2F9CCD0
bool __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_AnyPopupOpen(__int64 a1)
{
  return *(_DWORD *)(a1 + 428) != 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public GrahamVRAdminDrawList get_Draw()
// RVA 0x2F9CCD0-0x2F9CCD8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_Draw(__int64 a1)
{
  return *(_QWORD *)(a1 + 104);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public GrahamVRAdminStyle get_CurrentStyle()
// RVA 0x2F9CCD8-0x2F9CCE0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_CurrentStyle(__int64 a1)
{
  return *(_QWORD *)(a1 + 112);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public float get_FontSize()
// RVA 0x2F9CCE0-0x2F9CCF8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_FontSize(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 112) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__get_SmallFontSize(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public float get_SmallFontSize()
// RVA 0x2F9CCF8-0x2F9CD10
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_SmallFontSize(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 112) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__get_FrameHeight(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public float get_FrameHeight()
// RVA 0x2F9CD10-0x2F9CD28
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_FrameHeight(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 112) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__get_RowHeight(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public float get_RowHeight()
// RVA 0x2F9CD28-0x2F9CD40
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_RowHeight(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 112) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__get_TextLineHeight(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public float get_TextLineHeight()
// RVA 0x2F9CD40-0x2F9CD60
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_TextLineHeight(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 112) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__get_FullWidth(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public float get_FullWidth()
// RVA 0x2F9CD60-0x2F9CD70
float __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_FullWidth(__int64 a1)
{
  return *(float *)(a1 + 360) - *(float *)(a1 + 368);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public float get_ItemWidth()
// RVA 0x2F9CD70-0x2F9CD9C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_ItemWidth(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x0

  if ( *(_QWORD *)(result + 112) == 0 )
  {
    *(&a9 - 2) = v9;
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__get_Available(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public float get_Available()
// RVA 0x2F9CD9C-0x2F9CDC4
float __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_Available(__int64 a1)
{
  float v1; // s8
  float v2; // s9

  v1 = *(float *)(a1 + 356);
  v2 = *(float *)(a1 + 360);
  return (float)(v1 + v2) - GrahamVR_Admin_GrahamVRAdminGui__get_NextX();
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private float get_NextX()
// RVA 0x2F9CDC4-0x2F9CE10
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_NextX(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  float v10; // s0
  float v11; // s1
  __int64 v12; // x0

  if ( *(_BYTE *)(result + 388) != 0 )
  {
    v10 = *(float *)(result + 372);
    v11 = *(float *)(result + 380);
    if ( *(float *)(result + 392) < 0.0 && *(_QWORD *)(result + 112) == 0 )
    {
      *(&a9 - 2) = v9;
      v12 = ((__int64 (__fastcall *)(float, float))unk_2D83BE0)(v10, v11);
      return GrahamVR_Admin_GrahamVRAdminGui__get_CursorY(v12);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal float get_CursorY()
// RVA 0x2F9CE10-0x2F9CE18
float __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_CursorY(__int64 a1)
{
  return *(float *)(a1 + 364);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal bool get_ScrollConsumed()
// RVA 0x2F9CE18-0x2F9CE20
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__get_ScrollConsumed(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 397);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal void BeginFrame(Rect window, float time, float deltaTime)
// RVA 0x2F9CE20-0x2F9CF04
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__BeginFrame(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  int v7; // w8
  __int64 v8; // x19
  int v9; // w8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 result; // x0
  unsigned __int64 v13; // t2
  __int64 v14; // x0

  v7 = *(_DWORD *)(a1 + 176);
  v8 = a1;
  *(float *)(a1 + 340) = a2;
  *(float *)(a1 + 344) = a3;
  *(float *)(a1 + 348) = a4;
  *(_DWORD *)(a1 + 176) = v7 + 1;
  v9 = *(unsigned __int8 *)(a1 + 130);
  *(float *)(a1 + 352) = a5;
  *(float *)(a1 + 140) = a6;
  *(float *)(a1 + 144) = a7;
  *(_DWORD *)(a1 + 544) = 0;
  if ( v9 == 0 )
    *(_DWORD *)(a1 + 548) = 0;
  v10 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 324) = 1;
  if ( v10 != 0 )
  {
    if ( *(_DWORD *)(v10 + 24) == 0 )
    {
LABEL_9:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
      return GrahamVR_Admin_GrahamVRAdminGui__CacheColors(v14);
    }
    *(_BYTE *)(a1 + 397) = 0;
    *(_DWORD *)(v10 + 32) = 2972183;
    *(_QWORD *)(a1 + 328) = 0;
    *(_DWORD *)(a1 + 336) = 0;
    *(_BYTE *)(a1 + 432) = 0;
    *(_QWORD *)(a1 + 528) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 528, 0);
    v11 = *(_QWORD *)(v8 + 104);
    *(_BYTE *)(v8 + 169) = 0;
    *(_DWORD *)(v8 + 172) = 1065353216;
    if ( v11 != 0 )
    {
      *(_DWORD *)(v11 + 184) = 1065353216;
      result = GrahamVR_Admin_GrahamVRAdminGui__CacheColors(v8);
      HIDWORD(v13) = -1775253149 * *(_DWORD *)(v8 + 176) + 28633112;
      LODWORD(v13) = HIDWORD(v13);
      if ( (unsigned int)(v13 >> 2) <= 0xDA740C )
        return GrahamVR_Admin_GrahamVRAdminGui__PruneAnims(v8);
      return result;
    }
  }
  a1 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_9;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void CacheColors()
// RVA 0x2F9CF04-0x2F9D268
void __fastcall GrahamVR_Admin_GrahamVRAdminGui__CacheColors(__int64 a1)
{
  float *v2; // x20
  float v3; // s8
  float v4; // s9
  float v5; // s10
  int v6; // w0
  int v7; // w0
  int v8; // w0
  int v9; // w0
  int v10; // w0
  int v11; // w0
  int v12; // w0
  int v13; // w0
  int v14; // w0
  int v15; // w0
  int v16; // w0
  int v17; // w0
  int v18; // w0
  int v19; // w0
  int v20; // w0
  int v21; // w0
  int v22; // w0
  int v23; // w0
  int v24; // w0
  int v25; // w0
  int v26; // w0
  int v27; // w0
  int v28; // w0
  int v29; // w0
  int v30; // w0
  int v31; // w0
  int v32; // w0
  int v33; // w0
  int v34; // w0
  int v35; // w0
  int v36; // w0
  int v37; // w0
  int v38; // w0
  int v39; // w0
  int v40; // w0
  __int64 v41; // x0

  if ( (unk_6E34A70 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    unk_6E34A70 = 1;
  }
  v2 = *(float **)(a1 + 112);
  if ( v2 != nullptr )
  {
    v3 = v2[40];
    v4 = v2[41];
    v5 = v2[42];
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v3, v4, v5);
    *(_DWORD *)(a1 + 180) = v6;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[44], v2[45], v2[46]);
    *(_DWORD *)(a1 + 184) = v7;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[48], v2[49], v2[50]);
    *(_DWORD *)(a1 + 188) = v8;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[64], v2[65], v2[66]);
    *(_DWORD *)(a1 + 192) = v9;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[68], v2[69], v2[70]);
    *(_DWORD *)(a1 + 196) = v10;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[72], v2[73], v2[74]);
    *(_DWORD *)(a1 + 200) = v11;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[76], v2[77], v2[78]);
    *(_DWORD *)(a1 + 204) = v12;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[80], v2[81], v2[82]);
    *(_DWORD *)(a1 + 208) = v13;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[84], v2[85], v2[86]);
    *(_DWORD *)(a1 + 212) = v14;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[88], v2[89], v2[90]);
    *(_DWORD *)(a1 + 216) = v15;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[92], v2[93], v2[94]);
    *(_DWORD *)(a1 + 220) = v16;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[96], v2[97], v2[98]);
    *(_DWORD *)(a1 + 224) = v17;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[100], v2[101], v2[102]);
    *(_DWORD *)(a1 + 228) = v18;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[104], v2[105], v2[106]);
    *(_DWORD *)(a1 + 232) = v19;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[108], v2[109], v2[110]);
    *(_DWORD *)(a1 + 236) = v20;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[112], v2[113], v2[114]);
    *(_DWORD *)(a1 + 240) = v21;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[116], v2[117], v2[118]);
    *(_DWORD *)(a1 + 244) = v22;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[120], v2[121], v2[122]);
    *(_DWORD *)(a1 + 248) = v23;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[124], v2[125], v2[126]);
    *(_DWORD *)(a1 + 252) = v24;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[32], v2[33], v2[34]);
    *(_DWORD *)(a1 + 256) = v25;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[28], v2[29], v2[30]);
    *(_DWORD *)(a1 + 260) = v26;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[128], v2[129], v2[130]);
    *(_DWORD *)(a1 + 264) = v27;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[132], v2[133], v2[134]);
    *(_DWORD *)(a1 + 268) = v28;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[136], v2[137], v2[138]);
    *(_DWORD *)(a1 + 272) = v29;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[140], v2[141], v2[142]);
    *(_DWORD *)(a1 + 276) = v30;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[144], v2[145], v2[146]);
    *(_DWORD *)(a1 + 280) = v31;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[148], v2[149], v2[150]);
    *(_DWORD *)(a1 + 284) = v32;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[52], v2[53], v2[54]);
    *(_DWORD *)(a1 + 288) = v33;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[56], v2[57], v2[58]);
    *(_DWORD *)(a1 + 292) = v34;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[60], v2[61], v2[62]);
    *(_DWORD *)(a1 + 296) = v35;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[36], v2[37], v2[38]);
    *(_DWORD *)(a1 + 300) = v36;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[12], v2[13], v2[14]);
    *(_DWORD *)(a1 + 304) = v37;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[16], v2[17], v2[18]);
    *(_DWORD *)(a1 + 308) = v38;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[4], v2[5], v2[6]);
    *(_DWORD *)(a1 + 312) = v39;
    GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(v2[8], v2[9], v2[10]);
    *(_DWORD *)(a1 + 316) = v40;
    *(_DWORD *)(a1 + 320) = -1;
  }
  else
  {
    v41 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Admin_GrahamVRAdminGui__PruneAnims(v41);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void PruneAnims()
// RVA 0x2F9D268-0x2F9D4E4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__PruneAnims(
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
        __int64 a11,
        int a12,
        __int128 a13,
        __int128 a14)
{
  __int64 v15; // x8
  int v16; // w9
  __int64 v17; // x0
  __int128 v18; // q0
  int v19; // w1
  int v20; // w9
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x10
  __int64 result; // x0
  int v25; // w20
  __int64 v26; // x21
  unsigned int v27; // w0
  __int64 v28; // x0
  __int64 v29; // x20
  int v30; // w1
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E34A5D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRAdminGui_AnimSlot__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRAdminGui_AnimSlot__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRAdminGui_AnimSlot__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__GrahamVRAdminGui_AnimSlot__get_Key__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_KeyValuePair_int__GrahamVRAdminGui_AnimSlot__get_Value__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int__get_Item__);
    unk_6E34A5D = 1;
  }
  v15 = *(_QWORD *)(a1 + 96);
  a12 = 0;
  a11 = 0;
  a13 = 0u;
  a14 = 0u;
  if ( v15 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v16 = *(_DWORD *)(v15 + 28) + 1;
  *(_DWORD *)(v15 + 24) = 0;
  *(_DWORD *)(v15 + 28) = v16;
  v17 = *(_QWORD *)(a1 + 88);
  if ( v17 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot___GetEnumerator)(
    &a9,
    v17,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__GetEnumerator__);
  v18 = a9;
  *(_QWORD *)&a9 = 0;
  *((_QWORD *)&a9 + 1) = &a13;
  a13 = v18;
  a14 = a10;
  while ( 1 )
  {
    do
    {
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRAdminGui_AnimSlot___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRAdminGui_AnimSlot__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRAdminGui_AnimSlot___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRAdminGui_AnimSlot__Dispose__);
        goto LABEL_14;
      }
      v19 = a14;
      v20 = *(_DWORD *)(a1 + 176) - DWORD2(a14);
      a11 = a14;
      a12 = DWORD2(a14);
    }
    while ( v20 < 301 );
    v21 = *(_QWORD *)(a1 + 96);
    if ( v21 == 0 )
      break;
    v22 = *(_QWORD *)(v21 + 16);
    ++*(_DWORD *)(v21 + 28);
    if ( v22 == 0 )
      break;
    v23 = *(int *)(v21 + 24);
    if ( (unsigned int)v23 >= *(_DWORD *)(v22 + 24) )
    {
      ((void (*)(void))System_Collections_Generic_List_int___AddWithResize)();
    }
    else
    {
      *(_DWORD *)(v21 + 24) = v23 + 1;
      *(_DWORD *)(v22 + 4 * v23 + 32) = v19;
    }
  }
  v28 = ((__int64 (*)(void))unk_2D83BE0)();
  v29 = v28;
  if ( v30 != 1 )
  {
LABEL_24:
    ((void (__fastcall *)(__int128 *))unk_296BEC8)(&a9);
    v32 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v29);
    v33 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v32);
    return GrahamVR_Admin_GrahamVRAdminGui__EndFrame(v33);
  }
  v31 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v28);
  *(_QWORD *)&a9 = v31;
  ((void (*)(void))__cxa_end_catch)();
  ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRAdminGui_AnimSlot___Dispose)(
    *((_QWORD *)&a9 + 1),
    M_Method_System_Collections_Generic_Dictionary_Enumerator_int__GrahamVRAdminGui_AnimSlot__Dispose__);
  if ( v31 != 0 )
  {
    v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v31);
    goto LABEL_24;
  }
LABEL_14:
  result = *(_QWORD *)(a1 + 96);
  if ( result == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v25 = 0;
  while ( v25 < *(_DWORD *)(result + 24) )
  {
    v26 = *(_QWORD *)(a1 + 88);
    v27 = ((__int64 (*)(void))System_Collections_Generic_List_int___get_Item)();
    if ( v26 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot___Remove)(
        v26,
        v27,
        M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__Remove__);
      result = *(_QWORD *)(a1 + 96);
      ++v25;
      if ( result != 0 )
        continue;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal void EndFrame()
// RVA 0x2F9D4E4-0x2F9D564
long double __fastcall GrahamVR_Admin_GrahamVRAdminGui__EndFrame(__int64 a1)
{
  char v2; // w20
  int v3; // w8
  long double v5; // [xsp+0h] [xbp+0h]

  if ( *(_DWORD *)(a1 + 428) != 0 && *(_BYTE *)(a1 + 432) == 0 )
    *(_DWORD *)(a1 + 428) = 0;
  v2 = *(_BYTE *)(a1 + 169);
  *(_BYTE *)(a1 + 169) = 1;
  GrahamVR_Admin_GrahamVRAdminGui__DrawPopup(a1);
  GrahamVR_Admin_GrahamVRAdminGui__DrawTooltip(a1);
  v3 = *(_DWORD *)(a1 + 428);
  *(_BYTE *)(a1 + 169) = v2;
  if ( v3 != 0 )
    v5 = *(long double *)(a1 + 472);
  else
    *(_OWORD *)&v5 = 0u;
  *(long double *)(a1 + 488) = v5;
  return v5;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void DrawPopup()
// RVA 0x2F9D564-0x2F9DD34
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__DrawPopup(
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
        double a11,
        double a12,
        double a13,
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
        double a26)
{
  __int64 v18; // x19
  int v19; // w8
  __int64 v20; // x9
  int v21; // w21
  float v22; // s9
  __int64 v23; // x9
  float v24; // s10
  unsigned __int64 v25; // x22
  int v26; // w8
  __int64 v27; // x9
  __int64 v28; // x1
  __int64 v29; // x0
  float v30; // s0
  float v31; // s1
  float v32; // s2
  float v33; // s4
  float v34; // s0
  float v35; // s9
  float v36; // s16
  float v37; // s1
  float v38; // s5
  float v39; // s15
  float v40; // s3
  float v41; // s4
  float v42; // s14
  float v43; // s4
  float v44; // s2
  float v45; // s1
  float v46; // s2
  float v47; // s12
  float v48; // s1
  float v49; // s10
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  float v56; // s0
  __int64 v57; // x0
  float v58; // s1
  float v59; // s1
  float v60; // s0
  float v61; // s0
  float v62; // s13
  int v63; // s10
  long double v64; // q0
  long double v65; // q1
  long double v66; // q2
  long double v67; // q3
  long double v68; // q4
  long double v69; // q5
  double v70; // d6
  long double v71; // q7
  __int64 v72; // x0
  float v73; // s11
  __int64 v74; // x2
  __int64 v75; // x3
  __int64 v76; // x4
  __int64 v77; // x5
  __int64 v78; // x6
  __int64 v79; // x7
  __int64 v80; // x0
  int v81; // w25
  int v82; // w24
  long double v83; // q1
  long double v84; // q2
  float v85; // s0
  float v86; // s1
  float v87; // s0
  float v88; // s1
  char v89; // w23
  float v90; // s0
  int v91; // w8
  float v92; // s10
  double v93; // d8
  long double v94; // q0
  long double v95; // q1
  long double v96; // q2
  long double v97; // q3
  long double v98; // q4
  long double v99; // q5
  double v100; // d6
  long double v101; // q7
  double v102; // d0
  double v103; // d1
  double v104; // d1
  int v105; // w9
  bool v106; // zf
  int v107; // w8
  unsigned int v108; // w9
  bool v109; // nf
  __int64 v110; // x8
  __int64 v111; // x26
  int v112; // w24
  __int64 v113; // x28
  __int64 v114; // x27
  float v115; // s12
  float v116; // s8
  _BOOL4 v117; // w29
  float v118; // s0
  float v119; // s0
  float v120; // s0
  unsigned int v121; // w20
  __int64 v122; // x22
  __int64 v123; // x21
  unsigned int v124; // w0
  long double v125; // q0
  long double v126; // q1
  long double v127; // q2
  long double v128; // q3
  long double v129; // q4
  long double v130; // q5
  double v131; // d6
  long double v132; // q7
  unsigned __int64 v133; // x21
  int v134; // w8
  int v135; // w8
  __int64 v136; // x8
  __int64 v137; // x1
  __int64 v138; // x9
  __int64 v139; // x0
  __int64 v140; // x21
  __int64 v141; // x20
  __int64 v142; // x0
  __int64 v143; // x8
  int v144; // w9
  char v145; // w9
  float v146; // s0
  float v147; // s1
  float v148; // s0
  float v149; // s1
  float v150; // s0
  float v151; // s0
  float v152; // s1
  float v153; // s0
  __int64 v154; // x0
  float v155; // [xsp+8h] [xbp+8h]
  float v156; // [xsp+1Ch] [xbp+1Ch]
  int v157; // [xsp+24h] [xbp+24h]
  char v158; // [xsp+2Ch] [xbp+2Ch]
  float v159; // [xsp+38h] [xbp+38h]
  __int64 v160; // [xsp+40h] [xbp+40h]

  v18 = result;
  if ( (unk_6E34A6B & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34A6B = 1;
  }
  v19 = *(_DWORD *)(v18 + 428);
  if ( v19 == 0 || *(_QWORD *)(v18 + 440) == 0 )
    return result;
  v20 = *(_QWORD *)(v18 + 112);
  if ( v20 == 0 )
    goto LABEL_139;
  v21 = *(_DWORD *)(v18 + 448);
  v22 = *(float *)(v20 + 704);
  if ( v21 >= 8 )
    v23 = 8;
  else
    v23 = (unsigned int)v21;
  v160 = v23;
  if ( v21 >= 1 )
  {
    v24 = 0.0;
    v25 = 0;
    v26 = *(_DWORD *)(v18 + 448);
    while ( 1 )
    {
      v27 = *(_QWORD *)(v18 + 440);
      if ( v27 == 0 )
        goto LABEL_139;
      if ( v25 >= *(unsigned int *)(v27 + 24) )
        goto LABEL_140;
      v28 = *(_QWORD *)(v27 + 8 * v25 + 32);
      if ( v28 != 0 )
      {
        if ( *(_QWORD *)(v18 + 112) == 0 )
          goto LABEL_139;
        v29 = *(_QWORD *)(v18 + 104);
        if ( v29 == 0 )
          goto LABEL_139;
        result = GrahamVR_Admin_GrahamVRAdminDrawList__Measure_1(v29, v28, a3, a4, a5, a6, a7, a8);
        v26 = *(_DWORD *)(v18 + 448);
        if ( v24 <= v30 )
          v24 = v30;
      }
      if ( (__int64)++v25 >= v26 )
      {
        v19 = *(_DWORD *)(v18 + 428);
        goto LABEL_21;
      }
    }
  }
  v24 = 0.0;
LABEL_21:
  v31 = *(float *)(v18 + 464);
  v32 = *(float *)(v18 + 348) + -20.0;
  v33 = *(float *)(v18 + 460);
  v34 = v24 + 58.0;
  v35 = v22 + 2.0;
  v36 = *(float *)(v18 + 340);
  v156 = (float)(int)v160;
  if ( v31 > (float)(v24 + 58.0) )
    v34 = *(float *)(v18 + 464);
  v37 = v31 + *(float *)(v18 + 456);
  v38 = *(float *)(v18 + 344);
  v39 = (float)(v35 * (float)(int)v160) + 10.0;
  v40 = (float)(*(float *)(v18 + 468) + v33) + 6.0;
  v41 = v33 + -6.0;
  *(float *)(v18 + 484) = v39;
  if ( v34 >= v32 )
    v42 = v32;
  else
    v42 = v34;
  v43 = v41 - v39;
  v44 = *(float *)(v18 + 352) + v38;
  v45 = v37 - v42;
  *(float *)(v18 + 480) = v42;
  v46 = v44 + -4.0;
  if ( (float)(v36 + 8.0) <= v45 )
    v47 = v45;
  else
    v47 = v36 + 8.0;
  if ( (float)(v39 + v40) <= v46 )
    v48 = v40;
  else
    v48 = v43;
  *(float *)(v18 + 472) = v47;
  if ( v48 <= (float)(v38 + 4.0) )
    v49 = v38 + 4.0;
  else
    v49 = v48;
  *(float *)(v18 + 476) = v49;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(v18, v19 ^ 0x3C6EF372u, 1.0, 14.0);
  v57 = *(_QWORD *)(v18 + 104);
  if ( v57 == 0 )
    goto LABEL_139;
  *(_BYTE *)(v57 + 112) = 0;
  v58 = v56 <= 1.0 ? v56 : 1.0;
  v59 = 1.0 - v58;
  v60 = v56 >= 0.0 ? v59 : 1.0;
  v61 = 1.0 - (float)(v60 * (float)(v60 * v60));
  v62 = v49 - (float)((float)(1.0 - v61) * 6.0);
  v63 = *(_DWORD *)(v57 + 184);
  *(float *)(v57 + 184) = v61;
  GrahamVR_Admin_GrahamVRAdminDrawList__Shadow(v57, *(_DWORD *)(v18 + 300), v50, v51, v52, v53, v54, v55);
  v72 = *(_QWORD *)(v18 + 104);
  if ( v72 == 0 )
    goto LABEL_139;
  *(float *)&v64 = v47;
  *(float *)&v65 = v62;
  *(float *)&v66 = v42;
  *(float *)&v67 = (float)(v35 * (float)(int)v160) + 10.0;
  LODWORD(v68) = 10.0;
  v73 = v47;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v72, *(_DWORD *)(v18 + 280), v64, v65, v66, v67, v68, v69, v70, v71);
  v80 = *(_QWORD *)(v18 + 104);
  if ( v80 == 0 )
    goto LABEL_139;
  v81 = v21 - v160;
  v82 = v81 & ~(v81 >> 31);
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v80, *(_DWORD *)(v18 + 260), v74, v75, v76, v77, v78, v79);
  v157 = v63;
  if ( *(_BYTE *)(v18 + 129) != 0
    && (v85 = *(float *)(v18 + 120), v86 = *(float *)(v18 + 472), v85 >= v86)
    && v85 < (float)(v86 + *(float *)(v18 + 480))
    && (v87 = *(float *)(v18 + 124), v88 = *(float *)(v18 + 476), v87 >= v88)
    && v87 < (float)(v88 + *(float *)(v18 + 484)) )
  {
    v89 = 0;
    if ( v81 >= 1 )
    {
      v150 = *(float *)(v18 + 132);
      if ( v150 != 0.0 )
      {
        v89 = 0;
        v151 = *(float *)(v18 + 504) + (float)((float)(v150 * *(float *)(v18 + 144)) * -14.0);
        v152 = (float)v82;
        if ( v151 <= (float)v82 )
          v152 = v151;
        if ( v151 >= 0.0 )
          v153 = v152;
        else
          v153 = 0.0;
        *(float *)(v18 + 504) = v153;
      }
    }
  }
  else
  {
    v89 = 1;
  }
  v90 = *(float *)(v18 + 504);
  *(_QWORD *)&v84 = 0;
  v91 = byte_6E346A5[0];
  if ( v90 <= (float)v82 )
    LODWORD(v83) = *(_DWORD *)(v18 + 504);
  else
    *(float *)&v83 = (float)v82;
  if ( v90 >= 0.0 )
    v92 = *(float *)&v83;
  else
    v92 = 0.0;
  *(float *)(v18 + 504) = v92;
  if ( v91 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v93 = v92;
  result = ((__int64 (__fastcall *)(double *, double, long double, long double))modf)(&a26, v92, v83, v84);
  if ( v92 >= 0.0 )
  {
    if ( *(double *)&v94 != 0.5 )
    {
      v102 = floor(v93 + 0.5);
      goto LABEL_70;
    }
    v103 = 1.0;
    v102 = a26;
  }
  else
  {
    if ( *(double *)&v94 != -0.5 )
    {
      v102 = ceil(v93 + -0.5);
      goto LABEL_70;
    }
    v102 = a26;
    v103 = -1.0;
  }
  v104 = v102 + v103;
  if ( ((__int64)v102 & 1) != 0 )
    v102 = v104;
LABEL_70:
  v105 = (int)v102;
  DWORD1(v95) = 2146435072;
  v106 = v102 == INFINITY;
  *(_QWORD *)&v94 = 0;
  if ( v106 )
    v107 = 0x80000000;
  else
    v107 = v105;
  if ( v107 >= v82 )
    v108 = v81 & ~(v81 >> 31);
  else
    v108 = v107;
  v109 = v107 < 0;
  v110 = *(_QWORD *)(v18 + 104);
  if ( v109 )
    v111 = 0;
  else
    v111 = v108;
  if ( v81 >= 1 )
    *(float *)&v94 = 6.0;
  if ( v110 != 0 )
  {
    v155 = (float)v82;
    *(float *)(v110 + 96) = v47;
    *(float *)(v110 + 100) = v62;
    *(float *)(v110 + 104) = v42;
    *(float *)(v110 + 108) = v39;
    *(_BYTE *)(v110 + 112) = 1;
    if ( v21 < 1 )
    {
      v158 = 0;
LABEL_113:
      if ( v81 >= 1 )
      {
        v142 = *(_QWORD *)(v18 + 104);
        if ( v142 == 0 )
          goto LABEL_139;
        *(float *)&v99 = v155;
        LODWORD(v97) = 14.0;
        if ( (float)((float)((float)(v39 + -12.0) * v156) / (float)*(int *)(v18 + 448)) >= 14.0 )
          *(float *)&v97 = (float)((float)(v39 + -12.0) * v156) / (float)*(int *)(v18 + 448);
        LODWORD(v98) = 1.5;
        *(float *)&v94 = (float)(v42 + v73) + -7.0;
        *(float *)&v95 = (float)(v62 + 6.0)
                       + (float)((float)((float)(int)v111 / v155) * (float)((float)(v39 + -12.0) - *(float *)&v97));
        LODWORD(v96) = 3.0;
        result = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
                   v142,
                   *(_DWORD *)(v18 + 272),
                   v94,
                   v95,
                   v96,
                   v97,
                   v98,
                   v99,
                   v100,
                   v101);
      }
      v143 = *(_QWORD *)(v18 + 104);
      if ( v143 != 0 )
      {
        v144 = *(unsigned __int8 *)(v18 + 131);
        *(_BYTE *)(v143 + 112) = 0;
        *(_DWORD *)(v143 + 184) = v157;
        v106 = v144 == 0;
        v145 = v89 ^ 1;
        if ( v106 )
          v145 = 1;
        if ( (v145 & 1) != 0 )
        {
          if ( (*(_DWORD *)&v158 & 1) == 0 )
            return result;
        }
        else
        {
          v146 = *(float *)(v18 + 120);
          v147 = *(float *)(v18 + 456);
          if ( v146 >= v147 && v146 < (float)(v147 + *(float *)(v18 + 464)) )
          {
            v148 = *(float *)(v18 + 124);
            v149 = *(float *)(v18 + 460);
            if ( v148 >= v149 && (*(_DWORD *)&v158 & 1 | (v148 >= (float)(v149 + *(float *)(v18 + 468)))) == 0 )
              return result;
          }
        }
        *(_DWORD *)(v18 + 428) = 0;
        return result;
      }
      goto LABEL_139;
    }
    v112 = 7919 * v111 + 7919;
    v113 = v111 << 32;
    v114 = 0;
    v158 = 0;
    v115 = (float)((float)(v42 + -10.0) - *(float *)&v94) + -34.0;
    v159 = (float)(v42 + -10.0) - *(float *)&v94;
    while ( 1 )
    {
      v116 = (float)(v62 + 5.0) + (float)(v35 * (float)(int)v114);
      if ( (v89 & 1) != 0 )
      {
        v117 = false;
      }
      else
      {
        v118 = *(float *)(v18 + 120);
        v117 = false;
        if ( v118 >= (float)(v73 + 5.0) && v118 < (float)(v159 + (float)(v73 + 5.0)) )
        {
          v119 = *(float *)(v18 + 124);
          if ( v119 >= v116 )
            v117 = v119 < (float)(v35 + v116);
        }
      }
      v120 = 1.0;
      v121 = *(_DWORD *)(v18 + 428) ^ v112;
      if ( !v117 )
        v120 = 0.0;
      result = GrahamVR_Admin_GrahamVRAdminGui__Anim(v18, v121, v120, 20.0);
      v122 = *(unsigned int *)(v18 + 452);
      if ( *(float *)&v94 > 0.01 )
      {
        v123 = *(_QWORD *)(v18 + 104);
        v124 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(unsigned int *)(v18 + 228));
        if ( v123 == 0 )
          break;
        *(float *)&v125 = v73 + 5.0;
        *(float *)&v126 = (float)(v62 + 5.0) + (float)(v35 * (float)(int)v114);
        *(float *)&v127 = v159;
        *(float *)&v128 = v35;
        LODWORD(v129) = 6.0;
        result = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
                   v123,
                   v124,
                   v125,
                   v126,
                   v127,
                   v128,
                   v129,
                   v130,
                   v131,
                   v132);
      }
      v133 = v111 + v114;
      if ( v117 )
      {
        v134 = *(unsigned __int8 *)(v18 + 131);
        *(_DWORD *)(v18 + 544) = v121;
        if ( v134 != 0 )
        {
          v135 = *(_DWORD *)(v18 + 428);
          *(_DWORD *)(v18 + 512) = v133;
          *(_DWORD *)(v18 + 508) = v135;
          v158 = 1;
        }
      }
      v136 = *(_QWORD *)(v18 + 440);
      if ( v136 == 0 )
        break;
      if ( v133 >= *(unsigned int *)(v136 + 24) )
        goto LABEL_140;
      v137 = *(_QWORD *)(v136 + (v113 >> 29) + 32);
      if ( v137 != 0 )
      {
        v138 = 180;
        if ( v133 == v122 )
          v138 = 236;
        if ( *(_QWORD *)(v18 + 112) == 0 )
          break;
        v139 = *(_QWORD *)(v18 + 104);
        if ( v139 == 0 )
          break;
        result = GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_2(
                   v139,
                   v137,
                   *(_DWORD *)(v18 + v138),
                   (float)(v73 + 5.0) + 10.0,
                   v116,
                   v115);
      }
      if ( v133 == v122 )
      {
        v140 = *(_QWORD *)(v18 + 104);
        v141 = *(unsigned int *)(v18 + 236);
        if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = GrahamVR_Admin_GrahamVRAdminIcons__Draw(
                   v140,
                   21,
                   v141,
                   0,
                   (float)(v159 + (float)(v73 + 5.0)) + -14.0,
                   (float)(v35 * 0.5) + v116,
                   12.0);
      }
      ++v114;
      v113 += 0x100000000LL;
      v112 += 7919;
      if ( v160 == v114 )
        goto LABEL_113;
    }
  }
LABEL_139:
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_140:
  v154 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_Admin_GrahamVRAdminGui__DrawTooltip(v154);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void DrawTooltip()
// RVA 0x2F9DD34-0x2F9DED0
_QWORD *__fastcall GrahamVR_Admin_GrahamVRAdminGui__DrawTooltip(_QWORD *result)
{
  __int64 v1; // x1
  __int64 v2; // x8
  _QWORD *v3; // x19
  __int64 v4; // x0
  float v5; // s8
  __int64 v6; // x2
  __int64 v7; // x3
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  double v12; // d0
  __int64 v13; // x0
  float v14; // s9
  float v15; // s6
  float v16; // s1
  float v17; // s4
  float v18; // s0
  float v19; // s12
  float v20; // s10
  long double v21; // q0
  long double v22; // q1
  long double v23; // q2
  long double v24; // q3
  long double v25; // q4
  long double v26; // q5
  double v27; // d6
  long double v28; // q7
  __int64 v29; // x0
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x0
  __int64 v37; // x0
  float v38; // s2
  __int64 v39; // x0

  v1 = result[66];
  if ( v1 != 0 )
  {
    v2 = result[14];
    v3 = result;
    if ( v2 == 0 )
      goto LABEL_18;
    v4 = result[13];
    if ( v4 == 0 )
      goto LABEL_18;
    v5 = *(float *)(v2 + 660);
    v12 = GrahamVR_Admin_GrahamVRAdminDrawList__Measure(v4, v1, v5);
    v13 = v3[13];
    v14 = fminf(*(float *)&v12 + 20.0, 320.0);
    LODWORD(v12) = *((_DWORD *)v3 + 135);
    v15 = *(float *)&v12 + 18.0;
    v16 = (float)(*((float *)v3 + 87) + *((float *)v3 + 85)) + -6.0;
    v17 = (float)(v5 + 14.0) + (float)(*(float *)&v12 + 18.0);
    v18 = (float)(*(float *)&v12 + -10.0) - (float)(v5 + 14.0);
    v19 = (float)((float)(*((float *)v3 + 134) + 14.0) + v14) <= v16 ? *((float *)v3 + 134) + 14.0 : v16 - v14;
    v20 = v17 <= (float)((float)(*((float *)v3 + 88) + *((float *)v3 + 86)) + -6.0) ? v15 : v18;
    if ( v13 == 0 )
      goto LABEL_18;
    *(_BYTE *)(v13 + 112) = 0;
    GrahamVR_Admin_GrahamVRAdminDrawList__Shadow(v13, *((_DWORD *)v3 + 75), v6, v7, v8, v9, v10, v11);
    v29 = v3[13];
    if ( v29 == 0 )
      goto LABEL_18;
    *(float *)&v21 = v19;
    *(float *)&v22 = v20;
    *(float *)&v23 = v14;
    *(float *)&v24 = v5 + 14.0;
    LODWORD(v25) = 8.0;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v29, *((_DWORD *)v3 + 70), v21, v22, v23, v24, v25, v26, v27, v28);
    v36 = v3[13];
    if ( v36 == 0 )
      goto LABEL_18;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v36, *((_DWORD *)v3 + 65), v30, v31, v32, v33, v34, v35);
    v37 = v3[13];
    if ( v37 != 0 )
    {
      v38 = v14 + -20.0;
      if ( (float)(v14 + -20.0) < 0.0 )
        v38 = 0.0;
      return (_QWORD *)GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_1(
                         v37,
                         v3[66],
                         *((_DWORD *)v3 + 45),
                         v19 + 10.0,
                         v20,
                         v38);
    }
    else
    {
LABEL_18:
      v39 = ((__int64 (*)(void))unk_2D83BE0)();
      return (_QWORD *)GrahamVR_Admin_GrahamVRAdminGui__SetLayout(v39);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal void SetLayout(float x, float y, float width)
// RVA 0x2F9DED0-0x2F9DEFC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__SetLayout(__int64 result, float a2, float a3, float a4)
{
  *(float *)(result + 356) = a2;
  *(float *)(result + 364) = a3;
  *(float *)(result + 360) = a4;
  *(_DWORD *)(result + 368) = 0;
  *(_BYTE *)(result + 388) = 0;
  *(_BYTE *)(result + 396) = 0;
  *(float *)(result + 372) = a2;
  *(float *)(result + 376) = a3;
  *(_QWORD *)(result + 380) = 0;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal void BeginRegion(Rect area, Rect clipRect)
// RVA 0x2F9DEFC-0x2F9DF60
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__BeginRegion(
        __int64 result,
        float a2,
        float a3,
        float a4,
        double a5,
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
        __int64 a17)
{
  __int64 v17; // x30
  __int64 v18; // x8
  __int128 v19; // q3
  __int64 v20; // x0

  v18 = *(_QWORD *)(result + 104);
  if ( v18 != 0 )
  {
    v19 = *(_OWORD *)(v18 + 96);
    *(float *)(result + 424) = a3;
    *(_OWORD *)(result + 404) = v19;
    *(_BYTE *)(result + 420) = *(_BYTE *)(v18 + 112);
    *(float *)(v18 + 96) = a6;
    *(float *)(v18 + 100) = a7;
    *(float *)(v18 + 104) = a8;
    *(float *)(v18 + 108) = a9;
    *(_BYTE *)(v18 + 112) = 1;
    *(float *)(result + 356) = a2;
    *(float *)(result + 364) = a3;
    *(float *)(result + 360) = a4;
    *(_DWORD *)(result + 368) = 0;
    *(_BYTE *)(result + 388) = 0;
    *(_BYTE *)(result + 396) = 0;
    *(float *)(result + 372) = a2;
    *(float *)(result + 376) = a3;
    *(_QWORD *)(result + 380) = 0;
  }
  else
  {
    *(&a17 - 2) = v17;
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__EndRegion(v20);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal float EndRegion()
// RVA 0x2F9DF60-0x2F9DFB4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__EndRegion(__int64 result)
{
  __int64 v1; // x9
  __int64 v2; // x8
  char v3; // w9
  __int64 v4; // x0

  v1 = *(_QWORD *)(result + 112);
  if ( v1 != 0 && (v2 = *(_QWORD *)(result + 104)) != 0 )
  {
    v3 = *(_BYTE *)(result + 420);
    *(_OWORD *)(v2 + 96) = *(_OWORD *)(result + 404);
    *(_BYTE *)(v2 + 112) = v3;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__ClosePopup(v4);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal void ClosePopup()
// RVA 0x2F9DFB4-0x2F9DFBC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__ClosePopup(__int64 result)
{
  *(_DWORD *)(result + 428) = 0;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal GrahamVRAdminGui.StateMark Mark()
// RVA 0x2F9DFBC-0x2F9DFDC
int32x4_t __usercall GrahamVR_Admin_GrahamVRAdminGui__Mark@<Q0>(__int64 a1@<X0>, int32x4_t *a2@<X8>)
{
  int32x4_t result; // q0

  result = vtrn1q_s32(*(int32x4_t *)(a1 + 324), vextq_s8(*(int8x16_t *)(a1 + 324), *(int8x16_t *)(a1 + 324), 0xCu));
  a2[1].n128_u32[0] = *(_DWORD *)(a1 + 368);
  *a2 = result;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal void Restore(GrahamVRAdminGui.StateMark mark)
// RVA 0x2F9DFDC-0x2F9E06C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Restore(__int64 result, _DWORD *a2)
{
  int v2; // w8
  int v3; // w9
  __int64 v5; // x19
  __int64 v6; // x8
  int v7; // w9
  float v8; // s0
  int v9; // s0
  __int64 v10; // x0

  v2 = *(_DWORD *)(result + 336);
  v3 = a2[1];
  v5 = result;
  while ( v2 > v3 )
  {
    result = GrahamVR_Admin_GrahamVRAdminGui__EndChild(v5);
    v2 = *(_DWORD *)(v5 + 336);
    v3 = a2[1];
  }
  *(_DWORD *)(v5 + 324) = *a2;
  *(_DWORD *)(v5 + 332) = a2[2];
  v6 = *(_QWORD *)(v5 + 104);
  v7 = a2[3];
  *(_DWORD *)(v5 + 328) = v7;
  if ( v6 != 0 )
  {
    v8 = 1.0;
    if ( v7 > 0 )
      v8 = 0.4;
    *(float *)(v6 + 184) = v8 * *(float *)(v5 + 172);
    v9 = a2[4];
    *(_BYTE *)(v5 + 388) = 0;
    *(_DWORD *)(v5 + 368) = v9;
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__EndChild(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void EndChild()
// RVA 0x2F9E06C-0x2F9E5AC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__EndChild(
        __int64 result,
        long double a2,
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
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31)
{
  __int64 v31; // x19
  int v32; // w8
  bool v33; // vf
  int v34; // w8
  __int64 v35; // x10
  __int64 v36; // x9
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x8
  unsigned int v40; // w20
  unsigned int v41; // t1
  float v42; // s11
  float v43; // s9
  float v44; // s8
  float v45; // s10
  char v46; // w23
  long double v47; // q0
  long double v48; // q1
  long double v49; // q2
  long double v50; // q3
  float32x2_t v51; // d5
  int8x8_t v52; // d6
  float v53; // s0
  float v54; // s0
  char v55; // w0
  float v56; // s0
  unsigned __int64 v57; // d1
  __int64 v58; // x8
  int8x8_t v59; // d1
  int8x8_t v60; // d2
  int8x8_t v61; // d1
  __int64 v62; // x8
  float v63; // s2
  float v64; // s12
  unsigned int v65; // w21
  float v66; // s0
  float v67; // s13
  float v68; // s14
  float v69; // s8
  float v70; // s9
  unsigned __int8 v71; // w22
  float v72; // s1
  float v73; // s0
  float v74; // s2
  float v75; // s0
  float v77; // s0
  char v78; // w24
  float v79; // s0
  float v80; // s1
  float v81; // s0
  float v82; // s11
  float v83; // s15
  int v84; // w8
  float v85; // s1
  float v86; // s0
  float v87; // s14
  float v88; // s1
  float v89; // s0
  float v90; // s0
  long double v91; // q0
  long double v92; // q1
  long double v93; // q2
  long double v94; // q3
  long double v95; // q4
  long double v96; // q5
  double v97; // d6
  long double v98; // q7
  __int64 v99; // x8
  float v100; // s2
  float v101; // s1
  float v102; // s13
  __int64 v103; // x21
  float v104; // s14
  unsigned int v105; // w0
  __int64 v106; // x0
  __int64 v107; // x8
  __int128 v108; // q0
  __int64 v109; // x0
  __int64 v110; // x1
  float v111; // s0
  float v112; // s1
  __int128 v113; // [xsp+0h] [xbp+0h]
  __int128 v114; // [xsp+10h] [xbp+10h]
  float32x2_t v115; // [xsp+20h] [xbp+20h]
  float v116; // [xsp+20h] [xbp+20h]
  float32x2_t v117; // [xsp+30h] [xbp+30h]
  float v118; // [xsp+30h] [xbp+30h]
  long double v119; // [xsp+40h] [xbp+40h]
  int8x8_t v120; // [xsp+50h] [xbp+50h]

  v31 = result;
  if ( (unk_6E34A67 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__);
    unk_6E34A67 = 1;
  }
  v32 = *(_DWORD *)(v31 + 336);
  HIDWORD(a31) = 0;
  v33 = __OFSUB__(v32, 1);
  v34 = v32 - 1;
  if ( v34 < 0 == v33 )
  {
    v35 = *(_QWORD *)(v31 + 56);
    *(_DWORD *)(v31 + 336) = v34;
    if ( v35 != 0 )
    {
      if ( (unsigned int)v34 >= *(_DWORD *)(v35 + 24) )
      {
LABEL_106:
        v109 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Admin_GrahamVRAdminGui__Anim(v109, v110, v111, v112);
      }
      v36 = *(_QWORD *)(v31 + 112);
      if ( v36 != 0 )
      {
        v37 = *(_QWORD *)(v31 + 72);
        v38 = v35 + 88LL * (unsigned int)v34;
        v41 = *(_DWORD *)(v38 + 32);
        v39 = v38 + 32;
        v40 = v41;
        v42 = *(float *)(v39 + 80);
        LODWORD(v43) = HIDWORD(*(_QWORD *)(v39 + 12));
        v117.n64_u64[0] = *(unsigned __int64 *)(v39 + 12);
        v44 = (float)(*(float *)(v39 + 76) + *(float *)(v39 + 76))
            + (float)((float)((float)(v42 + *(float *)(v31 + 364)) - *(float *)(v39 + 72)) - *(float *)(v36 + 688));
        v45 = (float)(v44 - v43) >= 0.0 ? v44 - v43 : 0.0;
        if ( v37 != 0 )
        {
          v46 = *(_BYTE *)(v39 + 36);
          v115.n64_u64[0] = *(unsigned __int64 *)(v39 + 4);
          v120.n64_u64[0] = *(unsigned __int64 *)(v39 + 20);
          *(_QWORD *)&a2 = *(_QWORD *)(v39 + 28);
          v119 = a2;
          v113 = *(_OWORD *)(v39 + 56);
          v114 = *(_OWORD *)(v39 + 40);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_int__float___TryGetValue)(
                  v37,
                  v40,
                  (char *)&a31 + 4,
                  M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__)
              & 1) == 0 )
            *((float *)&a31 + 1) = v42;
          v52.n64_u64[0] = v115.n64_u64[0];
          v51.n64_u64[0] = v117.n64_u64[0];
          if ( *(_BYTE *)(v31 + 129) != 0 )
          {
            v53 = *(float *)(v31 + 120);
            if ( v53 >= v115.n64_f32[0] && v53 < vadd_f32(v115, v117).n64_f32[0] )
            {
              v54 = *(float *)(v31 + 124);
              if ( v54 >= v115.n64_f32[1] && v54 < (float)(v115.n64_f32[1] + v43) )
              {
                v55 = GrahamVR_Admin_GrahamVRAdminGui__Blocked(v31);
                v52.n64_u64[0] = v115.n64_u64[0];
                v51.n64_u64[0] = v117.n64_u64[0];
                if ( (v55 & 1) == 0 && *(_BYTE *)(v31 + 397) == 0 && v45 > 0.0 )
                {
                  v56 = *(float *)(v31 + 132);
                  if ( v56 != 0.0 )
                  {
                    *(_BYTE *)(v31 + 397) = 1;
                    *((float *)&a31 + 1) = *((float *)&a31 + 1) + (float)((float)(v56 * -520.0) * *(float *)(v31 + 144));
                  }
                }
              }
            }
          }
          v57 = v51.n64_u64[0];
          *(int8x8_t *)&v47 = v52;
          v58 = *(_QWORD *)(v31 + 104);
          if ( (v46 & 1) != 0 )
          {
            *((_QWORD *)&v47 + 1) = *((_QWORD *)&v119 + 1);
            v59.n64_u64[0] = vadd_f32(v52, v51).n64_u64[0];
            v60.n64_u64[0] = vadd_f32(v120, *(float32x2_t *)&v119).n64_u64[0];
            *(int8x8_t *)&v47 = vbsl_s8(vcgt_f32(v52, v120), v52, v120);
            v61.n64_u64[0] = vsub_f32(vbsl_s8(vcgt_f32(v60, v59), v59, v60), *(float32x2_t *)&v47).n64_u64[0];
            *(int32x2_t *)&v49 = vcltz_f32(v61);
            v57 = vbic_s8(v61, *(int8x8_t *)&v49).n64_u64[0];
          }
          if ( v58 != 0 )
          {
            *(_QWORD *)(v58 + 96) = *(_QWORD *)&v47;
            *(_QWORD *)(v58 + 104) = v57;
            *(_BYTE *)(v58 + 112) = 1;
            if ( v45 <= 0.0 )
            {
              v82 = 0.0;
              HIDWORD(a31) = 0;
LABEL_95:
              if ( *(_QWORD *)(v31 + 64) != 0 )
              {
                *(_QWORD *)&v48 = 0;
                *(float *)&v47 = v82 <= v45 ? v82 : v45;
                if ( v82 < 0.0 )
                  *(float *)&v47 = 0.0;
                ((void (__fastcall *)(long double, long double))System_Collections_Generic_Dictionary_int__float___set_Item)(
                  v47,
                  v48);
                v106 = *(_QWORD *)(v31 + 72);
                if ( v106 != 0 )
                {
                  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, float))System_Collections_Generic_Dictionary_int__float___set_Item)(
                             v106,
                             v40,
                             M_Method_System_Collections_Generic_Dictionary_int__float__set_Item__,
                             *((float *)&a31 + 1));
                  v107 = *(_QWORD *)(v31 + 104);
                  if ( v107 != 0 )
                  {
                    *(int8x8_t *)&v108 = v120;
                    *(_BYTE *)(v107 + 112) = v46 & 1;
                    *((_QWORD *)&v108 + 1) = *(_QWORD *)&v119;
                    *(_OWORD *)(v107 + 96) = v108;
                    *(_BYTE *)(v31 + 396) = 0;
                    *(_BYTE *)(v31 + 388) = 0;
                    *(_OWORD *)(v31 + 356) = v114;
                    *(_OWORD *)(v31 + 372) = v113;
                    return result;
                  }
                }
              }
              goto LABEL_105;
            }
            v62 = *(_QWORD *)(v31 + 112);
            if ( v62 != 0 )
            {
              v63 = *(float *)(v62 + 708);
              v64 = v43 + -8.0;
              v65 = v40 ^ 0x5BD1E995;
              v66 = (float)(v43 * (float)(v43 + -8.0)) / fmaxf(v44, 1.0);
              v67 = v63 + 2.0;
              *(_QWORD *)&v50 = 0;
              v68 = (float)(vadd_f32(v52, v51).n64_f32[0] - v63) + -4.0;
              if ( v66 >= 20.0 )
                v69 = v66;
              else
                v69 = 20.0;
              v70 = v52.n64_f32[1] + 4.0;
              if ( (float)(v67 + 8.0) >= 0.0 )
                *(float *)&v49 = v67 + 8.0;
              else
                *(float *)&v49 = 0.0;
              if ( v64 >= 0.0 )
                *(float *)&v50 = v64;
              *(float *)&v47 = v68 + -4.0;
              v71 = GrahamVR_Admin_GrahamVRAdminGui__Hoverable(
                      v31,
                      v40 ^ 0x5BD1E995,
                      v47,
                      v52.n64_f32[1] + 4.0,
                      v49,
                      v50);
              if ( (v71 & 1) != 0 && *(_BYTE *)(v31 + 131) != 0 )
              {
                v72 = 1.0;
                *(_DWORD *)(v31 + 548) = v65;
                if ( (float)(v42 / v45) <= 1.0 )
                  v72 = v42 / v45;
                if ( (float)(v42 / v45) >= 0.0 )
                  v73 = v72;
                else
                  v73 = 0.0;
                v74 = *(float *)(v31 + 124);
                v75 = v70 + (float)((float)(v64 - v69) * v73);
                if ( v74 > (float)(v69 + v75) || v74 < v75 )
                  v77 = v69 * 0.5;
                else
                  v77 = v74 - v75;
                *(float *)(v31 + 400) = v77;
              }
              v118 = v67;
              v116 = v68;
              if ( *(_DWORD *)(v31 + 548) == v65 && *(_BYTE *)(v31 + 130) != 0 )
              {
                v78 = 1;
                if ( *(_BYTE *)(v31 + 128) != 0 && v64 > v69 )
                {
                  v79 = (float)((float)(*(float *)(v31 + 124) - *(float *)(v31 + 400)) - v70) / (float)(v64 - v69);
                  v80 = 1.0;
                  if ( v79 <= 1.0 )
                    v80 = (float)((float)(*(float *)(v31 + 124) - *(float *)(v31 + 400)) - v70) / (float)(v64 - v69);
                  if ( v79 >= 0.0 )
                    v81 = v80;
                  else
                    v81 = 0.0;
                  v42 = v45 * v81;
                  *((float *)&a31 + 1) = v45 * v81;
                }
              }
              else
              {
                v78 = 0;
              }
              v83 = 0.0;
              v84 = *(unsigned __int8 *)(v31 + 148);
              if ( *((float *)&a31 + 1) <= v45 )
                v85 = *((float *)&a31 + 1);
              else
                v85 = v45;
              v86 = 1.0;
              if ( *((float *)&a31 + 1) >= 0.0 )
                v87 = v85;
              else
                v87 = 0.0;
              *((float *)&a31 + 1) = v87;
              if ( v84 != 0 )
                v86 = 1.0 - ((float (__fastcall *)(float))expf)(*(float *)(v31 + 144) * -18.0);
              if ( v86 <= 1.0 )
                v88 = v86;
              else
                v88 = 1.0;
              if ( v86 >= 0.0 )
                v89 = v88;
              else
                v89 = 0.0;
              v82 = v42 + (float)((float)(v87 - v42) * v89);
              if ( ((v71 | (unsigned __int8)v78) & 1) != 0 )
                v90 = 1.0;
              else
                v90 = 0.0;
              GrahamVR_Admin_GrahamVRAdminGui__Anim(v31, v65, v90, 14.0);
              v99 = *(_QWORD *)(v31 + 112);
              if ( (float)(v82 / v45) <= 1.0 )
                v100 = v82 / v45;
              else
                v100 = 1.0;
              if ( (float)(v82 / v45) >= 0.0 )
                v83 = v100;
              if ( v99 != 0 )
              {
                v101 = 1.0;
                DWORD1(v93) = 0;
                v102 = *(float *)(v99 + 708);
                v103 = *(_QWORD *)(v31 + 104);
                if ( *(float *)&v91 <= 1.0 )
                  v101 = *(float *)&v91;
                v104 = *(float *)&v91 >= 0.0 ? v101 : 0.0;
                v105 = (v78 & 1) != 0
                     ? *(_DWORD *)(v31 + 232)
                     : GrahamVR_Admin_GrahamVRAdminGui__Mix(*(unsigned int *)(v31 + 268), *(unsigned int *)(v31 + 272));
                if ( v103 != 0 )
                {
                  *(float *)&v92 = v70 + (float)((float)(v64 - v69) * v83);
                  *(float *)&v93 = v102 + (float)(v104 * (float)((float)(v102 + 2.0) - v102));
                  *(float *)&v95 = *(float *)&v93 * 0.5;
                  *(float *)&v91 = (float)((float)(v118 + v116) - *(float *)&v93) + -1.0;
                  *(float *)&v94 = v69;
                  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v103, v105, v91, v92, v93, v94, v95, v96, v97, v98);
                  goto LABEL_95;
                }
              }
            }
          }
        }
      }
    }
LABEL_105:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_106;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal float Anim(int id, float target, float rate)
// RVA 0x2F9E5AC-0x2F9E6DC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Anim(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v16; // x0
  int v17; // w8
  int v18; // w21
  float v19; // s0
  float v20; // s9
  float v21; // s0
  float v22; // s1
  float v23; // s0
  float v24; // s0
  __int64 v25; // x0
  __int64 v27; // x0

  if ( (unk_6E34A5B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__set_Item__);
    unk_6E34A5B = 1;
  }
  v16 = *(_QWORD *)(a1 + 88);
  a12 = 0;
  if ( v16 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot___TryGetValue)(
            v16,
            a2,
            &a12,
            M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__TryGetValue__)
        & 1) != 0
      && *(_BYTE *)(a1 + 148) != 0 )
    {
      v17 = HIDWORD(a12);
      v18 = *(_DWORD *)(a1 + 176);
      if ( HIDWORD(a12) != v18 )
      {
        v19 = -(float)(a4 * *(float *)(a1 + 144));
        v20 = *(float *)&a12;
        v21 = ((float (__fastcall *)(float))expf)(v19);
        v22 = 1.0;
        v23 = 1.0 - v21;
        if ( v23 <= 1.0 )
          v22 = v23;
        if ( v23 >= 0.0 )
          v24 = v22;
        else
          v24 = 0.0;
        *(float *)&a12 = v20 + (float)((float)(a3 - v20) * v24);
        if ( vabds_f32(*(float *)&a12, a3) < 0.0015 )
          *(float *)&a12 = a3;
        v17 = v18;
      }
    }
    else
    {
      v17 = *(_DWORD *)(a1 + 176);
      *(float *)&a12 = a3;
    }
    v25 = *(_QWORD *)(a1 + 88);
    HIDWORD(a12) = v17;
    if ( v25 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot___set_Item)(
               v25,
               a2,
               a12,
               M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__set_Item__);
  }
  v27 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminGui__AnimSet(v27);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal void AnimSet(int id, float value)
// RVA 0x2F9E6DC-0x2F9E750
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__AnimSet(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34A5C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__set_Item__);
    unk_6E34A5C = 1;
  }
  if ( *(_QWORD *)(a1 + 88) != 0 )
    JUMPOUT(0x480E810);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminGui__EaseOut(v2);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal static float EaseOut(float t)
// RVA 0x2F9E750-0x2F9E778
float __fastcall GrahamVR_Admin_GrahamVRAdminGui__EaseOut(float a1)
{
  float v1; // s2
  float v2; // s2
  float v3; // s0

  if ( a1 <= 1.0 )
    v1 = a1;
  else
    v1 = 1.0;
  v2 = 1.0 - v1;
  if ( a1 >= 0.0 )
    v3 = v2;
  else
    v3 = 1.0;
  return 1.0 - (float)(v3 * (float)(v3 * v3));
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal static Color32 Mix(Color32 a, Color32 b, float t)
// RVA 0x2F9E778-0x2F9E864
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Mix(unsigned int a1, unsigned int a2, float a3)
{
  int32x2_t v3; // d1
  uint32x2_t v4; // d2
  float v5; // s3
  bool v6; // nf
  int8x8_t v7; // d1
  int32x2_t v8; // d0
  float v9; // s2
  float32x2_t v10; // d0
  int8x8_t v11; // d5
  int8x8_t v12; // d0
  unsigned __int64 v13; // d0

  v3.n64_u64[0] = vmovn_s64(vshlq_u64(vdupq_n_s64(a1), unk_1134040)).n64_u64[0];
  v4.n64_u64[0] = vshl_u32(vdup_n_s32(a2), (uint32x2_t)0xFFFFFFF8FFFFFFF0LL).n64_u64[0];
  if ( a3 <= 1.0 )
    v5 = a3;
  else
    v5 = 1.0;
  v6 = a3 < 0.0;
  v7.n64_u64[0] = vand_s8(v3, (int8x8_t)0xFF000000FFLL).n64_u64[0];
  v8.n64_u64[0] = vsub_s32(vand_s8(v4, (int8x8_t)0xFF000000FFLL), v7).n64_u64[0];
  if ( v6 )
    v9 = 0.0;
  else
    v9 = v5;
  v10.n64_u64[0] = vadd_f32(vmul_n_f32(vcvt_f32_s32(v8), v9), vcvt_f32_u32(v7)).n64_u64[0];
  v11.n64_u64[0] = vcltz_f32(v10).n64_u64[0];
  v12.n64_u64[0] = vcvt_s32_f32(v10).n64_u64[0];
  v13 = vand_s8(vshl_u32(vbsl_s8(v11, v12, v12), (uint32x2_t)0x800000010LL), (int8x8_t)0xFF0000FF0000LL).n64_u64[0];
  return (unsigned int)v13
       | ((int)(float)((float)(v9 * (float)(HIBYTE(a2) - HIBYTE(a1))) + (float)HIBYTE(a1)) << 24)
       | (unsigned __int8)(int)(float)((float)(v9 * (float)((unsigned __int8)a2 - (unsigned __int8)a1))
                                     + (float)(unsigned __int8)a1)
       | HIDWORD(v13);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal static Color32 Fade(Color32 c, float alpha)
// RVA 0x2F9E864-0x2F9E8FC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Fade(int a1, float a2)
{
  float v4; // s1
  float v5; // s0
  float v6; // s0

  if ( (unk_6E34A5E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    unk_6E34A5E = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = 255.0;
  v5 = (float)HIBYTE(a1) * a2;
  if ( v5 <= 255.0 )
    v4 = (float)HIBYTE(a1) * a2;
  if ( v5 >= 0.0 )
    v6 = v4;
  else
    v6 = 0.0;
  return a1 & 0xFFFFFF | ((unsigned __int8)(int)v6 << 24);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public Color32 Vertex(Color color)
// RVA 0x2F9E8FC-0x2F9E978
void __fastcall GrahamVR_Admin_GrahamVRAdminGui__Vertex(float a1, float a2, float a3)
{
  if ( (unk_6E34A5F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    unk_6E34A5F = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_GrahamVRAdminDrawList__ToVertex(a1, a2, a3);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public int GetId(string label)
// RVA 0x2F9E978-0x2F9EA60
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__GetId(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x8
  int v5; // w9
  unsigned int v6; // w21
  int v7; // w0
  int i; // w20
  unsigned __int16 v9; // w0
  __int64 v11; // x0

  v3 = a1;
  if ( (unk_6E34A60 & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____25);
    unk_6E34A60 = 1;
  }
  v4 = *(_QWORD *)(v3 + 40);
  if ( v4 == 0 )
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_12;
  }
  v5 = *(_DWORD *)(v3 + 324) - 1;
  if ( (unsigned int)v5 >= *(_DWORD *)(v4 + 24) )
  {
LABEL_12:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    return GrahamVR_Admin_GrahamVRAdminGui__PushId(v11);
  }
  v6 = *(_DWORD *)(v4 + 4LL * v5 + 32) ^ 0x811C9DC5;
  if ( a2 != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__IndexOf_4)(
           a2,
           StringLiteral_____25,
           4,
           0);
    for ( i = v7 & ~(v7 >> 31); i < *(_DWORD *)(a2 + 16); v6 = 16777619 * (v6 ^ v9) )
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a2, (unsigned int)i++, 0);
  }
  if ( v6 <= 1 )
    return 1;
  else
    return v6;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void PushId(int id)
// RVA 0x2F9EA60-0x2F9EADC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__PushId(__int64 result, int a2)
{
  __int64 v2; // x8
  __int64 v3; // x9
  unsigned int v4; // w10
  int v5; // w11
  __int64 v6; // x8
  int v7; // w9
  __int64 v8; // x0

  v2 = *(_QWORD *)(result + 40);
  if ( v2 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_11;
  }
  v3 = *(int *)(result + 324);
  v4 = *(_DWORD *)(v2 + 24);
  if ( (int)v3 >= (int)v4 )
    return result;
  if ( (int)v3 - 1 >= v4
    || (v5 = *(_DWORD *)(v2 + 4LL * ((int)v3 - 1) + 32), *(_DWORD *)(result + 324) = v3 + 1, (unsigned int)v3 >= v4) )
  {
LABEL_11:
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_Admin_GrahamVRAdminGui__PushId_0(v8);
  }
  v6 = v2 + 4 * v3;
  if ( ((16777619 * v5) ^ (unsigned int)(-1640531535 * a2)) <= 1 )
    v7 = 1;
  else
    v7 = (16777619 * v5) ^ (-1640531535 * a2);
  *(_DWORD *)(v6 + 32) = v7;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void PushId(string id)
// RVA 0x2F9EADC-0x2F9EAF8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__PushId_0(__int64 a1, __int64 a2)
{
  int Id; // w1

  Id = GrahamVR_Admin_GrahamVRAdminGui__GetId(a1, a2);
  return GrahamVR_Admin_GrahamVRAdminGui__PushId(a1, Id);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void PopId()
// RVA 0x2F9EAF8-0x2F9EB10
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__PopId(__int64 result)
{
  int v1; // w8

  v1 = *(_DWORD *)(result + 324);
  if ( v1 >= 2 )
    *(_DWORD *)(result + 324) = v1 - 1;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void SameLine(float spacing = -1)
// RVA 0x2F9EB10-0x2F9EB20
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__SameLine(__int64 result, float a2)
{
  *(float *)(result + 392) = a2;
  *(_BYTE *)(result + 388) = 1;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Spacing()
// RVA 0x2F9EB20-0x2F9EB40
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Spacing(
        __int64 a1,
        long double a2,
        long double a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  __int64 v11; // x30
  __int64 v12; // x8

  v12 = *(_QWORD *)(a1 + 112);
  if ( v12 != 0 )
  {
    *(_QWORD *)&a2 = 0;
    LODWORD(a3) = *(_DWORD *)(v12 + 688);
  }
  else
  {
    *(&a11 - 2) = v11;
    ((void (*)(void))unk_2D83BE0)();
  }
  return GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a2, a3);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private Rect ItemRect(float width, float height, bool controlRow)
// RVA 0x2F9EB40-0x2F9EC9C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__ItemRect(__int64 result, char a2, long double a3, long double a4)
{
  float v4; // s8
  int v5; // s9
  __int64 v6; // x19
  float v7; // s2
  __int64 v8; // x8
  float v9; // s11
  float v10; // s10
  __int64 v12; // x8
  float v13; // s2
  bool v14; // cc
  __int64 v15; // x8
  float v16; // s1
  float v17; // s0
  float v18; // s1
  __int64 v19; // x0

  v4 = *(float *)&a4;
  v5 = LODWORD(a3);
  v6 = result;
  if ( *(_BYTE *)(result + 388) != 0 )
  {
    v7 = *(float *)(result + 392);
    LODWORD(a3) = *(_DWORD *)(result + 372);
    LODWORD(a4) = *(_DWORD *)(result + 380);
    if ( v7 < 0.0 )
    {
      v8 = *(_QWORD *)(result + 112);
      if ( v8 == 0 )
      {
LABEL_21:
        v19 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE0)(a3, a4);
        return GrahamVR_Admin_GrahamVRAdminGui__Dummy(v19);
      }
      v7 = *(float *)(v8 + 684);
    }
    *(float *)&a3 = *(float *)&a3 + *(float *)&a4;
    v9 = *(float *)(result + 376);
    *(_BYTE *)(result + 388) = 0;
    v10 = *(float *)&a3 + v7;
  }
  else
  {
    LODWORD(a3) = *(_DWORD *)(result + 356);
    LODWORD(a4) = *(_DWORD *)(result + 368);
    v9 = *(float *)(result + 364);
    v10 = *(float *)&a3 + *(float *)&a4;
    if ( (a2 & 1) != 0 && *(_BYTE *)(result + 396) != 0 )
    {
      v12 = *(_QWORD *)(result + 112);
      if ( v12 == 0 )
        goto LABEL_21;
      result = *(_QWORD *)(result + 104);
      if ( result == 0 )
        goto LABEL_21;
      *(float *)&a4 = floorf(v9 + (float)(*(float *)(v12 + 688) * -0.5));
      if ( *(_BYTE *)(result + 112) == 0
        || ((v13 = *(float *)(result + 100), *(float *)&a4 >= v13)
          ? (v14 = *(float *)&a4 > (float)(v13 + *(float *)(result + 108)))
          : (v14 = true),
            !v14) )
      {
        result = GrahamVR_Admin_GrahamVRAdminDrawList__Quad(
                   result,
                   *(_DWORD *)(v6 + 256),
                   *(_DWORD *)(v6 + 256),
                   *(_DWORD *)(v6 + 256),
                   *(_DWORD *)(v6 + 256),
                   v10,
                   *(float *)&a4,
                   *(float *)&a3 + *(float *)(v6 + 360),
                   *(float *)&a4 + 1.0);
      }
    }
    *(_BYTE *)(v6 + 396) = a2 & 1;
  }
  v15 = *(_QWORD *)(v6 + 112);
  *(float *)(v6 + 372) = v10;
  *(float *)(v6 + 376) = v9;
  *(_DWORD *)(v6 + 380) = v5;
  *(float *)(v6 + 384) = v4;
  if ( v15 == 0 )
    goto LABEL_21;
  v16 = *(float *)(v15 + 688);
  *(float *)(v6 + 552) = v10;
  *(float *)(v6 + 556) = v9;
  *(_DWORD *)(v6 + 560) = v5;
  *(float *)(v6 + 564) = v4;
  v17 = (float)(v9 + v4) + v16;
  v18 = *(float *)(v6 + 364);
  *(_BYTE *)(v6 + 568) = 0;
  if ( v18 > v17 )
    v17 = v18;
  *(float *)(v6 + 364) = v17;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Dummy(float width, float height)
// RVA 0x2F9EC9C-0x2F9ECA4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Dummy(__int64 a1, long double a2, long double a3)
{
  return GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, a2, a3);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Indent()
// RVA 0x2F9ECA4-0x2F9ECC8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Indent(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v11; // x0

  v10 = *(_QWORD *)(result + 112);
  if ( v10 != 0 )
  {
    *(float *)(result + 368) = *(float *)(result + 368) + *(float *)(v10 + 696);
  }
  else
  {
    *(&a9 - 2) = v9;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__Unindent(v11);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Unindent()
// RVA 0x2F9ECC8-0x2F9ECF8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Unindent(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x8
  float v11; // s0
  __int64 v12; // x0

  v10 = *(_QWORD *)(result + 112);
  if ( v10 != 0 )
  {
    v11 = *(float *)(result + 368) - *(float *)(v10 + 696);
    if ( v11 < 0.0 )
      v11 = 0.0;
    *(float *)(result + 368) = v11;
  }
  else
  {
    *(&a9 - 2) = v9;
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(v12);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public float SplitWidth(int parts)
// RVA 0x2F9ECF8-0x2F9ED64
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__SplitWidth(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 result; // x0
  __int64 v10; // x0

  result = GrahamVR_Admin_GrahamVRAdminGui__get_NextX(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( *(_QWORD *)(a1 + 112) == 0 )
  {
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(v10);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void BeginDisabled(bool disabled = True)
// RVA 0x2F9ED64-0x2F9EDE8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__BeginDisabled(__int64 result, char a2)
{
  __int64 v2; // x9
  __int64 v3; // x8
  int v4; // w10
  __int64 v5; // x8
  float v6; // s0
  __int64 v7; // x0

  v2 = *(_QWORD *)(result + 48);
  if ( v2 != 0 )
  {
    v3 = *(int *)(result + 332);
    v4 = *(_DWORD *)(v2 + 24);
    if ( (int)v3 < v4 )
    {
      if ( (unsigned int)v3 >= v4 )
      {
LABEL_12:
        v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(v7);
      }
      *(_BYTE *)(v2 + v3 + 32) = a2 & 1;
    }
    *(_DWORD *)(result + 332) = v3 + 1;
    if ( (a2 & 1) != 0 )
      ++*(_DWORD *)(result + 328);
    v5 = *(_QWORD *)(result + 104);
    if ( v5 != 0 )
    {
      v6 = 1.0;
      if ( *(int *)(result + 328) > 0 )
        v6 = 0.4;
      *(float *)(v5 + 184) = *(float *)(result + 172) * v6;
      return result;
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_12;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void EndDisabled()
// RVA 0x2F9EDE8-0x2F9EE6C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__EndDisabled(__int64 result)
{
  int v1; // w10
  unsigned int v2; // w8
  __int64 v3; // x9
  int v4; // w11
  __int64 v5; // x8
  float v6; // s0
  __int64 v7; // x0

  v1 = *(_DWORD *)(result + 332);
  v2 = v1 - 1;
  if ( v1 < 1 )
    return result;
  v3 = *(_QWORD *)(result + 48);
  *(_DWORD *)(result + 332) = v2;
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 24);
    if ( v1 <= v4 )
    {
      if ( v2 >= v4 )
      {
LABEL_13:
        v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Admin_GrahamVRAdminGui__Tooltip(v7);
      }
      if ( *(_BYTE *)(v3 + v2 + 32) != 0 )
        --*(_DWORD *)(result + 328);
    }
    v5 = *(_QWORD *)(result + 104);
    if ( v5 != 0 )
    {
      v6 = 1.0;
      if ( *(int *)(result + 328) > 0 )
        v6 = 0.4;
      *(float *)(v5 + 184) = *(float *)(result + 172) * v6;
      return result;
    }
  }
  result = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_13;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Tooltip(string text)
// RVA 0x2F9EE6C-0x2F9EE70
void GrahamVR_Admin_GrahamVRAdminGui__Tooltip()
{
  ;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Text(string text)
// RVA 0x2F9EE70-0x2F9EEA0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Text(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v5; // x0

  v2 = ((__int64 (*)(void))GrahamVR_Admin_GrahamVRAdminGui__Load)();
  v3 = *(_QWORD *)(a1 + 112);
  if ( v3 != 0 )
    return GrahamVR_Admin_GrahamVRAdminGui__TextImpl(a1, v2, *(unsigned int *)(a1 + 180), *(float *)(v3 + 656));
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_Admin_GrahamVRAdminGui__Load(v5);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private GrahamVRAdminText Load(string text)
// RVA 0x2F9EEA0-0x2F9EED0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Load(__int64 a1, __int64 a2)
{
  __int64 v2; // x0
  __int64 v4; // x0
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  float v9; // s0

  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 != 0 )
  {
    v4 = GrahamVR_Admin_GrahamVRAdminText__Clear(v2, 0);
    if ( v4 != 0 )
      return GrahamVR_Admin_GrahamVRAdminText__Append(v4, a2, 0);
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminGui__TextImpl(v6, v7, v8, v9);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void TextImpl(GrahamVRAdminText text, Color32 color, float size)
// RVA 0x2F9EED0-0x2F9EFEC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__TextImpl(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x8
  float v12; // s9
  __int64 v13; // x0
  long double v14; // q1
  long double v15; // q0
  __int64 result; // x0
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x0

  v8 = *(_QWORD *)(a1 + 112);
  if ( v8 == 0 )
    goto LABEL_11;
  v12 = *(float *)(v8 + 656) + 7.0;
  if ( *(_BYTE *)(a1 + 388) != 0 && *(float *)(a1 + 384) > v12 )
    v12 = *(float *)(a1 + 384);
  if ( a2 == 0 || (v13 = *(_QWORD *)(a1 + 104)) == 0 )
  {
LABEL_11:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__Text_0(v21);
  }
  GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(
    v13,
    *(_QWORD *)(a2 + 16),
    0,
    *(unsigned int *)(a2 + 24),
    a5,
    a6,
    a7,
    a8);
  *(float *)&v14 = v12;
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, v15, v14);
  result = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1);
  if ( (result & 1) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 104);
    if ( v20 != 0 )
      return GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(
               v20,
               *(_QWORD *)(a2 + 16),
               0,
               *(unsigned int *)(a2 + 24),
               a3,
               v17,
               v18,
               v19);
    goto LABEL_11;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Text(string text, Color color)
// RVA 0x2F9EFEC-0x2F9F05C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Text_0(__int64 a1, __int64 a2, float a3, float a4, float a5)
{
  __int64 v9; // x20
  unsigned int v10; // w0
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v17; // x0

  v9 = GrahamVR_Admin_GrahamVRAdminGui__Load(a1, a2);
  GrahamVR_Admin_GrahamVRAdminGui__Vertex(a3, a4, a5);
  if ( *(_QWORD *)(a1 + 112) != 0 )
    return GrahamVR_Admin_GrahamVRAdminGui__TextImpl(a1, v9, v10, v11, v12, v13, v14, v15);
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminGui__Text_1(v17);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Text(GrahamVRAdminText text)
// RVA 0x2F9F05C-0x2F9F078
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Text_1(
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
  __int64 v9; // x30
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 112) != 0 )
    return GrahamVR_Admin_GrahamVRAdminGui__TextImpl(a1, a2, *(_DWORD *)(a1 + 180), a4, a5, a6, a7, a8);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminGui__Text_2(v11);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Text(GrahamVRAdminText text, Color color)
// RVA 0x2F9F078-0x2F9F0B4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Text_2(__int64 a1, __int64 a2, float a3, float a4, float a5)
{
  unsigned int v7; // w0
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 v14; // x0

  GrahamVR_Admin_GrahamVRAdminGui__Vertex(a3, a4, a5);
  if ( *(_QWORD *)(a1 + 112) != 0 )
    return GrahamVR_Admin_GrahamVRAdminGui__TextImpl(a1, a2, v7, v8, v9, v10, v11, v12);
  v14 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminGui__TextDim(v14);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void TextDim(string text)
// RVA 0x2F9F0B4-0x2F9F0E4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__TextDim(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v10; // x0

  v3 = GrahamVR_Admin_GrahamVRAdminGui__Load(a1, a2);
  if ( *(_QWORD *)(a1 + 112) != 0 )
    return GrahamVR_Admin_GrahamVRAdminGui__TextImpl(a1, v3, *(_DWORD *)(a1 + 184), v4, v5, v6, v7, v8);
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_Admin_GrahamVRAdminGui__TextDim_0(v10);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void TextDim(GrahamVRAdminText text)
// RVA 0x2F9F0E4-0x2F9F100
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__TextDim_0(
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
  __int64 v9; // x30
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 112) != 0 )
    return GrahamVR_Admin_GrahamVRAdminGui__TextImpl(a1, a2, *(_DWORD *)(a1 + 184), a4, a5, a6, a7, a8);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminGui__TextWrapped(v11);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void TextWrapped(string text, Color color)
// RVA 0x2F9F100-0x2F9F12C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__TextWrapped(__int64 a1, __int64 a2, float a3, float a4, float a5)
{
  unsigned int v7; // w0

  GrahamVR_Admin_GrahamVRAdminGui__Vertex(a3, a4, a5);
  return GrahamVR_Admin_GrahamVRAdminGui__WrappedImpl(a1, a2, v7);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void WrappedImpl(string text, Color32 color)
// RVA 0x2F9F12C-0x2F9F33C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__WrappedImpl(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // x0
  __int64 v6; // x4
  __int64 v7; // x5
  __int64 v8; // x6
  __int64 v9; // x7
  long double v10; // q0
  long double v11; // q1
  __int64 v12; // x8
  float v13; // s8
  int v14; // w24
  __int64 v15; // x21
  float v16; // s9
  signed int v17; // w23
  unsigned int v18; // w22
  __int64 v19; // x8
  float v20; // s11
  int v21; // w25
  __int64 v22; // x26
  _WORD *v23; // x26
  int v24; // t1
  int v26; // w8
  __int64 v27; // x0

  result = GrahamVR_Admin_GrahamVRAdminGui__Load(a1, a2);
  if ( result == 0 )
    goto LABEL_37;
  v12 = *(_QWORD *)(a1 + 112);
  v13 = (float)(*(float *)(a1 + 360) - *(float *)(a1 + 368)) >= 20.0
      ? *(float *)(a1 + 360) - *(float *)(a1 + 368)
      : 20.0;
  if ( v12 == 0 )
    goto LABEL_37;
  v14 = *(_DWORD *)(result + 24);
  if ( v14 < 1 )
    return result;
  v15 = *(_QWORD *)(result + 16);
  if ( v15 == 0 )
  {
LABEL_37:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Admin_GrahamVRAdminGui__TextWrapped_0(v27);
  }
  v16 = *(float *)(v12 + 660);
  v17 = 0;
  v18 = 0;
  while ( 2 )
  {
    v19 = *(_QWORD *)(v15 + 24);
    v20 = 0.0;
    v21 = -1;
    while ( 1 )
    {
      if ( v18 >= (unsigned int)v19 )
        goto LABEL_36;
      v22 = v15 + 2LL * (int)v18;
      v24 = *(unsigned __int16 *)(v22 + 32);
      v23 = (_WORD *)(v22 + 32);
      if ( v24 == 10 )
        break;
      result = *(_QWORD *)(a1 + 104);
      if ( result == 0 )
        goto LABEL_37;
      GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(result, v15, v18, 1, v6, v7, v8, v9);
      v20 = v20 + *(float *)&v10;
      v19 = *(_QWORD *)(v15 + 24);
      if ( (int)v18 > v17 && v20 > v13 )
        break;
      if ( v18 >= (unsigned int)v19 )
        goto LABEL_36;
      if ( *v23 == 32 )
        v21 = v18;
      if ( (int)++v18 >= v14 )
        goto LABEL_26;
    }
    if ( v18 >= (unsigned int)v19 )
      goto LABEL_36;
    if ( v21 > v17 && *v23 != 10 )
      v18 = v21;
LABEL_26:
    *(float *)&v10 = v13;
    *(float *)&v11 = v16 + 6.0;
    GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, v10, v11);
    result = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1);
    if ( (result & 1) != 0 )
    {
      result = *(_QWORD *)(a1 + 104);
      if ( result == 0 )
        goto LABEL_37;
      result = GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(result, v15, (unsigned int)v17, v18 - v17, a3, v7, v8, v9);
    }
    if ( (int)v18 < v14 )
    {
      if ( v18 >= *(_DWORD *)(v15 + 24) )
      {
LABEL_36:
        result = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_37;
      }
      v26 = *(unsigned __int16 *)(v15 + 2LL * (int)v18 + 32);
      if ( v26 == 32 || v26 == 10 )
        ++v18;
    }
    v17 = v18;
    if ( (int)v18 < v14 )
      continue;
    return result;
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void TextWrapped(string text)
// RVA 0x2F9F33C-0x2F9F344
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__TextWrapped_0(__int64 a1, __int64 a2)
{
  return GrahamVR_Admin_GrahamVRAdminGui__WrappedImpl(a1, a2, *(_DWORD *)(a1 + 184));
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Value(string label, GrahamVRAdminText value)
// RVA 0x2F9F344-0x2F9F34C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Value(__int64 a1, __int64 a2, __int64 a3)
{
  return GrahamVR_Admin_GrahamVRAdminGui__ValueImpl(a1, a2, a3, *(unsigned int *)(a1 + 180));
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void ValueImpl(string label, GrahamVRAdminText value, Color32 color)
// RVA 0x2F9F34C-0x2F9F4A8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__ValueImpl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        long double a5,
        long double a6)
{
  float v10; // s0
  float v11; // s12
  float v12; // s1
  float v13; // s9
  float v14; // s2
  float v15; // s11
  __int64 result; // x0
  unsigned int v17; // w0
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  signed int v22; // w23
  float v23; // s0
  __int64 v24; // x0
  float v25; // s13
  __int64 v26; // x5
  __int64 v27; // x6
  __int64 v28; // x7
  double v29; // d0
  double v30; // d1
  __int64 v31; // x0
  __int64 v32; // x0

  if ( *(_QWORD *)(a1 + 112) == 0 )
  {
LABEL_12:
    v32 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__Value_0(v32);
  }
  *(float *)&a5 = *(float *)(a1 + 360) - *(float *)(a1 + 368);
  LODWORD(a6) = 26.0;
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, a5, a6);
  v11 = v10;
  v13 = v12;
  v15 = v14;
  result = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1);
  if ( (result & 1) != 0 )
  {
    v17 = GrahamVR_Admin_GrahamVRAdminGui__LabelLength(a2);
    if ( *(_QWORD *)(a1 + 104) != 0 )
    {
      v22 = v17;
      GrahamVR_Admin_GrahamVRAdminDrawList__Measure_0(*(_QWORD *)(a1 + 104), a2, 0, v17, v18, v19, v20, v21);
      v24 = *(_QWORD *)(a1 + 104);
      if ( v24 != 0 )
      {
        v25 = v23 >= (float)(v15 * 0.5) ? v15 * 0.5 : v23;
        GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_3(v24, a2, v22, *(_DWORD *)(a1 + 184), v11, v13, v25 + 1.0);
        if ( a3 != 0 )
        {
          v31 = *(_QWORD *)(a1 + 104);
          if ( v31 != 0 )
          {
            *(float *)&v29 = (float)(v11 + v25) + 12.0;
            *(float *)&v30 = v13;
            return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
                     v31,
                     *(_QWORD *)(a3 + 16),
                     0,
                     *(unsigned int *)(a3 + 24),
                     a4,
                     v26,
                     v27,
                     v28,
                     v29,
                     v30,
                     (float)(v15 - v25) + -12.0);
          }
        }
      }
    }
    goto LABEL_12;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Value(string label, GrahamVRAdminText value, Color color)
// RVA 0x2F9F4A8-0x2F9F4E0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Value_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6)
{
  unsigned int v9; // w0
  long double v10; // q0
  long double v11; // q1

  GrahamVR_Admin_GrahamVRAdminGui__Vertex(a4, a5, a6);
  return GrahamVR_Admin_GrahamVRAdminGui__ValueImpl(a1, a2, a3, v9, v10, v11);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Value(string label, string value)
// RVA 0x2F9F4E0-0x2F9F534
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Value_1(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x0
  __int64 v7; // x0
  long double v8; // q0
  long double v9; // q1
  __int64 v11; // x0

  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 && (v7 = GrahamVR_Admin_GrahamVRAdminText__Clear(v4, 0)) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminText__Append(v7, a3, 0);
    return GrahamVR_Admin_GrahamVRAdminGui__ValueImpl(a1, a2, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 180), v8, v9);
  }
  else
  {
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__Value_2(v11);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Value(string label, string value, Color color)
// RVA 0x2F9F534-0x2F9F5C4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Value_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v7; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  unsigned int v15; // w0
  long double v16; // q0
  long double v17; // q1
  __int64 v19; // x0

  v7 = *(_QWORD *)(a1 + 32);
  if ( v7 != 0 && (v13 = GrahamVR_Admin_GrahamVRAdminText__Clear(v7, 0)) != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminText__Append(v13, a3, 0);
    v14 = *(_QWORD *)(a1 + 32);
    GrahamVR_Admin_GrahamVRAdminGui__Vertex(a4, a5, a6);
    return GrahamVR_Admin_GrahamVRAdminGui__ValueImpl(a1, a2, v14, v15, v16, v17);
  }
  else
  {
    v19 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__Value_3(v19);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Value(string label, float value, int decimals, string suffix)
// RVA 0x2F9F5C4-0x2F9F644
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Value_3(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        float a5)
{
  __int64 v6; // x0
  __int64 v11; // x0
  __int64 appended; // x0
  long double v13; // q0
  long double v14; // q1
  __int64 v16; // x0

  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 != 0
    && (v11 = GrahamVR_Admin_GrahamVRAdminText__Clear(v6, 0)) != 0
    && (appended = GrahamVR_Admin_GrahamVRAdminText__Append_7(v11, a3, 0, a5)) != 0 )
  {
    *(__n128 *)&v13 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, a4, 0);
    return GrahamVR_Admin_GrahamVRAdminGui__ValueImpl(a1, a2, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 180), v13, v14);
  }
  else
  {
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__Value_4(v16);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Value(string label, int value, string suffix)
// RVA 0x2F9F644-0x2F9F6B4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Value_4(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v5; // x0
  __int64 v9; // x0
  __int64 appended; // x0
  long double v11; // q0
  long double v12; // q1
  __int64 v14; // x0

  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 != 0
    && (v9 = GrahamVR_Admin_GrahamVRAdminText__Clear(v5, 0)) != 0
    && (appended = GrahamVR_Admin_GrahamVRAdminText__Append_4(v9, a3, 0)) != 0 )
  {
    *(__n128 *)&v11 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, a4, 0);
    return GrahamVR_Admin_GrahamVRAdminGui__ValueImpl(a1, a2, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 180), v11, v12);
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__Value_5(v14);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Value(string label, long value, string suffix)
// RVA 0x2F9F6B4-0x2F9F724
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Value_5(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // x0
  __int64 v9; // x0
  __int64 appended; // x0
  long double v11; // q0
  long double v12; // q1
  __int64 v14; // x0

  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 != 0
    && (v9 = GrahamVR_Admin_GrahamVRAdminText__Clear(v5, 0)) != 0
    && (appended = GrahamVR_Admin_GrahamVRAdminText__Append_5(v9, a3, 0)) != 0 )
  {
    *(__n128 *)&v11 = GrahamVR_Admin_GrahamVRAdminText__Append(appended, a4, 0);
    return GrahamVR_Admin_GrahamVRAdminGui__ValueImpl(a1, a2, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 180), v11, v12);
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__Value_6(v14);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Value(string label, bool value)
// RVA 0x2F9F724-0x2F9F7D0
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Value_6(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x0
  __int64 v7; // x0
  _QWORD *v8; // x8
  __int64 v9; // x21
  long double v10; // q0
  long double v11; // q1
  __int64 v13; // x0

  if ( (unk_6E34A61 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Yes);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No);
    unk_6E34A61 = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 != 0 && (v7 = GrahamVR_Admin_GrahamVRAdminText__Clear(v6, 0)) != 0 )
  {
    v8 = &StringLiteral_Yes;
    if ( (a3 & 1) != 0 )
    {
      v9 = 288;
    }
    else
    {
      v8 = &StringLiteral_No;
      v9 = 184;
    }
    *(__n128 *)&v10 = GrahamVR_Admin_GrahamVRAdminText__Append(v7, *v8, 0);
    return GrahamVR_Admin_GrahamVRAdminGui__ValueImpl(a1, a2, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + v9), v10, v11);
  }
  else
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__Value_7(v13);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Value(string label, Vector3 value, int decimals = 2)
// RVA 0x2F9F7D0-0x2F9F8BC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Value_7(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 appended; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  long double v18; // q0
  long double v19; // q1
  __int64 v21; // x0

  if ( (unk_6E34A62 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____3);
    unk_6E34A62 = 1;
  }
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 != 0
    && (v13 = GrahamVR_Admin_GrahamVRAdminText__Clear(v12, 0)) != 0
    && (appended = GrahamVR_Admin_GrahamVRAdminText__Append_7(v13, a3, 0, a4)) != 0
    && (GrahamVR_Admin_GrahamVRAdminText__Append(appended, StringLiteral____3, 0), v15 != 0)
    && (v16 = GrahamVR_Admin_GrahamVRAdminText__Append_7(v15, a3, 0, a5)) != 0
    && (GrahamVR_Admin_GrahamVRAdminText__Append(v16, StringLiteral____3, 0), v17 != 0) )
  {
    GrahamVR_Admin_GrahamVRAdminText__Append_7(v17, a3, 0, a6);
    return GrahamVR_Admin_GrahamVRAdminGui__ValueImpl(a1, a2, *(_QWORD *)(a1 + 32), *(_DWORD *)(a1 + 180), v18, v19);
  }
  else
  {
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__Separator(v21);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void Separator()
// RVA 0x2F9F8BC-0x2F9F96C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Separator(__int64 a1, long double a2, long double a3)
{
  __int64 v3; // x8
  float v5; // s0
  float v6; // s8
  float v7; // s1
  float v8; // s10
  float v9; // s2
  float v10; // s9
  float v11; // s3
  float v12; // s11
  __int64 result; // x0
  __int64 v14; // x0
  float v15; // s1
  __int64 v16; // x0

  v3 = *(_QWORD *)(a1 + 112);
  if ( v3 == 0 )
  {
LABEL_6:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__IsVisible(v16);
  }
  *(float *)&a2 = *(float *)(a1 + 360) - *(float *)(a1 + 368);
  *(float *)&a3 = *(float *)(v3 + 688) + 1.0;
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, a2, a3);
  v6 = v5;
  v8 = v7;
  v10 = v9;
  v12 = v11;
  result = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1);
  if ( (result & 1) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 104);
    if ( v14 != 0 )
    {
      v15 = floorf(v8 + (float)(v12 * 0.5));
      return GrahamVR_Admin_GrahamVRAdminDrawList__Quad(
               v14,
               *(_DWORD *)(a1 + 256),
               *(_DWORD *)(a1 + 256),
               *(_DWORD *)(a1 + 256),
               *(_DWORD *)(a1 + 256),
               v6,
               v15,
               v10 + v6,
               v15 + 1.0);
    }
    goto LABEL_6;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private bool IsVisible(Rect r)
// RVA 0x2F9F96C-0x2F9F9B8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__IsVisible(
        __int64 a1,
        double a2,
        float a3,
        double a4,
        float a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  __int64 v13; // x30
  __int64 v14; // x8
  float v15; // s0
  __int64 v17; // x0

  v14 = *(_QWORD *)(a1 + 104);
  if ( v14 != 0 )
  {
    if ( *(_BYTE *)(v14 + 112) != 0 )
    {
      v15 = *(float *)(v14 + 100);
      return (float)(a5 + a3) > v15 && a3 < (float)(v15 + *(float *)(v14 + 108));
    }
    else
    {
      return 1;
    }
  }
  else
  {
    *(&a13 - 2) = v13;
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__SeparatorText(v17);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void SeparatorText(string label)
// RVA 0x2F9F9B8-0x2F9FB08
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__SeparatorText(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  long double v4; // q0
  long double v5; // q1
  __int64 v6; // x8
  __int64 v7; // x20
  float v8; // s8
  float v9; // s0
  float v10; // s9
  float v11; // s1
  float v12; // s11
  float v13; // s2
  float v14; // s10
  float v15; // s3
  float v16; // s12
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  float v31; // s0
  float v32; // s13
  float v33; // s11
  float v34; // s1
  __int64 v35; // x0

  result = GrahamVR_Admin_GrahamVRAdminGui__Load(a1, a2);
  v6 = *(_QWORD *)(a1 + 112);
  if ( v6 == 0 )
  {
LABEL_9:
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Admin_GrahamVRAdminGui__BulletText(v35);
  }
  v7 = result;
  v8 = *(float *)(v6 + 660);
  *(float *)&v4 = *(float *)(a1 + 360) - *(float *)(a1 + 368);
  LODWORD(v5) = 30.0;
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, v4, v5);
  v10 = v9;
  v12 = v11;
  v14 = v13;
  v16 = v15;
  result = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v17, v18, v19, v20, v21, v22, v23);
  if ( (result & 1) != 0 )
  {
    if ( v7 != 0 )
    {
      result = *(_QWORD *)(a1 + 104);
      if ( result != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(
          result,
          *(_QWORD *)(v7 + 16),
          0,
          *(unsigned int *)(v7 + 24),
          v24,
          v25,
          v26,
          v27);
        result = *(_QWORD *)(a1 + 104);
        if ( result != 0 )
        {
          v32 = v31;
          v33 = (float)(v16 + v12) + -8.0;
          GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(
            result,
            *(_QWORD *)(v7 + 16),
            0,
            *(unsigned int *)(v7 + 24),
            *(unsigned int *)(a1 + 184),
            v28,
            v29,
            v30);
          result = *(_QWORD *)(a1 + 104);
          if ( result != 0 )
          {
            v34 = floorf(v33 + (float)(v8 * -0.35));
            return GrahamVR_Admin_GrahamVRAdminDrawList__Quad(
                     result,
                     *(_DWORD *)(a1 + 256),
                     *(_DWORD *)(a1 + 256),
                     *(_DWORD *)(a1 + 256),
                     *(_DWORD *)(a1 + 256),
                     (float)(v10 + v32) + 10.0,
                     v34,
                     v14 + v10,
                     v34 + 1.0);
          }
        }
      }
    }
    goto LABEL_9;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void BulletText(string text)
// RVA 0x2F9FB08-0x2F9FC48
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__BulletText(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  long double v4; // q0
  long double v5; // q1
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 result; // x0
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0

  v3 = GrahamVR_Admin_GrahamVRAdminGui__Load(a1, a2);
  v6 = *(_QWORD *)(a1 + 112);
  if ( v6 == 0 )
  {
LABEL_8:
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
    return GrahamVR_Admin_GrahamVRAdminGui__DrawText(v22);
  }
  v7 = v3;
  *(float *)&v4 = *(float *)(a1 + 360) - *(float *)(a1 + 368);
  *(float *)&v5 = *(float *)(v6 + 656) + 7.0;
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, v4, v5);
  result = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v8, v9, v10, v11, v12, v13, v14);
  if ( (result & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 104);
    if ( v3 != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminDrawList__Box(
        v3,
        *(unsigned int *)(a1 + 232),
        *(unsigned int *)(a1 + 232),
        *(unsigned int *)(a1 + 232),
        *(unsigned int *)(a1 + 232),
        v16,
        v17,
        v18);
      v3 = *(_QWORD *)(a1 + 104);
      if ( v3 != 0 && v7 != 0 )
        return GrahamVR_Admin_GrahamVRAdminDrawList__Text_2(
                 v3,
                 *(_QWORD *)(v7 + 16),
                 0,
                 *(unsigned int *)(v7 + 24),
                 *(unsigned int *)(a1 + 180),
                 v19,
                 v20,
                 v21);
    }
    goto LABEL_8;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void DrawText(Rect rect, GrahamVRAdminText text, Color color, float align = 0)
// RVA 0x2F9FC48-0x2F9FCF8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__DrawText(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        double a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v12; // x21
  __int64 v13; // x20
  unsigned int v14; // w19
  unsigned int v16; // w0
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  double v20; // d0
  double v21; // d1
  __int64 v23; // x0

  if ( a2 != 0
    && (v12 = *(_QWORD *)(a1 + 104),
        v13 = *(_QWORD *)(a2 + 16),
        v14 = *(_DWORD *)(a2 + 24),
        GrahamVR_Admin_GrahamVRAdminGui__Vertex(a7, a8, a9),
        *(_QWORD *)(a1 + 112) != 0)
    && v12 != 0 )
  {
    *(float *)&v20 = a3;
    *(float *)&v21 = a4;
    return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(v12, v13, 0, v14, v16, v17, v18, v19, v20, v21, a5);
  }
  else
  {
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_GrahamVRAdminGui__DrawText_0(v23);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void DrawText(Rect rect, string text, Color color, float align = 0)
// RVA 0x2F9FCF8-0x2F9FD8C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__DrawText_0(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        double a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v12; // x20
  unsigned int v15; // w0
  __int64 v17; // x0

  v12 = *(_QWORD *)(a1 + 104);
  GrahamVR_Admin_GrahamVRAdminGui__Vertex(a7, a8, a9);
  if ( *(_QWORD *)(a1 + 112) != 0 && v12 != 0 )
    return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_1(v12, a2, v15, a3, a4, a5);
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminGui__Button(v17);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool Button(string label, float width = 0)
// RVA 0x2F9FD8C-0x2F9FD94
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Button(__int64 a1, __int64 a2)
{
  return GrahamVR_Admin_GrahamVRAdminGui__ButtonImpl(a1, a2, 0);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private bool ButtonImpl(string label, float width, bool on)
// RVA 0x2F9FD94-0x2FA0194
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__ButtonImpl(__int64 a1, __int64 a2, float a3)
{
  unsigned int Id; // w23
  __int64 NextX; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  long double v15; // q0
  long double v16; // q1
  __int64 v17; // x8
  unsigned int v18; // w20
  float v19; // s8
  float v20; // s9
  float v21; // s0
  float v22; // s15
  float v23; // s1
  float v24; // s8
  float v25; // s2
  float v26; // s12
  float v27; // s3
  float v28; // s11
  __int64 v29; // x1
  __int64 v30; // x2
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  long double v36; // q0
  long double v37; // q2
  long double v38; // q3
  unsigned int v39; // w22
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  float v46; // s0
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  float v53; // s0
  float v54; // s14
  __int64 v55; // x2
  __int64 v56; // x3
  __int64 v57; // x4
  __int64 v58; // x5
  __int64 v59; // x6
  __int64 v60; // x7
  float v61; // s0
  __int64 v62; // x24
  __int64 v63; // x23
  float v64; // s9
  float v65; // s0
  float v66; // s15
  float v67; // s8
  float v68; // s13
  float v69; // s12
  unsigned int v70; // w0
  unsigned int v71; // w0
  long double v72; // q0
  long double v73; // q1
  long double v74; // q4
  long double v75; // q2
  long double v76; // q3
  long double v77; // q5
  double v78; // d6
  long double v79; // q7
  __int64 v80; // x23
  unsigned int v81; // w24
  __int64 v82; // x3
  __int64 v83; // x4
  __int64 v84; // x5
  __int64 v85; // x6
  __int64 v86; // x7
  __int64 v87; // x23
  unsigned int v88; // w24
  unsigned int v89; // w25
  unsigned int v90; // w26
  unsigned int v91; // w0
  unsigned int v92; // w0
  __int64 v93; // x2
  __int64 v94; // x3
  __int64 v95; // x4
  __int64 v96; // x5
  __int64 v97; // x6
  __int64 v98; // x7
  __int64 v99; // x24
  __int64 v100; // x23
  float v101; // s0
  unsigned int v102; // w0
  float v103; // s2
  float v104; // s0
  float v105; // s1
  float v106; // s0
  __int64 v108; // x0
  float v109; // [xsp+10h] [xbp+10h]
  float v110; // [xsp+1Ch] [xbp+1Ch]
  float v111; // [xsp+68h] [xbp+68h]
  float v112; // [xsp+6Ch] [xbp+6Ch]

  Id = GrahamVR_Admin_GrahamVRAdminGui__GetId(a1, a2);
  NextX = GrahamVR_Admin_GrahamVRAdminGui__LabelLength(a2);
  v17 = *(_QWORD *)(a1 + 112);
  if ( v17 == 0 )
    goto LABEL_30;
  v18 = NextX;
  if ( a3 <= 0.0 )
  {
    if ( a3 >= 0.0 )
    {
      NextX = *(_QWORD *)(a1 + 104);
      if ( NextX == 0 )
        goto LABEL_30;
      NextX = GrahamVR_Admin_GrahamVRAdminDrawList__Measure_0(NextX, a2, 0, v18, v11, v12, v13, v14);
      v17 = *(_QWORD *)(a1 + 112);
      if ( v17 == 0 )
        goto LABEL_30;
      a3 = *(float *)&v15 + (float)(*(float *)(v17 + 676) * 2.4);
    }
    else
    {
      v19 = *(float *)(a1 + 356);
      v20 = *(float *)(a1 + 360);
      NextX = GrahamVR_Admin_GrahamVRAdminGui__get_NextX(a1, v8, v9, v10, v11, v12, v13, v14);
      v17 = *(_QWORD *)(a1 + 112);
      if ( v17 == 0 )
        goto LABEL_30;
      a3 = (float)(v19 + v20) - *(float *)&v15;
    }
  }
  *(float *)&v16 = *(float *)(v17 + 704) + 2.0;
  *(float *)&v15 = a3;
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, v15, v16);
  v22 = v21;
  v24 = v23;
  v26 = v25;
  v28 = v27;
  v39 = 0;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v29, v30, v31, v32, v33, v34, v35) & 1) == 0 )
    return v39;
  *(float *)&v36 = v22;
  *(float *)&v37 = v26;
  *(float *)&v38 = v28;
  *(_BYTE *)(a1 + 568) = 0;
  v39 = 0;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Hoverable(a1, Id, v36, v24, v37, v38) & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 131) != 0 )
    {
      v39 = 1;
      *(_DWORD *)(a1 + 548) = Id;
    }
    else
    {
      v39 = 0;
    }
  }
  v110 = v24;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id, v40, v41, v42, v43, v44, v45);
  v112 = v46;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id ^ 0x51F15EED, v47, v48, v49, v50, v51, v52);
  v54 = v53;
  NextX = GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id ^ 0x2B992DDF, v55, v56, v57, v58, v59, v60);
  v62 = *(_QWORD *)(a1 + 112);
  if ( v62 != 0 )
  {
    v63 = *(_QWORD *)(a1 + 104);
    v111 = v22;
    if ( v63 != 0 )
    {
      v64 = v61;
      v109 = v26;
      v65 = (float)(v61 * -0.035) + 1.0;
      v66 = v26 * v65;
      v67 = v28 * v65;
      v68 = (float)(v110 + (float)(v28 * 0.5)) - (float)((float)(v28 * v65) * 0.5);
      v69 = (float)(v111 + (float)(v26 * 0.5)) - (float)((float)(v26 * v65) * 0.5);
      v70 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 208), *(_DWORD *)(a1 + 212), v112);
      v71 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v70, *(_DWORD *)(a1 + 216), v64 * 0.6);
      *(float *)&v72 = v69;
      *(float *)&v73 = v68;
      LODWORD(v74) = *(_DWORD *)(v62 + 724);
      *(float *)&v75 = v66;
      *(float *)&v76 = v67;
      NextX = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v63, v71, v72, v73, v75, v76, v74, v77, v78, v79);
      if ( v54 > 0.01 )
      {
        if ( *(_QWORD *)(a1 + 112) == 0 )
          goto LABEL_30;
        v80 = *(_QWORD *)(a1 + 104);
        v81 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 240), v54);
        NextX = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 232), v54);
        if ( v80 == 0 )
          goto LABEL_30;
        NextX = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect_0(v80, v81, NextX, v82, v83, v84, v85, v86);
      }
      if ( *(_QWORD *)(a1 + 112) != 0 )
      {
        v87 = *(_QWORD *)(a1 + 104);
        v88 = *(_DWORD *)(a1 + 204);
        v89 = *(_DWORD *)(a1 + 260);
        NextX = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 236), 0.6);
        if ( v87 != 0 )
        {
          v90 = NextX;
          v91 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v88, v89, v112);
          v92 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v91, v90, v54);
          NextX = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v87, v92, v93, v94, v95, v96, v97, v98);
          v99 = *(_QWORD *)(a1 + 112);
          if ( v99 != 0 )
          {
            v100 = *(_QWORD *)(a1 + 104);
            if ( v100 != 0 )
            {
              v101 = v112 * 0.5;
              if ( v54 > (float)(v112 * 0.5) )
                v101 = v54;
              v102 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 180), *(_DWORD *)(a1 + 320), v101);
              v103 = 0.0;
              v104 = *(float *)(v99 + 676) * 0.5;
              v105 = v104 + v104;
              v106 = v111 + v104;
              if ( (float)(v109 - v105) >= 0.0 )
                v103 = v109 - v105;
              GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_3(v100, a2, v18, v102, v106, v110 + 0.0, v103);
              return v39;
            }
          }
        }
      }
    }
  }
LABEL_30:
  v108 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(NextX);
  return GrahamVR_Admin_GrahamVRAdminGui__ToggleButton(v108);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool ToggleButton(string label, bool on, float width = 0)
// RVA 0x2FA0194-0x2FA0198
// attributes: thunk
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__ToggleButton(__int64 a1, __int64 a2, float a3)
{
  return GrahamVR_Admin_GrahamVRAdminGui__ButtonImpl(a1, a2, a3);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool ConfirmButton(string label, float width = 0)
// RVA 0x2FA0198-0x2FA053C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__ConfirmButton(__int64 a1, __int64 a2, float a3)
{
  unsigned int Id; // w20
  __int64 NextX; // x0
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  __int64 v12; // x8
  unsigned int v13; // w22
  float v14; // s8
  float v15; // s0
  float v16; // s10
  __int64 v17; // x1
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  long double v24; // q0
  long double v25; // q1
  float v26; // s9
  float v27; // s10
  __int64 v28; // x8
  __int64 v29; // x8
  float v30; // s0
  float v31; // s10
  float v32; // s1
  float v33; // s9
  float v34; // s2
  float v35; // s12
  float v36; // s3
  float v37; // s11
  __int64 v38; // x1
  __int64 v39; // x2
  __int64 v40; // x3
  __int64 v41; // x4
  __int64 v42; // x5
  __int64 v43; // x6
  __int64 v44; // x7
  char IsVisible; // w8
  long double v46; // q0
  long double v47; // q2
  long double v48; // q3
  __int64 result; // x0
  bool v50; // w25
  __int64 v51; // x2
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  int v57; // w26
  float v58; // s0
  float v59; // s14
  __int64 v60; // x2
  __int64 v61; // x3
  __int64 v62; // x4
  __int64 v63; // x5
  __int64 v64; // x6
  __int64 v65; // x7
  float v66; // s0
  float v67; // s13
  __int64 v68; // x2
  __int64 v69; // x3
  __int64 v70; // x4
  __int64 v71; // x5
  __int64 v72; // x6
  __int64 v73; // x7
  float v74; // s0
  float v75; // s15
  unsigned int v76; // w23
  unsigned int v77; // w0
  unsigned int v78; // w23
  unsigned int v79; // w0
  unsigned int v80; // w0
  __int64 v81; // x8
  float v82; // s0
  float v83; // s1
  float v84; // s0
  float v85; // s1
  float v86; // s2
  float v87; // s1
  float v88; // s1
  __int64 v89; // x0

  if ( (unk_6E34A63 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Confirm_);
    unk_6E34A63 = 1;
  }
  Id = GrahamVR_Admin_GrahamVRAdminGui__GetId(a1, a2);
  NextX = GrahamVR_Admin_GrahamVRAdminGui__LabelLength(a2);
  v12 = *(_QWORD *)(a1 + 112);
  if ( v12 == 0 )
    goto LABEL_36;
  v13 = NextX;
  NextX = *(_QWORD *)(a1 + 104);
  if ( NextX == 0 )
    goto LABEL_36;
  v14 = *(float *)(v12 + 656);
  GrahamVR_Admin_GrahamVRAdminDrawList__Measure_0(NextX, a2, 0, v13, v8, v9, v10, v11);
  NextX = *(_QWORD *)(a1 + 104);
  if ( NextX == 0 )
    goto LABEL_36;
  v16 = v15;
  *(double *)&v24 = GrahamVR_Admin_GrahamVRAdminDrawList__Measure(NextX, StringLiteral_Confirm_, v14);
  if ( v16 > *(float *)&v24 )
    *(float *)&v24 = v16;
  if ( a3 <= 0.0 )
  {
    if ( a3 >= 0.0 )
    {
      v28 = *(_QWORD *)(a1 + 112);
      if ( v28 == 0 )
        goto LABEL_36;
      a3 = *(float *)&v24 + (float)(*(float *)(v28 + 676) * 2.4);
    }
    else
    {
      v26 = *(float *)(a1 + 356);
      v27 = *(float *)(a1 + 360);
      NextX = GrahamVR_Admin_GrahamVRAdminGui__get_NextX(a1, v17, v18, v19, v20, v21, v22, v23);
      a3 = (float)(v26 + v27) - *(float *)&v24;
    }
  }
  v29 = *(_QWORD *)(a1 + 112);
  if ( v29 == 0 )
    goto LABEL_36;
  *(float *)&v25 = *(float *)(v29 + 704) + 2.0;
  *(float *)&v24 = a3;
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, v24, v25);
  v31 = v30;
  v33 = v32;
  v35 = v34;
  v37 = v36;
  IsVisible = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v38, v39, v40, v41, v42, v43, v44);
  result = 0;
  if ( (IsVisible & 1) == 0 )
    return result;
  v50 = *(_DWORD *)(a1 + 516) != Id || *(float *)(a1 + 140) >= *(float *)(a1 + 520);
  *(float *)&v46 = v31;
  *(float *)&v47 = v35;
  *(float *)&v48 = v37;
  *(_BYTE *)(a1 + 568) = 0;
  v57 = 0;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Hoverable(a1, Id, v46, v33, v47, v48) & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 131) != 0 )
    {
      v57 = 1;
      *(_DWORD *)(a1 + 548) = Id;
    }
    else
    {
      v57 = 0;
    }
  }
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id, v51, v52, v53, v54, v55, v56);
  v59 = v58;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id ^ 0x51F15EED, v60, v61, v62, v63, v64, v65);
  v67 = v66;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id ^ 0x2B992DDF, v68, v69, v70, v71, v72, v73);
  v75 = v74;
  v76 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 208), *(_DWORD *)(a1 + 212), v59);
  v77 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 296), 0.55);
  v78 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v76, v77, v67);
  v79 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 204), *(_DWORD *)(a1 + 260), v59);
  v80 = GrahamVR_Admin_GrahamVRAdminGui__Mix(v79, *(_DWORD *)(a1 + 296), v67);
  NextX = GrahamVR_Admin_GrahamVRAdminGui__DrawButtonShape(a1, v78, v80, v31, v33, v35, v37, v75);
  v81 = *(_QWORD *)(a1 + 112);
  if ( v81 == 0 )
  {
LABEL_36:
    v89 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(NextX);
    return GrahamVR_Admin_GrahamVRAdminGui__LabelLength(v89);
  }
  NextX = *(_QWORD *)(a1 + 104);
  v82 = *(float *)(v81 + 676) * 0.6;
  v83 = v82 + v82;
  v84 = v31 + v82;
  v85 = v35 - v83;
  if ( v85 >= 0.0 )
    v86 = v85;
  else
    v86 = 0.0;
  v87 = v33 + 0.0;
  if ( v67 > 0.5 )
  {
    if ( NextX != 0 )
    {
      GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_2(
        NextX,
        StringLiteral_Confirm_,
        *(_DWORD *)(a1 + 320),
        v84,
        v87,
        v86);
      if ( v57 == 0 )
        return 0;
      goto LABEL_32;
    }
    goto LABEL_36;
  }
  if ( NextX == 0 )
    goto LABEL_36;
  GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_3(NextX, a2, v13, *(_DWORD *)(a1 + 180), v84, v87, v86);
  if ( (v57 & 1) == 0 )
    return 0;
LABEL_32:
  if ( v50 )
  {
    v88 = *(float *)(a1 + 140);
    *(_DWORD *)(a1 + 516) = Id;
    *(float *)(a1 + 520) = v88 + 3.0;
    return 0;
  }
  else
  {
    *(_DWORD *)(a1 + 516) = 0;
    return 1;
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private static int LabelLength(string label)
// RVA 0x2FA053C-0x2FA05A4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__LabelLength(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E34A6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____19);
    unk_6E34A6C = 1;
  }
  if ( a1 == 0 )
    return 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__IndexOf_4)(
             a1,
             StringLiteral____19,
             4,
             0);
  if ( (result & 0x80000000) != 0 )
    return *(unsigned int *)(a1 + 16);
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal bool ButtonBehavior(Rect r, int id, out bool hovered, out bool held)
// RVA 0x2FA05A4-0x2FA0620
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__ButtonBehavior(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4,
        long double a5,
        float a6,
        long double a7,
        long double a8)
{
  int v10; // w21
  char v12; // w8
  __int64 result; // x0
  char v14; // w8

  v10 = a2;
  *(_BYTE *)(a1 + 568) = 0;
  v12 = GrahamVR_Admin_GrahamVRAdminGui__Hoverable(a1, a2, a5, a6, a7, a8);
  result = 0;
  *a3 = v12 & 1;
  if ( (v12 & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 131) != 0 )
    {
      result = 1;
      *(_DWORD *)(a1 + 548) = v10;
    }
    else
    {
      result = 0;
    }
  }
  if ( *(_DWORD *)(a1 + 548) == v10 )
    v14 = *(_BYTE *)(a1 + 130);
  else
    v14 = 0;
  *a4 = v14;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void DrawButtonShape(Rect r, Color32 bg, Color32 border, float push)
// RVA 0x2FA0620-0x2FA06E8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__DrawButtonShape(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7,
        long double a8,
        long double a9,
        double a10,
        long double a11)
{
  __int64 v11; // x8
  __int64 v13; // x0
  float v15; // s8
  float v16; // s9
  float v17; // s11
  __int64 v18; // x2
  __int64 v19; // x3
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v24; // x0
  __int64 v26; // x0

  v11 = *(_QWORD *)(a1 + 112);
  if ( v11 != 0 )
  {
    v13 = *(_QWORD *)(a1 + 104);
    if ( v13 != 0 )
    {
      *(float *)&a8 = (float)(*(float *)&a8 * -0.035) + 1.0;
      LODWORD(a9) = 0.5;
      *(float *)&a10 = *(float *)&a6 * 0.5;
      v15 = *(float *)&a6 * *(float *)&a8;
      v16 = *(float *)&a7 * *(float *)&a8;
      LODWORD(a8) = *(_DWORD *)(v11 + 724);
      v17 = (float)(*(float *)&a5 + (float)(*(float *)&a7 * 0.5)) - (float)(v16 * 0.5);
      *(float *)&a6 = v15;
      *(float *)&a7 = v16;
      *(float *)&a4 = (float)(*(float *)&a4 + *(float *)&a10) - (float)(v15 * 0.5);
      *(float *)&a5 = v17;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v13, a2, a4, a5, a6, a7, a8, a9, a10, a11);
      if ( *(_QWORD *)(a1 + 112) != 0 )
      {
        v24 = *(_QWORD *)(a1 + 104);
        if ( v24 != 0 )
          return GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v24, a3, v18, v19, v20, v21, v22, v23);
      }
    }
  }
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminGui__Inset(v26);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal static Rect Inset(Rect r, float x, float y)
// RVA 0x2FA06E8-0x2FA0718
float __fastcall GrahamVR_Admin_GrahamVRAdminGui__Inset(float a1, double a2, double a3, double a4, float a5)
{
  return a1 + a5;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool Toggle(string label, ref bool value)
// RVA 0x2FA0718-0x2FA0B84
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Toggle(__int64 a1, __int64 a2, bool *a3)
{
  unsigned int Id; // w23
  __int64 v7; // x0
  __int64 v8; // x4
  __int64 v9; // x5
  __int64 v10; // x6
  __int64 v11; // x7
  long double v12; // q0
  long double v13; // q1
  __int64 v14; // x8
  float v15; // s8
  signed int v16; // w21
  float v17; // s0
  float v18; // s9
  float v19; // s1
  float v20; // s12
  int v21; // s2
  int v22; // s10
  float v23; // s3
  float v24; // s13
  __int64 v25; // x1
  __int64 v26; // x2
  __int64 v27; // x3
  __int64 v28; // x4
  __int64 v29; // x5
  __int64 v30; // x6
  __int64 v31; // x7
  long double v32; // q0
  long double v33; // q2
  long double v34; // q3
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  int v41; // w24
  unsigned int v42; // w22
  float v43; // s0
  float v44; // s9
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  float v51; // s0
  float v52; // s11
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  float v59; // s0
  __int64 v60; // x22
  float v61; // s10
  float v62; // s12
  float v63; // s8
  float v64; // s14
  unsigned int v65; // w0
  long double v66; // q0
  long double v67; // q1
  long double v68; // q2
  long double v69; // q3
  long double v70; // q4
  long double v71; // q5
  double v72; // d6
  long double v73; // q7
  __int64 v74; // x22
  int v75; // w0
  __int64 v76; // x2
  __int64 v77; // x3
  __int64 v78; // x4
  __int64 v79; // x5
  __int64 v80; // x6
  __int64 v81; // x7
  float v82; // s0
  __int64 v83; // x22
  float v84; // s1
  float v85; // s1
  float v86; // s1
  float v87; // s0
  float v88; // s15
  unsigned int v89; // w23
  __int64 v90; // x3
  __int64 v91; // x4
  __int64 v92; // x5
  __int64 v93; // x6
  __int64 v94; // x7
  float v95; // s12
  __int64 v96; // x22
  unsigned int v97; // w23
  unsigned int v98; // w8
  __int64 v99; // x23
  __int64 v100; // x8
  float v101; // s0
  float v102; // s11
  unsigned int v103; // w0
  __int64 v105; // x0
  float v106; // [xsp+58h] [xbp+58h]
  float v107; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E34A64 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34A64 = 1;
  }
  Id = GrahamVR_Admin_GrahamVRAdminGui__GetId(a1, a2);
  v7 = GrahamVR_Admin_GrahamVRAdminGui__LabelLength(a2);
  v14 = *(_QWORD *)(a1 + 112);
  if ( v14 == 0 )
    goto LABEL_48;
  v15 = *(float *)(v14 + 656);
  v16 = v7;
  if ( (int)v7 < 1 )
  {
    LODWORD(v12) = 18.0;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 104);
    if ( v7 == 0 )
      goto LABEL_48;
    v7 = GrahamVR_Admin_GrahamVRAdminDrawList__Measure_0(v7, a2, 0, (unsigned int)v16, v8, v9, v10, v11);
    v14 = *(_QWORD *)(a1 + 112);
    if ( v14 == 0 )
      goto LABEL_48;
    *(float *)&v12 = (float)((float)(*(float *)&v12 + 12.0) + 10.0) + 18.0;
  }
  LODWORD(v13) = *(_DWORD *)(v14 + 700);
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 1, v12, v13);
  v18 = v17;
  v20 = v19;
  v22 = v21;
  v24 = v23;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v25, v26, v27, v28, v29, v30, v31) & 1) == 0 )
    return 0;
  *(float *)&v32 = v18;
  LODWORD(v33) = v22;
  *(float *)&v34 = v24;
  *(_BYTE *)(a1 + 568) = 0;
  v41 = 0;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Hoverable(a1, Id, v32, v20, v33, v34) & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 131) != 0 )
    {
      v41 = 1;
      *(_DWORD *)(a1 + 548) = Id;
    }
    else
    {
      v41 = 0;
    }
  }
  v106 = v15;
  v107 = v18;
  if ( v41 != 0 )
    *a3 = !*a3;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id, v35, v36, v37, v38, v39, v40);
  v44 = v43;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id ^ 0x51F15EED, v45, v46, v47, v48, v49, v50);
  v52 = v51;
  v7 = GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id ^ 0x2B992DDF, v53, v54, v55, v56, v57, v58);
  v60 = *(_QWORD *)(a1 + 104);
  if ( v60 == 0 )
    goto LABEL_48;
  v61 = v20 + (float)(v24 * 0.5);
  v62 = (float)((float)(v59 * -0.08) + 1.0) * 18.0;
  v63 = v62 * 0.5;
  v64 = (float)((float)(v61 + -9.0) + 9.0) - (float)(v62 * 0.5);
  v65 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 192), *(_DWORD *)(a1 + 196), v44);
  *(float *)&v66 = (float)(v107 + 9.0) - (float)(v62 * 0.5);
  *(float *)&v67 = v64;
  *(float *)&v68 = v62;
  *(float *)&v69 = v62;
  LODWORD(v70) = 5.0;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v60, v65, v66, v67, v68, v69, v70, v71, v72, v73);
  v74 = *(_QWORD *)(a1 + 104);
  v75 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 204), *(_DWORD *)(a1 + 188), v44);
  v7 = GrahamVR_Admin_GrahamVRAdminGui__Fade(v75, 1.0 - v52);
  if ( v74 == 0 )
    goto LABEL_48;
  v7 = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v74, v7, v76, v77, v78, v79, v80, v81);
  if ( v52 > 0.01 )
  {
    v82 = 1.0;
    v83 = *(_QWORD *)(a1 + 104);
    if ( v52 <= 1.0 )
      v84 = v52;
    else
      v84 = 1.0;
    v85 = 1.0 - v84;
    if ( v52 < 0.0 )
      v85 = 1.0;
    v86 = 1.0 - (float)(v85 * (float)(v85 * v85));
    if ( v86 <= 1.0 )
      v82 = v86;
    v87 = (float)(v82 * 0.5) + 0.5;
    if ( v86 >= 0.0 )
      v88 = v87;
    else
      v88 = 0.5;
    v89 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 240), v52);
    v7 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 232), v52);
    if ( v83 == 0 )
      goto LABEL_48;
    v95 = v63 + (float)((float)(v107 + 9.0) - (float)(v62 * 0.5));
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect_0(v83, v89, v7, v90, v91, v92, v93, v94);
    v96 = *(_QWORD *)(a1 + 104);
    v97 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 320), v52);
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    v7 = GrahamVR_Admin_GrahamVRAdminIcons__Draw(v96, 21, v97, 0, v95, v63 + v64, v88 * 13.0);
  }
  if ( v16 > 0 )
    v42 = v41;
  else
    v42 = 0;
  if ( v16 < 1 )
    v98 = v41;
  else
    v98 = 0;
  if ( v16 < 1 )
    return v98;
  v99 = *(_QWORD *)(a1 + 104);
  if ( v99 != 0 )
  {
    v100 = *(_QWORD *)(v99 + 192);
    v101 = 0.7;
    if ( v100 != 0 && *(_BYTE *)(v100 + 24) != 0 )
      v101 = *(float *)(v100 + 36);
    v102 = v61 + (float)((float)(v106 * v101) * 0.5);
    v103 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 180), *(_DWORD *)(a1 + 320), v44 * 0.5);
    GrahamVR_Admin_GrahamVRAdminDrawList__Text(v99, a2, 0, v16, v103, (float)(v107 + 18.0) + 12.0, v102, v106);
    return v42;
  }
LABEL_48:
  v105 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
  return GrahamVR_Admin_GrahamVRAdminGui__Scale(v105);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal static Rect Scale(Rect r, float k)
// RVA 0x2FA0B84-0x2FA0BBC
float __fastcall GrahamVR_Admin_GrahamVRAdminGui__Scale(float a1, double a2, float a3, double a4, float a5)
{
  return (float)(a1 + (float)(a3 * 0.5)) - (float)((float)(a3 * a5) * 0.5);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool Slider(string label, ref float value, float min, float max, int decimals = 2, string suffix)
// RVA 0x2FA0BBC-0x2FA11A4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Slider(
        __int64 a1,
        __int64 a2,
        float *a3,
        unsigned int a4,
        __int64 a5,
        float a6,
        float a7)
{
  __int64 Id; // x0
  long double v15; // q0
  long double v16; // q1
  __int64 v17; // x8
  unsigned int v18; // w25
  float v19; // s0
  float v20; // s10
  float v21; // s1
  float v22; // s14
  float v23; // s2
  float v24; // s8
  float v25; // s3
  float v26; // s9
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  long double v34; // q0
  long double v35; // q2
  long double v36; // q3
  float v37; // s15
  float v38; // s11
  char v39; // w26
  long double v40; // q0
  float v41; // s8
  int v43; // w27
  _BOOL4 v44; // w24
  int v45; // w24
  float v46; // s0
  float v47; // s1
  float v48; // s0
  float v49; // s1
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  float v56; // s0
  float v57; // s1
  float v58; // s11
  float v59; // s0
  float v60; // s12
  __int64 v61; // x2
  __int64 v62; // x3
  __int64 v63; // x4
  __int64 v64; // x5
  __int64 v65; // x6
  __int64 v66; // x7
  float v67; // s0
  __int64 v68; // x2
  __int64 v69; // x3
  __int64 v70; // x4
  __int64 v71; // x5
  __int64 v72; // x6
  __int64 v73; // x7
  long double v74; // q0
  long double v75; // q1
  long double v76; // q2
  long double v77; // q3
  long double v78; // q4
  long double v79; // q5
  double v80; // d6
  long double v81; // q7
  float v82; // s15
  __int64 v83; // x3
  __int64 v84; // x4
  __int64 v85; // x5
  __int64 v86; // x6
  __int64 v87; // x7
  float v88; // s0
  __int64 v89; // x25
  __int64 v90; // x5
  __int64 v91; // x6
  __int64 v92; // x7
  __int64 v93; // x25
  __int64 v94; // x2
  __int64 v95; // x3
  __int64 v96; // x4
  __int64 v97; // x5
  __int64 v98; // x6
  __int64 v99; // x7
  __int64 v100; // x5
  __int64 v101; // x6
  __int64 v102; // x7
  __int64 v103; // x4
  __int64 v104; // x5
  __int64 v105; // x6
  __int64 v106; // x7
  __int64 v107; // x8
  float v108; // s9
  __int64 v109; // x22
  float v110; // s0
  float v111; // s0
  float v112; // s8
  __int64 v113; // x21
  float v114; // s11
  unsigned int v115; // w0
  double v116; // d0
  double v117; // d1
  __int64 v118; // x5
  __int64 v119; // x6
  __int64 v120; // x7
  int v121; // w0
  signed int v122; // w2
  float v123; // s2
  __int64 v125; // x0
  __int64 v126; // x1
  long double v127; // q0
  float v128; // s1
  long double v129; // q2
  long double v130; // q3
  float v131; // [xsp+18h] [xbp+18h]
  float v132; // [xsp+1Ch] [xbp+1Ch]

  Id = GrahamVR_Admin_GrahamVRAdminGui__GetId(a1, a2);
  v17 = *(_QWORD *)(a1 + 112);
  if ( v17 == 0 )
    goto LABEL_75;
  v18 = Id;
  *(float *)&v15 = *(float *)(a1 + 360) - *(float *)(a1 + 368);
  LODWORD(v16) = *(_DWORD *)(v17 + 700);
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 1, v15, v16);
  v20 = v19;
  v22 = v21;
  v24 = v23;
  v26 = v25;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v27, v28, v29, v30, v31, v32, v33) & 1) == 0 )
    return 0;
  v37 = (float)((float)(v24 + v20) + -7.0) + -1.0;
  if ( (float)(v37 - (float)(v20 + (float)(v24 * 0.62))) >= 40.0 )
    v38 = v20 + (float)(v24 * 0.62);
  else
    v38 = v37 + -40.0;
  *(float *)&v36 = v26;
  *(float *)&v34 = v38 + -14.0;
  *(float *)&v35 = (float)((float)(v24 + v20) - v38) + 14.0;
  v39 = GrahamVR_Admin_GrahamVRAdminGui__Hoverable(a1, v18, v34, v22, v35, v36);
  if ( (v39 & 1) != 0 && *(_BYTE *)(a1 + 131) != 0 )
    *(_DWORD *)(a1 + 548) = v18;
  if ( *(_DWORD *)(a1 + 548) != v18 )
  {
    v41 = *a3;
LABEL_20:
    v43 = 0;
    if ( (v39 & 1) == 0 )
      goto LABEL_31;
    goto LABEL_21;
  }
  v41 = *a3;
  if ( *(_BYTE *)(a1 + 130) == 0 )
    goto LABEL_20;
  if ( v37 > v38 && *(_BYTE *)(a1 + 128) != 0 )
  {
    v43 = 1;
    v46 = (float)(*(float *)(a1 + 120) - v38) / (float)(v37 - v38);
    v47 = 1.0;
    if ( v46 <= 1.0 )
      v47 = (float)(*(float *)(a1 + 120) - v38) / (float)(v37 - v38);
    if ( v46 >= 0.0 )
      v48 = v47;
    else
      v48 = 0.0;
    if ( v48 < 0.0 )
      v48 = 0.0;
    v41 = (float)((float)(a7 - a6) * v48) + a6;
    goto LABEL_31;
  }
  v43 = 1;
  if ( (v39 & 1) != 0 )
  {
LABEL_21:
    v45 = *(_DWORD *)(a1 + 136);
    if ( v45 != 0 )
      v41 = v41 + (float)(GrahamVR_Admin_GrahamVRAdminGui__NudgeStep(a4, a6, a7) * (float)v45);
  }
LABEL_31:
  v132 = v38;
  if ( a6 <= a7 )
    *(float *)&v40 = a7;
  else
    *(float *)&v40 = a6;
  if ( a6 >= a7 )
    v49 = a7;
  else
    v49 = a6;
  if ( v41 <= *(float *)&v40 )
    *(float *)&v40 = v41;
  if ( v41 < v49 )
    *(float *)&v40 = v49;
  v56 = GrahamVR_Admin_GrahamVRAdminGui__Round(a4, v40);
  v57 = *a3;
  *a3 = v56;
  v44 = v56 != v57;
  v58 = v37;
  if ( v43 != 0 )
    GrahamVR_Admin_GrahamVRAdminGui__AnimSet(a1);
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, v18 ^ 0x6A09E667, v50, v51, v52, v53, v54, v55);
  v60 = v59;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, v18, v61, v62, v63, v64, v65, v66);
  v131 = v67;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, v18 ^ 0x2B992DDF, v68, v69, v70, v71, v72, v73);
  Id = *(_QWORD *)(a1 + 104);
  if ( Id == 0 )
    goto LABEL_75;
  v82 = *(float *)&v74;
  LODWORD(v77) = 4.0;
  LODWORD(v78) = 2.0;
  *(float *)&v74 = v132;
  *(float *)&v76 = v58 - v132;
  *(float *)&v75 = (float)(v22 + (float)(v26 * 0.5)) + -2.0;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(Id, *(_DWORD *)(a1 + 244), v74, v75, v76, v77, v78, v79, v80, v81);
  if ( v60 <= 1.0 )
    v88 = v60;
  else
    v88 = 1.0;
  if ( v60 < 0.0 )
    v88 = 0.0;
  if ( (float)(v132 + (float)((float)(v58 - v132) * v88)) > (float)(v132 + 0.5) )
  {
    Id = *(_QWORD *)(a1 + 104);
    if ( Id == 0 )
      goto LABEL_75;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect_0(
      Id,
      *(_DWORD *)(a1 + 240),
      *(_DWORD *)(a1 + 232),
      v83,
      v84,
      v85,
      v86,
      v87);
  }
  if ( v82 > 0.01 )
  {
    v89 = *(_QWORD *)(a1 + 104);
    Id = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 232), v82 * 0.22);
    if ( v89 == 0 )
      goto LABEL_75;
    GrahamVR_Admin_GrahamVRAdminDrawList__Box(
      v89,
      (unsigned int)Id,
      (unsigned int)Id,
      (unsigned int)Id,
      (unsigned int)Id,
      v90,
      v91,
      v92);
  }
  v93 = *(_QWORD *)(a1 + 104);
  Id = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 300), 0.7);
  if ( v93 == 0 )
    goto LABEL_75;
  GrahamVR_Admin_GrahamVRAdminDrawList__Shadow(v93, Id, v94, v95, v96, v97, v98, v99);
  Id = *(_QWORD *)(a1 + 104);
  if ( Id == 0 )
    goto LABEL_75;
  Id = GrahamVR_Admin_GrahamVRAdminDrawList__Box(
         Id,
         *(unsigned int *)(a1 + 248),
         *(unsigned int *)(a1 + 248),
         *(unsigned int *)(a1 + 248),
         *(unsigned int *)(a1 + 248),
         v100,
         v101,
         v102);
  if ( *(_QWORD *)(a1 + 112) == 0 )
    goto LABEL_75;
  Id = *(_QWORD *)(a1 + 32);
  if ( Id == 0 )
    goto LABEL_75;
  Id = GrahamVR_Admin_GrahamVRAdminText__Clear(Id, 0);
  if ( Id == 0 )
    goto LABEL_75;
  Id = GrahamVR_Admin_GrahamVRAdminText__Append_7(Id, a4, 0, *a3);
  if ( Id == 0 )
    goto LABEL_75;
  GrahamVR_Admin_GrahamVRAdminText__Append(Id, a5, 0);
  v107 = *(_QWORD *)(a1 + 32);
  if ( v107 == 0 )
    goto LABEL_75;
  Id = *(_QWORD *)(a1 + 104);
  if ( Id == 0 )
    goto LABEL_75;
  v108 = v132 + -12.0;
  Id = GrahamVR_Admin_GrahamVRAdminDrawList__Measure_3(
         Id,
         *(_QWORD *)(v107 + 16),
         0,
         *(unsigned int *)(v107 + 24),
         v103,
         v104,
         v105,
         v106);
  v109 = *(_QWORD *)(a1 + 32);
  v111 = v110 + 2.0;
  v112 = v111 >= (float)((float)((float)(v132 + -12.0) - v20) * 0.6) ? (float)(v108 - v20) * 0.6 : v111;
  if ( v109 == 0 )
    goto LABEL_75;
  v113 = *(_QWORD *)(a1 + 104);
  if ( v113 == 0 )
    goto LABEL_75;
  v114 = v108 - v112;
  v115 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 180), *(_DWORD *)(a1 + 320), v131);
  *(float *)&v116 = v108 - v112;
  *(float *)&v117 = v22;
  GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
    v113,
    *(_QWORD *)(v109 + 16),
    0,
    *(unsigned int *)(v109 + 24),
    v115,
    v118,
    v119,
    v120,
    v116,
    v117,
    v112);
  v121 = GrahamVR_Admin_GrahamVRAdminGui__LabelLength(a2);
  if ( v121 < 1 )
    return v44;
  v122 = v121;
  Id = *(_QWORD *)(a1 + 104);
  if ( Id != 0 )
  {
    if ( (float)((float)(v114 + -10.0) - v20) >= 0.0 )
      v123 = (float)(v114 + -10.0) - v20;
    else
      v123 = 0.0;
    GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_3(Id, a2, v122, *(_DWORD *)(a1 + 180), v20, v22, v123);
    return v44;
  }
LABEL_75:
  v125 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Id);
  return GrahamVR_Admin_GrahamVRAdminGui__Hoverable(v125, v126, v127, v128, v129, v130);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal bool Hoverable(Rect r, int id)
// RVA 0x2FA11A4-0x2FA1288
float __fastcall GrahamVR_Admin_GrahamVRAdminGui__Hoverable(
        __int64 a1,
        int a2,
        float result,
        float a4,
        float a5,
        float a6)
{
  int v7; // w8
  float v9; // s4
  __int64 v10; // x8
  float v11; // s1
  float v12; // s1
  __int64 v13; // x0
  float v14; // s0
  float v15; // s1

  if ( *(int *)(a1 + 328) <= 0 && *(_BYTE *)(a1 + 129) != 0 )
  {
    v7 = *(_DWORD *)(a1 + 548);
    if ( v7 == 0 || v7 == a2 )
    {
      v9 = *(float *)(a1 + 120);
      if ( v9 >= result )
      {
        result = result + a5;
        if ( v9 < result )
        {
          result = *(float *)(a1 + 124);
          if ( result >= a4 && result < (float)(a4 + a6) )
          {
            v10 = *(_QWORD *)(a1 + 104);
            if ( v10 != 0 )
            {
              if ( *(_BYTE *)(v10 + 112) == 0
                || (v11 = *(float *)(v10 + 96), v9 >= v11)
                && v9 < (float)(v11 + *(float *)(v10 + 104))
                && (v12 = *(float *)(v10 + 100), result >= v12)
                && result < (float)(v12 + *(float *)(v10 + 108)) )
              {
                if ( (GrahamVR_Admin_GrahamVRAdminGui__Blocked(a1) & 1) == 0 )
                {
                  *(_DWORD *)(a1 + 544) = a2;
                  *(_BYTE *)(a1 + 568) = 1;
                }
              }
            }
            else
            {
              v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(0);
              return GrahamVR_Admin_GrahamVRAdminGui__NudgeStep(v13, v14, v15);
            }
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private static float NudgeStep(float min, float max, int decimals)
// RVA 0x2FA1288-0x2FA136C
void __fastcall GrahamVR_Admin_GrahamVRAdminGui__NudgeStep(int a1, float a2, float a3)
{
  float v6; // s0
  int v7; // w8
  unsigned int v8; // w19
  float v9; // s8
  double v10; // d8

  if ( (unk_6E34A6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E34A6E = 1;
  }
  v6 = vabds_f32(a3, a2);
  if ( a1 >= 6 )
    v7 = 6;
  else
    v7 = a1;
  v8 = v7 & ~(v7 >> 31);
  v9 = v6 / 50.0;
  if ( (float)(v6 / 50.0) >= ((float (__fastcall *)(float, float))powf)(10.0, (float)-v8) )
  {
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E34A75 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E34A75 = 1;
    }
    v10 = v9;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, double))System_Math__Round_3)(v8, 0, 0, v10);
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private static float Round(float value, int decimals)
// RVA 0x2FA136C-0x2FA13F4
float __fastcall GrahamVR_Admin_GrahamVRAdminGui__Round(int a1, float a2)
{
  if ( (unk_6E34A6D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E34A6D = 1;
  }
  if ( (a1 & 0x80000000) == 0 )
  {
    if ( a1 >= 6 )
      a1 = 6;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return ((double (__fastcall *)(_QWORD, __int64, _QWORD, double))System_Math__Round_3)((unsigned int)a1, 1, 0, a2);
  }
  return a2;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool SliderInt(string label, ref int value, int min, int max, string suffix)
// RVA 0x2FA13F4-0x2FA150C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__SliderInt(
        __int64 a1,
        __int64 a2,
        int *a3,
        int a4,
        int a5,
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
        double a18)
{
  char v11; // w0
  float v12; // s9
  char v13; // w20
  double v14; // d8
  double v15; // d0
  double v16; // d0
  double v17; // d1
  double v18; // d1
  __int64 result; // x0
  int v20; // w8

  *((float *)&a17 + 1) = (float)*a3;
  v11 = GrahamVR_Admin_GrahamVRAdminGui__Slider(a1, a2, (float *)&a17 + 1, 0, a6, (float)a4, (float)a5);
  v12 = *((float *)&a17 + 1);
  v13 = v11;
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = v12;
  ((void (__fastcall *)(double *, double))modf)(&a18, v12);
  if ( v12 >= 0.0 )
  {
    if ( v15 != 0.5 )
    {
      v16 = floor(v14 + 0.5);
      goto LABEL_15;
    }
    v17 = 1.0;
    v16 = a18;
  }
  else
  {
    if ( v15 != -0.5 )
    {
      v16 = ceil(v14 + -0.5);
      goto LABEL_15;
    }
    v16 = a18;
    v17 = -1.0;
  }
  v18 = v16 + v17;
  if ( ((__int64)v16 & 1) != 0 )
    v16 = v18;
LABEL_15:
  result = v13 & 1;
  if ( v16 == INFINITY )
    v20 = 0x80000000;
  else
    v20 = (int)v16;
  *a3 = v20;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool Dropdown(string label, ref int index, string[] options, int count = -1)
// RVA 0x2FA150C-0x2FA19C8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Dropdown(__int64 a1, __int64 a2, int *a3, __int64 a4, int a5)
{
  int v10; // w9
  int v11; // w27
  unsigned int Id; // w25
  __int64 IsVisible; // x0
  long double v14; // q0
  long double v15; // q1
  __int64 v16; // x8
  signed int v17; // w21
  float v18; // s0
  float v19; // s8
  float v20; // s1
  float v21; // s10
  float v22; // s2
  float v23; // s9
  float v24; // s3
  float v25; // s11
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 v33; // x8
  float v34; // s0
  float v35; // s3
  float v36; // s2
  float v37; // s11
  float v38; // s12
  float v39; // s14
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  _BOOL4 v46; // w24
  char v47; // w0
  int v48; // w8
  int v49; // w8
  int v50; // w9
  int v51; // w10
  int v52; // w8
  int v53; // w8
  int v54; // w8
  int v55; // w9
  int v56; // w8
  float v57; // s0
  float v58; // s10
  __int64 v59; // x2
  __int64 v60; // x3
  __int64 v61; // x4
  __int64 v62; // x5
  __int64 v63; // x6
  __int64 v64; // x7
  float v65; // s0
  __int64 v66; // x26
  float v67; // s15
  __int64 v68; // x25
  float v69; // s9
  unsigned int v70; // w0
  long double v71; // q0
  long double v72; // q2
  long double v73; // q4
  long double v74; // q1
  long double v75; // q3
  long double v76; // q5
  double v77; // d6
  long double v78; // q7
  __int64 v79; // x25
  unsigned int v80; // w0
  __int64 v81; // x2
  __int64 v82; // x3
  __int64 v83; // x4
  __int64 v84; // x5
  __int64 v85; // x6
  __int64 v86; // x7
  __int64 v87; // x25
  unsigned int v88; // w26
  float v89; // s0
  float v90; // s0
  float v91; // s9
  __int64 v92; // x8
  __int64 v93; // x1
  __int64 v95; // x0
  float v96; // [xsp+4h] [xbp+4h]
  float v97; // [xsp+8h] [xbp+8h]
  float v98; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34A65 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34A65 = 1;
  }
  if ( a4 != 0 )
  {
    if ( *(_DWORD *)(a4 + 24) >= a5 )
      v10 = a5;
    else
      v10 = *(_DWORD *)(a4 + 24);
    if ( a5 >= 0 )
      v11 = v10;
    else
      v11 = *(_DWORD *)(a4 + 24);
    Id = GrahamVR_Admin_GrahamVRAdminGui__GetId(a1, a2);
    IsVisible = GrahamVR_Admin_GrahamVRAdminGui__LabelLength(a2);
    v16 = *(_QWORD *)(a1 + 112);
    if ( v16 == 0 )
      goto LABEL_66;
    v17 = IsVisible;
    *(float *)&v14 = *(float *)(a1 + 360) - *(float *)(a1 + 368);
    LODWORD(v15) = *(_DWORD *)(v16 + 700);
    GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 1, v14, v15);
    v19 = v18;
    v21 = v20;
    v23 = v22;
    v25 = v24;
    IsVisible = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v26, v27, v28, v29, v30, v31, v32);
    if ( (IsVisible & 1) != 0 )
    {
      v33 = *(_QWORD *)(a1 + 112);
      v34 = v23 * 0.46;
      if ( v17 <= 0 )
        v34 = -0.0;
      if ( v33 == 0 )
        goto LABEL_66;
      v96 = v21;
      v35 = *(float *)(v33 + 704);
      *(_BYTE *)(a1 + 568) = 0;
      v36 = v25 * 0.5;
      v37 = v19 + v34;
      v38 = v35 * 0.5;
      v39 = (float)(v23 + v19) - (float)(v19 + v34);
      v97 = (float)(v21 + v36) - (float)(v35 * 0.5);
      v98 = v35;
      GrahamVR_Admin_GrahamVRAdminGui__Hoverable(a1, Id, v19 + v34, v97, v39, v35);
      v46 = false;
      if ( (v47 & 1) != 0 )
      {
        if ( *(_BYTE *)(a1 + 131) != 0 )
        {
          v48 = *(_DWORD *)(a1 + 428);
          *(_DWORD *)(a1 + 548) = Id;
          if ( v48 == Id )
          {
            v46 = false;
            *(_DWORD *)(a1 + 428) = 0;
            goto LABEL_31;
          }
          *(_DWORD *)(a1 + 428) = Id;
          v54 = *a3;
          *(_DWORD *)(a1 + 508) = 0;
          *(float *)(a1 + 504) = (float)((v54 - 4) & ~((v54 - 4) >> 31));
          GrahamVR_Admin_GrahamVRAdminGui__AnimSet(a1);
          goto LABEL_30;
        }
        v49 = *(_DWORD *)(a1 + 136);
        v46 = false;
        if ( v49 != 0 )
        {
          v50 = v11 - 1;
          if ( v11 >= 1 )
          {
            if ( *(_DWORD *)(a1 + 428) == Id )
            {
LABEL_30:
              v46 = false;
              goto LABEL_31;
            }
            v51 = *a3;
            v52 = *a3 + v49;
            if ( v52 < v50 )
              v50 = v52;
            if ( v52 >= 0 )
              v53 = v50;
            else
              v53 = 0;
            *a3 = v53;
            v46 = v53 != v51;
          }
        }
      }
LABEL_31:
      if ( *(_DWORD *)(a1 + 508) == Id )
      {
        v55 = *(_DWORD *)(a1 + 512);
        if ( (v55 & 0x80000000) == 0 && v55 < v11 && v55 != *a3 )
        {
          v46 = true;
          *a3 = v55;
        }
        *(_QWORD *)(a1 + 508) = 0xFFFFFFFF00000000LL;
      }
      if ( *(_DWORD *)(a1 + 428) == Id )
      {
        *(_BYTE *)(a1 + 432) = 1;
        *(_QWORD *)(a1 + 440) = a4;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 440, a4);
        *(_DWORD *)(a1 + 448) = v11;
        v56 = *a3;
        *(float *)(a1 + 456) = v37;
        *(float *)(a1 + 464) = v39;
        *(float *)(a1 + 460) = v97;
        *(_DWORD *)(a1 + 452) = v56;
        *(float *)(a1 + 468) = v98;
      }
      GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id, v40, v41, v42, v43, v44, v45);
      v58 = v57;
      IsVisible = GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id ^ 0x2B992DDF, v59, v60, v61, v62, v63, v64);
      v66 = *(_QWORD *)(a1 + 112);
      if ( v66 == 0 )
        goto LABEL_66;
      v67 = v65;
      v68 = *(_QWORD *)(a1 + 104);
      v69 = v58 <= v65 ? v65 : v58;
      if ( v68 == 0 )
        goto LABEL_66;
      v70 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 192), *(_DWORD *)(a1 + 196), v69);
      *(float *)&v71 = v37;
      *(float *)&v72 = v39;
      LODWORD(v73) = *(_DWORD *)(v66 + 724);
      *(float *)&v74 = v97;
      *(float *)&v75 = v98;
      IsVisible = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v68, v70, v71, v74, v72, v75, v73, v76, v77, v78);
      if ( *(_QWORD *)(a1 + 112) == 0 )
        goto LABEL_66;
      v79 = *(_QWORD *)(a1 + 104);
      if ( v79 == 0 )
        goto LABEL_66;
      v80 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 204), *(_DWORD *)(a1 + 232), v67 * 0.8);
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v79, v80, v81, v82, v83, v84, v85, v86);
      v87 = *(_QWORD *)(a1 + 104);
      v88 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 252), *(_DWORD *)(a1 + 180), v69);
      if ( v67 <= 1.0 )
        v89 = v67;
      else
        v89 = 1.0;
      v90 = (float)(v89 * -3.1416) + 1.5708;
      if ( v67 >= 0.0 )
        v91 = v90;
      else
        v91 = 1.5708;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
      IsVisible = GrahamVR_Admin_GrahamVRAdminIcons__Chevron(
                    v87,
                    v88,
                    0,
                    (float)(v37 + v39) + -15.0,
                    v38 + v97,
                    8.0,
                    1.6,
                    v91);
      v92 = (unsigned int)*a3;
      if ( (v92 & 0x80000000) != 0 || (int)v92 >= v11 )
      {
LABEL_61:
        if ( v17 >= 1 )
        {
          if ( *(_QWORD *)(a1 + 112) != 0 )
          {
            IsVisible = *(_QWORD *)(a1 + 104);
            if ( IsVisible != 0 )
            {
              GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_3(
                IsVisible,
                a2,
                v17,
                *(_DWORD *)(a1 + 180),
                v19,
                v96,
                (float)(v37 - v19) + -10.0);
              return v46;
            }
          }
          goto LABEL_66;
        }
        return v46;
      }
      if ( (unsigned int)v92 < *(_DWORD *)(a4 + 24) )
      {
        v93 = *(_QWORD *)(a4 + 8 * v92 + 32);
        if ( v93 == 0 )
          goto LABEL_61;
        if ( *(_QWORD *)(a1 + 112) != 0 )
        {
          IsVisible = *(_QWORD *)(a1 + 104);
          if ( IsVisible != 0 )
          {
            IsVisible = GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_1(
                          IsVisible,
                          v93,
                          *(_DWORD *)(a1 + 180),
                          v37 + 11.0,
                          v97,
                          v39 + -38.0);
            goto LABEL_61;
          }
        }
LABEL_66:
        IsVisible = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(IsVisible);
      }
      v95 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(IsVisible);
      return GrahamVR_Admin_GrahamVRAdminGui__Selectable(v95);
    }
  }
  return 0;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool Selectable(string label, bool selected, float width = -1, float height = 0)
// RVA 0x2FA19C8-0x2FA1CBC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Selectable(__int64 a1, __int64 a2, float a3, float a4)
{
  unsigned int Id; // w23
  __int64 result; // x0
  __int64 v10; // x1
  __int64 v11; // x2
  __int64 v12; // x3
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  long double v17; // q0
  long double v18; // q1
  signed int v19; // w20
  float v20; // s10
  float v21; // s11
  __int64 v22; // x8
  __int64 v23; // x8
  float v24; // s0
  float v25; // s11
  float v26; // s1
  float v27; // s9
  float v28; // s2
  float v29; // s12
  float v30; // s3
  float v31; // s10
  __int64 v32; // x1
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  char IsVisible; // w8
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  unsigned int v46; // w24
  char v47; // w0
  float v48; // s0
  float v49; // s14
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  long double v56; // q0
  long double v57; // q1
  long double v58; // q2
  long double v59; // q3
  long double v60; // q4
  long double v61; // q5
  double v62; // d6
  long double v63; // q7
  float v64; // s13
  __int64 v65; // x22
  long double v66; // q0
  long double v67; // q1
  long double v68; // q2
  long double v69; // q3
  long double v70; // q4
  long double v71; // q5
  double v72; // d6
  long double v73; // q7
  __int64 v74; // x22
  long double v75; // q0
  long double v76; // q1
  long double v77; // q2
  long double v78; // q3
  long double v79; // q4
  long double v80; // q5
  double v81; // d6
  long double v82; // q7
  unsigned int v83; // w23
  __int64 v84; // x24
  __int64 v85; // x22
  unsigned int v86; // w0
  __int64 v87; // x0

  Id = GrahamVR_Admin_GrahamVRAdminGui__GetId(a1, a2);
  result = GrahamVR_Admin_GrahamVRAdminGui__LabelLength(a2);
  if ( *(_QWORD *)(a1 + 112) == 0 )
    goto LABEL_36;
  v19 = result;
  if ( a3 >= 0.0 )
  {
    if ( a3 <= 0.0 )
    {
      result = *(_QWORD *)(a1 + 104);
      if ( result == 0 )
        goto LABEL_36;
      result = GrahamVR_Admin_GrahamVRAdminDrawList__Measure_0(result, a2, 0, (unsigned int)v19, v13, v14, v15, v16);
      v22 = *(_QWORD *)(a1 + 112);
      if ( v22 == 0 )
        goto LABEL_36;
      a3 = *(float *)&v17 + (float)(*(float *)(v22 + 676) + *(float *)(v22 + 676));
    }
  }
  else
  {
    v20 = *(float *)(a1 + 356);
    v21 = *(float *)(a1 + 360);
    result = GrahamVR_Admin_GrahamVRAdminGui__get_NextX(a1, v10, v11, v12, v13, v14, v15, v16);
    a3 = (float)(v20 + v21) - *(float *)&v17;
  }
  if ( a4 <= 0.0 )
  {
    v23 = *(_QWORD *)(a1 + 112);
    if ( v23 == 0 )
      goto LABEL_36;
    a4 = *(float *)(v23 + 704);
  }
  *(float *)&v17 = a3;
  *(float *)&v18 = a4;
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, v17, v18);
  v25 = v24;
  v27 = v26;
  v29 = v28;
  v31 = v30;
  IsVisible = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v32, v33, v34, v35, v36, v37, v38);
  result = 0;
  if ( (IsVisible & 1) == 0 )
    return result;
  *(_BYTE *)(a1 + 568) = 0;
  GrahamVR_Admin_GrahamVRAdminGui__Hoverable(a1, Id, v25, v27, v29, v31);
  v46 = 0;
  if ( (v47 & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 131) != 0 )
    {
      v46 = 1;
      *(_DWORD *)(a1 + 548) = Id;
    }
    else
    {
      v46 = 0;
    }
  }
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id, v40, v41, v42, v43, v44, v45);
  v49 = v48;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, Id ^ 0x51F15EED, v50, v51, v52, v53, v54, v55);
  v64 = *(float *)&v56;
  if ( *(float *)&v56 > 0.01 )
  {
    v65 = *(_QWORD *)(a1 + 104);
    result = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 220), *(float *)&v56);
    if ( v65 == 0 )
      goto LABEL_36;
    *(float *)&v66 = v25;
    *(float *)&v67 = v27;
    *(float *)&v68 = v29;
    *(float *)&v69 = v31;
    LODWORD(v70) = 7.0;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v65, result, v66, v67, v68, v69, v70, v71, v72, v73);
  }
  if ( v49 > 0.01 )
  {
    v74 = *(_QWORD *)(a1 + 104);
    result = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 228), v49 * 0.7);
    if ( v74 == 0 )
      goto LABEL_36;
    *(float *)&v75 = v25;
    *(float *)&v76 = v27;
    *(float *)&v77 = v29;
    *(float *)&v78 = v31;
    LODWORD(v79) = 7.0;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v74, result, v75, v76, v77, v78, v79, v80, v81, v82);
  }
  if ( v64 > 0.01 )
  {
    result = *(_QWORD *)(a1 + 104);
    if ( result == 0 )
      goto LABEL_36;
    *(float *)&v59 = v64 * 14.0;
    LODWORD(v58) = 3.0;
    *(float *)&v57 = (float)(v27 + (float)(v31 * 0.5)) + (float)(v64 * -7.0);
    *(float *)&v56 = v25 + 4.0;
    LODWORD(v60) = 1.5;
    GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
      result,
      *(_DWORD *)(a1 + 232),
      v56,
      v57,
      v58,
      v59,
      v60,
      v61,
      v62,
      v63);
  }
  if ( v19 > 0 )
    v83 = v46;
  else
    v83 = 0;
  if ( v19 < 1 )
    result = v46;
  else
    result = 0;
  if ( v19 >= 1 )
  {
    v84 = *(_QWORD *)(a1 + 112);
    if ( v84 != 0 )
    {
      v85 = *(_QWORD *)(a1 + 104);
      if ( v85 != 0 )
      {
        v86 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 180), *(_DWORD *)(a1 + 236), v64);
        GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_3(
          v85,
          a2,
          v19,
          v86,
          (float)(v25 + *(float *)(v84 + 676)) + 2.0,
          v27,
          (float)(v29 - (float)(*(float *)(v84 + 676) + *(float *)(v84 + 676))) + -2.0);
        return v83;
      }
    }
LABEL_36:
    v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Admin_GrahamVRAdminGui__CollapsingHeader(v87);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public bool CollapsingHeader(string label, bool defaultOpen = True)
// RVA 0x2FA1CBC-0x2FA1FB4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__CollapsingHeader(
        __int64 a1,
        __int64 a2,
        char a3,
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
        __int64 a18)
{
  __int64 Id; // x0
  unsigned int v22; // w21
  long double v23; // q0
  long double v24; // q1
  __int64 v25; // x8
  float v26; // s0
  float v27; // s10
  float v28; // s1
  float v29; // s8
  float v30; // s2
  float v31; // s11
  float v32; // s3
  float v33; // s9
  __int64 v34; // x1
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // x2
  __int64 v42; // x3
  __int64 v43; // x4
  __int64 v44; // x5
  __int64 v45; // x6
  __int64 v46; // x7
  long double v47; // q0
  char v48; // w0
  char v49; // w8
  float v50; // s0
  float v51; // s12
  __int64 v52; // x2
  __int64 v53; // x3
  __int64 v54; // x4
  __int64 v55; // x5
  __int64 v56; // x6
  __int64 v57; // x7
  float v58; // s0
  float v59; // s13
  __int64 v60; // x21
  long double v61; // q0
  long double v62; // q1
  long double v63; // q2
  long double v64; // q3
  long double v65; // q4
  long double v66; // q5
  double v67; // d6
  long double v68; // q7
  __int64 v69; // x21
  unsigned int v70; // w22
  signed int v71; // w2
  __int64 v73; // x0

  if ( (unk_6E34A66 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__bool__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__bool__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34A66 = 1;
  }
  BYTE4(a18) = 0;
  Id = GrahamVR_Admin_GrahamVRAdminGui__GetId(a1, a2);
  if ( *(_QWORD *)(a1 + 80) == 0 )
    goto LABEL_22;
  v22 = Id;
  Id = ((__int64 (__fastcall *)(_QWORD, _QWORD, char *, _QWORD))System_Collections_Generic_Dictionary_int__bool___TryGetValue)(
         *(_QWORD *)(a1 + 80),
         (unsigned int)Id,
         (char *)&a18 + 4,
         M_Method_System_Collections_Generic_Dictionary_int__bool__TryGetValue__);
  if ( (Id & 1) == 0 )
  {
    Id = *(_QWORD *)(a1 + 80);
    BYTE4(a18) = a3 & 1;
    if ( Id == 0 )
      goto LABEL_22;
    Id = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__bool___set_Item)(
           Id,
           v22,
           a3 & 1,
           M_Method_System_Collections_Generic_Dictionary_int__bool__set_Item__);
  }
  v25 = *(_QWORD *)(a1 + 112);
  if ( v25 != 0 )
  {
    *(float *)&v23 = *(float *)(a1 + 360) - *(float *)(a1 + 368);
    *(float *)&v24 = *(float *)(v25 + 700) + -4.0;
    GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, v23, v24);
    v27 = v26;
    v29 = v28;
    v31 = v30;
    v33 = v32;
    if ( (GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v34, v35, v36, v37, v38, v39, v40) & 1) == 0 )
      return BYTE4(a18);
    *(_BYTE *)(a1 + 568) = 0;
    *(float *)&v47 = GrahamVR_Admin_GrahamVRAdminGui__Hoverable(a1, v22, v27, v29, v31, v33);
    if ( (v48 & 1) != 0 && *(_BYTE *)(a1 + 131) != 0 )
    {
      v49 = BYTE4(a18);
      Id = *(_QWORD *)(a1 + 80);
      *(_DWORD *)(a1 + 548) = v22;
      BYTE4(a18) = v49 ^ 1;
      if ( Id == 0 )
        goto LABEL_22;
      ((void (__fastcall *)(long double))System_Collections_Generic_Dictionary_int__bool___set_Item)(v47);
    }
    GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, v22, v41, v42, v43, v44, v45, v46);
    v51 = v50;
    GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, v22 ^ 0x51F15EED, v52, v53, v54, v55, v56, v57);
    v59 = v58;
    if ( v51 > 0.01 )
    {
      v60 = *(_QWORD *)(a1 + 104);
      Id = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 196), v51);
      if ( v60 == 0 )
        goto LABEL_22;
      *(float *)&v61 = v27;
      *(float *)&v62 = v29;
      *(float *)&v63 = v31;
      *(float *)&v64 = v33;
      LODWORD(v65) = 8.0;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v60, Id, v61, v62, v63, v64, v65, v66, v67, v68);
    }
    v69 = *(_QWORD *)(a1 + 104);
    v70 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 252), *(_DWORD *)(a1 + 180), v51);
    if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    GrahamVR_Admin_GrahamVRAdminIcons__Chevron(
      v69,
      v70,
      0,
      (float)(v31 + v27) + -14.0,
      v29 + (float)(v33 * 0.5),
      8.0,
      1.6,
      (float)(v59 * 3.1416) * 0.5);
    Id = GrahamVR_Admin_GrahamVRAdminGui__LabelLength(a2);
    if ( *(_QWORD *)(a1 + 112) != 0 )
    {
      v71 = Id;
      Id = *(_QWORD *)(a1 + 104);
      if ( Id != 0 )
      {
        GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_3(
          Id,
          a2,
          v71,
          *(_DWORD *)(a1 + 180),
          v27 + 6.0,
          v29,
          v31 + -34.0);
        return BYTE4(a18);
      }
    }
  }
LABEL_22:
  v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Id);
  return GrahamVR_Admin_GrahamVRAdminGui__ProgressBar(v73);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void ProgressBar(float fraction, GrahamVRAdminText overlay, float height = 0)
// RVA 0x2FA1FB4-0x2FA2118
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__ProgressBar(
        __int64 a1,
        __int64 a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6)
{
  float v6; // s12
  __int64 v9; // x8
  int v10; // s0
  int v11; // s8
  int v12; // s1
  int v13; // s9
  float v14; // s2
  float v15; // s10
  float v16; // s3
  float v17; // s11
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 result; // x0
  long double v26; // q4
  long double v27; // q5
  double v28; // d6
  long double v29; // q7
  __int64 v30; // x0
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0

  v6 = *(float *)&a3;
  LODWORD(a5) = *(_DWORD *)(a1 + 360);
  LODWORD(a6) = *(_DWORD *)(a1 + 368);
  if ( *(float *)&a4 <= 0.0 )
  {
    v9 = *(_QWORD *)(a1 + 112);
    if ( v9 == 0 )
      goto LABEL_18;
    *(float *)&a4 = *(float *)(v9 + 704) + -4.0;
  }
  *(float *)&a3 = *(float *)&a5 - *(float *)&a6;
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, a3, a4);
  v11 = v10;
  v13 = v12;
  v15 = v14;
  v17 = v16;
  result = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v18, v19, v20, v21, v22, v23, v24);
  if ( (result & 1) == 0 )
    return result;
  v30 = *(_QWORD *)(a1 + 104);
  if ( v30 == 0 )
  {
LABEL_18:
    v38 = ((__int64 (__fastcall *)(long double, long double, long double, long double))unk_2D83BE0)(a3, a4, a5, a6);
    return GrahamVR_Admin_GrahamVRAdminGui__PlotLines(v38);
  }
  LODWORD(a4) = v13;
  *(float *)&a5 = v15;
  *(float *)&a6 = v17;
  LODWORD(a3) = v11;
  *(float *)&v26 = v17 * 0.5;
  result = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
             v30,
             *(_DWORD *)(a1 + 244),
             a3,
             a4,
             a5,
             a6,
             v26,
             v27,
             v28,
             v29);
  LODWORD(a3) = 1.0;
  *(_QWORD *)&a4 = 0;
  if ( v6 <= 1.0 )
    *(float *)&a3 = v6;
  if ( v6 < 0.0 )
    *(float *)&a3 = 0.0;
  if ( *(float *)&a3 > 0.0 )
  {
    v36 = *(_QWORD *)(a1 + 104);
    if ( v36 != 0 )
    {
      result = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect_0(
                 v36,
                 *(_DWORD *)(a1 + 240),
                 *(_DWORD *)(a1 + 232),
                 v31,
                 v32,
                 v33,
                 v34,
                 v35);
      goto LABEL_13;
    }
    goto LABEL_18;
  }
LABEL_13:
  if ( a2 != 0 )
  {
    if ( *(_QWORD *)(a1 + 112) != 0 )
    {
      v37 = *(_QWORD *)(a1 + 104);
      if ( v37 != 0 )
      {
        LODWORD(a3) = v11;
        LODWORD(a4) = v13;
        return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
                 v37,
                 *(_QWORD *)(a2 + 16),
                 0,
                 *(unsigned int *)(a2 + 24),
                 *(unsigned int *)(a1 + 320),
                 v33,
                 v34,
                 v35,
                 *(double *)&a3,
                 *(double *)&a4,
                 v15);
      }
    }
    goto LABEL_18;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void PlotLines(string label, float[] values, int count, int offset, float min, float max, float height, GrahamVRAdminText overlay)
// RVA 0x2FA2118-0x2FA2120
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__PlotLines(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  return GrahamVR_Admin_GrahamVRAdminGui__PlotImpl(a1, a2, a3, a4, a5, a6, 0);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private void PlotImpl(string label, float[] values, int count, int offset, float min, float max, float height, GrahamVRAdminText overlay, bool bars)
// RVA 0x2FA2120-0x2FA24DC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__PlotImpl(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        char a7,
        long double a8,
        long double a9,
        float a10)
{
  float v10; // s12
  float v18; // s0
  float v19; // s9
  float v20; // s1
  float v21; // s8
  float v22; // s2
  float v23; // s11
  float v24; // s3
  float v25; // s10
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  __int64 result; // x0
  long double v34; // q0
  long double v35; // q1
  long double v36; // q2
  long double v37; // q3
  long double v38; // q4
  long double v39; // q5
  double v40; // d6
  long double v41; // q7
  __int64 v42; // x0
  float v43; // s8
  float v44; // s13
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 v51; // x3
  __int64 v52; // x4
  __int64 v53; // x5
  __int64 v54; // x6
  __int64 v55; // x7
  long double v56; // q1
  long double v57; // q2
  long double v58; // q3
  long double v59; // q4
  long double v60; // q5
  double v61; // d6
  long double v62; // q7
  long double v63; // q0
  float v64; // s0
  float v65; // s8
  float v66; // s14
  int v67; // w26
  float *v68; // x8
  float v69; // s13
  float v70; // s10
  float v71; // s12
  float v72; // s11
  unsigned int v73; // w9
  int v74; // w8
  __int64 v75; // x8
  float v76; // s0
  float v77; // s1
  bool v78; // nf
  float v79; // s15
  float v80; // s10
  float v81; // s9
  __int64 v82; // x5
  __int64 v83; // x6
  __int64 v84; // x7
  double v85; // d0
  double v86; // d1
  __int64 v87; // x22
  __int64 v88; // x0
  float v89; // [xsp+Ch] [xbp+Ch]
  float v90; // [xsp+10h] [xbp+10h]
  float v91; // [xsp+14h] [xbp+14h]
  float v92; // [xsp+24h] [xbp+24h]
  float v93; // [xsp+28h] [xbp+28h]
  float v94; // [xsp+2Ch] [xbp+2Ch]

  v10 = *(float *)&a9;
  v94 = *(float *)&a8;
  *(float *)&a8 = *(float *)(a1 + 360) - *(float *)(a1 + 368);
  *(float *)&a9 = a10 + 20.0;
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, a8, a9);
  v19 = v18;
  v21 = v20;
  v23 = v22;
  v25 = v24;
  result = GrahamVR_Admin_GrahamVRAdminGui__IsVisible(a1, v26, v27, v28, v29, v30, v31, v32);
  if ( a3 == 0 || (result & 1) == 0 || *(_QWORD *)(a3 + 24) == 0 )
    return result;
  v42 = *(_QWORD *)(a1 + 104);
  if ( v42 == 0 )
    goto LABEL_41;
  v89 = v21;
  *(float *)&v36 = v23;
  LODWORD(v38) = 8.0;
  v43 = v21 + 18.0;
  v44 = v25 + -18.0;
  *(float *)&v34 = v19;
  *(float *)&v35 = v43;
  *(float *)&v37 = v25 + -18.0;
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v42, *(_DWORD *)(a1 + 284), v34, v35, v36, v37, v38, v39, v40, v41);
  v42 = *(_QWORD *)(a1 + 104);
  if ( v42 == 0 )
    goto LABEL_41;
  v90 = v23;
  v91 = v19;
  v42 = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v42, *(_DWORD *)(a1 + 204), v45, v46, v47, v48, v49, v50);
  *(float *)&v63 = v44 + -12.0;
  if ( (float)(v44 + -12.0) < 0.0 )
    *(float *)&v63 = 0.0;
  if ( a4 >= *(_DWORD *)(a3 + 24) )
    a4 = *(_DWORD *)(a3 + 24);
  v92 = v10 - v94;
  v93 = *(float *)&v63;
  if ( (float)(v10 - v94) > 0.0 && a4 >= 2 )
  {
    v64 = v23 + -12.0;
    DWORD1(v56) = 0;
    v65 = v43 + 6.0;
    if ( (float)(v23 + -12.0) < 0.0 )
      v64 = 0.0;
    v66 = v64 / (float)(int)((__PAIR64__(a4, a7 & 1) - 1) >> 32);
    if ( byte_6E343DF[2] == 0 )
    {
      v42 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v67 = 0;
    v68 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    v70 = *v68;
    v71 = v68[1];
    v72 = v65 + v93;
    while ( 1 )
    {
      v73 = *(_DWORD *)(a3 + 24);
      v74 = (a5 + v67) % (int)v73;
      if ( v74 >= v73 )
        break;
      v75 = a3 + 4LL * v74;
      v76 = (float)(*(float *)(v75 + 32) - v94) / v92;
      if ( v76 <= 1.0 )
        v77 = (float)(*(float *)(v75 + 32) - v94) / v92;
      else
        v77 = 1.0;
      v78 = v76 < 0.0;
      *(_QWORD *)&v63 = 0;
      if ( !v78 )
        *(float *)&v63 = v77;
      v79 = v72 - (float)(v93 * *(float *)&v63);
      v69 = v19 + 6.0;
      if ( (a7 & 1) != 0 )
      {
        if ( (float)(v72 - v79) > 0.5 )
        {
          v42 = *(_QWORD *)(a1 + 104);
          if ( v42 == 0 )
            goto LABEL_41;
          v42 = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectVertical(
                  v42,
                  *(_DWORD *)(a1 + 232),
                  *(_DWORD *)(a1 + 240),
                  v51,
                  v52,
                  v53,
                  v54,
                  v55);
        }
      }
      else
      {
        if ( v67 != 0 )
        {
          v42 = *(_QWORD *)(a1 + 104);
          if ( v42 == 0 )
            goto LABEL_41;
          *(float *)&v63 = v70;
          *(float *)&v56 = v71;
          *(float *)&v57 = v69 + (float)(v66 * (float)v67);
          *(float *)&v58 = v79;
          LODWORD(v59) = 1070386381;
          v42 = GrahamVR_Admin_GrahamVRAdminDrawList__Capsule(
                  v42,
                  *(_DWORD *)(a1 + 276),
                  v63,
                  v56,
                  v57,
                  v58,
                  v59,
                  v60,
                  v61,
                  v62);
        }
        v71 = v79;
        v70 = v69 + (float)(v66 * (float)v67);
      }
      if ( a4 == ++v67 )
        goto LABEL_32;
    }
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v42);
    goto LABEL_41;
  }
LABEL_32:
  if ( *(_QWORD *)(a1 + 112) == 0 )
    goto LABEL_41;
  v80 = v19 + 2.0;
  v81 = v90 + -4.0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( (result & 1) == 0 )
  {
    v87 = *(_QWORD *)(a1 + 104);
    v42 = GrahamVR_Admin_GrahamVRAdminGui__LabelLength(a2);
    if ( v87 == 0 )
    {
LABEL_41:
      v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
      return GrahamVR_Admin_GrahamVRAdminGui__PlotHistogram(v88);
    }
    result = GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_3(v87, a2, v42, *(_DWORD *)(a1 + 184), v80, v89, v81);
  }
  if ( a6 != 0 )
  {
    v42 = *(_QWORD *)(a1 + 104);
    if ( v42 != 0 )
    {
      *(float *)&v85 = v91 + 2.0;
      *(float *)&v86 = v89;
      return GrahamVR_Admin_GrahamVRAdminDrawList__TextInRect_0(
               v42,
               *(_QWORD *)(a6 + 16),
               0,
               *(unsigned int *)(a6 + 24),
               *(unsigned int *)(a1 + 180),
               v82,
               v83,
               v84,
               v85,
               v86,
               v81);
    }
    goto LABEL_41;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void PlotHistogram(string label, float[] values, int count, int offset, float min, float max, float height, GrahamVRAdminText overlay)
// RVA 0x2FA24DC-0x2FA24E4
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__PlotHistogram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        long double a7,
        long double a8,
        float a9)
{
  return GrahamVR_Admin_GrahamVRAdminGui__PlotImpl(a1, a2, a3, a4, a5, a6, 1, a7, a8, a9);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void BeginChild(string id, float height, bool border = True)
// RVA 0x2FA24E4-0x2FA256C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__BeginChild(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        long double a4,
        long double a5)
{
  int v8; // s0
  int v9; // s8
  int v10; // s1
  int v11; // s9
  int v12; // s2
  int v13; // s10
  int v14; // s3
  int v15; // s11
  __int64 Id; // x1
  long double v17; // q0
  long double v18; // q1
  long double v19; // q4
  long double v20; // q5
  long double v21; // q2
  long double v22; // q3

  LODWORD(a5) = LODWORD(a4);
  *(float *)&a4 = *(float *)(a1 + 360) - *(float *)(a1 + 368);
  GrahamVR_Admin_GrahamVRAdminGui__ItemRect(a1, 0, a4, a5);
  v9 = v8;
  v11 = v10;
  v13 = v12;
  v15 = v14;
  Id = (unsigned int)GrahamVR_Admin_GrahamVRAdminGui__GetId(a1, a2);
  LODWORD(v17) = v9;
  LODWORD(v18) = v11;
  LODWORD(v19) = 10.0;
  LODWORD(v20) = 6.0;
  LODWORD(v21) = v13;
  LODWORD(v22) = v15;
  return GrahamVR_Admin_GrahamVRAdminGui__BeginChildRect(a1, Id, a3, v17, v18, v21, v22, v19, v20);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal void BeginChildRect(int id, Rect r, bool border, float padX, float padY)
// RVA 0x2FA256C-0x2FA27CC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__BeginChildRect(
        __int64 result,
        unsigned int a2,
        char a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int64 a24)
{
  __int64 v28; // x19
  __int64 v29; // x8
  __int64 v30; // x8
  __int128 v31; // q0
  char v32; // w8
  __int64 v33; // x0
  __int128 v34; // q0
  __int128 v35; // q1
  char v36; // w8
  __int64 v37; // x0
  long double v38; // q4
  long double v39; // q5
  double v40; // d6
  long double v41; // q7
  __int64 v42; // x0
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  __int64 v46; // x5
  __int64 v47; // x6
  __int64 v48; // x7
  __int64 v49; // x0
  int8x8_t v55; // d1
  float32x2_t v56; // d0
  int8x8_t v57; // d1
  int8x8_t v58; // d1
  int8x8_t v59; // d3
  int8x8_t v60; // d1
  float32x2_t *v61; // x9
  __int64 v62; // x8
  float v63; // s2
  float v64; // s3
  unsigned int v65; // w8
  __int64 v66; // x9
  float v67; // s1
  __int64 v68; // x0
  long double v69; // [xsp+0h] [xbp+0h]
  long double v70; // [xsp+10h] [xbp+10h]
  long double v71; // [xsp+20h] [xbp+20h]
  long double v72; // [xsp+30h] [xbp+30h]

  v28 = result;
  v69 = a7;
  v70 = a4;
  v71 = a5;
  v72 = a6;
  if ( (unk_6E34A68 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
    LODWORD(a7) = LODWORD(v69);
    LODWORD(a4) = LODWORD(v70);
    LODWORD(a5) = LODWORD(v71);
    LODWORD(a6) = LODWORD(v72);
    unk_6E34A68 = 1;
  }
  v29 = *(_QWORD *)(v28 + 56);
  a24 = 0;
  a20 = 0u;
  a21 = 0u;
  a22 = 0u;
  a23 = 0u;
  a19 = 0u;
  if ( v29 == 0 )
    goto LABEL_19;
  if ( *(_DWORD *)(v28 + 336) >= *(_DWORD *)(v29 + 24) )
    return result;
  v30 = *(_QWORD *)(v28 + 104);
  a24 = 0;
  a20 = 0u;
  a22 = 0u;
  a23 = 0u;
  a21 = 0u;
  *(_QWORD *)&a19 = __PAIR64__(LODWORD(a4), a2);
  *((_QWORD *)&a19 + 1) = __PAIR64__(LODWORD(a6), LODWORD(a5));
  LODWORD(a20) = LODWORD(a7);
  if ( v30 == 0 )
    goto LABEL_19;
  v31 = *(_OWORD *)(v30 + 96);
  v32 = *(_BYTE *)(v30 + 112);
  v33 = *(_QWORD *)(v28 + 64);
  *((float *)&a23 + 3) = a9;
  *(__int128 *)((char *)&a20 + 4) = v31;
  v34 = *(_OWORD *)(v28 + 356);
  v35 = *(_OWORD *)(v28 + 372);
  BYTE4(a21) = v32;
  v36 = *(_BYTE *)(v28 + 396);
  *(__int128 *)((char *)&a21 + 8) = v34;
  *(__int128 *)((char *)&a22 + 8) = v35;
  BYTE4(a24) = v36;
  if ( v33 == 0 )
    goto LABEL_19;
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_int__float___TryGetValue)(
          v33,
          a2,
          &a24,
          M_Method_System_Collections_Generic_Dictionary_int__float__TryGetValue__);
  if ( (a3 & 1) != 0 )
  {
    v42 = *(_QWORD *)(v28 + 104);
    if ( v42 == 0
      || (LODWORD(v38) = 10.0,
          GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(
            v42,
            *(_DWORD *)(v28 + 284),
            v70,
            v71,
            v72,
            v69,
            v38,
            v39,
            v40,
            v41),
          (v49 = *(_QWORD *)(v28 + 104)) == 0) )
    {
LABEL_19:
      v37 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_20;
    }
    v37 = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(
            v49,
            *(_DWORD *)(v28 + 204),
            v43,
            v44,
            v45,
            v46,
            v47,
            v48);
  }
  __asm { FMOV            V1.2S, #-4.0 }
  v55.n64_u64[0] = vadd_f32((float32x2_t)__PAIR64__(LODWORD(v69), LODWORD(v72)), _D1).n64_u64[0];
  v56.n64_u64[0] = vadd_f32((float32x2_t)__PAIR64__(LODWORD(v71), LODWORD(v70)), (float32x2_t)0x4000000040000000LL).n64_u64[0];
  v57.n64_u64[0] = vbic_s8(v55, vcltz_f32(v55)).n64_u64[0];
  if ( (BYTE4(a21) & 1) != 0 )
  {
    v58.n64_u64[0] = vadd_f32(v56, v57).n64_u64[0];
    v59.n64_u64[0] = vadd_f32(*(float32x2_t *)((char *)&a20 + 4), *(float32x2_t *)((char *)&a20 + 12)).n64_u64[0];
    v56.n64_u64[0] = vbsl_s8(vcgt_f32(v56, *(float32x2_t *)((char *)&a20 + 4)), v56, *(int8x8_t *)((char *)&a20 + 4)).n64_u64[0];
    v60.n64_u64[0] = vsub_f32(vbsl_s8(vcgt_f32(v59, v58), v58, v59), v56).n64_u64[0];
    v57.n64_u64[0] = vbic_s8(v60, vcltz_f32(v60)).n64_u64[0];
  }
  v61 = *(float32x2_t **)(v28 + 104);
  if ( v61 == nullptr )
    goto LABEL_19;
  v61[12].n64_u64[0] = v56.n64_u64[0];
  v61[13].n64_u64[0] = v57.n64_u64[0];
  v62 = *(_QWORD *)(v28 + 112);
  v61[14].n64_u8[0] = 1;
  *(float *)(v28 + 356) = *(float *)&v70 + a8;
  if ( v62 == 0 )
    goto LABEL_19;
  v63 = *(float *)&a24;
  v64 = *(float *)(v62 + 708);
  v65 = *(_DWORD *)(v28 + 336);
  v66 = *(_QWORD *)(v28 + 56);
  *(_DWORD *)(v28 + 368) = 0;
  *(_BYTE *)(v28 + 388) = 0;
  v67 = (float)(*(float *)&v71 + a9) - v63;
  *(_BYTE *)(v28 + 396) = 0;
  *(_DWORD *)(v28 + 336) = v65 + 1;
  *(float *)(v28 + 364) = v67;
  *((float *)&a23 + 2) = v63 + v67;
  *(float *)(v28 + 360) = (float)((float)(*(float *)&v72 - (float)(a8 + a8)) - v64) + -2.0;
  if ( v66 == 0 )
    goto LABEL_19;
  if ( v65 >= *(_DWORD *)(v66 + 24) )
  {
LABEL_20:
    v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v37);
    return GrahamVR_Admin_GrahamVRAdminGui__Blocked(v68);
  }
  return ((__int64 (__fastcall *)(__int64, __int128 *, __int64))memmove)(v66 + 88LL * (int)v65 + 32, &a19, 88);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: private bool Blocked()
// RVA 0x2FA27CC-0x2FA2878
bool __fastcall GrahamVR_Admin_GrahamVRAdminGui__Blocked(__int64 a1)
{
  float v2; // s0
  float v3; // s1
  float v4; // s0
  float v5; // s1
  float v6; // s0
  float v7; // s1
  float v8; // s0
  float v9; // s1

  if ( *(_BYTE *)(a1 + 169) != 0 )
    return false;
  if ( *(_BYTE *)(a1 + 168) != 0 )
  {
    v2 = *(float *)(a1 + 120);
    v3 = *(float *)(a1 + 152);
    if ( v2 >= v3 && v2 < (float)(v3 + *(float *)(a1 + 160)) )
    {
      v4 = *(float *)(a1 + 124);
      v5 = *(float *)(a1 + 156);
      if ( v4 >= v5 && v4 < (float)(v5 + *(float *)(a1 + 164)) )
        return true;
    }
  }
  if ( *(_DWORD *)(a1 + 428) == 0 )
    return false;
  v6 = *(float *)(a1 + 120);
  v7 = *(float *)(a1 + 488);
  if ( v6 < v7 )
    return false;
  if ( v6 >= (float)(v7 + *(float *)(a1 + 496)) )
    return false;
  v8 = *(float *)(a1 + 124);
  v9 = *(float *)(a1 + 492);
  if ( v8 < v9 )
    return false;
  return v8 < (float)(v9 + *(float *)(a1 + 500));
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal static Rect Intersect(Rect a, Rect b)
// RVA 0x2FA2878-0x2FA28C8
float __fastcall GrahamVR_Admin_GrahamVRAdminGui__Intersect(float result, double a2, double a3, double a4, float a5)
{
  if ( result <= a5 )
    return a5;
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal void ResetScroll(string id)
// RVA 0x2FA28C8-0x2FA2948
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__ResetScroll(__int64 a1, __int64 a2)
{
  __int64 Id; // x0
  __int64 v5; // x0

  if ( (unk_6E34A69 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float__Remove__);
    unk_6E34A69 = 1;
  }
  Id = GrahamVR_Admin_GrahamVRAdminGui__GetId(a1, a2);
  if ( *(_QWORD *)(a1 + 64) != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_int__float___Remove)(
      *(_QWORD *)(a1 + 64),
      (unsigned int)Id,
      M_Method_System_Collections_Generic_Dictionary_int__float__Remove__);
    Id = *(_QWORD *)(a1 + 72);
    if ( Id != 0 )
      JUMPOUT(0x480623C);
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Id);
  return GrahamVR_Admin_GrahamVRAdminGui__DragArea(v5);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal bool DragArea(int id, Rect r, out bool started)
// RVA 0x2FA2948-0x2FA29A8
bool __fastcall GrahamVR_Admin_GrahamVRAdminGui__DragArea(
        __int64 a1,
        int a2,
        _BYTE *a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  char v10; // w0
  int v11; // w8

  GrahamVR_Admin_GrahamVRAdminGui__Hoverable(a1, a2, a4, a5, a6, a7);
  if ( (v10 & 1) != 0 )
  {
    v11 = *(unsigned __int8 *)(a1 + 131);
    *a3 = v11;
    if ( v11 != 0 )
    {
      *(_DWORD *)(a1 + 548) = a2;
      return *(_BYTE *)(a1 + 130) != 0;
    }
  }
  else
  {
    *a3 = 0;
  }
  if ( *(_DWORD *)(a1 + 548) == a2 )
    return *(_BYTE *)(a1 + 130) != 0;
  return false;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal bool IconButton(int id, Rect r, GrahamAdminIcon icon, float iconSize, bool filled, bool active, out bool hovered)
// RVA 0x2FA29A8-0x2FA2C7C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__IconButton(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        char a4,
        char a5,
        _BYTE *a6,
        long double a7,
        float a8,
        long double a9,
        long double a10,
        float a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  float v16; // s12
  float v17; // s11
  float v19; // s8
  float v26; // s10
  __int64 v27; // x0
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  char v34; // w20
  float v35; // s0
  float v36; // s13
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  __int64 v40; // x5
  __int64 v41; // x6
  __int64 v42; // x7
  float v43; // s0
  float v44; // s14
  __int64 v45; // x23
  unsigned int v46; // w0
  long double v47; // q4
  float v48; // s0
  float v49; // s8
  long double v50; // q2
  long double v51; // q3
  long double v52; // q0
  long double v53; // q1
  long double v54; // q5
  double v55; // d6
  long double v56; // q7
  __int64 v57; // x23
  unsigned int v58; // w0
  __int64 v59; // x2
  __int64 v60; // x3
  __int64 v61; // x4
  __int64 v62; // x5
  __int64 v63; // x6
  __int64 v64; // x7
  float v65; // s8
  __int64 v66; // x23
  long double v67; // q0
  long double v68; // q1
  long double v69; // q2
  long double v70; // q3
  long double v71; // q4
  long double v72; // q5
  double v73; // d6
  long double v74; // q7
  __int64 v75; // x23
  unsigned int v76; // w21
  __int64 v78; // x0

  v16 = *(float *)&a10;
  v17 = *(float *)&a9;
  v19 = *(float *)&a7;
  if ( (unk_6E34A6A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo);
    unk_6E34A6A = 1;
  }
  *(float *)&a7 = v19;
  *(float *)&a9 = v17;
  *(float *)&a10 = v16;
  BYTE4(a15) = 0;
  v26 = v19;
  v27 = GrahamVR_Admin_GrahamVRAdminGui__ButtonBehavior(a1, a2, a6, (_BYTE *)&a15 + 4, a7, a8, a9, a10);
  if ( a1 == 0 )
    goto LABEL_17;
  v34 = v27;
  GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, a2, v28, v29, v30, v31, v32, v33);
  v36 = v35;
  v27 = GrahamVR_Admin_GrahamVRAdminGui__Anim(a1, a2 ^ 0x2B992DDF, v37, v38, v39, v40, v41, v42);
  v44 = v43;
  if ( (a4 & 1) == 0 )
  {
    v65 = a8;
    if ( v36 <= 0.01 )
      goto LABEL_11;
    v66 = *(_QWORD *)(a1 + 104);
    v27 = GrahamVR_Admin_GrahamVRAdminGui__Fade(*(_DWORD *)(a1 + 196), v36);
    if ( v66 != 0 )
    {
      *(float *)&v67 = (float)(v44 * -0.06) + 1.0;
      *(float *)&v70 = v16 * *(float *)&v67;
      *(float *)&v69 = v17 * *(float *)&v67;
      *(float *)&v72 = v26 + (float)(v17 * 0.5);
      *(float *)&v73 = (float)(v17 * *(float *)&v67) * 0.5;
      *(float *)&v68 = (float)(a8 + (float)(v16 * 0.5)) - (float)((float)(v16 * *(float *)&v67) * 0.5);
      *(float *)&v67 = *(float *)&v72 - *(float *)&v73;
      LODWORD(v71) = 6.0;
      GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v66, v27, v67, v68, v69, v70, v71, v72, v73, v74);
      goto LABEL_11;
    }
LABEL_17:
    v78 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
    return GrahamVR_Admin_GrahamVRAdminGui__SmallIconButton(v78);
  }
  v45 = *(_QWORD *)(a1 + 104);
  if ( v45 == 0 )
    goto LABEL_17;
  v46 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 316), *(_DWORD *)(a1 + 196), v36);
  LODWORD(v47) = 10.0;
  v48 = (float)(v44 * -0.06) + 1.0;
  v49 = (float)(a8 + (float)(v16 * 0.5)) - (float)((float)(v16 * v48) * 0.5);
  *(float *)&v50 = v17 * v48;
  *(float *)&v51 = v16 * v48;
  *(float *)&v52 = (float)(v26 + (float)(v17 * 0.5)) - (float)((float)(v17 * v48) * 0.5);
  *(float *)&v53 = v49;
  v27 = GrahamVR_Admin_GrahamVRAdminDrawList__RoundRect(v45, v46, v52, v53, v50, v51, v47, v54, v55, v56);
  v57 = *(_QWORD *)(a1 + 104);
  if ( v57 == 0 )
    goto LABEL_17;
  v58 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 308), *(_DWORD *)(a1 + 260), v36);
  GrahamVR_Admin_GrahamVRAdminDrawList__RoundRectBorder(v57, v58, v59, v60, v61, v62, v63, v64);
  v65 = a8;
LABEL_11:
  v75 = *(_QWORD *)(a1 + 104);
  if ( (a5 & 1) != 0 )
    v76 = *(_DWORD *)(a1 + 236);
  else
    v76 = GrahamVR_Admin_GrahamVRAdminGui__Mix(*(_DWORD *)(a1 + 252), *(_DWORD *)(a1 + 180), v36);
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminIcons_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Admin_GrahamVRAdminIcons__Draw(v75, a3, v76, 0, v26 + (float)(v17 * 0.5), v65 + (float)(v16 * 0.5), a11);
  return v34 & 1;
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal bool SmallIconButton(int id, Rect r, out bool hovered)
// RVA 0x2FA2C7C-0x2FA2C9C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__SmallIconButton(
        __int64 a1,
        unsigned int a2,
        _BYTE *a3,
        long double a4,
        float a5,
        long double a6,
        long double a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  return GrahamVR_Admin_GrahamVRAdminGui__IconButton(
           a1,
           a2,
           0x10u,
           1,
           0,
           a3,
           a4,
           a5,
           a6,
           a7,
           *(float *)&a7 * 0.6,
           a11,
           a12,
           a13,
           a14);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: internal static Color32 Blend(Color32 c, float alpha)
// RVA 0x2FA2C9C-0x2FA2D34
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminGui__Blend(int a1, float a2)
{
  float v4; // s1
  float v5; // s0
  float v6; // s0

  if ( (unk_6E34A6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    unk_6E34A6F = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = 255.0;
  v5 = (float)HIBYTE(a1) * a2;
  if ( v5 <= 255.0 )
    v4 = (float)HIBYTE(a1) * a2;
  if ( v5 >= 0.0 )
    v6 = v4;
  else
    v6 = 0.0;
  return a1 & 0xFFFFFF | ((unsigned __int8)(int)v6 << 24);
}


// ===== GrahamVR.Admin.GrahamVRAdminGui :: public void .ctor()
// RVA 0x2FA2D34-0x2FA3300
void __fastcall GrahamVR_Admin_GrahamVRAdminGui___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x20

  if ( (unk_6E34A71 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_bool___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminGui_ChildFrame___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__bool___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_int__TypeInfo);
    unk_6E34A71 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminText___ctor(v2, 128, 0);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminText___ctor(v3, 128, 0);
  *(_QWORD *)(a1 + 24) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamVRAdminText_TypeInfo);
  GrahamVR_Admin_GrahamVRAdminText___ctor(v4, 128, 0);
  *(_QWORD *)(a1 + 32) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v4);
  *(_QWORD *)(a1 + 40) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 32);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_bool___TypeInfo, 16);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                           M_GrahamVR_Admin_GrahamVRAdminGui_ChildFrame___TypeInfo,
                           8);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float____ctor)(
    v5,
    M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
  *(_QWORD *)(a1 + 64) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__float____ctor)(
    v6,
    M_Method_System_Collections_Generic_Dictionary_int__float___ctor__);
  *(_QWORD *)(a1 + 72) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__bool____ctor)(
    v7,
    M_Method_System_Collections_Generic_Dictionary_int__bool___ctor__);
  *(_QWORD *)(a1 + 80) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot____ctor)(
    v8,
    M_Method_System_Collections_Generic_Dictionary_int__GrahamVRAdminGui_AnimSlot___ctor__);
  *(_QWORD *)(a1 + 88) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v8);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_int____ctor)(
    v9,
    M_Method_System_Collections_Generic_List_int___ctor__);
  *(_QWORD *)(a1 + 96) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v9);
  *(_BYTE *)(a1 + 148) = 1;
  *(_DWORD *)(a1 + 172) = 1065353216;
  *(_DWORD *)(a1 + 512) = -1;
  JUMPOUT(0x5238978);
}


