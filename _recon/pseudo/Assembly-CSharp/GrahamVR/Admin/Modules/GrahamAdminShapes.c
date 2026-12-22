// ===== GrahamVR.Admin.Modules.GrahamAdminShapes :: public static void Destroy(GameObject go)
// RVA 0x2FBE9C8-0x2FBEB1C
__int64 __fastcall GrahamVR_Admin_Modules_GrahamAdminShapes__Destroy(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4

  if ( (unk_6E34B2A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34B2A = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a1 != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
             a1,
             M_Method_UnityEngine_GameObject_GetComponent_MeshFilter___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
      {
LABEL_17:
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        JUMPOUT(0x62F80BC);
      }
      if ( v3 != 0 )
      {
        v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v3, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
        {
          v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v3, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v5, 0);
        }
        goto LABEL_17;
      }
    }
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Admin_Modules_GrahamAdminShapes__Create(v6, v7, v8, v9, v10);
  }
  return result;
}


// ===== GrahamVR.Admin.Modules.GrahamAdminShapes :: public static GameObject Create(GrahamVRAdminPanel panel, PrimitiveType type, Color32 color, string name, bool collider)
// RVA 0x2FBEB1C-0x2FBED0C
__int64 __fastcall GrahamVR_Admin_Modules_GrahamAdminShapes__Create(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        char a5)
{
  __int64 v10; // x21
  __int64 v11; // x0
  int v12; // w8
  __int64 v13; // x24
  __int64 v14; // x23
  __int64 SharedShapeMaterial; // x0
  __int64 v17; // x0

  if ( (unk_6E34B29 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SphereCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    unk_6E34B29 = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v11 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v10, a4, 0);
  if ( v10 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v10, 0, 0);
    v12 = *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL);
    if ( a2 != 0 )
    {
      if ( v12 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v11 = GrahamVR_Admin_Modules_GrahamAdminShapes__BuildCube(a3);
    }
    else
    {
      if ( v12 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v11 = GrahamVR_Admin_Modules_GrahamAdminShapes__BuildSphere(a3, 16, 10);
    }
    v13 = v11;
    if ( v11 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v11, a4, 0);
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v10,
              M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
      if ( v11 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v11, v13, 0);
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v10,
                M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
        if ( v11 != 0 )
        {
          v14 = v11;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v11, 0, 0);
          v11 = M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
            v11 = ((__int64 (*)(void))unk_2D83AB4)();
          if ( a1 != 0 )
          {
            SharedShapeMaterial = GrahamVR_Admin_GrahamVRAdminPanel__get_SharedShapeMaterial(a1);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
              v14,
              SharedShapeMaterial,
              0);
            if ( (a5 & 1) == 0 )
              return v10;
            if ( a2 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v10,
                M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
              return v10;
            }
            v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v10,
                    M_Method_UnityEngine_GameObject_AddComponent_SphereCollider___);
            if ( v11 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_SphereCollider__set_radius)(v11, 0, 0.5);
              return v10;
            }
          }
        }
      }
    }
  }
  v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  return GrahamVR_Admin_Modules_GrahamVRExampleTool___ctor(v17);
}


