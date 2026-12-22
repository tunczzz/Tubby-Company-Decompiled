// ===== GrahamVR.Company.GrahamVRBulletEffects :: private static void ResetStatics()
// RVA 0x302F610-0x302F6D8
__int64 GrahamVR_Company_GrahamVRBulletEffects__ResetStatics()
{
  __int64 v0; // x0
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 result; // x0
  __int64 v6; // x8

  if ( (unk_6E34E0C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo);
    unk_6E34E0C = 1;
  }
  v0 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
  }
  **(_QWORD **)(v0 + 184) = 0;
  ((void (__fastcall *)(_QWORD, _QWORD))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL),
    0);
  v1 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
  *(_QWORD *)(v1 + 8) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v1 + 8, 0);
  v2 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
  *(_QWORD *)(v2 + 16) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v2 + 16, 0);
  v3 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
  *(_QWORD *)(v3 + 56) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 56, 0);
  v4 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
  *(_QWORD *)(v4 + 72) = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v4 + 72, 0);
  v6 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
  *(_DWORD *)(v6 + 24) = 0;
  *(_DWORD *)(v6 + 64) = 0;
  return result;
}


// ===== GrahamVR.Company.GrahamVRBulletEffects :: private static void EnsureRoot()
// RVA 0x302F6D8-0x302FADC
__int64 __fastcall GrahamVR_Company_GrahamVRBulletEffects__EnsureRoot(
        __int64 a1,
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
  __int64 v10; // x0
  int v11; // w8
  __int64 v12; // x19
  __int64 result; // x0
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x8
  __int64 v27; // x0
  __int64 v28; // x20
  __int64 v29; // x19
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x19
  __int64 v37; // x0
  __int64 v38; // x8
  __int64 v39; // x0
  bool v40; // nf
  __int64 v41; // x0

  if ( (unk_6E34E0D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AudioSource___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBulletEffects_DecalFader___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MeshRenderer___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Impact_Sound_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bullet_Effects);
    unk_6E34E0D = 1;
  }
  v10 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
  v11 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL);
  HIDWORD(a10) = 0;
  if ( v11 == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
  }
  v12 = **(_QWORD **)(v10 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) == 0 )
    goto LABEL_11;
  result = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL) == 0 )
  {
LABEL_11:
    v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v14, StringLiteral_Bullet_Effects, 0);
    v15 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
    }
    **(_QWORD **)(v15 + 184) = v14;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL),
      v14);
    v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 64);
    v17 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
    *(_QWORD *)(v17 + 8) = v16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 8, v16);
    v18 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_MeshRenderer___TypeInfo, 64);
    v19 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
    *(_QWORD *)(v19 + 16) = v18;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 16, v18);
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 64);
    v21 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
    *(_QWORD *)(v21 + 32) = v20;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 32, v20);
    v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 64);
    v23 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
    *(_QWORD *)(v23 + 40) = v22;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v22);
    v24 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
    if ( v24 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
        v24,
        M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBulletEffects_DecalFader___);
      v25 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_AudioSource___TypeInfo, 6);
      v26 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
      *(_QWORD *)(v26 + 56) = v25;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26 + 56, v25);
      HIDWORD(a10) = 0;
      while ( 1 )
      {
        v27 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                StringLiteral_Impact_Sound_,
                v27,
                0);
        v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v29, v28, 0);
        if ( v29 == 0 )
          break;
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v29, 0);
        v31 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
        v32 = v30;
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
        {
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo);
          v31 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
        }
        v33 = **(_QWORD **)(v31 + 184);
        if ( v33 == 0 )
          break;
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v33, 0);
        if ( v32 == 0 )
          break;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v32, v34, 0, 0);
        v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v29,
                M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
        if ( v35 == 0 )
          break;
        v36 = v35;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v35, 0, 0);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v36, 0, 1.0);
        ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(v36, 0, 0.0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v36, 0, 0);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(v36, 0, 2.0);
        v37 = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(v36, 0, 40.0);
        v38 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 56LL);
        if ( v38 == 0 )
          break;
        if ( HIDWORD(a10) >= *(_DWORD *)(v38 + 24) )
          goto LABEL_26;
        v39 = v38 + 8LL * SHIDWORD(a10);
        *(_QWORD *)(v39 + 32) = v36;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 32, v36);
        v40 = HIDWORD(a10) - 5 < 0;
        if ( v40 == __OFSUB__(++HIDWORD(a10), 6) )
          return result;
      }
    }
    v37 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_26:
    v41 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v37);
    return GrahamVR_Company_GrahamVRBulletEffects__Decal(v41);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRBulletEffects :: public static void Decal(Material material, Vector3 point, Vector3 normal, float size, Transform parent)
