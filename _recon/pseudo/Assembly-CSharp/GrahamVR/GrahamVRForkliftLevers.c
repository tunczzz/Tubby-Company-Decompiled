// ===== GrahamVR.GrahamVRForkliftLevers :: private void Awake()
// RVA 0x30864E4-0x30866D0
__int64 __fastcall GrahamVR_GrahamVRForkliftLevers__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x0
  __int64 v12; // x1
  __int64 v13; // x2
  float v14; // s0
  float v15; // s1
  float v16; // s2
  float v17; // s3
  float v18; // s4
  float v19; // s5
  float v20; // s6

  if ( (unk_6E3503E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRForklift___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lift_Lever);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tilt_Lever);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Side_Shift_Lever);
    unk_6E3503E = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_GrahamVRForklift___);
  *(_QWORD *)(a1 + 176) = v2;
  v3 = a1 + 176;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v2);
  v5 = *(_QWORD *)(a1 + 176);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a1 + 84);
  if ( v5 == 0 )
    goto LABEL_15;
  v6 = *(_QWORD *)(v5 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)v3 == 0 )
      goto LABEL_15;
    v7 = *(_QWORD *)(*(_QWORD *)v3 + 144LL);
  }
  else
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  }
  *(_QWORD *)(a1 + 184) = GrahamVR_GrahamVRForkliftLevers__Build(
                            a1,
                            StringLiteral_Lift_Lever,
                            v7,
                            *(float *)(a1 + 32),
                            *(float *)(a1 + 36),
                            *(float *)(a1 + 40),
                            *(float *)(a1 + 124),
                            *(float *)(a1 + 128),
                            *(float *)(a1 + 132),
                            *(float *)(a1 + 136));
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 184);
  *(_QWORD *)(a1 + 192) = GrahamVR_GrahamVRForkliftLevers__Build(
                            a1,
                            StringLiteral_Tilt_Lever,
                            v7,
                            *(float *)(a1 + 44),
                            *(float *)(a1 + 48),
                            *(float *)(a1 + 52),
                            *(float *)(a1 + 140),
                            *(float *)(a1 + 144),
                            *(float *)(a1 + 148),
                            *(float *)(a1 + 152));
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
  v8 = GrahamVR_GrahamVRForkliftLevers__Build(
         a1,
         StringLiteral_Side_Shift_Lever,
         v7,
         *(float *)(a1 + 60),
         *(float *)(a1 + 64),
         *(float *)(a1 + 68),
         *(float *)(a1 + 156),
         *(float *)(a1 + 160),
         *(float *)(a1 + 164),
         *(float *)(a1 + 168));
  *(_QWORD *)(a1 + 200) = v8;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v8);
  v9 = *(_QWORD *)(a1 + 200);
  if ( v9 != 0 )
  {
    result = *(_QWORD *)(v9 + 16);
    if ( result != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(result, 0);
      if ( result != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                   result,
                   *(unsigned __int8 *)(a1 + 56),
                   0);
        v10 = *(_QWORD *)(a1 + 176);
        if ( v10 != 0 )
        {
          *(_QWORD *)(a1 + 220) = *(_QWORD *)(v10 + 412);
          *(_DWORD *)(a1 + 228) = *(_DWORD *)(v10 + 420);
          return result;
        }
      }
    }
  }
