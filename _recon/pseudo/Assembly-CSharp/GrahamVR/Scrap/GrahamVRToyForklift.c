// ===== GrahamVR.Scrap.GrahamVRToyForklift :: private void Awake()
// RVA 0x30A0C48-0x30A0DB8
__int64 __fastcall GrahamVR_Scrap_GrahamVRToyForklift__Awake(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v8; // x0

  if ( (unk_6E350E6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRNetGrabbable___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Scrap_GrahamVRToyForklift__Awake_b__14_0__);
    unk_6E350E6 = 1;
  }
  a1[11] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
             a1,
             M_Method_UnityEngine_Component_GetComponent_GrahamVRNetGrabbable___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 11);
  a1[12] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
             a1,
             M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 12);
  a1[13] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             a1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 13);
  v2 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_10;
  if ( (int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v2, 0) < 1 )
  {
    v4 = 0;
  }
  else
  {
    v3 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v3 == 0 )
      goto LABEL_10;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(v3, 0, 0);
  }
  a1[16] = v4;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 16);
  v5 = a1[11];
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v6,
    a1,
    M_Method_GrahamVR_Scrap_GrahamVRToyForklift__Awake_b__14_0__,
    0);
  if ( v5 != 0 )
    return GrahamVR_Scrap_GrahamVRNetGrabbable__add_Released(v5, v6);
LABEL_10:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRToyForklift__Update(v8);
}


// ===== GrahamVR.Scrap.GrahamVRToyForklift :: private void Update()
// RVA 0x30A0DB8-0x30A1018
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Scrap_GrahamVRToyForklift__Update(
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
        __int128 a13)
{
  __int64 v14; // x20
  int v15; // w8
  float v16; // s8
  float v17; // s0
  float v18; // s0
  __int64 v19; // x20
  float v20; // s9
  float v21; // s10
  float v22; // s2
  float v23; // s3
  float v24; // s2
  float v25; // s8
  float v26; // s11
  float v27; // s0
  float v28; // s0
  float v29; // s0
  __int64 v30; // x0
  float v31; // s0
  float v32; // s1
  float v33; // s2
  float v34; // s3
  float v35; // s0
  float v36; // s1
  float v37; // s2
  __int64 v38; // x0

  if ( (unk_6E350E7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350E7 = 1;
  }
  v14 = *(_QWORD *)(a1 + 128);
  v15 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(__int128 *)((char *)&a13 + 12) = 0u;
  a12 = 0u;
  a13 = 0u;
  if ( v15 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v14, 0) & 1) != 0 )
  {
    v16 = *(float *)(a1 + 120);
    v17 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v18 = v17 + v17;
    v19 = *(_QWORD *)(a1 + 128);
    v20 = *(float *)(a1 + 136);
    v21 = *(float *)(a1 + 140);
    if ( (float)(0.0 - v16) >= 0.0 )
      v22 = v18;
    else
      v22 = -v18;
    v23 = vabds_f32(0.0, v16);
    v24 = v16 + v22;
    v25 = *(float *)(a1 + 144);
    v26 = *(float *)(a1 + 148);
    if ( v23 <= v18 )
      v27 = 0.0;
    else
      v27 = v24;
    *(float *)(a1 + 120) = v27;
    v28 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v29 = ((__n128 (__fastcall *)(float))sinf)(v28 * 50.0).n128_f32[0];
    v30 = ((__int64 (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
            0,
            0.0,
            (float)(*(float *)(a1 + 120) * (float)(v29 * 12.0)) * 0.017453,
            0.0);
    if ( v19 == 0 )
      goto LABEL_28;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
      v19,
      0,
      (float)((float)(v21 * v33) + (float)((float)(v26 * v31) + (float)(v20 * v34))) - (float)(v25 * v32),
      (float)((float)(v25 * v31) + (float)((float)(v26 * v32) + (float)(v21 * v34))) - (float)(v20 * v33),
      (float)((float)(v20 * v32) + (float)((float)(v26 * v33) + (float)(v25 * v34))) - (float)(v21 * v31),
      (float)((float)((float)(v26 * v34) - (float)(v20 * v31)) - (float)(v21 * v32)) - (float)(v25 * v33));
  }
  if ( *(_BYTE *)(a1 + 113) != 0 || *(_BYTE *)(a1 + 112) == 0 )
    return;
  v30 = *(_QWORD *)(a1 + 88);
  if ( v30 == 0 )
    goto LABEL_28;
  if ( *(_BYTE *)(v30 + 56) != 0 || (GrahamVR_Scrap_GrahamVRNetGrabbable__get_InControl(v30) & 1) == 0 )
    return;
  v30 = *(_QWORD *)(a1 + 96);
  if ( v30 == 0 )
  {
LABEL_28:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
    GrahamVR_Scrap_GrahamVRToyForklift__Grounded(v38);
    return;
  }
  v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v30, 0);
  if ( (float)((float)(v37 * v37) + (float)((float)(v35 * v35) + (float)(v36 * v36))) < 0.06
    && (GrahamVR_Scrap_GrahamVRToyForklift__Grounded(a1) & 1) != 0 )
  {
    if ( *(float *)(a1 + 116) < 0.0 )
      *(float *)(a1 + 116) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 116)) > *(float *)(a1 + 60) )
    {
      a9 = a12;
      a10 = a13;
      *(__int128 *)((char *)&a10 + 12) = *(__int128 *)((char *)&a13 + 12);
      GrahamVR_Scrap_GrahamVRToyForklift__Deploy(a1, &a9);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 116) = -1082130432;
  }
}


