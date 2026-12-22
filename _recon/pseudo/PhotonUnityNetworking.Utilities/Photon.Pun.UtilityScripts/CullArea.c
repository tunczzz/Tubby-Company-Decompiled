// ===== Photon.Pun.UtilityScripts.CullArea :: public int get_CellCount()
// RVA 0x56AF318-0x56AF320
__int64 __fastcall Photon_Pun_UtilityScripts_CullArea__get_CellCount(__int64 a1)
{
  return *(unsigned int *)(a1 + 92);
}


// ===== Photon.Pun.UtilityScripts.CullArea :: private void set_CellCount(int value)
// RVA 0x56AF320-0x56AF328
__int64 __fastcall Photon_Pun_UtilityScripts_CullArea__set_CellCount(__int64 result, int a2)
{
  *(_DWORD *)(result + 92) = a2;
  return result;
}


// ===== Photon.Pun.UtilityScripts.CullArea :: public CellTree get_CellTree()
// RVA 0x56AF328-0x56AF330
__int64 __fastcall Photon_Pun_UtilityScripts_CullArea__get_CellTree(__int64 a1)
{
  return *(_QWORD *)(a1 + 96);
}


// ===== Photon.Pun.UtilityScripts.CullArea :: private void set_CellTree(CellTree value)
// RVA 0x56AF330-0x56AF338
void __fastcall Photon_Pun_UtilityScripts_CullArea__set_CellTree(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 96) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.UtilityScripts.CullArea :: public Dictionary<int, GameObject> get_Map()
// RVA 0x56AF338-0x56AF340
__int64 __fastcall Photon_Pun_UtilityScripts_CullArea__get_Map(__int64 a1)
{
  return *(_QWORD *)(a1 + 104);
}


// ===== Photon.Pun.UtilityScripts.CullArea :: private void set_Map(Dictionary<int, GameObject> value)
// RVA 0x56AF340-0x56AF348
void __fastcall Photon_Pun_UtilityScripts_CullArea__set_Map(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 104) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.UtilityScripts.CullArea :: private void Awake()
// RVA 0x56AF348-0x56AF354
__int64 __fastcall Photon_Pun_UtilityScripts_CullArea__Awake(__int64 a1)
{
  *(_BYTE *)(a1 + 114) = *(_BYTE *)(a1 + 32);
  return Photon_Pun_UtilityScripts_CullArea__CreateCellHierarchy();
}


