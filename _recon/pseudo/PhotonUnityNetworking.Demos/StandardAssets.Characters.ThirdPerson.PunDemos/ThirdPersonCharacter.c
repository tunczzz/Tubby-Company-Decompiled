// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: private void Start()
// RVA 0x568BAC8-0x568BBDC
__int64 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  float v4; // s0
  __int64 v5; // x0
  float v6; // s0
  __int64 v7; // x0
  int v8; // s1
  int v9; // s2
  __int64 result; // x0
  __int64 v11; // x0

  if ( (unk_6E3F94D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_CapsuleCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    unk_6E3F94D = 1;
  }
  *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Animator___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_CapsuleCollider___);
  *(_QWORD *)(a1 + 128) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v2);
  v3 = *(_QWORD *)(a1 + 128);
  if ( v3 == 0 )
    goto LABEL_7;
  v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_height)(v3, 0);
  v5 = *(_QWORD *)(a1 + 128);
  *(float *)(a1 + 108) = v4;
  if ( v5 == 0 )
    goto LABEL_7;
  v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_center)(v5, 0);
  v7 = *(_QWORD *)(a1 + 64);
  *(float *)(a1 + 112) = v6;
  *(_DWORD *)(a1 + 116) = v8;
  *(_DWORD *)(a1 + 120) = v9;
  if ( v7 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_constraints)(v7, 112, 0);
    *(_DWORD *)(a1 + 84) = *(_DWORD *)(a1 + 60);
  }
  else
  {
LABEL_7:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__Move(v11);
  }
  return result;
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: public void Move(Vector3 move, bool crouch, bool jump)
// RVA 0x568BBDC-0x568BE38
__int64 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__Move(
        __int64 a1,
        char a2,
        char a3,
        float a4,
        float a5,
        float a6)
{
  float v12; // s11
  float *v13; // x8
  __int64 v14; // x0
  float v15; // s8
  float v16; // s1
  float v17; // s9
  float v18; // s2
  float v19; // s10
  __int64 v20; // x0
  float v21; // s12
  float v22; // s13
  float v23; // s11
  float v24; // s0
  float v25; // s1
  __int64 v27; // x0

  if ( byte_6E343DF[3] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[3] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = sqrtf((float)(a6 * a6) + (float)((float)(a4 * a4) + (float)(a5 * a5)));
  if ( v12 > 1.0 )
  {
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v12 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v13 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      a4 = *v13;
      a5 = v13[1];
      a6 = v13[2];
    }
    else
    {
      a4 = a4 / v12;
      a5 = a5 / v12;
      a6 = a6 / v12;
    }
  }
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v14 != 0 )
  {
    v15 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformDirection)(
            v14,
            0,
            a4,
            a5,
            a6);
    v17 = v16;
    v19 = v18;
    v20 = StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__CheckGroundStatus(a1);
    v22 = *(float *)(a1 + 96);
    v21 = *(float *)(a1 + 100);
    v23 = *(float *)(a1 + 104);
    if ( unk_6E346A6 == 0 )
    {
      v20 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      unk_6E346A6 = 1;
    }
    v24 = (float)(v23 * v23) + (float)((float)(v22 * v22) + (float)(v21 * v21));
    if ( v24 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v25 = (float)(v19 * v23) + (float)((float)(v15 * v22) + (float)(v17 * v21));
      v15 = v15 - (float)((float)(v22 * v25) / v24);
      v17 = v17 - (float)((float)(v21 * v25) / v24);
      v19 = v19 - (float)((float)(v23 * v25) / v24);
    }
    *(float *)(a1 + 88) = ((float (__fastcall *)(__int64, float, float))atan2f)(v20, v15, v19);
    *(float *)(a1 + 92) = v19;
    StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__ApplyExtraTurnRotation(a1);
    if ( *(_BYTE *)(a1 + 80) != 0 )
      StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__HandleGroundedMovement(a1, a2 & 1, a3 & 1);
    else
      StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__HandleAirborneMovement(a1);
    StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__ScaleCapsuleForCrouching(a1, a2 & 1);
    StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__PreventStandingInLowHeadroom(a1);
    return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__UpdateAnimator(a1, v15, v17, v19);
  }
  else
  {
    v27 = ((__int64 (*)(void))unk_2D83BE0)();
    return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__CheckGroundStatus(v27);
  }
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: private void CheckGroundStatus()
// RVA 0x568BE38-0x568C018
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__CheckGroundStatus(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10)
{
  __int64 v11; // x0
  float v12; // s8
  float v13; // s1
  float v14; // s9
  float v15; // s2
  float v16; // s10
  float *v17; // x8
  float v18; // s13
  float v19; // s11
  float v20; // s12
  float v21; // s8
  float v22; // s9
  float v23; // s10
  float v24; // s11
  float v25; // s12
  float v26; // s13
  float v27; // s14
  float v28; // s0
  __int64 v29; // x0
  int v30; // s1
  int v31; // s2
  int v32; // w8
  __int64 v33; // x0
  __int64 v34; // x8
  int v35; // s1
  __int64 v37; // x0

  if ( (unk_6E3F953 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3F953 = 1;
  }
  *(__int128 *)((char *)&a10 + 12) = 0u;
  a9 = 0u;
  a10 = 0u;
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v11 != 0 )
  {
    v12 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
    v14 = v13;
    v16 = v15;
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    v17 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v18 = v17[8] * 0.1;
    v19 = v17[6] * 0.1;
    v20 = v17[7] * 0.1;
    if ( byte_6E343DF[144] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[144] = 1;
      v17 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    v21 = v12 + v19;
    v22 = v14 + v20;
    v23 = v16 + v18;
    v24 = v17[9];
    v25 = v17[10];
    v26 = v17[11];
    v27 = *(float *)(a1 + 60);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__Raycast_5)(
            &a9,
            0,
            v21,
            v22,
            v23,
            v24,
            v25,
            v26,
            v27)
        & 1) != 0 )
    {
      v28 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a9, 0);
      v29 = *(_QWORD *)(a1 + 72);
      *(float *)(a1 + 96) = v28;
      *(_DWORD *)(a1 + 100) = v30;
      *(_DWORD *)(a1 + 104) = v31;
      *(_BYTE *)(a1 + 80) = 1;
      if ( v29 != 0 )
        return ((__int64 (*)(void))UnityEngine_Animator__set_applyRootMotion)();
    }
    else
    {
      v32 = byte_6E343DF[7];
      *(_BYTE *)(a1 + 80) = 0;
      if ( v32 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[7] = 1;
      }
      v33 = *(_QWORD *)(a1 + 72);
      v34 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v35 = *(_DWORD *)(v34 + 32);
      *(_QWORD *)(a1 + 96) = *(_QWORD *)(v34 + 24);
      *(_DWORD *)(a1 + 104) = v35;
      if ( v33 != 0 )
        return ((__int64 (*)(void))UnityEngine_Animator__set_applyRootMotion)();
    }
  }
  v37 = ((__int64 (*)(void))unk_2D83BE0)();
  return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__ApplyExtraTurnRotation(v37);
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: private void ApplyExtraTurnRotation()
// RVA 0x568C018-0x568C098
__int64 StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__ApplyExtraTurnRotation()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x0
  __int64 v3; // x1
  __int64 v4; // x2

  v0 = ((__int64 (*)(void))UnityEngine_Component__get_transform)();
  v1 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  if ( v0 != 0 )
    JUMPOUT(0x6302548);
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v1);
  return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__HandleGroundedMovement(v2, v3, v4);
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: private void HandleGroundedMovement(bool crouch, bool jump)
// RVA 0x568C098-0x568C1B4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__HandleGroundedMovement(
        __int64 result,
        char a2,
        char a3,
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
        __int128 a15,
        __int128 a16,
        int a17)
{
  __int64 v19; // x19
  __int64 v20; // x0
  __int64 v21; // x20
  float v22; // s0
  __int64 v23; // x0
  float v24; // s9
  float v25; // s8
  __int64 v26; // x0
  __int64 v27; // x0

  v19 = result;
  if ( (unk_6E3F952 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Grounded);
    unk_6E3F952 = 1;
  }
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  if ( (a2 & 1) == 0 && (a3 & 1) != 0 )
  {
    v20 = *(_QWORD *)(v19 + 72);
    if ( v20 == 0 )
      goto LABEL_12;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))UnityEngine_Animator__GetCurrentAnimatorStateInfo)(
      (__int64 *)((char *)&a10 + 4),
      v20,
      0,
      0);
    a15 = *(_OWORD *)((char *)&a10 + 4);
    a16 = *(_OWORD *)((char *)&a12 + 4);
    a17 = HIDWORD(a14);
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_AnimatorStateInfo__IsName)(
               &a15,
               StringLiteral_Grounded,
               0);
    if ( (result & 1) == 0 )
      return result;
    v21 = *(_QWORD *)(v19 + 64);
    if ( v21 == 0 )
      goto LABEL_12;
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(*(_QWORD *)(v19 + 64), 0);
    v23 = *(_QWORD *)(v19 + 64);
    if ( v23 == 0
      || (v24 = *(float *)(v19 + 40),
          v25 = v22,
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v23, 0),
          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
            v21,
            0,
            v25,
            v24),
          v26 = *(_QWORD *)(v19 + 72),
          *(_BYTE *)(v19 + 80) = 0,
          v26 == 0) )
    {
LABEL_12:
      v27 = ((__int64 (*)(void))unk_2D83BE0)();
      return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__HandleAirborneMovement(v27);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__set_applyRootMotion)(v26, 0, 0);
    *(_DWORD *)(v19 + 60) = 1036831949;
  }
  return result;
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: private void HandleAirborneMovement()
// RVA 0x568C1B4-0x568C28C
__int64 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__HandleAirborneMovement(
        __int64 a1)
{
  float v2; // s0
  float v3; // s11
  float v4; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s2
  float v8; // s10
  float v9; // s0
  float v10; // s1
  float v11; // s2
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 result; // x0
  float v15; // s1
  int v16; // s0
  __int64 v17; // x0
  __int64 v18; // x1

  if ( (unk_6E3F951 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3F951 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
  v3 = *(float *)(a1 + 44);
  v4 = v2;
  v6 = v5;
  v8 = v7;
  ((void (__fastcall *)(_QWORD))UnityEngine_Physics__get_gravity)(0);
  v12 = *(_QWORD *)(a1 + 64);
  if ( v12 != 0
    && (((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce_0)(
          v12,
          0,
          (float)(v4 * v3) - v9,
          (float)(v6 * v3) - v10,
          (float)(v8 * v3) - v11),
        (v13 = *(_QWORD *)(a1 + 64)) != 0) )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v13, 0);
    if ( v15 >= 0.0 )
      v16 = 1008981770;
    else
      v16 = *(_DWORD *)(a1 + 84);
    *(_DWORD *)(a1 + 60) = v16;
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__ScaleCapsuleForCrouching(v17, v18);
  }
  return result;
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: private void ScaleCapsuleForCrouching(bool crouch)
// RVA 0x568C28C-0x568C57C
__n128 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__ScaleCapsuleForCrouching(
        __int64 a1,
        char a2,
        __n128 result,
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
        unsigned __int64 a17,
        __int128 a18)
{
  __int64 v20; // x20
  float v21; // s0
  __int64 v22; // x20
  long double v23; // q0
  float v24; // s1
  float v25; // s2
  __int64 v26; // x0
  long double v27; // q0
  float v28; // s2
  float v29; // s8
  unsigned int v30; // s1
  __int64 v31; // x0
  float32x2_t *v32; // x8
  float v33; // s9
  float32x2_t v34; // d10
  long double v35; // q0
  float32x2_t *v36; // x8
  float32x2_t v37; // d11
  float v38; // s12
  int32x2_t v39; // d0
  float v40; // s12
  float32x2_t v41; // d11
  __int64 v42; // x8
  __int64 v43; // x0
  float v44; // s13
  float v45; // s0
  __int64 v46; // x0
  float32x2_t v47; // d14
  float v48; // s10
  float v49; // s8
  float v50; // s9
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x0
  float v54; // [xsp+0h] [xbp+0h]
  unsigned int v55; // [xsp+10h] [xbp+10h]
  unsigned int v56; // [xsp+20h] [xbp+20h]

  if ( (unk_6E3F94E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3F94E = 1;
  }
  if ( *(_BYTE *)(a1 + 80) != 0 && (a2 & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 136) == 0 )
    {
      v20 = *(_QWORD *)(a1 + 128);
      if ( v20 != 0 )
      {
        v21 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_CapsuleCollider__get_height)(*(_QWORD *)(a1 + 128), 0);
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CapsuleCollider__set_height)(v20, 0, v21 * 0.5);
        v22 = *(_QWORD *)(a1 + 128);
        if ( v22 != 0 )
        {
          v23 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_CapsuleCollider__get_center)(
                  *(_QWORD *)(a1 + 128),
                  0);
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_CapsuleCollider__set_center)(
            v22,
            0,
            *(float *)&v23 * 0.5,
            v24 * 0.5,
            v25 * 0.5);
          *(_BYTE *)(a1 + 136) = 1;
          return result;
        }
      }
LABEL_34:
      v53 = ((__int64 (*)(void))unk_2D83BE0)();
      return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__PreventStandingInLowHeadroom(v53);
    }
  }
  else
  {
    v26 = *(_QWORD *)(a1 + 64);
    if ( v26 == 0 )
      goto LABEL_34;
    v27 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v26, 0);
    v29 = v28;
    v55 = v30;
    v56 = LODWORD(v27);
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    v31 = *(_QWORD *)(a1 + 128);
    if ( v31 == 0 )
      goto LABEL_34;
    v32 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v33 = v32[4].n64_f32[0];
    v34.n64_u64[0] = v32[3].n64_u64[0];
    v35 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v31, 0);
    v54 = *(float *)&v35;
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    v36 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v37.n64_u64[0] = v36[3].n64_u64[0];
    v38 = v36[4].n64_f32[0];
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v39.n64_u64[0] = vmul_f32(v37, v37).n64_u64[0];
    v39.n64_f32[0] = sqrtf((float)(v38 * v38) + vaddv_f32(v39));
    if ( v39.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v42 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v41.n64_u64[0] = *(unsigned __int64 *)v42;
      v40 = *(float *)(v42 + 8);
    }
    else
    {
      v40 = v38 / v39.n64_f32[0];
      v41.n64_u64[0] = vdiv_f32(v37, vdup_lane_s32(v39, 0)).n64_u64[0];
    }
    v43 = *(_QWORD *)(a1 + 128);
    if ( v43 == 0 )
      goto LABEL_34;
    v44 = *(float *)(a1 + 108);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v43, 0);
    v46 = *(_QWORD *)(a1 + 128);
    if ( v46 == 0 )
      goto LABEL_34;
    v47.n64_u64[0] = vadd_f32(
                       (float32x2_t)__PAIR64__(v55, v56),
                       vmul_f32(vmul_n_f32(v34, v54), (float32x2_t)0x3F0000003F000000LL)).n64_u64[0];
    v48 = v29 + (float)((float)(v33 * v54) * 0.5);
    v49 = v44 + (float)(v45 * -0.5);
    v50 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v46, 0);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a17 = v47.n64_u64[0];
    *(float *)&a18 = v48;
    *(float32x2_t *)((char *)&a18 + 4) = v41;
    *((float *)&a18 + 3) = v40;
    if ( (((__int64 (__fastcall *)(unsigned __int64 *, __int64, __int64, _QWORD, float, float))UnityEngine_Physics__SphereCast_1)(
            &a17,
            0xFFFFFFFFLL,
            1,
            0,
            v50 * 0.5,
            v49)
        & 1) != 0 )
    {
      *(_BYTE *)(a1 + 136) = 1;
      return result;
    }
    v51 = *(_QWORD *)(a1 + 128);
    if ( v51 == 0 )
      goto LABEL_34;
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_CapsuleCollider__set_height)(v51, 0, *(float *)(a1 + 108));
    v52 = *(_QWORD *)(a1 + 128);
    if ( v52 == 0 )
      goto LABEL_34;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_CapsuleCollider__set_center)(
      v52,
      0,
      *(float *)(a1 + 112),
      *(float *)(a1 + 116),
      *(float *)(a1 + 120));
    *(_BYTE *)(a1 + 136) = 0;
  }
  return result;
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: private void PreventStandingInLowHeadroom()
// RVA 0x568C57C-0x568C7C8
__int64 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__PreventStandingInLowHeadroom(
        __int64 result,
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
        __int64 a13,
        __int64 a14,
        __int64 a15,
        unsigned __int64 a16,
        __int128 a17)
{
  __int64 v17; // x19
  __int64 v18; // x0
  long double v19; // q0
  float v20; // s2
  float v21; // s8
  unsigned int v22; // s1
  __int64 v23; // x0
  float32x2_t *v24; // x8
  float v25; // s9
  float32x2_t v26; // d10
  long double v27; // q0
  float32x2_t *v28; // x8
  float32x2_t v29; // d11
  float v30; // s12
  int32x2_t v31; // d0
  float v32; // s12
  float32x2_t v33; // d11
  __int64 v34; // x8
  __int64 v35; // x0
  float v36; // s13
  float v37; // s0
  __int64 v38; // x0
  float32x2_t v39; // d14
  float v40; // s10
  float v41; // s8
  float v42; // s9
  __int64 v43; // x0
  float v44; // s0
  float v45; // s1
  float v46; // s2
  float v47; // [xsp+0h] [xbp+0h]
  unsigned int v48; // [xsp+10h] [xbp+10h]
  unsigned int v49; // [xsp+20h] [xbp+20h]

  v17 = result;
  if ( (unk_6E3F94F & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3F94F = 1;
  }
  if ( *(_BYTE *)(v17 + 136) == 0 )
  {
    v18 = *(_QWORD *)(v17 + 64);
    if ( v18 == 0 )
      goto LABEL_26;
    v19 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v18, 0);
    v21 = v20;
    v48 = v22;
    v49 = LODWORD(v19);
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    v23 = *(_QWORD *)(v17 + 128);
    if ( v23 == 0 )
      goto LABEL_26;
    v24 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v25 = v24[4].n64_f32[0];
    v26.n64_u64[0] = v24[3].n64_u64[0];
    v27 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v23, 0);
    v47 = *(float *)&v27;
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    v28 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v29.n64_u64[0] = v28[3].n64_u64[0];
    v30 = v28[4].n64_f32[0];
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v31.n64_u64[0] = vmul_f32(v29, v29).n64_u64[0];
    v31.n64_f32[0] = sqrtf((float)(v30 * v30) + vaddv_f32(v31));
    if ( v31.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v34 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v33.n64_u64[0] = *(unsigned __int64 *)v34;
      v32 = *(float *)(v34 + 8);
    }
    else
    {
      v32 = v30 / v31.n64_f32[0];
      v33.n64_u64[0] = vdiv_f32(v29, vdup_lane_s32(v31, 0)).n64_u64[0];
    }
    v35 = *(_QWORD *)(v17 + 128);
    if ( v35 != 0
      && (v36 = *(float *)(v17 + 108),
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v35, 0),
          (v38 = *(_QWORD *)(v17 + 128)) != 0) )
    {
      v39.n64_u64[0] = vadd_f32(
                         (float32x2_t)__PAIR64__(v48, v49),
                         vmul_f32(vmul_n_f32(v26, v47), (float32x2_t)0x3F0000003F000000LL)).n64_u64[0];
      v40 = v21 + (float)((float)(v25 * v47) * 0.5);
      v41 = v36 + (float)(v37 * -0.5);
      v42 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CapsuleCollider__get_radius)(v38, 0);
      if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a16 = v39.n64_u64[0];
      *(float *)&a17 = v40;
      *(float32x2_t *)((char *)&a17 + 4) = v33;
      *((float *)&a17 + 3) = v32;
      result = ((__int64 (__fastcall *)(unsigned __int64 *, __int64, __int64, _QWORD, float, float))UnityEngine_Physics__SphereCast_1)(
                 &a16,
                 0xFFFFFFFFLL,
                 1,
                 0,
                 v42 * 0.5,
                 v41);
      if ( (result & 1) != 0 )
        *(_BYTE *)(v17 + 136) = 1;
    }
    else
    {
LABEL_26:
      v43 = ((__int64 (*)(void))unk_2D83BE0)();
      return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__UpdateAnimator(v43, v44, v45, v46);
    }
  }
  return result;
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: private void UpdateAnimator(Vector3 move)
// RVA 0x568C7C8-0x568CA88
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__UpdateAnimator(
        __int64 a1,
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int128 a18,
        __int128 a19,
        int a20)
{
  __int64 v24; // x20
  float v25; // s12
  __int64 v26; // x0
  float v27; // s0
  __int64 v28; // x20
  float v29; // s12
  float v30; // s0
  __int64 v31; // x20
  float v32; // s1
  long double v33; // q0
  float v34; // s1
  float v35; // s0
  __int64 v37; // x0

  if ( (unk_6E3F950 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_JumpLeg);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Crouch);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Jump);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Forward);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Turn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OnGround);
    unk_6E3F950 = 1;
  }
  v24 = *(_QWORD *)(a1 + 72);
  v25 = *(float *)(a1 + 92);
  a20 = 0;
  a18 = 0u;
  a19 = 0u;
  v26 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  if ( v24 == 0 )
    goto LABEL_33;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float))UnityEngine_Animator__SetFloat_0)(
    v24,
    StringLiteral_Forward,
    0,
    v25,
    0.1,
    v27);
  v28 = *(_QWORD *)(a1 + 72);
  v29 = *(float *)(a1 + 88);
  v26 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  if ( v28 == 0 )
    goto LABEL_33;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float))UnityEngine_Animator__SetFloat_0)(
    v28,
    StringLiteral_Turn,
    0,
    v29,
    0.1,
    v30);
  v26 = *(_QWORD *)(a1 + 72);
  if ( v26 == 0 )
    goto LABEL_33;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Animator__SetBool)(
    v26,
    StringLiteral_Crouch,
    *(unsigned __int8 *)(a1 + 136),
    0);
  v26 = *(_QWORD *)(a1 + 72);
  if ( v26 == 0 )
    goto LABEL_33;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Animator__SetBool)(
    v26,
    StringLiteral_OnGround,
    *(unsigned __int8 *)(a1 + 80),
    0);
  if ( *(_BYTE *)(a1 + 80) == 0 )
  {
    v26 = *(_QWORD *)(a1 + 64);
    if ( v26 == 0 )
      goto LABEL_33;
    v31 = *(_QWORD *)(a1 + 72);
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v26, 0);
    if ( v31 == 0 )
      goto LABEL_33;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_Animator__SetFloat)(
      v31,
      StringLiteral_Jump,
      0,
      v32);
  }
  v26 = *(_QWORD *)(a1 + 72);
  if ( v26 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))UnityEngine_Animator__GetCurrentAnimatorStateInfo)(
      (__int64 *)((char *)&a13 + 4),
      v26,
      0,
      0);
    a18 = *(_OWORD *)((char *)&a13 + 4);
    a19 = *(_OWORD *)((char *)&a15 + 4);
    a20 = HIDWORD(a17);
    *(float *)&v33 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_AnimatorStateInfo__get_normalizedTime)(
                       &a18,
                       0);
    *(float *)&v33 = (float)(*(float *)&v33 + *(float *)(a1 + 48)) - floorf(*(float *)&v33 + *(float *)(a1 + 48));
    v34 = 1.0;
    if ( *(float *)&v33 <= 1.0 )
      v34 = *(float *)&v33;
    if ( *(float *)&v33 >= 0.0 )
      v35 = v34;
    else
      v35 = 0.0;
    if ( v35 >= 0.5 )
      *(float *)&v33 = -*(float *)(a1 + 92);
    else
      LODWORD(v33) = *(_DWORD *)(a1 + 92);
    if ( *(_BYTE *)(a1 + 80) == 0 )
      goto LABEL_30;
    v26 = *(_QWORD *)(a1 + 72);
    if ( v26 == 0 )
      goto LABEL_33;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Animator__SetFloat)(
      v26,
      StringLiteral_JumpLeg,
      0,
      v33);
    if ( *(_BYTE *)(a1 + 80) == 0 )
      goto LABEL_30;
    if ( byte_6E343DF[3] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[3] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( sqrtf((float)(a4 * a4) + (float)((float)(a2 * a2) + (float)(a3 * a3))) > 0.0 )
    {
      v26 = *(_QWORD *)(a1 + 72);
      if ( v26 != 0 )
      {
        LODWORD(v33) = *(_DWORD *)(a1 + 56);
        return ((__int64 (__fastcall *)(long double))UnityEngine_Animator__set_speed)(v33);
      }
    }
    else
    {
LABEL_30:
      v26 = *(_QWORD *)(a1 + 72);
      if ( v26 != 0 )
      {
        LODWORD(v33) = 1.0;
        return ((__int64 (__fastcall *)(long double))UnityEngine_Animator__set_speed)(v33);
      }
    }
  }
LABEL_33:
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
  return StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__OnAnimatorMove(v37);
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: public void OnAnimatorMove()
// RVA 0x568CA88-0x568CB28
void __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter__OnAnimatorMove(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  if ( *(_BYTE *)(a1 + 80) != 0 && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) > 0.0 )
  {
    v2 = *(_QWORD *)(a1 + 72);
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_deltaPosition)(v2, 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v3 = *(_QWORD *)(a1 + 64);
      if ( v3 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v3, 0);
        if ( *(_QWORD *)(a1 + 64) != 0 )
          JUMPOUT(0x637CB6C);
      }
    }
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter___ctor(v4);
  }
}


// ===== StandardAssets.Characters.ThirdPerson.PunDemos.ThirdPersonCharacter :: public void .ctor()
// RVA 0x568CB28-0x568CB44
void __fastcall StandardAssets_Characters_ThirdPerson_PunDemos_ThirdPersonCharacter___ctor(__int64 a1)
{
  *(_OWORD *)(a1 + 32) = *(_OWORD *)&byte_1132020[4512];
  *(_OWORD *)(a1 + 48) = *(_OWORD *)&flt_1134270[368];
  JUMPOUT(0x62F49EC);
}


