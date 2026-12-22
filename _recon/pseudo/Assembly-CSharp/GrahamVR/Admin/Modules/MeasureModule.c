// ===== GrahamVR.Admin.Modules.MeasureModule :: public void SetMeasuring(bool on)
// RVA 0x2FD4390-0x2FD4428
__int64 __fastcall GrahamVR_Admin_Modules_MeasureModule__SetMeasuring(
        __int64 result,
        char a2,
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v18; // x19
  char v19; // w21
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x2
  __int64 v25; // x3
  __int64 v26; // x4
  __int64 v27; // x5
  __int64 v28; // x6
  __int64 v29; // x7

  v18 = result;
  v19 = a2 & 1;
  if ( (unk_6E34C00 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_InspectorModule___);
    unk_6E34C00 = 1;
  }
  *(_BYTE *)(v18 + 33) = v19;
  if ( (a2 & 1) != 0 )
  {
    v20 = *(_QWORD *)(v18 + 24);
    if ( v20 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))GrahamVR_Admin_GrahamVRAdminPanel__GetModule_object_)(
                 v20,
                 M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_InspectorModule___);
      if ( result != 0 )
      {
        v21 = result;
        if ( (unk_6E34BF7 & 1) == 0 )
        {
          result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Admin_GrahamVRAdminPanel_GetModule_MeasureModule___);
          unk_6E34BF7 = 1;
        }
        *(_BYTE *)(v21 + 33) = 0;
      }
    }
    else
    {
      v22 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Admin_Modules_InspectorModule__OnGUI(
               v22,
               v23,
               v24,
               v25,
               v26,
               v27,
               v28,
               v29,
               a9,
               a10,
               a11,
               a12,
               a13,
               a14,
               a15,
               a16,
               a17);
    }
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.MeasureModule :: public override string get_Tab()
// RVA 0x2FD5DE0-0x2FD5E20
__int64 GrahamVR_Admin_Modules_MeasureModule__get_Tab()
{
  if ( (unk_6E34BFE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_World);
    unk_6E34BFE = 1;
  }
  return StringLiteral_World;
}


// ===== GrahamVR.Admin.Modules.MeasureModule :: public override string get_Name()
// RVA 0x2FD5E20-0x2FD5E60
__int64 GrahamVR_Admin_Modules_MeasureModule__get_Name()
{
  if ( (unk_6E34BFF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Measure);
    unk_6E34BFF = 1;
  }
  return StringLiteral_Measure;
}


// ===== GrahamVR.Admin.Modules.MeasureModule :: public override int get_Order()
// RVA 0x2FD5E60-0x2FD5E68
__int64 GrahamVR_Admin_Modules_MeasureModule__get_Order()
{
  return 25;
}


// ===== GrahamVR.Admin.Modules.MeasureModule :: public override bool get_DefaultOpen()
// RVA 0x2FD5E68-0x2FD5E70
__int64 GrahamVR_Admin_Modules_MeasureModule__get_DefaultOpen()
{
  return 0;
}