// ===== Photon.Pun.UtilityScripts.CullArea :: private void CreateCellHierarchy()
// RVA 0x56AF354-0x56AF7A8
__int64 __fastcall Photon_Pun_UtilityScripts_CullArea__CreateCellHierarchy(
        float32x2_t *a1,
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
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x19
  __int64 result; // x0
  unsigned __int8 v15; // w21
  __int64 v16; // x0
  __int64 v17; // x20
  int v18; // w21
  __int64 v19; // x0
  float v20; // s8
  __int64 v21; // x0
  unsigned __int32 v22; // s1
  __int64 v23; // x0
  float v24; // s8
  __int64 v25; // x0
  unsigned __int64 v26; // d0
  unsigned __int32 v27; // s1
  unsigned __int64 v28; // d0
  float32x2_t v29; // d0
  float32x2_t v30; // d2
  float32x2_t v31; // d0
  float v32; // s1
  float v33; // s8
  __int64 v34; // x0
  unsigned __int32 v35; // s2
  __int64 v36; // x0
  float v37; // s8
  __int64 v38; // x0
  unsigned __int32 v39; // s0
  unsigned __int32 v40; // s1
  unsigned __int32 v41; // s2
  unsigned __int32 v42; // s0
  unsigned __int32 v43; // s1
  float v44; // s1
  float v45; // s2
  float v46; // s3
  float v47; // s4
  __int64 v48; // x21
  float32x2_t *v49; // x19
  __int64 v50; // x0

  if ( (unk_6E3FAEE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_CellTreeNode_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_CellTree_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_There_are_too_many_cells_created_by_your_subdivision_options);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Current_number_of_cells_is_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    unk_6E3FAEE = 1;
  }
  HIDWORD(a10) = 0;
  if ( (Photon_Pun_UtilityScripts_CullArea__IsCellCountAllowed(a1) & 1) != 0 )
  {
LABEL_19:
    v15 = a1[14].n64_u8[2];
    v16 = M_Photon_Pun_UtilityScripts_CellTreeNode_TypeInfo;
    a1[14].n64_u8[2] = v15 + 1;
    v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v17, 0);
    *(_BYTE *)(v17 + 16) = v15;
    *(_BYTE *)(v17 + 68) = 0;
    *(_QWORD *)(v17 + 72) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v17 + 72, 0);
    v18 = a1[14].n64_u8[0];
    v19 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v18 != 0 )
    {
      if ( v19 == 0 )
        goto LABEL_31;
      v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
      v21 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v21 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
      a1[8].n64_f32[0] = v20;
      a1[8].n64_u32[1] = v22;
      v23 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v23 == 0 )
        goto LABEL_31;
      v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v23, 0);
      v25 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v25 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v25, 0);
      v26 = a1[8].n64_u64[0];
      a1[9].n64_f32[0] = v24;
      a1[9].n64_u32[1] = v27;
      *(_DWORD *)(v17 + 28) = 0;
      *(_QWORD *)(v17 + 20) = v26;
      v28 = a1[9].n64_u64[0];
      *(_DWORD *)(v17 + 40) = 0;
      *(_QWORD *)(v17 + 32) = v28;
      v30.n64_u64[0] = a1[8].n64_u64[0];
      v29.n64_u64[0] = a1[9].n64_u64[0];
      *(_DWORD *)(v17 + 52) = 0;
      *(float32x2_t *)(v17 + 44) = vsub_f32(v30, vmul_f32(v29, (float32x2_t)0x3F0000003F000000LL));
      v31.n64_u64[0] = vadd_f32(a1[8], vmul_f32(a1[9], (float32x2_t)0x3F0000003F000000LL)).n64_u64[0];
      v32 = 0.0;
    }
    else
    {
      if ( v19 == 0 )
        goto LABEL_31;
      v33 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
      v34 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v34 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v34, 0);
      a1[8].n64_f32[0] = v33;
      a1[8].n64_u32[1] = v35;
      v36 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v36 == 0 )
        goto LABEL_31;
      v37 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v36, 0);
      v38 = ((__int64 (__fastcall *)(float32x2_t *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v38 == 0 )
        goto LABEL_31;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v38, 0);
      v39 = a1[8].n64_u32[0];
      v40 = a1[8].n64_u32[1];
      a1[9].n64_f32[0] = v37;
      a1[9].n64_u32[1] = v41;
      *(_DWORD *)(v17 + 24) = 0;
      *(_DWORD *)(v17 + 20) = v39;
      *(_DWORD *)(v17 + 28) = v40;
      v42 = a1[9].n64_u32[0];
      v43 = a1[9].n64_u32[1];
      *(_DWORD *)(v17 + 36) = 0;
      *(_DWORD *)(v17 + 32) = v42;
      *(_DWORD *)(v17 + 40) = v43;
      v44 = a1[9].n64_f32[0];
      v45 = a1[9].n64_f32[1];
      v46 = a1[8].n64_f32[0];
      v47 = a1[8].n64_f32[1];
      *(_DWORD *)(v17 + 48) = 0;
      *(float *)(v17 + 44) = v46 - (float)(v44 * 0.5);
      *(float *)(v17 + 52) = v47 - (float)(v45 * 0.5);
      v31.n64_u64[0] = v42;
      v32 = a1[8].n64_f32[1] + (float)(a1[9].n64_f32[1] * 0.5);
      v31.n64_f32[0] = a1[8].n64_f32[0] + (float)(a1[9].n64_f32[0] * 0.5);
    }
    *(float32x2_t *)(v17 + 56) = v31;
    *(float *)(v17 + 64) = v32;
    Photon_Pun_UtilityScripts_CullArea__CreateChildCells(a1, v17, 1);
    v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_CellTree_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v48, 0);
    *(_QWORD *)(v48 + 16) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 16, v17);
    a1[12].n64_u64[0] = v48;
    v49 = a1 + 12;
    result = ((__int64 (__fastcall *)(float32x2_t *, __int64))unk_2D838E4)(v49, v48);
    v49[2].n64_u8[1] = 0;
    return result;
  }
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Debug__get_isDebugBuild)(0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD))UnityEngine_Application__Quit_0)(0);
    goto LABEL_19;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
  if ( v11 == 0 )
  {
LABEL_31:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_32:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v11);
    return Photon_Pun_UtilityScripts_CullArea__OnDrawGizmos(v50);
  }
  v12 = v11;
  if ( *(_DWORD *)(v11 + 24) == 0 )
    goto LABEL_32;
  *(_QWORD *)(v11 + 32) = StringLiteral_There_are_too_many_cells_created_by_your_subdivision_options;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v11 + 32);
  HIDWORD(a10) = 250 - a1[4].n64_u8[0];
  v11 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_32;
  *(_QWORD *)(v12 + 40) = v11;
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 40, v11);
  if ( *(_DWORD *)(v12 + 24) <= 2u )
    goto LABEL_32;
  *(_QWORD *)(v12 + 48) = StringLiteral___Current_number_of_cells_is_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 48);
  HIDWORD(a10) = a1[11].n64_u32[1];
  v11 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
  if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_32;
  *(_QWORD *)(v12 + 56) = v11;
  v11 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 56, v11);
  if ( *(_DWORD *)(v12 + 24) <= 4u )
    goto LABEL_32;
  *(_QWORD *)(v12 + 64) = StringLiteral___44;
  ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 64);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v12, 0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogError)(v13, 0);
}