LABEL_15:
  v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
  return GrahamVR_GrahamVRForkliftLevers__Build(v11, v12, v13, v14, v15, v16, v17, v18, v19, v20);
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private GrahamVRForkliftLevers.Lever Build(string n, Transform seat, Vector3 offset, Color col)
// RVA 0x30866D0-0x3086F40
__int64 __fastcall GrahamVR_GrahamVRForkliftLevers__Build(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10)
{
  __int64 v20; // x19
  __int64 v21; // x19
  __int64 v22; // x23
  __int64 v23; // x19
  __int64 v24; // x0
  long double v25; // q0
  long double v26; // q1
  long double v27; // q2
  __int64 v28; // x23
  __int64 v29; // x0
  __int64 *v30; // x21
  __int64 v31; // x23
  __int64 v32; // x23
  __int64 v33; // x8
  __int64 v34; // x24
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s8
  float v39; // s10
  float v40; // s1
  float v41; // s11
  float v42; // s2
  float v43; // s12
  float v44; // s13
  float v45; // s1
  float v46; // s14
  float v47; // s2
  float v48; // s15
  float v49; // s4
  float v50; // s2
  float v51; // s5
  float v52; // s8
  float v53; // s9
  __int64 v54; // x22
  __int64 v55; // x23
  __int64 v56; // x23
  float v57; // s1
  float32x2_t *v58; // x8
  unsigned __int64 v59; // d0
  __int64 v60; // x21
  __int64 v61; // x0
  __int64 *v62; // x20
  __int64 v63; // x0
  __int64 v64; // x21
  __int64 v65; // x8
  float v66; // s8
  float v67; // s9
  float v68; // s12
  unsigned __int64 v74; // d3
  __int64 v75; // x0
  __int64 v76; // x21
  __int64 v77; // x8
  float v78; // s8
  float v79; // s9
  float v80; // s12
  unsigned __int64 v81; // d3
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x21
  __int64 v86; // x0
  __int64 *v87; // x20
  __int64 v89; // x0
  float v90; // [xsp+18h] [xbp+18h]
  float v91; // [xsp+1Ch] [xbp+1Ch]
  float v92; // [xsp+20h] [xbp+20h]
  float v93; // [xsp+24h] [xbp+24h]
  float v94; // [xsp+28h] [xbp+28h]
  float v95; // [xsp+2Ch] [xbp+2Ch]
  float v96; // [xsp+78h] [xbp+78h]
  float v97; // [xsp+7Ch] [xbp+7Ch]

  if ( (unk_6E3503F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Light___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftLevers_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftLevers_Lever_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Knob);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Sprites_Default);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Boot);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Shaft);
    unk_6E3503F = 1;
  }
  v20 = **(_QWORD **)(M_GrahamVR_GrahamVRForkliftLevers_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0) & 1) != 0 )
  {
    v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__Find)(StringLiteral_Sprites_Default, 0);
    v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Material_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Material___ctor)(v22, v21, 0);
    **(_QWORD **)(M_GrahamVR_GrahamVRForkliftLevers_TypeInfo + 184LL) = v22;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_GrahamVRForkliftLevers_TypeInfo + 184LL),
      v22);
  }
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRForkliftLevers_Lever_TypeInfo);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v23, 0);
  if ( v23 == 0 )
    goto LABEL_59;
  *(float *)(v23 + 80) = a7;
  *(float *)(v23 + 84) = a8;
  *(float *)(v23 + 88) = a9;
  *(float *)(v23 + 92) = a10;
  v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v24 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v28, a2, 0);
  if ( v28 == 0 )
    goto LABEL_59;
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v28, 0);
  *(_QWORD *)(v23 + 16) = v29;
  v30 = (__int64 *)(v23 + 16);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 16, v29);
  v31 = *(_QWORD *)(v23 + 16);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v31 == 0 )
    goto LABEL_59;
  v24 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v31, v24, 0, 0);
  v32 = *v30;
  if ( *(_BYTE *)(a1 + 88) != 0 )
    goto LABEL_62;
  v33 = *(_QWORD *)(a1 + 176);
  if ( v33 == 0 )
    goto LABEL_59;
  v34 = *(_QWORD *)(v33 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v34, 0, 0);
  if ( (v24 & 1) != 0 )
  {
LABEL_62:
    if ( a3 == 0 )
      goto LABEL_59;
    v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
    v96 = v36;
    v97 = v35;
    v95 = v37;
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v24 == 0 )
      goto LABEL_59;
    v38 = a5;
    v90 = a6;
    v91 = a7;
    v92 = a8;
    v93 = a9;
    v94 = a10;
    v39 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v24, 0);
    v41 = v40;
    v43 = v42;
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v24 == 0 )
      goto LABEL_59;
    v44 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v24, 0);
    v46 = v45;
    v48 = v47;
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v24 == 0 )
      goto LABEL_59;
    v49 = v38 * v46;
    v50 = v97 + (float)(a4 * v39);
    v51 = v38 * v44;
    v52 = (float)(v95 + (float)(a4 * v43)) + (float)(v38 * v48);
    v53 = (float)(v96 + (float)(a4 * v41)) + v49;
    a7 = v91;
    a8 = v92;
    *(float *)&v25 = (float)(v50 + v51)
                   + (float)(v90 * ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v24, 0));
    *(float *)&v26 = v53 + (float)(v90 * *(float *)&v26);
    *(float *)&v27 = v52 + (float)(v90 * *(float *)&v27);
    a9 = v93;
    a10 = v94;
    if ( v32 == 0 )
      goto LABEL_59;
  }
  else
  {
    LODWORD(v25) = 1.0;
    if ( a4 < 0.0 )
      *(float *)&v25 = -1.0;
    v24 = GrahamVR_GrahamVRForkliftLevers__OnDash(a1, v25);
    if ( v32 == 0 )
      goto LABEL_59;
  }
  ((void (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Transform__set_position)(
    v32,
    0,
    v25,
    v26,
    v27);
  v54 = *v30;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v24 != 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v24, 0);
    if ( v54 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v54, 0);
      v55 = *v30;
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v24 = GrahamVR_GrahamVRForkliftLevers__Prim(
              2,
              v55,
              **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL),
              0.06,
              0.015,
              0.06);
      if ( v24 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v24, StringLiteral_Boot, 0);
        v56 = *v30;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v57 = *(float *)(a1 + 72);
        v58 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v59 = vmul_f32(vmul_n_f32(v58[3], v57), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
        v24 = GrahamVR_GrahamVRForkliftLevers__Prim(
                2,
                v56,
                *(float *)&v59,
                *((float *)&v59 + 1),
                (float)(v58[4].n64_f32[0] * v57) * 0.5,
                0.018,
                v57 * 0.5,
                0.018);
        if ( v24 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v24, StringLiteral_Shaft, 0);
          v60 = *v30;
          if ( byte_6E343E6[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343E6[0] = 1;
          }
          v24 = GrahamVR_GrahamVRForkliftLevers__Prim(
                  0,
                  v60,
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL) * *(float *)(a1 + 72),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL) * *(float *)(a1 + 72),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL) * *(float *)(a1 + 72),
                  0.065,
                  0.075,
                  0.065);
          if ( v24 != 0 )
          {
            v61 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v24, 0);
            *(_QWORD *)(v23 + 24) = v61;
            v62 = (__int64 *)(v23 + 24);
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 24, v61);
            v24 = *(_QWORD *)(v23 + 24);
            if ( v24 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v24, StringLiteral_Knob, 0);
              v24 = *v62;
              if ( *v62 != 0 )
              {
                v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                        v24,
                        M_Method_UnityEngine_Component_GetComponent_Renderer___);
                *(_QWORD *)(v23 + 48) = v63;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 48, v63);
                v64 = *(_QWORD *)(v23 + 24);
                if ( byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                v65 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v66 = *(float *)v65;
                v67 = *(float *)(v65 + 4);
                v68 = *(float *)(v65 + 8);
                if ( unk_6E34639 == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  unk_6E34639 = 1;
                  v65 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                }
                __asm { FMOV            V0.2S, #1.5 }
                v74 = vmul_f32(*(float32x2_t *)(v65 + 12), _D0).n64_u64[0];
                v24 = GrahamVR_GrahamVRForkliftLevers__Prim(
                        0,
                        v64,
                        v66,
                        v67,
                        v68,
                        *(float *)&v74,
                        *((float *)&v74 + 1),
                        *(float *)(v65 + 20) * 1.5);
                if ( v24 != 0 )
                {
                  v75 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v24, 0);
                  *(_QWORD *)(v23 + 32) = v75;
                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, v75);
                  v76 = *(_QWORD *)(v23 + 24);
                  if ( byte_6E343DF[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    byte_6E343DF[0] = 1;
                  }
                  v77 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v78 = *(float *)v77;
                  v79 = *(float *)(v77 + 4);
                  v80 = *(float *)(v77 + 8);
                  if ( unk_6E34639 == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    unk_6E34639 = 1;
                    v77 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  }
                  v81 = vmul_f32(*(float32x2_t *)(v77 + 12), vdup_n_s32(0x4019999Au)).n64_u64[0];
                  v24 = GrahamVR_GrahamVRForkliftLevers__Prim(
                          0,
                          v76,
                          v78,
                          v79,
                          v80,
                          *(float *)&v81,
                          *((float *)&v81 + 1),
                          *(float *)(v77 + 20) * 2.4);
                  if ( v24 != 0 )
                  {
                    v82 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v24, 0);
                    *(_QWORD *)(v23 + 40) = v82;
                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 40, v82);
                    v24 = *(_QWORD *)(v23 + 32);
                    if ( v24 != 0 )
                    {
                      v83 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                              v24,
                              M_Method_UnityEngine_Component_GetComponent_Renderer___);
                      *(_QWORD *)(v23 + 56) = v83;
                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 56, v83);
                      v24 = *(_QWORD *)(v23 + 40);
                      if ( v24 != 0 )
                      {
                        v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                                v24,
                                M_Method_UnityEngine_Component_GetComponent_Renderer___);
                        *(_QWORD *)(v23 + 64) = v84;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 64, v84);
                        v24 = *(_QWORD *)(v23 + 64);
                        if ( v24 != 0 )
                        {
                          v85 = *(_QWORD *)(v23 + 56);
                          v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(
                                  v24,
                                  0,
                                  0);
                          if ( v85 != 0 )
                          {
                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v85, 0, 0);
                            v24 = *v62;
                            if ( *v62 != 0 )
                            {
                              v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                      v24,
                                      0);
                              if ( v24 != 0 )
                              {
                                v86 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                        v24,
                                        M_Method_UnityEngine_GameObject_AddComponent_Light___);
                                *(_QWORD *)(v23 + 72) = v86;
                                v87 = (__int64 *)(v23 + 72);
                                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 72, v86);
                                v24 = *(_QWORD *)(v23 + 72);
                                if ( v24 != 0 )
                                {
                                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Light__set_type)(
                                    v24,
                                    2,
                                    0);
                                  v24 = *v87;
                                  if ( *v87 != 0 )
                                  {
                                    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Light__set_color)(
                                      v24,
                                      0,
                                      a7,
                                      a8,
                                      a9,
                                      a10);
                                    v24 = *v87;
                                    if ( *v87 != 0 )
                                    {
                                      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Light__set_range)(
                                        v24,
                                        0,
                                        0.8);
                                      v24 = *v87;
                                      if ( *v87 != 0 )
                                      {
                                        ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_Light__set_intensity)(
                                          v24,
                                          0,
                                          0.0);
                                        v24 = *v87;
                                        if ( *v87 != 0 )
                                        {
                                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Light__set_shadows)(
                                            v24,
                                            0,
                                            0);
                                          v24 = *v87;
                                          if ( *v87 != 0 )
                                          {
                                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(
                                              v24,
                                              0,
                                              0);
                                            return v23;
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
LABEL_59:
  v89 = ((__int64 (__fastcall *)(__int64, long double, long double, long double))unk_2D83BE0)(v24, v25, v26, v27);
  return GrahamVR_GrahamVRForkliftLevers_Lever___ctor(v89);
}


