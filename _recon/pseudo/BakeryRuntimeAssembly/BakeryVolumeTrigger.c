// ===== BakeryVolumeTrigger :: public void UpdateBounds()
// RVA 0x30E1C1C-0x30E1CF0
void __fastcall BakeryVolumeTrigger__UpdateBounds(__int64 a1)
{
  float32x2_t *v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  unsigned int v5; // w21
  float Min; // s0

  if ( (unk_6E352D6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_BakeryVolumeTrigger_TypeInfo);
    unk_6E352D6 = 1;
  }
  v2 = *(float32x2_t **)(a1 + 40);
  if ( v2 != nullptr )
  {
    BakeryVolume__UpdateBounds(v2);
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(a1 + 48);
      v5 = *(_DWORD *)(*(_QWORD *)(M_BakeryVolumeTrigger_TypeInfo + 184LL) + 8LL);
      Min = BakeryVolume__GetMin(v3);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetVector_0)(
          v4,
          v5,
          0,
          Min);
        if ( *(_QWORD *)(a1 + 40) != 0 && *(_QWORD *)(a1 + 48) != 0 )
        {
          __asm { FMOV            V1.2S, #1.0 }
          JUMPOUT(0x62BA120);
        }
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  BakeryVolumeReceiver___ctor();
}


// ===== BakeryVolumeTrigger :: private void Awake()
// RVA 0x30E1CF8-0x30E21CC
__int64 __fastcall BakeryVolumeTrigger__Awake(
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
        __int128 a16)
{
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 *v19; // x20
  __int64 v20; // x21
  __int64 *v21; // x19
  __int64 Matrix; // x0
  __int64 v23; // x21
  __int64 v24; // x21
  __int64 v25; // x21
  __int64 v26; // x8
  int v27; // w0
  int v28; // w0
  __int64 v29; // x21
  unsigned int v30; // w22
  float Min; // s0
  float32x2_t *v32; // x8
  double v38; // d0
  __int64 v39; // x1
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 v46; // x21
  __int64 v47; // x21
  int v48; // w19
  __int64 v49; // x8
  int v50; // w20
  __int64 v52; // x0

  if ( (unk_6E352D3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_BakeryVolumeTrigger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BakeryVolume___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__VolumeInvSize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Volume3);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__VolumeMask);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__VolumeVoxelSize);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__VolumeMatrix);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Volume2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__VolumeRY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__VolumeMin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Volume1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Volume0);
    unk_6E352D3 = 1;
  }
  if ( **(_QWORD **)(M_BakeryVolumeTrigger_TypeInfo + 184LL) == 0 )
  {
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v17, 0);
    **(_QWORD **)(M_BakeryVolumeTrigger_TypeInfo + 184LL) = v17;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_BakeryVolumeTrigger_TypeInfo + 184LL), v17);
  }
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_BakeryVolume___);
  *(_QWORD *)(a1 + 40) = v18;
  v19 = (__int64 *)(a1 + 40);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v18);
  v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v20, 0);
  *(_QWORD *)(a1 + 48) = v20;
  v21 = (__int64 *)(a1 + 48);
  Matrix = ((__int64 (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v21, v20);
  if ( *v19 == 0 )
    goto LABEL_52;
  v23 = *(_QWORD *)(*v19 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Matrix = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0);
  if ( (Matrix & 1) != 0 )
  {
    if ( *v19 == 0 )
      goto LABEL_52;
    Matrix = *v21;
    if ( *v21 == 0 )
      goto LABEL_52;
    Matrix = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
               Matrix,
               StringLiteral__Volume0,
               *(_QWORD *)(*v19 + 96),
               0);
    if ( *v19 == 0 )
      goto LABEL_52;
    Matrix = *v21;
    if ( *v21 == 0 )
      goto LABEL_52;
    Matrix = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
               Matrix,
               StringLiteral__Volume1,
               *(_QWORD *)(*v19 + 104),
               0);
    if ( *v19 == 0 )
      goto LABEL_52;
    Matrix = *v21;
    if ( *v21 == 0 )
      goto LABEL_52;
    Matrix = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
               Matrix,
               StringLiteral__Volume2,
               *(_QWORD *)(*v19 + 112),
               0);
    if ( *v19 == 0 )
      goto LABEL_52;
    v24 = *(_QWORD *)(*v19 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Matrix = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0);
    if ( (Matrix & 1) != 0 )
    {
      if ( *v19 == 0 )
        goto LABEL_52;
      Matrix = *v21;
      if ( *v21 == 0 )
        goto LABEL_52;
      Matrix = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
                 Matrix,
                 StringLiteral__Volume3,
                 *(_QWORD *)(*v19 + 120),
                 0);
    }
  }
  if ( *v19 != 0 )
  {
    v25 = *(_QWORD *)(*v19 + 128);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Matrix = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
    if ( (Matrix & 1) != 0 )
    {
      if ( *v19 == 0 )
        goto LABEL_52;
      Matrix = *v21;
      if ( *v21 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture)(
        Matrix,
        StringLiteral__VolumeMask,
        *(_QWORD *)(*v19 + 128),
        0);
    }
    v26 = *(_QWORD *)(M_BakeryVolumeTrigger_TypeInfo + 184LL);
    if ( *(_DWORD *)(v26 + 8) == 0 )
    {
      v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__VolumeMin, 0);
      v26 = *(_QWORD *)(M_BakeryVolumeTrigger_TypeInfo + 184LL);
      *(_DWORD *)(v26 + 8) = v27;
    }
    if ( *(_DWORD *)(v26 + 12) == 0 )
    {
      v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__VolumeInvSize, 0);
      v26 = *(_QWORD *)(M_BakeryVolumeTrigger_TypeInfo + 184LL);
      *(_DWORD *)(v26 + 12) = v28;
    }
    Matrix = *v19;
    if ( *v19 == 0 )
      goto LABEL_52;
    v29 = *v21;
    v30 = *(_DWORD *)(v26 + 8);
    Min = BakeryVolume__GetMin(Matrix);
    if ( v29 == 0 )
      goto LABEL_52;
    Matrix = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetVector_0)(
               v29,
               v30,
               0,
               Min);
    v32 = (float32x2_t *)*v19;
    if ( *v19 == 0 )
      goto LABEL_52;
    Matrix = *v21;
    if ( *v21 == 0 )
      goto LABEL_52;
    __asm { FMOV            V1.2S, #1.0 }
    v38 = vdiv_f32(_D1, vadd_f32(v32[6], v32[6])).n64_f64[0];
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, double, float, float, double))UnityEngine_MaterialPropertyBlock__SetVector_0)(
      Matrix,
      *(unsigned int *)(*(_QWORD *)(M_BakeryVolumeTrigger_TypeInfo + 184LL) + 12LL),
      0,
      v38,
      *((float *)&v38 + 1),
      1.0 / (float)(v32[7].n64_f32[0] + v32[7].n64_f32[0]),
      0.0);
    Matrix = *v19;
    if ( *v19 == 0 )
      goto LABEL_52;
    if ( *(_BYTE *)(Matrix + 136) != 0 )
    {
      v46 = *v21;
      Matrix = BakeryVolume__GetMatrix(Matrix, v39, v40, v41, v42, v43, v44, v45);
      if ( v46 == 0 )
        goto LABEL_52;
      a9 = a13;
      a10 = a14;
      a11 = a15;
      a12 = a16;
      ((void (__fastcall *)(__int64, _QWORD, __int128 *, _QWORD))UnityEngine_MaterialPropertyBlock__SetMatrix)(
        v46,
        StringLiteral__VolumeMatrix,
        &a9,
        0);
      Matrix = *v19;
      if ( *v19 == 0 )
        goto LABEL_52;
    }
    v47 = *v21;
    if ( *(_BYTE *)(Matrix + 137) != 0 )
    {
      Matrix = BakeryVolume__GetRotationY(Matrix, v39, v40, v41, v42, v43, v44, v45);
      if ( v47 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetVector)(
        v47,
        StringLiteral__VolumeRY,
        0);
      Matrix = *v19;
      if ( *v19 == 0 )
        goto LABEL_52;
      v47 = *v21;
    }
    Matrix = *(_QWORD *)(Matrix + 96);
    if ( Matrix != 0 )
    {
      Matrix = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)Matrix + 392LL))(
                 Matrix,
                 *(_QWORD *)(*(_QWORD *)Matrix + 400LL));
      if ( *v19 != 0 )
      {
        v48 = Matrix;
        Matrix = *(_QWORD *)(*v19 + 96);
        if ( Matrix != 0 )
        {
          Matrix = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)Matrix + 424LL))(
                     Matrix,
                     *(_QWORD *)(*(_QWORD *)Matrix + 432LL));
          v49 = *v19;
          if ( *v19 != 0 )
          {
            v50 = Matrix;
            Matrix = *(_QWORD *)(v49 + 96);
            if ( Matrix != 0 )
            {
              Matrix = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Texture3D__get_depth)(Matrix, 0);
              if ( v47 != 0 )
                return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, double))UnityEngine_MaterialPropertyBlock__SetVector)(
                         v47,
                         StringLiteral__VolumeVoxelSize,
                         0,
                         1.0 / (float)v48,
                         1.0 / (float)v50,
                         1.0 / (float)(int)Matrix,
                         0.0);
            }
          }
        }
      }
    }
  }
