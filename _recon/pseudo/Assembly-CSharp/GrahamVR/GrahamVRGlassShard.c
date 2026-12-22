// ===== GrahamVR.GrahamVRGlassShard :: public void Launch(Vector3 velocity, Vector3 spin)
// RVA 0x3069E2C-0x3069EC0
void __fastcall GrahamVR_GrahamVRGlassShard__Launch(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v8; // x0
  __int64 v15; // x0
  __int64 v16; // x0

  v8 = *(_QWORD *)(a1 + 80);
  if ( v8 == 0 )
    goto LABEL_7;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v8, 0) & 1) != 0 )
    return;
  v15 = *(_QWORD *)(a1 + 80);
  if ( v15 == 0
    || (((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
          v15,
          0,
          a2,
          a3,
          a4),
        (v16 = *(_QWORD *)(a1 + 80)) == 0) )
  {
LABEL_7:
    ((void (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRBreakableWindow___c__DisplayClass104_0___ctor();
    return;
  }
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
    v16,
    0,
    a5,
    a6,
    a7);
  *(_BYTE *)(a1 + 136) = 0;
}


// ===== GrahamVR.GrahamVRGlassShard :: public void Retire()
// RVA 0x306AC1C-0x306AC38
__int64 __fastcall GrahamVR_GrahamVRGlassShard__Retire(__int64 result)
{
  if ( *(_BYTE *)(result + 129) == 0 )
  {
    *(_DWORD *)(result + 132) = 0;
    *(_BYTE *)(result + 129) = 1;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassShard :: public static GrahamVRGlassShard CreatePooled()
// RVA 0x306B494-0x306B828
__int64 GrahamVR_GrahamVRGlassShard__CreatePooled()
{
  __int64 v0; // x20
  __int64 v1; // x0
  __int64 *v2; // x19
  __int64 *v3; // x21
  __int64 v4; // x0
  __int64 *v5; // x22
  __int64 v6; // x0
  __int64 *v7; // x22
  __int64 v8; // x23
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v14; // x0
  __int64 v15; // x1

  if ( (unk_6E34FAC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamGlassShardTrigger___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGlassShard___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mesh_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glass_Piece);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hit);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glass_Shard);
    unk_6E34FAC = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v0,
         StringLiteral_Glass_Shard,
         0);
  if ( v0 == 0 )
    goto LABEL_22;
  v2 = (__int64 *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                    v0,
                    M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGlassShard___);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v0,
         M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
  if ( v2 == nullptr )
    goto LABEL_22;
  v2[7] = v1;
  v3 = v2 + 7;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v2 + 7, v1);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v0,
         M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
  v2[8] = v4;
  v5 = v2 + 8;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v2 + 8, v4);
  v1 = v2[8];
  if ( v1 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v1, 0, 0);
  v1 = *v5;
  if ( *v5 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v1, 0, 0);
  v1 = *v5;
  if ( *v5 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_lightProbeUsage)(v1, 1, 0);
  v1 = *v5;
  if ( *v5 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_reflectionProbeUsage)(v1, 3, 0);
  v1 = *v5;
  if ( *v5 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_motionVectorGenerationMode)(v1, 2, 0);
  v2[9] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v0,
            M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
  ((void (__fastcall *)(__int64 *))unk_2D838E4)(v2 + 9);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v0,
         M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
  v2[10] = v6;
  v7 = v2 + 10;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v2 + 10, v6);
  v1 = v2[10];
  if ( v1 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_collisionDetectionMode)(v1, 0, 0);
  v1 = *v7;
  if ( *v7 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_interpolation)(v1, 0, 0);
  v1 = *v7;
  if ( *v7 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_sleepThreshold)(v1, 0, 0.05);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Mesh_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh___ctor)(v8, 0);
  if ( v8 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v8, StringLiteral_Glass_Piece, 0);
  v2[12] = v8;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v2 + 12, v8);
  v1 = v2[12];
  if ( v1 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Mesh__MarkDynamic)(v1, 0);
  v1 = *v3;
  if ( *v3 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(v1, v2[12], 0);
  v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v9, StringLiteral_Hit, 0);
  if ( v9 == 0 )
    goto LABEL_22;
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v9, 0);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v0, 0);
  if ( v10 == 0 )
    goto LABEL_22;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v10, v1, 0, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v9, 0, 0);
  v1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v9,
         M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
  if ( v1 == 0 )
    goto LABEL_22;
  v11 = v1;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v1, 1, 0);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v9,
          M_Method_UnityEngine_GameObject_AddComponent_GrahamGlassShardTrigger___);
  v2[11] = v12;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v2 + 11, v12);
  v1 = v2[11];
  if ( v1 == 0 )
    goto LABEL_22;
  *(_QWORD *)(v1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64 *))unk_2D838E4)(v1 + 32, v2);
  v1 = v2[11];
  if ( v1 != 0 )
  {
    *(_QWORD *)(v1 + 40) = v11;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 40, v11);
    return (__int64)v2;
  }
  else
  {
LABEL_22:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
    return GrahamVR_GrahamVRGlassDirector__ReturnShard(v14, v15);
  }
}


