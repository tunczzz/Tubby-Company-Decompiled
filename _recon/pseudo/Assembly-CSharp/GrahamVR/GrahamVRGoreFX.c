// ===== GrahamVR.GrahamVRGoreFX :: public static void Sound(AudioClip[] set, Vector3 at, float volume = 1, float pitchVar = 0.08, float maxDistance = 14)
// RVA 0x2F037D4-0x2F03AD4
void __fastcall GrahamVR_GrahamVRGoreFX__Sound(__int64 a1, float a2, float a3, float a4, float a5, float a6, float a7)
{
  int v14; // w20
  __int64 v15; // x8
  int v16; // w0
  int v17; // w20
  __int64 v18; // x9
  __int64 v19; // x8
  int v20; // w9
  bool v21; // nf
  __int64 v22; // x0
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x21
  __int64 v27; // x1
  __int64 v28; // x0
  unsigned int v29; // w1
  char v30; // w2
  char v31; // w3
  float v32; // s0
  float v33; // s1
  float v34; // s2

  if ( (unk_6E3467D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Sound);
    unk_6E3467D = 1;
  }
  if ( a1 != 0 && *(_QWORD *)(a1 + 24) != 0 )
  {
    v14 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
    v15 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
      v15 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    if ( v14 != *(_DWORD *)(*(_QWORD *)(v15 + 184) + 48LL) )
    {
      v16 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_frameCount)(0);
      v15 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      v17 = v16;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
        v15 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      }
      v18 = *(_QWORD *)(v15 + 184);
      *(_DWORD *)(v18 + 48) = v17;
      *(_DWORD *)(v18 + 12) = 0;
    }
    if ( *(_DWORD *)(v15 + 228) == 0 )
    {
      ((void (__fastcall *)(__int64))unk_2D83AB4)(v15);
      v15 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v19 = *(_QWORD *)(v15 + 184);
    v20 = *(_DWORD *)(v19 + 12) + 1;
    v21 = *(_DWORD *)(v19 + 12) - 5 < 0;
    *(_DWORD *)(v19 + 12) = v20;
    if ( v21 ^ __OFSUB__(v20, 6) | (v20 == 6) )
    {
      v22 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
              0,
              *(unsigned int *)(a1 + 24),
              0);
      if ( (unsigned int)v22 < *(_DWORD *)(a1 + 24) )
      {
        v23 = *(_QWORD *)(a1 + 8LL * (int)v22 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0) & 1) != 0 )
          return;
        v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                v24,
                StringLiteral_Gore_Sound,
                0);
        if ( v24 != 0 )
        {
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v24, 0);
          if ( v25 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v25,
              0,
              a2,
              a3,
              a4);
            v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v24,
                    M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
            if ( v25 != 0 )
            {
              v26 = v25;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_clip)(v25, v23, 0);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v26, 0, 1.0);
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(v26, 0, a5);
              ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.0 - a6, a6 + 1.0);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_pitch)(v26, 0);
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              GrahamVR_GrahamVRGoreFX__Near(v26, v27, 0.6, a7);
              ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(v26, 0, 0.0);
              v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v26, 0);
              if ( v23 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioClip__get_length)(v23, 0);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_pitch)(v26, 0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                JUMPOUT(0x62F7FC0);
              }
            }
          }
        }
        v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
      }
      v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
      GrahamVR_GrahamVRGoreCorpse__ApplyRip(v28, v29, v30, v31, v32, v33, v34);
    }
  }
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Wound3D(Transform at, float radius, bool bone)
// RVA 0x2F05024-0x2F0560C
__n128 __fastcall GrahamVR_GrahamVRGoreFX__Wound3D(__int64 a1, char a2, float a3)
{
  __n128 result; // q0
  __int64 v6; // x0
  __int64 v7; // x19
  __int64 v8; // x19
  __int64 v9; // x0
  __int64 v10; // x22
  __int64 v11; // x8
  double v12; // d0
  __int64 v13; // x22
  float v14; // s0
  __int64 v15; // x22
  __int64 v16; // x8
  float v17; // s8
  float32x2_t v18; // d9
  float v19; // s0
  int32x2_t v20; // d1
  double v21; // d0
  __int64 v22; // x21
  unsigned int v23; // w22
  __int64 v24; // x8
  __int64 v25; // x20
  char v26; // w20
  __int64 v27; // x20
  __int64 v28; // x19
  __int64 v29; // x8
  __int64 v30; // x20
  __int64 v31; // x8
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x21
  __int64 v36; // x20
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x1
  __int64 v41; // x2
  float v42; // s0
  float v43; // s1
  float v44; // s2
  float v45; // s3
  float v46; // s4
  float v47; // s5
  float v48; // s6

  if ( (unk_6E34686 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wound_3D);
    unk_6E34686 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) == 0 )
  {
    v6 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v7 = **(_QWORD **)(v6 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) == 0 )
    {
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
             v8,
             StringLiteral_Wound_3D,
             0);
      if ( v8 == 0 )
        goto LABEL_53;
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
      if ( v9 == 0 )
        goto LABEL_53;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v9, a1, 0, 0);
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
      v10 = v9;
      if ( byte_6E3446D[1] == 0 )
      {
        v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E3446D[1] = 1;
      }
      if ( v10 == 0 )
        goto LABEL_53;
      v11 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v12 = vmul_f32(vmul_n_f32(*(float32x2_t *)(v11 + 84), a3), vdup_n_s32(0x3DA3D70Au)).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localPosition)(
        v10,
        0,
        v12,
        *((float *)&v12 + 1),
        (float)(*(float *)(v11 + 92) * a3) * 0.08);
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
      v14 = ((__n128 (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, 360.0).n128_f32[0];
      v9 = ((__int64 (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
             0,
             0.0,
             0.0,
             v14 * 0.017453);
      if ( v13 == 0 )
        goto LABEL_53;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v13, 0);
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
      v15 = v9;
      if ( unk_6E34639 == 0 )
      {
        v9 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( a1 == 0 )
        goto LABEL_53;
      v16 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v17 = *(float *)(v16 + 20);
      v18.n64_u64[0] = *(unsigned __int64 *)(v16 + 12);
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a1, 0);
      if ( v15 == 0 )
        goto LABEL_53;
      v20.n64_f32[0] = fmaxf(v19, 0.0001);
      v21 = vdiv_f32(vmul_n_f32(v18, a3), vdup_lane_s32(v20, 0)).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
        v15,
        0,
        v21,
        *((float *)&v21 + 1),
        (float)(v17 * a3) / v20.n64_f32[0]);
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v8,
              M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
      v23 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, 4, 0);
      if ( (a2 & 1) != 0 )
      {
        v9 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v9 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        v24 = **(_QWORD **)(v9 + 184);
        if ( v24 == 0 )
          goto LABEL_53;
        v25 = *(_QWORD *)(v24 + 128);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo);
        v9 = GrahamVR_GrahamVRGoreMeshes__WoundPlug(v23, v26 & 1, 0);
        if ( v22 == 0 )
          goto LABEL_53;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v22, v9, 0);
        v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
        GrahamVR_GrahamVRGoreFX__BoneEnd(v27);
      }
      else
      {
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreMeshes_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v9 = GrahamVR_GrahamVRGoreMeshes__WoundPlug(v23, 0, 0);
        if ( v22 == 0 )
          goto LABEL_53;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v22, v9, 0);
      }
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v8,
              M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
      v9 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Material___TypeInfo, 2);
      v29 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      v30 = v9;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      {
        v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
        v29 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      }
      v31 = **(_QWORD **)(v29 + 184);
      if ( v31 != 0 && v30 != 0 )
      {
        v32 = *(_QWORD *)(v31 + 64);
        if ( v32 != 0 )
        {
          v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v32, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
          if ( v33 == 0 )
            goto LABEL_55;
        }
        if ( *(_DWORD *)(v30 + 24) == 0 )
          goto LABEL_54;
        *(_QWORD *)(v30 + 32) = v32;
        v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 32, v32);
        v34 = **(_QWORD **)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL);
        if ( v34 != 0 )
        {
          v35 = *(_QWORD *)(v34 + 80);
          if ( v35 != 0 )
          {
            v33 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v35, *(_QWORD *)(*(_QWORD *)v30 + 64LL));
            if ( v33 == 0 )
              goto LABEL_55;
          }
          if ( (*(_DWORD *)(v30 + 24) & 0xFFFFFFFE) == 0 )
          {
LABEL_54:
            v33 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_55:
            v38 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v33);
            v39 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v38, 0);
            return GrahamVR_GrahamVRGoreFX__Burst(v39, v40, v41, v42, v43, v44, v45, v46, v47, v48);
          }
          *(_QWORD *)(v30 + 40) = v35;
          v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 40, v35);
          if ( v28 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterials)(v28, v30, 0);
            v36 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
            v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v36, 0);
            if ( v36 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                v36,
                StringLiteral__Color,
                0,
                1.0,
                0.55,
                0.55,
                1.0);
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock_0)(
                v28,
                v36,
                0,
                0);
              v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
              v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v37, 0);
              if ( v37 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                  v37,
                  StringLiteral__Color,
                  0,
                  0.9,
                  0.55,
                  0.5,
                  1.0);
                JUMPOUT(0x62BB0D8);
              }
            }
          }
        }
      }
LABEL_53:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v9);
      goto LABEL_54;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Burst(Vector3 at, Vector3 dir, int drops = 40, float speed = 1, Transform container)
// RVA 0x2F0560C-0x2F05D24
__n128 __fastcall GrahamVR_GrahamVRGoreFX__Burst(
        int a1,
        __int64 a2,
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
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60,
        __int64 a61,
        __int64 a62,
        __int64 a63,
        __int64 a64)
{
  double a66; // [xsp+188h] [xbp+188h] BYREF
  float v72; // s9
  float *v73; // x8
  float v74; // s0
  float v75; // s0
  float v76; // s2
  float v77; // s1
  float *v78; // x8
  float *v79; // x8
  float v80; // s8
  float v81; // s9
  float v82; // s10
  float v83; // s12
  __int64 Blood; // x22
  float v85; // s9
  double v86; // d8
  __int64 Mist; // x0
  double v88; // d0
  double v89; // d0
  double v90; // d1
  double v91; // d1
  int v92; // w25
  int v93; // w26
  float v94; // s9
  float v95; // s1
  float v96; // s10
  float v97; // s2
  float v98; // s12
  float v99; // s0
  float v100; // s2
  float v101; // s3
  float v102; // s0
  float v103; // s1
  float v104; // s2
  float v105; // s3
  float v106; // s9
  float v107; // s10
  float v108; // s12
  float *v109; // x8
  float v110; // s0
  float v111; // s0
  float v112; // s2
  float v113; // s1
  float v114; // s1
  float v115; // s1
  float v116; // s2
  float v117; // s8
  float v118; // s15
  float v119; // s11
  float v120; // s9
  float v121; // s1
  float v122; // s10
  float v123; // s2
  float v124; // s12
  long double v125; // q0
  float v126; // s9
  bool v127; // nf
  float v128; // s0
  __int64 v129; // x21
  float v130; // s8
  float v131; // s1
  float v132; // s9
  float v133; // s2
  float v134; // s10
  float v135; // s3
  float v136; // s11
  __int64 v137; // x20
  __int64 v138; // x0
  __n128 result; // q0
  __int64 v140; // x0
  __int64 v141; // x1
  float v142; // s0
  float v143; // s1
  float v144; // [xsp+24h] [xbp+24h]
  float v146; // [xsp+44h] [xbp+44h]
  float v148; // [xsp+5Ch] [xbp+5Ch]
  float v149; // [xsp+60h] [xbp+60h]
  float v150; // [xsp+64h] [xbp+64h]

  if ( (unk_6E34683 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blood_Burst);
    unk_6E34683 = 1;
  }
  ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a48, 0, 144);
  v72 = (float)(a8 * a8) + (float)((float)(a6 * a6) + (float)(a7 * a7));
  if ( v72 >= 0.000001 )
  {
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v75 = sqrtf(v72);
    if ( v75 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v78 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v149 = v78[1];
      v150 = *v78;
      v74 = v78[2];
    }
    else
    {
      v76 = a6 / v75;
      v77 = a7 / v75;
      v74 = a8 / v75;
      v149 = v77;
      v150 = v76;
    }
  }
  else
  {
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v73 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v149 = v73[7];
    v150 = v73[6];
    v74 = v73[8];
  }
  v148 = v74;
  if ( unk_6E343E4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  v79 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  v80 = *v79;
  v81 = v79[1];
  v82 = v79[2];
  v83 = v79[3];
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Blood = GrahamVR_GrahamVRGoreFX__MakeBlood(StringLiteral_Blood_Burst, a2, a3, a4, a5, v80, v81, v82, v83);
  ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a48, 0, 144);
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v85 = (float)a1 * 1.6;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v86 = v85;
  Mist = ((__int64 (__fastcall *)(double *, double))modf)(&a66, v85);
  if ( v85 >= 0.0 )
  {
    if ( v88 != 0.5 )
    {
      v89 = floor(v86 + 0.5);
      goto LABEL_34;
    }
    v90 = 1.0;
    v89 = a66;
  }
  else
  {
    if ( v88 != -0.5 )
    {
      v89 = ceil(v86 + -0.5);
      goto LABEL_34;
    }
    v89 = a66;
    v90 = -1.0;
  }
  v91 = v89 + v90;
  if ( ((__int64)v89 & 1) != 0 )
    v89 = v91;