// RVA 0x302FADC-0x303021C
__int64 __fastcall GrahamVR_Company_GrahamVRBulletEffects__Decal(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        long double a9)
{
  __int64 result; // x0
  __int64 v18; // x1
  __int64 v19; // x2
  __int64 v20; // x3
  __int64 v21; // x4
  __int64 v22; // x5
  __int64 v23; // x6
  __int64 v24; // x7
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x9
  __int64 v28; // x23
  __int64 v29; // x8
  int v30; // w10
  __int64 v31; // x20
  __int64 v32; // x20
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x22
  __int64 v36; // x22
  __int64 v37; // x22
  _DWORD *v38; // x26
  __int64 v39; // x20
  _DWORD *v40; // x0
  _DWORD *v41; // x20
  _DWORD *v42; // x0
  __int64 v43; // x9
  __int64 v44; // x8
  __int64 v45; // x9
  __int64 v46; // x20
  float *v47; // x8
  float v48; // s14
  float v49; // s15
  float v50; // s8
  long double v51; // q0
  long double v52; // q0
  float v53; // s4
  float v54; // s9
  float v55; // s1
  float v56; // s10
  float v57; // s2
  float v58; // s11
  float v59; // s1
  float v60; // s3
  float v61; // s12
  long double v62; // q0
  float v63; // s3
  float v64; // s2
  float v65; // s1
  __int64 v66; // x8
  float v67; // s8
  float32x2_t v68; // d9
  long double v69; // q0
  unsigned __int64 v70; // d3
  float v71; // s8
  float v72; // s1
  float v73; // s9
  float v74; // s2
  float v75; // s10
  float v76; // s0
  float v77; // s1
  float v78; // s2
  __int64 v79; // x0
  __int64 v80; // x19
  int v81; // s0
  __int64 v82; // x8
  __int64 v83; // x19
  int v84; // s0
  int v85; // s1
  int v86; // s2
  _DWORD *v87; // x8
  __int64 v88; // x0
  __int64 v89; // x0
  float v90; // [xsp+4h] [xbp+4h]
  float v91; // [xsp+8h] [xbp+8h]
  float v92; // [xsp+Ch] [xbp+Ch]
  float v94; // [xsp+68h] [xbp+68h]
  float v95; // [xsp+6Ch] [xbp+6Ch]

  if ( (unk_6E34E0E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bullet_Hole);
    unk_6E34E0E = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( *(float *)&a9 > 0.0 && (result & 1) == 0 )
  {
    v25 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
      v25 = ((__int64 (__fastcall *)(long double))unk_2D83AB4)(a9);
    v26 = GrahamVR_Company_GrahamVRBulletEffects__EnsureRoot(v25, v18, v19, v20, v21, v22, v23, v24);
    v27 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
    v28 = *(int *)(v27 + 24);
    v29 = *(_QWORD *)(v27 + 8);
    if ( (int)v28 + 1 <= 0 )
      v30 = -(-(v28 + 1) & 0x3F);
    else
      v30 = (v28 + 1) & 0x3F;
    *(_DWORD *)(v27 + 24) = v30;
    if ( v29 == 0 )
      goto LABEL_69;
    if ( (unsigned int)v28 >= *(_DWORD *)(v29 + 24) )
      goto LABEL_70;
    v31 = *(_QWORD *)(v29 + 8 * v28 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v31, 0, 0) & 1) != 0 )
    {
      v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
              v32,
              StringLiteral_Bullet_Hole,
              0);
      if ( v32 == 0 )
        goto LABEL_69;
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v32, 0);
      v34 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
      v35 = v33;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo);
        v34 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
      }
      v26 = **(_QWORD **)(v34 + 184);
      if ( v26 == 0 )
        goto LABEL_69;
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v26, 0);
      if ( v35 == 0 )
        goto LABEL_69;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v35, v26, 0, 0);
      v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v32,
              M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
      v26 = ((__int64 (*)(void))GrahamVR_Company_GrahamVRBulletEffects__Quad)();
      if ( v36 == 0 )
        goto LABEL_69;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v36, v26, 0);
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v32,
              M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
      if ( v26 == 0 )
        goto LABEL_69;
      v37 = v26;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v26, 0, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v37, 0, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_lightProbeUsage)(v37, 0, 0);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_reflectionProbeUsage)(v37, 0, 0);
      v38 = *(_DWORD **)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 8LL);
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v32, 0);
      if ( v38 == nullptr )
        goto LABEL_69;
      v39 = v26;
      if ( v26 != 0 )
      {
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v26, *(_QWORD *)(*(_QWORD *)v38 + 64LL));
        if ( v26 == 0 )
          goto LABEL_71;
      }
      if ( (unsigned int)v28 >= v38[6] )
        goto LABEL_70;
      v40 = &v38[2 * v28];
      *((_QWORD *)v40 + 4) = v39;
      v26 = ((__int64 (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v40 + 8, v39);
      v41 = *(_DWORD **)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 16LL);
      if ( v41 == nullptr )
        goto LABEL_69;
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v37, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
      if ( v26 == 0 )
      {
LABEL_71:
        v88 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v26);
        v89 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v88, 0);
        return GrahamVR_Company_GrahamVRBulletEffects__Quad(v89);
      }
      if ( (unsigned int)v28 >= v41[6] )
        goto LABEL_70;
      v42 = &v41[2 * v28];
      *((_QWORD *)v42 + 4) = v37;
      ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v42 + 8, v37);
    }
    v26 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v26 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
    }
    v43 = *(_QWORD *)(v26 + 184);
    v44 = *(_QWORD *)(v43 + 8);
    if ( v44 == 0 )
      goto LABEL_69;
    if ( (unsigned int)v28 >= *(_DWORD *)(v44 + 24) )
    {
LABEL_70:
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
      goto LABEL_71;
    }
    v45 = *(_QWORD *)(v43 + 16);
    if ( v45 != 0 )
    {
      if ( (unsigned int)v28 >= *(_DWORD *)(v45 + 24) )
        goto LABEL_70;
      v26 = *(_QWORD *)(v45 + 8 * v28 + 32);
      if ( v26 == 0 )
        goto LABEL_69;
      v46 = *(_QWORD *)(v44 + 8 * v28 + 32);
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v26, a1, 0);
      v26 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
      if ( v26 == 0 )
        goto LABEL_69;
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v26, 0);
      if ( v46 == 0 )
        goto LABEL_69;
      v95 = a5;
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v46, v26, 0, 0);
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v92 = a3;
      v94 = a4;
      v47 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v49 = v47[6];
      v48 = v47[7];
      v50 = v47[8];
      if ( fabsf((float)(a8 * v50) + (float)((float)(a6 * v49) + (float)(a7 * v48))) > 0.95 )
      {
        if ( unk_6E343E5 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E343E5 = 1;
          v47 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        }
        v48 = v47[19];
        v50 = v47[20];
        v49 = v47[18];
      }
      v51 = ((long double (__fastcall *)(_QWORD, double, float))UnityEngine_Random__Range)(0, 0.0, 360.0);
      v52 = ((long double (__fastcall *)(_QWORD, long double, float, float, float))UnityEngine_Quaternion__AngleAxis)(
              0,
              v51,
              a6,
              a7,
              a8);
      v53 = a8;
      v54 = *(float *)&v52;
      v90 = a7;
      v91 = a8;
      v56 = v55;
      v58 = v57;
      v59 = -a7;
      v61 = v60;
      v62 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
              0,
              -a6,
              v59,
              -v53,
              v49,
              v48,
              v50);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
        v46,
        0,
        v92 + (float)(a6 * 0.004),
        v94 + (float)(v90 * 0.004),
        v95 + (float)(v91 * 0.004),
        (float)((float)(v56 * v64) + (float)((float)(v61 * *(float *)&v62) + (float)(v54 * v63))) - (float)(v58 * v65),
        (float)((float)(v58 * *(float *)&v62) + (float)((float)(v61 * v65) + (float)(v56 * v63))) - (float)(v54 * v64),
        (float)((float)(v54 * v65) + (float)((float)(v61 * v64) + (float)(v58 * v63))) - (float)(v56 * *(float *)&v62),
        (float)((float)((float)(v61 * v63) - (float)(v54 * *(float *)&v62)) - (float)(v56 * v65)) - (float)(v58 * v64));
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      v66 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v67 = *(float *)(v66 + 20) * *(float *)&a9;
      v68.n64_u64[0] = vmul_n_f32(*(float32x2_t *)(v66 + 12), *(float *)&a9).n64_u64[0];
      v69 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.85, 1.15);
      v70 = vmul_n_f32(v68, *(float *)&v69).n64_u64[0];
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v46,
        0,
        *(float *)&v70,
        *((float *)&v70 + 1),
        v67 * *(float *)&v69);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0) & 1) != 0 )
      {
        v71 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v46, 0);
        v73 = v72;
        v75 = v74;
        v26 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
                v46,
                a2,
                1,
                0);
        if ( a2 == 0 )
          goto LABEL_69;
        v76 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a2, 0);
        if ( v76 != 0.0 )
          v71 = v71 / fabsf(v76);
        if ( v77 != 0.0 )
          v73 = v73 / fabsf(v77);
        if ( v78 != 0.0 )
          v75 = v75 / fabsf(v78);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v46,
          0,
          v71,
          v73,
          v75);
      }
      v79 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v79 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
      }
      v80 = *(_QWORD *)(*(_QWORD *)(v79 + 184) + 32LL);
      v26 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      if ( v80 == 0 )
        goto LABEL_69;
      if ( (unsigned int)v28 >= *(_DWORD *)(v80 + 24) )
        goto LABEL_70;
      v82 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
      *(_DWORD *)(v80 + 4 * v28 + 32) = v81;
      v83 = *(_QWORD *)(v82 + 40);
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v46, 0);
      if ( v83 != 0 )
      {
        if ( (unsigned int)v28 < *(_DWORD *)(v83 + 24) )
        {
          v87 = (_DWORD *)(v83 + 12LL * (int)v28);
          v87[8] = v84;
          v87[9] = v85;
          v87[10] = v86;
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v46, 0);
          if ( v26 != 0 )
            JUMPOUT(0x62F1A18);
          goto LABEL_69;
        }
        goto LABEL_70;
      }
    }