// ===== GrahamVR.GrahamVRGlassShard :: public bool get_Retiring()
// RVA 0x306D160-0x306D168
__int64 __fastcall GrahamVR_GrahamVRGlassShard__get_Retiring(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 129);
}


// ===== GrahamVR.GrahamVRGlassShard :: public Vector2 get_Origin()
// RVA 0x306D168-0x306D170
float __fastcall GrahamVR_GrahamVRGlassShard__get_Origin(__int64 a1)
{
  return *(float *)(a1 + 112);
}


// ===== GrahamVR.GrahamVRGlassShard :: public void Setup(GrahamVRBreakableWindow window, List<Vector2> shape, Vector2 shapeOrigin, int index, int gen, bool stuckInFrame, Material material, float thickness)
// RVA 0x306D170-0x306D6B8
__int64 __fastcall GrahamVR_GrahamVRGlassShard__Setup(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        int a7,
        int a8,
        char a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int128 a16)
{
  char v25; // w27
  __int64 v26; // x0
  int v27; // w8
  __int64 v28; // x0
  __int64 v29; // x23
  int v30; // s0
  float v31; // s0
  __int64 v32; // x23
  __int64 v33; // x3
  __int64 v34; // x4
  __int64 v35; // x5
  __int64 v36; // x6
  __int64 v37; // x7
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x22
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x8
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  float v49; // s9
  __int64 v50; // kr00_8
  float v51; // s12
  float32x2_t v52; // d13
  __int64 v53; // x0
  int8x8_t v54; // d0
  int8x8_t v55; // d1
  __int64 v56; // x0
  __int64 v57; // x8
  __int64 v58; // x0
  __int64 v59; // x8
  __int64 v60; // x0
  double v61; // d0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x0
  __int64 result; // x0
  long double v68; // q0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v71; // x20
  __int64 v72; // x19
  __int64 v73; // x0
  __int64 v74; // x1
  int8x8_t v75; // [xsp+0h] [xbp+0h]

  v25 = a9 & 1;
  if ( (unk_6E34FAD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassShard_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__AddRange__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    unk_6E34FAD = 1;
  }
  *(_QWORD *)(a1 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, a2);
  v26 = *(_QWORD *)(a1 + 104);
  *(_DWORD *)(a1 + 44) = a7;
  *(_DWORD *)(a1 + 48) = a8;
  *(_BYTE *)(a1 + 52) = v25;
  if ( v26 != 0 )
  {
    v27 = *(_DWORD *)(v26 + 28) + 1;
    *(_DWORD *)(v26 + 24) = 0;
    *(_DWORD *)(v26 + 28) = v27;
    ((void (*)(void))System_Collections_Generic_List_Vector2___AddRange)();
    v28 = M_GrahamVR_GrahamVRBreakableWindow_TypeInfo;
    *(float *)(a1 + 112) = a3;
    *(float *)(a1 + 116) = a4;
    v29 = *(_QWORD *)(a1 + 104);
    if ( *(_DWORD *)(v28 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRBreakableWindow__PolyArea(v29);
    *(_DWORD *)(a1 + 120) = v30;
    v31 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    *(_WORD *)(a1 + 128) = 0;
    *(float *)(a1 + 124) = v31;
    *(_DWORD *)(a1 + 132) = 0;
    *(_BYTE *)(a1 + 136) = 0;
    v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    if ( v32 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v32,
        0,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
      if ( a2 != 0 )
      {
        GrahamVR_GrahamVRBreakableWindow__BuildPrismInto(
          *(_QWORD *)(a1 + 96),
          *(_QWORD *)(a1 + 104),
          0,
          v33,
          v34,
          v35,
          v36,
          v37);
        v38 = *(_QWORD *)(a1 + 64);
        if ( v38 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v38, a10, 0);
          v39 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v39 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
          }
          if ( **(_QWORD **)(v39 + 184) == 0 )
          {
            v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v40, 0);
            v41 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v41 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
            }
            **(_QWORD **)(v41 + 184) = v40;
            ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
              *(_QWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL),
              v40);
            v39 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
          }
          if ( *(_DWORD *)(v39 + 228) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v39 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
          }
          v42 = *(_QWORD *)(v39 + 184);
          if ( *(_QWORD *)v42 != 0 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, float, float, double, double))UnityEngine_MaterialPropertyBlock__SetVector_0)(
              *(_QWORD *)v42,
              *(unsigned int *)(v42 + 8),
              0,
              *(float *)(a2 + 36),
              *(float *)(a2 + 40),
              0.0,
              0.0);
            v43 = *(_QWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL);
            if ( *(_QWORD *)v43 != 0 )
            {
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, double))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
                *(_QWORD *)v43,
                *(unsigned int *)(v43 + 12),
                0,
                0.0);
              v44 = *(_QWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL);
              if ( *(_QWORD *)v44 != 0 )
              {
                ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
                  *(_QWORD *)v44,
                  *(unsigned int *)(v44 + 16),
                  0,
                  1.0);
                v45 = *(_QWORD *)(a1 + 64);
                if ( v45 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                    v45,
                    **(_QWORD **)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL),
                    0);
                  v46 = *(_QWORD *)(a1 + 64);
                  if ( v46 != 0 )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v46, 1, 0);
                    v47 = *(_QWORD *)(a1 + 96);
                    if ( v47 != 0 )
                    {
                      ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(
                        &a15,
                        v47,
                        0);
                      v48 = *(_QWORD *)(a1 + 72);
                      v49 = (float)(*((float *)&a16 + 3) + *((float *)&a16 + 3)) >= 0.01
                          ? *((float *)&a16 + 3) + *((float *)&a16 + 3)
                          : 0.01;
                      if ( v48 != 0 )
                      {
                        v50 = a15;
                        v51 = *(float *)&a16;
                        v52.n64_u64[0] = *(unsigned __int64 *)((char *)&a16 + 4);
                        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_center)(
                          v48,
                          0,
                          *(float *)&a15,
                          *((float *)&a15 + 1),
                          *(float *)&a16);
                        v53 = *(_QWORD *)(a1 + 72);
                        if ( v53 != 0 )
                        {
                          v54.n64_u64[0] = vadd_f32(v52, v52).n64_u64[0];
                          v55.n64_u64[0] = vdup_n_s32(0x3C75C28Fu).n64_u64[0];
                          v75.n64_u64[0] = vbsl_s8(vcgt_f32(v55, v54), v55, v54).n64_u64[0];
                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_BoxCollider__set_size)(v53, 0);
                          v56 = *(_QWORD *)(a1 + 72);
                          if ( v56 != 0 )
                          {
                            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_enabled)(
                              v56,
                              1,
                              0);
                            v57 = *(_QWORD *)(a1 + 88);
                            if ( v57 != 0 )
                            {
                              v58 = *(_QWORD *)(v57 + 40);
                              if ( v58 != 0 )
                              {
                                ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_center)(
                                  v58,
                                  0,
                                  *(float *)&v50,
                                  *((float *)&v50 + 1),
                                  v51);
                                v59 = *(_QWORD *)(a1 + 88);
                                if ( v59 != 0 )
                                {
                                  v60 = *(_QWORD *)(v59 + 40);
                                  if ( v60 != 0 )
                                  {
                                    v61 = vmul_f32(v75, vdup_n_s32(0x3F933333u)).n64_f64[0];
                                    ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_BoxCollider__set_size)(
                                      v60,
                                      0,
                                      v61,
                                      *((float *)&v61 + 1),
                                      v49 * 1.15);
                                    v62 = *(_QWORD *)(a1 + 88);
                                    if ( v62 != 0 )
                                    {
                                      v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                              v62,
                                              0);
                                      if ( v63 != 0 )
                                      {
                                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(
                                          v63,
                                          1,
                                          0);
                                        v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                                a1,
                                                0);
                                        if ( v64 != 0 )
                                        {
                                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(
                                            v64,
                                            *(unsigned int *)(a2 + 112),
                                            0);
                                          v65 = *(_QWORD *)(a1 + 80);
                                          if ( v65 != 0 )
                                          {
                                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
                                              v65,
                                              a9 & 1,
                                              0);
                                            v66 = *(_QWORD *)(a1 + 80);
                                            if ( v66 != 0 )
                                            {
                                              result = ((__int64 (__fastcall *)(__int64, bool, _QWORD))UnityEngine_Rigidbody__set_useGravity)(
                                                         v66,
                                                         (a9 & 1) == 0,
                                                         0);
                                              if ( (a9 & 1) != 0 )
                                                return result;
                                              if ( *(_QWORD *)(a1 + 80) != 0 )
                                              {
                                                *(float *)&v68 = (float)(*(float *)(a1 + 120) * a5) * 2500.0;
                                                if ( *(float *)&v68 < 0.04 )
                                                  *(float *)&v68 = 0.04;
                                                ((void (__fastcall *)(long double))UnityEngine_Rigidbody__set_mass)(v68);
                                                v69 = *(_QWORD *)(a1 + 80);
                                                if ( v69 != 0 )
                                                {
                                                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_linearDamping)(
                                                    v69,
                                                    0,
                                                    0.05);
                                                  v70 = *(_QWORD *)(a1 + 80);
                                                  if ( v70 != 0 )
                                                  {
                                                    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(
                                                      v70,
                                                      0,
                                                      0.2);
                                                    v71 = *(_QWORD *)(a1 + 80);
                                                    if ( byte_6E343DF[0] == 0 )
                                                    {
                                                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                                      byte_6E343DF[0] = 1;
                                                    }
                                                    if ( v71 != 0 )
                                                    {
                                                      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                                                        v71,
                                                        0,
                                                        **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                                                        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL)
                                                                 + 4LL),
                                                        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL)
                                                                 + 8LL));
                                                      v72 = *(_QWORD *)(a1 + 80);
                                                      if ( byte_6E343DF[0] == 0 )
                                                      {
                                                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                                                        byte_6E343DF[0] = 1;
                                                      }
                                                      if ( v72 != 0 )
                                                        return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
                                                                 v72,
                                                                 0,
                                                                 **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                                                                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo
                                                                                      + 184LL)
                                                                          + 4LL),
                                                                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo
                                                                                      + 184LL)
                                                                          + 8LL));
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
  v73 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGlassShard__Recycle(v73, v74);
}


