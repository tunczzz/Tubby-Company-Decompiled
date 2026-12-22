// ===== Photon.Pun.Demo.Asteroids.Spaceship :: public void Awake()
// RVA 0x56AB6F4-0x56AB7EC
void __fastcall Photon_Pun_Demo_Asteroids_Spaceship__Awake(_QWORD *a1)
{
  if ( (unk_6E3FAC5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    unk_6E3FAC5 = 1;
  }
  a1[9] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a1,
            M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  a1[10] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
             a1,
             M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
  a1[11] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
             a1,
             M_Method_UnityEngine_Component_GetComponent_Collider___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 11);
  a1[12] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
             a1,
             M_Method_UnityEngine_Component_GetComponent_Renderer___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.Asteroids.Spaceship :: public void Start()
// RVA 0x56AB7EC-0x56AB8B8
__int64 __fastcall Photon_Pun_Demo_Asteroids_Spaceship__Start(__int64 a1)
{
  __int64 result; // x0
  int v3; // w8
  __int64 v4; // x20
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  __int64 v14; // x8
  __int64 v15; // x21
  int PlayerNumber; // w0
  double Color; // d0
  __int64 v18; // x0

  if ( (unk_6E3FAC6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___);
    unk_6E3FAC6 = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             a1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___);
  if ( result == 0 )
  {
LABEL_12:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_13:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return Photon_Pun_Demo_Asteroids_Spaceship__Update(v18);
  }
  v3 = *(_DWORD *)(result + 24);
  v4 = result;
  if ( v3 >= 1 )
  {
    v5 = 0;
    while ( (unsigned int)v5 < v3 )
    {
      v6 = *(_QWORD *)(v4 + 32 + 8 * v5);
      if ( v6 == 0 )
        goto LABEL_12;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v6, 0);
      v14 = *(_QWORD *)(a1 + 72);
      if ( v14 == 0 )
        goto LABEL_12;
      v15 = v7;
      PlayerNumber = Photon_Pun_UtilityScripts_PlayerNumberingExtensions__GetPlayerNumber(
                       *(_QWORD *)(v14 + 128),
                       0,
                       v8,
                       v9,
                       v10,
                       v11,
                       v12,
                       v13);
      if ( v15 == 0 )
        goto LABEL_12;
      Color = Photon_Pun_Demo_Asteroids_AsteroidsGame__GetColor(PlayerNumber);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, double))UnityEngine_Material__set_color)(v15, 0, Color);
      v3 = *(_DWORD *)(v4 + 24);
      if ( (int)++v5 >= v3 )
        return result;
    }
    goto LABEL_13;
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.Spaceship :: public void Update()
// RVA 0x56AB8B8-0x56ABB44
void __fastcall Photon_Pun_Demo_Asteroids_Spaceship__Update(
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
        __int64 a11,
        unsigned __int64 a12)
{
  __int64 v13; // x8
  int v14; // w20
  __int64 LocalPlayer; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 v18; // x21
  unsigned int v19; // s1
  unsigned int v20; // s2
  __int64 v21; // x0
  __int64 v22; // x22
  __int64 v23; // x0
  unsigned int v24; // s1
  unsigned int v25; // s2
  int v26; // s3
  __int64 v27; // x22
  float v28; // s8
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E3FAC7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vertical);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Jump);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Horizontal);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Fire);
    unk_6E3FAC7 = 1;
  }
  v13 = *(_QWORD *)(a1 + 72);
  if ( v13 == 0 )
    goto LABEL_26;
  if ( *(_BYTE *)(v13 + 124) != 0 && *(_BYTE *)(a1 + 116) != 0 )
  {
    v14 = *(_DWORD *)(v13 + 120);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
    if ( LocalPlayer != 0 )
    {
      if ( v14 != *(_DWORD *)(LocalPlayer + 24) )
        return;
      *(float *)(a1 + 104) = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxis)(
                               StringLiteral_Horizontal,
                               0);
      *(float *)(a1 + 108) = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxis)(
                               StringLiteral_Vertical,
                               0);
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetButton)(StringLiteral_Jump, 0) & 1) == 0
        || *(float *)(a1 + 112) > 0.0 )
      {
        goto LABEL_23;
      }
      v16 = *(_QWORD *)(a1 + 72);
      *(_DWORD *)(a1 + 112) = 1045220557;
      v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 2);
      if ( *(_QWORD *)(a1 + 80) != 0 )
      {
        v18 = v17;
        HIDWORD(a11) = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(
                         *(_QWORD *)(a1 + 80),
                         0);
        a12 = __PAIR64__(v20, v19);
        v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a11 + 4);
        if ( v18 != 0 )
        {
          v22 = v21;
          if ( v21 != 0 )
          {
            v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
            if ( v21 == 0 )
              goto LABEL_28;
          }
          if ( *(_DWORD *)(v18 + 24) == 0 )
            goto LABEL_27;
          *(_QWORD *)(v18 + 32) = v22;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 32, v22);
          v23 = *(_QWORD *)(a1 + 80);
          if ( v23 != 0 )
          {
            HIDWORD(a9) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v23, 0);
            a10 = __PAIR64__(v25, v24);
            LODWORD(a11) = v26;
            v21 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(
                    M_UnityEngine_Quaternion_TypeInfo,
                    (char *)&a9 + 4);
            v27 = v21;
            if ( v21 != 0 )
            {
              v21 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v21, *(_QWORD *)(*(_QWORD *)v18 + 64LL));
              if ( v21 == 0 )
                goto LABEL_28;
            }
            if ( (*(_DWORD *)(v18 + 24) & 0xFFFFFFFE) == 0 )
            {
LABEL_27:
              v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v21);