// ===== Photon.Pun.UtilityScripts.CullArea :: public void OnDrawGizmos()
// RVA 0x56AF7A8-0x56AF7E8
_BYTE *__fastcall Photon_Pun_UtilityScripts_CullArea__OnDrawGizmos(
        _BYTE *result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // w9
  _BYTE *v9; // x19
  __int64 v10; // x8

  v8 = (unsigned __int8)result[113];
  v9 = result;
  result[114] = result[32];
  if ( v8 != 0 )
    result = (_BYTE *)Photon_Pun_UtilityScripts_CullArea__CreateCellHierarchy(
                        (__int64)result,
                        a2,
                        a3,
                        a4,
                        a5,
                        a6,
                        a7,
                        a8);
  v10 = *((_QWORD *)v9 + 12);
  if ( v10 == 0 || *(_QWORD *)(v10 + 16) == 0 )
    v9[113] = 1;
  return result;
}


// ===== Photon.Pun.UtilityScripts.CullArea :: private void DrawCells()
// RVA 0x56AF7E8-0x56AF808
__int64 __fastcall Photon_Pun_UtilityScripts_CullArea__DrawCells(__int64 result)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(result + 96);
  if ( v1 == 0 || *(_QWORD *)(v1 + 16) == 0 )
    *(_BYTE *)(result + 113) = 1;
  return result;
}