// ===== GrahamVR.GrahamVRGlassShard :: public void Recycle()
// RVA 0x306D6B8-0x306D890
__int64 __fastcall GrahamVR_GrahamVRGlassShard__Recycle(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 Instance; // x20
  __int64 v10; // x0

  if ( (unk_6E34FAE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassDirector_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FAE = 1;
  }
  a1[4] = 0;
  ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 4, 0);
  v2 = a1[8];
  if ( v2 == 0 )
    goto LABEL_25;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v2, 0, 0);
  v3 = a1[9];
  if ( v3 == 0 )
    goto LABEL_25;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v3, 0, 0);
  v4 = a1[10];
  if ( v4 == 0 )
    goto LABEL_25;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v4, 0) & 1) == 0 )
  {
    v5 = a1[10];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    if ( v5 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
      v5,
      0,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
    v6 = a1[10];
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    if ( v6 == 0 )
      goto LABEL_25;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
      v6,
      0,
      **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  }
  v7 = a1[10];
  if ( v7 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v7, 1, 0);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassDirector_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Instance = GrahamVR_GrahamVRGlassDirector__get_Instance();
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Instance, 0, 0) & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
    if ( Instance != 0 )
      return GrahamVR_GrahamVRGlassDirector__ReturnShard(Instance, (__int64)a1);
  }
