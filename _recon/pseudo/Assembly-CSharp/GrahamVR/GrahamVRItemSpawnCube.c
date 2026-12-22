// ===== GrahamVR.GrahamVRItemSpawnCube :: private void Start()
// RVA 0x30581F8-0x30582F8
__int64 __fastcall GrahamVR_GrahamVRItemSpawnCube__Start(__int64 a1)
{
  __int64 v2; // x19
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E34F1F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_TextMeshPro___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IO_Path_TypeInfo);
    unk_6E34F1F = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
         a1,
         M_Method_UnityEngine_Component_GetComponentInChildren_TextMeshPro___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_System_IO_Path_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_IO_Path__GetFileName)(v4, 0);
    if ( v5 != 0 && (v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpper)(v5, 0), v2 != 0) )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v2 + 1368LL))(
               v2,
               v6,
               *(_QWORD *)(*(_QWORD *)v2 + 1376LL));
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRItemSpawnCube__OnTriggerEnter(v7);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRItemSpawnCube :: private void OnTriggerEnter(Collider other)
// RVA 0x30582F8-0x3058438
__int64 __fastcall GrahamVR_GrahamVRItemSpawnCube__OnTriggerEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 result; // x0
  __int64 v9; // x0

  if ( (unk_6E34F20 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_GrahamVRGrabPhysics___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRGrabPhysics___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_hand);
    unk_6E34F20 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
           a2,
           M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRGrabPhysics___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
      goto LABEL_13;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
           a2,
           M_Method_UnityEngine_Component_GetComponentInChildren_GrahamVRGrabPhysics___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
      goto LABEL_13;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a2, 0);
    if ( v6 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLower)(v6, 0);
      if ( v7 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v7, StringLiteral_hand, 0);
        if ( (result & 1) != 0 )
        {
LABEL_13:
          v9 = a1;
          return GrahamVR_GrahamVRItemSpawnCube__Spawn(v9);
        }
        return result;
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRItemSpawnCube__Spawn(v9);
}


