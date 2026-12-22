// ===== GrahamVR.Networking.GrahamVRLaserPointer :: private void Awake()
// RVA 0x2F344AC-0x2F3496C
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Networking_GrahamVRLaserPointer__Awake(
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
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x20
  unsigned __int64 v20; // x22
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x20
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 v28; // x0
  _QWORD *v29; // x20
  __int64 v30; // x22
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x0
  float v34; // s1
  __int64 v35; // x22
  void *vr_top; // x9
  __int128 v37; // q0
  float v38; // s1
  void *v39; // x9
  __int128 v40; // q0
  __int64 v41; // x23
  __int64 v42; // x20
  __int64 result; // x0
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  _QWORD *v47; // x20
  __int64 v48; // x21
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x0
  gcc_va_list va1; // [xsp+0h] [xbp+0h] OVERLAPPED BYREF
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  if ( (byte_6E346A5[253] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_AnimationCurve_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_LineRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponents_MonoBehaviour___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_LineRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Keyframe___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_XRInteractorLineVisual);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Laser_Line);
    byte_6E346A5[253] = 1;
  }
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponents_object__0)(
          a1,
          M_Method_UnityEngine_Component_GetComponents_MonoBehaviour___);
  if ( v17 == 0 )
    goto LABEL_46;
  v18 = *(_QWORD *)(v17 + 24);
  v19 = v17;
  if ( (int)v18 >= 1 )
  {
    v20 = 0;
    while ( v20 < (unsigned int)v18 )
    {
      v21 = *(_QWORD *)(v19 + 32 + 8 * v20);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
      if ( (v17 & 1) != 0 )
      {
        if ( v21 == 0 )
          goto LABEL_46;
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object__GetType)(v21, 0);
        if ( v22 == 0 )
          goto LABEL_46;
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 440LL))(
                v22,
                *(_QWORD *)(*(_QWORD *)v22 + 448LL));
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v23,
                StringLiteral_XRInteractorLineVisual,
                0);
        if ( (v17 & 1) != 0 )
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v21, 0, 0);
      }
      LODWORD(v18) = *(_DWORD *)(v19 + 24);
      if ( (__int64)++v20 >= (int)v18 )
        goto LABEL_15;
    }
    goto LABEL_47;
  }
LABEL_15:
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_LineRenderer___);
  v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v25, StringLiteral_Laser_Line, 0);
  if ( v25 == 0 )
    goto LABEL_46;
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v25, 0);
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v26 == 0 )
    goto LABEL_46;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v26, v27, 0, 0);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v25,
          M_Method_UnityEngine_GameObject_AddComponent_LineRenderer___);
  *(_QWORD *)(a1 + 88) = v28;
  v29 = (_QWORD *)(a1 + 88);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v28);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
  {
    if ( v24 == 0 )
      goto LABEL_46;
    v30 = *v29;
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_sharedMaterial)(v24, 0);
    if ( v30 == 0 )
      goto LABEL_46;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v30, v31, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v24, 0, 0);
  }
  if ( *v29 == 0 )
    goto LABEL_46;
  ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_LineRenderer__set_widthMultiplier)(*v29, 0, 1.0);
  v32 = *(_QWORD *)(a1 + 88);
  v33 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Keyframe___TypeInfo, 2);
  v34 = *(float *)(a1 + 72);
  v35 = v33;
  va_start(va, a16);
  v17 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD, double, float))UnityEngine_Keyframe___ctor)(va, 0, 0.0, v34);
  if ( v35 == 0 )
    goto LABEL_46;
  if ( *(_DWORD *)(v35 + 24) == 0 )
    goto LABEL_47;
  vr_top = va[0].__vr_top;
  v37 = *(_OWORD *)&va[0].__stack;
  *(_DWORD *)(v35 + 56) = va[0].__gr_offs;
  *(_QWORD *)(v35 + 48) = vr_top;
  *(_OWORD *)(v35 + 32) = v37;
  v38 = *(float *)(a1 + 76);
  va_start(va1, a16);
  v17 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD, float, float))UnityEngine_Keyframe___ctor)(va1, 0, 1.0, v38);
  if ( (*(_DWORD *)(v35 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_47;
  v39 = va1[0].__vr_top;
  v40 = *(_OWORD *)&va1[0].__stack;
  *(_DWORD *)(v35 + 84) = va1[0].__gr_offs;
  *(_QWORD *)(v35 + 76) = v39;
  *(_OWORD *)(v35 + 60) = v40;
  v41 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_AnimationCurve_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AnimationCurve___ctor)(v41, v35, 0);
  if ( v32 == 0 )
    goto LABEL_46;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_widthCurve)(v32, v41, 0);
  if ( *v29 == 0 )
    goto LABEL_46;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_LineRenderer__set_numCapVertices)(*v29, 0, 0);
  if ( *v29 == 0 )
    goto LABEL_46;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_LineRenderer__set_alignment)(*v29, 0, 0);
  if ( *v29 == 0 )
    goto LABEL_46;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(*v29, 0, 0);
  if ( *v29 == 0 )
    goto LABEL_46;
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(*v29, 0, 0);
  if ( *v29 == 0 )
    goto LABEL_46;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_LineRenderer__set_useWorldSpace)(*v29, 1, 0);
  if ( *v29 == 0 )
    goto LABEL_46;
  ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_LineRenderer__set_positionCount)(*v29, 2, 0);
  v42 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v42, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  v44 = *(_QWORD *)(a1 + 48);
  if ( v44 == 0
    || (((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v44, 0, 1, 0),
        (v45 = *(_QWORD *)(a1 + 48)) == 0) )
  {
LABEL_46:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_47:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
    return GrahamVR_Networking_GrahamVRLaserPointer__RingTexture(v51);
  }
  v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          v45,
          M_Method_UnityEngine_Component_GetComponent_Renderer___);
  *(_QWORD *)(a1 + 96) = v46;
  v47 = (_QWORD *)(a1 + 96);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v46);
  v48 = *(_QWORD *)(a1 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v48, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *v47 != 0 )
    {
      v49 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Renderer__get_material)(*v47, 0);
      v50 = ((__int64 (*)(void))GrahamVR_Networking_GrahamVRLaserPointer__RingTexture)();
      if ( v49 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material__set_mainTexture)(v49, v50, 0);
        return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Material__set_color)(
                 v49,
                 0,
                 *(float *)(a1 + 56),
                 *(float *)(a1 + 60),
                 *(float *)(a1 + 64),
                 *(float *)(a1 + 68));
      }
    }
    goto LABEL_46;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLaserPointer :: private static Texture2D RingTexture()