LABEL_34:
  v144 = a5;
  if ( v89 == INFINITY || (v92 = (int)v89, (int)v89 < 1) )
  {
    if ( Blood != 0 )
    {
LABEL_61:
      v129 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(Blood, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Object__Destroy)(v129, 0, 3.0);
      v130 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
               0,
               v150,
               v149,
               v148);
      v132 = v131;
      v134 = v133;
      v136 = v135;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Mist = GrahamVR_GrahamVRGoreFX__MakeMist(a2, a3, a4, v144, v130, v132, v134, v136);
      if ( Mist != 0 )
      {
        v137 = Mist;
        ((void (*)(void))UnityEngine_ParticleSystem__Emit_1)();
        v138 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v137, 0);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Object__Destroy)(v138, 0, 2.0);
        return result;
      }
    }
  }
  else
  {
    v93 = 0;
    v146 = a5 + (float)(v148 * 0.015);
    while ( 1 )
    {
      v94 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
      v96 = v95;
      v98 = v97;
      if ( byte_6E3446D[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E3446D[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v99 = flt_1130080[(v93 & 3) == 0];
      v100 = v99 * v96;
      v101 = v99 * v98;
      v102 = v150 + (float)(v99 * v94);
      v103 = v149 + v100;
      v104 = v148 + v101;
      v105 = sqrtf((float)(v104 * v104) + (float)((float)(v102 * v102) + (float)(v103 * v103)));
      if ( v105 <= 0.00001 )
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v109 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v106 = *v109;
        v107 = v109[1];
        v108 = v109[2];
      }
      else
      {
        v106 = v102 / v105;
        v107 = v103 / v105;
        v108 = v104 / v105;
      }
      ((void (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
      if ( (v93 & 3) != 0 )
      {
        v111 = v110 * v110;
        if ( v111 > 1.0 )
          v111 = 1.0;
        v112 = (float)(v111 * 3.1) + 0.5;
      }
      else
      {
        v112 = 2.2;
        if ( v110 <= 1.0 )
          v113 = v110;
        else
          v113 = 1.0;
        v114 = (float)(v113 * 2.8) + 2.2;
        if ( v110 >= 0.0 )
          v112 = v114;
      }
      ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))UnityEngine_ParticleSystem_EmitParams__set_velocity)(
        &a48,
        0,
        (float)(v106 * a9) * v112,
        (float)(v107 * a9) * v112,
        (float)(v108 * a9) * v112);
      v117 = (float)(a3 + (float)(v150 * 0.015))
           + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0) * 0.012);
      v118 = (float)(a4 + (float)(v149 * 0.015)) + (float)(v115 * 0.012);
      v119 = v146 + (float)(v116 * 0.012);
      v120 = ((float (__fastcall *)(__int64 *, _QWORD))UnityEngine_ParticleSystem_EmitParams__get_velocity)(&a48, 0);
      v122 = v121;
      v124 = v123;
      v125 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
      ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))UnityEngine_ParticleSystem_EmitParams__set_position)(
        &a48,
        0,
        v117 + (float)(v120 * (float)(*(float *)&v125 * 0.02)),
        v118 + (float)(v122 * (float)(*(float *)&v125 * 0.02)),
        v119 + (float)(v124 * (float)(*(float *)&v125 * 0.02)));
      v126 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.0035, 0.009);
      v127 = ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) < 0.07;
      v128 = 1.8;
      if ( !v127 )
        v128 = 1.0;
      Mist = ((__int64 (__fastcall *)(__int64 *, _QWORD, float))UnityEngine_ParticleSystem_EmitParams__set_startSize)(
               &a48,
               0,
               v126 * v128);
      if ( Blood == 0 )
        break;
      ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a30, &a48, 144);
      ((void (__fastcall *)(__int64, __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_2)(Blood, &a30, 1, 0);
      if ( ++v93 >= v92 )
        goto LABEL_61;
    }
  }
  v140 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Mist);
  return GrahamVR_GrahamVRGoreFX__Spurt(v140, v141, v142, v143);
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Spurt(Transform at, float seconds, float strength = 1)
// RVA 0x2F05D24-0x2F05EAC
__int64 __fastcall GrahamVR_GrahamVRGoreFX__Spurt(__int64 a1, float a2, float a3)
{
  __int64 result; // x0
  float v7; // s9
  float v8; // s10
  float v9; // s1
  float v10; // s11
  float v11; // s2
  float v12; // s12
  float v13; // s13
  float v14; // s1
  float v15; // s14
  float v16; // s2
  float v17; // s15
  float v18; // s3
  float v19; // s8
  __int64 Blood; // x0
  __int64 v21; // x19
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x20
  __int64 v25; // x0
  __int64 v26; // x1
  float v27; // s0
  float v28; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34684 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreSpurt___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blood_Spurt);
    unk_6E34684 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    v28 = a2;
    if ( a1 == 0 )
      goto LABEL_14;
    v7 = a3;
    v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    v10 = v9;
    v12 = v11;
    v13 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
    v15 = v14;
    v17 = v16;
    v19 = v18;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Blood = GrahamVR_GrahamVRGoreFX__MakeBlood(StringLiteral_Blood_Spurt, a1, v8, v10, v12, v13, v15, v17, v19);
    if ( Blood != 0
      && (v21 = Blood,
          (v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(Blood, 0)) != 0)
      && (v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v22,
                  M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreSpurt___)) != 0 )
    {
      *(_QWORD *)(v23 + 32) = v21;
      v24 = v23 + 32;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v21);
      *(float *)(v24 + 8) = v28;
      *(float *)(v24 + 12) = v7;
    }
    else
    {
LABEL_14:
      v25 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreFX__Pool(v25, v26, v27);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Pool(Transform at, float seconds)
// RVA 0x2F05EAC-0x2F05F58
__int64 __fastcall GrahamVR_GrahamVRGoreFX__Pool(__int64 a1, float a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x1
  __int64 v8; // x2

  if ( (unk_6E34687 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreBloodPool___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34687 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a1 != 0
      && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0)) != 0
      && (result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                     v5,
                     M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreBloodPool___)) != 0 )
    {
      *(float *)(result + 32) = a2;
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreFX__Meat(v6, v7, v8);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Meat(Vector3 at, Vector3 dir, int count, Transform container)
// RVA 0x2F05F58-0x2F05F5C
void GrahamVR_GrahamVRGoreFX__Meat()
{
  ;
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Strands(Transform a, Transform b, int count, Transform container, float radius = 0.035, int ribbons = 0)
// RVA 0x2F05F5C-0x2F05FE8
__int64 __fastcall GrahamVR_GrahamVRGoreFX__Strands(__int64 a1, __int64 a2, int a3, float a4, __int64 a5, int a6)
{
  if ( (unk_6E3468E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreStrings_TypeInfo);
    unk_6E3468E = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreStrings_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_GrahamVRGoreStrings__Make(a1, a2, (unsigned int)(a6 + a3), 0, a4);
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Near(AudioSource src, float min, float max)
// RVA 0x2F06AE0-0x2F06D88
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRGoreFX__Near(
        __int64 a1,
        float a2,
        float a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        ...)
{
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x20
  unsigned __int64 v23; // x21
  __int64 v24; // x23
  void *vr_top; // x9
  __int128 v26; // q0
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x0
  unsigned int v30; // w21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x2
  __int64 v38; // x3
  __int64 v39; // x4
  float v40; // s0
  float v41; // s1
  float v42; // s2
  float v43; // s3
  gcc_va_list va; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF

  if ( (unk_6E3467A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationCurve_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Keyframe___TypeInfo);
    unk_6E3467A = 1;
  }
  v19 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v19 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(v19 + 184) + 16LL) == 0 )
  {
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Keyframe___TypeInfo, 12);
    if ( v20 == 0 )
    {
LABEL_24:
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_25;
    }
    v21 = *(_QWORD *)(v20 + 24);
    v22 = v20;
    if ( (int)v21 >= 1 )
    {
      v23 = 0;
      v24 = v20 + 32;
      do
      {
        va_start(va, a16);
        v20 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))UnityEngine_Keyframe___ctor)(va, 0);
        if ( v23 >= *(unsigned int *)(v22 + 24) )
          goto LABEL_25;
        vr_top = va[0].__vr_top;
        ++v23;
        v26 = *(_OWORD *)&va[0].__stack;
        *(_DWORD *)(v24 + 24) = va[0].__gr_offs;
        *(_QWORD *)(v24 + 16) = vr_top;
        *(_OWORD *)v24 = v26;
        v24 += 28;
        v21 = *(_QWORD *)(v22 + 24);
      }
      while ( (__int64)v23 < (int)v21 );
    }
    if ( (_DWORD)v21 == 0 )
    {
LABEL_25:
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
      return GrahamVR_GrahamVRGoreFX__SkinPoint(v35, v36, v37, v38, v39, v40, v41, v42, v43);
    }
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_Keyframe__set_value)(
      v22 + 28LL * ((int)v21 - 1) + 32,
      0,
      0.0);
    v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AnimationCurve___ctor)(v27, v22, 0);
    v28 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v28 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v29 = *(_QWORD *)(v28 + 184);
    *(_QWORD *)(v29 + 16) = v27;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v29 + 16, v27);
    if ( *(int *)(v22 + 24) >= 1 )
    {
      v30 = 0;
      do
      {
        v31 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v31 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        v32 = *(_QWORD *)(*(_QWORD *)(v31 + 184) + 16LL);
        if ( v32 == 0 )
          goto LABEL_24;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, double))UnityEngine_AnimationCurve__SmoothTangents)(
          v32,
          v30++,
          0,
          0.0);
      }
      while ( (signed int)v30 < *(_DWORD *)(v22 + 24) );
    }
  }
  if ( a1 == 0 )
    goto LABEL_24;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(a1, 0, 1.0);
  ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_spread)(a1, 0, 0.0);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(a1, 0, a2);
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(a1, 0, a3);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(a1, 2, 0);
  v33 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v33 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AudioSource__SetCustomCurve)(
           a1,
           0,
           *(_QWORD *)(*(_QWORD *)(v33 + 184) + 16LL),
           0);
}