// ===== GrahamVR.GrahamVRItemSpawnCube :: public void Spawn()
// RVA 0x3058438-0x3058C44
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_GrahamVRItemSpawnCube__Spawn(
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
        int a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23)
{
  float v24; // s0
  int v25; // w8
  _QWORD *v26; // x20
  __int64 v27; // x21
  __int64 v28; // x21
  __int64 v29; // x21
  __int64 v30; // x21
  __int64 v31; // x0
  float v32; // s1
  float v33; // s13
  float v34; // s1
  float v35; // s12
  float v36; // s2
  float v37; // s11
  float v38; // s3
  float v39; // s14
  float32x2_t v40; // d9
  float v41; // s8
  float32x2_t *v42; // x8
  float32x2_t v43; // d0
  float v44; // s8
  __int64 v45; // x0
  float v46; // s12
  float v47; // s1
  float v48; // s13
  float v49; // s2
  float v50; // s14
  float v51; // s0
  float *v52; // x8
  float v53; // s12
  float v54; // s8
  float v55; // s9
  long double v56; // q0
  float v57; // s1
  float v58; // s9
  float v59; // s2
  float v60; // s10
  float v61; // s1
  float v62; // s2
  float v63; // s14
  float *v64; // x8
  float v65; // s10
  float v66; // s8
  float v67; // s9
  float v68; // s13
  float v69; // s15
  float v70; // s8
  float v71; // s12
  float v72; // s9
  float v73; // s10
  float v74; // s11
  __int64 v75; // x0
  __int64 v76; // x8
  __int64 v77; // x21
  float v78; // s15
  unsigned __int64 v79; // x24
  __int64 v80; // x27
  __int128 v81; // q0
  __int128 v82; // q1
  __int64 v83; // x9
  __int64 v84; // x0
  __int64 v85; // x22
  float v86; // s8
  float v87; // s1
  float v88; // s9
  float v89; // s2
  float v90; // s10
  float *v91; // x8
  __int64 *v92; // x20
  __int64 v93; // x21
  __int64 v94; // x0
  __int64 v95; // x0
  __int64 v96; // x19
  __int64 v97; // x22
  __int64 v98; // x20
  __int64 v99; // x0
  __int64 v100; // x0
  float v101; // [xsp+4h] [xbp+4h]
  float v102; // [xsp+8h] [xbp+8h]
  float v103; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34F21 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRItemSpawnCube___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Weapons_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___32);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SpawnCube__No_Resources_prefab_called__);
    unk_6E34F21 = 1;
  }
  *(__int128 *)((char *)&a11 + 12) = 0u;
  a10 = 0u;
  a11 = 0u;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 80) )
  {
    v24 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v25 = *(unsigned __int8 *)(a1 + 48);
    *(float *)(a1 + 80) = v24 + *(float *)(a1 + 44);
    if ( v25 != 0 )
    {
      v26 = (_QWORD *)(a1 + 72);
      v27 = *(_QWORD *)(a1 + 72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) != 0 )
      {
        if ( *v26 == 0 )
          goto LABEL_85;
        v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                *v26,
                M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) == 0 )
          goto LABEL_20;
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
        {
          if ( v28 == 0 )
            goto LABEL_85;
          if ( *(_BYTE *)(v28 + 104) != 0 )
          {
            v29 = *v26;
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonNetwork__Destroy_0)(v29, 0);
          }
        }
        else
        {
LABEL_20:
          v30 = *v26;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v30, 0);
        }
        *v26 = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 72, 0);
      }
    }
    v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v31 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_eulerAngles)(v31, 0);
      v33 = ((float (__fastcall *)(_QWORD, double, float, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
              0,
              0.0,
              v32 * 0.017453,
              0.0);
      v35 = v34;
      v37 = v36;
      v39 = v38;
      v40.n64_u64[0] = *(unsigned __int64 *)(a1 + 52);
      v41 = *(float *)(a1 + 60);
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v42 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v43.n64_u64[0] = vsub_f32(v40, (float32x2_t)v42->n64_u64[0]).n64_u64[0];
      v44 = (float)((float)(v41 - v42[1].n64_f32[0]) * (float)(v41 - v42[1].n64_f32[0])) + vaddv_f32(vmul_f32(v43, v43));
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      *(float *)&a23 = v37;
      v102 = v33;
      v103 = v35;
      v101 = v39;
      if ( v44 >= 1.0e-10 )
      {
        if ( v45 == 0 )
          goto LABEL_85;
        v56 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v45, 0);
        v58 = v57;
        v60 = v59;
        v53 = *(float *)&v56
            + ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                0,
                v33,
                v35,
                v37,
                v39,
                *(float *)(a1 + 52),
                *(float *)(a1 + 56),
                *(float *)(a1 + 60));
        v54 = v58 + v61;
        v55 = v60 + v62;
      }
      else
      {
        if ( v45 == 0 )
          goto LABEL_85;
        v46 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v45, 0);
        v48 = v47;
        v50 = v49;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v51 = *(float *)(a1 + 40);
        v52 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v53 = v46 + (float)(v52[6] * v51);
        v54 = v48 + (float)(v52[7] * v51);
        v55 = v50 + (float)(v52[8] * v51);
      }
      if ( *(_BYTE *)(a1 + 64) != 0 )
      {
        v63 = v54;
        *((float *)&a23 + 1) = v55;
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v64 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v65 = v64[8] * 3.0;
        v66 = v64[6] * 3.0;
        v67 = v64[7] * 3.0;
        if ( byte_6E3446D[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
          v64 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        }
        v68 = v53;
        v69 = v53 + v66;
        v70 = v63 + v67;
        v71 = v64[11];
        v72 = *((float *)&a23 + 1) + v65;
        v73 = v64[9];
        v74 = v64[10];
        if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v75 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastAll)(
                0xFFFFFFFFLL,
                1,
                0,
                v69,
                v70,
                v72,
                v73,
                v74,
                v71,
                20.0);
        if ( v75 == 0 )
          goto LABEL_85;
        v53 = v68;
        v54 = v63;
        v76 = *(_QWORD *)(v75 + 24);
        v55 = *((float *)&a23 + 1);
        v77 = v75;
        if ( (int)v76 >= 1 )
        {
          v78 = 3.4028e38;
          v79 = 0;
          v80 = v75 + 32;
          while ( v79 < (unsigned int)v76 )
          {
            v81 = *(_OWORD *)v80;
            v82 = *(_OWORD *)(v80 + 16);
            v83 = *(_QWORD *)(v80 + 32);
            a13 = *(_DWORD *)(v80 + 40);
            a12 = v83;
            a10 = v81;
            a11 = v82;
            if ( ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a10, 0) < v78 )
            {
              v84 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a10, 0);
              if ( v84 == 0 )
                goto LABEL_85;
              v85 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                      v84,
                      M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRItemSpawnCube___);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v85, 0, 0) & 1) != 0 )
              {
                v78 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a10, 0);
                v86 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a10, 0);
                v88 = v87;
                v90 = v89;
                if ( byte_6E343E6[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  byte_6E343E6[0] = 1;
                }
                v91 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v53 = v86 + (float)(v91[6] * 0.05);
                v54 = v88 + (float)(v91[7] * 0.05);
                v55 = v90 + (float)(v91[8] * 0.05);
              }
            }
            LODWORD(v76) = *(_DWORD *)(v77 + 24);
            ++v79;
            v80 += 44;
            if ( (__int64)v79 >= (int)v76 )
              goto LABEL_54;
          }
          ((void (*)(void))unk_2D83BE8)();
          goto LABEL_85;
        }
      }