LABEL_25:
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGlassShard__OnDestroy(v10);
}


// ===== GrahamVR.GrahamVRGlassShard :: private void OnDestroy()
// RVA 0x306D890-0x306D920
__int64 __fastcall GrahamVR_GrahamVRGlassShard__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E34FAF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FAF = 1;
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F80BC);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassShard :: public void TakeDamage(float amount, Vector3 point)
// RVA 0x306D920-0x306D938
__int64 __fastcall GrahamVR_GrahamVRGlassShard__TakeDamage(__int64 result, float a2)
{
  if ( a2 >= 0.5 )
    return GrahamVR_GrahamVRGlassShard__BreakLocally(result, 1);
  return result;
}


// ===== GrahamVR.GrahamVRGlassShard :: public void BreakLocally(bool network)
// RVA 0x306D938-0x306D9F8
__int64 __fastcall GrahamVR_GrahamVRGlassShard__BreakLocally(__int64 result, char a2)
{
  __int64 v3; // x19
  __int64 v4; // x2
  unsigned int v5; // w20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0

  v3 = result;
  if ( (unk_6E34FB1 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FB1 = 1;
  }
  if ( *(_BYTE *)(v3 + 129) == 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(1, 100000, 0);
    if ( (a2 & 1) == 0 )
      return GrahamVR_GrahamVRGlassShard__Break(v3, v5, v4);
    v6 = *(_QWORD *)(v3 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) == 0 )
      return GrahamVR_GrahamVRGlassShard__Break(v3, v5, v4);
    v7 = *(_QWORD *)(v3 + 32);
    if ( v7 != 0 )
    {
      GrahamVR_GrahamVRBreakableWindow__ReportShardBreak(v7, *(_DWORD *)(v3 + 44), v5);
      return GrahamVR_GrahamVRGlassShard__Break(v3, v5, v4);
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGlassShard__Struck(v8);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassShard :: public void Struck(float speed)
// RVA 0x306D9F8-0x306DA14
__int64 __fastcall GrahamVR_GrahamVRGlassShard__Struck(__int64 result, float a2)
{
  if ( a2 >= 1.6 )
    return GrahamVR_GrahamVRGlassShard__BreakLocally(result, 1);
  return result;
}


// ===== GrahamVR.GrahamVRGlassShard :: private void OnCollisionEnter(Collision c)
// RVA 0x306DA14-0x306DC38
void __fastcall GrahamVR_GrahamVRGlassShard__OnCollisionEnter(__int64 a1, __int64 a2)
{
  float v4; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s2
  float v8; // s10
  float v9; // s8
  __int64 v10; // x21
  char v11; // w0
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x20
  char v15; // w0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2

  if ( (unk_6E34FB0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGlassShard___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FB0 = 1;
  }
  if ( *(_BYTE *)(a1 + 129) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_29;
    v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
    v6 = v5;
    v8 = v7;
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v9 = sqrtf((float)(v8 * v8) + (float)((float)(v4 * v4) + (float)(v6 * v6)));
    if ( *(_BYTE *)(a1 + 128) == 0 )
    {
      v10 = *(_QWORD *)(a1 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
      if ( v9 >= 1.2 && (v11 & 1) != 0 )
      {
        v12 = *(_QWORD *)(a1 + 32);
        *(_BYTE *)(a1 + 128) = 1;
        v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v13 == 0 )
          goto LABEL_29;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
        if ( v12 == 0 )
          goto LABEL_29;
        GrahamVR_GrahamVRBreakableWindow__ShardLanded(v12);
      }
    }
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_rigidbody)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
    {
      if ( v14 != 0 )
      {
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v14, 0);
        if ( v9 > 3.5
          && (v15 & 1) == 0
          && ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_mass)(v14, 0) > 1.5 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v14,
                  M_Method_UnityEngine_Component_GetComponent_GrahamVRGlassShard___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0) & 1) != 0 )
            GrahamVR_GrahamVRGlassShard__BreakLocally(a1, 1);
        }
        return;
      }
LABEL_29:
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRGlassShard__Break(v17, v18, v19);
    }
  }
}