// ===== GrahamVR.Admin.Modules.MeasureModule :: public override void OnGUI(GrahamVRAdminGui gui)
// RVA 0x2FD5E70-0x2FD6400
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Admin_Modules_MeasureModule__OnGUI(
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
        __int128 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 DebugDraw; // x0
  int v24; // w8
  __int64 v25; // x21
  char v26; // w0
  char v27; // w22
  float v28; // s8
  float v29; // s1
  float v30; // s9
  float v31; // s2
  float v32; // s10
  __int64 v33; // x0
  long double v34; // q0
  float v35; // s8
  float v36; // s9
  float v37; // s10
  float v38; // s11
  float v39; // s1
  float v40; // s12
  __int64 v41; // x0
  float v42; // s2
  float v43; // s13
  float v44; // s0
  float v45; // s11
  float v46; // s13
  float v47; // s12
  float v48; // s8
  float v49; // s1
  float v50; // s9
  float v51; // s2
  float v52; // s10
  __int64 v53; // x8
  int v54; // w22
  int v55; // s0
  int v56; // s1
  int v57; // s2
  int v58; // w8
  int v59; // w8
  float v60; // s8
  float v61; // s9
  float v62; // s10
  __int64 v63; // x0
  float v64; // s8
  float v65; // s9
  float v66; // s10
  __int64 v67; // x0
  float v68; // s8
  float32x2_t v69; // d9
  float32x2_t v70; // d10
  float v71; // s11
  float32x2_t v72; // d0
  float v73; // s8
  float32x2_t v74; // d0
  float v75; // s8
  __int64 v76; // x0
  float v77; // [xsp+0h] [xbp+0h]
  unsigned __int64 v78; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34C01 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Aim_distance);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Measure_with_the_pointer);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Aim_off_the_panel_and_pull_the_trigger_on_two_points_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Distance);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Horizontal);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Live_length);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Clear__measure);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__m);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Height);
    unk_6E34C01 = 1;
  }
  BYTE4(a14) = *(_BYTE *)(a1 + 33);
  *(__int128 *)((char *)&a12 + 12) = 0u;
  a11 = 0u;
  a12 = 0u;
  if ( a2 == 0 )
    goto LABEL_52;
  if ( (GrahamVR_Admin_GrahamVRAdminGui__Toggle(a2, StringLiteral_Measure_with_the_pointer, (bool *)&a14 + 4) & 1) != 0 )
    GrahamVR_Admin_Modules_MeasureModule__SetMeasuring(a1, BYTE4(a14), v16, v17, v18, v19, v20, v21);
  v22 = *(_QWORD *)(a1 + 24);
  if ( v22 == 0 )
    goto LABEL_52;
  DebugDraw = GrahamVR_Admin_GrahamVRAdminPanel__get_DebugDraw(v22);
  v24 = *(unsigned __int8 *)(a1 + 33);
  v25 = DebugDraw;
  a11 = 0u;
  a12 = 0u;
  *(__int128 *)((char *)&a12 + 12) = 0u;
  if ( v24 != 0 )
  {
    v26 = GrahamVR_Admin_Modules_WorldPointer__Raycast(*(_QWORD *)(a1 + 24), 0, &a11, 200.0);
    if ( *(_BYTE *)(a1 + 33) != 0 )
    {
      v27 = v26;
      GrahamVR_Admin_GrahamVRAdminGui__TextDim(a2, StringLiteral_Aim_off_the_panel_and_pull_the_trigger_on_two_points_);
      if ( (v27 & 1) != 0 )
      {
        if ( v25 != 0 )
        {
          v28 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a11, 0);
          v30 = v29;
          v32 = v31;
          v33 = M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v33 = M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo;
          }
          *(__n128 *)&v34 = GrahamVR_Admin_Modules_WorldPointer__Cross(
                              v25,
                              **(unsigned int **)(v33 + 184),
                              v28,
                              v30,
                              v32,
                              0.05);
          if ( *(_DWORD *)(a1 + 36) == 1 )
          {
            v35 = *(float *)(a1 + 40);
            v36 = *(float *)(a1 + 44);
            v37 = *(float *)(a1 + 48);
            v38 = ((float (__fastcall *)(__int128 *, _QWORD, long double))UnityEngine_RaycastHit__get_point)(
                    &a11,
                    0,
                    v34);
            v40 = v39;
            v41 = M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo;
            v43 = v42;
            if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v41 = M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo;
            }
            GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
              v25,
              *(_DWORD *)(*(_QWORD *)(v41 + 184) + 8LL),
              v35,
              v36,
              v37,
              v38,
              v40,
              v43);
          }
        }
        v44 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a11, 0);
        GrahamVR_Admin_GrahamVRAdminGui__Value_3(a2, StringLiteral_Aim_distance, 2u, StringLiteral__m, v44);
        if ( *(_DWORD *)(a1 + 36) == 1 )
        {
          v45 = *(float *)(a1 + 40);
          v46 = *(float *)(a1 + 44);
          v47 = *(float *)(a1 + 48);
          v48 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a11, 0);
          v50 = v49;
          v52 = v51;
          if ( byte_6E343DF[1] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343DF[1] = 1;
          }
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Admin_GrahamVRAdminGui__Value_3(
            a2,
            StringLiteral_Live_length,
            3u,
            StringLiteral__m,
            sqrtf(
              (float)((float)(v47 - v52) * (float)(v47 - v52))
            + (float)((float)((float)(v45 - v48) * (float)(v45 - v48)) + (float)((float)(v46 - v50) * (float)(v46 - v50)))));
        }
        v53 = *(_QWORD *)(a1 + 24);
        if ( v53 != 0 )
        {
          if ( *(_BYTE *)(v53 + 785) != 0 )
          {
            v54 = *(_DWORD *)(a1 + 36);
            ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a11, 0);
            if ( v54 == 1 )
            {
              *(_DWORD *)(a1 + 52) = v55;
              *(_DWORD *)(a1 + 56) = v56;
              v58 = 2;
              *(_DWORD *)(a1 + 60) = v57;
            }
            else
            {
              v58 = 1;
              *(_DWORD *)(a1 + 40) = v55;
              *(_DWORD *)(a1 + 44) = v56;
              *(_DWORD *)(a1 + 48) = v57;
            }
            *(_DWORD *)(a1 + 36) = v58;
          }
          goto LABEL_29;
        }