// RVA 0x2F3496C-0x2F34BE0
__int64 GrahamVR_Networking_GrahamVRLaserPointer__RingTexture()
{
  __int64 v0; // x19
  __int64 v1; // x19
  __int64 v2; // x0
  long double v3; // q0
  long double v4; // q1
  long double v5; // q2
  long double v7; // q4
  long double v8; // q5
  long double v9; // q6
  long double v10; // q7
  __int64 v11; // x1
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v18; // x10
  __int64 v19; // x13
  float v20; // s16
  float v21; // s16
  float32x2_t v22; // d17
  int8x8_t v23; // d16
  int8x8_t v24; // d16
  __int64 v26; // x0

  if ( (byte_6E346A5[255] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color32___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLaserPointer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Laser_Ring);
    byte_6E346A5[255] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRLaserPointer_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0) & 1) != 0 )
    return **(_QWORD **)(M_GrahamVR_Networking_GrahamVRLaserPointer_TypeInfo + 184LL);
  v1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64, _QWORD))UnityEngine_Texture2D___ctor_5)(
         v1,
         128,
         128,
         4,
         1,
         0);
  if ( v1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v1, StringLiteral_Laser_Ring, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_wrapMode)(v1, 1, 0);
    **(_QWORD **)(M_GrahamVR_Networking_GrahamVRLaserPointer_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_Networking_GrahamVRLaserPointer_TypeInfo + 184LL),
      v1);
    v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color32___TypeInfo, 0x4000);
    if ( v2 != 0 )
    {
      LODWORD(v7) = -1085485875;
      LODWORD(v8) = -1107967345;
      *(_QWORD *)&v9 = 0xBD75C28FBDB851ECLL;
      v11 = v2;
      v12 = 0;
      v13 = 0;
      LODWORD(v3) = 0.5;
      *(_QWORD *)&v4 = 0x3C0000003C000000LL;
      LODWORD(v5) = -0.5;
      __asm { FMOV            V3.2S, #1.0 }
      v18 = v2 + 32;
      while ( 2 )
      {
        v19 = 0;
        *(float *)&v10 = (float)((float)((float)((float)(int)v13 + 0.5) * 0.0078125) + -0.5)
                       * (float)((float)((float)((float)(int)v13 + 0.5) * 0.0078125) + -0.5);
        do
        {
          if ( v12 + v19 >= (unsigned __int64)*(unsigned int *)(v2 + 24) )
          {
            v2 = ((__int64 (__fastcall *)(long double, long double, long double, long double, long double, long double, long double, long double))unk_2D83BE8)(
                   v3,
                   v4,
                   v5,
                   _Q3,
                   v7,
                   v8,
                   v9,
                   v10);
            goto LABEL_20;
          }
          v20 = sqrtf(
                  *(float *)&v10
                + (float)((float)((float)((float)((float)(int)v19 + 0.5) * 0.0078125) + -0.5)
                        * (float)((float)((float)((float)(int)v19 + 0.5) * 0.0078125) + -0.5)));
          v21 = v20 + v20;
          v22.n64_f32[0] = fabsf(v21 + -0.8);
          v22.n64_f32[1] = v21 + -0.12;
          v23.n64_u64[0] = vadd_f32(vdiv_f32(v22, (float32x2_t)0xBD75C28FBDB851ECLL), *(float32x2_t *)&_Q3).n64_u64[0];
          v24.n64_u64[0] = vbic_s8(vbsl_s8(vcgt_f32(v23, *(float32x2_t *)&_Q3), *(int8x8_t *)&_Q3, v23), vcltz_f32(v23)).n64_u64[0];
          if ( v24.n64_f32[0] <= v24.n64_f32[1] )
            v24.n64_f32[0] = v24.n64_f32[1];
          *(_DWORD *)(v18 + 4 * v19++) = ((int)(float)(v24.n64_f32[0] * 255.0) << 24) | 0xFFFFFF;
        }
        while ( v19 != 128 );
        ++v13;
        v12 += 128;
        v18 += 512;
        if ( v13 != 128 )
          continue;
        break;
      }
      v2 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRLaserPointer_TypeInfo + 184LL);
      if ( v2 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, long double, long double, long double, long double, long double, long double, long double))UnityEngine_Texture2D__SetPixels32_0)(
          v2,
          v11,
          0,
          v3,
          v4,
          v5,
          _Q3,
          v7,
          v8,
          v9);
        v2 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRLaserPointer_TypeInfo + 184LL);
        if ( v2 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Texture2D__Apply)(v2, 1, 1, 0);
          return **(_QWORD **)(M_GrahamVR_Networking_GrahamVRLaserPointer_TypeInfo + 184LL);
        }
      }
    }
  }
