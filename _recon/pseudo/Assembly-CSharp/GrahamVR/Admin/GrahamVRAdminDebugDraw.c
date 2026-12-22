// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public void .ctor(Material source, int layer)
// RVA 0x2F97C64-0x2F97EEC
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw___ctor(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // x23
  _QWORD *v7; // x20
  __int64 v8; // x23
  _QWORD *v9; // x22
  __int64 v10; // x23
  _QWORD *v11; // x19
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0

  if ( (unk_6E34A4A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamAdminVertex___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ZTest);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrahamAdminPanel_Debug_Lines);
    unk_6E34A4A = 1;
  }
  a1[5] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_GrahamVR_Admin_GrahamAdminVertex___TypeInfo, 2048);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5);
  ((void (__fastcall *)(_QWORD *, _QWORD))System_Object___ctor)(a1, 0);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
    v6,
    StringLiteral_GrahamAdminPanel_Debug_Lines,
    0);
  a1[2] = v6;
  v7 = a1 + 2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 2, v6);
  if ( a1[2] != 0 )
  {
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(a1[2], a3, 0);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v8, 0);
    a1[3] = v8;
    v9 = a1 + 3;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 3, v8);
    if ( a1[3] != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__set_name)(
        a1[3],
        StringLiteral_GrahamAdminPanel_Debug_Lines,
        0);
      if ( *v9 != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Mesh__MarkDynamic)(*v9, 0);
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor_0)(v10, a2, 0);
        a1[4] = v10;
        v11 = a1 + 4;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v11, v10);
        if ( *v11 != 0 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__set_name)(
            *v11,
            StringLiteral_GrahamAdminPanel_Debug_Lines,
            0);
          if ( *v11 != 0 )
          {
            ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Material__set_renderQueue)(*v11, 3090, 0);
            if ( *v11 != 0 )
            {
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, float))UnityEngine_Material__SetFloat)(
                *v11,
                StringLiteral__ZTest,
                0,
                4.0);
              if ( *v7 != 0 )
              {
                v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                        *v7,
                        M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
                if ( v12 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v12, *v9, 0);
                  if ( *v7 != 0 )
                  {
                    v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                            *v7,
                            M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
                    if ( v13 != 0 )
                    {
                      v14 = v13;
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                        v13,
                        *v11,
                        0);
                      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminPanel_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      GrahamVR_Admin_GrahamVRAdminPanel__ConfigureRenderer(v14, 0);
                      if ( *v7 != 0 )
                        JUMPOUT(0x62F1A18);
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
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminDebugDraw__get_LineCount(v15);
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public int get_LineCount()
// RVA 0x2F97EEC-0x2F97F00
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__get_LineCount(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 48) / 2);
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public bool get_XRay()
// RVA 0x2F97F00-0x2F97F08
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__get_XRay(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 56);
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public void set_XRay(bool value)
// RVA 0x2F97F08-0x2F97F80
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__set_XRay(__int64 a1, char a2)
{
  char v3; // w21
  __int64 v4; // x0
  __int64 v5; // x0

  v3 = a2 & 1;
  if ( (unk_6E34A4B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ZTest);
    unk_6E34A4B = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 56) = v3;
  if ( v4 != 0 )
    JUMPOUT(0x62C1000);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(v5);
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public void Line(Vector3 a, Vector3 b, Color32 color)
// RVA 0x2F97F80-0x2F980F8
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
        __int64 a1,
        int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 result; // x0
  __int64 v17; // x8
  int v18; // w8
  int v19; // w8
  __int64 v20; // x1
  __int64 v21; // x9
  int *v22; // x10
  unsigned int v23; // w8
  int v24; // s0
  int v25; // s1
  int v26; // s2
  int v27; // s3
  __int64 v28; // x8
  unsigned int v29; // w8
  __int64 v30; // x9
  __int64 v31; // x8
  __int64 v32; // x0

  if ( (unk_6E34A4C & 1) == 0 )
  {
    ((void (__fastcall *)(int *))unk_2D83938)(&M_Method_System_Array_Resize_GrahamAdminVertex___);
    unk_6E34A4C = 1;
  }
  result = a1 + 40;
  v17 = *(_QWORD *)(a1 + 40);
  if ( v17 != 0 )
  {
    v18 = *(_DWORD *)(v17 + 24);
    if ( *(_DWORD *)(a1 + 48) + 2 > v18 )
    {
      if ( v18 > 59999 )
        return result;
      v19 = 2 * v18;
      if ( v19 >= 60000 )
        v20 = 60000;
      else
        v20 = (unsigned int)v19;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__Resize_GrahamAdminVertex_)(
                 result,
                 v20,
                 *(_QWORD *)&M_Method_System_Array_Resize_GrahamAdminVertex___);
    }
    if ( unk_6E348C0 == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector4_TypeInfo);
      unk_6E348C0 = 1;
    }
    v21 = *(_QWORD *)(a1 + 40);
    v22 = *(int **)(M_UnityEngine_Vector4_TypeInfo + 184LL);
    v23 = *(_DWORD *)(a1 + 48);
    v24 = *v22;
    v25 = v22[1];
    v26 = v22[2];
    v27 = v22[3];
    *(_DWORD *)(a1 + 48) = v23 + 1;
    if ( v21 != 0 )
    {
      if ( v23 >= *(_DWORD *)(v21 + 24) )
      {
LABEL_19:
        v32 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Admin_GrahamVRAdminDebugDraw__Ray(v32);
      }
      v28 = v21 + 40LL * (int)v23;
      *(float *)(v28 + 32) = a3;
      *(float *)(v28 + 36) = a4;
      *(float *)(v28 + 40) = a5;
      *(_DWORD *)(v28 + 44) = a2;
      *(_DWORD *)(v28 + 48) = v24;
      *(_DWORD *)(v28 + 52) = v25;
      *(_DWORD *)(v28 + 56) = v26;
      *(_DWORD *)(v28 + 60) = v27;
      *(_QWORD *)(v28 + 64) = 0;
      v29 = *(_DWORD *)(a1 + 48);
      v30 = *(_QWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 48) = v29 + 1;
      if ( v30 != 0 )
      {
        if ( v29 >= *(_DWORD *)(v30 + 24) )
          goto LABEL_19;
        v31 = v30 + 40LL * (int)v29;
        *(float *)(v31 + 32) = a6;
        *(float *)(v31 + 36) = a7;
        *(float *)(v31 + 40) = a8;
        *(_DWORD *)(v31 + 44) = a2;
        *(_DWORD *)(v31 + 48) = v24;
        *(_DWORD *)(v31 + 52) = v25;
        *(_DWORD *)(v31 + 56) = v26;
        *(_DWORD *)(v31 + 60) = v27;
        *(_QWORD *)(v31 + 64) = 0;
        return result;
      }
    }
  }
  result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  goto LABEL_19;
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public void Ray(Vector3 origin, Vector3 vector, Color32 color)
// RVA 0x2F980F8-0x2F9810C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__Ray(
        __int64 a1,
        int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  return GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, a3, a4, a5, a3 + a6, a4 + a7, a5 + a8);
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public void Circle(Vector3 center, Vector3 axisA, Vector3 axisB, float radius, Color32 color, int segments = 20)
// RVA 0x2F9810C-0x2F9826C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__Circle(
        __int64 result,
        int a2,
        int a3,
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
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        float a38,
        float a39)
{
  float v37; // s12
  __int64 v40; // x21
  int v41; // w22
  float v42; // s11
  float v43; // s10
  float v44; // s9
  float v45; // s8
  float v46; // s15
  float v47; // s14
  __int64 v48; // [xsp+8h] [xbp+8h]
  float v49; // [xsp+10h] [xbp+10h]
  float v50; // [xsp+14h] [xbp+14h]

  if ( a3 >= 1 )
  {
    v37 = a39;
    v40 = result;
    v41 = 1;
    v42 = a6 + (float)(a9 * a39);
    v43 = a5 + (float)(a8 * a39);
    v44 = a4 + (float)(a7 * a39);
    v49 = a38;
    v50 = (float)a3;
    v48 = a37;
    do
    {
      ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
        (char *)&a32 + 4,
        &a32,
        (float)((float)((float)v41 * 3.1416) + (float)((float)v41 * 3.1416)) / v50);
      v45 = a4 + (float)((float)((float)(a7 * *(float *)&a32) + (float)(*(float *)&v48 * *((float *)&a32 + 1))) * v37);
      v46 = a5
          + (float)((float)((float)(a8 * *(float *)&a32) + (float)(*((float *)&v48 + 1) * *((float *)&a32 + 1))) * v37);
      v47 = a6 + (float)((float)((float)(a9 * *(float *)&a32) + (float)(v49 * *((float *)&a32 + 1))) * v37);
      result = GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(v40, a2, v44, v43, v42, v45, v46, v47);
      v44 = v45;
      v43 = v46;
      ++v41;
      v42 = v47;
    }
    while ( v41 <= a3 );
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public void WireSphere(Vector3 center, float radius, Color32 color, int segments = 20)
// RVA 0x2F9826C-0x2F98480
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__WireSphere(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7

  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  if ( unk_6E343E5 == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E5 = 1;
  }
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Circle(a1, a2, a3, a4, a5, a6, a7, a8);
  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  if ( unk_6E343E6 == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E6 = 1;
  }
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Circle(a1, a2, a3, v11, v12, v13, v14, v15);
  if ( unk_6E343E5 == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E5 = 1;
  }
  if ( unk_6E343E6 == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343E6 = 1;
  }
  return GrahamVR_Admin_GrahamVRAdminDebugDraw__Circle(a1, a2, a3, v16, v17, v18, v19, v20);
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public void WireBox(Vector3 center, Quaternion rotation, Vector3 size, Color32 color)
// RVA 0x2F98480-0x2F9881C
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__WireBox(
        __int64 a1,
        int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        double a10,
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
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        float a42)
{
  long double v47; // q0
  float v48; // s1
  float v49; // s2
  float v50; // s9
  long double v51; // q0
  float v52; // s10
  float v53; // s1
  float v54; // s8
  float v55; // s2
  float v56; // s15
  float v57; // s0
  float v58; // s17
  float v59; // s3
  float v60; // s20
  float v61; // s18
  float v62; // s19
  float v63; // s4
  float v64; // s21
  float v65; // s5
  float v66; // s6
  float v67; // s7
  float v68; // s22
  float v69; // s16
  float v70; // s11
  float v71; // s14
  float v72; // s1
  float v73; // s8
  float v74; // s10
  float v75; // s2
  float v76; // s9
  float v77; // s12
  float v78; // s13
  float v79; // s15
  float v81; // [xsp+8h] [xbp+8h]
  float v82; // [xsp+Ch] [xbp+Ch]
  float v83; // [xsp+10h] [xbp+10h]
  float v84; // [xsp+14h] [xbp+14h]
  float v85; // [xsp+18h] [xbp+18h]
  float v86; // [xsp+20h] [xbp+20h]
  float v87; // [xsp+2Ch] [xbp+2Ch]
  float v88; // [xsp+30h] [xbp+30h]
  float v89; // [xsp+34h] [xbp+34h]
  float v90; // [xsp+3Ch] [xbp+3Ch]
  float v91; // [xsp+40h] [xbp+40h]
  float v92; // [xsp+44h] [xbp+44h]
  float v93; // [xsp+48h] [xbp+48h]
  float v94; // [xsp+4Ch] [xbp+4Ch]
  float v95; // [xsp+50h] [xbp+50h]
  float v96; // [xsp+54h] [xbp+54h]
  float v97; // [xsp+54h] [xbp+54h]
  float v98; // [xsp+58h] [xbp+58h]
  float v99; // [xsp+58h] [xbp+58h]
  float v101; // [xsp+5Ch] [xbp+5Ch]
  float v103; // [xsp+A8h] [xbp+A8h]
  float v105; // [xsp+ACh] [xbp+ACh]

  v47 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, double, double))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a6,
          a7,
          a8,
          a9,
          *(float *)&a41 * 0.5,
          0.0,
          0.0);
  v96 = v48;
  v98 = *(float *)&v47;
  v50 = v49;
  v51 = ((long double (__fastcall *)(_QWORD, float, float, float, float, double, float, double))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a6,
          a7,
          a8,
          a9,
          0.0,
          *((float *)&a41 + 1) * 0.5,
          0.0);
  v52 = *(float *)&v51;
  v54 = v53;
  v56 = v55;
  v57 = ((float (__fastcall *)(_QWORD, float, float, float, float, double, double, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a6,
          a7,
          a8,
          a9,
          0.0,
          0.0,
          a42 * 0.5);
  v58 = (float)(a3 - v98) - v52;
  v59 = (float)(a3 - v98) + v52;
  v60 = (float)(a3 + v98) - v52;
  v61 = (float)(a4 - v96) - v54;
  v62 = (float)(a5 - v50) - v56;
  v63 = (float)(a4 - v96) + v54;
  v64 = (float)(a4 + v96) - v54;
  v65 = (float)(a5 - v50) + v56;
  v66 = (float)(a3 + v98) + v52;
  v67 = (float)(a4 + v96) + v54;
  v68 = (float)(a5 + v50) - v56;
  v69 = (float)(a5 + v50) + v56;
  v70 = v58 + v57;
  v71 = v60 - v57;
  v73 = v61 + v72;
  v74 = v60 + v57;
  v76 = v68 - v75;
  v77 = v64 + v72;
  v78 = v68 + v75;
  v95 = v61 - v72;
  v97 = v58 - v57;
  v103 = v63 - v72;
  v105 = v59 - v57;
  v99 = v62 - v75;
  v79 = v64 - v72;
  v86 = v61 + v72;
  v88 = v64 - v72;
  v89 = v60 - v57;
  v101 = v65 - v75;
  v93 = v66 + v57;
  v94 = v62 + v75;
  v87 = v68 - v75;
  v81 = v67 - v72;
  v82 = v66 - v57;
  v92 = v67 + v72;
  v90 = v69 - v75;
  v91 = v69 + v75;
  v84 = v63 + v72;
  v85 = v59 + v57;
  v83 = v65 + v75;
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v58 - v57, v61 - v72, v62 - v75, v60 - v57, v64 - v72, v68 - v75);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v71, v79, v76, v74, v77, v78);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v74, v77, v78, v70, v73, v94);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v70, v73, v94, v97, v95, v99);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v105, v103, v101, v82, v81, v90);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v82, v81, v90, v93, v92, v91);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v93, v92, v91, v85, v84, v83);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v85, v84, v83, v105, v103, v101);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v97, v95, v99, v105, v103, v101);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v89, v88, v87, v82, v81, v90);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v74, v77, v78, v93, v92, v91);
  return GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v70, v86, v94, v85, v84, v83);
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public void WireCapsule(Vector3 a, Vector3 b, float radius, Color32 color)
// RVA 0x2F9881C-0x2F98D58
void __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__WireCapsule(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  float v15; // s8
  float v16; // s9
  float v17; // s10
  float v20; // s12
  float v21; // s0
  float v22; // s15
  float v23; // s14
  float *v24; // x8
  float v25; // s0
  float *v26; // x8
  float *v27; // x10
  float *v28; // x8
  float *v29; // x9
  float *v30; // x10
  float *v31; // x10
  float v32; // s11
  float v33; // s8
  float v34; // s9
  float v35; // s10
  float v36; // s12
  float v37; // s13
  float v38; // s15
  float v39; // s8
  float v40; // s9
  float v41; // s13
  float v42; // s0
  float v43; // s3
  float v44; // s15
  float v45; // s5
  float *v46; // x8
  float v47; // s13
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  float v53; // s9
  float v54; // s15
  float v56; // [xsp+24h] [xbp+24h]
  float v57; // [xsp+28h] [xbp+28h]
  float v58; // [xsp+2Ch] [xbp+2Ch]
  float v61; // [xsp+38h] [xbp+38h]
  float v62; // [xsp+3Ch] [xbp+3Ch]
  float v63; // [xsp+40h] [xbp+40h]
  float v65; // [xsp+48h] [xbp+48h]

  v15 = a6 - a3;
  v16 = a7 - a4;
  v17 = a8 - a5;
  v20 = (float)(v17 * v17) + (float)((float)(v15 * v15) + (float)(v16 * v16));
  if ( v20 <= 0.00000001 )
  {
    if ( unk_6E343E6 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E6 = 1;
    }
    v24 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v25 = v24[6];
    v22 = v24[7];
    v23 = v24[8];
  }
  else
  {
    if ( unk_6E3446D == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E3446D = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v21 = sqrtf(v20);
    if ( v21 > 0.00001 )
    {
      v22 = v16 / v21;
      v65 = v15 / v21;
      v23 = v17 / v21;
      goto LABEL_15;
    }
    if ( unk_6E343DF == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DF = 1;
    }
    v26 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v25 = *v26;
    v22 = v26[1];
    v23 = v26[2];
  }
  v65 = v25;
LABEL_15:
  if ( fabsf(v22) >= 0.9 )
  {
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
    }
    v31 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v28 = v31 + 15;
    v29 = v31 + 16;
    v30 = v31 + 17;
  }
  else
  {
    if ( unk_6E343E6 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E6 = 1;
    }
    v27 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v28 = v27 + 6;
    v29 = v27 + 7;
    v30 = v27 + 8;
  }
  v32 = v22;
  v33 = v22 * *v30;
  v34 = v23 * *v29;
  v35 = v23 * *v28;
  v36 = v65 * *v30;
  v37 = v65 * *v29;
  v38 = v22 * *v28;
  if ( unk_6E3446D == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E3446D = 1;
  }
  v39 = v33 - v34;
  v40 = v35 - v36;
  v41 = v37 - v38;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v42 = sqrtf((float)(v41 * v41) + (float)((float)(v39 * v39) + (float)(v40 * v40)));
  if ( v42 <= 0.00001 )
  {
    if ( unk_6E343DF == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DF = 1;
    }
    v46 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v43 = *v46;
    v44 = v46[1];
    v45 = v46[2];
  }
  else
  {
    v43 = v39 / v42;
    v44 = v40 / v42;
    v45 = v41 / v42;
  }
  v47 = v45;
  v58 = v45;
  v61 = (float)(v65 * v44) - (float)(v32 * v43);
  v62 = (float)(v23 * v43) - (float)(v65 * v45);
  v63 = v43;
  v56 = (float)(v32 * v45) - (float)(v23 * v44);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Circle(a1, a2, 16, a11, a12, a13, a14, a15);
  v57 = v44;
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Circle(a1, a2, 16, v48, v49, v50, v51, v52);
  v53 = v44 * a9;
  v54 = v47 * a9;
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
    a1,
    a2,
    a3 + (float)(v63 * a9),
    a4 + v53,
    a5 + v54,
    a6 + (float)(v63 * a9),
    a7 + v53,
    a8 + v54);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
    a1,
    a2,
    a3 - (float)(v63 * a9),
    a4 - v53,
    a5 - v54,
    a6 - (float)(v63 * a9),
    a7 - v53,
    a8 - v54);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
    a1,
    a2,
    a3 + (float)(v56 * a9),
    a4 + (float)(v62 * a9),
    a5 + (float)(v61 * a9),
    a6 + (float)(v56 * a9),
    a7 + (float)(v62 * a9),
    a8 + (float)(v61 * a9));
  GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(
    a1,
    a2,
    a3 - (float)(v56 * a9),
    a4 - (float)(v62 * a9),
    a5 - (float)(v61 * a9),
    a6 - (float)(v56 * a9),
    a7 - (float)(v62 * a9),
    a8 - (float)(v61 * a9));
  GrahamVR_Admin_GrahamVRAdminDebugDraw__HalfCircle(a1, a2, a6, a7, a8, v63, v57, v58);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__HalfCircle(a1, a2, a6, a7, a8, v56, v62, v61);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__HalfCircle(a1, a2, a3, a4, a5, v63, v57, v58);
  GrahamVR_Admin_GrahamVRAdminDebugDraw__HalfCircle(a1, a2, a3, a4, a5, v56, v62, v61);
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: private void HalfCircle(Vector3 center, Vector3 axisA, Vector3 axisB, float radius, Color32 color)
// RVA 0x2F98D58-0x2F98E94
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__HalfCircle(
        __int64 a1,
        int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        double a9,
        double a10,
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
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        float a36,
        float a37)
{
  float v35; // s12
  int v38; // w21
  float v39; // s9
  float v40; // s10
  float v41; // s11
  float v42; // s14
  float v43; // s15
  float v44; // s8
  __int64 result; // x0
  float v46; // [xsp+4h] [xbp+4h]
  float v47; // [xsp+8h] [xbp+8h]
  float v48; // [xsp+Ch] [xbp+Ch]

  v35 = a37;
  v38 = 1;
  v39 = a3 + (float)(a6 * a37);
  v40 = a4 + (float)(a7 * a37);
  v41 = a5 + (float)(a8 * a37);
  v47 = *((float *)&a35 + 1);
  v48 = *(float *)&a35;
  v46 = a36;
  do
  {
    ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
      (char *)&a22 + 4,
      &a22,
      (float)((float)v38 * 3.1416) * 0.125);
    v42 = a3 + (float)((float)((float)(a6 * *(float *)&a22) + (float)(v48 * *((float *)&a22 + 1))) * v35);
    v43 = a4 + (float)((float)((float)(a7 * *(float *)&a22) + (float)(v47 * *((float *)&a22 + 1))) * v35);
    v44 = a5 + (float)((float)((float)(a8 * *(float *)&a22) + (float)(v46 * *((float *)&a22 + 1))) * v35);
    result = GrahamVR_Admin_GrahamVRAdminDebugDraw__Line(a1, a2, v39, v40, v41, v42, v43, v44);
    v39 = v42;
    v40 = v43;
    ++v38;
    v41 = v44;
  }
  while ( v38 != 9 );
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: public void Collider(Collider collider, Color32 color)
// RVA 0x2F98E94-0x2F9941C
void __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__Collider(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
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
        unsigned __int64 a24)
{
  __int64 v27; // x0
  __int64 v28; // x21
  float v29; // s9
  float v30; // s1
  float v31; // s15
  float v32; // s2
  float v33; // s8
  __int64 v34; // x23
  __int64 v35; // x10
  __int64 v36; // x2
  __int64 v37; // x3
  __int64 v38; // x4
  __int64 v39; // x5
  __int64 v40; // x6
  __int64 v41; // x7
  __int64 v42; // x1
  __int64 v43; // x0
  __int64 v44; // x10
  __int64 v45; // x23
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 v51; // x10
  __int64 v52; // x23
  float v53; // s0
  float v54; // s10
  int v55; // w0
  float v56; // s0
  float v57; // s1
  float v58; // s8
  float v59; // s8
  float v60; // s0
  float v61; // s15
  float v62; // s9
  float v63; // s1
  float v64; // s10
  float v65; // s2
  float v66; // s14
  float v67; // s3
  float v68; // s1
  float v69; // s2
  __int64 v70; // x2
  __int64 v71; // x3
  __int64 v72; // x4
  __int64 v73; // x5
  __int64 v74; // x6
  __int64 v75; // x7
  __int64 v76; // x0

  if ( (unk_6E34A4D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_BoxCollider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_CapsuleCollider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SphereCollider_TypeInfo);
    unk_6E34A4D = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_65;
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
    if ( v27 == 0 )
      goto LABEL_65;
    v28 = v27;
    v29 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v27, 0);
    v31 = v30;
    v33 = v32;
    v34 = 0;
    v35 = *(unsigned __int8 *)(M_UnityEngine_BoxCollider_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) >= (unsigned int)v35 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v35 - 8) == M_UnityEngine_BoxCollider_TypeInfo )
        v34 = a2;
      else
        v34 = 0;
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0) & 1) != 0 )
    {
      a24 = __PAIR64__(LODWORD(v33), LODWORD(v31));
      if ( v34 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_BoxCollider__get_center)(v34, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v28, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v28, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_BoxCollider__get_size)(v34, 0);
        v42 = a3;
        v43 = a1;
LABEL_42:
        GrahamVR_Admin_GrahamVRAdminDebugDraw__WireBox(v43, v42, v36, v37, v38, v39, v40, v41);
        return;
      }
      goto LABEL_65;
    }
    v44 = *(unsigned __int8 *)(M_UnityEngine_SphereCollider_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) >= (unsigned int)v44 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v44 - 8) == M_UnityEngine_SphereCollider_TypeInfo )
        v45 = a2;
      else
        v45 = 0;
    }
    else
    {
      v45 = 0;
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0) & 1) != 0 )
    {
      if ( v45 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_SphereCollider__get_center)(v45, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v28, 0);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_SphereCollider__get_radius)(v45, 0);
        GrahamVR_Admin_GrahamVRAdminDebugDraw__WireSphere(a1, a3, 0x10u, v46, v47, v48, v49, v50);
        return;
      }
      goto LABEL_65;
    }
    v51 = *(unsigned __int8 *)(M_UnityEngine_CapsuleCollider_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)a2 + 304LL) >= (unsigned int)v51 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 200LL) + 8 * v51 - 8) == M_UnityEngine_CapsuleCollider_TypeInfo )
        v52 = a2;
      else
        v52 = 0;
    }
    else
    {
      v52 = 0;
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v52, 0, 0) & 1) == 0 )
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(&a12, a2, 0);
      if ( unk_6E343E4 == 0 )
      {
        ((void (__fastcall *)(void *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        unk_6E343E4 = 1;
      }
      v42 = a3;
      v43 = a1;
      goto LABEL_42;
    }
    if ( v52 == 0 )
    {
LABEL_65:
      v76 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Admin_GrahamVRAdminDebugDraw__Flush(v76);
      return;
    }
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v52, 0) != 0 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v52, 0) == 1 )
        ((void (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
      else
        ((void (__fastcall *)(_QWORD))unk_2EE99E4)(0);
    }
    else if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
    }
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v52, 0) != 0 )
    {
      if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v52, 0) == 1 )
        v53 = v31;
      else
        v53 = v33;
    }
    else
    {
      v53 = v29;
    }
    v54 = fabsf(v53);
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v52, 0) != 0 )
    {
      v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_direction)(v52, 0);
      v56 = fabsf(v29);
      if ( v55 != 1 )
      {
        v57 = fabsf(v31);
LABEL_58:
        if ( v56 <= v57 )
          v58 = v57;
        else
          v58 = v56;
        v59 = v58 * ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v52, 0);
        v60 = (float)((float)(v54
                            * ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_height)(v52, 0))
                    * 0.5)
            - v59;
        if ( v60 >= 0.0 )
          v61 = v60;
        else
          v61 = 0.0;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_center)(v52, 0);
        v62 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v28, 0);
        v64 = v63;
        v66 = v65;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v28, 0);
        v67 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0) * v61;
        GrahamVR_Admin_GrahamVRAdminDebugDraw__WireCapsule(
          a1,
          a3,
          v62 - v67,
          v64 - (float)(v68 * v61),
          v66 - (float)(v69 * v61),
          v62 + v67,
          v64 + (float)(v68 * v61),
          v66 + (float)(v69 * v61),
          v59,
          v70,
          v71,
          v72,
          v73,
          v74,
          v75);
        return;
      }
    }
    else
    {
      v56 = fabsf(v31);
    }
    v57 = fabsf(v33);
    goto LABEL_58;
  }
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: internal void Flush()
// RVA 0x2F9941C-0x2F99784
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__Flush(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17)
{
  int v18; // w8
  int v19; // w9
  int v20; // w21
  __int64 v21; // x20
  __int64 v22; // x0
  bool v23; // cc
  __int64 v24; // x21
  __int64 v25; // x9
  __int64 v26; // x8
  __int64 v27; // x22
  unsigned int *v28; // x8
  unsigned int v29; // s8
  unsigned int v30; // s9
  unsigned int v31; // s10
  float v32; // s12
  float32x2_t v33; // d11
  int v34; // w8
  __int64 result; // x0
  __int64 v36; // x0

  if ( (unk_6E34A4E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Mesh_SetIndexBufferData_ushort___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Mesh_SetVertexBufferData_GrahamAdminVertex___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ushort___TypeInfo);
    unk_6E34A4E = 1;
  }
  v18 = *(_DWORD *)(a1 + 48);
  a16 = 0u;
  a17 = 0u;
  a15 = 0u;
  if ( v18 != 0 )
  {
    v19 = *(_DWORD *)(a1 + 52);
    if ( v18 > v19 )
    {
      if ( v19 <= 1024 )
        v19 = 1024;
      do
      {
        v20 = v19;
        v19 *= 2;
      }
      while ( v20 < v18 );
      if ( v20 >= 60000 )
        v21 = 60000;
      else
        v21 = (unsigned int)v20;
      v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_ushort___TypeInfo, (unsigned int)v21);
      v23 = v20 < 1;
      v24 = v22;
      if ( !v23 )
      {
        if ( v22 != 0 )
        {
          v25 = *(unsigned int *)(v22 + 24);
          v26 = 0;
          while ( v25 != v26 )
          {
            *(_WORD *)(v22 + 32 + 2 * v26) = v26;
            if ( v21 == ++v26 )
              goto LABEL_16;
          }
          v22 = ((__int64 (*)(void))unk_2D83BE8)();
        }
        goto LABEL_41;
      }
LABEL_16:
      v27 = *(_QWORD *)(a1 + 24);
      v22 = M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 228LL) == 0 )
        v22 = ((__int64 (*)(void))unk_2D83AB4)();
      if ( v27 == 0 )
        goto LABEL_41;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetVertexBufferParams)(
        v27,
        (unsigned int)v21,
        *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Admin_GrahamVRAdminDrawList_TypeInfo + 184LL) + 8LL),
        0);
      v22 = *(_QWORD *)(a1 + 24);
      if ( v22 == 0 )
        goto LABEL_41;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Mesh__SetIndexBufferParams)(
        v22,
        (unsigned int)v21,
        0,
        0);
      v22 = *(_QWORD *)(a1 + 24);
      if ( v22 == 0 )
        goto LABEL_41;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetIndexBufferData_ushort_)(
        v22,
        v24,
        0,
        0,
        (unsigned int)v21,
        15,
        M_Method_UnityEngine_Mesh_SetIndexBufferData_ushort___);
      v22 = *(_QWORD *)(a1 + 24);
      if ( v22 == 0 )
        goto LABEL_41;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_subMeshCount)(v22, 1, 0);
      *(_DWORD *)(a1 + 52) = v21;
    }
    if ( unk_6E343DF == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DF = 1;
    }
    v28 = *(unsigned int **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v29 = *v28;
    v30 = v28[1];
    v31 = v28[2];
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
      v28 = *(unsigned int **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    v22 = *(_QWORD *)(a1 + 24);
    if ( v22 != 0 )
    {
      v32 = (float)(*((float *)v28 + 5) * 100000.0) * 0.5;
      v33.n64_u64[0] = vmul_f32(
                         vmul_f32(*(float32x2_t *)(v28 + 3), vdup_n_s32(0x47C35000u)),
                         (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, __int64, _QWORD))UnityEngine_Mesh__SetVertexBufferData_GrahamAdminVertex_)(
        v22,
        *(_QWORD *)(a1 + 40),
        0,
        0,
        *(unsigned int *)(a1 + 48),
        0,
        15,
        M_Method_UnityEngine_Mesh_SetVertexBufferData_GrahamAdminVertex___);
      ((void (__fastcall *)(__int128 *, _QWORD, _QWORD, __int64, _QWORD))UnityEngine_Rendering_SubMeshDescriptor___ctor)(
        &a15,
        0,
        *(unsigned int *)(a1 + 48),
        3,
        0);
      v34 = *(_DWORD *)(a1 + 48);
      v22 = *(_QWORD *)(a1 + 24);
      *(_QWORD *)&a15 = __PAIR64__(v30, v29);
      DWORD2(a15) = v31;
      HIDWORD(a17) = v34;
      *(float32x2_t *)((char *)&a15 + 12) = v33;
      *((float *)&a16 + 1) = v32;
      if ( v22 != 0 )
      {
        a12 = a15;
        a13 = a16;
        a14 = a17;
        ((void (__fastcall *)(__int64, _QWORD, __int128 *, __int64, _QWORD))UnityEngine_Mesh__SetSubMesh)(
          v22,
          0,
          &a12,
          15,
          0);
        v22 = *(_QWORD *)(a1 + 24);
        if ( v22 != 0 )
        {
          a10 = __PAIR64__(v30, v29);
          LODWORD(a11) = v31;
          *(float32x2_t *)((char *)&a11 + 4) = v33;
          *((float *)&a11 + 3) = v32;
          ((void (__fastcall *)(__int64, unsigned __int64 *, _QWORD))UnityEngine_Mesh__set_bounds)(v22, &a10, 0);
          v22 = *(_QWORD *)(a1 + 16);
          if ( v22 != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v22, 0);
            if ( (result & 1) != 0 )
            {
LABEL_34:
              *(_DWORD *)(a1 + 48) = 0;
              return result;
            }
            v22 = *(_QWORD *)(a1 + 16);
            if ( v22 != 0 )
            {
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v22, 1, 0);
              goto LABEL_34;
            }
          }
        }
      }
    }
LABEL_41:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
    return GrahamVR_Admin_GrahamVRAdminDebugDraw__Destroy(v36);
  }
  v22 = *(_QWORD *)(a1 + 16);
  if ( v22 == 0 )
    goto LABEL_41;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v22, 0);
  if ( (result & 1) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 16);
    if ( v22 != 0 )
      JUMPOUT(0x62F1A18);
    goto LABEL_41;
  }
  return result;
}


// ===== GrahamVR.Admin.GrahamVRAdminDebugDraw :: internal void Destroy()
// RVA 0x2F99784-0x2F997F8
void __fastcall GrahamVR_Admin_GrahamVRAdminDebugDraw__Destroy(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34A4F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34A4F = 1;
  }
  v2 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v2, 0);
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__Destroy_0)(*(_QWORD *)(a1 + 24), 0);
  JUMPOUT(0x62F80BC);
}


