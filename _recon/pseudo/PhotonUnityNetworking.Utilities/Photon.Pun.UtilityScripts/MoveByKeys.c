// ===== Photon.Pun.UtilityScripts.MoveByKeys :: public void Start()
// RVA 0x56BA100-0x56BA1F4
void __fastcall Photon_Pun_UtilityScripts_MoveByKeys__Start(__int64 a1)
{
  __int64 v2; // x20
  char v3; // w0
  __int64 v4; // x1

  if ( (unk_6E3FB3A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody2D___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_SpriteRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB3A = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_SpriteRenderer___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  v4 = M_Method_UnityEngine_Component_GetComponent_Rigidbody2D___;
  *(_BYTE *)(a1 + 52) = v3 & 1;
  *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_Component__GetComponent_object_)(a1, v4);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.UtilityScripts.MoveByKeys :: public void FixedUpdate()
// RVA 0x56BA1F4-0x56BA5CC
void __fastcall Photon_Pun_UtilityScripts_MoveByKeys__FixedUpdate(__int64 a1)
{
  __int64 photonView; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  float v10; // s15
  float *v11; // x8
  float v12; // s12
  float v13; // s13
  float v14; // s14
  float v15; // s0
  float v16; // s12
  float v17; // s13
  float v18; // s14
  long double v19; // q0
  float v20; // s8
  __int64 v21; // x20
  __int64 v22; // x20
  int v23; // w8
  float v24; // s12
  __int64 v25; // x20
  __int64 v26; // x8
  float v27; // s8
  float v28; // s10
  float v29; // s9
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (unk_6E3FB3B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vertical);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Horizontal);
    unk_6E3FB3B = 1;
  }
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1, 0);
  if ( photonView == 0 )
    goto LABEL_40;
  if ( *(_BYTE *)(photonView + 104) == 0 )
    return;
  if ( ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxisRaw)(StringLiteral_Horizontal, 0) < -0.1
    || ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxisRaw)(StringLiteral_Horizontal, 0) > 0.1 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v3 == 0 )
      goto LABEL_40;
    v4 = v3;
    v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
    v7 = v6;
    v9 = v8;
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
    }
    v10 = *(float *)(a1 + 40);
    v11 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v12 = v11[15];
    v13 = v11[16];
    v14 = v11[17];
    v15 = v10 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v16 = v12 * v15;
    v17 = v13 * v15;
    v18 = v14 * v15;
    v19 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxisRaw)(StringLiteral_Horizontal, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v4,
      0,
      v5 + (float)(v16 * *(float *)&v19),
      v7 + (float)(v17 * *(float *)&v19),
      v9 + (float)(v18 * *(float *)&v19));
  }
  v20 = *(float *)(a1 + 56);
  if ( v20 > 0.0 )
  {
    *(float *)(a1 + 56) = v20 - ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    goto LABEL_32;
  }
  v21 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0) & 1) != 0 )
    goto LABEL_19;
  v22 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0) & 1) != 0 )
  {
LABEL_19:
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKey)(32, 0) & 1) != 0 )
    {
      v23 = byte_6E38B37[0];
      *(_DWORD *)(a1 + 56) = *(_DWORD *)(a1 + 48);
      if ( v23 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
        byte_6E38B37[0] = 1;
      }
      v24 = *(float *)(a1 + 44);
      v25 = *(_QWORD *)(a1 + 72);
      v26 = *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL);
      v27 = *(float *)(v26 + 16);
      v28 = *(float *)(v26 + 20);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v29 = v27 * v24;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
      {
        v30 = *(_QWORD *)(a1 + 72);
        if ( v30 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Rigidbody2D__AddForce)(
            v30,
            0,
            v29,
            v28 * v24);
          goto LABEL_32;
        }
LABEL_40:
        v34 = ((__int64 (*)(void))unk_2D83BE0)();
        Photon_Pun_UtilityScripts_MoveByKeys___ctor(v34);
        return;
      }
      v31 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) != 0 )
      {
        v32 = *(_QWORD *)(a1 + 64);
        if ( v32 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, double))UnityEngine_Rigidbody__AddForce_0)(
            v32,
            0,
            v29,
            v28 * v24,
            0.0);
          goto LABEL_32;
        }
        goto LABEL_40;
      }
    }
  }
LABEL_32:
  if ( *(_BYTE *)(a1 + 52) == 0
    && (((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxisRaw)(StringLiteral_Vertical, 0) < -0.1
     || ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxisRaw)(StringLiteral_Vertical, 0) > 0.1) )
  {
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v33 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v33, 0);
      if ( byte_6E343DF[6] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[6] = 1;
      }
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxisRaw)(StringLiteral_Vertical, 0);
      JUMPOUT(0x630131C);
    }
    goto LABEL_40;
  }
}


// ===== Photon.Pun.UtilityScripts.MoveByKeys :: public void .ctor()
// RVA 0x56BA5CC-0x56BA5E8
__int64 __fastcall Photon_Pun_UtilityScripts_MoveByKeys___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 48) = 1056964608;
  *(_QWORD *)(a1 + 40) = 0x4348000041200000LL;
  return Photon_Pun_MonoBehaviourPun___ctor();
}


