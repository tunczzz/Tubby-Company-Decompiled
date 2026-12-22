// ===== Photon.Pun.Demo.Procedural.ProceduralController :: public void Awake()
// RVA 0x56A6640-0x56A6664
void __fastcall Photon_Pun_Demo_Procedural_ProceduralController__Awake(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.Procedural.ProceduralController :: public void Update()
// RVA 0x56A6664-0x56A6BDC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_Demo_Procedural_ProceduralController__Update(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int128 a16,
        __int128 a17)
{
  float v18; // s9
  float v19; // s8
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x20
  long double v23; // q0
  float v24; // s2
  float v25; // s9
  unsigned int v26; // s1
  float v32; // s1
  float32x2_t *v33; // x8
  float v34; // s2
  float32x2_t v35; // d3
  __int64 v36; // x0
  __int64 v37; // x0
  long double v38; // q0
  float v39; // s2
  unsigned int v40; // s1
  __int64 v41; // x8
  float v42; // s11
  float32x2_t v43; // d12
  float v44; // s0
  float v45; // s2
  double v46; // d0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x20
  long double v50; // q0
  float v51; // s2
  float v52; // s8
  unsigned int v53; // s1
  float v55; // s1
  __int64 v56; // x8
  float v57; // s2
  float32x2_t v58; // d3
  __int64 v59; // x0
  __int64 v60; // x0
  long double v61; // q0
  float v62; // s2
  unsigned int v63; // s1
  float32x2_t *v64; // x8
  float v65; // s9
  float32x2_t v66; // d10
  float v67; // s0
  float v68; // s2
  double v69; // d0
  __int64 v70; // x0
  __int64 v71; // x0
  __int64 v72; // x19
  long double v73; // q0
  float v74; // s2
  float v75; // s8
  unsigned int v76; // s1
  float v78; // s1
  float32x2_t *v79; // x8
  float v80; // s2
  float32x2_t v81; // d3
  __int64 v82; // x0
  __int64 v83; // x0
  long double v84; // q0
  float v85; // s2
  unsigned int v86; // s1
  __int64 v87; // x8
  float v88; // s9
  float32x2_t v89; // d10
  float v90; // s0
  float v91; // s2
  double v92; // d0
  __int64 result; // x0
  __int64 v94; // x19
  __int64 v95; // x0
  __int64 v96; // x19
  __int64 v97; // x0
  __int64 Instance; // x0
  __int64 v99; // x0
  __int64 v100; // x0
  unsigned int v101; // [xsp+0h] [xbp+0h]
  unsigned int v102; // [xsp+0h] [xbp+0h]
  unsigned int v103; // [xsp+0h] [xbp+0h]
  unsigned int v104; // [xsp+10h] [xbp+10h]
  unsigned int v105; // [xsp+10h] [xbp+10h]
  unsigned int v106; // [xsp+10h] [xbp+10h]

  if ( (unk_6E3FA94 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Block___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vertical);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Horizontal);
    unk_6E3FA94 = 1;
  }
  *(__int128 *)((char *)&a17 + 12) = 0u;
  a16 = 0u;
  a17 = 0u;
  v18 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxisRaw)(StringLiteral_Horizontal, 0);
  v19 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxisRaw)(StringLiteral_Vertical, 0);
  if ( v18 >= 0.1 )
  {
    v36 = *(_QWORD *)(a1 + 32);
    if ( v36 == 0 )
      goto LABEL_61;
    v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v36, 0);
    if ( v37 == 0 )
      goto LABEL_61;
    v22 = v37;
    v38 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v37, 0);
    v25 = v39;
    v101 = v40;
    v104 = LODWORD(v38);
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
    }
    __asm { FMOV            V0.2S, #10.0 }
    v32 = 10.0;
    v41 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v34 = *(float *)(v41 + 68);
    v35.n64_u64[0] = *(unsigned __int64 *)(v41 + 60);
  }
  else
  {
    if ( v18 > -0.1 )
      goto LABEL_16;
    v20 = *(_QWORD *)(a1 + 32);
    if ( v20 == 0 )
      goto LABEL_61;
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
    if ( v21 == 0 )
      goto LABEL_61;
    v22 = v21;
    v23 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
    v25 = v24;
    v101 = v26;
    v104 = LODWORD(v23);
    if ( byte_6E343DF[271] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[271] = 1;
    }
    __asm { FMOV            V0.2S, #10.0 }
    v32 = 10.0;
    v33 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v34 = v33[7].n64_f32[0];
    v35.n64_u64[0] = v33[6].n64_u64[0];
  }
  v42 = v34 * v32;
  v43.n64_u64[0] = vmul_f32(v35, _D0).n64_u64[0];
  v44 = ((__n128 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0).n128_f32[0];
  v45 = v25 + (float)(v42 * v44);
  v46 = vadd_f32((float32x2_t)__PAIR64__(v101, v104), vmul_n_f32(v43, v44)).n64_f64[0];
  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
    v22,
    0,
    v46,
    *((float *)&v46 + 1),
    v45);
LABEL_16:
  if ( v19 >= 0.1 )
  {
    v59 = *(_QWORD *)(a1 + 32);
    if ( v59 == 0 )
      goto LABEL_61;
    v60 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v59, 0);
    if ( v60 == 0 )
      goto LABEL_61;
    v49 = v60;
    v61 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v60, 0);
    v52 = v62;
    v102 = v63;
    v105 = LODWORD(v61);
    if ( byte_6E343DF[6] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[6] = 1;
    }
    __asm { FMOV            V0.2S, #10.0 }
    v55 = 10.0;
    v64 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v57 = v64[10].n64_f32[0];
    v58.n64_u64[0] = v64[9].n64_u64[0];
  }
  else
  {
    if ( v19 > -0.1 )
      goto LABEL_29;
    v47 = *(_QWORD *)(a1 + 32);
    if ( v47 == 0 )
      goto LABEL_61;
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v47, 0);
    if ( v48 == 0 )
      goto LABEL_61;
    v49 = v48;
    v50 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v48, 0);
    v52 = v51;
    v102 = v53;
    v105 = LODWORD(v50);
    if ( byte_6E343DF[143] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[143] = 1;
    }
    __asm { FMOV            V0.2S, #10.0 }
    v55 = 10.0;
    v56 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v57 = *(float *)(v56 + 92);
    v58.n64_u64[0] = *(unsigned __int64 *)(v56 + 84);
  }
  v65 = v57 * v55;
  v66.n64_u64[0] = vmul_f32(v58, _D0).n64_u64[0];
  v67 = ((__n128 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0).n128_f32[0];
  v68 = v52 + (float)(v65 * v67);
  v69 = vadd_f32((float32x2_t)__PAIR64__(v102, v105), vmul_n_f32(v66, v67)).n64_f64[0];
  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
    v49,
    0,
    v69,
    *((float *)&v69 + 1),
    v68);