LABEL_54:
      v92 = (__int64 *)(a1 + 32);
      v93 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
              *(_QWORD *)(a1 + 32),
              M_Method_UnityEngine_Resources_Load_GameObject___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v93, 0, 0) & 1) != 0 )
      {
        if ( *v92 == 0 )
          goto LABEL_85;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(*v92, StringLiteral___45, 0) & 1) == 0 )
        {
          v94 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_Weapons_,
                  *v92,
                  0);
          v93 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Resources__Load_object_)(
                  v94,
                  M_Method_UnityEngine_Resources_Load_GameObject___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v93, 0, 0) & 1) != 0 )
          {
            v95 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_Weapons_,
                    *v92,
                    0);
            *v92 = v95;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v95);
          }
        }
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v93, 0, 0) & 1) != 0 )
      {
        v96 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral__SpawnCube__No_Resources_prefab_called__,
                *v92,
                StringLiteral___32,
                0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v96, 0);
        return;
      }
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
        goto LABEL_79;
      if ( v93 != 0 )
      {
        v97 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v93,
                M_Method_UnityEngine_GameObject_GetComponent_PhotonView___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v97, 0, 0) & 1) != 0 )
        {
          v98 = *v92;
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v99 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, float, float, float, float, float, float, float))Photon_Pun_PhotonNetwork__Instantiate)(
                  v98,
                  0,
                  0,
                  0,
                  v53,
                  v54,
                  v55,
                  v102,
                  v103,
                  *(float *)&a23,
                  v101);
LABEL_82:
          *(_QWORD *)(a1 + 72) = v99;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v99);
          return;
        }
LABEL_79:
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v99 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
                v93,
                M_Method_UnityEngine_Object_Instantiate_GameObject____2,
                v53,
                v54,
                v55,
                v102,
                v103,
                *(float *)&a23,
                v101);
        goto LABEL_82;
      }
    }
LABEL_85:
    v100 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamVRItemSpawnCube__OnMouseDown(v100);
  }
}


// ===== GrahamVR.GrahamVRItemSpawnCube :: private void OnMouseDown()
// RVA 0x3058C44-0x3058C48
// attributes: thunk
void __fastcall GrahamVR_GrahamVRItemSpawnCube__OnMouseDown(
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
        int a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23)
{
  GrahamVR_GrahamVRItemSpawnCube__Spawn(
    a1,
    a2,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a9,
    a10,
    a11,
    a12,
    a13,
    a14,
    a15,
    a16,
    a17,
    a18,
    a19,
    a20,
    a21,
    a22,
    a23);
}


// ===== GrahamVR.GrahamVRItemSpawnCube :: public void .ctor()
// RVA 0x3058C48-0x3058CFC
void __fastcall GrahamVR_GrahamVRItemSpawnCube___ctor(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x8
  int v4; // s1

  if ( (unk_6E34F22 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Weapons_Graham_AR);
    unk_6E34F22 = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_Weapons_Graham_AR;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v2 = byte_6E343DF[0];
  *(_BYTE *)(a1 + 48) = 1;
  *(_QWORD *)(a1 + 40) = 0x3F8000003EE66666LL;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v3 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *(_DWORD *)(v3 + 8);
  *(_QWORD *)(a1 + 52) = *(_QWORD *)v3;
  *(_DWORD *)(a1 + 60) = v4;
  JUMPOUT(0x62F49EC);
}