// ===== GrahamVR.Scrap.GrahamVRToyForklift :: private bool Grounded(out RaycastHit ground)
// RVA 0x30A1018-0x30A128C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Scrap_GrahamVRToyForklift__Grounded(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        int a12)
{
  __int64 v14; // x0
  float v15; // s8
  float v16; // s1
  float v17; // s9
  float v18; // s2
  float v19; // s10
  float *v20; // x8
  float v21; // s13
  float v22; // s11
  float v23; // s12
  float v24; // s8
  float v25; // s9
  float v26; // s10
  float v27; // s11
  float v28; // s12
  float v29; // s13
  __int64 v30; // x8
  __int64 v31; // x21
  float v32; // s8
  unsigned __int64 v33; // x23
  __int64 v34; // x25
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // x9
  __int64 v38; // x22
  __int64 v39; // x0
  float v40; // s1
  __int128 v41; // q1
  __int128 v42; // q2
  __int64 v44; // x0
  __int64 v45; // x1

  if ( (unk_6E350E9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E350E9 = 1;
  }
  *(__int128 *)((char *)&a10 + 12) = 0u;
  a9 = 0u;
  a10 = 0u;
  *a2 = 0u;
  a2[1] = 0u;
  *(_OWORD *)((char *)a2 + 28) = 0u;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v14 != 0 )
  {
    v15 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
    v17 = v16;
    v19 = v18;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v20 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v21 = v20[8] * 0.2;
    v22 = v20[6] * 0.2;
    v23 = v20[7] * 0.2;
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
      v20 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    v24 = v15 + v22;
    v25 = v17 + v23;
    v26 = v19 + v21;
    v27 = v20[9];
    v28 = v20[10];
    v29 = v20[11];
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastAll)(
            0xFFFFFFFFLL,
            1,
            0,
            v24,
            v25,
            v26,
            v27,
            v28,
            v29,
            0.6);
    if ( v14 != 0 )
    {
      v30 = *(_QWORD *)(v14 + 24);
      v31 = v14;
      if ( (int)v30 < 1 )
        return 0;
      v32 = 3.4028e38;
      v33 = 0;
      v34 = v14 + 32;
      while ( v33 < (unsigned int)v30 )
      {
        v35 = *(_OWORD *)v34;
        v36 = *(_OWORD *)(v34 + 16);
        v37 = *(_QWORD *)(v34 + 32);
        v38 = *(_QWORD *)(a1 + 104);
        a12 = *(_DWORD *)(v34 + 40);
        a11 = v37;
        a9 = v35;
        a10 = v36;
        v39 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a9, 0);
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__IndexOf_object_)(
                v38,
                v39,
                M_Method_System_Array_IndexOf_Collider___)
            & 0x80000000) != 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a9, 0);
          if ( v40 >= 0.7
            && ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a9, 0) < v32 )
          {
            v32 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a9, 0);
            v41 = a10;
            v42 = *(__int128 *)((char *)&a10 + 12);
            *a2 = a9;
            a2[1] = v41;
            *(_OWORD *)((char *)a2 + 28) = v42;
          }
        }
        LODWORD(v30) = *(_DWORD *)(v31 + 24);
        ++v33;
        v34 += 44;
        if ( (__int64)v33 >= (int)v30 )
          return v32 < 3.4028e38;
      }
      v14 = ((__int64 (*)(void))unk_2D83BE8)();
    }
  }
  v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v14);
  return GrahamVR_Scrap_GrahamVRToyForklift__Deploy(v44, v45);
}