// ===== GrahamVR.GrahamVRGoreFX :: public static bool SkinPoint(IList<SkinnedMeshRenderer> skins, Vector3 point, float maxDist, out Vector3 pos, out Vector3 normal, out Transform bone)
// RVA 0x2F06D88-0x2F07924
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRGoreFX__SkinPoint(
        __int64 *a1,
        float *a2,
        __int64 a3,
        _QWORD *a4,
        float a5,
        float a6,
        float a7,
        float a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        double a13,
        double a14,
        double a15,
        double a16,
        ...)
{
  int v22; // w8
  __int64 v23; // x8
  int v24; // s1
  __int64 v25; // x0
  __int64 v26; // x24
  __int64 v27; // x0
  __int64 v28; // x24
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x9
  int *v33; // x10
  __int64 v34; // x0
  __int64 v35; // x0
  float v36; // s13
  __int64 v37; // x24
  int v38; // w26
  __int64 v39; // x8
  __int64 v40; // x9
  int *v41; // x10
  __int64 v42; // x0
  __int64 v43; // x24
  __int64 v44; // x8
  __int64 v45; // x9
  int *v46; // x10
  __int64 v47; // x0
  __int64 v48; // x24
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x25
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  float v56; // s15
  float v57; // s1
  float v58; // s8
  float v59; // s2
  float v60; // s9
  __int64 v61; // x0
  float v62; // s14
  float v63; // s1
  float v64; // s2
  float v65; // s3
  int v66; // w19
  float v67; // s10
  float v68; // s1
  float v69; // s11
  unsigned int v70; // w26
  float v71; // s2
  float v72; // s12
  unsigned int v73; // w25
  __int64 v74; // x0
  __int64 v75; // x8
  __int64 v76; // x0
  float v77; // s0
  float v78; // s1
  float v79; // s2
  float v80; // s0
  __int64 v81; // x0
  long double v82; // q0
  float v83; // s1
  float v84; // s2
  float v85; // s10
  float v86; // s1
  float v87; // s8
  float v88; // s2
  float v89; // s9
  __int64 v90; // x8
  __int64 v91; // x9
  __int64 v92; // x0
  __int64 v93; // x9
  __int64 v94; // x0
  long double v95; // q0
  float v96; // s1
  float v97; // s2
  float v98; // s8
  float v99; // s1
  float v100; // s9
  float v101; // s2
  float v102; // s10
  float v103; // s2
  float v104; // s0
  float v105; // s1
  float v106; // s2
  __int64 v107; // kr00_8
  float v108; // s14
  float v109; // s0
  float v110; // s1
  float v111; // s2
  float v112; // s3
  float *v113; // x8
  __int64 v114; // x0
  __int64 v115; // x0
  __int64 v116; // x26
  __int64 v117; // x0
  __int64 v118; // x24
  __int64 v119; // x19
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x19
  int *i; // x8
  __int64 *v126; // x20
  __int64 v127; // x8
  __int64 v128; // x9
  int *v129; // x10
  __int64 v130; // x0
  __int64 v132; // x20
  int v133; // w1
  __int64 v134; // x0
  __int64 v135; // x0
  __int64 v136; // x1
  __int64 v137; // x2
  float v138; // s0
  float v139; // s1
  float v140; // s2
  float v141; // s3
  float v142; // s4
  float v143; // s5
  float v144; // s6
  float v145; // [xsp+1Ch] [xbp+1Ch]
  float v146; // [xsp+20h] [xbp+20h]
  float v147; // [xsp+24h] [xbp+24h]
  float v148; // [xsp+28h] [xbp+28h]
  __int64 v149; // [xsp+28h] [xbp+28h]
  __int64 v152; // [xsp+38h] [xbp+38h] OVERLAPPED BYREF
  float v153; // [xsp+40h] [xbp+40h]
  void *v154; // [xsp+48h] [xbp+48h]
  __int64 v155; // [xsp+50h] [xbp+50h] BYREF
  int *p_gr_offs; // [xsp+58h] [xbp+58h]
  gcc_va_list va; // [xsp+60h] [xbp+60h] OVERLAPPED BYREF

  if ( (unk_6E3467B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerable_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_SkinnedMeshRenderer__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_bake);
    unk_6E3467B = 1;
  }
  v22 = byte_6E343E6[0];
  va_start(va, a16);
  *a2 = a5;
  a2[1] = a6;
  a2[2] = a7;
  if ( v22 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v23 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v24 = *(_DWORD *)(v23 + 32);
  *(_QWORD *)a3 = *(_QWORD *)(v23 + 24);
  *(_DWORD *)(a3 + 8) = v24;
  *a4 = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a4, 0);
  v25 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v25 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v26 = *(_QWORD *)(*(_QWORD *)(v25 + 184) + 24LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v26, 0, 0);
  if ( (v27 & 1) != 0 )
  {
    v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v28, 0);
    if ( v28 == 0 )
    {
LABEL_125:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v27);
      goto LABEL_126;
    }
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v28, StringLiteral_Gore_bake, 0);
    v29 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v29 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v30 = *(_QWORD *)(v29 + 184);
    *(_QWORD *)(v30 + 24) = v28;
    v27 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v30 + 24, v28);
  }
  if ( a1 == nullptr )
    goto LABEL_125;
  v31 = *a1;
  v32 = *(unsigned __int16 *)(*a1 + 302);
  if ( *(_WORD *)(*a1 + 302) != 0 )
  {
    v33 = (int *)(*(_QWORD *)(v31 + 176) + 8LL);
    while ( *((_QWORD *)v33 - 1) != M_System_Collections_Generic_IEnumerable_SkinnedMeshRenderer__TypeInfo )
    {
      --v32;
      v33 += 4;
      if ( v32 == 0 )
        goto LABEL_19;
    }
    v34 = v31 + 16LL * *v33 + 312;
  }
  else
  {
LABEL_19:
    v34 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(
            a1,
            M_System_Collections_Generic_IEnumerable_SkinnedMeshRenderer__TypeInfo,
            0);
  }
  v35 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))v34)(a1, *(_QWORD *)(v34 + 8));
  *(_QWORD *)&va[0].__gr_offs = v35;
  v155 = 0;
  p_gr_offs = &va[0].__gr_offs;
  if ( v35 != 0 )
  {
    v36 = a8 * a8;
    v37 = v35;
    v38 = 0;
    while ( 1 )
    {
      v39 = *(_QWORD *)v37;
      v40 = *(unsigned __int16 *)(*(_QWORD *)v37 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v37 + 302LL) != 0 )
      {
        v41 = (int *)(*(_QWORD *)(v39 + 176) + 8LL);
        while ( *((_QWORD *)v41 - 1) != M_System_Collections_IEnumerator_TypeInfo )
        {
          --v40;
          v41 += 4;
          if ( v40 == 0 )
            goto LABEL_27;
        }
        v42 = v39 + 16LL * *v41 + 312;
      }
      else
      {
LABEL_27:
        v42 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                v37,
                M_System_Collections_IEnumerator_TypeInfo,
                0);
      }
      if ( ((*(__int64 (__fastcall **)(__int64, _QWORD))v42)(v37, *(_QWORD *)(v42 + 8)) & 1) == 0 )
        goto LABEL_109;
      v43 = *(_QWORD *)&va[0].__gr_offs;
      if ( *(_QWORD *)&va[0].__gr_offs == 0 )
        break;
      v44 = **(_QWORD **)&va[0].__gr_offs;
      v45 = *(unsigned __int16 *)(**(_QWORD **)&va[0].__gr_offs + 302LL);
      if ( *(_WORD *)(**(_QWORD **)&va[0].__gr_offs + 302LL) != 0 )
      {
        v46 = (int *)(*(_QWORD *)(v44 + 176) + 8LL);
        while ( *((_QWORD *)v46 - 1) != M_System_Collections_Generic_IEnumerator_SkinnedMeshRenderer__TypeInfo )
        {
          --v45;
          v46 += 4;
          if ( v45 == 0 )
            goto LABEL_35;
        }
        v47 = v44 + 16LL * *v46 + 312;
      }
      else
      {
LABEL_35:
        v47 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))unk_2DBCD4C)(
                *(_QWORD *)&va[0].__gr_offs,
                M_System_Collections_Generic_IEnumerator_SkinnedMeshRenderer__TypeInfo,
                0);
      }
      v48 = (*(__int64 (__fastcall **)(__int64, _QWORD))v47)(v43, *(_QWORD *)(v47 + 8));
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v49 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v48, 0, 0);
      if ( (v49 & 1) == 0 )
      {
        if ( v48 == 0 )
          goto LABEL_122;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_enabled)(v48, 0) & 1) != 0 )
        {
          v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v48, 0);
          if ( v50 == 0 )
            goto LABEL_124;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v50, 0) & 1) != 0 )
          {
            v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v48, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v51, 0, 0) & 1) == 0 )
            {
              ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(
                &v152,
                v48,
                0);
              *(_OWORD *)&va[0].__stack = *(_OWORD *)&v152;
              va[0].__vr_top = v154;
              if ( ((float (__fastcall *)(__va_list_tag *, _QWORD, float, float, float))UnityEngine_Bounds__SqrDistance)(
                     va,
                     0,
                     a5,
                     a6,
                     a7) <= v36 )
              {
                v52 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v52 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                }
                ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_SkinnedMeshRenderer__BakeMesh)(
                  v48,
                  *(_QWORD *)(*(_QWORD *)(v52 + 184) + 24LL),
                  1,
                  0);
                v53 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL) + 24LL);
                if ( v53 == 0 )
                  goto LABEL_128;
                ((void (*)(void))UnityEngine_Mesh__GetVertices)();
                v54 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL) + 24LL);
                if ( v54 == 0 )
                  goto LABEL_130;
                ((void (*)(void))UnityEngine_Mesh__GetNormals)();
                v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v48, 0);
                if ( v55 == 0 )
                  goto LABEL_131;
                v56 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v55, 0);
                v58 = v57;
                v60 = v59;
                v61 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v48, 0);
                if ( v61 == 0 )
                  goto LABEL_129;
                v62 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v61, 0);
                v146 = v64;
                v147 = v63;
                v145 = v65;
                ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                v66 = v38;
                v148 = a7;
                v67 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                v69 = v68;
                v70 = 0;
                v72 = v71;
                v73 = -1;
                while ( 1 )
                {
                  v74 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                  {
                    ((void (*)(void))unk_2D83AB4)();
                    v74 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                  }
                  v75 = *(_QWORD *)(*(_QWORD *)(v74 + 184) + 32LL);
                  if ( v75 == 0 )
                    goto LABEL_121;
                  if ( (signed int)v70 >= *(_DWORD *)(v75 + 24) )
                    break;
                  if ( *(_DWORD *)(v74 + 228) == 0 )
                  {
                    v76 = ((__int64 (*)(void))unk_2D83AB4)();
                    v75 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL) + 32LL);
                    if ( v75 == 0 )
                      goto LABEL_123;
                  }
                  v77 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                          v75,
                          v70,
                          M_Method_System_Collections_Generic_List_Vector3__get_Item__);
                  v80 = (float)((float)(v79 - v72) * (float)(v79 - v72))
                      + (float)((float)((float)(v77 - v67) * (float)(v77 - v67))
                              + (float)((float)(v78 - v69) * (float)(v78 - v69)));
                  if ( v80 < v36 )
                  {
                    v36 = v80;
                    v73 = v70;
                  }
                  ++v70;
                }
                if ( (v73 & 0x80000000) != 0 )
                {
                  a7 = v148;
                  v38 = v66;
                  goto LABEL_107;
                }
                a7 = v148;
                if ( *(_DWORD *)(v74 + 228) == 0 )
                {
                  v81 = ((__int64 (*)(void))unk_2D83AB4)();
                  v75 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL) + 32LL);
                  if ( v75 == 0 )
                    goto LABEL_136;
                }
                v82 = ((long double (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector3___get_Item)(
                        v75,
                        v73,
                        M_Method_System_Collections_Generic_List_Vector3__get_Item__);
                v85 = v56
                    + ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                        0,
                        v62,
                        v147,
                        v146,
                        v145,
                        *(float *)&v82,
                        v83,
                        v84);
                v87 = v58 + v86;
                v89 = v60 + v88;
                *a2 = v85;
                a2[1] = v87;
                v90 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                a2[2] = v89;
                v91 = *(_QWORD *)(v90 + 184);
                v92 = *(_QWORD *)(v91 + 40);
                if ( v92 == 0 )
                  goto LABEL_133;
                v93 = *(_QWORD *)(v91 + 32);
                if ( v93 == 0 )
                  goto LABEL_132;
                if ( *(_DWORD *)(v92 + 24) == *(_DWORD *)(v93 + 24) )
                {
                  if ( *(_DWORD *)(v90 + 228) == 0 )
                  {
                    ((void (__fastcall *)(__int64))unk_2D83AB4)(v90);
                    v94 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL) + 40LL);
                    if ( v94 == 0 )
                      goto LABEL_137;
                  }
                  v95 = ((long double (*)(void))System_Collections_Generic_List_Vector3___get_Item)();
                  v98 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                          0,
                          v62,
                          v147,
                          v146,
                          v145,
                          *(float *)&v95,
                          v96,
                          v97);
                  v100 = v99;
                  v102 = v101;
                  if ( byte_6E3446D[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                    byte_6E3446D[0] = 1;
                  }
                  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v103 = sqrtf((float)(v102 * v102) + (float)((float)(v98 * v98) + (float)(v100 * v100)));
                  if ( v103 > 0.00001 )
                  {
                    v104 = v98 / v103;
                    v105 = v100 / v103;
                    v106 = v102 / v103;
LABEL_91:
                    *(float *)a3 = v104;
                    *(float *)(a3 + 4) = v105;
                    *(float *)(a3 + 8) = v106;
                    *a4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_rootBone)(
                            v48,
                            0);
                    ((void (*)(void))unk_2D838E4)();
                    v114 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                             v48,
                             0);
                    if ( v114 == 0 )
                      goto LABEL_134;
                    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_isReadable)(v114, 0) & 1) != 0 )
                    {
                      v115 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(
                               v48,
                               0);
                      if ( v115 == 0 )
                        goto LABEL_135;
                      v116 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__get_boneWeights)(v115, 0);
                      v117 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_bones)(
                               v48,
                               0);
                      if ( v116 != 0 && (signed int)v73 < *(_DWORD *)(v116 + 24) )
                      {
                        v118 = v117;
                        v119 = v116 + 32LL * v73;
                        v120 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(
                                 v119 + 32,
                                 0);
                        if ( v118 == 0 )
                          goto LABEL_138;
                        if ( (int)v120 < *(_DWORD *)(v118 + 24) )
                        {
                          if ( v73 >= *(_DWORD *)(v116 + 24) )
                            goto LABEL_139;
                          v121 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(
                                   v119 + 32,
                                   0);
                          if ( (unsigned int)v121 >= *(_DWORD *)(v118 + 24) )
                            goto LABEL_140;
                          v149 = *(_QWORD *)(v118 + 8LL * (int)v121 + 32);
                          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                          v122 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                   v149,
                                   0,
                                   0);
                          if ( (v122 & 1) != 0 )
                          {
                            if ( v73 >= *(_DWORD *)(v116 + 24) )
                              goto LABEL_142;
                            v123 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_BoneWeight__get_boneIndex0)(
                                     v119 + 32,
                                     0);
                            if ( (unsigned int)v123 >= *(_DWORD *)(v118 + 24) )
                              goto LABEL_141;
                            *a4 = *(_QWORD *)(v118 + 8LL * (int)v123 + 32);
                            ((void (*)(void))unk_2D838E4)();
                          }
                        }
                      }
                    }
                    v38 = 1;
                    goto LABEL_107;
                  }
                  if ( byte_6E343DF[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
LABEL_89:
                    byte_6E343DF[0] = 1;
                  }
                }
                else
                {
                  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(
                    &v152,
                    v48,
                    0);
                  *(_OWORD *)&va[0].__stack = *(_OWORD *)&v152;
                  v107 = v152;
                  v108 = v153;
                  va[0].__vr_top = v154;
                  if ( byte_6E3446D[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                    byte_6E3446D[0] = 1;
                  }
                  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v109 = v85 - *(float *)&v107;
                  v110 = v87 - *((float *)&v107 + 1);
                  v111 = v89 - v108;
                  v112 = sqrtf((float)(v111 * v111) + (float)((float)(v109 * v109) + (float)(v110 * v110)));
                  if ( v112 > 0.00001 )
                  {
                    a7 = v148;
                    v104 = v109 / v112;
                    v105 = v110 / v112;
                    v106 = v111 / v112;
                    goto LABEL_91;
                  }
                  a7 = v148;
                  if ( byte_6E343DF[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    a7 = v148;
                    goto LABEL_89;
                  }
                }
                v113 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v104 = *v113;
                v105 = v113[1];
                v106 = v113[2];
                goto LABEL_91;
              }
            }
          }
        }
      }