LABEL_52:
        v76 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_Admin_Modules_MeasureModule__OnShutdown(v76);
        return;
      }
    }
  }
LABEL_29:
  v59 = *(_DWORD *)(a1 + 36);
  if ( v59 >= 1 && v25 != 0 )
  {
    v60 = *(float *)(a1 + 40);
    v61 = *(float *)(a1 + 44);
    v62 = *(float *)(a1 + 48);
    v63 = M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v63 = M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo;
    }
    GrahamVR_Admin_Modules_WorldPointer__Cross(v25, **(unsigned int **)(v63 + 184), v60, v61, v62, 0.06);
    v59 = *(_DWORD *)(a1 + 36);
  }
  if ( v59 == 2 )
  {
    if ( v25 != 0 )
    {
      v64 = *(float *)(a1 + 52);
      v65 = *(float *)(a1 + 56);
      v66 = *(float *)(a1 + 60);
      v67 = M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v67 = M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo;
      }
      GrahamVR_Admin_Modules_WorldPointer__Cross(v25, **(unsigned int **)(v67 + 184), v64, v65, v66, 0.06);
      GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
        v25,
        *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo + 184LL) + 4LL),
        *(float *)(a1 + 40),
        *(float *)(a1 + 44),
        *(float *)(a1 + 48),
        *(float *)(a1 + 52),
        *(float *)(a1 + 56),
        *(float *)(a1 + 60));
    }
    v68 = *(float *)(a1 + 60);
    v69.n64_u64[0] = *(unsigned __int64 *)(a1 + 52);
    v70.n64_u64[0] = *(unsigned __int64 *)(a1 + 40);
    v71 = *(float *)(a1 + 48);
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v72.n64_u64[0] = vsub_f32(v69, v70).n64_u64[0];
    v73 = v68 - v71;
    v78 = v72.n64_u64[0];
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v72.n64_u64[0] = v78;
    }
    v74.n64_u64[0] = vmul_f32(v72, v72).n64_u64[0];
    v75 = v73 * v73;
    v77 = v74.n64_f32[0];
    GrahamVR_Admin_GrahamVRAdminGui__Value_3(
      a2,
      StringLiteral_Distance,
      3u,
      StringLiteral__m,
      sqrtf(vaddv_f32(v74) + v75));
    if ( unk_6E345ED == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E345ED = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Admin_GrahamVRAdminGui__Value_3(a2, StringLiteral_Horizontal, 3u, StringLiteral__m, sqrtf(v77 + v75));
    GrahamVR_Admin_GrahamVRAdminGui__Value_3(a2, StringLiteral_Height, 3u, StringLiteral__m, *((float *)&v78 + 1));
    v59 = *(_DWORD *)(a1 + 36);
  }
  if ( v59 >= 1 && (GrahamVR_Admin_GrahamVRAdminGui__Button(a2, StringLiteral_Clear__measure) & 1) != 0 )
    *(_DWORD *)(a1 + 36) = 0;
}


// ===== GrahamVR.Admin.Modules.MeasureModule :: public override void OnShutdown()
// RVA 0x2FD6400-0x2FD640C
__int64 __fastcall GrahamVR_Admin_Modules_MeasureModule__OnShutdown(__int64 result)
{
  *(_BYTE *)(result + 33) = 0;
  *(_DWORD *)(result + 36) = 0;
  return result;
}


// ===== GrahamVR.Admin.Modules.MeasureModule :: public void .ctor()
// RVA 0x2FD640C-0x2FD6414
void GrahamVR_Admin_Modules_MeasureModule___ctor()
{
  GrahamVR_Admin_GrahamVRAdminModule___ctor();
}


// ===== GrahamVR.Admin.Modules.MeasureModule :: private static void .cctor()
// RVA 0x2FD6414-0x2FD6480
__int64 GrahamVR_Admin_Modules_MeasureModule___cctor()
{
  __int64 result; // x0

  if ( (unk_6E34C02 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo);
    unk_6E34C02 = 1;
  }
  **(_DWORD **)(M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo + 184LL) = -9126;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo + 184LL) + 4LL) = -419430401;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Admin_Modules_MeasureModule_TypeInfo + 184LL) + 8LL) = 1862270975;
  return result;
}