LABEL_28:
              v29 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v21);
              v30 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v29, 0);
              Photon_Pun_Demo_Asteroids_Spaceship__FixedUpdate(v30);
              return;
            }
            *(_QWORD *)(v18 + 40) = v27;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 40, v27);
            if ( v16 != 0 )
            {
              Photon_Pun_PhotonView__RPC(v16, StringLiteral_Fire, 5u, v18);
LABEL_23:
              v28 = *(float *)(a1 + 112);
              if ( v28 > 0.0 )
                *(float *)(a1 + 112) = v28 - ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
              return;
            }
          }
        }
      }
    }
LABEL_26:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_27;
  }
}


// ===== Photon.Pun.Demo.Asteroids.Spaceship :: public void FixedUpdate()
// RVA 0x56ABB44-0x56ABEE4
__int64 __fastcall Photon_Pun_Demo_Asteroids_Spaceship__FixedUpdate(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x19
  __int64 v3; // x0
  float v4; // s0
  float v5; // s12
  float v6; // s13
  float v7; // s9
  float v8; // s1
  float v9; // s10
  float v10; // s2
  float v11; // s8
  float v12; // s3
  float v13; // s11
  float v14; // s0
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float v18; // s3
  __int64 v19; // x0
  float v20; // s16
  float v21; // s4
  float v22; // s5
  float v23; // s19
  float v24; // s6
  float v25; // s7
  float v26; // s1
  float v27; // s16
  float v28; // s3
  float v29; // s18
  float v30; // s4
  float v31; // s5
  float v32; // s6
  float v33; // s8
  float v34; // s9
  float v35; // s10
  float v36; // s11
  long double v37; // q0
  float v38; // s2
  float v39; // s8
  unsigned int v40; // s1
  float v41; // s0
  __int64 v42; // x0
  unsigned __int64 v43; // d3
  __int64 v44; // x0
  float v45; // s8
  float v46; // s1
  float v47; // s9
  float v48; // s2
  float v49; // s10
  __int64 v50; // x20
  float32x2_t v51; // d0
  float v52; // s1
  int32x2_t v53; // d2
  float v54; // s8
  float32x2_t v55; // d1
  float v56; // s0
  __int64 v57; // x8
  float v58; // s2
  float32x2_t v59; // d1
  float v60; // s2
  double v61; // d0
  __int64 v62; // x0
  unsigned int v63; // [xsp+0h] [xbp+0h]
  float v64; // [xsp+10h] [xbp+10h]
  unsigned int v65; // [xsp+20h] [xbp+20h]
  float v66; // [xsp+20h] [xbp+20h]
  float v67; // [xsp+20h] [xbp+20h]
  float v68; // [xsp+30h] [xbp+30h]
  unsigned __int32 v69; // [xsp+30h] [xbp+30h]
  unsigned __int32 v70; // [xsp+30h] [xbp+30h]

  v1 = *(_QWORD *)(result + 72);
  if ( v1 == 0 )
    goto LABEL_29;
  if ( *(_BYTE *)(v1 + 104) != 0 )
  {
    v2 = result;
    if ( *(_BYTE *)(result + 116) != 0 )
    {
      v3 = *(_QWORD *)(result + 80);
      if ( v3 != 0 )
      {
        v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v3, 0);
        v5 = *(float *)(v2 + 104);
        v6 = *(float *)(v2 + 32);
        v7 = v4;
        v9 = v8;
        v11 = v10;
        v13 = v12;
        v14 = ((__n128 (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0).n128_f32[0];
        ((void (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          0.0,
          (float)((float)(v5 * v6) * v14) * 0.017453,
          0.0);
        v19 = *(_QWORD *)(v2 + 80);
        if ( v19 != 0 )
        {
          v20 = v13 * v16;
          v21 = (float)(v13 * v18) - (float)(v7 * v15);
          v22 = v9 * v16;
          v23 = v7 * v17;
          v24 = (float)(v13 * v17) + (float)(v11 * v18);
          v25 = v7 * v16;
          v26 = v11 * v16;
          v27 = v20 + (float)(v9 * v18);
          v28 = (float)(v13 * v15) + (float)(v7 * v18);
          v29 = v9 * v17;
          v30 = v21 - v22;
          v31 = v25 + v24;
          v32 = (float)(v11 * v15) + v27;
          v33 = v30 - (float)(v11 * v17);
          v34 = v31 - (float)(v9 * v15);
          v35 = v32 - v23;
          v36 = (float)(v29 + v28) - v26;
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__MoveRotation)(
            v19,
            0,
            v36,
            v32 - v23,
            v34,
            v33);
          if ( byte_6E343DF[6] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[6] = 1;
          }
          v37 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                  0,
                  v36,
                  v35,
                  v34,
                  v33,
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
          v65 = LODWORD(v37);
          v39 = v38;
          v63 = v40;
          v64 = *(float *)(v2 + 108);
          v68 = *(float *)(v2 + 36);
          ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
          v42 = *(_QWORD *)(v2 + 80);
          if ( v42 != 0 )
          {
            v43 = vmul_n_f32(
                    vmul_n_f32(
                      vmul_f32(vmul_n_f32((float32x2_t)__PAIR64__(v63, v65), v64), vdup_n_s32(0x447A0000u)),
                      v68),
                    v41).n64_u64[0];
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce_0)(
              v42,
              0,
              *(float *)&v43,
              *((float *)&v43 + 1),
              v41 * (float)(v68 * (float)((float)(v39 * v64) * 1000.0)));
            v44 = *(_QWORD *)(v2 + 80);
            if ( v44 != 0 )
            {
              v45 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v44, 0);
              v47 = v46;
              v49 = v48;
              if ( byte_6E343DF[3] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                byte_6E343DF[3] = 1;
              }
              if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( sqrtf((float)(v49 * v49) + (float)((float)(v45 * v45) + (float)(v47 * v47))) <= (float)(*(float *)(v2 + 40) * 1000.0) )
                goto LABEL_27;
              v50 = *(_QWORD *)(v2 + 80);
              if ( v50 != 0 )
              {
                ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(
                  *(_QWORD *)(v2 + 80),
                  0);
                v54 = v53.n64_f32[0];
                if ( byte_6E343DF[142] == 0 )
                {
                  v66 = v52;
                  v69 = v51.n64_u32[0];
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  v52 = v66;
                  v51.n64_u32[0] = v69;
                  byte_6E343DF[142] = 1;
                }
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                {
                  v67 = v52;
                  v70 = v51.n64_u32[0];
                  ((void (*)(void))unk_2D83AB4)();
                  v52 = v67;
                  v51.n64_u32[0] = v70;
                }
                v53.n64_f32[0] = sqrtf(
                                   (float)(v54 * v54)
                                 + (float)((float)(v51.n64_f32[0] * v51.n64_f32[0]) + (float)(v52 * v52)));
                if ( v53.n64_f32[0] <= 0.00001 )
                {
                  if ( byte_6E343DF[0] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                    byte_6E343DF[0] = 1;
                  }
                  v57 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v55.n64_u64[0] = *(unsigned __int64 *)v57;
                  v56 = *(float *)(v57 + 8);
                }
                else
                {
                  v51.n64_f32[1] = v52;
                  v55.n64_u64[0] = vdiv_f32(v51, vdup_lane_s32(v53, 0)).n64_u64[0];
                  v56 = v54 / v53.n64_f32[0];
                }
                v58 = *(float *)(v2 + 40);
                v59.n64_u64[0] = vmul_n_f32(v55, v58).n64_u64[0];
                v60 = v56 * v58;
                v61 = vmul_f32(v59, vdup_n_s32(0x447A0000u)).n64_f64[0];
                ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                  v50,
                  0,
                  v61,
                  *((float *)&v61 + 1),
                  v60 * 1000.0);
LABEL_27:
                v62 = v2;
                return Photon_Pun_Demo_Asteroids_Spaceship__CheckExitScreen(v62);
              }
            }
          }
        }
      }
LABEL_29:
      v62 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_Asteroids_Spaceship__CheckExitScreen(v62);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.Spaceship :: private void CheckExitScreen()
// RVA 0x56ABEE4-0x56AC324
void __fastcall Photon_Pun_Demo_Asteroids_Spaceship__CheckExitScreen(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  float v4; // s8
  __int64 v5; // x0
  float v6; // s9
  __int64 v7; // x0
  __int64 v8; // x20
  float v9; // s10
  __int64 v10; // x0
  float v11; // s8
  __int64 v12; // x0
  float v13; // s0
  __int64 v14; // x0
  float v15; // s9
  __int64 v16; // x20
  float v17; // s0
  float v18; // s1
  float v19; // s2
  __int64 v20; // x0
  float v21; // s8
  float v22; // s9
  float v23; // s10
  float v24; // s11
  float v25; // s1
  float v26; // s12
  float v27; // s2
  float v28; // s13
  float v29; // s2
  float v30; // s0
  float v31; // s1
  float v32; // s2
  float *v33; // x8
  __int64 v34; // x0
  float v35; // s2
  float v36; // s8
  __int64 v37; // x0
  __int64 v38; // x20
  float v39; // s0
  __int64 v40; // x0
  float v41; // s8
  float v42; // s1
  __int64 v43; // x0
  float v44; // s9
  float v45; // s2
  float v46; // s10
  float v47; // s10
  long double v48; // q0
  __int64 v49; // x0
  float v50; // s11
  float v51; // s1
  float v52; // s12
  float v53; // s2
  float v54; // s13
  __int64 v55; // x0

  if ( (unk_6E3FACB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FACB = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    return;
  v3 = *(_QWORD *)(a1 + 80);
  if ( v3 == 0 )
    goto LABEL_51;
  v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v3, 0);
  v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( v5 == 0 )
    goto LABEL_51;
  v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_orthographicSize)(v5, 0);
  v7 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( v7 == 0 )
    goto LABEL_51;
  if ( fabsf(v4) > (float)(v6 * ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_aspect)(v7, 0)) )
  {
    v8 = *(_QWORD *)(a1 + 80);
    if ( v8 == 0 )
      goto LABEL_51;
    v9 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*(_QWORD *)(a1 + 80), 0) >= 0.0
       ? 1.0
       : -1.0;
    v10 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( v10 == 0 )
      goto LABEL_51;
    v11 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_orthographicSize)(v10, 0);
    v12 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( v12 == 0 )
      goto LABEL_51;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_aspect)(v12, 0);
    v14 = *(_QWORD *)(a1 + 80);
    if ( v14 == 0 )
      goto LABEL_51;
    v15 = v13;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v14, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, double))UnityEngine_Rigidbody__set_position)(
      v8,
      0,
      (float)-(float)(v9 * v11) * v15,
      0.0);
    v16 = *(_QWORD *)(a1 + 80);
    if ( v16 == 0 )
      goto LABEL_51;
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*(_QWORD *)(a1 + 80), 0);
    v20 = *(_QWORD *)(a1 + 80);
    if ( v20 == 0 )
      goto LABEL_51;
    v21 = v17;
    v22 = v18;
    v23 = v19;
    v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v20, 0);
    v26 = v25;
    v28 = v27;
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v29 = sqrtf((float)(v28 * v28) + (float)((float)(v24 * v24) + (float)(v26 * v26)));
    if ( v29 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v33 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v30 = *v33;
      v31 = v33[1];
      v32 = v33[2];
    }
    else
    {
      v30 = v24 / v29;
      v31 = v26 / v29;
      v32 = v28 / v29;
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
      v16,
      0,
      v21 - (float)(v30 * 0.1),
      v22 - (float)(v31 * 0.1),
      v23 - (float)(v32 * 0.1));
  }
  v34 = *(_QWORD *)(a1 + 80);
  if ( v34 == 0
    || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v34, 0),
        v36 = v35,
        (v37 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0)) == 0) )
  {
LABEL_51:
    v55 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn(v55);
    return;
  }
  if ( fabsf(v36) > ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_orthographicSize)(v37, 0) )
  {
    v38 = *(_QWORD *)(a1 + 80);
    if ( v38 != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*(_QWORD *)(a1 + 80), 0);
      v40 = *(_QWORD *)(a1 + 80);
      if ( v40 != 0 )
      {
        v41 = v39;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v40, 0);
        v43 = *(_QWORD *)(a1 + 80);
        if ( v43 != 0 )
        {
          v44 = v42;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v43, 0);
          v46 = v45;
          if ( ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0) != 0 )
          {
            v47 = v46 >= 0.0 ? 1.0 : -1.0;
            v48 = ((long double (*)(void))UnityEngine_Camera__get_orthographicSize)();
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
              v38,
              0,
              v41,
              v44,
              -(float)(v47 * *(float *)&v48));
            if ( *(_QWORD *)(a1 + 80) != 0 )
            {
              ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_position)(*(_QWORD *)(a1 + 80), 0);
              v49 = *(_QWORD *)(a1 + 80);
              if ( v49 != 0 )
              {
                v50 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v49, 0);
                v52 = v51;
                v54 = v53;
                if ( byte_6E343DF[142] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E343DF[142] = 1;
                }
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( sqrtf((float)(v54 * v54) + (float)((float)(v50 * v50) + (float)(v52 * v52))) <= 0.00001
                  && byte_6E343DF[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343DF[0] = 1;
                }
                JUMPOUT(0x637DE6C);
              }
            }
          }
        }
      }
    }
    goto LABEL_51;
  }
}