LABEL_107:
      v37 = *(_QWORD *)&va[0].__gr_offs;
      if ( *(_QWORD *)&va[0].__gr_offs == 0 )
        goto LABEL_108;
    }
    v74 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_121:
    v49 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v74);
LABEL_122:
    v76 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v49);
LABEL_123:
    v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v76);
LABEL_124:
    v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v50);
    goto LABEL_125;
  }
LABEL_126:
  LOBYTE(v38) = 0;
LABEL_108:
  ((void (*)(void))unk_2D83BE0)();
LABEL_109:
  v124 = 0;
  for ( i = &va[0].__gr_offs; ; i = p_gr_offs )
  {
    v126 = *(__int64 **)i;
    if ( *(_QWORD *)i != 0 )
    {
      v127 = *v126;
      v128 = *(unsigned __int16 *)(*v126 + 302);
      if ( *(_WORD *)(*v126 + 302) != 0 )
      {
        v129 = (int *)(*(_QWORD *)(v127 + 176) + 8LL);
        while ( *((_QWORD *)v129 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v128;
          v129 += 4;
          if ( v128 == 0 )
            goto LABEL_115;
        }
        v130 = v127 + 16LL * *v129 + 312;
      }
      else
      {
LABEL_115:
        v130 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v126, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v130)(v126, *(_QWORD *)(v130 + 8));
    }
    if ( v124 == 0 )
      return v38 & 1;
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v124);
LABEL_128:
    v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
LABEL_129:
    v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v61);
LABEL_130:
    v55 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v54);
LABEL_131:
    v92 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v55);
LABEL_132:
    v92 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v92);
LABEL_133:
    v114 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v92);
LABEL_134:
    v115 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v114);
LABEL_135:
    v81 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v115);
LABEL_136:
    v94 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v81);
LABEL_137:
    v120 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v94);
LABEL_138:
    v120 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v120);
LABEL_139:
    v121 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v120);
LABEL_140:
    v123 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v121);
LABEL_141:
    v122 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v123);
LABEL_142:
    v132 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v122);
    LOBYTE(v38) = 1;
    if ( v133 != 1 )
      break;
    v124 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v132);
    v155 = v124;
    ((void (*)(void))__cxa_end_catch)();
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&v155);
  v134 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v132);
  v135 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v134);
  return GrahamVR_GrahamVRGoreFX__BulletHole(v135, v136, v137, v138, v139, v140, v141, v142, v143, v144);
}


// ===== GrahamVR.GrahamVRGoreFX :: public static Transform BulletHole(Transform bone, Vector3 pos, Vector3 normal, float radius, int seed)
// RVA 0x2F07924-0x2F07BE4
__int64 __fastcall GrahamVR_GrahamVRGoreFX__BulletHole(
        __int64 a1,
        unsigned int a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v18; // x19
  __int64 v19; // x19
  __int64 v20; // x0
  long double v21; // q0
  float v22; // s1
  float v23; // s2
  float v24; // s3
  long double v25; // q2
  float v26; // s15
  __int64 v27; // x20
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  long double v34; // q0
  float v35; // s0
  __int64 v37; // x0
  __int64 v38; // x1
  float v39; // s0
  float v40; // s1
  float v41; // s2
  float v42; // s3
  float v43; // s4
  float v44; // s5
  float v45; // s6

  if ( (unk_6E3467C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreInsides_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bullet_Hole);
    unk_6E3467C = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0) & 1) != 0 )
    return v18;
  v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v19,
          StringLiteral_Bullet_Hole,
          0);
  if ( v19 != 0 )
  {
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v19, 0);
    if ( v20 != 0 )
    {
      v18 = v20;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v20, a1, 0, 0);
      v21 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
              0,
              a6,
              a7,
              a8);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
        v18,
        0,
        a3 - (float)(a6 * (float)(a9 * 0.25)),
        a4 - (float)(a7 * (float)(a9 * 0.25)),
        a5 - (float)(a8 * (float)(a9 * 0.25)),
        *(float *)&v21,
        v22,
        v23,
        v24);
      v26 = fmaxf(a9, 0.021);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreInsides_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v27 = GrahamVR_GrahamVRGoreInsides__Stump(v18, a2, 0, 0, v26, 0.6, v25);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        *(__n128 *)&v34 = GrahamVR_GrahamVRGoreFX__Wound3D(v18, 0, a9);
      }
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(long double))unk_2D83AB4)(v34);
      GrahamVR_GrahamVRGoreFX__Burst(9, 0, v28, v29, v30, v31, v32, v33);
      v35 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 1.2, 2.6);
      GrahamVR_GrahamVRGoreFX__Spurt(v18, v35, 0.45);
      return v18;
    }
  }
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  return GrahamVR_GrahamVRGoreFX__MakeBlood(v37, v38, v39, v40, v41, v42, v43, v44, v45);
}


// ===== GrahamVR.GrahamVRGoreFX :: private static ParticleSystem MakeBlood(string name, Transform parent, Vector3 pos, Quaternion rot)
// RVA 0x2F07BE4-0x2F08160
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreFX__MakeBlood(
        __int64 a1,
        __int64 a2,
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
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int128 a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int128 a36,
        __int128 a37,
        __int128 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int128 a47,
        __int128 a48,
        __int128 a49,
        __int128 a50,
        __int128 a51)
{
  __int64 v60; // x0
  __int64 v61; // x19
  __int64 v62; // x0
  __int64 v63; // x20
  __int128 v64; // q1
  __int128 v65; // q1
  __int64 v66; // x0
  __int64 v67; // x8
  __int64 v68; // x21
  __int64 v69; // x22
  __int64 v70; // x1
  __int64 v71; // x8
  __int64 v73; // x0
  float v74; // s0
  float v75; // s1
  float v76; // s2
  float v77; // s3
  float v78; // s4
  float v79; // s5
  float v80; // s6

  if ( (unk_6E3467E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreBloodHits___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ParticleSystem___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_ParticleSystemRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3467E = 1;
  }
  v60 = M_UnityEngine_GameObject_TypeInfo;
  STACK[0x288] = 0;
  STACK[0x280] = 0;
  STACK[0x278] = 0;
  STACK[0x270] = 0;
  v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v60);
  v62 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v61, a1, 0);
  if ( v61 == 0 )
    goto LABEL_18;
  v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v61, 0);
  if ( v62 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v62, a2, 0, 0);
  v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v61, 0);
  if ( v62 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v62,
    0,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a9);
  v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v61,
          M_Method_UnityEngine_GameObject_AddComponent_ParticleSystem___);
  if ( v62 == 0 )
    goto LABEL_18;
  v63 = v62;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_ParticleSystem__Stop)(v62, 1, 0, 0);
  STACK[0x288] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_main)(v63, 0);
  ((void (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_MainModule__set_playOnAwake)(
    &STACK[0x288],
    0,
    0);
  ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_MainModule__set_loop)(
    &STACK[0x288],
    1,
    0);
  ((void (__fastcall *)(unsigned __int64 *, _QWORD, float))UnityEngine_ParticleSystem_MainModule__set_duration)(
    &STACK[0x288],
    0,
    10.0);
  *(_OWORD *)&STACK[0x250] = 0u;
  *(_OWORD *)&STACK[0x260] = 0u;
  ((void (__fastcall *)(unsigned __int64 *, _QWORD, double, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_1)(
    &STACK[0x250],
    0,
    COERCE_DOUBLE(1070386381),
    2.4);
  v64 = *(_OWORD *)&STACK[0x260];
  *(_OWORD *)&STACK[0x230] = *(_OWORD *)&STACK[0x250];
  *(_OWORD *)&STACK[0x240] = v64;
  ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startLifetime)(
    &STACK[0x288],
    &STACK[0x230],
    0);
  *(_OWORD *)&STACK[0x210] = 0u;
  *(_OWORD *)&STACK[0x220] = 0u;
  ((void (__fastcall *)(unsigned __int64 *, _QWORD, float, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_1)(
    &STACK[0x210],
    0,
    0.05,
    0.4);
  v65 = *(_OWORD *)&STACK[0x220];
  a51 = *(_OWORD *)&STACK[0x210];
  *(_OWORD *)&STACK[0x200] = v65;
  ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startSpeed)(
    &STACK[0x288],
    &a51,
    0);
  a49 = 0u;
  a50 = 0u;
  ((void (__fastcall *)(__int128 *, _QWORD, double, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_1)(
    &a49,
    0,
    COERCE_DOUBLE(998445679),
    0.01);
  a47 = a49;
  a48 = a50;
  ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startSize)(
    &STACK[0x288],
    &a47,
    0);
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD, float, float, float, float))UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit)(
    &a40,
    0,
    1.0,
    1.0,
    1.0,
    1.0);
  a36 = *(_OWORD *)&a40;
  a37 = *(_OWORD *)&a42;
  a38 = *(_OWORD *)&a44;
  a39 = a46;
  ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startColor)(
    &STACK[0x288],
    &a36,
    0);
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
    &a34,
    0,
    1.0);
  a32 = a34;
  a33 = a35;
  ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_gravityModifier)(
    &STACK[0x288],
    &a32,
    0);
  ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_MainModule__set_simulationSpace)(
    &STACK[0x288],
    1,
    0);
  ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_MainModule__set_maxParticles)(
    &STACK[0x288],
    600,
    0);
  STACK[0x280] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_emission)(v63, 0);
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, double))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
    &a30,
    0,
    0.0);
  a28 = a30;
  a29 = a31;
  ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_EmissionModule__set_rateOverTime)(
    &STACK[0x280],
    &a28,
    0);
  STACK[0x278] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_shape)(v63, 0);
  ((void (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_ShapeModule__set_enabled)(
    &STACK[0x278],
    0,
    0);
  STACK[0x270] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_collision)(v63, 0);
  ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_CollisionModule__set_enabled)(
    &STACK[0x270],
    1,
    0);
  ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_CollisionModule__set_type)(
    &STACK[0x270],
    1,
    0);
  ((void (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_CollisionModule__set_mode)(
    &STACK[0x270],
    0,
    0);
  ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_CollisionModule__set_quality)(
    &STACK[0x270],
    1,
    0);
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
    &a26,
    0,
    0.8);
  a24 = a26;
  a25 = a27;
  ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_CollisionModule__set_dampen)(
    &STACK[0x270],
    &a24,
    0);
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
    &a22,
    0,
    0.05);
  a20 = a22;
  a21 = a23;
  ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_CollisionModule__set_bounce)(
    &STACK[0x270],
    &a20,
    0);
  ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
    &a18,
    0,
    1.0);
  a16 = a18;
  a17 = a19;
  ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_CollisionModule__set_lifetimeLoss)(
    &STACK[0x270],
    &a16,
    0);
  ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_CollisionModule__set_sendCollisionMessages)(
    &STACK[0x270],
    1,
    0);
  ((void (__fastcall *)(unsigned __int64 *, _QWORD, float))UnityEngine_ParticleSystem_CollisionModule__set_radiusScale)(
    &STACK[0x270],
    0,
    0.5);
  v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
          v61,
          M_Method_UnityEngine_GameObject_GetComponent_ParticleSystemRenderer___);
  v67 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  v68 = v66;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    v67 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v69 = **(_QWORD **)(v67 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v62 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v69, 0, 0);
  v70 = 0;
  if ( (v62 & 1) != 0 )
  {
    v62 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v62 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v71 = **(_QWORD **)(v62 + 184);
    if ( v71 == 0 )
      goto LABEL_18;
    v70 = *(_QWORD *)(v71 + 24);
  }
  if ( v68 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v68, v70, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystemRenderer__set_renderMode)(v68, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_ParticleSystemRenderer__set_velocityScale)(v68, 0, 0.011);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_ParticleSystemRenderer__set_lengthScale)(v68, 0, 1.25);
    ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_ParticleSystemRenderer__set_cameraVelocityScale)(
      v68,
      0,
      0.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v68, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v68, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
      v61,
      M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreBloodHits___);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__Play_0)(v63, 0);
    return v63;
  }