// ===== GrahamVR.Admin.Modules.GrahamAdminShapes :: private static Mesh BuildCube(Color32 color)
// RVA 0x2FBEF60-0x2FBF560
__int64 __fastcall GrahamVR_Admin_Modules_GrahamAdminShapes__BuildCube(unsigned int a1)
{
  __int64 v1; // x20
  __int64 v2; // x8
  int v3; // w10
  __int64 v4; // x9
  int v5; // s1
  int v6; // w10
  __int64 v7; // x9
  int v8; // s1
  int v9; // w10
  __int64 v10; // x9
  int v11; // s1
  int v12; // w10
  __int64 v13; // x9
  int v14; // s1
  int v15; // w10
  __int64 v16; // x9
  int v17; // s1
  __int64 v18; // x8
  int v19; // s1
  __int64 v20; // x22
  __int64 v21; // x23
  __int64 v22; // x24
  unsigned __int64 v23; // x29
  __int64 v24; // x28
  float *v25; // x8
  float v26; // s8
  float v27; // s10
  float v28; // s9
  float *v29; // x10
  float *v30; // x8
  float *v31; // x9
  float *v32; // x10
  float *v33; // x10
  __int64 v34; // x26
  float v35; // s6
  float v36; // s16
  float *v37; // x8
  float v38; // s7
  __int64 v39; // x27
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  float v44; // s5
  float *v45; // x8
  unsigned __int64 v46; // x9
  __int64 v47; // x21
  float *v48; // x8
  __int64 v49; // x19
  unsigned __int64 v50; // x9
  float *v51; // x8
  int v52; // w0
  __int64 v53; // x8
  __int64 v54; // x9
  __int64 v55; // x9
  unsigned __int64 v56; // x8
  __int64 v57; // x10
  unsigned __int64 v58; // x9
  __int64 v59; // x19
  __int64 v61; // x0
  __int64 v62; // x1
  __int64 v63; // x2

  if ( (unk_6E34B2C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34B2C = 1;
  }
  v1 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 6);
  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  if ( v1 == 0 )
    goto LABEL_53;
  LODWORD(v2) = *(_DWORD *)(v1 + 24);
  if ( (_DWORD)v2 != 0 )
  {
    v3 = byte_6E3446D[129];
    v4 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v5 = *(_DWORD *)(v4 + 68);
    *(_QWORD *)(v1 + 32) = *(_QWORD *)(v4 + 60);
    *(_DWORD *)(v1 + 40) = v5;
    if ( v3 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v2 = *(_QWORD *)(v1 + 24);
      byte_6E3446D[129] = 1;
    }
    if ( (v2 & 0xFFFFFFFE) != 0 )
    {
      v6 = byte_6E343E6[0];
      v7 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v8 = *(_DWORD *)(v7 + 56);
      *(_QWORD *)(v1 + 44) = *(_QWORD *)(v7 + 48);
      *(_DWORD *)(v1 + 52) = v8;
      if ( v6 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        v2 = *(_QWORD *)(v1 + 24);
        byte_6E343E6[0] = 1;
      }
      if ( (unsigned int)v2 > 2 )
      {
        v9 = byte_6E3446D[2];
        v10 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v11 = *(_DWORD *)(v10 + 32);
        *(_QWORD *)(v1 + 56) = *(_QWORD *)(v10 + 24);
        *(_DWORD *)(v1 + 64) = v11;
        if ( v9 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          v2 = *(_QWORD *)(v1 + 24);
          byte_6E3446D[2] = 1;
        }
        if ( (v2 & 0xFFFFFFFC) != 0 )
        {
          v12 = unk_6E343E5;
          v13 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v14 = *(_DWORD *)(v13 + 44);
          *(_QWORD *)(v1 + 68) = *(_QWORD *)(v13 + 36);
          *(_DWORD *)(v1 + 76) = v14;
          if ( v12 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            v2 = *(_QWORD *)(v1 + 24);
            unk_6E343E5 = 1;
          }
          if ( (unsigned int)v2 > 4 )
          {
            v15 = byte_6E3446D[1];
            v16 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
            v17 = *(_DWORD *)(v16 + 80);
            *(_QWORD *)(v1 + 80) = *(_QWORD *)(v16 + 72);
            *(_DWORD *)(v1 + 88) = v17;
            if ( v15 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              LODWORD(v2) = *(_DWORD *)(v1 + 24);
              byte_6E3446D[1] = 1;
            }
            if ( (unsigned int)v2 > 5 )
            {
              v18 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v19 = *(_DWORD *)(v18 + 92);
              *(_QWORD *)(v1 + 92) = *(_QWORD *)(v18 + 84);
              *(_DWORD *)(v1 + 100) = v19;
              v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 24);
              v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 24);
              v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 36);
              v23 = 0;
              v24 = 8;
LABEL_23:
              if ( v23 < *(unsigned int *)(v1 + 24) )
              {
                v25 = (float *)(v1 + 12 * v23);
                v27 = v25[8];
                v26 = v25[9];
                v28 = v25[10];
                if ( fabsf(v26) <= 0.5 )
                {
                  if ( byte_6E343E6[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    byte_6E343E6[0] = 1;
                  }
                  v33 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v30 = v33 + 6;
                  v31 = v33 + 7;
                  v32 = v33 + 8;
                }
                else
                {
                  if ( unk_6E343DE == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    unk_6E343DE = 1;
                  }
                  v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v30 = v29 + 15;
                  v31 = v29 + 16;
                  v32 = v29 + 17;
                }
                if ( v20 == 0 )
                  goto LABEL_53;
                v34 = 4 * v23;
                if ( 4 * v23 < *(unsigned int *)(v20 + 24) )
                {
                  v35 = *v31;
                  v36 = *v30;
                  v37 = (float *)(v20 + 48 * v23);
                  v38 = *v32;
                  v39 = v34 | 1;
                  v40 = (float)(v27 * *v31) - (float)(v26 * v36);
                  v41 = v28 - *v32;
                  v42 = (float)(v26 * *v32) - (float)(v28 * *v31);
                  v43 = (float)(v28 * v36) - (float)(v27 * *v32);
                  v44 = v26 - *v31;
                  v37[8] = (float)((float)(v27 - v36) - v42) * 0.5;
                  v37[9] = (float)(v44 - v43) * 0.5;
                  v37[10] = (float)(v41 - v40) * 0.5;
                  if ( (v34 | 1uLL) < *(unsigned int *)(v20 + 24) )
                  {
                    v45 = (float *)(v20 + 12 * v39);
                    v46 = *(unsigned int *)(v20 + 24);
                    v47 = v34 | 2;
                    v45[8] = (float)((float)(v27 + v36) - v42) * 0.5;
                    v45[9] = (float)((float)(v26 + v35) - v43) * 0.5;
                    v45[10] = (float)((float)(v28 + v38) - v40) * 0.5;
                    if ( (v34 | 2uLL) < v46 )
                    {
                      v48 = (float *)(v20 + 12 * v47);
                      v49 = v34 | 3;
                      v48[8] = (float)((float)(v27 + v36) + v42) * 0.5;
                      v48[9] = (float)((float)(v26 + v35) + v43) * 0.5;
                      v50 = *(unsigned int *)(v20 + 24);
                      v48[10] = (float)((float)(v28 + v38) + v40) * 0.5;
                      if ( (v34 | 3uLL) < v50 )
                      {
                        v51 = (float *)(v20 + 12 * v49);
                        v51[8] = (float)((float)(v27 - v36) + v42) * 0.5;
                        v51[9] = (float)(v44 + v43) * 0.5;
                        v51[10] = (float)(v41 + v40) * 0.5;
                        if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        v52 = GrahamVR_Admin_Modules_GrahamAdminShapes__Shade(a1, v27, v26, v28);
                        if ( v21 == 0 )
                          goto LABEL_53;
                        v53 = 4;
                        v54 = v24;
                        while ( v54 - 8 < (unsigned __int64)*(unsigned int *)(v21 + 24) )
                        {
                          --v53;
                          *(_DWORD *)(v21 + 4 * v54++) = v52;
                          if ( v53 == 0 )
                          {
                            if ( v22 == 0 )
                              goto LABEL_53;
                            v55 = 6 * v23;
                            v56 = *(unsigned int *)(v22 + 24);
                            if ( 6 * v23 >= v56 )
                              break;
                            *(_DWORD *)(v22 + 24 * v23 + 32) = v34;
                            if ( (v55 | 1uLL) >= v56 )
                              break;
                            *(_DWORD *)(v22 + 4 * (v55 | 1) + 32) = v39;
                            if ( v55 + 2 >= v56 )
                              break;
                            *(_DWORD *)(v22 + 4 * (v55 + 2) + 32) = v47;
                            if ( v55 + 3 >= v56 )
                              break;
                            v57 = v55 + 4;
                            *(_DWORD *)(v22 + 4 * (v55 + 3) + 32) = v34;
                            if ( v55 + 4 >= v56 )
                              break;
                            v58 = v55 + 5;
                            *(_DWORD *)(v22 + 4 * v57 + 32) = v47;
                            if ( v58 >= v56 )
                              break;
                            ++v23;
                            v24 += 4;
                            *(_DWORD *)(v22 + 4 * v58 + 32) = v49;
                            if ( v23 != 6 )
                              goto LABEL_23;
                            v59 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v59, 0);
                            if ( v59 != 0 )
                            {
                              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_vertices)(
                                v59,
                                v20,
                                0);
                              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_colors32)(
                                v59,
                                v21,
                                0);
                              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_triangles)(
                                v59,
                                v22,
                                0);
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v59, 0);
                              return v59;
                            }
                            goto LABEL_53;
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
      }
    }
  }
  ((void (*)(void))unk_2D83BE8)();
LABEL_53:
  v61 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_GrahamAdminShapes__BuildSphere(v61, v62, v63);
}


// ===== GrahamVR.Admin.Modules.GrahamAdminShapes :: private static Mesh BuildSphere(Color32 color, int segments, int rings)
// RVA 0x2FBF560-0x2FBF8E0
__int64 __fastcall GrahamVR_Admin_Modules_GrahamAdminShapes__BuildSphere(
        unsigned int a1,
        int a2,
        int a3,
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
  int v15; // w24
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x22
  int v19; // w25
  int v20; // w26
  int v21; // w24
  __int64 v22; // kr00_8
  int v23; // w29
  float v24; // s11
  int v25; // w8
  __int64 v26; // x19
  float *v27; // x8
  float v28; // s10
  float v29; // s9
  float v30; // s1
  bool v31; // cc
  __int64 v32; // x23
  unsigned int v33; // w14
  int v34; // w8
  int v35; // w9
  unsigned int v36; // w11
  int v37; // w10
  int v38; // w12
  unsigned int v39; // w13
  unsigned int v40; // w14
  __int64 v41; // x15
  unsigned int v42; // w14
  unsigned int v43; // w15
  int v44; // w14
  unsigned int v45; // w15
  unsigned int v46; // w15
  __int64 v47; // x19
  __int64 v49; // x0
  float v50; // [xsp+8h] [xbp+8h]

  if ( (unk_6E34B2D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E34B2D = 1;
  }
  v15 = a2 + 1;
  v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Vector3___TypeInfo,
          (unsigned int)(v15 + v15 * a3));
  if ( v16 == 0 )
    goto LABEL_32;
  v17 = v16;
  v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
          M_UnityEngine_Color32___TypeInfo,
          *(unsigned int *)(v16 + 24));
  if ( (a3 & 0x80000000) == 0 )
  {
    v19 = 0;
    v20 = 0;
    v50 = (float)a3;
    while ( 1 )
    {
      v21 = a3;
      if ( (a2 & 0x80000000) == 0 )
        break;
LABEL_14:
      ++v20;
      a3 = v21;
      v31 = v20 <= v21;
      v15 = a2 + 1;
      v19 += a2 + 1;
      if ( !v31 )
        goto LABEL_15;
    }
    ((void (__fastcall *)(char *, __int64 *, float))sincosf)((char *)&a12 + 4, &a12, (float)((float)v20 * 3.1416) / v50);
    v22 = a12;
    v23 = 0;
    v24 = *(float *)&a12 * 0.5;
    while ( 1 )
    {
      v16 = ((__int64 (__fastcall *)(char *, __int64 *, float))sincosf)(
              (char *)&a11 + 4,
              &a11,
              (float)((float)v23 * 6.2832) / (float)a2);
      v25 = v19 + v23;
      if ( (unsigned int)(v19 + v23) >= *(_DWORD *)(v17 + 24) )
        break;
      v26 = v25;
      v27 = (float *)(v17 + 12LL * v25);
      v28 = *((float *)&v22 + 1) * *(float *)&a11;
      v29 = *((float *)&v22 + 1) * *((float *)&a11 + 1);
      v30 = (float)(*((float *)&v22 + 1) * *((float *)&a11 + 1)) * 0.5;
      v27[8] = (float)(*((float *)&v22 + 1) * *(float *)&a11) * 0.5;
      v27[9] = v24;
      v27[10] = v30;
      if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v16 = GrahamVR_Admin_Modules_GrahamAdminShapes__Shade(a1, v28, *(float *)&v22, v29);
      if ( v18 == 0 )
        goto LABEL_32;
      if ( (unsigned int)v26 >= *(_DWORD *)(v18 + 24) )
        break;
      ++v23;
      *(_DWORD *)(v18 + 4 * v26 + 32) = v16;
      if ( v23 > a2 )
        goto LABEL_14;
    }
LABEL_31:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
    goto LABEL_32;
  }
LABEL_15:
  v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_int___TypeInfo, (unsigned int)(6 * a2 * a3));
  v32 = v16;
  if ( a3 >= 1 )
  {
    v33 = 0;
    v34 = 0;
    v35 = 1;
    while ( a2 < 1 )
    {
LABEL_28:
      ++v34;
      v35 += v15;
      if ( v34 == a3 )
        goto LABEL_29;
    }
    if ( v16 == 0 )
      goto LABEL_32;
    v36 = *(_DWORD *)(v16 + 24);
    v37 = 0;
    v38 = v35;
    while ( v33 < v36 )
    {
      v39 = v33;
      v40 = v33 + 1;
      *(_DWORD *)(v16 + 4LL * (int)v39 + 32) = v38 - 1;
      if ( v40 >= v36 )
        break;
      v41 = v16 + 4LL * (int)v40;
      v42 = v40 + 1;
      *(_DWORD *)(v41 + 32) = v38;
      if ( v42 >= v36 )
        break;
      v43 = v42 + 1;
      v44 = a2 + v38;
      *(_DWORD *)(v16 + 4LL * (int)(v39 + 2) + 32) = a2 + v38;
      if ( v43 >= v36 )
        break;
      v45 = v43 + 1;
      *(_DWORD *)(v16 + 4LL * (int)(v39 + 3) + 32) = v38;
      if ( v45 >= v36 )
        break;
      v46 = v45 + 1;
      *(_DWORD *)(v16 + 4LL * (int)(v39 + 4) + 32) = a2 + v38 + 1;
      if ( v46 >= v36 )
        break;
      ++v37;
      ++v38;
      *(_DWORD *)(v16 + 4LL * (int)(v39 + 5) + 32) = v44;
      v33 = v46 + 1;
      if ( a2 == v37 )
      {
        v33 = v39 + 6;
        goto LABEL_28;
      }
    }
    goto LABEL_31;
  }
LABEL_29:
  v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v47, 0);
  if ( v47 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_vertices)(v47, v17, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_colors32)(v47, v18, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_triangles)(v47, v32, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__RecalculateBounds)(v47, 0);
    return v47;
  }