LABEL_69:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
    goto LABEL_70;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRBulletEffects :: private static Mesh Quad()
// RVA 0x303021C-0x30306A4
__int64 __fastcall GrahamVR_Company_GrahamVRBulletEffects__Quad(
        __int64 a1,
        __int64 a2,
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
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x19
  unsigned int v18; // w8
  __int64 v19; // x1
  __int64 v20; // x19
  unsigned int v21; // w8
  __int64 v27; // x19
  __int64 v28; // x20
  unsigned int v29; // w8
  __int64 v30; // x9
  int v31; // s1
  __int64 v32; // x9
  int v33; // s1
  __int64 v34; // x9
  int v35; // s1
  __int64 v36; // x8
  int v37; // s1
  __int64 v38; // x19
  unsigned int v39; // w8
  __int64 v40; // x19
  __int64 v41; // x20
  __int64 v42; // x19
  __int64 *v43; // x8
  __int64 v44; // d1
  int v45; // s2
  __int64 v47; // x0

  if ( (unk_6E34E10 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Field__PrivateImplementationDetails__752A6E22358C492163D1DE31BFAFB249C23A54C303CE495A18ABF04CF82E01B2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bullet_Hole_Quad);
    unk_6E34E10 = 1;
  }
  v11 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v11 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(v11 + 184) + 72LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 72LL);
  }
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v13, 0);
  if ( v13 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v13, StringLiteral_Bullet_Hole_Quad, 0);
    v15 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
    }
    v16 = *(_QWORD *)(v15 + 184);
    *(_QWORD *)(v16 + 72) = v13;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 72, v13);
    v17 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 72LL);
    v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 4);
    if ( v14 != 0 )
    {
      v18 = *(_DWORD *)(v14 + 24);
      v19 = v14;
      if ( v18 == 0 )
        goto LABEL_45;
      *(_DWORD *)(v14 + 40) = 0;
      *(_QWORD *)(v14 + 32) = 0xBF000000BF000000LL;
      if ( v18 == 1 )
        goto LABEL_45;
      *(_DWORD *)(v14 + 52) = 0;
      *(_QWORD *)(v14 + 44) = 0xBF0000003F000000LL;
      if ( v18 <= 2 )
        goto LABEL_45;
      *(_DWORD *)(v14 + 64) = 0;
      *(_QWORD *)(v14 + 56) = 0x3F000000BF000000LL;
      if ( v18 == 3 )
        goto LABEL_45;
      *(_DWORD *)(v14 + 76) = 0;
      *(_QWORD *)(v14 + 68) = 0x3F0000003F000000LL;
      if ( v17 == 0 )
        goto LABEL_46;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_vertices)(v17, v14, 0);
      v20 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 72LL);
      v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 4);
      if ( v14 == 0 )
        goto LABEL_46;
      v21 = *(_DWORD *)(v14 + 24);
      v19 = v14;
      if ( v21 == 0 )
        goto LABEL_45;
      *(_QWORD *)(v14 + 32) = 0;
      if ( v21 == 1 )
        goto LABEL_45;
      *(_QWORD *)(v14 + 40) = 1065353216;
      if ( v21 <= 2 )
        goto LABEL_45;
      *(_QWORD *)(v14 + 48) = 0x3F80000000000000LL;
      if ( v21 == 3 )
        goto LABEL_45;
      __asm { FMOV            V0.2S, #1.0 }
      *(_QWORD *)(v14 + 56) = _D0;
      if ( v20 == 0 )
        goto LABEL_46;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_uv)(v20, v14, 0);
      v27 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 72LL);
      v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 4);
      v28 = v14;
      if ( byte_6E3446D[1] == 0 )
      {
        v14 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E3446D[1] = 1;
      }
      if ( v28 == 0 )
        goto LABEL_46;
      v29 = *(_DWORD *)(v28 + 24);
      if ( v29 == 0 )
        goto LABEL_45;
      v30 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v31 = *(_DWORD *)(v30 + 92);
      *(_QWORD *)(v28 + 32) = *(_QWORD *)(v30 + 84);
      *(_DWORD *)(v28 + 40) = v31;
      if ( (v29 & 0xFFFFFFFE) == 0 )
        goto LABEL_45;
      v32 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v33 = *(_DWORD *)(v32 + 92);
      *(_QWORD *)(v28 + 44) = *(_QWORD *)(v32 + 84);
      *(_DWORD *)(v28 + 52) = v33;
      if ( v29 <= 2 )
        goto LABEL_45;
      v34 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v35 = *(_DWORD *)(v34 + 92);
      *(_QWORD *)(v28 + 56) = *(_QWORD *)(v34 + 84);
      *(_DWORD *)(v28 + 64) = v35;
      if ( (v29 & 0xFFFFFFFC) == 0 )
        goto LABEL_45;
      v36 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v37 = *(_DWORD *)(v36 + 92);
      *(_QWORD *)(v28 + 68) = *(_QWORD *)(v36 + 84);
      *(_DWORD *)(v28 + 76) = v37;
      if ( v27 == 0 )
        goto LABEL_46;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_normals)(v27, v28, 0);
      v38 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 72LL);
      v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 4);
      if ( v14 == 0 )
        goto LABEL_46;
      v39 = *(_DWORD *)(v14 + 24);
      v19 = v14;
      if ( v39 == 0
        || (*(_DWORD *)(v14 + 32) = -1, v39 == 1)
        || (*(_DWORD *)(v14 + 36) = -1, v39 <= 2)
        || (*(_DWORD *)(v14 + 40) = -1, v39 == 3) )
      {
LABEL_45:
        v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v14, v19);
      }
      else
      {
        *(_DWORD *)(v14 + 44) = -1;
        if ( v38 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_colors32)(v38, v14, 0);
          v40 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 72LL);
          v41 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 6);
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
                  v41,
                  M_Field__PrivateImplementationDetails__752A6E22358C492163D1DE31BFAFB249C23A54C303CE495A18ABF04CF82E01B2,
                  0);
          if ( v40 != 0 )
          {
            v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Mesh__set_triangles)(v40, v41, 0);
            v42 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 72LL);
            if ( byte_6E343DF[0] == 0 )
            {
              v14 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343DF[0] = 1;
            }
            if ( v42 != 0 )
            {
              v43 = *(__int64 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v44 = *v43;
              v45 = *((_DWORD *)v43 + 2);
              *(_QWORD *)((char *)&a11 + 4) = 0x3F0000003F000000LL;
              a10 = v44;
              LODWORD(a11) = v45;
              HIDWORD(a11) = 1000593162;
              ((void (__fastcall *)(__int64, __int64 *, _QWORD))UnityEngine_Mesh__set_bounds)(v42, &a10, 0);
              return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 72LL);
            }
          }
        }
      }
    }
  }