// ===== Photon.Pun.Demo.Asteroids.Spaceship :: private IEnumerator WaitForRespawn()
// RVA 0x56AC324-0x56AC390
__int64 __fastcall Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E3FAC8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18_TypeInfo);
    unk_6E3FAC8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== Spaceship.<WaitForRespawn> :: public void .ctor(int <>1__state)
// RVA 0x56AC390-0x56AC3B8
__int64 __fastcall Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.Spaceship :: public void DestroySpaceship()
// RVA 0x56AC3B8-0x56AC6C4
__int64 __fastcall Photon_Pun_Demo_Asteroids_Spaceship__DestroySpaceship(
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
  __int64 v11; // x20
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 result; // x0
  __int64 v18; // x8
  __int64 LocalPlayer; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x21
  __int64 v23; // x0
  int *v24; // x0
  __int64 v25; // x22
  int v26; // w8
  __int64 v27; // x0
  __int64 v28; // x0

  if ( (unk_6E3FAC9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayerLives);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_WaitForRespawn);
    unk_6E3FAC9 = 1;
  }
  v11 = *(_QWORD *)(a1 + 80);
  a10 = 0;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( v11 == 0 )
    goto LABEL_36;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
    v11,
    0,
    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  v12 = *(_QWORD *)(a1 + 80);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  if ( v12 == 0 )
    goto LABEL_36;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_angularVelocity)(
    v12,
    0,
    **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
  v13 = *(_QWORD *)(a1 + 88);
  if ( v13 == 0 )
    goto LABEL_36;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v13, 0, 0);
  v14 = *(_QWORD *)(a1 + 96);
  if ( v14 == 0 )
    goto LABEL_36;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v14, 0, 0);
  v15 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 116) = 0;
  if ( v15 == 0 )
    goto LABEL_36;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v15, 0, 0);
  v16 = *(_QWORD *)(a1 + 48);
  if ( v16 == 0 )
    goto LABEL_36;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__Play_0)(v16, 0);
  v18 = *(_QWORD *)(a1 + 72);
  if ( v18 == 0 )
    goto LABEL_36;
  if ( *(_BYTE *)(v18 + 104) == 0 )
    return result;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LocalPlayer = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  if ( LocalPlayer == 0 )
    goto LABEL_36;
  v20 = *(_QWORD *)(LocalPlayer + 56);
  if ( v20 == 0 )
    goto LABEL_36;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
             v20,
             StringLiteral_PlayerLives,
             &a10,
             M_Method_System_Collections_Generic_Dictionary_object__object__TryGetValue__);
  if ( (result & 1) == 0 )
    return result;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v21 = Photon_Pun_PhotonNetwork__get_LocalPlayer();
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ExitGames_Client_Photon_Hashtable___ctor();
  v23 = a10;
  if ( a10 == 0 )
    goto LABEL_36;
  if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_37;
  v24 = (int *)((__int64 (*)(void))unk_2D83AC0)();
  v25 = StringLiteral_PlayerLives;
  if ( *v24 >= 2 )
  {
    v23 = a10;
    if ( a10 == 0 )
    {
LABEL_36:
      v23 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_37;
    }
    if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) == *(_QWORD *)(unk_6E4F650 + 64LL) )
    {
      v26 = *(_DWORD *)((__int64 (*)(void))unk_2D83AC0)() - 1;
      goto LABEL_29;
    }