// ===== GrahamVR.GrahamVRGlassShard :: public void Break(int seed)
// RVA 0x306DC38-0x306DF0C
__int64 __fastcall GrahamVR_GrahamVRGlassShard__Break(__int64 result, unsigned int a2)
{
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x0
  _BOOL4 v6; // w22
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x21
  unsigned int v11; // w23
  __int64 v12; // x24
  float v13; // s0
  __int64 v14; // x0
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x1

  v3 = result;
  if ( (unk_6E34FB2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassShard_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_List_Vector2___get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_List_Vector2___get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    unk_6E34FB2 = 1;
  }
  if ( *(_BYTE *)(v3 + 129) == 0 )
  {
    v4 = *(_QWORD *)(v3 + 32);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
    if ( v5 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v6 = (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0
        && *(int *)(v3 + 48) <= 1
        && *(float *)(v3 + 120) > 0.0008;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
      {
        if ( v4 == 0 )
          goto LABEL_35;
        GrahamVR_GrahamVRBreakableWindow__ShardBroke(v4, v6, *(_DWORD *)(v3 + 48));
      }
      if ( !v6 )
      {
LABEL_29:
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
          return GrahamVR_GrahamVRGlassShard__Recycle((_QWORD *)v3);
        if ( v4 != 0 )
        {
          GrahamVR_GrahamVRBreakableWindow__ForgetShard(v4, v3, 0, v15, v16, v17, v18, v19);
          return GrahamVR_GrahamVRGlassShard__Recycle((_QWORD *)v3);
        }
        goto LABEL_35;
      }
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Random___ctor_0)(v7, a2, 0);
      v8 = *(_QWORD *)(v3 + 104);
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v9 = GrahamVR_GrahamVRGlassShard__Split(v8, v7);
      if ( v9 != 0 )
      {
        v10 = v9;
        if ( *(int *)(v9 + 24) >= 1 )
        {
          v11 = 0;
          do
          {
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                    v10,
                    v11,
                    M_Method_System_Collections_Generic_List_List_Vector2___get_Item__);
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
            GrahamVR_GrahamVRBreakableWindow__PolyArea(v12);
            if ( v13 >= 0.00008 )
            {
              v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                      v10,
                      v11,
                      M_Method_System_Collections_Generic_List_List_Vector2___get_Item__);
              if ( v4 == 0 )
                goto LABEL_35;
              GrahamVR_GrahamVRBreakableWindow__SpawnChildShard(
                v4,
                v14,
                v3,
                v11 + 4 * *(_DWORD *)(v3 + 44),
                *(_DWORD *)(v3 + 48) + 1,
                v7);
            }
            if ( v11 > 1 )
              break;
            ++v11;
          }
          while ( (signed int)v11 < *(_DWORD *)(v10 + 24) );
        }
        goto LABEL_29;
      }
    }
LABEL_35:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGlassShard__Split(v20, v21);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGlassShard :: private static List<List<Vector2>> Split(List<Vector2> p, Random rng)
// RVA 0x306DF0C-0x306E4A4
__int64 __fastcall GrahamVR_GrahamVRGlassShard__Split(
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
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x2
  int v15; // w9
  float v16; // s0
  float v17; // s1
  float v18; // s9
  float v19; // s10
  float v20; // s0
  float v21; // s8
  __int64 v22; // kr00_8
  float v23; // s0
  float v24; // s0
  float v25; // s9
  float v26; // s10
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x22
  float v30; // s0
  float v31; // s9
  float v32; // s0
  __int64 v33; // x20
  float v34; // s0
  __int64 v35; // x2
  __int64 v36; // x3
  __int64 v37; // x4
  __int64 v38; // x5
  __int64 v39; // x6
  __int64 v40; // x7
  __int64 v41; // kr08_8
  float v42; // s0
  float v43; // s10
  float v44; // s1
  float v45; // s11
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 v48; // x8
  __int64 v49; // x19
  __int64 v50; // x0
  __int64 v51; // x8
  __int64 v52; // x10
  __int64 v53; // x8
  __int64 v54; // x0
  __int64 v55; // x19
  __int64 v56; // x21
  __int64 v57; // x8
  __int64 v58; // x9
  __int64 v59; // x10
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x8
  __int64 v64; // x10
  __int64 v65; // x8
  __int64 v66; // x1
  __int64 v67; // x8
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x8
  __int64 v71; // x10
  __int64 v72; // x8
  __int64 v73; // x0
  __int64 v74; // x8
  __int64 v75; // x10
  __int64 v76; // x8
  __int64 v78; // x0

  if ( (unk_6E34FB3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRBreakableWindow_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassShard_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_List_Vector2___Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_List_Vector2___Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    unk_6E34FB3 = 1;
  }
  v12 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 184) + 24LL);
  if ( v13 == 0 )
    goto LABEL_65;
  v14 = *(unsigned int *)(v13 + 24);
  v15 = *(_DWORD *)(v13 + 28) + 1;
  *(_DWORD *)(v13 + 24) = 0;
  *(_DWORD *)(v13 + 28) = v15;
  if ( (int)v14 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v13 + 16), 0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRBreakableWindow__PolyCentroid(a1, 0, v14, a4, a5, a6, a7, a8);
  if ( a2 == 0 )
    goto LABEL_65;
  v18 = v16;
  v19 = v17;
  v20 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 440LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 448LL));
  v21 = v20 * 3.1416;
  ((void (__fastcall *)(char *, __int64 *, float))sincosf)((char *)&a10 + 4, &a10, v20 * 3.1416);
  v22 = a10;
  v23 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 440LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 448LL));
  v24 = (float)(v23 + -0.5) * 0.25;
  v25 = v18 + (float)(*(float *)&v22 * v24);
  v26 = v19 + (float)(*((float *)&v22 + 1) * v24);
  v27 = GrahamVR_GrahamVRBreakableWindow__HalfPlane(a1, v25, v26, *(float *)&v22, *((float *)&v22 + 1));
  v28 = GrahamVR_GrahamVRBreakableWindow__HalfPlane(a1, v25, v26, -*(float *)&v22, -*((float *)&v22 + 1));
  if ( v27 == 0 )
    goto LABEL_65;
  if ( *(int *)(v27 + 24) < 3 )
    goto LABEL_30;
  v29 = v28;
  if ( v28 == 0 )
    goto LABEL_65;
  if ( *(int *)(v28 + 24) <= 2 )
  {
LABEL_30:
    v54 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v54 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
    }
    v55 = *(_QWORD *)(*(_QWORD *)(v54 + 184) + 24LL);
    v56 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_Vector2____ctor_1)(
      v56,
      a1,
      M_Method_System_Collections_Generic_List_Vector2___ctor___0);
    if ( v55 != 0 )
    {
      v57 = *(_QWORD *)(v55 + 16);
      v58 = M_Method_System_Collections_Generic_List_List_Vector2___Add__;
      ++*(_DWORD *)(v55 + 28);
      if ( v57 != 0 )
      {
        v59 = *(int *)(v55 + 24);
        if ( (unsigned int)v59 >= *(_DWORD *)(v57 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v55,
            v56,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v58 + 32) + 192LL) + 112LL));
        }
        else
        {
          v60 = v57 + 8 * v59;
          *(_DWORD *)(v55 + 24) = v59 + 1;
          *(_QWORD *)(v60 + 32) = v56;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v60 + 32, v56);
        }
        return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL) + 24LL);
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRBreakableWindow__PolyArea(v27);
    v31 = v30;
    GrahamVR_GrahamVRBreakableWindow__PolyArea(v29);
    if ( v31 >= v32 )
      v33 = v27;
    else
      v33 = v29;
    if ( v33 != v27 )
      v29 = v27;
    v34 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 440LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 448LL));
    ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
      (char *)&a9 + 4,
      &a9,
      v21 + (float)((float)((float)(v34 * 0.3) + 0.35) * 3.1416));
    v41 = a9;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRBreakableWindow_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_GrahamVRBreakableWindow__PolyCentroid(v33, 0, v35, v36, v37, v38, v39, v40);
    v43 = v42;
    v45 = v44;
    v46 = GrahamVR_GrahamVRBreakableWindow__HalfPlane(v33, v42, v44, *(float *)&v41, *((float *)&v41 + 1));
    v47 = GrahamVR_GrahamVRBreakableWindow__HalfPlane(v33, v43, v45, -*(float *)&v41, -*((float *)&v41 + 1));
    v48 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
    v49 = v47;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRGlassShard_TypeInfo);
      v48 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
    }
    v50 = *(_QWORD *)(*(_QWORD *)(v48 + 184) + 24LL);
    if ( v50 == 0 )
      goto LABEL_65;
    v51 = *(_QWORD *)(v50 + 16);
    ++*(_DWORD *)(v50 + 28);
    if ( v51 == 0 )
      goto LABEL_65;
    v52 = *(int *)(v50 + 24);
    if ( (unsigned int)v52 >= *(_DWORD *)(v51 + 24) )
    {
      ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
    }
    else
    {
      v53 = v51 + 8 * v52;
      *(_DWORD *)(v50 + 24) = v52 + 1;
      *(_QWORD *)(v53 + 32) = v29;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v53 + 32, v29);
    }
    if ( v46 == 0 )
      goto LABEL_65;
    if ( *(int *)(v46 + 24) < 3 )
      goto LABEL_42;
    if ( v49 == 0 )
      goto LABEL_65;
    if ( *(int *)(v49 + 24) >= 3 )
    {
      v68 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v68 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
      }
      v69 = *(_QWORD *)(*(_QWORD *)(v68 + 184) + 24LL);
      if ( v69 != 0 )
      {
        v70 = *(_QWORD *)(v69 + 16);
        ++*(_DWORD *)(v69 + 28);
        if ( v70 != 0 )
        {
          v71 = *(int *)(v69 + 24);
          if ( (unsigned int)v71 >= *(_DWORD *)(v70 + 24) )
          {
            ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
          }
          else
          {
            v72 = v70 + 8 * v71;
            *(_DWORD *)(v69 + 24) = v71 + 1;
            *(_QWORD *)(v72 + 32) = v46;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v72 + 32, v46);
          }
          v73 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL) + 24LL);
          if ( v73 != 0 )
          {
            v74 = *(_QWORD *)(v73 + 16);
            ++*(_DWORD *)(v73 + 28);
            if ( v74 != 0 )
            {
              v75 = *(int *)(v73 + 24);
              if ( (unsigned int)v75 < *(_DWORD *)(v74 + 24) )
              {
                v76 = v74 + 8 * v75;
                v66 = v49;
                *(_DWORD *)(v73 + 24) = v75 + 1;
                *(_QWORD *)(v76 + 32) = v49;
                v67 = v76 + 32;
                goto LABEL_60;
              }
LABEL_61:
              ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
LABEL_62:
              if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              return *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL) + 24LL);
            }
          }
        }
      }
    }
    else
    {
LABEL_42:
      v61 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v61 = M_GrahamVR_GrahamVRGlassShard_TypeInfo;
      }
      v62 = *(_QWORD *)(*(_QWORD *)(v61 + 184) + 24LL);
      if ( v62 != 0 )
      {
        v63 = *(_QWORD *)(v62 + 16);
        ++*(_DWORD *)(v62 + 28);
        if ( v63 != 0 )
        {
          v64 = *(int *)(v62 + 24);
          if ( (unsigned int)v64 < *(_DWORD *)(v63 + 24) )
          {
            v65 = v63 + 8 * v64;
            v66 = v33;
            *(_DWORD *)(v62 + 24) = v64 + 1;
            *(_QWORD *)(v65 + 32) = v33;
            v67 = v65 + 32;
LABEL_60:
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v67, v66);
            goto LABEL_62;
          }
          goto LABEL_61;
        }
      }
    }
  }