LABEL_18:
  v73 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v62);
  return GrahamVR_GrahamVRGoreFX__MakeMist(v73, v74, v75, v76, v77, v78, v79, v80);
}


// ===== GrahamVR.GrahamVRGoreFX :: private static ParticleSystem MakeMist(Transform parent, Vector3 pos, Quaternion rot)
// RVA 0x2F08160-0x2F087F8
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreFX__MakeMist(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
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
        __int128 a33,
        int a34,
        __int64 a35,
        __int64 a36,
        int a37,
        __int128 a38,
        __int128 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43,
        __int128 a44,
        __int128 a45,
        __int128 a46,
        __int128 a47,
        __int128 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int128 a57,
        __int128 a58)
{
  __int64 v66; // x0
  __int64 v67; // x20
  __int64 v68; // x0
  __int64 v69; // x19
  __int128 v70; // q1
  __int128 v71; // q1
  __int128 v72; // q1
  __int64 v73; // x21
  __int64 v74; // x22
  int v75; // w8
  __int128 v76; // q0
  __int64 v77; // x23
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x8
  __int64 v81; // x20
  __int64 v82; // x21
  __int64 v83; // x1
  __int64 v84; // x8
  __int64 v86; // x0

  if ( (unk_6E3467F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ParticleSystem___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_ParticleSystemRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GradientAlphaKey___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GradientColorKey___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Gradient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blood_Mist);
    unk_6E3467F = 1;
  }
  v66 = M_UnityEngine_GameObject_TypeInfo;
  STACK[0x2C8] = 0;
  STACK[0x2C0] = 0;
  STACK[0x2B8] = 0;
  STACK[0x2B0] = 0;
  STACK[0x2A8] = 0;
  v67 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v66);
  v68 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v67,
          StringLiteral_Blood_Mist,
          0);
  if ( v67 != 0 )
  {
    v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v67, 0);
    if ( v68 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v68, a1, 0, 0);
      v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v67, 0);
      if ( v68 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
          v68,
          0,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8);
        v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v67,
                M_Method_UnityEngine_GameObject_AddComponent_ParticleSystem___);
        if ( v68 != 0 )
        {
          v69 = v68;
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_ParticleSystem__Stop)(v68, 1, 0, 0);
          STACK[0x2C8] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_main)(v69, 0);
          ((void (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_MainModule__set_playOnAwake)(
            &STACK[0x2C8],
            0,
            0);
          ((void (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_MainModule__set_loop)(
            &STACK[0x2C8],
            0,
            0);
          ((void (__fastcall *)(unsigned __int64 *, _QWORD, float))UnityEngine_ParticleSystem_MainModule__set_duration)(
            &STACK[0x2C8],
            0,
            1.0);
          *(_OWORD *)&STACK[0x280] = 0u;
          *(_OWORD *)&STACK[0x290] = 0u;
          ((void (__fastcall *)(unsigned __int64 *, _QWORD, float, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_1)(
            &STACK[0x280],
            0,
            0.25,
            0.7);
          v70 = *(_OWORD *)&STACK[0x290];
          *(_OWORD *)&STACK[0x260] = *(_OWORD *)&STACK[0x280];
          *(_OWORD *)&STACK[0x270] = v70;
          ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startLifetime)(
            &STACK[0x2C8],
            &STACK[0x260],
            0);
          *(_OWORD *)&STACK[0x240] = 0u;
          *(_OWORD *)&STACK[0x250] = 0u;
          ((void (__fastcall *)(unsigned __int64 *, _QWORD, double, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_1)(
            &STACK[0x240],
            0,
            COERCE_DOUBLE(1053609165),
            1.6);
          v71 = *(_OWORD *)&STACK[0x250];
          *(_OWORD *)&STACK[0x220] = *(_OWORD *)&STACK[0x240];
          *(_OWORD *)&STACK[0x230] = v71;
          ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startSpeed)(
            &STACK[0x2C8],
            &STACK[0x220],
            0);
          *(_OWORD *)&STACK[0x200] = 0u;
          *(_OWORD *)&STACK[0x210] = 0u;
          ((void (__fastcall *)(unsigned __int64 *, _QWORD, double, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_1)(
            &STACK[0x200],
            0,
            COERCE_DOUBLE(1022739087),
            0.08);
          v72 = *(_OWORD *)&STACK[0x210];
          a57 = *(_OWORD *)&STACK[0x200];
          a58 = v72;
          ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startSize)(
            &STACK[0x2C8],
            &a57,
            0);
          ((void (__fastcall *)(__int64 *__return_ptr, _QWORD, float, float, float, float))UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit)(
            &a50,
            0,
            1.0,
            1.0,
            1.0,
            0.5);
          a46 = *(_OWORD *)&a50;
          a47 = *(_OWORD *)&a52;
          a48 = *(_OWORD *)&a54;
          a49 = a56;
          ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startColor)(
            &STACK[0x2C8],
            &a46,
            0);
          ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
            &a44,
            0,
            0.25);
          a42 = a44;
          a43 = a45;
          ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_gravityModifier)(
            &STACK[0x2C8],
            &a42,
            0);
          ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_MainModule__set_simulationSpace)(
            &STACK[0x2C8],
            1,
            0);
          ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_MainModule__set_maxParticles)(
            &STACK[0x2C8],
            140,
            0);
          STACK[0x2C0] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_emission)(v69, 0);
          ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, double))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
            &a40,
            0,
            0.0);
          a38 = a40;
          a39 = a41;
          ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_EmissionModule__set_rateOverTime)(
            &STACK[0x2C0],
            &a38,
            0);
          STACK[0x2B8] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_shape)(v69, 0);
          ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_ShapeModule__set_shapeType)(
            &STACK[0x2B8],
            4,
            0);
          ((void (__fastcall *)(unsigned __int64 *, _QWORD, float))UnityEngine_ParticleSystem_ShapeModule__set_angle)(
            &STACK[0x2B8],
            0,
            35.0);
          ((void (__fastcall *)(unsigned __int64 *, _QWORD, float))UnityEngine_ParticleSystem_ShapeModule__set_radius)(
            &STACK[0x2B8],
            0,
            0.02);
          STACK[0x2B0] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_colorOverLifetime)(
                           v69,
                           0);
          ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_ColorOverLifetimeModule__set_enabled)(
            &STACK[0x2B0],
            1,
            0);
          v73 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Gradient_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Gradient___ctor)(v73, 0);
          v74 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_GradientColorKey___TypeInfo, 2);
          a35 = 0;
          a36 = 0;
          a37 = 0;
          v68 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float, float, float, float, double))UnityEngine_GradientColorKey___ctor)(
                  &a35,
                  0,
                  1.0,
                  1.0,
                  1.0,
                  1.0,
                  0.0);
          if ( v74 != 0 )
          {
            if ( *(_DWORD *)(v74 + 24) == 0 )
              goto LABEL_26;
            v75 = a37;
            *(_OWORD *)(v74 + 32) = *(_OWORD *)&a35;
            *(_DWORD *)(v74 + 48) = v75;
            a33 = 0u;
            a34 = 0;
            v68 = ((__int64 (__fastcall *)(__int128 *, _QWORD, float, float, float, float, float))UnityEngine_GradientColorKey___ctor)(
                    &a33,
                    0,
                    1.0,
                    1.0,
                    1.0,
                    1.0,
                    1.0);
            if ( (*(_DWORD *)(v74 + 24) & 0xFFFFFFFE) == 0 )
              goto LABEL_26;
            v76 = a33;
            *(_DWORD *)(v74 + 68) = a34;
            *(_OWORD *)(v74 + 52) = v76;
            v77 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_GradientAlphaKey___TypeInfo, 2);
            a32 = 0;
            v68 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float, double))UnityEngine_GradientAlphaKey___ctor)(
                    &a32,
                    0,
                    1.0,
                    0.0);
            if ( v77 != 0 )
            {
              if ( *(_DWORD *)(v77 + 24) == 0 )
                goto LABEL_26;
              *(_QWORD *)(v77 + 32) = a32;
              a31 = 0;
              v68 = ((__int64 (__fastcall *)(__int64 *, _QWORD, double, float))UnityEngine_GradientAlphaKey___ctor)(
                      &a31,
                      0,
                      0.0,
                      1.0);
              if ( (*(_DWORD *)(v77 + 24) & 0xFFFFFFFE) == 0 )
                goto LABEL_26;
              *(_QWORD *)(v77 + 40) = a31;
              if ( v73 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Gradient__SetKeys)(
                  v73,
                  v74,
                  v77,
                  0);
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit_0)(
                  &a24,
                  v73,
                  0);
                a20 = *(_OWORD *)&a24;
                a21 = *(_OWORD *)&a26;
                a22 = *(_OWORD *)&a28;
                a23 = a30;
                ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_ColorOverLifetimeModule__set_color)(
                  &STACK[0x2B0],
                  &a20,
                  0);
                STACK[0x2A8] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_sizeOverLifetime)(
                                 v69,
                                 0);
                ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_SizeOverLifetimeModule__set_enabled)(
                  &STACK[0x2A8],
                  1,
                  0);
                v78 = ((__int64 (__fastcall *)(_QWORD, double, float, float, float))UnityEngine_AnimationCurve__Linear)(
                        0,
                        0.0,
                        0.6,
                        1.0,
                        1.4);
                a18 = 0u;
                a19 = 0u;
                ((void (__fastcall *)(__int128 *, __int64, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_0)(
                  &a18,
                  v78,
                  0,
                  1.0);
                a16 = a18;
                a17 = a19;
                ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_SizeOverLifetimeModule__set_size)(
                  &STACK[0x2A8],
                  &a16,
                  0);
                v79 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                        v67,
                        M_Method_UnityEngine_GameObject_GetComponent_ParticleSystemRenderer___);
                v80 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                v81 = v79;
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                {
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
                  v80 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                }
                v82 = **(_QWORD **)(v80 + 184);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v68 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v82, 0, 0);
                v83 = 0;
                if ( (v68 & 1) == 0 )
                {
LABEL_23:
                  if ( v81 != 0 )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                      v81,
                      v83,
                      0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(
                      v81,
                      0,
                      0);
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__Play_0)(v69, 0);
                    return v69;
                  }
                  goto LABEL_25;
                }
                v68 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v68 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                }
                v84 = **(_QWORD **)(v68 + 184);
                if ( v84 != 0 )
                {
                  v83 = *(_QWORD *)(v84 + 32);
                  goto LABEL_23;
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_25:
  v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v68);
LABEL_26:
  v86 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v68);
  return GrahamVR_GrahamVRGoreFX__DripSystem(v86);
}