LABEL_32:
  v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
  return GrahamVR_Admin_Modules_GrahamAdminShapes__SharedMaterial(v49);
}


// ===== GrahamVR.Admin.Modules.GrahamAdminShapes :: private static Material SharedMaterial(GrahamVRAdminPanel panel)
// RVA 0x2FBF8E0-0x2FBF8F4
__int64 __fastcall GrahamVR_Admin_Modules_GrahamAdminShapes__SharedMaterial(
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
  float v12; // s0
  float v13; // s1
  float v14; // s2

  if ( a1 != 0 )
    return GrahamVR_Admin_GrahamVRAdminPanel__get_SharedShapeMaterial(a1);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Admin_Modules_GrahamAdminShapes__Shade(v11, v12, v13, v14);
}


// ===== GrahamVR.Admin.Modules.GrahamAdminShapes :: private static Color32 Shade(Color32 color, Vector3 normal)
// RVA 0x2FBF8F4-0x2FBFA1C
unsigned __int64 __fastcall GrahamVR_Admin_Modules_GrahamAdminShapes__Shade(
        unsigned __int64 a1,
        float a2,
        float a3,
        float a4)
{
  __int64 v8; // x0
  float v9; // s0
  int32x2_t v10; // d1
  float v11; // s0
  float32x2_t v12; // d1
  int8x8_t v13; // d2
  int8x8_t v14; // d1
  int v15; // w8
  unsigned __int64 v16; // d0

  if ( (unk_6E34B2B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    unk_6E34B2B = 1;
  }
  v8 = M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v8 = M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo;
  }
  v9 = (float)(a4 * *(float *)(*(_QWORD *)(v8 + 184) + 8LL))
     + (float)((float)(a2 * **(float **)(v8 + 184)) + (float)(a3 * *(float *)(*(_QWORD *)(v8 + 184) + 4LL)));
  v10.n64_u64[0] = vmovn_s64(vshlq_u64(vdupq_n_s64(a1), unk_1134040)).n64_u64[0];
  if ( v9 < 0.0 )
    v9 = 0.0;
  v11 = (float)(v9 * 0.45) + 0.55;
  v12.n64_u64[0] = vmul_n_f32(vcvt_f32_u32(vand_s8(v10, (int8x8_t)0xFF000000FFLL)), v11).n64_u64[0];
  v13.n64_u64[0] = vcltz_f32(v12).n64_u64[0];
  v14.n64_u64[0] = vcvt_s32_f32(v12).n64_u64[0];
  v15 = (int)(float)(v11 * (float)(unsigned __int8)a1);
  v16 = vand_s8(vshl_u32(vbsl_s8(v13, v14, v14), (uint32x2_t)0x800000010LL), (int8x8_t)0xFF0000FF0000LL).n64_u64[0];
  return a1 & 0xFF000000 | (unsigned __int8)v15 | (unsigned int)v16 | HIDWORD(v16);
}


// ===== GrahamVR.Admin.Modules.GrahamAdminShapes :: private static void .cctor()
// RVA 0x2FBFA1C-0x2FBFAA8
double GrahamVR_Admin_Modules_GrahamAdminShapes___cctor()
{
  __int64 v1; // x8

  if ( (unk_6E34B2E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo);
    unk_6E34B2E = 1;
  }
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v1 = *(_QWORD *)(M_GrahamVR_Admin_Modules_GrahamAdminShapes_TypeInfo + 184LL);
  *(_QWORD *)v1 = 0x3F590EDC3EB2C0F1LL;
  *(_DWORD *)(v1 + 8) = 1053575736;
  return 0.00152942189;
}


