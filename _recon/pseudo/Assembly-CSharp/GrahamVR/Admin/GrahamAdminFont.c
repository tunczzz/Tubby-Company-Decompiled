// ===== GrahamVR.Admin.GrahamAdminFont :: public bool get_Valid()
// RVA 0x2F997F8-0x2F99800
__int64 __fastcall GrahamVR_Admin_GrahamAdminFont__get_Valid(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 24);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: private void set_Valid(bool value)
// RVA 0x2F99800-0x2F99808
__int64 __fastcall GrahamVR_Admin_GrahamAdminFont__set_Valid(__int64 result, char a2)
{
  *(_BYTE *)(result + 24) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamAdminFont :: public float get_Ascent()
// RVA 0x2F99808-0x2F99810
float __fastcall GrahamVR_Admin_GrahamAdminFont__get_Ascent(__int64 a1)
{
  return *(float *)(a1 + 28);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: private void set_Ascent(float value)
// RVA 0x2F99810-0x2F99818
__int64 __fastcall GrahamVR_Admin_GrahamAdminFont__set_Ascent(__int64 result, float a2)
{
  *(float *)(result + 28) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamAdminFont :: public float get_Descent()
// RVA 0x2F99818-0x2F99820
float __fastcall GrahamVR_Admin_GrahamAdminFont__get_Descent(__int64 a1)
{
  return *(float *)(a1 + 32);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: private void set_Descent(float value)
// RVA 0x2F99820-0x2F99828
__int64 __fastcall GrahamVR_Admin_GrahamAdminFont__set_Descent(__int64 result, float a2)
{
  *(float *)(result + 32) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamAdminFont :: public float get_CapHeight()
// RVA 0x2F99828-0x2F99830
float __fastcall GrahamVR_Admin_GrahamAdminFont__get_CapHeight(__int64 a1)
{
  return *(float *)(a1 + 36);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: private void set_CapHeight(float value)
// RVA 0x2F99830-0x2F99838
__int64 __fastcall GrahamVR_Admin_GrahamAdminFont__set_CapHeight(__int64 result, float a2)
{
  *(float *)(result + 36) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamAdminFont :: public float get_LineHeight()
// RVA 0x2F99838-0x2F99840
float __fastcall GrahamVR_Admin_GrahamAdminFont__get_LineHeight(__int64 a1)
{
  return *(float *)(a1 + 40);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: private void set_LineHeight(float value)
// RVA 0x2F99840-0x2F99848
__int64 __fastcall GrahamVR_Admin_GrahamAdminFont__set_LineHeight(__int64 result, float a2)
{
  *(float *)(result + 40) = a2;
  return result;
}


// ===== GrahamVR.Admin.GrahamAdminFont :: public Texture get_Atlas()
// RVA 0x2F99848-0x2F99850
__int64 __fastcall GrahamVR_Admin_GrahamAdminFont__get_Atlas(__int64 a1)
{
  return *(_QWORD *)(a1 + 48);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: private void set_Atlas(Texture value)
// RVA 0x2F99850-0x2F99858
void __fastcall GrahamVR_Admin_GrahamAdminFont__set_Atlas(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 48) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: public static GrahamAdminFont Create(TMP_FontAsset asset)
// RVA 0x2F99858-0x2F99CD0
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Admin_GrahamAdminFont__Create(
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
        ...)
{
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x21
  float v20; // s8
  float v21; // s9
  float v22; // s10
  float v23; // s11
  float v24; // s12
  long double v25; // q0
  int v26; // s8
  float v27; // s8
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0
  void *v31; // x0
  unsigned int v32; // w20
  void *v33; // x1
  float v34; // s9
  float v35; // s10
  float v36; // s11
  int v37; // w21
  int v38; // w22
  int v39; // w23
  int v40; // w0
  __int64 v42; // x0
  __int64 v43; // x20
  int v44; // w1
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // [xsp+18h] [xbp+18h] BYREF
  __int128 *v49; // [xsp+20h] [xbp+20h]
  __int64 v50; // [xsp+28h] [xbp+28h] OVERLAPPED BYREF
  __int64 v51; // [xsp+38h] [xbp+38h]
  gcc_va_list va; // [xsp+40h] [xbp+40h] OVERLAPPED BYREF
  int v53; // [xsp+60h] [xbp+60h]
  __int128 v54; // [xsp+70h] [xbp+70h] BYREF
  __int64 v55; // [xsp+80h] [xbp+80h]
  __int128 v56; // [xsp+90h] [xbp+90h] BYREF
  __int128 v57; // [xsp+A0h] [xbp+A0h]
  __int128 v58; // [xsp+B0h] [xbp+B0h]
  __int128 v59; // [xsp+C0h] [xbp+C0h]
  __int128 v60; // [xsp+D0h] [xbp+D0h]
  __int128 v61; // [xsp+E0h] [xbp+E0h]

  if ( (unk_6E34A50 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_TMP_Character__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_TMP_Character__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_TMP_Character__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_TextCore_GlyphRect_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamAdminFont_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_TMP_Character__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A50 = 1;
  }
  v54 = 0u;
  v55 = 0;
  v53 = 0;
  v58 = 0u;
  v59 = 0u;
  v60 = 0u;
  v61 = 0u;
  v57 = 0u;
  v56 = 0u;
  va_start(va, a16);
  v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Admin_GrahamAdminFont_TypeInfo);
  ((void (*)(void))GrahamVR_Admin_GrahamAdminFont___ctor)();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (v18 & 1) != 0 )
    return v17;
  if ( a1 == 0 )
    goto LABEL_31;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_FontAsset__get_atlasTexture)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v19, 0, 0) & 1) != 0
    || *(_QWORD *)(a1 + 304) == 0 )
  {
    return v17;
  }
  ((void (__fastcall *)(__int128 *, __int64, __int64))memcpy)(&v56, a1 + 40, 96);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_FontAsset__get_atlasTexture)(a1, 0);
  if ( v17 == 0 )
    goto LABEL_31;
  *(_QWORD *)(v17 + 48) = v18;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v17 + 48);
  v20 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_TextCore_FaceInfo__get_pointSize)(&v56, 0);
  v21 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_TextCore_FaceInfo__get_scale)(&v56, 0);
  v22 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_TextCore_FaceInfo__get_ascentLine)(&v56, 0);
  v23 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_TextCore_FaceInfo__get_descentLine)(&v56, 0);
  v24 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_TextCore_FaceInfo__get_lineHeight)(&v56, 0);
  v25 = ((long double (__fastcall *)(__int128 *, _QWORD))UnityEngine_TextCore_FaceInfo__get_capLine)(&v56, 0);
  GrahamVR_Admin_GrahamAdminFont__Begin(v17, v20, v21, v22, v23, v24, *(float *)&v25);
  v26 = *(_DWORD *)(a1 + 352);
  if ( *(int *)(a1 + 344) <= 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_FontAsset__get_atlasTexture)(a1, 0);
    if ( v18 == 0 )
      goto LABEL_31;
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 392LL))(v18, *(_QWORD *)(*(_QWORD *)v18 + 400LL));
  }
  v18 = *(unsigned int *)(a1 + 348);
  if ( (int)v18 <= 0 )
  {
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_FontAsset__get_atlasTexture)(a1, 0);
    if ( v18 == 0 )
      goto LABEL_31;
    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 424LL))(
            v18,
            *(_QWORD *)(*(_QWORD *)v18 + 432LL));
  }
  if ( *(_QWORD *)(a1 + 304) != 0 )
  {
    v27 = (float)v26;
    ((void (__fastcall *)(__int64 *__return_ptr, _QWORD, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &v50,
      *(_QWORD *)(a1 + 304),
      M_Method_System_Collections_Generic_List_TMP_Character__GetEnumerator__);
    v54 = *(_OWORD *)&v50;
    v55 = v51;
    v48 = 0;
    v49 = &v54;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &v54,
                M_Method_System_Collections_Generic_List_Enumerator_TMP_Character__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &v54,
            M_Method_System_Collections_Generic_List_Enumerator_TMP_Character__Dispose__);
          goto LABEL_28;
        }
        v28 = v55;
        if ( v55 != 0 )
        {
          v29 = *(_QWORD *)(v55 + 32);
          if ( v29 != 0 )
            break;
        }
      }
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_TextCore_Glyph__get_metrics)(
        &v50,
        v29,
        0);
      v30 = *(_QWORD *)(v28 + 32);
      *(_OWORD *)&va[0].__vr_top = *(_OWORD *)&v50;
      v53 = v51;
      if ( v30 == 0 )
        break;
      v31 = (void *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_TextCore_Glyph__get_glyphRect)(v30, 0);
      v32 = *(_DWORD *)(v28 + 20);
      va[0].__stack = v31;
      va[0].__gr_top = v33;
      v34 = ((float (__fastcall *)(void **, _QWORD))UnityEngine_TextCore_GlyphMetrics__get_horizontalBearingX)(
              &va[0].__vr_top,
              0);
      v35 = ((float (__fastcall *)(void **, _QWORD))UnityEngine_TextCore_GlyphMetrics__get_horizontalBearingY)(
              &va[0].__vr_top,
              0);
      v36 = ((float (__fastcall *)(void **, _QWORD))UnityEngine_TextCore_GlyphMetrics__get_horizontalAdvance)(
              &va[0].__vr_top,
              0);
      if ( *(_DWORD *)(M_UnityEngine_TextCore_GlyphRect_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v37 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))UnityEngine_TextCore_GlyphRect__get_x)(va, 0);
      v38 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))UnityEngine_TextCore_GlyphRect__get_y)(va, 0);
      v39 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))UnityEngine_TextCore_GlyphRect__get_width)(va, 0);
      v40 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))UnityEngine_TextCore_GlyphRect__get_height)(va, 0);
      GrahamVR_Admin_GrahamAdminFont__AddGlyph(
        v17,
        v32,
        v34,
        v35,
        v36,
        (float)v37,
        (float)v38,
        (float)v39,
        (float)v40,
        v27);
    }
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_31:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  v43 = v42;
  if ( v44 == 1 )
  {
    v45 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
    v48 = v45;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      v49,
      M_Method_System_Collections_Generic_List_Enumerator_TMP_Character__Dispose__);
    if ( v45 != 0 )
    {
      v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v45);
      goto LABEL_34;
    }