// ===== Photon.Pun.UtilityScripts.CullArea :: private bool IsCellCountAllowed()
// RVA 0x56AF808-0x56AF89C
void __fastcall Photon_Pun_UtilityScripts_CullArea__IsCellCountAllowed(
        __int64 a1,
        long double a2,
        long double a3,
        long double a4)
{
  float32x2_t *v4; // x11
  __int64 v5; // x10
  __int64 v6; // x9
  __int64 v7; // x10
  float32x2_t *v8; // x11
  float32x2_t v9; // t1
  unsigned __int32 v10; // w9
  __int64 v11; // x0
  char v12; // w1
  char v13; // w2
  __int64 v14; // x3

  v4 = *(float32x2_t **)(a1 + 80);
  if ( v4 == nullptr )
  {
LABEL_10:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
    Photon_Pun_UtilityScripts_CellTreeNode___ctor_0(v11, v12, v13, v14);
    return;
  }
  v5 = v4[3].n64_i64[0];
  if ( (int)v5 >= 1 )
  {
    *(_QWORD *)&a2 = 0x100000001LL;
    *(_QWORD *)&a4 = 0x8000000080000000LL;
    *(int32x2_t *)&a3 = vdup_n_s32(0x7F800000u);
    v6 = (unsigned int)v5 & ~((int)v5 >> 31);
    v7 = (unsigned int)v4[3].n64_u64[0];
    v8 = v4 + 4;
    while ( v7 != 0 )
    {
      v9.n64_u64[0] = v8->n64_u64[0];
      ++v8;
      --v6;
      --v7;
      *(int32x2_t *)&a2 = vmul_s32(
                            vbsl_s8(vceq_f32(v9, *(float32x2_t *)&a3), (int8x8_t)0x8000000080000000LL, vcvt_s32_f32(v9)),
                            *(int32x2_t *)&a2);
      if ( v6 == 0 )
      {
        v10 = vmul_lane_s32(*(int32x2_t *)&a2, *(int32x2_t *)&a2, 1).n64_u32[0];
        goto LABEL_8;
      }
    }
    a1 = ((__int64 (__fastcall *)(long double, long double, long double))unk_2D83BE8)(a2, a3, a4);
    goto LABEL_10;
  }
  v10 = 1;
LABEL_8:
  *(_DWORD *)(a1 + 92) = v10;
}