LABEL_29:
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(113, 0) & 1) != 0 )
  {
    v70 = *(_QWORD *)(a1 + 32);
    if ( v70 == 0 )
      goto LABEL_61;
    v71 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v70, 0);
    if ( v71 == 0 )
      goto LABEL_61;
    v72 = v71;
    v73 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v71, 0);
    v75 = v74;
    v103 = v76;
    v106 = LODWORD(v73);
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    __asm { FMOV            V0.2S, #10.0 }
    v78 = 10.0;
    v79 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v80 = v79[4].n64_f32[0];
    v81.n64_u64[0] = v79[3].n64_u64[0];
    goto LABEL_41;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(101, 0) & 1) != 0 )
  {
    v82 = *(_QWORD *)(a1 + 32);
    if ( v82 == 0 )
      goto LABEL_61;
    v83 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v82, 0);
    if ( v83 == 0 )
      goto LABEL_61;
    v72 = v83;
    v84 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v83, 0);
    v75 = v85;
    v103 = v86;
    v106 = LODWORD(v84);
    if ( byte_6E343DF[144] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[144] = 1;
    }
    __asm { FMOV            V0.2S, #10.0 }
    v78 = 10.0;
    v87 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v80 = *(float *)(v87 + 44);
    v81.n64_u64[0] = *(unsigned __int64 *)(v87 + 36);
LABEL_41:
    v88 = v80 * v78;
    v89.n64_u64[0] = vmul_f32(v81, _D0).n64_u64[0];
    v90 = ((__n128 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0).n128_f32[0];
    v91 = v75 + (float)(v88 * v90);
    v92 = vadd_f32((float32x2_t)__PAIR64__(v103, v106), vmul_n_f32(v89, v90)).n64_f64[0];
    ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
      v72,
      0,
      v92,
      *((float *)&v92 + 1),
      v91);
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetMouseButtonDown)(0, 0) & 1) != 0
    || ((result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetMouseButtonDown)(1, 0)) & 1) != 0 )
  {
    v94 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    ((void (__fastcall *)(_QWORD))UnityEngine_Input__get_mousePosition)(0);
    if ( v94 == 0 )
      goto LABEL_61;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Camera__ScreenPointToRay_1)(&a13, v94, 0);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a12 = a15;
    a11 = *(_OWORD *)&a13;
    result = ((__int64 (__fastcall *)(__int128 *, __int128 *, _QWORD, float))UnityEngine_Physics__Raycast_13)(
               &a11,
               &a16,
               0,
               100.0);
    if ( (result & 1) != 0 )
    {
      v95 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_transform)(&a16, 0);
      if ( v95 == 0 )
        goto LABEL_61;
      v96 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              v95,
              M_Method_UnityEngine_Component_GetComponent_Block___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v96, 0, 0);
      if ( (result & 1) != 0 )
      {
        v97 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetMouseButtonDown)(0, 0);
        if ( (v97 & 1) != 0 )
        {
          Instance = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(v97);
          if ( v96 != 0 && Instance != 0 )
            return Photon_Pun_Demo_Procedural_WorldGenerator__DecreaseBlockHeight(Instance);
          goto LABEL_61;
        }
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetMouseButtonDown)(1, 0);
        if ( (result & 1) != 0 )
        {
          v99 = Photon_Pun_Demo_Procedural_WorldGenerator__get_Instance(result);
          if ( v96 != 0 && v99 != 0 )
            return Photon_Pun_Demo_Procedural_WorldGenerator__IncreaseBlockHeight(
                     v99,
                     *(unsigned int *)(v96 + 36),
                     *(unsigned int *)(v96 + 32));
LABEL_61:
          v100 = ((__int64 (*)(void))unk_2D83BE0)();
          return Photon_Pun_Demo_Procedural_WorldGenerator__DecreaseBlockHeight(v100);
        }
      }
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Procedural.ProceduralController :: public void .ctor()
// RVA 0x56A6DA4-0x56A6DAC
void Photon_Pun_Demo_Procedural_ProceduralController___ctor()
{
  JUMPOUT(0x62F49EC);
}


