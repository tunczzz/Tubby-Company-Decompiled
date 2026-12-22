// ===== Photon.Pun.Demo.Asteroids.Asteroid :: public void Awake()
// RVA 0x56A91C0-0x56A9380
__int64 __fastcall Photon_Pun_Demo_Asteroids_Asteroid__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 *v5; // x21
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x22
  float *v9; // x0
  __int64 v10; // x8
  __int64 v11; // x21
  float *v12; // x0
  __int64 v13; // x8
  __int64 v14; // x0

  if ( (unk_6E3FAAB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E3FAAB = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  *(_QWORD *)(a1 + 40) = v2;
  v3 = a1 + 40;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  *(_QWORD *)(a1 + 48) = v4;
  v5 = (__int64 *)(a1 + 48);
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v4);
  if ( *(_QWORD *)(a1 + 40) == 0 )
    goto LABEL_22;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 40LL);
  if ( v7 == 0 )
    return result;
  if ( *(_DWORD *)(v7 + 24) == 0 )
    goto LABEL_23;
  v8 = *v5;
  if ( *v5 == 0 )
    goto LABEL_22;
  result = *(_QWORD *)(v7 + 32);
  if ( result == 0 )
    goto LABEL_22;
  if ( *(_QWORD *)(*(_QWORD *)result + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
    goto LABEL_24;
  v9 = (float *)((__int64 (*)(void))unk_2D83AC0)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddForce_0)(
             v8,
             0,
             *v9,
             v9[1],
             v9[2]);
  if ( *(_QWORD *)v3 == 0 )
    goto LABEL_22;
  v10 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( v10 == 0 )
    goto LABEL_22;
  if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_23;
  v11 = *v5;
  if ( v11 == 0 )
    goto LABEL_22;
  result = *(_QWORD *)(v10 + 40);
  if ( result == 0 )
    goto LABEL_22;
  if ( *(_QWORD *)(*(_QWORD *)result + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
  {
LABEL_24:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(result);
    return Photon_Pun_Demo_Asteroids_Asteroid__Update(v14);
  }
  v12 = (float *)((__int64 (*)(void))unk_2D83AC0)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__AddTorque_0)(
             v11,
             0,
             *v12,
             v12[1],
             v12[2]);
  if ( *(_QWORD *)v3 == 0 )
    goto LABEL_22;
  v13 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  if ( v13 == 0 )
    goto LABEL_22;
  if ( *(_DWORD *)(v13 + 24) <= 2u )
  {
LABEL_23:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_24;
  }
  result = *(_QWORD *)(v13 + 48);
  if ( result == 0 )
  {
LABEL_22:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    goto LABEL_23;
  }
  if ( *(_QWORD *)(*(_QWORD *)result + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
    goto LABEL_24;
  result = ((__int64 (*)(void))unk_2D83AC0)();
  *(_BYTE *)(a1 + 32) = *(_BYTE *)result;
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.Asteroid :: public void Update()
// RVA 0x56A9380-0x56A94AC
void __fastcall Photon_Pun_Demo_Asteroids_Asteroid__Update(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  float v4; // s8
  __int64 v5; // x0
  float v6; // s9
  __int64 v7; // x0
  __int64 v8; // x0
  float v9; // s2
  float v10; // s8
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x0

  if ( (unk_6E3FAAC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3FAAC = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 == 0 )
    goto LABEL_16;
  if ( *(_BYTE *)(v2 + 104) == 0 )
    return;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v3 == 0 )
    goto LABEL_16;
  v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
  v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( v5 == 0 )
    goto LABEL_16;
  v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_orthographicSize)(v5, 0);
  v7 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( v7 == 0 )
    goto LABEL_16;
  if ( fabsf(v4) <= (float)(v6 * ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_aspect)(v7, 0)) )
  {
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v8 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
      v10 = v9;
      v11 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
      if ( v11 != 0 )
      {
        if ( fabsf(v10) <= ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_orthographicSize)(v11, 0) )
          return;
        goto LABEL_12;
      }
    }
LABEL_16:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    Photon_Pun_Demo_Asteroids_Asteroid__OnCollisionEnter(v13);
    return;
  }
LABEL_12:
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
  Photon_Pun_PhotonNetwork__Destroy_0(v12);
}