// ===== Photon.Pun.UtilityScripts.CullArea :: private void CreateChildCells(CellTreeNode parent, int cellLevelInHierarchy)
// RVA 0x56AF8E4-0x56AFB54
void __fastcall Photon_Pun_UtilityScripts_CullArea__CreateChildCells(__int64 a1, float *a2, int a3)
{
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x8
  float v8; // s0
  float v9; // s1
  int v10; // w8
  int v11; // w24
  float v12; // s1
  int v13; // w25
  float v14; // s12
  float v15; // s8
  float v16; // s10
  float v17; // s11
  int v18; // w28
  float v19; // s0
  float v20; // s13
  float v21; // s14
  float v22; // s15
  char v23; // w29
  int v24; // w8
  __int64 v25; // x0
  char v26; // w23
  __int64 v27; // x22
  float v28; // s0
  float v29; // s1
  float v30; // s2
  float v31; // s3
  float v32; // s4
  float v33; // s0
  float v34; // s1
  float v35; // s2
  float v36; // s0
  float v37; // s1
  float v38; // s3
  float v39; // s2
  float v40; // s1
  float v41; // s0
  float v42; // s3
  float v43; // s0
  float v44; // s4
  __int64 v45; // x0
  __int64 v46; // x1
  int v47; // [xsp+Ch] [xbp+Ch]

  v5 = a1;
  if ( (unk_6E3FAEF & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_CellTreeNode_TypeInfo);
    unk_6E3FAEF = 1;
  }
  if ( *(_DWORD *)(v5 + 88) >= a3 )
  {
    v6 = *(_QWORD *)(v5 + 80);
    if ( v6 != 0 )
    {
      if ( (unsigned int)(a3 - 1) >= *(_DWORD *)(v6 + 24) )
      {
LABEL_26:
        v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
        Photon_Pun_UtilityScripts_CellTree___ctor_0(v45, v46);
        return;
      }
      v7 = v6 + 8LL * (a3 - 1);
      v8 = *(float *)(v7 + 32);
      v9 = *(float *)(v7 + 36);
      v10 = (int)v8;
      if ( v8 == INFINITY )
        v10 = 0x80000000;
      if ( v9 == INFINITY )
        v11 = 0x80000000;
      else
        v11 = (int)v9;
      if ( a2 != nullptr )
      {
        if ( v10 >= 1 )
        {
          v12 = a2[8];
          v13 = 0;
          v14 = (float)v11;
          v15 = v12 / (float)v10;
          v47 = v10;
          v16 = a2[5] + (float)(v12 * -0.5);
          v17 = v15 * 0.5;
          do
          {
            if ( v11 >= 1 )
            {
              v18 = 0;
              v19 = v16 + (float)(v15 * (float)v13);
              v20 = v17 + v19;
              v21 = (float)(v17 + v19) - v17;
              v22 = v17 + (float)(v17 + v19);
              do
              {
                v23 = *(_BYTE *)(v5 + 114);
                v24 = *(_DWORD *)(v5 + 88);
                v25 = M_Photon_Pun_UtilityScripts_CellTreeNode_TypeInfo;
                *(_BYTE *)(v5 + 114) = v23 + 1;
                if ( v24 == a3 )
                  v26 = 2;
                else
                  v26 = 1;
                v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v25);
                ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v27, 0);
                *(_BYTE *)(v27 + 16) = v23;
                *(_BYTE *)(v27 + 68) = v26;
                *(_QWORD *)(v27 + 72) = a2;
                ((void (__fastcall *)(__int64, float *))unk_2D838E4)(v27 + 72, a2);
                v28 = (float)v18;
                if ( *(_BYTE *)(v5 + 112) != 0 )
                {
                  v29 = a2[9];
                  v30 = a2[6];
                  v31 = 0.0;
                  *(_DWORD *)(v27 + 28) = 0;
                  v32 = v29 / v14;
                  *(_DWORD *)(v27 + 40) = 0;
                  *(float *)(v27 + 32) = v15;
                  *(float *)(v27 + 36) = v29 / v14;
                  v33 = (float)(v32 * 0.5) + (float)((float)(v30 - (float)(v29 * 0.5)) + (float)(v32 * v28));
                  *(float *)(v27 + 20) = v20;
                  *(float *)(v27 + 24) = v33;
                  v34 = v33 - (float)((float)(v29 / v14) * 0.5);
                  v35 = (float)(v32 * 0.5) + v33;
                  v36 = 0.0;
                }
                else
                {
                  v37 = a2[10];
                  v38 = a2[7];
                  *(float *)(v27 + 20) = v20;
                  *(_DWORD *)(v27 + 24) = 0;
                  v39 = v37 / v14;
                  *(_DWORD *)(v27 + 36) = 0;
                  v40 = v38 - (float)(v37 * 0.5);
                  v41 = v39 * v28;
                  v42 = v39 * 0.5;
                  *(float *)(v27 + 40) = v39;
                  v35 = 0.0;
                  v43 = v40 + v41;
                  v34 = 0.0;
                  v44 = v42 + v43;
                  v36 = (float)(v42 + v43) - v42;
                  v31 = v42 + v44;
                  *(float *)(v27 + 28) = v44;
                  *(float *)(v27 + 32) = v15;
                }
                *(float *)(v27 + 44) = v21;
                *(float *)(v27 + 48) = v34;
                *(float *)(v27 + 52) = v36;
                *(float *)(v27 + 56) = v22;
                *(float *)(v27 + 60) = v35;
                *(float *)(v27 + 64) = v31;
                Photon_Pun_UtilityScripts_CellTreeNode__AddChild((__int64)a2, v27);
                Photon_Pun_UtilityScripts_CullArea__CreateChildCells(v5, v27, (unsigned int)(a3 + 1));
                ++v18;
              }
              while ( v11 != v18 );
            }
            ++v13;
          }
          while ( v13 != v47 );
        }
        return;
      }
    }
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_26;
  }
}