LABEL_46:
  v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return GrahamVR_Company_GrahamVRBulletEffects__Sound(v47);
}


// ===== GrahamVR.Company.GrahamVRBulletEffects :: public static void Sound(AudioClip clip, Vector3 point, float volume, float pitch)
// RVA 0x30306A4-0x3030814
__int64 __fastcall GrahamVR_Company_GrahamVRBulletEffects__Sound(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        double a5,
        float a6)
{
  __int64 result; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  __int64 v14; // x3
  __int64 v15; // x4
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x8
  __int64 v22; // x9
  __int64 v23; // x10
  __int64 v24; // x20
  __int64 v25; // x0

  if ( (unk_6E34E0F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E0F = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    v19 = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
      v19 = ((__int64 (*)(void))unk_2D83AB4)();
    v20 = GrahamVR_Company_GrahamVRBulletEffects__EnsureRoot(v19, v12, v13, v14, v15, v16, v17, v18);
    v21 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
    v22 = *(_QWORD *)(v21 + 56);
    if ( v22 != 0 )
    {
      v23 = *(int *)(v21 + 64);
      if ( (unsigned int)v23 >= *(_DWORD *)(v22 + 24) )
      {
LABEL_14:
        v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
        return GrahamVR_Company_GrahamVRBulletEffects___cctor(v25);
      }
      v24 = *(_QWORD *)(v22 + 8 * v23 + 32);
      *(_DWORD *)(v21 + 64) = ((int)v23 + 1) % 6;
      if ( v24 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v24, 0);
        if ( v20 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
            v20,
            0,
            a2,
            a3,
            a4);
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v24, 0, a6);
          JUMPOUT(0x6297490);
        }
      }
    }
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
    goto LABEL_14;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRBulletEffects :: private static void .cctor()
