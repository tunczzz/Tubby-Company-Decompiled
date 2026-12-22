// ===== GrahamVR.Admin.Modules.WorldPointer :: public static bool Raycast(GrahamVRAdminPanel panel, float maxDistance, bool triggers, out RaycastHit hit)
// RVA 0x2FD3E98-0x2FD40A4
// local variable allocation has failed, the output may be wrong!
__n128 __fastcall GrahamVR_Admin_Modules_WorldPointer__Raycast(
        float32x2_t *a1,
        char a2,
        _OWORD *a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        __int128 a14)
{
  __n128 result; // q0
  double v19; // d1
  long double v20; // q1
  float v21; // s13
  __int64 v22; // x0
  unsigned __int64 v23; // d14
  float32x2_t v24; // d9
  float v25; // s10
  __int64 v26; // x20
  char v27; // w0
  unsigned __int64 v28; // x8
  int32x2_t v29; // d0
  int v30; // w24
  unsigned int v31; // w21
  float32x2_t v32; // d11
  __int64 v33; // x0
  __int64 v34; // x0
  float32x2_t v35; // d0
  float v36; // s2
  unsigned __int32 v37; // s1
  __int64 v38; // x0
  __int64 v39; // x1
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3

  if ( (unk_6E34BF3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34BF3 = 1;
  }
  *(_OWORD *)((char *)a3 + 28) = 0u;
  *a3 = 0u;
  a3[1] = 0u;
  if ( a1 == nullptr )
    goto LABEL_28;
  if ( !GrahamVR_Admin_GrahamVRAdminPanel__get_HasPointer((__int64)a1) || a1[98].n64_u8[0] != 0 )
    return result;
  GrahamVR_Admin_GrahamVRAdminPanel__get_PointerRay(a1, (__int64)&a13, v19);
  v21 = *(float *)&a14;
  v22 = a1[94].n64_i64[0];
  v23 = a13;
  v24.n64_u64[0] = *(unsigned __int64 *)((char *)&a14 + 4);
  v25 = *((float *)&a14 + 3);
  if ( v22 != 0 )
  {
    GrahamVR_Admin_GrahamVRAdminRig__Refresh(v22);
    v26 = 0;
    if ( (v27 & 1) == 0 )
      goto LABEL_12;
    v28 = a1[94].n64_u64[0];
    if ( v28 != 0 )
    {
      v26 = *(_QWORD *)(v28 + 88);
      goto LABEL_12;
    }
LABEL_28:
    v38 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_WorldPointer__Cross(v38, v39, v40, v41, v42, v43);
  }
  v26 = 0;
LABEL_12:
  v29.n64_u64[0] = vdup_n_s32(0x3C23D70Au).n64_u64[0];
  LODWORD(v20) = 1008981770;
  v30 = 4;
  if ( (a2 & 1) != 0 )
    v31 = 2;
  else
    v31 = 1;
  v32.n64_u64[0] = vmul_f32(v24, v29).n64_u64[0];
  while ( 1 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a10 = v23;
    *(float *)&a11 = v21;
    *(__int64 *)((char *)&a11 + 4) = v24.n64_u64[0];
    *((float *)&a12 + 1) = v25;
    if ( (((__int64 (__fastcall *)(unsigned __int64 *, _OWORD *, __int64, _QWORD, _QWORD, float, long double))UnityEngine_Physics__Raycast_11)(
            &a10,
            a3,
            0xFFFFFFFFLL,
            v31,
            0,
            a4,
            v20)
        & 1) == 0 )
      return result;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0) & 1) != 0 )
      return result;
    v33 = ((__int64 (__fastcall *)(_OWORD *, _QWORD))UnityEngine_RaycastHit__get_collider)(a3, 0);
    if ( v33 == 0 )
      goto LABEL_28;
    v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v33, 0);
    if ( v34 == 0 )
      goto LABEL_28;
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v34, v26, 0) & 1) != 0 )
    {
      v35.n64_f32[0] = ((float (__fastcall *)(_OWORD *, _QWORD))UnityEngine_RaycastHit__get_point)(a3, 0);
      v21 = (float)(v25 * 0.01) + v36;
      v35.n64_u32[1] = v37;
      v23 = vadd_f32(v32, v35).n64_u64[0];
      result.n128_f32[0] = ((float (__fastcall *)(_OWORD *, _QWORD))UnityEngine_RaycastHit__get_distance)(a3, 0);
      a4 = a4 - result.n128_f32[0];
      if ( --v30 != 0 )
        continue;
    }
    return result;
  }
}


// ===== GrahamVR.Admin.Modules.WorldPointer :: public static void Cross(GrahamVRAdminDebugDraw lines, Vector3 p, float size, Color32 color)
// RVA 0x2FD40A4-0x2FD4220
__int64 __fastcall GrahamVR_Admin_Modules_WorldPointer__Cross(
        __int64 a1,
        int a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  float *v12; // x8
  float *v13; // x8
  float *v14; // x8

  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  if ( a1 != 0 )
  {
    v12 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
      a1,
      a2,
      a3 - (float)(v12[15] * a6),
      a4 - (float)(v12[16] * a6),
      a5 - (float)(v12[17] * a6),
      a3 + (float)(v12[15] * a6),
      a4 + (float)(v12[16] * a6),
      a5 + (float)(v12[17] * a6));
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v13 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
      a1,
      a2,
      a3 - (float)(v13[6] * a6),
      a4 - (float)(v13[7] * a6),
      a5 - (float)(v13[8] * a6),
      a3 + (float)(v13[6] * a6),
      a4 + (float)(v13[7] * a6),
      a5 + (float)(v13[8] * a6));
    if ( unk_6E343E5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E5 = 1;
    }
    v14 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    return GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
             a1,
             a2,
             a3 - (float)(v14[18] * a6),
             a4 - (float)(v14[19] * a6),
             a5 - (float)(v14[20] * a6),
             a3 + (float)(v14[18] * a6),
             a4 + (float)(v14[19] * a6),
             a5 + (float)(v14[20] * a6));
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_InspectorModule__get_Tab();
  }
}