// ===== GrahamVR.GrahamVRGoreFX :: public static ParticleSystem DripSystem(Transform parent)
// RVA 0x2F087F8-0x2F0897C
__int64 __fastcall GrahamVR_GrahamVRGoreFX__DripSystem(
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int128 a22,
        __int128 a23,
        __int128 a24,
        __int128 a25,
        __int128 a26,
        __int128 a27,
        __int128 a28,
        __int128 a29,
        __int128 a30,
        __int128 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43,
        __int128 a44)
{
  __int64 v45; // x2
  __int64 v46; // x3
  __int64 v47; // x4
  __int64 v48; // x5
  __int64 v49; // x6
  __int64 v50; // x7
  __int64 v51; // x20
  float v52; // s8
  float v53; // s1
  float v54; // s9
  float v55; // s2
  float v56; // s10
  float *v57; // x8
  float *v58; // x8
  float v59; // s11
  float v60; // s12
  float v61; // s13
  float v62; // s14
  __int64 v64; // x0

  if ( (unk_6E34680 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blood_Drips);
    unk_6E34680 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0) & 1) != 0 )
  {
    if ( a1 == 0 )
    {
      v64 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGoreFX__Drip(v64);
    }
    v51 = StringLiteral_Blood_Drips;
    v52 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    v54 = v53;
    v56 = v55;
  }
  else
  {
    v51 = StringLiteral_Blood_Drips;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v57 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v52 = *v57;
    v54 = v57[1];
    v56 = v57[2];
  }
  if ( unk_6E343E4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  v58 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  v59 = *v58;
  v60 = v58[1];
  v61 = v58[2];
  v62 = v58[3];
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_GrahamVRGoreFX__MakeBlood(
           v51,
           a1,
           v52,
           v54,
           v56,
           v59,
           v60,
           v61,
           v62,
           v45,
           v46,
           v47,
           v48,
           v49,
           v50,
           a9,
           a10,
           a11,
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
           a29,
           a30,
           a31,
           a32,
           a33,
           a34,
           a35,
           a36,
           a37,
           a38,
           a39,
           a40,
           a41,
           a42,
           a43,
           a44);
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Drip(ParticleSystem ps, Vector3 at, int count, float speed)
// RVA 0x2F0897C-0x2F08B6C
__int64 __fastcall GrahamVR_GrahamVRGoreFX__Drip(
        __int64 a1,
        int a2,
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
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        unsigned __int64 a60)
{
  __int64 result; // x0
  int32x2_t v64; // d14
  __int64 v65; // x8
  float v66; // s8
  float32x2_t v67; // d9
  float32x2_t v68; // d0
  unsigned __int32 v69; // s1
  float v70; // s2
  float v71; // s8
  float32x2_t v72; // d9
  float v73; // s0
  float v74; // s2
  double v75; // d0
  __int64 v76; // x0
  __int64 v77; // x0

  a60 = __PAIR64__(LODWORD(a5), LODWORD(a4));
  if ( (unk_6E34681 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34681 = 1;
  }
  ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a33, 0, 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a33, 0, 144);
    if ( a2 >= 1 )
    {
      v64.n64_u64[0] = vdup_n_s32(0x3F19999Au).n64_u64[0];
      while ( 1 )
      {
        ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))UnityEngine_ParticleSystem_EmitParams__set_position)(
          &a33,
          0,
          a3,
          *(float *)&a60,
          *((float *)&a60 + 1));
        if ( byte_6E3446D[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
        }
        v65 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v66 = *(float *)(v65 + 44);
        v67.n64_u64[0] = *(unsigned __int64 *)(v65 + 36);
        v68.n64_u32[0] = ((__n128 (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0).n128_u32[0];
        v68.n64_u32[1] = v69;
        v71 = v66 + (float)(v70 * 0.6);
        v72.n64_u64[0] = vadd_f32(v67, vmul_f32(v68, v64)).n64_u64[0];
        v73 = ((__n128 (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.1, 1.0).n128_f32[0];
        v74 = v73 * v71;
        v75 = vmul_n_f32(vmul_n_f32(v72, v73), a6).n64_f64[0];
        ((void (__fastcall *)(__int64 *, _QWORD, double, float, float))UnityEngine_ParticleSystem_EmitParams__set_velocity)(
          &a33,
          0,
          v75,
          *((float *)&v75 + 1),
          v74 * a6);
        ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.003, 0.007);
        v76 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_ParticleSystem_EmitParams__set_startSize)(&a33, 0);
        if ( a1 == 0 )
          break;
        ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a15, &a33, 144);
        result = ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_2)(
                   a1,
                   &a15,
                   1,
                   0);
        if ( --a2 == 0 )
          return result;
      }
      v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v76);
      return GrahamVR_GrahamVRGoreFX__Fling(v77);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Fling(ParticleSystem ps, Vector3 at, Vector3 velocity, int count, float spread)
// RVA 0x2F08B6C-0x2F08D84
__int64 __fastcall GrahamVR_GrahamVRGoreFX__Fling(
        __int64 a1,
        int a2,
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
        __int64 a36)
{
  __int64 result; // x0
  float v42; // s11
  long double v43; // q0
  float v44; // s1
  float v45; // s2
  float v46; // s0
  float v47; // s12
  float v48; // s13
  float v49; // s8
  long double v50; // q0
  float v51; // s1
  float v52; // s2
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x1
  float v56; // s0
  float v57; // s1
  float v58; // s2

  if ( (unk_6E34682 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34682 = 1;
  }
  ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a36, 0, 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a36, 0, 144);
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    if ( a2 >= 1 )
    {
      v42 = (float)(sqrtf((float)(a8 * a8) + (float)((float)(a6 * a6) + (float)(a7 * a7))) * a9) + 0.15;
      while ( 1 )
      {
        v43 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
        ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))UnityEngine_ParticleSystem_EmitParams__set_position)(
          &a36,
          0,
          a3 + (float)(*(float *)&v43 * 0.008),
          a4 + (float)(v44 * 0.008),
          a5 + (float)(v45 * 0.008));
        v46 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.5, 1.0);
        v47 = a6 * v46;
        v48 = a7 * v46;
        v49 = a8 * v46;
        v50 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
        ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))UnityEngine_ParticleSystem_EmitParams__set_velocity)(
          &a36,
          0,
          v47 + (float)(v42 * *(float *)&v50),
          v48 + (float)(v42 * v51),
          v49 + (float)(v42 * v52));
        ((void (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.0035, 0.008);
        v53 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_ParticleSystem_EmitParams__set_startSize)(&a36, 0);
        if ( a1 == 0 )
          break;
        ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a18, &a36, 144);
        result = ((__int64 (__fastcall *)(__int64, __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_2)(
                   a1,
                   &a18,
                   1,
                   0);
        if ( --a2 == 0 )
          return result;
      }
      v54 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v53);
      return GrahamVR_GrahamVRGoreFX__Floor(v54, v55, v56, v57, v58);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreFX :: public static bool Floor(Vector3 from, out RaycastHit hit)
// RVA 0x2F08D84-0x2F08FCC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreFX__Floor(
        _OWORD *a1,
        float a2,
        float a3,
        float a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14,
        int a15)
{
  int v19; // w8
  float *v20; // x8
  float v21; // s13
  float v22; // s11
  float v23; // s12
  float v24; // s10
  float v25; // s9
  float v26; // s8
  float v27; // s11
  float v28; // s12
  float v29; // s13
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x20
  char v33; // w25
  float v34; // s8
  unsigned __int64 v35; // x22
  __int64 v36; // x24
  __int128 v37; // q0
  __int128 v38; // q1
  __int64 v39; // x9
  __int64 v40; // x21
  __int128 v41; // q1
  __int128 v42; // q2
  __int64 v44; // x0

  if ( (unk_6E34685 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34685 = 1;
  }
  v19 = byte_6E343E6[0];
  *(__int128 *)((char *)&a13 + 12) = 0u;
  a12 = 0u;
  a13 = 0u;
  *a1 = 0u;
  a1[1] = 0u;
  *(_OWORD *)((char *)a1 + 28) = 0u;
  if ( v19 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v20 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v21 = v20[8] * 0.05;
  v22 = v20[6] * 0.05;
  v23 = v20[7] * 0.05;
  if ( byte_6E3446D[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E3446D[2] = 1;
    v20 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  v24 = a2 + v22;
  v25 = a3 + v23;
  v26 = a4 + v21;
  v27 = v20[9];
  v28 = v20[10];
  v29 = v20[11];
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v30 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastAll)(
          0xFFFFFFFFLL,
          1,
          0,
          v24,
          v25,
          v26,
          v27,
          v28,
          v29,
          2.5);
  if ( v30 == 0 )
  {
LABEL_23:
    v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
    return GrahamVR_GrahamVRGoreFX__BoneEnd(v44);
  }
  v31 = *(_QWORD *)(v30 + 24);
  v32 = v30;
  if ( (int)v31 >= 1 )
  {
    v33 = 0;
    v34 = 3.4028e38;
    v35 = 0;
    v36 = v30 + 32;
    while ( v35 < (unsigned int)v31 )
    {
      v37 = *(_OWORD *)v36;
      v38 = *(_OWORD *)(v36 + 16);
      v39 = *(_QWORD *)(v36 + 32);
      a15 = *(_DWORD *)(v36 + 40);
      a14 = v39;
      a12 = v37;
      a13 = v38;
      v40 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_rigidbody)(&a12, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v40, 0, 0) & 1) != 0
        && ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a12, 0) < v34 )
      {
        v34 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a12, 0);
        v41 = a13;
        v42 = *(__int128 *)((char *)&a13 + 12);
        v33 = 1;
        *a1 = a12;
        a1[1] = v41;
        *(_OWORD *)((char *)a1 + 28) = v42;
      }
      LODWORD(v31) = *(_DWORD *)(v32 + 24);
      ++v35;
      v36 += 44;
      if ( (__int64)v35 >= (int)v31 )
        return v33 & 1;
    }
    v30 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_23;
  }
  v33 = 0;
  return v33 & 1;
}


// ===== GrahamVR.GrahamVRGoreFX :: private static void BoneEnd(Transform parent)
// RVA 0x2F08FCC-0x2F0925C
__int64 __fastcall GrahamVR_GrahamVRGoreFX__BoneEnd(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x19
  __int64 v9; // x19
  __int64 v10; // x0
  __int64 v11; // x20
  long double v12; // q0
  float v13; // s8
  float v14; // s9
  long double v15; // q0
  __int64 v16; // x20
  __int64 v17; // x8
  double v18; // d0
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x1
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s3
  float v27; // s4
  float v28; // s5
  float v29; // s6

  if ( (unk_6E3468B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bone_End);
    unk_6E3468B = 1;
  }
  v2 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( v3 == 0 )
    goto LABEL_26;
  v4 = *(_QWORD *)(v3 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    v6 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v6 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v7 = **(_QWORD **)(v6 + 184);
    if ( v7 != 0 )
    {
      v8 = *(_QWORD *)(v7 + 104);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0);
      if ( (result & 1) != 0 )
        return result;
      v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v9, StringLiteral_Bone_End, 0);
      if ( v9 != 0 )
      {
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v9, 0);
        if ( v10 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v10, a1, 0, 0);
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v9, 0);
          v12 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -8.0, 8.0);
          v13 = *(float *)&v12;
          v14 = ((__n128 (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -8.0, 8.0).n128_f32[0];
          v15 = ((long double (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, 360.0);
          ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
            0,
            v13 * 0.017453,
            v14 * 0.017453,
            *(float *)&v15 * 0.017453);
          if ( v11 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v11, 0);
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v9, 0);
            if ( unk_6E34639 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              unk_6E34639 = 1;
            }
            if ( v16 != 0 )
            {
              v17 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v18 = vmul_f32(*(float32x2_t *)(v17 + 12), vdup_n_s32(0x3F666666u)).n64_f64[0];
              ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
                v16,
                0,
                v18,
                *((float *)&v18 + 1),
                *(float *)(v17 + 20) * 0.9);
              v19 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
              {
                ((void (*)(void))unk_2D83AB4)();
                v19 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
              }
              v20 = **(_QWORD **)(v19 + 184);
              if ( v20 != 0 )
                return GrahamVR_GrahamVRGoreFX__Model(v9, *(_QWORD *)(v20 + 128), *(_QWORD *)(v20 + 104));
            }
          }
        }
      }
    }