// RVA 0x3030814-0x3030860
__int64 GrahamVR_Company_GrahamVRBulletEffects___cctor()
{
  __int64 result; // x0

  if ( (unk_6E34E11 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo);
    unk_6E34E11 = 1;
  }
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 48LL) = 1090519040;
  return result;
}


// ===== GrahamVRBulletEffects.DecalFader :: private void Update()
// RVA 0x3030860-0x3030AC8
__int64 __fastcall GrahamVR_Company_GrahamVRBulletEffects_DecalFader__Update(__int64 a1)
{
  __int64 result; // x0
  float v3; // s8
  __int64 v4; // x23
  unsigned __int64 i; // x24
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x9
  float v11; // s11
  float v12; // s0
  __int64 v13; // x0
  __int64 v14; // x0
  float v15; // s0
  float v16; // s1
  float v17; // s11
  __int64 v18; // x8
  __int64 v19; // x0

  if ( (unk_6E34E12 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E12 = 1;
  }
  result = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
  }
  if ( *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL) != 0 )
  {
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v4 = 0;
    for ( i = 0; ; ++i )
    {
      result = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
      }
      v6 = *(_QWORD *)(*(_QWORD *)(result + 184) + 8LL);
      if ( v6 == 0 )
        break;
      if ( (__int64)i >= *(int *)(v6 + 24) )
        return result;
      if ( *(_DWORD *)(result + 228) == 0 )
      {
        result = ((__int64 (*)(void))unk_2D83AB4)();
        v6 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL) + 8LL);
        if ( v6 == 0 )
          break;
      }
      if ( i >= *(unsigned int *)(v6 + 24) )
        goto LABEL_44;
      v7 = *(_QWORD *)(v6 + 8 * i + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) == 0 )
      {
        if ( v7 == 0 )
          break;
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v7, 0);
        if ( v8 == 0 )
          break;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v8, 0) & 1) != 0 )
        {
          result = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            result = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
          }
          v9 = *(_QWORD *)(result + 184);
          v10 = *(_QWORD *)(v9 + 32);
          if ( v10 == 0 )
            break;
          if ( i >= *(unsigned int *)(v10 + 24) )
            goto LABEL_44;
          v11 = v3 - *(float *)(v10 + 4 * i + 32);
          v12 = *(float *)(v9 + 48);
          if ( v11 <= v12 )
          {
            if ( *(_DWORD *)(result + 228) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              result = M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo;
              v9 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
              v12 = *(float *)(v9 + 48);
            }
            v15 = v12 - v11;
            if ( v15 <= 1.0 )
              v16 = v15;
            else
              v16 = 1.0;
            if ( v15 >= 0.0 )
              v17 = v16;
            else
              v17 = 0.0;
            if ( v17 < 1.0 )
            {
              if ( *(_DWORD *)(result + 228) == 0 )
              {
                result = ((__int64 (*)(void))unk_2D83AB4)();
                v9 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRBulletEffects_TypeInfo + 184LL);
              }
              v18 = *(_QWORD *)(v9 + 40);
              if ( v18 == 0 )
                break;
              if ( i >= *(unsigned int *)(v18 + 24) )
                goto LABEL_44;
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                v7,
                0,
                v17 * *(float *)(v18 + v4 + 32),
                v17 * *(float *)(v18 + v4 + 36),
                v17 * *(float *)(v18 + v4 + 40));
            }
          }
          else
          {
            v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v7, 0);
            if ( v13 == 0 )
              break;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v13, 0, 0);
            v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v7, v14, 0, 0);
          }
        }
      }
      v4 += 12;
    }
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_44:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_Company_GrahamVRBulletEffects_DecalFader___ctor(v19);
  }
  return result;
}


// ===== GrahamVRBulletEffects.DecalFader :: public void .ctor()
// RVA 0x3030AC8-0x3030AD0
void GrahamVR_Company_GrahamVRBulletEffects_DecalFader___ctor()
{
  JUMPOUT(0x62F49EC);
}