// ===== GrahamVRForkliftLevers.Lever :: public void .ctor()
// RVA 0x3086F40-0x3086F48
void GrahamVR_GrahamVRForkliftLevers_Lever___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private Vector3 OnDash(float side)
// RVA 0x3086F48-0x30873BC
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_GrahamVRForkliftLevers__OnDash(
        __int64 a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int64 a13,
        int a14)
{
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x20
  float v19; // s0
  float v20; // s1
  float v21; // s2
  __int64 v22; // x8
  float v23; // s9
  float v24; // s10
  float v25; // s11
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x20
  float v29; // s2
  float v30; // s12
  float v31; // s13
  float v32; // s14
  float v33; // s0
  float v34; // s8
  float v35; // s1
  float v36; // s9
  float v37; // s2
  float v38; // s10
  float v39; // s14
  float v40; // s1
  float v41; // s15
  float v42; // s2
  float v43; // s11
  __int64 v44; // x20
  __int64 v45; // x8
  float v46; // s11
  unsigned __int64 v47; // x24
  __int64 v48; // x27
  __int128 v49; // q0
  __int128 v50; // q1
  __int64 v51; // x9
  __int64 v52; // x21
  __int64 v53; // x22
  __int64 v54; // x21
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x10
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x1
  float v61; // s0
  float v62; // s1
  float v63; // s2
  float v64; // s3
  float v65; // s4
  float v66; // s5

  if ( (unk_6E35040 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WheelCollider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___Mesh_Collision_);
    unk_6E35040 = 1;
  }
  *(__int128 *)((char *)&a12 + 12) = 0u;
  a11 = 0u;
  a12 = 0u;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v17 = *(_QWORD *)(a1 + 176);
  if ( v17 == 0 )
    goto LABEL_48;
  v18 = v16;
  v16 = *(_QWORD *)(v17 + 104);
  if ( v16 == 0 )
    goto LABEL_48;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0);
  if ( v18 == 0 )
    goto LABEL_48;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v18, 0);
  v22 = *(_QWORD *)(a1 + 176);
  if ( v22 == 0 )
    goto LABEL_48;
  v23 = v19;
  v24 = v20;
  v25 = v21;
  v26 = *(_QWORD *)(v22 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0) & 1) != 0 )
  {
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v27 = *(_QWORD *)(a1 + 176);
    if ( v27 == 0
      || (v28 = v16, (v16 = *(_QWORD *)(v27 + 144)) == 0)
      || (v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v16, 0), v28 == 0) )
    {
LABEL_48:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_49:
      v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
      GrahamVR_GrahamVRForkliftLevers__Prim(v59, v60, v61, v62, v63, v64, v65, v66);
      return;
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v28, 0);
    v30 = v29;
  }
  else
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v30 = *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL);
  }
  v31 = *(float *)(a1 + 76);
  v32 = *(float *)(a1 + 80);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v16 == 0 )
    goto LABEL_48;
  v33 = (float)(v30 - v25) >= 0.0 ? v32 : -v32;
  v34 = ((float (__fastcall *)(float, float, float))UnityEngine_Transform__TransformPoint)(
          v23 + (float)(v31 * a2),
          v24 + 0.3,
          v25 + v33);
  v36 = v35;
  v38 = v37;
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v16 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v16, 0);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v16 == 0 )
    goto LABEL_48;
  v39 = -((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v16, 0);
  v41 = -v40;
  v43 = -v42;
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastAll)(
          0xFFFFFFFFLL,
          1,
          0,
          v34,
          v36,
          v38,
          v39,
          v41,
          v43,
          1.5);
  if ( v16 == 0 )
    goto LABEL_48;
  v44 = v16;
  v45 = *(_QWORD *)(v16 + 24);
  if ( (int)v45 >= 1 )
  {
    v46 = 3.4028e38;
    v47 = 0;
    v48 = v16 + 32;
    while ( v47 < (unsigned int)v45 )
    {
      v49 = *(_OWORD *)v48;
      v50 = *(_OWORD *)(v48 + 16);
      v51 = *(_QWORD *)(v48 + 32);
      a14 = *(_DWORD *)(v48 + 40);
      a13 = v51;
      a11 = v49;
      a12 = v50;
      v16 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a11, 0);
      if ( v16 == 0 )
        goto LABEL_48;
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
      if ( v16 == 0 )
        goto LABEL_48;
      v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v16, 0);
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v16 == 0 )
        goto LABEL_48;
      v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v16, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v52, v53, 0);
      if ( (v16 & 1) != 0 )
        goto LABEL_39;
      if ( v52 == 0 )
        goto LABEL_48;
      v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v52, 0);
      v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      v56 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
              v55,
              StringLiteral___Mesh_Collision_,
              0);
      v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v54, v56, 0);
      if ( (v16 & 1) != 0 )
      {
LABEL_39:
        v16 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a11, 0);
        if ( v16 == 0
          || (v57 = *(unsigned __int8 *)(M_UnityEngine_WheelCollider_TypeInfo + 304LL),
              *(unsigned __int8 *)(*(_QWORD *)v16 + 304LL) < (unsigned int)v57)
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v16 + 200LL) + 8 * v57 - 8) != M_UnityEngine_WheelCollider_TypeInfo )
        {
          v16 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a11, 0);
          if ( v16 == 0 )
            goto LABEL_48;
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v16, 0);
          v58 = *(_QWORD *)(a1 + 176);
          if ( v58 == 0 || v16 == 0 )
            goto LABEL_48;
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__IsChildOf)(
                  v16,
                  *(_QWORD *)(v58 + 104),
                  0);
          if ( (v16 & 1) == 0
            && ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a11, 0) < v46 )
          {
            v46 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a11, 0);
            ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a11, 0);
          }
        }
      }
      LODWORD(v45) = *(_DWORD *)(v44 + 24);
      ++v47;
      v48 += 44;
      if ( (__int64)v47 >= (int)v45 )
        return;
    }
    goto LABEL_49;
  }
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private static GameObject Prim(PrimitiveType t, Transform parent, Vector3 localPos, Vector3 localScale, Color c)
// RVA 0x30873BC-0x30875BC
__int64 __fastcall GrahamVR_GrahamVRForkliftLevers__Prim(
        unsigned int a1,
        __int64 a2,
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
        __int64 a26)
{
  __int64 v34; // x0
  __int64 v35; // x19
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x20
  __int64 v42; // x21
  __int64 v44; // x0

  if ( (unk_6E35041 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForkliftLevers_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    unk_6E35041 = 1;
  }
  v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__CreatePrimitive)(a1, 0);
  if ( v34 == 0 )
    goto LABEL_12;
  v35 = v34;
  v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
          v34,
          M_Method_UnityEngine_GameObject_GetComponent_Collider___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v36, 0);
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v35, 0);
  if ( v37 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v37, a2, 0, 0);
  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v35, 0);
  if ( v38 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
    v38,
    0,
    a3,
    a4,
    a5);
  v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v35, 0);
  if ( v39 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(v39, 0, a6, a7, a8);
  v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
          v35,
          M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
  if ( v40 != 0
    && (v41 = v40,
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
          v40,
          **(_QWORD **)(M_GrahamVR_GrahamVRForkliftLevers_TypeInfo + 184LL),
          0),
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v41, 0, 0),
        v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo),
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v42, 0),
        v42 != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
      v42,
      StringLiteral__Color,
      0,
      *(float *)&a25,
      *((float *)&a25 + 1),
      *(float *)&a26,
      *((float *)&a26 + 1));
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(v41, v42, 0);
    return v35;
  }
  else
  {
LABEL_12:
    v44 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForkliftLevers__Update(v44);
  }
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private void Update()
// RVA 0x30875BC-0x3087934
__int64 __fastcall GrahamVR_GrahamVRForkliftLevers__Update(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  float v6; // s0
  float *v7; // x8
  __int64 v8; // x9
  float v9; // s3
  float v10; // s5
  float v11; // s16
  float v12; // s2
  __int64 v13; // x1
  float v14; // s20
  float v15; // s4
  float v16; // s1
  float v17; // s0
  float v18; // s3
  float v19; // s0
  float v20; // s3
  bool v21; // nf
  float v22; // s4
  float v23; // s19
  float v24; // s0
  float v25; // s17
  float v26; // s18
  float v27; // s19
  float v28; // s16
  float v29; // s19
  float v30; // s17
  float v31; // s20
  float v32; // s16
  float v33; // s18
  float v34; // s7
  __int64 v35; // x9
  float v36; // s17
  float v37; // s5
  float v38; // s16
  float v39; // s2
  float v40; // s5
  float v41; // s2
  float v42; // s2
  float v43; // s7
  float v44; // s5
  float v45; // s1
  float v46; // s2
  float v47; // s5
  float v48; // s1
  float v49; // s1
  float v50; // s5
  float v51; // s7
  bool v52; // cc
  float v53; // s0
  float v54; // s1
  __int64 v55; // x1
  float v56; // s1
  float v57; // s3
  float v58; // s0
  __int64 v59; // x8
  float v60; // s4
  float v61; // s3
  __int64 v62; // x8
  float v63; // s4
  float v64; // s1
  __int64 v65; // x0

  v1 = *(_QWORD *)(result + 176);
  if ( v1 != 0 )
  {
    if ( *(_BYTE *)(v1 + 752) != 0 )
    {
      *(_QWORD *)(v1 + 424) = 0;
      *(_DWORD *)(v1 + 432) = 0;
      return result;
    }
    v2 = result;
    if ( *(_BYTE *)(v1 + 866) != 0 && *(_BYTE *)(v1 + 940) == 0 )
    {
      GrahamVR_GrahamVRForkliftLevers__FindHands(result);
      GrahamVR_GrahamVRForkliftLevers__Drive(v2, *(_QWORD *)(v2 + 184));
      GrahamVR_GrahamVRForkliftLevers__Drive(v2, *(_QWORD *)(v2 + 192));
      if ( *(_BYTE *)(v2 + 56) != 0 )
        GrahamVR_GrahamVRForkliftLevers__Drive(v2, *(_QWORD *)(v2 + 200));
      v55 = *(_QWORD *)(v2 + 184);
      if ( v55 != 0 )
      {
        v56 = *(float *)(v2 + 96);
        v57 = *(float *)(v55 + 96) / v56;
        v58 = 0.0;
        if ( fabsf(v57) >= 0.12 )
          v58 = (float)(v57 - flt_112F6B8[v57 < 0.0]) / 0.88;
        v59 = *(_QWORD *)(v2 + 192);
        if ( v59 != 0 )
        {
          v60 = *(float *)(v59 + 96) / v56;
          v61 = 0.0;
          if ( fabsf(v60) >= 0.12 )
            v61 = (float)(v60 - flt_112F6B8[v60 < 0.0]) / 0.88;
          v62 = *(_QWORD *)(v2 + 200);
          if ( v62 != 0 )
          {
            v63 = *(float *)(v62 + 96) / v56;
            v64 = 0.0;
            if ( fabsf(v63) >= 0.12 )
              v64 = (float)(v63 - flt_112F6B8[v63 < 0.0]) / 0.88;
            v7 = *(float **)(v2 + 176);
            if ( v7 != nullptr )
            {
              v7[106] = v58;
              v7[107] = v61;
              v7[108] = v64;
LABEL_63:
              *(_QWORD *)(v2 + 220) = *(_QWORD *)(v7 + 103);
              *(float *)(v2 + 228) = v7[105];
              GrahamVR_GrahamVRForkliftLevers__Pose(v2);
              GrahamVR_GrahamVRForkliftLevers__Pose(v2);
              return GrahamVR_GrahamVRForkliftLevers__Pose(v2);
            }
          }
        }
      }
    }
    else
    {
      *(_QWORD *)(v1 + 424) = 0;
      v3 = *(_QWORD *)(result + 200);
      *(_DWORD *)(v1 + 432) = 0;
      if ( v3 != 0 )
      {
        v4 = *(_QWORD *)(v2 + 184);
        v5 = *(_QWORD *)(v2 + 192);
        *(_QWORD *)(v3 + 104) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v3 + 104, 0);
        if ( v5 != 0 )
        {
          *(_QWORD *)(v5 + 104) = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v5 + 104, 0);
          if ( v4 != 0 )
          {
            *(_QWORD *)(v4 + 104) = 0;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v4 + 104, 0);
            ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
            v7 = *(float **)(v2 + 176);
            if ( v7 != nullptr )
            {
              v8 = *(_QWORD *)(v2 + 200);
              if ( v8 != 0 )
              {
                v9 = v7[105];
                v10 = 1.0;
                v11 = *(float *)(v8 + 100);
                v12 = fmaxf(v6, 0.0001);
                v13 = *(_QWORD *)(v2 + 184);
                v14 = vabds_f32(0.0, v11);
                v15 = v12 * 10.0;
                v16 = *(float *)(v2 + 96);
                v17 = (float)((float)(v9 - *(float *)(v2 + 228)) / v12)
                    + (float)((float)(v9 - *(float *)(v2 + 228)) / v12);
                if ( v17 <= 1.0 )
                  v18 = (float)((float)(v9 - *(float *)(v2 + 228)) / v12)
                      + (float)((float)(v9 - *(float *)(v2 + 228)) / v12);
                else
                  v18 = 1.0;
                if ( v17 >= -1.0 )
                  v19 = v18;
                else
                  v19 = -1.0;
                if ( v15 <= 1.0 )
                  v20 = v12 * 10.0;
                else
                  v20 = 1.0;
                v21 = v15 < 0.0;
                v22 = -(float)(v12 * 4.0);
                v23 = v16 * v19;
                v24 = v12 * 4.0;
                v25 = *(float *)(v8 + 96);
                if ( v21 )
                  v20 = 0.0;
                v26 = v23 - v25;
                v27 = (float)(0.0 - v11) >= 0.0 ? v12 * 4.0 : -(float)(v12 * 4.0);
                v28 = v11 + v27;
                v29 = v25 + (float)(v20 * v26);
                v30 = v7[103];
                v31 = v14 <= v24 ? 0.0 : v28;
                v33 = *(float *)(v2 + 220);
                v32 = *(float *)(v2 + 224);
                v34 = v7[104];
                *(float *)(v8 + 96) = v29;
                *(float *)(v8 + 100) = v31;
                if ( v13 != 0 )
                {
                  v35 = *(_QWORD *)(v2 + 192);
                  v36 = (float)((float)(v30 - v33) / v12) * 3.0;
                  if ( v36 <= 1.0 )
                    v10 = v36;
                  if ( v36 < -1.0 )
                    v10 = -1.0;
                  *(float *)(v13 + 96) = *(float *)(v13 + 96)
                                       + (float)(v20 * (float)((float)(v10 * v16) - *(float *)(v13 + 96)));
                  if ( v35 != 0 )
                  {
                    v37 = v34 - v32;
                    v38 = *(float *)(v13 + 100);
                    v39 = v37 / v12;
                    v40 = 1.0;
                    v41 = v39 + v39;
                    if ( v41 <= 1.0 )
                      v40 = v41;
                    if ( v41 >= -1.0 )
                      v42 = v40;
                    else
                      v42 = -1.0;
                    v43 = vabds_f32(0.0, v38);
                    if ( (float)(0.0 - v38) >= 0.0 )
                      v44 = v24;
                    else
                      v44 = v22;
                    v45 = v42 * v16;
                    v46 = *(float *)(v35 + 96);
                    v47 = v38 + v44;
                    v48 = v45 - v46;
                    if ( v43 <= v24 )
                      v47 = 0.0;
                    v49 = v20 * v48;
                    *(float *)(v13 + 100) = v47;
                    v50 = *(float *)(v35 + 100);
                    v51 = vabds_f32(0.0, v50);
                    if ( (float)(0.0 - v50) >= 0.0 )
                      v22 = v24;
                    v52 = v51 > v24;
                    v53 = v46 + v49;
                    if ( v52 )
                      v54 = v50 + v22;
                    else
                      v54 = 0.0;
                    *(float *)(v35 + 96) = v53;
                    *(float *)(v35 + 100) = v54;
                    goto LABEL_63;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v65 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftLevers__SetValues(v65);
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private void SetValues(float l, float t, float s)
// RVA 0x3087934-0x3087954
__int64 __fastcall GrahamVR_GrahamVRForkliftLevers__SetValues(
        __int64 result,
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
        __int64 a12)
{
  __int64 v12; // x30
  float *v13; // x8
  __int64 v14; // x0

  v13 = *(float **)(result + 176);
  if ( v13 != nullptr )
  {
    v13[106] = a2;
    v13[107] = a3;
    v13[108] = a4;
  }
  else
  {
    *(&a12 - 2) = v12;
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRForkliftLevers__FindHands(v14);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private void FindHands()
// RVA 0x3087954-0x3087B90
void __fastcall GrahamVR_GrahamVRForkliftLevers__FindHands(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  int v6; // w8
  __int64 v7; // x21
  unsigned int v8; // w27
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x1

  if ( (unk_6E35046 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35046 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 216) )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v3 = M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo;
    *(float *)(a1 + 216) = v2 + 2.0;
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
    ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
      v4,
      M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
           0,
           0,
           M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    if ( v5 != 0 )
    {
      v6 = *(_DWORD *)(v5 + 24);
      v7 = v5;
      if ( v6 >= 1 )
      {
        v8 = 0;
        while ( v8 < v6 )
        {
          v9 = v7 + 8LL * (int)v8;
          v10 = *(_QWORD *)(v9 + 32);
          if ( v10 == 0 )
            goto LABEL_22;
          v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                  *(_QWORD *)(v9 + 32),
                  M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0);
          if ( (v5 & 1) != 0 )
          {
            if ( v4 == 0 )
              goto LABEL_22;
            v12 = *(_QWORD *)(v4 + 16);
            v13 = M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__;
            ++*(_DWORD *)(v4 + 28);
            if ( v12 == 0 )
              goto LABEL_22;
            v14 = *(int *)(v4 + 24);
            if ( (unsigned int)v14 >= *(_DWORD *)(v12 + 24) )
            {
              v5 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                     v4,
                     v10,
                     *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 32) + 192LL) + 112LL));
            }
            else
            {
              v15 = v12 + 8 * v14;
              *(_DWORD *)(v4 + 24) = v14 + 1;
              *(_QWORD *)(v15 + 32) = v10;
              v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v10);
            }
          }
          v6 = *(_DWORD *)(v7 + 24);
          if ( (int)++v8 >= v6 )
            goto LABEL_20;
        }
        goto LABEL_23;
      }
LABEL_20:
      if ( v4 != 0 )
      {
        *(_QWORD *)(a1 + 208) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                                  v4,
                                  M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
        JUMPOUT(0x2D838E4);
      }
    }
LABEL_22:
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
    GrahamVR_GrahamVRForkliftLevers__Drive(v16, v17);
  }
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private void Drive(GrahamVRForkliftLevers.Lever l)
// RVA 0x3087B90-0x308827C
void __fastcall GrahamVR_GrahamVRForkliftLevers__Drive(
        __int64 a1,
        __int64 a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12)
{
  _QWORD *v12; // x21
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x0
  float v16; // s0
  float v17; // s1
  float v18; // s2
  __int64 v19; // x0
  float v20; // s8
  float v21; // s9
  float v22; // s10
  float v23; // s11
  float v24; // s1
  float v25; // s12
  float v26; // s2
  float v27; // s13
  float v28; // s11
  float v29; // s9
  __int64 v30; // x26
  __int64 v31; // x8
  __int64 v32; // x23
  unsigned __int64 v33; // x27
  float v34; // s14
  __int64 v35; // x24
  __int64 v36; // x0
  float v37; // s0
  float v38; // s1
  float v39; // s2
  __int64 v40; // x0
  float v41; // s8
  float v42; // s9
  float v43; // s10
  float v44; // s11
  float v45; // s1
  float v46; // s12
  float v47; // s2
  float v48; // s13
  float v49; // s0
  __int64 v50; // x24
  __int64 v51; // x24
  __int64 v52; // x0
  __int64 v53; // x24
  __int64 v54; // x0
  float v55; // s0
  float v56; // s1
  float v57; // s2
  __int64 v58; // x0
  float v59; // s8
  float v60; // s9
  float v61; // s10
  float v62; // s0
  float v63; // s1
  float v64; // s2
  __int64 v65; // x0
  long double v66; // q1
  float v67; // s2
  float v68; // s0
  float v69; // s9
  float v70; // s2
  float v71; // s0
  float v72; // s1
  float v73; // s8
  float v74; // s0
  float v75; // s0
  float v76; // s1
  int v77; // w8
  float v78; // s0
  float v79; // s0
  float v80; // s0
  float v81; // s8
  float v82; // s9
  double v83; // d8
  double v84; // d0
  double v85; // d0
  double v86; // d1
  float v87; // s8
  float v88; // s4
  float v89; // s0
  float v90; // s2
  float v91; // s0
  double v92; // d1
  int v93; // w22
  __int64 v94; // x24
  int v95; // w8
  __int64 v96; // x21
  float v97; // s8
  float v98; // s0
  float v99; // s1
  float v100; // s2
  float v101; // s0
  float v102; // s1
  float v103; // s0
  float v104; // s1
  float v105; // s9
  float v106; // s3
  float v107; // s0
  float v108; // s1
  float v109; // s0
  __int64 v110; // x0

  if ( (unk_6E35043 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35043 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_114;
  v12 = (_QWORD *)(a2 + 104);
  v13 = *(_QWORD *)(a2 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
  if ( (v14 & 1) != 0 )
  {
    if ( GrahamVR_GrahamVRForkliftLevers__Grip(*v12) < 0.35 )
      goto LABEL_16;
    if ( *v12 == 0 )
      goto LABEL_114;
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*v12, 0);
    if ( v15 == 0 )
      goto LABEL_114;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
    v19 = *(_QWORD *)(a2 + 24);
    if ( v19 == 0 )
      goto LABEL_114;
    v20 = v16;
    v21 = v17;
    v22 = v18;
    v23 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v19, 0);
    v25 = v24;
    v27 = v26;
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v28 = v20 - v23;
    v29 = v21 - v25;
    v14 = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      v14 = ((__int64 (*)(void))unk_2D83AB4)();
    if ( sqrtf((float)((float)(v22 - v27) * (float)(v22 - v27)) + (float)((float)(v28 * v28) + (float)(v29 * v29))) > (float)(*(float *)(a1 + 100) * 3.0) )
    {
LABEL_16:
      GrahamVR_GrahamVRForkliftLevers__Haptic(*v12, 0.1, 0.03);
      *v12 = 0;
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a2 + 104, 0);
    }
  }
  v30 = *(_QWORD *)(a1 + 208);
  if ( v30 == 0 )
    goto LABEL_114;
  v31 = *(_QWORD *)(v30 + 24);
  if ( (int)v31 >= 1 )
  {
    v32 = 0;
    v33 = 0;
    v34 = 99.0;
    while ( v33 < (unsigned int)v31 )
    {
      v35 = *(_QWORD *)(v30 + 32 + 8 * v33);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v35, 0, 0);
      if ( (v14 & 1) == 0 )
      {
        v14 = GrahamVR_GrahamVRForkliftLevers__HeldByOther(a1, a2, v35);
        if ( (v14 & 1) == 0 )
        {
          if ( v35 == 0 )
            goto LABEL_114;
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v35, 0);
          if ( v36 == 0 )
            goto LABEL_114;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v36, 0);
          v40 = *(_QWORD *)(a2 + 24);
          if ( v40 == 0 )
            goto LABEL_114;
          v41 = v37;
          v42 = v38;
          v43 = v39;
          v44 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
          v46 = v45;
          v48 = v47;
          if ( byte_6E343E2[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
            byte_6E343E2[0] = 1;
          }
          v14 = M_System_Math_TypeInfo;
          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
            v14 = ((__int64 (*)(void))unk_2D83AB4)();
          v49 = sqrtf(
                  (float)((float)(v43 - v48) * (float)(v43 - v48))
                + (float)((float)((float)(v41 - v44) * (float)(v41 - v44))
                        + (float)((float)(v42 - v46) * (float)(v42 - v46))));
          if ( v49 < v34 )
          {
            v34 = v49;
            v32 = v35;
          }
        }
      }
      LODWORD(v31) = *(_DWORD *)(v30 + 24);
      if ( (__int64)++v33 >= (int)v31 )
        goto LABEL_37;
    }
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v14);
    goto LABEL_114;
  }
  v32 = 0;
  v34 = 99.0;
LABEL_37:
  v50 = *v12;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v50, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0
      && v34 < *(float *)(a1 + 100)
      && GrahamVR_GrahamVRForkliftLevers__Grip(v32) > 0.6 )
    {
      *(_QWORD *)(a2 + 104) = v32;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 104, v32);
      GrahamVR_GrahamVRForkliftLevers__Haptic(v32, 0.5, 0.06);
      *(_DWORD *)(a2 + 112) = 0;
    }
  }
  v51 = *v12;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v51, 0, 0) & 1) == 0 )
  {
    v87 = *(float *)(a2 + 96);
    v88 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 160.0;
    v89 = -v88;
    v90 = vabds_f32(0.0, v87);
    if ( (float)(0.0 - v87) >= 0.0 )
      v89 = v88;
    v91 = v87 + v89;
    if ( v90 <= v88 )
      v91 = 0.0;
    *(float *)(a2 + 96) = v91;
    goto LABEL_96;
  }
  v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( *v12 == 0 )
    goto LABEL_114;
  v53 = v52;
  v54 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*v12, 0);
  if ( v54 == 0
    || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0),
        (v58 = *(_QWORD *)(a2 + 16)) == 0)
    || (v59 = v55,
        v60 = v56,
        v61 = v57,
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v58, 0),
        v53 == 0) )
  {
LABEL_114:
    v110 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRForkliftLevers_Lever__Value(v110);
    return;
  }
  v65 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformDirection)(
          v53,
          0,
          v59 - v62,
          v60 - v63,
          v61 - v64);
  if ( *(float *)&v66 < 0.05 )
    *(float *)&v66 = 0.05;
  v68 = ((float (__fastcall *)(__int64, float, long double))atan2f)(v65, -v67, v66);
  v69 = *(float *)(a2 + 96);
  v70 = *(float *)(a1 + 96);
  v71 = (float)(v68 * 57.296) - *(float *)(a1 + 92);
  v72 = -v70;
  if ( v71 <= v70 )
    v70 = v71;
  if ( v71 >= v72 )
    v73 = v70;
  else
    v73 = v72;
  v74 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v75 = ((float (__fastcall *)(float))expf)(v74 * -25.0);
  v76 = 1.0;
  v77 = byte_6E346A5[0];
  v78 = 1.0 - v75;
  if ( v78 <= 1.0 )
    v76 = v78;
  if ( v78 >= 0.0 )
    v79 = v76;
  else
    v79 = 0.0;
  v80 = v69 + (float)((float)(v73 - v69) * v79);
  v81 = v80 / *(float *)(a1 + 96);
  *(float *)(a2 + 96) = v80;
  if ( v77 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v82 = v81 * 4.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v83 = v82;
  ((void (__fastcall *)(double *, double))modf)(&a12, v82);
  if ( v82 >= 0.0 )
  {
    if ( v84 == 0.5 )
    {
      v86 = 1.0;
      v85 = a12;
LABEL_79:
      v92 = v85 + v86;
      if ( ((__int64)v85 & 1) != 0 )
        v85 = v92;
      goto LABEL_84;
    }
    v85 = floor(v83 + 0.5);
  }
  else
  {
    if ( v84 == -0.5 )
    {
      v85 = a12;
      v86 = -1.0;
      goto LABEL_79;
    }
    v85 = ceil(v83 + -0.5);
  }
LABEL_84:
  if ( v85 == INFINITY )
    v93 = 0x80000000;
  else
    v93 = (int)v85;
  if ( v93 != *(_DWORD *)(a2 + 112) )
  {
    v94 = *(_QWORD *)(a2 + 104);
    *(_DWORD *)(a2 + 112) = v93;
    if ( byte_6E346A5[73] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E346A5[73] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v93 >= 0 )
      v95 = v93;
    else
      v95 = -v93;
    GrahamVR_GrahamVRForkliftLevers__Haptic(v94, flt_112F198[v95 == 4], 0.02);
  }
LABEL_96:
  v96 = *v12;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v97 = 1.0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v96, 0, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v97 = 0.0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0) & 1) != 0 )
    {
      v99 = *(float *)(a1 + 100);
      v98 = *(float *)(a1 + 104);
      if ( v98 != v99 )
      {
        v100 = v34 - v98;
        v101 = v99 - v98;
        v102 = 1.0;
        v103 = v100 / v101;
        if ( v103 <= 1.0 )
          v102 = v103;
        v104 = v102 * 0.6;
        if ( v103 >= 0.0 )
          v97 = v104;
        else
          v97 = 0.0;
      }
    }
  }
  v105 = *(float *)(a2 + 100);
  v106 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 6.0;
  v107 = -v106;
  v108 = vabds_f32(v97, v105);
  if ( (float)(v97 - v105) >= 0.0 )
    v107 = v106;
  v109 = v105 + v107;
  if ( v108 <= v106 )
    v109 = v97;
  *(float *)(a2 + 100) = v109;
}