// ===== GrahamVR.Scrap.GrahamVRToyForklift :: private void Deploy(RaycastHit ground)
// RVA 0x30A128C-0x30A1ABC
__int64 __fastcall GrahamVR_Scrap_GrahamVRToyForklift__Deploy(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  float *v10; // x8
  float v11; // s12
  float v12; // s13
  float v13; // s11
  float v14; // s0
  float v15; // s1
  float v16; // s1
  float v17; // s2
  float *v18; // x8
  float v19; // s13
  float v20; // s14
  float v21; // s12
  float v22; // s0
  float v23; // s1
  float *v24; // x8
  float v25; // s0
  float v26; // s8
  float v27; // s9
  float v28; // s10
  float *v29; // x8
  float v30; // s11
  float v31; // s1
  float v32; // s2
  float v33; // s3
  long double v34; // q4
  float v35; // s12
  float v36; // s1
  float v37; // s13
  float v38; // s2
  float v39; // s14
  float32x2_t v40; // d1
  float *v41; // x8
  float v42; // s3
  float v43; // s5
  float v44; // s6
  float v45; // s0
  float v46; // s12
  float v47; // s13
  float v48; // s14
  float v49; // s15
  float v50; // s8
  float v51; // s10
  float v52; // s9
  __int64 v53; // x8
  __int64 v54; // x20
  unsigned __int64 v55; // x22
  __int64 v56; // x0
  __int64 v57; // x20
  __int64 v58; // x20
  __int64 v59; // x20
  __int64 v60; // x21
  __int64 v61; // x8
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x20
  int v65; // w8
  __int64 result; // x0
  __int64 v67; // x20
  __int64 v68; // x0
  long double v69; // [xsp+10h] [xbp+10h]
  float v70; // [xsp+2Ch] [xbp+2Ch]
  float v71; // [xsp+78h] [xbp+78h]
  float v72; // [xsp+7Ch] [xbp+7Ch]

  if ( (unk_6E350EA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Toy_Forklift__No_Resources_prefab_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Pop);
    unk_6E350EA = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v4 == 0 )
    goto LABEL_76;
  v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v4, 0);
  v7 = v6;
  v9 = v8;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v10 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v12 = v10[6];
  v11 = v10[7];
  v13 = v10[8];
  if ( byte_6E346A5[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E346A5[1] = 1;
  }
  v14 = (float)(v13 * v13) + (float)((float)(v12 * v12) + (float)(v11 * v11));
  if ( v14 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
  {
    v15 = (float)(v9 * v13) + (float)((float)(v5 * v12) + (float)(v7 * v11));
    v5 = v5 - (float)((float)(v12 * v15) / v14);
    v7 = v7 - (float)((float)(v11 * v15) / v14);
    v9 = v9 - (float)((float)(v13 * v15) / v14);
  }
  if ( (float)((float)((float)(v5 * v5) + (float)(v7 * v7)) + (float)(v9 * v9)) < 0.01 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v4 == 0 )
    {
LABEL_76:
      v68 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
      return GrahamVR_Scrap_GrahamVRToyForklift__Start(v68);
    }
    v5 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v4, 0);
    v7 = v16;
    v9 = v17;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v18 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v20 = v18[6];
    v19 = v18[7];
    v21 = v18[8];
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    v22 = (float)(v21 * v21) + (float)((float)(v20 * v20) + (float)(v19 * v19));
    if ( v22 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v23 = (float)(v9 * v21) + (float)((float)(v5 * v20) + (float)(v7 * v19));
      v5 = v5 - (float)((float)(v20 * v23) / v22);
      v7 = v7 - (float)((float)(v19 * v23) / v22);
      v9 = v9 - (float)((float)(v21 * v23) / v22);
    }
  }
  if ( (float)((float)((float)(v5 * v5) + (float)(v7 * v7)) + (float)(v9 * v9)) < 0.01 )
  {
    if ( unk_6E343E5 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E5 = 1;
    }
    v24 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v5 = v24[18];
    v7 = v24[19];
    v9 = v24[20];
  }
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = sqrtf((float)(v9 * v9) + (float)((float)(v5 * v5) + (float)(v7 * v7)));
  if ( v25 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v26 = *v29;
    v27 = v29[1];
    v28 = v29[2];
  }
  else
  {
    v26 = v5 / v25;
    v27 = v7 / v25;
    v28 = v9 / v25;
  }
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v30 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          v26,
          v27,
          v28,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  v70 = v31;
  v71 = v32;
  v72 = v33;
  v35 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_point)(a2, 0);
  v37 = v36;
  v39 = v38;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v40.n64_u64[0] = *(unsigned __int64 *)(a1 + 52);
  v41 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v42 = v41[6];
  v43 = v41[7];
  v44 = v41[8];
  v45 = (float)(0.5 * v40.n64_f32[0]) + 0.2;
  v46 = v35 + (float)(v42 * 0.05);
  v47 = v37 + (float)(v43 * 0.05);
  v48 = v39 + (float)(v44 * 0.05);
  v49 = v46 + (float)(v42 * v45);
  v50 = v47 + (float)(v43 * v45);
  v51 = *(float *)(a1 + 48) * 0.45;
  *(float32x2_t *)&v34 = vmul_f32(v40, vdup_n_s32(0x3EE66666u));
  v52 = v48 + (float)(v44 * v45);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
  {
    v69 = v34;
    ((void (*)(void))unk_2D83AB4)();
    v34 = v69;
  }
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, long double, float))UnityEngine_Physics__OverlapBox)(
         0xFFFFFFFFLL,
         1,
         0,
         v49,
         v50,
         v52,
         v51,
         v34,
         *((float *)&v34 + 1));
  if ( v4 == 0 )
    goto LABEL_76;
  v53 = *(_QWORD *)(v4 + 24);
  v54 = v4;
  if ( (int)v53 < 1 )
  {
LABEL_43:
    v56 = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 113) = 1;
    v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Resources__Load_object_)(
            v56,
            M_Method_UnityEngine_Resources_Load_GameObject___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v57, 0) & 1) == 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
        StringLiteral__Toy_Forklift__No_Resources_prefab_,
        *(_QWORD *)(a1 + 40),
        0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      JUMPOUT(0x62A6F24);
    }
    v4 = *(_QWORD *)(a1 + 88);
    if ( v4 != 0 )
    {
      if ( (GrahamVR_Scrap_GrahamVRNetGrabbable__get_Networked(v4) & 1) == 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
          v57,
          M_Method_UnityEngine_Object_Instantiate_GameObject____2,
          v46,
          v47,
          v48,
          v30,
          v70,
          v71,
          v72);
        GrahamVR_Scrap_GrahamVRToyForklift__RPC_Pop(a1);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        JUMPOUT(0x62F80BC);
      }
      v58 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, float, float, float, float, float, float, float))Photon_Pun_PhotonNetwork__Instantiate)(
        v58,
        0,
        0,
        0,
        v46,
        v47,
        v48,
        v30,
        v70,
        v71,
        v72);
      v59 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      v60 = M_Method_System_Array_Empty_object___;
      v61 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
      if ( v61 == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
        v61 = *(_QWORD *)(v60 + 56);
      }
      v62 = *(_QWORD *)(v61 + 16);
      if ( (*(_WORD *)(v62 + 309) & 1) == 0 )
        v62 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( *(_DWORD *)(v62 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v4 = *(_QWORD *)(*(_QWORD *)(v60 + 56) + 16LL);
      if ( (*(_WORD *)(v4 + 309) & 1) == 0 )
        v4 = ((__int64 (*)(void))unk_2DBCA18)();
      if ( v59 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))Photon_Pun_PhotonView__RPC)(
          v59,
          StringLiteral_RPC_Pop,
          0,
          **(_QWORD **)(v4 + 184),
          0);
        GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon(a1);
        JUMPOUT(0x62F3C2C);
      }
    }
    goto LABEL_76;
  }
  v55 = 0;
  while ( 1 )
  {
    if ( v55 >= (unsigned int)v53 )
    {
      v4 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_76;
    }
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_object_)(
            *(_QWORD *)(a1 + 104),
            *(_QWORD *)(v54 + 32 + 8 * v55),
            M_Method_System_Array_IndexOf_Collider___)
        & 0x80000000) != 0 )
      break;
    LODWORD(v53) = *(_DWORD *)(v54 + 24);
    if ( (__int64)++v55 >= (int)v53 )
      goto LABEL_43;
  }
  v63 = M_UnityEngine_Object_TypeInfo;
  v64 = *(_QWORD *)(a1 + 64);
  *(_BYTE *)(a1 + 112) = 0;
  v65 = *(_DWORD *)(v63 + 228);
  *(_DWORD *)(a1 + 120) = 1065353216;
  if ( v65 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v64, 0);
  if ( (result & 1) != 0 )
  {
    v67 = *(_QWORD *)(a1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v67, 0);
    if ( (result & 1) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 64);
      if ( v4 != 0 )
        JUMPOUT(0x6297488);
      goto LABEL_76;
    }
  }
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRToyForklift :: private void Start()
// RVA 0x30A1ABC-0x30A1B3C
void __fastcall GrahamVR_Scrap_GrahamVRToyForklift__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  int v4; // s1
  int v5; // s2
  int v6; // s3
  __int64 v7; // x0

  if ( (unk_6E350E8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350E8 = 1;
  }
  v2 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 128);
    if ( v3 != 0 )
    {
      *(float *)(a1 + 136) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v3, 0);
      *(_DWORD *)(a1 + 140) = v4;
      *(_DWORD *)(a1 + 144) = v5;
      *(_DWORD *)(a1 + 148) = v6;
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon(v7);
    }
  }
}