LABEL_20:
  v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return GrahamVR_Networking_GrahamVRLaserPointer__OnDestroy(v26);
}


// ===== GrahamVR.Networking.GrahamVRLaserPointer :: private void OnDestroy()
// RVA 0x2F34BE0-0x2F34C88
__int64 __fastcall GrahamVR_Networking_GrahamVRLaserPointer__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E346A5[254] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[254] = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLaserPointer__Update(v5);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLaserPointer :: private void Update()
// RVA 0x2F34C88-0x2F353D4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Networking_GrahamVRLaserPointer__Update(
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
        __int64 a11,
        __int64 a12,
        __int128 a13,
        __int128 a14)
{
  __int64 v15; // x0
  float v16; // s12
  float v17; // s1
  float v18; // s13
  float v19; // s2
  float v20; // s14
  __int64 v21; // x0
  float v22; // s0
  float v23; // s15
  float v24; // s8
  float v25; // s1
  float v26; // s9
  float v27; // s2
  float v28; // s10
  unsigned int v29; // w20
  char v30; // w21
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x2
  __int64 v34; // x3
  __int64 v35; // x4
  __int64 v36; // x5
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x8
  unsigned int v40; // w22
  __int64 v41; // x1
  float v42; // s0
  float v43; // s11
  char v44; // w22
  __int64 v45; // x24
  float v46; // s8
  char v47; // w22
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  char v53; // w0
  float v54; // s0
  bool v55; // zf
  __int64 v56; // x0
  float v57; // s12
  float v58; // s13
  float v59; // s14
  float v60; // s15
  __int64 v61; // x0
  __int64 v62; // x23
  __int64 result; // x0
  __int64 v64; // x0
  __int64 v65; // x0
  char v66; // w21
  __int64 v67; // x0
  __int64 v68; // x0
  float v69; // s0
  float v70; // s14
  float v71; // s1
  float v72; // s12
  float v73; // s13
  float v74; // s2
  float v75; // s1
  float v76; // s2
  __int64 v77; // x21
  float v78; // s0
  float v79; // s1
  float v80; // s2
  __int64 v81; // x21
  long double v82; // q0
  long double v83; // q1
  __int64 v84; // x21
  bool v85; // cc
  float v86; // s2
  __int64 v87; // x8
  float32x2_t v88; // d8
  float v89; // s9
  char v90; // w0
  double v91; // d0
  __int64 v92; // x21
  float v93; // s8
  float v94; // s9
  float v95; // s10
  __int64 v96; // x0
  float v97; // s11
  __int64 v98; // x0
  __int64 v99; // x0
  float v100; // [xsp+0h] [xbp+0h]
  float v101; // [xsp+0h] [xbp+0h]

  if ( (byte_6E346A5[256] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRPokeButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    byte_6E346A5[256] = 1;
  }
  a11 = 0;
  a12 = 0;
  *(__int128 *)((char *)&a14 + 12) = 0u;
  a13 = 0u;
  a14 = 0u;
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v15 == 0 )
    goto LABEL_93;
  v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
  v18 = v17;
  v20 = v19;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v21 == 0 )
    goto LABEL_93;
  v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v21, 0);
  v23 = *(float *)(a1 + 36);
  v24 = v22;
  v26 = v25;
  v28 = v27;
  v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__op_Implicit)(*(unsigned int *)(a1 + 40), 0);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Physics_TypeInfo);
  v30 = ((__int64 (__fastcall *)(__int128 *, _QWORD, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__Raycast_3)(
          &a13,
          v29,
          2,
          0,
          v16,
          v18,
          v20,
          v24,
          v26,
          v28,
          v23);
  v31 = 0;
  if ( (v30 & 1) != 0 )
  {
    v23 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a13, 0);
    v32 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a13, 0);
    if ( v32 == 0 )
      goto LABEL_93;
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
            v32,
            M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRPokeButton___);
  }
  v100 = v24;
  v39 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(
          *(unsigned int *)(a1 + 32),
          0);
  v40 = *(_DWORD *)(a1 + 32);
  a11 = v39;
  a12 = v41;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRPCInput__Trigger(v40, 0, v33, v34, v35, v36, v37, v38);
  v43 = v42;
  v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
  v45 = *(_QWORD *)(a1 + 112);
  v46 = *(float *)(a1 + 84);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v31, v45, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) != 0
      && (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (GrahamVR_Networking_GrahamVRSettingsData__get_Haptics(0) & 1) != 0 )
        ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
          &a11,
          0,
          0,
          0.12,
          0.02);
    }
    *(_QWORD *)(a1 + 112) = v31;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v31);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) != 0 )
  {
    if ( v31 == 0 )
      goto LABEL_93;
    GrahamVR_Networking_GrahamVRPokeButton__LaserHover(v31, 0);
    if ( v43 > v46 && *(_BYTE *)(a1 + 104) == 0 )
    {
      GrahamVR_Networking_GrahamVRPokeButton__LaserPress(v31, 0);
      if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (GrahamVR_Networking_GrahamVRSettingsData__get_Haptics(0) & 1) != 0 )
          ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
            &a11,
            0,
            0,
            0.4,
            0.06);
      }
    }
  }
  *(_BYTE *)(a1 + 104) = v43 > v46;
  if ( (v44 & 1 | (v43 > 0.0)) != 0 )
  {
    v47 = 1;
  }
  else
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v47 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0);
  }
  v48 = *(_QWORD *)(a1 + 88);
  if ( v48 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v48, v47 & 1, 0);
  v49 = *(_QWORD *)(a1 + 88);
  if ( v49 == 0 )
    goto LABEL_93;
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LineRenderer__get_positionCount)(v49, 0) != 2 )
  {
    v50 = *(_QWORD *)(a1 + 88);
    if ( v50 == 0 )
      goto LABEL_93;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_positionCount)(v50, 2, 0);
  }
  v51 = *(_QWORD *)(a1 + 88);
  if ( v51 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float))UnityEngine_LineRenderer__SetPosition)(
    v51,
    0,
    0,
    v16,
    v18,
    v20);
  v52 = *(_QWORD *)(a1 + 88);
  if ( v52 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, __int64, _QWORD, float, float, float))UnityEngine_LineRenderer__SetPosition)(
    v52,
    1,
    0,
    v16 + (float)(v100 * v23),
    v18 + (float)(v26 * v23),
    v20 + (float)(v28 * v23));
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v53 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0);
  v54 = 0.5;
  v55 = (v53 & 1) == 0;
  v56 = *(_QWORD *)(a1 + 88);
  if ( !v55 )
    v54 = 0.9;
  if ( v43 > v46 )
    v54 = 1.0;
  v57 = (v30 & 1) != 0 ? v54 : 0.0;
  if ( v56 == 0 )
    goto LABEL_93;
  v59 = *(float *)(a1 + 60);
  v58 = *(float *)(a1 + 64);
  v60 = *(float *)(a1 + 56);
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_LineRenderer__set_startColor)(
    v56,
    0,
    v60,
    v59,
    v58,
    v54 * 0.35);
  v61 = *(_QWORD *)(a1 + 88);
  if ( v61 == 0 )
    goto LABEL_93;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_LineRenderer__set_endColor)(
    v61,
    0,
    v60,
    v59,
    v58,
    v57);
  v62 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v62, 0, 0);
  if ( (result & 1) != 0 )
  {
    v64 = *(_QWORD *)(a1 + 48);
    if ( v64 == 0 )
      goto LABEL_93;
    v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v64, 0);
    if ( v65 == 0 )
      goto LABEL_93;
    v66 = v30 & v47;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v65, 0);
    if ( (v66 & 1) != (result & 1) )
    {
      v67 = *(_QWORD *)(a1 + 48);
      if ( v67 == 0 )
        goto LABEL_93;
      v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v67, 0);
      if ( v68 == 0 )
        goto LABEL_93;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v68, v66 & 1, 0);
    }
    if ( (v66 & 1) == 0 )
      return result;
    v69 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a13, 0);
    v70 = v100;
    v72 = v28;
    v73 = v26;
    if ( (float)((float)(v28 * v74) + (float)((float)(v100 * v69) + (float)(v26 * v71))) < 0.0 )
    {
      v70 = -((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a13, 0);
      v73 = -v75;
      v72 = -v76;
    }
    v77 = *(_QWORD *)(a1 + 48);
    ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a13, 0);
    if ( v77 == 0 )
      goto LABEL_93;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v77,
      0,
      v78 - (float)(v100 * 0.002),
      v79 - (float)(v26 * 0.002),
      v80 - (float)(v28 * 0.002));
    v81 = *(_QWORD *)(a1 + 48);
    ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(0, v70, v73, v72);
    if ( v81 == 0 )
      goto LABEL_93;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v81, 0);
    v84 = *(_QWORD *)(a1 + 48);
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    v85 = v43 <= v46;
    LODWORD(v83) = 0.75;
    v86 = *(float *)(a1 + 80);
    v87 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v88.n64_u64[0] = *(unsigned __int64 *)(v87 + 12);
    v89 = *(float *)(v87 + 20);
    if ( v85 )
    {
      v101 = *(float *)(a1 + 80);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        v82 = ((long double (*)(void))unk_2D83AB4)();
      v90 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double))UnityEngine_Object__op_Inequality)(
              v31,
              0,
              0,
              v82,
              v83);
      LODWORD(v83) = 1066192077;
      v86 = v101;
      if ( (v90 & 1) == 0 )
        *(float *)&v83 = 1.0;
    }
    if ( v84 == 0 )
    {
LABEL_93:
      v99 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRLaserPointer___ctor(v99);
    }
    v91 = vmul_n_f32(vmul_n_f32(v88, v86), *(float *)&v83).n64_f64[0];
    ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
      v84,
      0,
      v91,
      *((float *)&v91 + 1),
      (float)(v89 * v86) * *(float *)&v83);
    v92 = *(_QWORD *)(a1 + 96);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v92, 0, 0);
    if ( (result & 1) != 0 )
    {
      v93 = *(float *)(a1 + 56);
      v94 = *(float *)(a1 + 60);
      v95 = *(float *)(a1 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v55 = (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) == 0;
      v96 = *(_QWORD *)(a1 + 96);
      if ( v55 )
        v97 = 0.7;
      else
        v97 = 1.0;
      if ( v96 != 0 )
      {
        v98 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v96, 0);
        if ( v98 != 0 )
          return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Material__set_color)(
                   v98,
                   0,
                   v93,
                   v94,
                   v95,
                   v97);
      }
      goto LABEL_93;
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLaserPointer :: public void .ctor()
// RVA 0x2F353D4-0x2F3541C
void __fastcall GrahamVR_Networking_GrahamVRLaserPointer___ctor(__int64 a1)
{
  int v2; // w0

  *(_QWORD *)(a1 + 32) = 0x40C0000000000005LL;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__op_Implicit_0)(32, 0);
  __asm { FMOV            V0.4S, #1.0 }
  *(_DWORD *)(a1 + 40) = v2;
  *(_OWORD *)(a1 + 72) = unk_1131F20;
  *(_OWORD *)(a1 + 56) = _Q0;
  JUMPOUT(0x62F49EC);
}