LABEL_37:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v23);
    return Photon_Pun_Demo_Asteroids_Spaceship__Fire(v28);
  }
  v26 = 0;
LABEL_29:
  HIDWORD(a9) = v26;
  v27 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
  if ( v22 == 0 )
    goto LABEL_36;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
    v22,
    v25,
    v27,
    M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
  if ( v21 == 0 )
    goto LABEL_36;
  Photon_Realtime_Player__SetCustomProperties(v21, v22, 0, 0);
  v23 = a10;
  if ( a10 == 0 )
    goto LABEL_36;
  if ( *(_QWORD *)(*(_QWORD *)a10 + 64LL) != *(_QWORD *)(unk_6E4F650 + 64LL) )
    goto LABEL_37;
  result = ((__int64 (*)(void))unk_2D83AC0)();
  if ( *(int *)result >= 2 )
    return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine)(
             a1,
             StringLiteral_WaitForRespawn,
             0);
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.Spaceship :: public void Fire(Vector3 position, Quaternion rotation, PhotonMessageInfo info)
// RVA 0x56AC6C4-0x56AC8AC
__int64 __fastcall Photon_Pun_Demo_Asteroids_Spaceship__Fire(
        __int64 a1,
        _DWORD *a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9)
{
  __int64 v14; // x20
  float *v15; // x8
  float v16; // s9
  float v17; // s10
  float v18; // s11
  float v19; // s12
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x20
  __int64 v24; // x19
  float v25; // s0
  float v26; // s1
  float v27; // s2
  __int64 v29; // x0
  double Time; // [xsp+0h] [xbp+0h]

  if ( (unk_6E3FACA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Bullet___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FACA = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Time = Photon_Pun_PhotonNetwork__get_Time();
  Photon_Pun_PhotonMessageInfo__get_SentServerTime(a2, Time);
  v14 = *(_QWORD *)(a1 + 64);
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  v15 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  v16 = *v15;
  v17 = v15[1];
  v18 = v15[2];
  v19 = v15[3];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
          v14,
          M_Method_UnityEngine_Object_Instantiate_GameObject____2,
          a3,
          a4,
          a5,
          v16,
          v17,
          v18,
          v19);
  if ( v20 != 0 )
  {
    v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            v20,
            M_Method_UnityEngine_GameObject_GetComponent_Bullet___);
    v22 = *(_QWORD *)(a1 + 72);
    if ( v22 != 0 )
    {
      v23 = *(_QWORD *)(v22 + 128);
      v24 = v21;
      if ( byte_6E343DF[6] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[6] = 1;
      }
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
        0,
        a6,
        a7,
        a8,
        a9,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
      if ( v24 != 0 )
        return Photon_Pun_Demo_Asteroids_Bullet__InitializeBullet(v24, v23, v25, v26, v27);
    }
  }
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_Spaceship__RespawnSpaceship(v29);
}