// ===== Photon.Pun.Demo.Asteroids.Asteroid :: public void OnCollisionEnter(Collision collision)
// RVA 0x56A94AC-0x56A96AC
__int64 __fastcall Photon_Pun_Demo_Asteroids_Asteroid__OnCollisionEnter(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0

  v3 = result;
  if ( (unk_6E3FAAD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Bullet___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_DestroySpaceship);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bullet);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    unk_6E3FAAD = 1;
  }
  if ( *(_BYTE *)(v3 + 33) == 0 )
  {
    if ( a2 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_gameObject)(a2, 0);
      if ( v4 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__CompareTag)(
                v4,
                StringLiteral_Bullet,
                0)
            & 1) != 0 )
        {
          v5 = *(_QWORD *)(v3 + 40);
          if ( v5 != 0 )
          {
            if ( *(_BYTE *)(v5 + 104) == 0 )
              return Photon_Pun_Demo_Asteroids_Asteroid__DestroyAsteroidLocally(v3);
            v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_gameObject)(a2, 0);
            if ( v6 != 0 )
            {
              v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                     v6,
                     M_Method_UnityEngine_GameObject_GetComponent_Bullet___);
              if ( v7 != 0 )
              {
                v13 = *(_QWORD *)(v7 + 32);
                if ( *(_BYTE *)(v3 + 32) != 0 )
                  v14 = 2;
                else
                  v14 = 1;
                Photon_Pun_UtilityScripts_ScoreExtensions__AddScore(v13, v14, 0, v8, v9, v10, v11, v12);
                goto LABEL_31;
              }
            }
          }
        }
        else
        {
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_gameObject)(a2, 0);
          if ( v15 != 0 )
          {
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__CompareTag)(
                       v15,
                       StringLiteral_Player,
                       0);
            if ( (result & 1) == 0 )
              return result;
            v16 = *(_QWORD *)(v3 + 40);
            if ( v16 != 0 )
            {
              if ( *(_BYTE *)(v16 + 104) == 0 )
                return result;
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_gameObject)(a2, 0);
              if ( v17 != 0 )
              {
                v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                        v17,
                        M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
                v19 = M_Method_System_Array_Empty_object___;
                v20 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
                if ( v20 == 0 )
                {
                  ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
                  v20 = *(_QWORD *)(v19 + 56);
                }
                v21 = *(_QWORD *)(v20 + 16);
                if ( (*(_WORD *)(v21 + 309) & 1) == 0 )
                  v21 = ((__int64 (*)(void))unk_2DBCA18)();
                if ( *(_DWORD *)(v21 + 228) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v22 = *(_QWORD *)(*(_QWORD *)(v19 + 56) + 16LL);
                if ( (*(_WORD *)(v22 + 309) & 1) == 0 )
                  v22 = ((__int64 (*)(void))unk_2DBCA18)();
                if ( v18 != 0 )
                {
                  Photon_Pun_PhotonView__RPC(v18, StringLiteral_DestroySpaceship, 0, **(_QWORD **)(v22 + 184));
LABEL_31:
                  v23 = v3;
                  return Photon_Pun_Demo_Asteroids_Asteroid__DestroyAsteroidGlobally(v23);
                }
              }
            }
          }
        }
      }
    }
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_Asteroids_Asteroid__DestroyAsteroidGlobally(v23);
  }
  return result;
}