// ===== GrahamVR.Scrap.GrahamVRToyForklift :: private IEnumerator DestroySoon()
// RVA 0x30A1B3C-0x30A1BA8
__int64 __fastcall GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E350EC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21_TypeInfo);
    unk_6E350EC = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v2, 0);
  *(_DWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, a1);
  return v2;
}


// ===== GrahamVR.Scrap.GrahamVRToyForklift :: private void RPC_Pop()
// RVA 0x30A1BA8-0x30A1D18
__int64 __fastcall GrahamVR_Scrap_GrahamVRToyForklift__RPC_Pop(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 result; // x0
  int v6; // w8
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x0
  int v10; // w8
  __int64 v11; // x19
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0

  if ( (unk_6E350EB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350EB = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v4 == 0 )
    {
LABEL_21:
      result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_22:
      v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21___ctor(v14);
    }
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__PlayClipAtPoint)(v3, 0);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             a1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___);
  if ( result == 0 )
    goto LABEL_21;
  v6 = *(_DWORD *)(result + 24);
  v7 = result;
  if ( v6 >= 1 )
  {
    v8 = 0;
    while ( (unsigned int)v8 < v6 )
    {
      v9 = *(_QWORD *)(v7 + 32 + 8 * v8);
      if ( v9 == 0 )
        goto LABEL_21;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v9, 0, 0);
      v6 = *(_DWORD *)(v7 + 24);
      if ( (int)++v8 >= v6 )
        goto LABEL_14;
    }
    goto LABEL_22;
  }