// ===== Photon.Pun.Demo.Asteroids.Spaceship :: public void RespawnSpaceship()
// RVA 0x56AC8AC-0x56AC918
__int64 __fastcall Photon_Pun_Demo_Asteroids_Spaceship__RespawnSpaceship(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 88);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_enabled)(v2, 1, 0);
    v3 = *(_QWORD *)(a1 + 96);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v3, 1, 0);
      v4 = *(_QWORD *)(a1 + 56);
      *(_BYTE *)(a1 + 116) = 1;
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v4, 1, 0);
        if ( *(_QWORD *)(a1 + 48) != 0 )
          JUMPOUT(0x6369E78);
      }
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_Spaceship___ctor(v5);
}


// ===== Photon.Pun.Demo.Asteroids.Spaceship :: public void .ctor()
// RVA 0x56AC918-0x56AC940
void __fastcall Photon_Pun_Demo_Asteroids_Spaceship___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = 1045220557;
  *(_QWORD *)(a1 + 32) = 0x4000000042B40000LL;
  *(_BYTE *)(a1 + 116) = 1;
  JUMPOUT(0x62F49EC);
}


// ===== Spaceship.<WaitForRespawn> :: private void System.IDisposable.Dispose()
// RVA 0x56AC940-0x56AC944
void Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18__System_IDisposable_Dispose()
{
  ;
}