LABEL_26:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreFX__Decal(v21, v22, v23, v24, v25, v26, v27, v28, v29);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Decal(Vector3 point, Vector3 normal, float size, bool big = False, Vector3 velocity)
// RVA 0x2F0925C-0x2F093E4
__n128 __fastcall GrahamVR_GrahamVRGoreFX__Decal(
        char a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        long double a9,
        long double a10,
        long double a11,
        float a12,
        float a13,
        float a14,
        float a15,
        double a16,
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
  float v42; // s10
  float v43; // s9
  float v44; // s11
  float v45; // s12
  float v46; // s13
  float v47; // s14
  float v49; // s8
  float v53; // s9
  __int64 v54; // x0
  int v55; // w8
  __n128 result; // q0
  float v57; // s12
  float v58; // s11
  float v59; // s10
  float v60; // s9
  float v61; // s8
  int v62; // s14
  int v63; // s13

  v42 = a15;
  v43 = a13;
  v44 = a12;
  v45 = *(float *)&a11;
  v46 = *(float *)&a10;
  v47 = *(float *)&a9;
  LODWORD(a10) = HIDWORD(a31);
  LODWORD(a11) = a31;
  if ( (unk_6E34688 & 1) == 0 )
  {
    v49 = *(float *)&a9;
    a18 = __PAIR64__(LODWORD(v46), LODWORD(v45));
    v53 = a14;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreBlood_TypeInfo);
    LODWORD(a10) = HIDWORD(a31);
    LODWORD(a11) = a31;
    v47 = v49;
    a14 = v53;
    unk_6E34688 = 1;
    v43 = a13;
    v42 = a15;
    v44 = a12;
    LODWORD(v45) = a18;
  }
  v54 = M_GrahamVR_GrahamVRGoreBlood_TypeInfo;
  v55 = *(_DWORD *)(M_GrahamVR_GrahamVRGoreBlood_TypeInfo + 228LL);
  if ( (a1 & 1) != 0 )
  {
    if ( v55 == 0 )
      v54 = ((__int64 (__fastcall *)(long double, long double, long double))unk_2D83AB4)(a9, a10, a11);
    GrahamVR_GrahamVRGoreBlood__Pool(v54, a2, a3, a4, a5, a6, a7, a8);
  }
  else
  {
    if ( v55 == 0 )
    {
      a18 = __PAIR64__(LODWORD(v46), LODWORD(v45));
      v57 = v44;
      v58 = v42;
      v59 = v43;
      v60 = a14;
      v61 = v47;
      v62 = LODWORD(a10);
      v63 = LODWORD(a11);
      v54 = ((__int64 (*)(void))unk_2D83AB4)();
      LODWORD(a11) = v63;
      LODWORD(a10) = v62;
      v47 = v61;
      a14 = v60;
      v43 = v59;
      v42 = v58;
      v44 = v57;
      v46 = *((float *)&a18 + 1);
      LODWORD(v45) = a18;
    }
    return GrahamVR_GrahamVRGoreBlood__Splat(
             v47,
             v46,
             v45,
             v44,
             v43,
             a14,
             v42,
             a16,
             v54,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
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
             a30,
             __SPAIR64__(LODWORD(a10), LODWORD(a11)),
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38,
             a39,
             a40,
             a41,
             a42);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreFX :: public static GameObject Chunk(Mesh mesh, Material mat, Vector3 at, Vector3 velocity, float size, Transform container, Nullable<Color> tint, float mass = 0.05, bool capsule = False)
// RVA 0x2F093E4-0x2F09828
__int64 __fastcall GrahamVR_GrahamVRGoreFX__Chunk(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        char a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13)
{
  __int64 v26; // x19
  __int64 v27; // x0
  __int64 v28; // x24
  float v29; // s0
  float v30; // s1
  float v31; // s2
  float v32; // s3
  __int64 v33; // x24
  __int64 v34; // x23
  __int64 v35; // x22
  __int64 v36; // x20
  __int64 v37; // x20
  long double v38; // q0
  float v39; // s1
  float v40; // s2
  __int64 v42; // x0
  __int64 v43; // x1
  float v44; // s0
  float v45; // s1
  float v46; // s2
  float v47; // s3

  if ( (unk_6E34689 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CapsuleCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreDebris___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SphereCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Nullable_Color__get_HasValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Color__get_Value__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_Chunk);
    unk_6E34689 = 1;
  }
  v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v26,
          StringLiteral_Gore_Chunk,
          0);
  if ( v26 == 0 )
    goto LABEL_22;
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v26, 0);
  if ( v27 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v27, a3, 0, 0);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v26, 0);
  v27 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Random__get_rotation)(0);
  if ( v28 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v28,
    0,
    a6,
    a7,
    a8,
    v29,
    v30,
    v31,
    v32);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v26, 0);
  v33 = v27;
  if ( unk_6E34639 == 0 )
  {
    v27 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v33 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
    v33,
    0,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL) * a12,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL) * a12,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * a12);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v26,
          M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
  if ( v27 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v27, a1, 0);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v26,
          M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
  if ( v27 == 0 )
    goto LABEL_22;
  v34 = v27;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v27, a2, 0);
  if ( *a4 != 0 )
  {
    v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v35, 0);
    v27 = ((__int64 (__fastcall *)(_BYTE *, _QWORD))System_Nullable_Color___get_Value)(
            a4,
            M_Method_System_Nullable_Color__get_Value__);
    if ( v35 == 0 )
      goto LABEL_22;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetColor)(
      v35,
      StringLiteral__Color,
      0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(v34, v35, 0);
  }
  if ( (a5 & 1) != 0 )
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v26,
            M_Method_UnityEngine_GameObject_AddComponent_CapsuleCollider___);
    if ( v27 == 0 )
      goto LABEL_22;
    v36 = v27;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_CapsuleCollider__set_direction)(v27, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CapsuleCollider__set_radius)(v36, 0, 0.2);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CapsuleCollider__set_height)(v36, 0, 1.0);
  }
  else
  {
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v26,
            M_Method_UnityEngine_GameObject_AddComponent_SphereCollider___);
    if ( v27 == 0 )
      goto LABEL_22;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_SphereCollider__set_radius)(v27, 0, 0.45);
  }
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v26,
          M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
  if ( v27 != 0 )
  {
    v37 = v27;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(v27, 0, a13);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_linearDamping)(v37, 0, 0.2);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(v37, 0, 0.5);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v37, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(v37, 3, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
      v37,
      0,
      a9,
      a10,
      a11);
    v38 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
      v37,
      0,
      *(float *)&v38 * 8.0,
      v39 * 8.0,
      v40 * 8.0);
    v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v26,
            M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    if ( v27 != 0 )
    {
      *(_BYTE *)(v27 + 32) = 1;
      *(_BYTE *)(v27 + 34) = 1;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
        v26,
        M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreDebris___);
      return v26;
    }
  }
LABEL_22:
  v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v27);
  return GrahamVR_GrahamVRGoreFX__BoneStub(v42, v43, v44, v45, v46, v47);
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void BoneStub(Transform at, Vector3 point, float radius)
// RVA 0x2F09828-0x2F09C24
__int64 __fastcall GrahamVR_GrahamVRGoreFX__BoneStub(__int64 a1, float a2, float a3, float a4, float a5)
{
  __int64 result; // x0
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x21
  long double v23; // q0
  float v24; // s13
  float v25; // s1
  float v26; // s14
  float v27; // s2
  float v28; // s12
  float v29; // s3
  float v30; // s15
  long double v31; // q0
  float v32; // s8
  long double v33; // q0
  float v34; // s0
  float v35; // s1
  float v36; // s2
  float v37; // s3
  __int64 v38; // x21
  __int64 v39; // x8
  float32x2_t v40; // d9
  float v41; // s8
  float v42; // s0
  int32x2_t v43; // d2
  double v44; // d0
  __int64 v45; // x0
  __int64 v46; // x8
  __int64 v47; // x0
  __int64 v48; // x1
  __int64 v49; // x2
  float v50; // [xsp+8h] [xbp+8h]
  float v51; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E3468A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bone_End);
    unk_6E3468A = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    v11 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v11 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v12 = **(_QWORD **)(v11 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0);
    if ( (result & 1) == 0 )
    {
      v13 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v13 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
      }
      v14 = **(_QWORD **)(v13 + 184);
      if ( v14 == 0 )
        goto LABEL_36;
      v15 = *(_QWORD *)(v14 + 128);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
      if ( (result & 1) == 0 )
      {
        v16 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v16 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
        }
        v17 = **(_QWORD **)(v16 + 184);
        if ( v17 != 0 )
        {
          v18 = *(_QWORD *)(v17 + 104);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v18, 0, 0);
          if ( (result & 1) != 0 )
            return result;
          v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v19, StringLiteral_Bone_End, 0);
          if ( v19 != 0 )
          {
            v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v19, 0);
            if ( v20 != 0 )
            {
              v50 = a5;
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v20, a1, 0, 0);
              v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v19, 0);
              if ( a1 != 0 )
              {
                v22 = v21;
                v23 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
                v24 = *(float *)&v23;
                v26 = v25;
                v28 = v27;
                v30 = v29;
                v31 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -5.0, 5.0);
                v51 = *(float *)&v31;
                v32 = ((__n128 (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, -5.0, 5.0).n128_f32[0];
                v33 = ((long double (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, 360.0);
                ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                  0,
                  v51 * 0.017453,
                  v32 * 0.017453,
                  *(float *)&v33 * 0.017453);
                if ( v22 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
                    v22,
                    0,
                    a2,
                    a3,
                    a4,
                    (float)((float)(v26 * v36) + (float)((float)(v30 * v34) + (float)(v24 * v37))) - (float)(v28 * v35),
                    (float)((float)(v28 * v34) + (float)((float)(v30 * v35) + (float)(v26 * v37))) - (float)(v24 * v36),
                    (float)((float)(v24 * v35) + (float)((float)(v30 * v36) + (float)(v28 * v37))) - (float)(v26 * v34),
                    (float)((float)((float)(v30 * v37) - (float)(v24 * v34)) - (float)(v26 * v35)) - (float)(v28 * v36));
                  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v19, 0);
                  if ( unk_6E34639 == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    unk_6E34639 = 1;
                  }
                  v39 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v40.n64_u64[0] = *(unsigned __int64 *)(v39 + 12);
                  v41 = *(float *)(v39 + 20);
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a1, 0);
                  if ( v38 != 0 )
                  {
                    v43.n64_f32[0] = fmaxf(v42, 0.0001);
                    v44 = vdiv_f32(vmul_n_f32(v40, v50 / 0.33), vdup_lane_s32(v43, 0)).n64_f64[0];
                    ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
                      v38,
                      0,
                      v44,
                      *((float *)&v44 + 1),
                      (float)((float)(v50 / 0.33) * v41) / v43.n64_f32[0]);
                    v45 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                    {
                      ((void (*)(void))unk_2D83AB4)();
                      v45 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
                    }
                    v46 = **(_QWORD **)(v45 + 184);
                    if ( v46 != 0 )
                    {
                      v47 = v19;
                      v48 = *(_QWORD *)(v46 + 128);
                      v49 = *(_QWORD *)(v46 + 104);
                      return GrahamVR_GrahamVRGoreFX__Model(v47, v48, v49);
                    }
                  }
                }
              }
            }
          }
        }
LABEL_36:
        v47 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRGoreFX__Model(v47, v48, v49);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreFX :: public static MeshRenderer Model(GameObject go, Mesh mesh, Material material)