LABEL_28:
    GrahamVR_Admin_GrahamAdminFont__Finish(v17);
    return v17;
  }
LABEL_34:
  ((void (__fastcall *)(__int64 *))unk_296BE34)(&v48);
  v46 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v43);
  v47 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v46);
  return GrahamVR_Admin_GrahamAdminFont___ctor(v47);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: public void .ctor()
// RVA 0x2F99CD0-0x2F99D34
void __fastcall GrahamVR_Admin_GrahamAdminFont___ctor(__int64 a1)
{
  if ( (unk_6E34A51 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamAdminFont_Glyph___TypeInfo);
    unk_6E34A51 = 1;
  }
  *(_QWORD *)(a1 + 16) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                           M_GrahamVR_Admin_GrahamAdminFont_Glyph___TypeInfo,
                           129);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: internal void Begin(float pointSize, float scale, float ascent, float descent, float lineHeight, float capLine)
// RVA 0x2F99D34-0x2F99D8C
float *__fastcall GrahamVR_Admin_GrahamAdminFont__Begin(
        float *result,
        float a2,
        float a3,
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
        __int64 a15)
{
  __int64 v15; // x30
  float v16; // s0
  float v17; // s1
  float v18; // s4
  float v19; // s2
  float v20; // s0
  __int64 v21; // x0
  __int64 v22; // x1
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s3
  float v27; // s4
  float v28; // s5
  float v29; // s6
  float v30; // s7

  if ( result != nullptr )
  {
    if ( a2 <= 0.0 )
      a2 = 1.0;
    if ( a3 <= 0.0 )
      a3 = 1.0;
    v16 = a3 / a2;
    v17 = v16 * a4;
    v18 = v16 * a6;
    result[14] = v16;
    v19 = (float)(v16 * a4) * 0.72;
    result[7] = v17;
    result[8] = v16 * a5;
    if ( a7 <= 0.0 )
      v20 = v19;
    else
      v20 = v16 * a7;
    result[9] = v20;
    result[10] = v18;
  }
  else
  {
    *(&a15 - 2) = v15;
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return (float *)GrahamVR_Admin_GrahamAdminFont__AddGlyph(v21, v22, v23, v24, v25, v26, v27, v28, v29, v30);
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamAdminFont :: internal void AddGlyph(uint code, float bearingX, float bearingY, float advance, float rx, float ry, float rw, float rh, float pad, float atlasWidth, float atlasHeight)
// RVA 0x2F99D8C-0x2F99E78
__int64 __fastcall GrahamVR_Admin_GrahamAdminFont__AddGlyph(
        __int64 result,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        double a11,
        double a12,
        float a13,
        float a14)
{
  unsigned int v20; // w8
  __int64 v21; // x10
  bool v23; // w9
  float v24; // s20
  __int64 v25; // x8
  float v26; // s0
  float v27; // s1
  __int64 v28; // x0

  if ( a2 == 8230 )
    v20 = 128;
  else
    v20 = -1;
  if ( a2 >= 0x80 )
  {
    if ( a2 != 8230 )
      return result;
  }
  else
  {
    v20 = a2;
  }
  v21 = *(_QWORD *)(result + 16);
  v23 = a9 > 0.0 && a8 > 0.0;
  if ( v21 == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  else if ( v20 < *(_DWORD *)(v21 + 24) )
  {
    v24 = *(float *)(result + 56);
    v25 = v21 + 40LL * v20;
    v26 = (float)(a3 - a10) * v24;
    v27 = (float)(a4 + a10) * v24;
    *(_BYTE *)(v25 + 32) = 1;
    *(_BYTE *)(v25 + 33) = v23;
    *(_WORD *)(v25 + 34) = 0;
    *(float *)(v25 + 36) = v26;
    *(float *)(v25 + 40) = v27;
    *(float *)(v25 + 68) = v24 * a5;
    *(float *)(v25 + 44) = v26 + (float)((float)((float)(a10 + a10) + a8) * v24);
    *(float *)(v25 + 48) = v27 - (float)((float)((float)(a10 + a10) + a9) * v24);
    *(float *)(v25 + 52) = (float)(a6 - a10) / a13;
    *(float *)(v25 + 56) = (float)((float)(a7 + a9) + a10) / a14;
    *(float *)(v25 + 60) = (float)((float)(a6 + a8) + a10) / a13;
    *(float *)(v25 + 64) = (float)(a7 - a10) / a14;
    return result;
  }
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_Admin_GrahamAdminFont__Finish(v28);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: internal void Finish()
// RVA 0x2F99E78-0x2F99EA8
__int64 __fastcall GrahamVR_Admin_GrahamAdminFont__Finish(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x0

  v1 = *(_QWORD *)(result + 16);
  if ( v1 != 0 )
  {
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFC0) != 0 )
    {
      *(_BYTE *)(result + 24) = *(_BYTE *)(v1 + 2552);
      return result;
    }
  }
  else
  {
    result = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_Admin_GrahamAdminFont__Get(v2);
}


// ===== GrahamVR.Admin.GrahamAdminFont :: internal GrahamAdminFont.Glyph Get(char c)
// RVA 0x2F99EA8-0x2F99F40
__int64 __usercall GrahamVR_Admin_GrahamAdminFont__Get@<X0>(
        __int64 result@<X0>,
        unsigned __int16 a2@<W1>,
        __int64 a3@<X8>)
{
  unsigned int v3; // w10
  __int64 v4; // x9
  unsigned int v5; // w11
  __int64 v6; // x10
  __int64 v7; // x10
  char v8; // w12
  char v9; // t1
  __int128 v10; // q0
  __int128 v11; // q1
  __int128 v12; // q0
  __int128 v13; // q1
  __int64 v14; // x9
  __int64 v15; // x0

  v3 = 63;
  v4 = *(_QWORD *)(result + 16);
  if ( a2 == 8230 )
    v3 = 128;
  if ( (a2 & 0xFF80) == 0 )
    v3 = a2;
  if ( v4 != 0 )
  {
    v5 = *(_DWORD *)(v4 + 24);
    if ( v3 < v5 )
    {
      v6 = v4 + 40LL * v3;
      v9 = *(_BYTE *)(v6 + 32);
      v7 = v6 + 32;
      v8 = v9;
      if ( (v9 & 1) != 0 )
      {
        v12 = *(_OWORD *)(v7 + 1);
        v13 = *(_OWORD *)(v7 + 17);
        v14 = *(_QWORD *)(v7 + 32);
        *(_BYTE *)a3 = v8;
        *(_OWORD *)(a3 + 1) = v12;
        *(_OWORD *)(a3 + 17) = v13;
        *(_QWORD *)(a3 + 32) = v14;
        return result;
      }
      if ( v5 > 0x3F )
      {
        v10 = *(_OWORD *)(v4 + 2552);
        v11 = *(_OWORD *)(v4 + 2568);
        *(_QWORD *)(a3 + 32) = *(_QWORD *)(v4 + 2584);
        *(_OWORD *)a3 = v10;
        *(_OWORD *)(a3 + 16) = v11;
        return result;
      }
    }
    result = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return GrahamVR_Admin_GrahamVRAdminDrawList___ctor(v15);
}