// ===== Spaceship.<WaitForRespawn> :: private bool MoveNext()
// RVA 0x56AC944-0x56ACA88
__int64 __fastcall Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x8
  __int64 v4; // x19
  __int64 v5; // x20
  __int64 v6; // x9
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v11; // x0

  if ( (unk_6E3FACC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_RespawnSpaceship);
    unk_6E3FACC = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v9, 0, 4.0);
    *(_QWORD *)(a1 + 24) = v9;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v9);
    *(_DWORD *)(a1 + 16) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  v3 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 72);
    v5 = M_Method_System_Array_Empty_object___;
    v6 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
    if ( v6 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
      v6 = *(_QWORD *)(v5 + 56);
    }
    v7 = *(_QWORD *)(v6 + 16);
    if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
      v7 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v7 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = *(_QWORD *)(*(_QWORD *)(v5 + 56) + 16LL);
    if ( (*(_WORD *)(v8 + 309) & 1) == 0 )
      v8 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( v4 != 0 )
    {
      Photon_Pun_PhotonView__RPC(v4, StringLiteral_RespawnSpaceship, 5u, **(_QWORD **)(v8 + 184));
      return v2 == 0;
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18__System_Collections_Generic_IEnumerator_System_Object__get_Current(v11);
}


// ===== Spaceship.<WaitForRespawn> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x56ACA88-0x56ACA90
__int64 __fastcall Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== Spaceship.<WaitForRespawn> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x56ACA90-0x56ACAC8
__int64 Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18__System_Collections_IEnumerator_get_Current(v3);
}


// ===== Spaceship.<WaitForRespawn> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x56ACAC8-0x56ACAD0
__int64 __fastcall Photon_Pun_Demo_Asteroids_Spaceship__WaitForRespawn_d__18__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