// ===== Photon.Pun.Demo.Asteroids.Asteroid :: private void DestroyAsteroidGlobally()
// RVA 0x56A96AC-0x56A9BB0
__int64 __fastcall Photon_Pun_Demo_Asteroids_Asteroid__DestroyAsteroidGlobally(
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
        __int64 a17,
        __int64 a18,
        __int64 a19,
        double Time,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        unsigned __int64 a24)
{
  int v17; // w8
  int v18; // w0
  int v19; // w20
  int v20; // w26
  float v21; // s10
  float v22; // s1
  float v23; // s11
  float v24; // s2
  float v25; // s12
  float v26; // s3
  float v27; // s13
  long double v28; // q0
  float v29; // s10
  float v30; // s1
  float v31; // s11
  float v32; // s2
  float v33; // s12
  float v34; // s0
  float v35; // s9
  float v36; // s8
  float v37; // s14
  long double v38; // q0
  float v39; // s10
  float v40; // s1
  float v41; // s11
  float v42; // s2
  float v43; // s12
  float v44; // s13
  __int64 v45; // x23
  __int64 v46; // x0
  __int64 v47; // x24
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x24
  __int64 v51; // x0
  __int64 v52; // x24
  __int64 v53; // x0
  __int64 v54; // x24
  float v55; // s0
  __int64 v56; // x4
  __int64 v57; // x5
  __int64 v58; // x6
  __int64 v59; // x7
  __int64 v60; // x19
  __int64 v62; // x0
  __int64 v63; // x0
  float v64; // [xsp+14h] [xbp+14h]

  if ( (unk_6E3FAAE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SmallAsteroid);
    unk_6E3FAAE = 1;
  }
  v17 = *(unsigned __int8 *)(a1 + 32);
  *(_BYTE *)(a1 + 33) = 1;
  if ( v17 != 0 && (v18 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(3, 6, 0)) >= 1 )
  {
    v19 = v18;
    v64 = (float)v18;
    v20 = 0;
    while ( 1 )
    {
      v21 = ((float (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
              0,
              0.0,
              (float)((float)((float)v20 * 360.0) / v64) * 0.017453,
              0.0);
      v23 = v22;
      v25 = v24;
      v27 = v26;
      if ( byte_6E343DF[6] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[6] = 1;
      }
      v28 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
              0,
              v21,
              v23,
              v25,
              v27,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
      v29 = *(float *)&v28;
      v31 = v30;
      v33 = v32;
      v34 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.5, 1.5);
      v35 = (float)(v29 * v34) * 300.0;
      v36 = (float)(v31 * v34) * 300.0;
      v37 = (float)(v33 * v34) * 300.0;
      v38 = ((long double (__fastcall *)(_QWORD))UnityEngine_Random__get_insideUnitSphere)(0);
      v39 = *(float *)&v38;
      v41 = v40;
      v43 = v42;
      v44 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 500.0, 1500.0);
      v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
      *((float *)&a23 + 1) = v35;
      a24 = __PAIR64__(LODWORD(v37), LODWORD(v36));
      v46 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a23 + 4);
      if ( v45 == 0 )
        break;
      v47 = v46;
      if ( v46 != 0 )
      {
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
        if ( v48 == 0 )
          goto LABEL_36;
      }
      if ( *(_DWORD *)(v45 + 24) == 0 )
        goto LABEL_35;
      *(_QWORD *)(v45 + 32) = v47;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 32, v47);
      *(float *)&a22 = v39 * v44;
      *((float *)&a22 + 1) = v41 * v44;
      *(float *)&a23 = v43 * v44;
      v49 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a22);
      v50 = v49;
      if ( v49 != 0 )
      {
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v49, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
        if ( v48 == 0 )
          goto LABEL_36;
      }
      if ( (*(_DWORD *)(v45 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_35;
      *(_QWORD *)(v45 + 40) = v50;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 40, v50);
      BYTE4(a21) = 0;
      v51 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a21 + 4);
      v52 = v51;
      if ( v51 != 0 )
      {
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v51, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
        if ( v48 == 0 )
          goto LABEL_36;
      }
      if ( *(_DWORD *)(v45 + 24) <= 2u )
        goto LABEL_35;
      *(_QWORD *)(v45 + 48) = v52;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 48, v52);
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Time = Photon_Pun_PhotonNetwork__get_Time();
      v53 = ((__int64 (__fastcall *)(_QWORD, double *))unk_2D83ABC)(unk_6E4F688, &Time);
      v54 = v53;
      if ( v53 != 0 )
      {
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v53, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
        if ( v48 == 0 )
          goto LABEL_36;
      }
      if ( (*(_DWORD *)(v45 + 24) & 0xFFFFFFFC) == 0 )
      {
LABEL_35:
        v48 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_36:
        v62 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v48);
        v46 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v62, 0);
        break;
      }
      *(_QWORD *)(v45 + 56) = v54;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 56, v54);
      v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v46 == 0 )
        break;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v46, 0);
      if ( byte_6E343DF[142] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[142] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( sqrtf((float)(v37 * v37) + (float)((float)(v35 * v35) + (float)(v36 * v36))) <= 0.00001
        && byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v55 = ((__n128 (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0).n128_f32[0];
      ((void (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
        0,
        0.0,
        (float)(v55 * 180.0) * 0.017453,
        0.0);
      Photon_Pun_PhotonNetwork__InstantiateRoomObject(StringLiteral_SmallAsteroid, 0, v45, 0, v56, v57, v58, v59);
      if ( v19 == ++v20 )
        goto LABEL_32;
    }
    v63 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v46);
    return Photon_Pun_Demo_Asteroids_Asteroid__DestroyAsteroidLocally(v63);
  }
  else
  {
LABEL_32:
    v60 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    return Photon_Pun_PhotonNetwork__Destroy_0(v60);
  }
}


// ===== Photon.Pun.Demo.Asteroids.Asteroid :: private void DestroyAsteroidLocally()
// RVA 0x56A9BB0-0x56A9C14
__int64 __fastcall Photon_Pun_Demo_Asteroids_Asteroid__DestroyAsteroidLocally(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x0

  if ( (unk_6E3FAAF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    unk_6E3FAAF = 1;
  }
  v2 = M_Method_UnityEngine_Component_GetComponent_Renderer___;
  *(_BYTE *)(a1 + 33) = 1;
  if ( ((__int64 (__fastcall *)(__int64, __int64))UnityEngine_Component__GetComponent_object_)(a1, v2) != 0 )
    JUMPOUT(0x62BB198);
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_Asteroids_Asteroid___ctor(v3);
}


// ===== Photon.Pun.Demo.Asteroids.Asteroid :: public void .ctor()
// RVA 0x56A9C14-0x56A9C1C
void Photon_Pun_Demo_Asteroids_Asteroid___ctor()
{
  JUMPOUT(0x62F49EC);
}