LABEL_14:
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             a1,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
  if ( result == 0 )
    goto LABEL_21;
  v10 = *(_DWORD *)(result + 24);
  v11 = result;
  if ( v10 >= 1 )
  {
    v12 = 0;
    while ( (unsigned int)v12 < v10 )
    {
      v13 = *(_QWORD *)(v11 + 32 + 8 * v12);
      if ( v13 == 0 )
        goto LABEL_21;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v13, 0, 0);
      v10 = *(_DWORD *)(v11 + 24);
      if ( (int)++v12 >= v10 )
        return result;
    }
    goto LABEL_22;
  }
  return result;
}


// ===== GrahamVRToyForklift.<DestroySoon> :: public void .ctor(int <>1__state)
// RVA 0x30A1D18-0x30A1D40
__int64 __fastcall GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRToyForklift :: public void .ctor()
// RVA 0x30A1D40-0x30A1DE8
void __fastcall GrahamVR_Scrap_GrahamVRToyForklift___ctor(__int64 a1)
{
  int v2; // w8

  if ( (unk_6E350ED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vehicles_Forklift);
    unk_6E350ED = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_Vehicles_Forklift;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v2 = unk_6E343E4;
  *(_DWORD *)(a1 + 116) = -1082130432;
  *(_OWORD *)(a1 + 48) = unk_11338D0;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  *(_OWORD *)(a1 + 136) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  JUMPOUT(0x568A750);
}


// ===== GrahamVR.Scrap.GrahamVRToyForklift :: private void <Awake>b__14_0()
// RVA 0x30A1DE8-0x30A1DFC
__int64 __fastcall GrahamVR_Scrap_GrahamVRToyForklift___Awake_b__14_0(__int64 result)
{
  *(_BYTE *)(result + 112) = 1;
  *(_DWORD *)(result + 116) = -1082130432;
  return result;
}


// ===== GrahamVRToyForklift.<DestroySoon> :: private void System.IDisposable.Dispose()
// RVA 0x30A1DFC-0x30A1E00
void GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRToyForklift.<DestroySoon> :: private bool MoveNext()
// RVA 0x30A1E00-0x30A1F3C
__int64 __fastcall GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21__MoveNext(__int64 a1)
{
  int v2; // w21
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x19
  __int64 v6; // x20
  __int64 v8; // x0

  if ( (unk_6E350EE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_WaitForSeconds_TypeInfo);
    unk_6E350EE = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 0 )
  {
    *(_DWORD *)(a1 + 16) = -1;
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_WaitForSeconds_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_WaitForSeconds___ctor)(v6, 0, 0.4);
    *(_QWORD *)(a1 + 24) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 24, v6);
    *(_DWORD *)(a1 + 16) = 1;
    return v2 == 0;
  }
  if ( v2 != 1 )
    return v2 == 0;
  v3 = *(_QWORD *)(a1 + 32);
  *(_DWORD *)(a1 + 16) = -1;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) == 0 )
    return v2 == 0;
  if ( v3 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v3, 0);
    if ( v4 != 0 )
    {
      if ( *(_BYTE *)(v4 + 104) != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__Destroy_0)(v5, 0);
      }
      return v2 == 0;
    }
  }
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21__System_Collections_Generic_IEnumerator_System_Object__get_Current(v8);
}


// ===== GrahamVRToyForklift.<DestroySoon> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30A1F3C-0x30A1F44
__int64 __fastcall GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRToyForklift.<DestroySoon> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30A1F44-0x30A1F7C
__int64 GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRToyForklift.<DestroySoon> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30A1F7C-0x30A1F84
__int64 __fastcall GrahamVR_Scrap_GrahamVRToyForklift__DestroySoon_d__21__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