LABEL_65:
  v78 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGlassShard__Update(v78);
}


// ===== GrahamVR.GrahamVRGlassShard :: private void Update()
// RVA 0x306E4A4-0x306E658
void __fastcall GrahamVR_GrahamVRGlassShard__Update(__int64 a1)
{
  float v2; // s8
  float v3; // s0
  float v4; // s0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E34FB4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34FB4 = 1;
  }
  if ( *(_BYTE *)(a1 + 129) != 0 )
  {
    v2 = *(float *)(a1 + 132);
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v4 = v2 + (float)(v3 + v3);
    *(float *)(a1 + 132) = v4;
    if ( v4 < 1.0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( unk_6E34639 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( v5 != 0 )
        JUMPOUT(0x6301A68);
      goto LABEL_25;
    }
    v8 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) == 0 )
    {
LABEL_24:
      GrahamVR_GrahamVRGlassShard__Recycle((_QWORD *)a1);
      return;
    }
    v14 = *(_QWORD *)(a1 + 32);
    if ( v14 != 0 )
    {
      GrahamVR_GrahamVRBreakableWindow__ForgetShard(v14, a1, 0, v9, v10, v11, v12, v13);
      goto LABEL_24;
    }
LABEL_25:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRGlassShard___ctor(v15);
    return;
  }
  if ( *(_BYTE *)(a1 + 52) == 0 )
  {
    if ( *(_BYTE *)(a1 + 136) == 0 )
    {
      v6 = *(_QWORD *)(a1 + 80);
      if ( v6 == 0 )
        goto LABEL_25;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__IsSleeping)(v6, 0) & 1) != 0 )
      {
        v7 = *(_QWORD *)(a1 + 80);
        *(_BYTE *)(a1 + 136) = 1;
        if ( v7 == 0 )
          goto LABEL_25;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v7, 1, 0);
      }
    }
    if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 124)) > *(float *)(a1 + 40)
      && *(_BYTE *)(a1 + 129) == 0 )
    {
      *(_DWORD *)(a1 + 132) = 0;
      *(_BYTE *)(a1 + 129) = 1;
    }
  }
}