// ===== GrahamVRForkliftLevers.Lever :: public float Value(float max)
// RVA 0x308827C-0x30882C4
float __fastcall GrahamVR_GrahamVRForkliftLevers_Lever__Value(__int64 a1, float a2)
{
  float v2; // s1
  float result; // s0

  v2 = *(float *)(a1 + 96) / a2;
  result = 0.0;
  if ( fabsf(v2) >= 0.12 )
    return (float)(v2 - flt_112F6B8[v2 < 0.0]) / 0.88;
  return result;
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private void Pose(GrahamVRForkliftLevers.Lever l)
// RVA 0x30882C4-0x30887B0
__int64 __fastcall GrahamVR_GrahamVRForkliftLevers__Pose(__int64 a1, float32x2_t *a2)
{
  unsigned __int64 v4; // x21
  float v5; // s8
  float v6; // s9
  float v7; // s9
  unsigned __int64 v8; // x21
  float v9; // s8
  unsigned __int64 v10; // x21
  char v11; // w0
  float v12; // s0
  float v13; // s0
  unsigned __int64 v14; // x21
  float v15; // s8
  float32x2_t v17; // d13
  float v18; // s1
  float v19; // s2
  float v20; // s8
  float v21; // s12
  float v22; // s0
  float v23; // s1
  float v24; // s0
  __int64 v25; // x21
  long double v26; // q3
  long double v27; // q4
  float v32; // s0
  float v33; // s2
  float32x4_t v34; // q1
  float v35; // s0
  long double v36; // q0
  unsigned __int64 v37; // x0
  unsigned __int64 v38; // x0
  unsigned __int64 v39; // x0
  unsigned __int64 v40; // x20
  unsigned __int64 v41; // x20
  float v42; // s0
  unsigned __int64 v43; // x0
  unsigned __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x1
  __int64 v47; // x2
  float v49; // [xsp+Ch] [xbp+Ch]
  long double v50; // [xsp+10h] [xbp+10h]
  float v51; // [xsp+2Ch] [xbp+2Ch]
  float v52; // [xsp+30h] [xbp+30h]
  long double v53; // [xsp+30h] [xbp+30h]
  float v54; // [xsp+88h] [xbp+88h]
  float v55; // [xsp+8Ch] [xbp+8Ch]

  if ( (unk_6E35044 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    unk_6E35044 = 1;
  }
  if ( a2 != nullptr )
  {
    v4 = a2[2].n64_u64[0];
    v5 = a2[12].n64_f32[0];
    v6 = *(float *)(a1 + 92);
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
    }
    ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
      0,
      -(float)(v5 + v6),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 64LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 68LL));
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__set_localRotation)(v4, 0);
      if ( a2[8].n64_u64[0] != 0 )
      {
        v7 = a2[12].n64_f32[1];
        v8 = a2[7].n64_u64[0];
        ((void (*)(void))UnityEngine_Renderer__set_enabled)();
        if ( v8 != 0 )
        {
          ((void (__fastcall *)(unsigned __int64, bool, _QWORD))UnityEngine_Renderer__set_enabled)(v8, v7 > 0.01, 0);
          if ( a2[9].n64_u64[0] != 0 )
          {
            ((void (*)(void))UnityEngine_Behaviour__set_enabled)();
            v9 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
            v10 = a2[13].n64_u64[0];
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v11 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                    v10,
                    0,
                    0);
            v12 = 7.0;
            if ( (v11 & 1) != 0 )
              v12 = 18.0;
            v13 = ((float (__fastcall *)(float))sinf)(v9 * v12);
            v14 = a2[13].n64_u64[0];
            v15 = (float)(v13 * 0.5) + 0.5;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            _ZF = (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                     v14,
                     0,
                     0)
                 & 1) == 0;
            v55 = v15;
            v17.n64_u64[0] = a2[10].n64_u64[0];
            v18 = _ZF ? 0.0 : 1.0;
            v19 = v15 * 0.25;
            v20 = a2[11].n64_f32[0];
            v21 = a2[11].n64_f32[1];
            v51 = v18;
            v54 = v19;
            v22 = (float)(v7 * v19) + (float)(v18 * 0.35);
            v49 = v7 * v19;
            v23 = v22 <= 1.0 ? (float)(v7 * v19) + (float)(v18 * 0.35) : 1.0;
            v24 = v22 >= 0.0 ? v23 : 0.0;
            v52 = v24;
            v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v25, 0);
            if ( v25 != 0 )
            {
              __asm { FMOV            V0.2S, #1.0 }
              *(float *)&v26 = v20 + (float)((float)(1.0 - v20) * v52);
              *(float32x2_t *)&v27 = vadd_f32(v17, vmul_n_f32(vsub_f32(_D0, v17), v52));
              v32 = (float)(1.0 - v21) * v52;
              if ( v7 <= 1.0 )
                v33 = v7;
              else
                v33 = 1.0;
              v53 = v26;
              v34.n128_u64[0] = *(_QWORD *)&v27;
              v35 = v21 + v32;
              if ( v7 < 0.0 )
                v33 = 0.0;
              v50 = v27;
              v34.n128_u64[1] = __PAIR64__(LODWORD(v35), LODWORD(v26));
              v36 = COERCE_LONG_DOUBLE(
                      vaddq_f32(
                        *(float32x4_t *)(a1 + 108),
                        vmulq_n_f32(
                          vsubq_f32(vmulq_f32(v34, vdupq_n_s32(0x3FCCCCCDu)), *(float32x4_t *)(a1 + 108)),
                          v33)));
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                v25,
                StringLiteral__Color,
                0,
                v36,
                *((float *)&v36 + 1),
                *((float *)&v36 + 2),
                *((float *)&v36 + 3));
              v37 = a2[6].n64_u64[0];
              if ( v37 != 0 )
              {
                ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                  v37,
                  v25,
                  0);
                if ( v7 <= 0.01 )
                  goto LABEL_44;
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double, float, long double, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                  v25,
                  StringLiteral__Color,
                  0,
                  v50,
                  *((float *)&v50 + 1),
                  v53,
                  v7 * (float)(v54 + 0.35));
                v38 = a2[7].n64_u64[0];
                if ( v38 != 0 )
                {
                  ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                    v38,
                    v25,
                    0);
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                    v25,
                    StringLiteral__Color,
                    0,
                    a2[10].n64_f32[0],
                    a2[10].n64_f32[1],
                    a2[11].n64_f32[0],
                    v7 * (float)((float)(v55 * 0.18) + 0.12));
                  v39 = a2[8].n64_u64[0];
                  if ( v39 != 0 )
                  {
                    ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                      v39,
                      v25,
                      0);
                    v40 = a2[4].n64_u64[0];
                    if ( unk_6E34639 == 0 )
                    {
                      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                      unk_6E34639 = 1;
                    }
                    if ( v40 != 0 )
                    {
                      ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                        v40,
                        0,
                        (float)(v49 + 1.4) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
                        (float)(v49 + 1.4) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
                        (float)(v49 + 1.4) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
                      v41 = a2[5].n64_u64[0];
                      if ( unk_6E34639 == 0 )
                      {
                        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                        unk_6E34639 = 1;
                      }
                      if ( v41 != 0 )
                      {
                        v42 = (float)((float)(v7 * (float)(v55 * 0.9)) + 2.2) + (float)(v51 * 0.6);
                        ((void (__fastcall *)(unsigned __int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                          v41,
                          0,
                          v42 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
                          v42 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
                          v42 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
                        v43 = a2[9].n64_u64[0];
                        if ( v43 != 0 )
                        {
                          ((void (__fastcall *)(unsigned __int64, _QWORD, float))UnityEngine_Light__set_intensity)(
                            v43,
                            0,
                            v7 * (float)((float)((float)(v55 * 2.5) + 1.5) + (float)(v51 + v51)));
                          v44 = a2[9].n64_u64[0];
                          if ( v44 != 0 )
                          {
                            ((void (__fastcall *)(unsigned __int64, _QWORD, float))UnityEngine_Light__set_range)(
                              v44,
                              0,
                              (float)(v7 * 0.6) + 0.6);
LABEL_44:
                            if ( a2[3].n64_u64[0] != 0 )
                              JUMPOUT(0x6301A68);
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
  v45 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftLevers__HeldByOther(v45, v46, v47);
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private bool HeldByOther(GrahamVRForkliftLevers.Lever l, GrahamVRGrabPhysics h)
// RVA 0x30887B0-0x30888C0
float __fastcall GrahamVR_GrahamVRForkliftLevers__HeldByOther(_QWORD *a1, __int64 a2, __int64 a3)
{
  float result; // s0
  __int64 v7; // x8
  __int64 v8; // x22
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 v11; // x8
  __int64 v12; // x0

  if ( (unk_6E35042 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35042 = 1;
  }
  v7 = a1[23];
  if ( v7 != a2 )
  {
    if ( v7 == 0 )
      goto LABEL_20;
    v8 = *(_QWORD *)(v7 + 104);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v8, a3, 0) & 1) != 0 )
      return result;
  }
  v9 = a1[24];
  if ( v9 != a2 )
  {
    if ( v9 == 0 )
      goto LABEL_20;
    v10 = *(_QWORD *)(v9 + 104);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v10, a3, 0) & 1) != 0 )
      return result;
  }
  v11 = a1[25];
  if ( v11 == a2 )
    return result;
  if ( v11 != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F2FC0);
  }
LABEL_20:
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftLevers__Grip(v12);
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private static float Grip(GrahamVRGrabPhysics h)
// RVA 0x30888C0-0x308896C
float __fastcall GrahamVR_GrahamVRForkliftLevers__Grip(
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
        __int64 a12)
{
  __int64 v13; // x1
  char v14; // w0
  long double v15; // q0
  __int64 v16; // x0
  char v17; // w0

  if ( (unk_6E35047 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    unk_6E35047 = 1;
  }
  a9 = 0;
  a10 = 0;
  HIDWORD(a12) = 0;
  a9 = GrahamVR_GrahamVRForkliftLevers__Dev(a1);
  a10 = v13;
  v14 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a9, 0);
  *(_QWORD *)&v15 = 0;
  if ( (v14 & 1) != 0 )
  {
    v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(double))unk_2D83AB4)(0.0);
      v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
    }
    v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD, char *, _QWORD, long double))UnityEngine_XR_InputDevice__TryGetFeatureValue_1)(
            &a9,
            *(_QWORD *)(*(_QWORD *)(v16 + 184) + 128LL),
            (char *)&a12 + 4,
            0,
            v15);
    LODWORD(v15) = 0;
    if ( (v17 & 1) != 0 )
      *(float *)&v15 = *((float *)&a12 + 1);
  }
  return *(float *)&v15;
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private static void Haptic(GrahamVRGrabPhysics h, float a, float t)
// RVA 0x308896C-0x3088A20
__int64 __fastcall GrahamVR_GrahamVRForkliftLevers__Haptic(
        __int64 a1,
        float a2,
        float a3,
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
  __int64 result; // x0
  __int64 v16; // x1

  if ( (unk_6E35048 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35048 = 1;
  }
  a11 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    a11 = GrahamVR_GrahamVRForkliftLevers__Dev(a1);
    a12 = v16;
    result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
    if ( (result & 1) != 0 )
      return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
               &a11,
               0,
               0,
               a2,
               a3);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private void OnDrawGizmos()
// RVA 0x3088A20-0x3088E98
__int64 __fastcall GrahamVR_GrahamVRForkliftLevers__OnDrawGizmos(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x0
  unsigned int v7; // w8
  __int64 v8; // x21
  unsigned int v9; // w8
  __int64 v10; // x22
  int v11; // s1
  int v12; // s1
  int v13; // s1
  unsigned __int64 v14; // x23
  float *v15; // x24
  float *i; // x25
  float v17; // s11
  float v18; // s1
  float v19; // s14
  float v20; // s2
  float v21; // s8
  __int64 v22; // x0
  float v23; // s0
  float v24; // s1
  float v25; // s2
  float v26; // s15
  float v27; // s13
  float v28; // s9
  float v29; // s12
  __int64 v30; // x0
  float v31; // s0
  float v32; // s1
  float v33; // s2
  float v34; // s10
  __int64 v35; // x0
  float v36; // s0
  float v37; // s1
  float v38; // s2
  float v39; // s11
  float v40; // s8
  float v41; // s12
  float v42; // s9
  __int64 v43; // x0
  long double v44; // q0
  float v45; // s1
  float v46; // s2
  float v47; // s13
  float v48; // s1
  float v49; // s14
  float v50; // s2
  float v51; // s8
  float v52; // s3
  float v53; // s15
  __int64 v54; // x0
  long double v55; // q0
  float v56; // s1
  float v57; // s2
  float v58; // s0
  float v59; // s1
  float v60; // s2
  float v61; // s7
  float v62; // s8
  float v63; // s9
  float v64; // s10
  float v65; // s12
  float v66; // s13
  float v67; // s11
  unsigned __int64 v68; // x8
  __int64 v69; // x0
  float v70; // [xsp+Ch] [xbp+Ch]
  float v71; // [xsp+10h] [xbp+10h]
  float v72; // [xsp+14h] [xbp+14h]
  float v73; // [xsp+18h] [xbp+18h]
  float v74; // [xsp+1Ch] [xbp+1Ch]
  float v75; // [xsp+20h] [xbp+20h]
  float v76; // [xsp+24h] [xbp+24h]
  float v77; // [xsp+28h] [xbp+28h]
  float v78; // [xsp+2Ch] [xbp+2Ch]
  float v79; // [xsp+78h] [xbp+78h]
  float v80; // [xsp+7Ch] [xbp+7Ch]

  if ( (unk_6E35045 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRForklift___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E35045 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
  if ( (result & 1) == 0 && *(_BYTE *)(a1 + 88) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_GrahamVRForklift___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
      goto LABEL_15;
    if ( v3 == 0 )
      goto LABEL_40;
    v4 = *(_QWORD *)(v3 + 144);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
      v5 = *(_QWORD *)(v3 + 144);
    else
LABEL_15:
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v6 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 3);
    if ( v6 != 0 )
    {
      v7 = *(_DWORD *)(v6 + 24);
      v8 = v6;
      if ( v7 == 0 )
        goto LABEL_41;
      *(_OWORD *)(v6 + 32) = *(_OWORD *)(a1 + 124);
      if ( v7 == 1 )
        goto LABEL_41;
      *(_OWORD *)(v6 + 48) = *(_OWORD *)(a1 + 140);
      if ( v7 <= 2 )
        goto LABEL_41;
      *(_OWORD *)(v6 + 64) = *(_OWORD *)(a1 + 156);
      v6 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 3);
      if ( v6 != 0 )
      {
        v9 = *(_DWORD *)(v6 + 24);
        v10 = v6;
        if ( v9 == 0 )
          goto LABEL_41;
        v11 = *(_DWORD *)(a1 + 40);
        *(_QWORD *)(v6 + 32) = *(_QWORD *)(a1 + 32);
        *(_DWORD *)(v6 + 40) = v11;
        if ( v9 == 1 )
          goto LABEL_41;
        v12 = *(_DWORD *)(a1 + 52);
        *(_QWORD *)(v6 + 44) = *(_QWORD *)(a1 + 44);
        *(_DWORD *)(v6 + 52) = v12;
        if ( v9 <= 2 )
          goto LABEL_41;
        v13 = *(_DWORD *)(a1 + 68);
        *(_QWORD *)(v6 + 56) = *(_QWORD *)(a1 + 60);
        *(_DWORD *)(v6 + 64) = v13;
        if ( v5 != 0 )
        {
          v14 = 0;
          v15 = (float *)(v6 + 40);
          for ( i = (float *)(v8 + 44); ; i += 4 )
          {
            v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
            v19 = v18;
            v21 = v20;
            v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v22 == 0 )
              break;
            v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v22, 0);
            if ( v14 >= *(unsigned int *)(v10 + 24) )
              goto LABEL_41;
            v26 = *(v15 - 2);
            v27 = v23;
            v28 = v24;
            v29 = v25;
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v30 == 0 )
              break;
            v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v30, 0);
            v79 = v32;
            v80 = v31;
            v78 = v33;
            if ( v14 >= *(unsigned int *)(v10 + 24) )
              goto LABEL_41;
            v34 = *(v15 - 1);
            v35 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v35 == 0 )
              break;
            v36 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v35, 0);
            v76 = v37;
            v77 = v36;
            v75 = v38;
            if ( v14 >= *(unsigned int *)(v10 + 24) )
              goto LABEL_41;
            v72 = v17;
            v73 = v19;
            v39 = *v15;
            v74 = v21;
            v40 = *(float *)(a1 + 92);
            v70 = v26;
            v71 = v29;
            v41 = v28;
            v42 = v27;
            v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v43 == 0 )
              break;
            v44 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v43, 0);
            v47 = ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
                    0,
                    -v40,
                    *(float *)&v44,
                    v45,
                    v46);
            v49 = v48;
            v51 = v50;
            v53 = v52;
            v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v54 == 0 )
              break;
            v55 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v54, 0);
            v6 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                   0,
                   v47,
                   v49,
                   v51,
                   v53,
                   *(float *)&v55,
                   v56,
                   v57);
            if ( v14 >= *(unsigned int *)(v8 + 24) )
              goto LABEL_41;
            v61 = *(float *)(a1 + 72);
            v62 = (float)((float)(v72 + (float)(v42 * v70)) + (float)(v80 * v34)) + (float)(v77 * v39);
            v63 = (float)((float)(v73 + (float)(v41 * v70)) + (float)(v79 * v34)) + (float)(v76 * v39);
            v64 = (float)((float)(v74 + (float)(v71 * v70)) + (float)(v78 * v34)) + (float)(v75 * v39);
            v65 = v63 + (float)(v59 * v61);
            v66 = v62 + (float)(v58 * v61);
            v67 = v64 + (float)(v60 * v61);
            ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__set_color)(
              0,
              *(i - 3),
              *(i - 2),
              *(i - 1),
              *i);
            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Gizmos__DrawLine)(
              0,
              v62,
              v63,
              v64,
              v66,
              v65,
              v67);
            result = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Gizmos__DrawSphere)(
                       0,
                       v66,
                       v65,
                       v67,
                       0.035);
            ++v14;
            v15 += 3;
            if ( *(_BYTE *)(a1 + 56) != 0 )
              v68 = 3;
            else
              v68 = 2;
            if ( v14 >= v68 )
              return result;
          }
        }
      }
    }