LABEL_52:
  v52 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Matrix);
  return BakeryVolumeTrigger__OnTriggerEnter(v52);
}


// ===== BakeryVolumeTrigger :: private void OnTriggerEnter(Collider c)
// RVA 0x30E21CC-0x30E231C
__int64 __fastcall BakeryVolumeTrigger__OnTriggerEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x21
  __int64 v9; // x1
  __int64 v10; // x0

  if ( (unk_6E352D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BakeryVolumeReceiver___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__entered_);
    unk_6E352D4 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_14;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a2,
         M_Method_UnityEngine_Component_GetComponent_BakeryVolumeReceiver___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
           v6,
           StringLiteral__entered_,
           v7,
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v8, 0);
    if ( v4 != 0 )
    {
      if ( *(_BYTE *)(a1 + 32) != 0 )
        v9 = a1;
      else
        v9 = 0;
      ++*(_DWORD *)(v4 + 36);
      *(_QWORD *)(v4 + 40) = v9;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 40);
      return BakeryVolumeReceiver__SetPropertyBlock(v4, *(_QWORD *)(a1 + 48));
    }
LABEL_14:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return BakeryVolumeTrigger__OnTriggerExit(v10);
  }
  return result;
}


// ===== BakeryVolumeTrigger :: private void OnTriggerExit(Collider c)
// RVA 0x30E231C-0x30E2474
__int64 __fastcall BakeryVolumeTrigger__OnTriggerExit(__int64 a1, __int64 a2)
{
  __int64 v4; // x19
  __int64 result; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x20
  int v9; // w8
  __int64 v10; // x0

  if ( (unk_6E352D5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_BakeryVolumeTrigger_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BakeryVolumeReceiver___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__exited_);
    unk_6E352D5 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_13;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a2,
         M_Method_UnityEngine_Component_GetComponent_BakeryVolumeReceiver___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
           v6,
           StringLiteral__exited_,
           v7,
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v8, 0);
    if ( v4 != 0 )
    {
      v9 = *(_DWORD *)(v4 + 36) - 1;
      *(_DWORD *)(v4 + 36) = v9;
      if ( v9 == 0 )
        return BakeryVolumeReceiver__SetPropertyBlock(v4, **(_QWORD **)(M_BakeryVolumeTrigger_TypeInfo + 184LL));
      return result;
    }
LABEL_13:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return BakeryVolumeTrigger___ctor(v10);
  }
  return result;
}


// ===== BakeryVolumeTrigger :: public void .ctor()
// RVA 0x30E2474-0x30E247C
void BakeryVolumeTrigger___ctor()
{
  JUMPOUT(0x62F49EC);
}