// RVA 0x2F09C24-0x2F0A238
__int64 __fastcall GrahamVR_GrahamVRGoreFX__Model(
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
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x26
  __int64 v20; // x0
  __int64 v21; // x23
  char v22; // w0
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x24
  char v33; // w0
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x24
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x22
  __int64 v44; // x0
  _QWORD *v45; // x25
  __int64 v46; // x0
  __int64 v47; // x27
  __int64 v48; // x26
  __int64 v49; // x27
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x26
  __int64 v53; // x27
  bool v54; // nf
  __int64 v55; // x20
  __int64 v56; // x21
  __int64 v57; // x23
  __int64 v58; // x24
  __int64 v59; // x23
  __int64 v60; // x24
  __int64 v61; // x23
  __int64 v62; // x22
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // [xsp+8h] [xbp+8h]

  if ( (unk_6E3468C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_LODGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_LOD___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Renderer___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LOD);
    unk_6E3468C = 1;
  }
  HIDWORD(a14) = 0;
  if ( a1 == 0 )
    goto LABEL_63;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          a1,
          M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
  if ( v17 == 0 )
    goto LABEL_63;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v17, a2, 0);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          a1,
          M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
  if ( v18 == 0 )
    goto LABEL_63;
  v19 = v18;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v18, a3, 0);
  v20 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v20 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v21 = **(_QWORD **)(v20 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
  v28 = 0;
  if ( (v22 & 1) != 0 )
  {
    v29 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v29 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v30 = **(_QWORD **)(v29 + 184);
    if ( v30 == 0 )
      goto LABEL_63;
    v28 = GrahamVR_GrahamVRGoreAssets__Lod(v30, a2, 1, v23, v24, v25, v26, v27);
  }
  v31 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v31 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v32 = **(_QWORD **)(v31 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0);
  v39 = 0;
  if ( (v33 & 1) != 0 )
  {
    v40 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v40 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v41 = **(_QWORD **)(v40 + 184);
    if ( v41 == 0 )
      goto LABEL_63;
    v39 = GrahamVR_GrahamVRGoreAssets__Lod(v41, a2, 2, v34, v35, v36, v37, v38);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v28, 0, 0) & 1) != 0 )
    return v19;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v39, 0, 0) & 1) != 0 )
    return v19;
  v42 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Renderer___TypeInfo, 3);
  if ( v42 == 0 )
    goto LABEL_63;
  v43 = v42;
  v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v19, *(_QWORD *)(*(_QWORD *)v42 + 64LL));
  if ( v44 != 0 )
  {
    if ( *(_DWORD *)(v43 + 24) == 0 )
    {
LABEL_64:
      v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v44);
      goto LABEL_65;
    }
    v66 = v19;
    *(_QWORD *)(v43 + 32) = v19;
    v45 = (_QWORD *)(v43 + 32);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 32, v19);
    HIDWORD(a14) = 1;
    while ( 1 )
    {
      v46 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
      v47 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_LOD, v46, 0);
      v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v48, v47, 0);
      if ( v48 == 0 )
        break;
      v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v48, 0);
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(a1, 0);
      if ( v49 == 0 )
        break;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v49, v50, 0, 0);
      if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v48,
             M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___) == 0 )
        break;
      ((void (*)(void))UnityEngine_MeshFilter__set_sharedMesh)();
      v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v48,
              M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
      if ( v51 == 0 )
        break;
      v52 = v51;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v51, a3, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v52, 0, 0);
      v53 = SHIDWORD(a14);
      v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v52, *(_QWORD *)(*(_QWORD *)v43 + 64LL));
      if ( v44 == 0 )
        goto LABEL_65;
      if ( (unsigned int)v53 >= *(_DWORD *)(v43 + 24) )
        goto LABEL_64;
      *(_QWORD *)(v43 + 8 * v53 + 32) = v52;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(&v45[v53], v52);
      v54 = HIDWORD(a14) - 2 < 0;
      if ( v54 == __OFSUB__(++HIDWORD(a14), 3) )
      {
        v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                a1,
                M_Method_UnityEngine_GameObject_AddComponent_LODGroup___);
        v56 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_LOD___TypeInfo, 3);
        v44 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Renderer___TypeInfo, 1);
        if ( *(_DWORD *)(v43 + 24) == 0 )
          goto LABEL_64;
        v57 = v44;
        if ( v44 == 0 )
          break;
        v58 = *v45;
        if ( *v45 != 0 )
        {
          v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*v45, *(_QWORD *)(*(_QWORD *)v44 + 64LL));
          if ( v44 == 0 )
            goto LABEL_65;
        }
        v19 = v66;
        if ( *(_DWORD *)(v57 + 24) == 0 )
          goto LABEL_64;
        *(_QWORD *)(v57 + 32) = v58;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v57 + 32, v58);
        a12 = 0u;
        v44 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, float))UnityEngine_LOD___ctor)(&a12, v57, 0, 0.1);
        if ( v56 == 0 )
          break;
        if ( *(_DWORD *)(v56 + 24) == 0 )
          goto LABEL_64;
        *(_OWORD *)(v56 + 32) = a12;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 40, 0);
        v44 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Renderer___TypeInfo, 1);
        if ( (*(_DWORD *)(v43 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_64;
        v59 = v44;
        if ( v44 == 0 )
          break;
        v60 = *(_QWORD *)(v43 + 40);
        if ( v60 == 0
          || (v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                      *(_QWORD *)(v43 + 40),
                      *(_QWORD *)(*(_QWORD *)v44 + 64LL))) != 0 )
        {
          if ( *(_DWORD *)(v59 + 24) == 0 )
            goto LABEL_64;
          *(_QWORD *)(v59 + 32) = v60;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v59 + 32, v60);
          a11 = 0u;
          v44 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, float))UnityEngine_LOD___ctor)(
                  &a11,
                  v59,
                  0,
                  0.035);
          if ( (*(_DWORD *)(v56 + 24) & 0xFFFFFFFE) == 0 )
            goto LABEL_64;
          *(_OWORD *)(v56 + 48) = a11;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 56, 0);
          v44 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Renderer___TypeInfo, 1);
          if ( *(_DWORD *)(v43 + 24) <= 2u )
            goto LABEL_64;
          v61 = v44;
          if ( v44 == 0 )
            break;
          v62 = *(_QWORD *)(v43 + 48);
          if ( v62 == 0
            || (v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v62, *(_QWORD *)(*(_QWORD *)v44 + 64LL))) != 0 )
          {
            if ( *(_DWORD *)(v61 + 24) == 0 )
              goto LABEL_64;
            *(_QWORD *)(v61 + 32) = v62;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v61 + 32, v62);
            a10 = 0u;
            v44 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, float))UnityEngine_LOD___ctor)(
                    &a10,
                    v61,
                    0,
                    0.004);
            if ( *(_DWORD *)(v56 + 24) <= 2u )
              goto LABEL_64;
            *(_OWORD *)(v56 + 64) = a10;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v56 + 72, 0);
            if ( v55 == 0 )
              break;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LODGroup__SetLODs)(v55, v56, 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_LODGroup__RecalculateBounds)(v55, 0);
            return v19;
          }
        }
        goto LABEL_65;
      }
    }
LABEL_63:
    v44 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_64;
  }
LABEL_65:
  v64 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v44);
  v65 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v64, 0);
  return GrahamVR_GrahamVRGoreFX__Organ(v65);
}


// ===== GrahamVR.GrahamVRGoreFX :: public static Rigidbody Organ(string name, Vector3 at, Quaternion rot, float scale, Vector3 velocity, Transform container, Rigidbody hang, float beat = 0)
// RVA 0x2F0A238-0x2F0A850
__int64 __fastcall GrahamVR_GrahamVRGoreFX__Organ(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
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
        __int128 a19,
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
        float a41,
        int a42)
{
  __int64 v53; // x0
  __int64 v54; // x21
  char v55; // w0
  __int64 v56; // x21
  __int64 v57; // x0
  __int64 v58; // x0
  __int64 v59; // x23
  __int64 v60; // x0
  __int64 v61; // x8
  __int64 v62; // x23
  char v63; // w0
  __int64 v64; // x23
  __int64 v65; // x20
  __int64 v66; // x0
  __int64 v67; // x0
  __int64 v68; // x22
  __int64 v69; // x3
  __int64 v70; // x4
  __int64 v71; // x5
  __int64 v72; // x6
  __int64 v73; // x7
  __int64 v74; // x0
  __int64 v75; // x8
  __int64 v76; // x0
  __int64 v77; // x22
  double v78; // d0
  __int64 v79; // x0
  float v80; // s9
  float v81; // s10
  float v82; // s11
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x8
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x8
  __int64 v89; // x21
  unsigned __int64 v90; // x26
  __int64 v91; // x24
  __int64 v92; // x0
  __int64 v93; // x21
  __int64 v94; // x19
  __int64 v96; // x0

  if ( (unk_6E3468D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreDebris___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreOrgan___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_SpringJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Organ_);
    unk_6E3468D = 1;
  }
  v53 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v53 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v54 = **(_QWORD **)(v53 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v55 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v54, 0, 0);
  v56 = 0;
  if ( (v55 & 1) != 0 )
  {
    v57 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v57 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v58 = **(_QWORD **)(v57 + 184);
    if ( v58 == 0 )
      goto LABEL_52;
    v56 = GrahamVR_GrahamVRGoreAssets__Organ(v58, a1);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v59 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v56, 0, 0) & 1) != 0 )
    return v59;
  v60 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v60 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v61 = **(_QWORD **)(v60 + 184);
  if ( v61 != 0 )
  {
    v62 = *(_QWORD *)(v61 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v63 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v62, 0, 0);
    v59 = 0;
    if ( (v63 & 1) != 0 )
      return v59;
    v64 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Organ_, a1, 0);
    v65 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v65, v64, 0);
    if ( v65 != 0 )
    {
      v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v65, 0);
      if ( v66 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v66, a2, 0, 0);
        v67 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v65, 0);
        if ( v67 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
            v67,
            0,
            a4,
            a5,
            a6,
            a7,
            a8,
            a9,
            a10);
          v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v65, 0);
          if ( unk_6E34639 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            unk_6E34639 = 1;
          }
          if ( v68 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
              v68,
              0,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL) * a11,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL) * a11,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * a11);
            v74 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v74 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
            }
            v75 = **(_QWORD **)(v74 + 184);
            if ( v75 != 0 )
            {
              GrahamVR_GrahamVRGoreFX__Model(v65, v56, *(_QWORD *)(v75 + 120), v69, v70, v71, v72, v73);
              v76 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v65,
                      M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
              if ( v56 != 0 )
              {
                v77 = v76;
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(
                  &a18,
                  v56,
                  0);
                if ( v77 != 0 )
                {
                  v78 = vmul_f32(
                          vadd_f32(*(float32x2_t *)((char *)&a19 + 4), *(float32x2_t *)((char *)&a19 + 4)),
                          vdup_n_s32(0x3F333333u)).n64_f64[0];
                  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_BoxCollider__set_size)(
                    v77,
                    0,
                    v78,
                    *((float *)&v78 + 1),
                    (float)(*((float *)&a19 + 3) + *((float *)&a19 + 3)) * 0.7);
                  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(
                    &a18,
                    v56,
                    0);
                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_center)(
                    v77,
                    0,
                    *(float *)&a18,
                    *((float *)&a18 + 1),
                    *(float *)&a19);
                  v79 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                          v65,
                          M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
                  if ( v79 != 0 )
                  {
                    v81 = *((float *)&a40 + 1);
                    v80 = a41;
                    v82 = *(float *)&a40;
                    v59 = v79;
                    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(v79, 0, 0.25);
                    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_linearDamping)(v59, 0, 0.3);
                    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(
                      v59,
                      0,
                      1.5);
                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v59, 1, 0);
                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(
                      v59,
                      3,
                      0);
                    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                      v59,
                      0,
                      v82,
                      v81,
                      v80);
                    v83 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                            v65,
                            M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
                    if ( v83 != 0 )
                    {
                      *(_BYTE *)(v83 + 32) = 1;
                      *(_BYTE *)(v83 + 34) = 1;
                      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                        v65,
                        M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreDebris___);
                      v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                              v65,
                              M_Method_UnityEngine_GameObject_AddComponent_GrahamGoreOrgan___);
                      if ( v84 != 0 )
                      {
                        v85 = v84;
                        v86 = M_UnityEngine_Object_TypeInfo;
                        *(_DWORD *)(v85 + 32) = a42;
                        if ( *(_DWORD *)(v86 + 228) == 0 )
                          ((void (*)(void))unk_2D83AB4)();
                        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                a3,
                                0,
                                0)
                            & 1) == 0 )
                          goto LABEL_48;
                        if ( a3 != 0 )
                        {
                          v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                                  a3,
                                  M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
                          if ( v87 != 0 )
                          {
                            v88 = *(_QWORD *)(v87 + 24);
                            v89 = v87;
                            if ( (int)v88 >= 1 )
                            {
                              v90 = 0;
                              while ( v90 < (unsigned int)v88 )
                              {
                                v91 = *(_QWORD *)(v89 + 32 + 8 * v90);
                                if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                v87 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision_0)(
                                        v77,
                                        v91,
                                        0);
                                LODWORD(v88) = *(_DWORD *)(v89 + 24);
                                if ( (__int64)++v90 >= (int)v88 )
                                  goto LABEL_46;
                              }
                              goto LABEL_53;
                            }
LABEL_46:
                            v92 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                    v65,
                                    M_Method_UnityEngine_GameObject_AddComponent_SpringJoint___);
                            if ( v92 != 0 )
                            {
                              v93 = v92;
                              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Joint__set_connectedBody)(
                                v92,
                                a3,
                                0);
                              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_SpringJoint__set_spring)(
                                v93,
                                0,
                                60.0);
                              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_SpringJoint__set_damper)(
                                v93,
                                0,
                                4.0);
                              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_SpringJoint__set_maxDistance)(
                                v93,
                                0,
                                a11 * 0.03);
                              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Joint__set_breakForce)(
                                v93,
                                0,
                                14.0);
LABEL_48:
                              v94 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                      v65,
                                      0);
                              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
                                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGoreFX_TypeInfo);
                              GrahamVR_GrahamVRGoreFX__Pool(v94, 8.0);
                              return v59;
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
  }
LABEL_52:
  v87 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_53:
  v96 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v87);
  return GrahamVR_GrahamVRGoreFX__Poo(v96);
}


// ===== GrahamVR.GrahamVRGoreFX :: public static void Poo(Vector3 at, Vector3 dir, int count, Transform container)
// RVA 0x2F0A850-0x2F0A854
void GrahamVR_GrahamVRGoreFX__Poo()
{
  ;
}


// ===== GrahamVR.GrahamVRGoreFX :: private static void .cctor()
// RVA 0x2F0A854-0x2F0A90C
void GrahamVR_GrahamVRGoreFX___cctor()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x19

  if ( (unk_6E3468F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    unk_6E3468F = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
    v0,
    M_Method_System_Collections_Generic_List_Vector3___ctor__);
  v1 = *(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL);
  *(_QWORD *)(v1 + 32) = v0;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 32, v0);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_Vector3___ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 184LL) + 40LL) = v2;
  JUMPOUT(0x2D838E4);
}