LABEL_40:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_41:
    v69 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
    return GrahamVR_GrahamVRForkliftLevers__Dev(v69);
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private static InputDevice Dev(GrahamVRGrabPhysics h)
// RVA 0x3088E98-0x3088EBC
__int64 __fastcall GrahamVR_GrahamVRForkliftLevers__Dev(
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
  __int64 v10; // x0

  if ( a1 != 0 )
    JUMPOUT(0x65FE244);
  *(&a9 - 2) = v9;
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRForkliftLevers__OnDisable(v10);
}


// ===== GrahamVR.GrahamVRForkliftLevers :: private void OnDisable()
// RVA 0x3088EBC-0x3088F38
__int64 __fastcall GrahamVR_GrahamVRForkliftLevers__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x0

  if ( (unk_6E35049 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35049 = 1;
  }
  v2 = *(_QWORD *)(a1 + 176);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 176);
    if ( v4 != 0 )
    {
      *(_QWORD *)(v4 + 424) = 0;
      *(_DWORD *)(v4 + 432) = 0;
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRForkliftLevers___ctor(v5);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRForkliftLevers :: public void .ctor()
// RVA 0x3088F38-0x3089014
void __fastcall GrahamVR_GrahamVRForkliftLevers___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3504A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics___TypeInfo);
    unk_6E3504A = 1;
  }
  v2 = M_GrahamVR_GrahamVRGrabPhysics___TypeInfo;
  *(_OWORD *)(a1 + 32) = unk_1131F80;
  *(_QWORD *)(a1 + 48) = 0x3E8000003F1EB852LL;
  *(_OWORD *)(a1 + 60) = unk_1134A00;
  *(_QWORD *)(a1 + 76) = 0x3D4CCCCD3E4CCCCDLL;
  *(_OWORD *)(a1 + 92) = unk_1130780;
  *(_OWORD *)(a1 + 108) = unk_1133B20;
  *(_OWORD *)(a1 + 124) = unk_1132560;
  *(_OWORD *)(a1 + 140) = unk_1134750;
  *(_DWORD *)(a1 + 84) = 1054280253;
  *(_OWORD *)(a1 + 156) = unk_1134B80;
  *(_QWORD *)(a1 + 208) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 208);
  JUMPOUT(0x62F49EC);
}