// ===== GrahamVR.GrahamVRGlassShard :: public void .ctor()
// RVA 0x306E658-0x306E6E8
void __fastcall GrahamVR_GrahamVRGlassShard___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E34FB5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    unk_6E34FB5 = 1;
  }
  v2 = M_System_Collections_Generic_List_Vector2__TypeInfo;
  *(_DWORD *)(a1 + 40) = 1088421888;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Vector2___ctor__);
  *(_QWORD *)(a1 + 104) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v3);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.GrahamVRGlassShard :: private static void .cctor()
// RVA 0x306E6E8-0x306E810
void GrahamVR_GrahamVRGlassShard___cctor()
{
  int v0; // w0
  __int64 v1; // x8
  int v2; // w0
  __int64 v3; // x8
  int v4; // w0
  __int64 v5; // x8
  __int64 v6; // x19

  if ( (unk_6E34FB6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGlassShard_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_List_Vector2____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_List_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__ImpactCount);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Respawn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__PaneSize);
    unk_6E34FB6 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__PaneSize, 0);
  v1 = StringLiteral__ImpactCount;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL) + 8LL) = v0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v1, 0);
  v3 = StringLiteral__Respawn;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL) + 12LL) = v2;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v3, 0);
  v5 = M_System_Collections_Generic_List_List_Vector2___TypeInfo;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL) + 16LL) = v4;
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v5);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_List_Vector2____ctor__);
  *(_QWORD *)(*(_QWORD *)(M_GrahamVR_GrahamVRGlassShard_TypeInfo + 184LL) + 24LL) = v6;
  JUMPOUT(0x2D838E4);
}