// ===== Photon.Pun.UtilityScripts.CullArea :: public List<byte> GetActiveCells(Vector3 position)
// RVA 0x56AFC8C-0x56AFDC8
__int64 __fastcall Photon_Pun_UtilityScripts_CullArea__GetActiveCells(__int64 a1)
{
  __int64 v2; // x20
  __int64 ActiveCells; // x0
  __int64 v4; // x3
  __int64 v5; // x4
  __int64 v6; // x5
  __int64 v7; // x6
  __int64 v8; // x7
  __int64 v9; // x8
  unsigned int v10; // w19
  int v11; // w21
  __int64 v12; // x22
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7

  if ( (unk_6E3FAF0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_ByteComparer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__Sort__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte___ctor___1);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_byte__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_byte__TypeInfo);
    unk_6E3FAF0 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_byte__TypeInfo);
  ActiveCells = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_byte____ctor_0)(
                  v2,
                  0,
                  M_Method_System_Collections_Generic_List_byte___ctor___1);
  v9 = *(_QWORD *)(a1 + 96);
  if ( v9 != 0
    && (ActiveCells = *(_QWORD *)(v9 + 16)) != 0
    && (ActiveCells = Photon_Pun_UtilityScripts_CellTreeNode__GetActiveCells(
                        ActiveCells,
                        v2,
                        *(unsigned __int8 *)(a1 + 112),
                        v4,
                        v5,
                        v6,
                        v7,
                        v8),
        v2 != 0) )
  {
    v10 = *(_DWORD *)(a1 + 88) + 1;
    v11 = *(_DWORD *)(v2 + 24) - v10;
    if ( v11 >= 1 )
    {
      v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_ByteComparer_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v12, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))System_Collections_Generic_List_byte___Sort_1)(
        v2,
        v10,
        (unsigned int)v11,
        v12,
        M_Method_System_Collections_Generic_List_byte__Sort__);
    }
    return v2;
  }
  else
  {
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(ActiveCells);
    return Photon_Pun_UtilityScripts_CellTreeNode__GetActiveCells(v14, v15, v16, v17, v18, v19, v20, v21);
  }
}


// ===== Photon.Pun.UtilityScripts.CullArea :: public void .ctor()
// RVA 0x56B0074-0x56B01CC
void __fastcall Photon_Pun_UtilityScripts_CullArea___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v11; // x0

  if ( (unk_6E3FAF1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__0CA47679A8B48490B35902039B874DC32C465A4B547059C0D941091B7B72CB21);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__3BB048C6BCFB13ADB4230B15FDE86F7FCFA341C302CC263DFC9250D7877BABFB);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__7E8D5B72D290BA59F0EDBE3D6F961EEA1A534C250A6EF2CAC5B85C0C2111735F);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    unk_6E3FAF1 = 1;
  }
  v2 = M_int___TypeInfo;
  *(_BYTE *)(a1 + 32) = 1;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 4);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v3,
    M_Field__PrivateImplementationDetails__7E8D5B72D290BA59F0EDBE3D6F961EEA1A534C250A6EF2CAC5B85C0C2111735F,
    0);
  *(_QWORD *)(a1 + 40) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 8);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v4,
    M_Field__PrivateImplementationDetails__0CA47679A8B48490B35902039B874DC32C465A4B547059C0D941091B7B72CB21,
    0);
  *(_QWORD *)(a1 + 48) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 12);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v5,
    M_Field__PrivateImplementationDetails__3BB048C6BCFB13ADB4230B15FDE86F7FCFA341C302CC263DFC9250D7877BABFB,
    0);
  *(_QWORD *)(a1 + 56) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v5);
  __asm { FMOV            V0.2S, #25.0 }
  v11 = M_UnityEngine_Vector2___TypeInfo;
  *(_QWORD *)(a1 + 72) = _D0;
  *(_QWORD *)(a1 + 80) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v11, 3);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  JUMPOUT(0x62F49EC);
}


