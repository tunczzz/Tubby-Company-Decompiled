// ===== GrahamVR.GrahamVRLever :: public bool get_IsDown()
// RVA 0x3058CFC-0x3058D04
__int64 __fastcall GrahamVR_GrahamVRLever__get_IsDown(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 132);
}


// ===== GrahamVR.GrahamVRLever :: private void set_IsDown(bool value)
// RVA 0x3058D04-0x3058D0C
__int64 __fastcall GrahamVR_GrahamVRLever__set_IsDown(__int64 result, char a2)
{
  *(_BYTE *)(result + 132) = a2;
  return result;
}


// ===== GrahamVR.GrahamVRLever :: private bool get_Networked()
// RVA 0x3058D0C-0x3058DDC
__int64 __fastcall GrahamVR_GrahamVRLever__get_Networked(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E34F23 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34F23 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v3 != 0 )
    return *(_DWORD *)(v3 + 148) != 0;
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRLever__get_InControl(v5);
}


// ===== GrahamVR.GrahamVRLever :: private bool get_InControl()
// RVA 0x3058DDC-0x3058E1C
__int64 __fastcall GrahamVR_GrahamVRLever__get_InControl(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (GrahamVR_GrahamVRLever__get_Networked(a1) & 1) == 0 )
    return 1;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v2 != 0 )
    return *(_BYTE *)(v2 + 104) != 0;
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRLever__Awake(v4);
}


// ===== GrahamVR.GrahamVRLever :: private void Awake()
// RVA 0x3058E1C-0x30598EC
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_GrahamVRLever__Awake(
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
  __int64 Source; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 result; // x0
  __int64 v23; // x0
  float v24; // s0
  __int64 v25; // x0
  int v26; // s1
  int v27; // s2
  int32x2_t v28; // d0
  long double v29; // q1
  long double v30; // q2
  float v31; // s8
  float v32; // s9
  float v33; // s10
  float v34; // s11
  float v35; // s12
  float v36; // s13
  float v37; // s8
  float v38; // s9
  float v39; // s10
  float v40; // s2
  unsigned __int32 *v41; // x8
  int v42; // w8
  float *v43; // x8
  float v44; // s3
  float v45; // s4
  float v46; // s5
  float v47; // s8
  float v48; // s9
  float v49; // s10
  __int64 v50; // x0
  float32x2_t v51; // d1
  float v52; // s0
  __int64 v53; // x8
  float v54; // s9
  float v55; // s10
  int v56; // w8
  float v57; // s8
  float *v58; // x8
  float v59; // s12
  float v60; // s13
  float v61; // s11
  float v62; // s0
  float v63; // s0
  float v64; // s8
  float v65; // s0
  float v66; // s0
  float v67; // s1
  float v68; // s0
  float v69; // s0
  __int64 v70; // x0
  float v71; // s0
  __int64 v72; // x0
  int v73; // s1
  int v74; // s2
  float v75; // s0
  __int64 v76; // x0
  int v77; // s1
  int v78; // s2
  int v79; // s3
  float v80; // s0
  __int64 v81; // x0
  int v82; // s1
  int v83; // s2
  __int64 v84; // x20
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x21
  __int64 v89; // x22
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 v92; // kr00_8
  int v93; // s10
  float32x2_t v94; // d11
  float v95; // s12
  long double v96; // q0
  long double v97; // q2
  unsigned int v98; // s1
  float v99; // s0
  float v100; // s13
  int8x8_t v101; // d1
  int8x8_t v102; // d0
  double v103; // d0
  __int64 v104; // x0
  __int64 v105; // x21
  __int64 v106; // x0
  __int64 v107; // x0
  __int64 v108; // x0
  __int64 v109; // x8
  __int64 v110; // x21
  unsigned __int64 v111; // x26
  __int64 v112; // x22
  __int64 v113; // x0
  __int64 v114; // x0
  __int64 *v115; // x20
  __int64 v116; // x21
  __int64 v117; // x0
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x0
  __int64 v122; // x0
  __int64 v123; // x0
  __int64 v124; // x20
  __int64 v125; // x0
  float v126; // s1
  float v127; // s8
  int v128; // w8
  __int64 v129; // x0
  __int64 v130; // x0
  __int64 v131; // x1
  unsigned int v132; // [xsp+0h] [xbp+0h]
  unsigned int v133; // [xsp+10h] [xbp+10h]
  __int128 v134; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF
  __int64 v135; // [xsp+30h] [xbp+30h]
  __int64 v136; // [xsp+38h] [xbp+38h]
  __int64 v137; // [xsp+40h] [xbp+40h]
  __int64 v138; // [xsp+48h] [xbp+48h] BYREF
  __int128 v139; // [xsp+50h] [xbp+50h]
  gcc_va_list va; // [xsp+60h] [xbp+60h] OVERLAPPED BYREF

  va_start(va, a16);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  va_arg(va, _QWORD);
  *(_QWORD *)&v134 = va_arg(va, _QWORD);
  *((_QWORD *)&v134 + 1) = va_arg(va, _QWORD);
  v135 = va_arg(va, _QWORD);
  v136 = va_arg(va, _QWORD);
  v137 = va_arg(va, _QWORD);
  v138 = va_arg(va, _QWORD);
  *(_QWORD *)&v139 = va_arg(va, _QWORD);
  *((_QWORD *)&v139 + 1) = va_arg(va, _QWORD);
  va_end(va);
  if ( (unk_6E34F24 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_HingeJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34F24 = 1;
  }
  va_start(va, a16);
  Source = GrahamVR_GrahamVRLever__MakeSource(a1, 0);
  *(_QWORD *)(a1 + 224) = Source;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, Source);
  v18 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0 )
  {
    v19 = GrahamVR_GrahamVRLever__MakeSource(a1, 1);
    *(_QWORD *)(a1 + 232) = v19;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 232, v19);
    v20 = *(_QWORD *)(a1 + 232);
    if ( v20 == 0 )
      goto LABEL_121;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_clip)(v20, *(_QWORD *)(a1 + 112), 0);
  }
  v21 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0);
  if ( (result & 1) == 0 )
  {
    v23 = *(_QWORD *)(a1 + 40);
    if ( v23 == 0 )
      goto LABEL_121;
    v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
    v25 = *(_QWORD *)(a1 + 40);
    *(float *)(a1 + 184) = v24;
    *(_DWORD *)(a1 + 188) = v26;
    *(_DWORD *)(a1 + 192) = v27;
    if ( v25 == 0 )
      goto LABEL_121;
    v31 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
            v25,
            0,
            *(float *)(a1 + 64),
            *(float *)(a1 + 68),
            *(float *)(a1 + 72));
    v32 = *(float *)&v29;
    v33 = *(float *)&v30;
    v34 = *(float *)(a1 + 184);
    v35 = *(float *)(a1 + 188);
    v36 = *(float *)(a1 + 192);
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    v37 = v31 - v34;
    v38 = v32 - v35;
    v39 = v33 - v36;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v40 = sqrtf((float)(v39 * v39) + (float)((float)(v37 * v37) + (float)(v38 * v38)));
    if ( v40 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v41 = *(unsigned __int32 **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v28.n64_u32[0] = *v41;
      LODWORD(v29) = v41[1];
      LODWORD(v30) = v41[2];
    }
    else
    {
      v28.n64_f32[0] = v37 / v40;
      *(float *)&v29 = v38 / v40;
      *(float *)&v30 = v39 / v40;
    }
    *(_DWORD *)(a1 + 172) = v28.n64_u32[0];
    *(_DWORD *)(a1 + 176) = LODWORD(v29);
    v42 = byte_6E343E6[0];
    *(_DWORD *)(a1 + 180) = LODWORD(v30);
    if ( v42 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      v28.n64_u32[0] = *(_DWORD *)(a1 + 172);
      LODWORD(v29) = *(_DWORD *)(a1 + 176);
      LODWORD(v30) = *(_DWORD *)(a1 + 180);
      byte_6E343E6[0] = 1;
    }
    v43 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v44 = v43[7];
    v45 = v43[8];
    v46 = v43[6];
    v47 = (float)(v44 * *(float *)&v30) - (float)(v45 * *(float *)&v29);
    v48 = (float)(v45 * v28.n64_f32[0]) - (float)(v46 * *(float *)&v30);
    v49 = (float)(v46 * *(float *)&v29) - (float)(v44 * v28.n64_f32[0]);
    *(float *)(a1 + 160) = v47;
    *(float *)(a1 + 164) = v48;
    *(float *)(a1 + 168) = v49;
    if ( (float)((float)(v49 * v49) + (float)((float)(v47 * v47) + (float)(v48 * v48))) < 0.000001 )
    {
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v50 == 0 )
        goto LABEL_121;
      v47 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v50, 0);
      v48 = *(float *)&v29;
      *(float *)(a1 + 160) = v47;
      *(_DWORD *)(a1 + 164) = LODWORD(v29);
      v49 = *(float *)&v30;
      *(_DWORD *)(a1 + 168) = LODWORD(v30);
    }
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v28.n64_f32[0] = sqrtf((float)(v49 * v49) + (float)((float)(v47 * v47) + (float)(v48 * v48)));
    if ( v28.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v53 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v51.n64_u64[0] = *(unsigned __int64 *)v53;
      v52 = *(float *)(v53 + 8);
    }
    else
    {
      *(_QWORD *)&v30 = *(_QWORD *)(a1 + 160);
      v51.n64_u64[0] = vdiv_f32(*(float32x2_t *)&v30, vdup_lane_s32(v28, 0)).n64_u64[0];
      v52 = *(float *)(a1 + 168) / v28.n64_f32[0];
    }
    v54 = *(float *)(a1 + 172);
    v55 = *(float *)(a1 + 176);
    v56 = byte_6E343E6[0];
    v57 = *(float *)(a1 + 180);
    *(float32x2_t *)(a1 + 160) = v51;
    *(float *)(a1 + 168) = v52;
    if ( v56 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v58 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v59 = v58[6];
    v60 = v58[7];
    v61 = v58[8];
    if ( byte_6E3446D[4] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[4] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    *(_QWORD *)&v29 = 0;
    v62 = sqrtf(
            (float)((float)(v57 * v57) + (float)((float)(v54 * v54) + (float)(v55 * v55)))
          * (float)((float)(v61 * v61) + (float)((float)(v59 * v59) + (float)(v60 * v60))));
    if ( v62 >= 1.0e-15 )
    {
      LODWORD(v30) = -1.0;
      v63 = (float)((float)(v57 * v61) + (float)((float)(v54 * v59) + (float)(v55 * v60))) / v62;
      LODWORD(v29) = 1.0;
      if ( v63 <= 1.0 )
        *(float *)&v29 = v63;
      if ( v63 >= -1.0 )
        v64 = *(float *)&v29;
      else
        v64 = -1.0;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v65 = ((double (__fastcall *)(double, long double, long double))acos)(v64, v29, v30);
      *(float *)&v29 = v65 * 57.296;
    }
    v66 = 90.0 - *(float *)&v29;
    v67 = 160.0;
    v68 = v66 + v66;
    if ( v68 <= 160.0 )
      v67 = v68;
    if ( v68 >= 30.0 )
      v69 = v67;
    else
      v69 = 30.0;
    *(float *)(a1 + 60) = v69;
    v70 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v70 == 0 )
      goto LABEL_121;
    v71 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformDirection)(
            v70,
            0,
            *(float *)(a1 + 160),
            *(float *)(a1 + 164),
            *(float *)(a1 + 168));
    v72 = *(_QWORD *)(a1 + 40);
    *(float *)(a1 + 48) = v71;
    *(_DWORD *)(a1 + 52) = v73;
    *(_DWORD *)(a1 + 56) = v74;
    if ( v72 == 0 )
      goto LABEL_121;
    v75 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v72, 0);
    v76 = *(_QWORD *)(a1 + 40);
    *(float *)(a1 + 196) = v75;
    *(_DWORD *)(a1 + 200) = v77;
    *(_DWORD *)(a1 + 204) = v78;
    *(_DWORD *)(a1 + 208) = v79;
    if ( v76 == 0 )
      goto LABEL_121;
    v80 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v76, 0);
    v81 = *(_QWORD *)(a1 + 40);
    *(float *)(a1 + 212) = v80;
    *(_DWORD *)(a1 + 216) = v82;
    *(_DWORD *)(a1 + 220) = v83;
    if ( v81 == 0 )
      goto LABEL_121;
    v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v81,
            M_Method_UnityEngine_Component_GetComponent_Collider___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v84, 0, 0) & 1) != 0 )
    {
      v85 = *(_QWORD *)(a1 + 40);
      if ( v85 == 0 )
        goto LABEL_121;
      v86 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v85, 0);
      if ( v86 == 0 )
        goto LABEL_121;
      v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v86,
              M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
      if ( *(_QWORD *)(a1 + 40) == 0 )
        goto LABEL_121;
      v84 = v87;
      v88 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponent_object_)(
              *(_QWORD *)(a1 + 40),
              M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v88, 0, 0) & 1) != 0 )
      {
        if ( v88 == 0 )
          goto LABEL_121;
        v89 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v88, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v89, 0, 0) & 1) != 0 )
        {
          v90 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v88, 0);
          if ( v90 == 0 )
            goto LABEL_121;
          ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(&v138, v90, 0);
          v91 = *(_QWORD *)(a1 + 40);
          if ( v91 == 0 )
            goto LABEL_121;
          v92 = v138;
          v93 = v139;
          v94.n64_u64[0] = *(unsigned __int64 *)((char *)&v139 + 4);
          v95 = *((float *)&v139 + 3);
          v96 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v91, 0);
          v132 = v98;
          v133 = LODWORD(v96);
          if ( v84 == 0 )
            goto LABEL_121;
          v99 = fabsf(*(float *)&v97);
          LODWORD(v97) = v93;
          if ( v99 < 0.0001 )
            v99 = 0.0001;
          v100 = 0.025 / v99;
          ((void (__fastcall *)(__int64, _QWORD, float, float, long double))UnityEngine_BoxCollider__set_center)(
            v84,
            0,
            *(float *)&v92,
            *((float *)&v92 + 1),
            v97);
          v101.n64_u64[0] = vdup_n_s32(0x38D1B717u).n64_u64[0];
          v102.n64_u64[0] = vabs_f32((float32x2_t)__PAIR64__(v132, v133)).n64_u64[0];
          v103 = vadd_f32(
                   vadd_f32(v94, v94),
                   vdiv_f32(vdup_n_s32(0x3CCCCCCDu), vbsl_s8(vcgt_f32(v101, v102), v101, v102))).n64_f64[0];
          ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_BoxCollider__set_size)(
            v84,
            0,
            v103,
            *((float *)&v103 + 1),
            (float)(v95 + v95) + v100);
        }
      }
    }
    v104 = *(_QWORD *)(a1 + 40);
    if ( v104 != 0 )
    {
      v105 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
               v104,
               M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v105, 0, 0) & 1) != 0 )
      {
        v106 = *(_QWORD *)(a1 + 40);
        if ( v106 == 0 )
          goto LABEL_121;
        v107 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v106, 0);
        if ( v107 == 0 )
          goto LABEL_121;
        v105 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                 v107,
                 M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
      }
      if ( v105 != 0 )
      {
        *(_BYTE *)(v105 + 32) = 1;
        v108 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                 a1,
                 1,
                 M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
        if ( v108 != 0 )
        {
          v109 = *(_QWORD *)(v108 + 24);
          v110 = v108;
          if ( (int)v109 >= 1 )
          {
            v111 = 0;
            while ( v111 < (unsigned int)v109 )
            {
              v112 = *(_QWORD *)(v110 + 32 + 8 * v111);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v108 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v112, v84, 0);
              if ( (v108 & 1) != 0 )
              {
                if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                v108 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                         v84,
                         v112,
                         1,
                         0);
              }
              LODWORD(v109) = *(_DWORD *)(v110 + 24);
              if ( (__int64)++v111 >= (int)v109 )
                goto LABEL_98;
            }
            goto LABEL_122;
          }
LABEL_98:
          v113 = *(_QWORD *)(a1 + 40);
          if ( v113 != 0 )
          {
            v114 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                     v113,
                     M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
            *(_QWORD *)(a1 + 152) = v114;
            v115 = (__int64 *)(a1 + 152);
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v114);
            v116 = *(_QWORD *)(a1 + 152);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v116, 0, 0) & 1) != 0 )
            {
              v117 = *(_QWORD *)(a1 + 40);
              if ( v117 == 0 )
                goto LABEL_121;
              v118 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v117, 0);
              if ( v118 == 0 )
                goto LABEL_121;
              v119 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                       v118,
                       M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
              *v115 = v119;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v119);
            }
            if ( *v115 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_mass)(
                *v115,
                0,
                *(float *)(a1 + 128));
              v120 = *(_QWORD *)(a1 + 152);
              if ( v120 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_useGravity)(v120, 0, 0);
                if ( *v115 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_angularDamping)(
                    *v115,
                    0,
                    6.0);
                  if ( *v115 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_linearDamping)(
                      *v115,
                      0,
                      2.0);
                    if ( *v115 != 0 )
                    {
                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_interpolation)(
                        *v115,
                        1,
                        0);
                      GrahamVR_GrahamVRLever__SetAngle(a1, 1, *(float *)(a1 + 60) * 0.5);
                      v121 = *(_QWORD *)(a1 + 40);
                      if ( v121 != 0 )
                      {
                        v122 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v121, 0);
                        if ( v122 != 0 )
                        {
                          v123 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                   v122,
                                   M_Method_UnityEngine_GameObject_AddComponent_HingeJoint___);
                          if ( v123 != 0 )
                          {
                            v124 = v123;
                            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Joint__set_autoConfigureConnectedAnchor)(
                              v123,
                              1,
                              0);
                            if ( byte_6E343DF[0] == 0 )
                            {
                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                              byte_6E343DF[0] = 1;
                            }
                            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Joint__set_anchor)(
                              v124,
                              0,
                              **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL),
                              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 4LL),
                              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 8LL));
                            v125 = *(_QWORD *)(a1 + 40);
                            if ( v125 != 0 )
                            {
                              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformDirection)(
                                v125,
                                0,
                                *(float *)(a1 + 160),
                                *(float *)(a1 + 164),
                                *(float *)(a1 + 168));
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__set_axis)(v124, 0);
                              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_HingeJoint__set_useLimits)(
                                v124,
                                1,
                                0);
                              v126 = *(float *)(a1 + 60);
                              va_end(va);
                              va_start(va, a16);
                              ((void (__fastcall *)(__va_list_tag *, _QWORD, float))UnityEngine_JointLimits__set_min)(
                                va,
                                0,
                                v126 * -0.5);
                              ((void (__fastcall *)(__va_list_tag *, _QWORD, float))UnityEngine_JointLimits__set_max)(
                                va,
                                0,
                                *(float *)(a1 + 60) * 0.5);
                              v127 = 0.0;
                              ((void (__fastcall *)(__va_list_tag *, _QWORD, double))UnityEngine_JointLimits__set_bounciness)(
                                va,
                                0,
                                0.0);
                              v134 = *(_OWORD *)&va[0].__stack;
                              *(__int128 *)((char *)&v134 + 12) = *(_OWORD *)((char *)&va[0].__gr_top + 4);
                              ((void (__fastcall *)(__int64, __int128 *, _QWORD))UnityEngine_HingeJoint__set_limits)(
                                v124,
                                &v134,
                                0);
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Joint__set_enablePreprocessing)(
                                v124,
                                0,
                                0);
                              v128 = *(unsigned __int8 *)(a1 + 80);
                              *(_BYTE *)(a1 + 132) = v128;
                              if ( v128 != 0 )
                                v127 = *(float *)(a1 + 60);
                              *(float *)(a1 + 148) = v127;
                              *(float *)(a1 + 136) = v127;
                              *(float *)(a1 + 140) = v127;
                              GrahamVR_GrahamVRLever__SetAngle(a1, 1, v127);
                              v129 = *(_QWORD *)(a1 + 152);
                              if ( v129 != 0 )
                              {
                                result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
                                           v129,
                                           1,
                                           0);
                                *(_DWORD *)(a1 + 264) = *(unsigned __int8 *)(a1 + 132);
                                return result;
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
LABEL_121:
    v108 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_122:
    v130 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v108);
    return GrahamVR_GrahamVRLever__MakeSource(v130, v131);
  }
  return result;
}


// ===== GrahamVR.GrahamVRLever :: private AudioSource MakeSource(bool loop)
// RVA 0x30598EC-0x30599B4
__int64 __fastcall GrahamVR_GrahamVRLever__MakeSource(__int64 a1, char a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v8; // x0
  __int64 v9; // x1
  float v10; // s0

  if ( (unk_6E34F25 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    unk_6E34F25 = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v4 != 0
    && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
               v4,
               M_Method_UnityEngine_GameObject_AddComponent_AudioSource___)) != 0 )
  {
    v6 = v5;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(v5, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_loop)(v6, a2 & 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(v6, 0, 1.0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(v6, 1, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(v6, 0, 1.0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(v6, 0, 18.0);
    return v6;
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRLever__SetAngle(v8, v9, v10);
  }
}


// ===== GrahamVR.GrahamVRLever :: private void SetAngle(float a, bool teleport)
// RVA 0x30599B4-0x3059C3C
__int64 __fastcall GrahamVR_GrahamVRLever__SetAngle(__int64 a1, char a2, float a3)
{
  long double v6; // q0
  float v7; // s8
  float v8; // s9
  float v9; // s11
  unsigned __int32 v10; // s1
  int32x4_t v11; // q2
  float v12; // s3
  float v13; // s0
  int32x4_t v14; // q18
  float v15; // s10
  float v16; // s1
  float v17; // s9
  int8x16_t v18; // q3
  float v19; // s2
  float v20; // s8
  float32x4_t v21; // q4
  int8x16_t v22; // q6
  float32x4_t v23; // q5
  int8x16_t v24; // q4
  float32x4_t v25; // q5
  float32x4_t v26; // q7
  float32x4_t v27; // q5
  float32x4_t v28; // q7
  float32x4_t v29; // q6
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x20
  __int64 result; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  int32x4_t v38; // [xsp+0h] [xbp+0h]
  unsigned __int32 v39; // [xsp+10h] [xbp+10h]
  unsigned __int32 v40; // [xsp+20h] [xbp+20h]
  float v41; // [xsp+30h] [xbp+30h]
  float32x4_t v42; // [xsp+30h] [xbp+30h]

  if ( (unk_6E34F26 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F26 = 1;
  }
  v6 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
         0,
         a3,
         *(float *)(a1 + 160),
         *(float *)(a1 + 164),
         *(float *)(a1 + 168));
  v7 = *(float *)(a1 + 184);
  v8 = *(float *)(a1 + 188);
  v9 = *(float *)(a1 + 192);
  v39 = LODWORD(v6);
  v40 = v10;
  v38 = v11;
  v41 = v12;
  v13 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v14 = v38;
  v15 = v7 + v13;
  v17 = v8 + v16;
  v18 = *(int8x16_t *)(a1 + 196);
  v20 = v9 + v19;
  v14.n128_u32[1] = v39;
  v21 = v18;
  v22 = vmulq_n_f32(v18, v41);
  v14.n128_u32[2] = v40;
  v21.n128_u32[3] = HIDWORD(*(_QWORD *)(a1 + 196));
  v23 = v14;
  v23.n128_u32[3] = v40;
  v24 = vmulq_f32(v23, v21);
  v25 = vextq_s8(vdupq_laneq_s32(v18, 3), v18, 4u);
  v26 = v14;
  v18.n128_u32[3] = *(_QWORD *)(a1 + 204);
  v26.n128_u32[3] = v39;
  v27 = vmulq_f32(v26, v25);
  v28 = vzip2q_s32(vzip1q_s32(v24, vextq_s8(v24, v24, 0xCu)), v24);
  v24.n128_u32[3] = vsubq_f32(vsubq_f32(v22, v27), v24).n128_u32[3];
  v29 = vaddq_f32(vaddq_f32(vuzp2q_s32(vextq_s8(v22, v22, 4u), v22), v27), v28);
  v29.n128_u32[3] = v24.n128_u32[3];
  v42 = vsubq_f32(v29, vmulq_f32(vrev64q_s32(vuzp1q_s32(v14, vzip1q_s32(v14, v14))), v18));
  if ( (a2 & 1) == 0 )
  {
    v30 = *(_QWORD *)(a1 + 152);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v30, 0, 0) & 1) == 0 )
    {
      v31 = *(_QWORD *)(a1 + 152);
      if ( v31 == 0 )
      {
LABEL_20:
        v37 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRLever__MeasureAngle(v37);
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v31, 0) & 1) != 0 )
      {
        v32 = *(_QWORD *)(a1 + 152);
        if ( v32 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__MovePosition)(
            v32,
            0,
            v15,
            v17,
            v20);
          if ( *(_QWORD *)(a1 + 152) != 0 )
            JUMPOUT(0x637E658);
        }
        goto LABEL_20;
      }
    }
  }
  v33 = *(_QWORD *)(a1 + 40);
  if ( v33 == 0 )
    goto LABEL_20;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v33,
    0,
    v15,
    v17,
    v20,
    v42.n128_f32[1],
    v42.n128_f32[2]);
  v34 = *(_QWORD *)(a1 + 152);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0);
  if ( (result & 1) != 0 )
  {
    v36 = *(_QWORD *)(a1 + 152);
    if ( v36 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
        v36,
        0,
        v15,
        v17,
        v20);
      if ( *(_QWORD *)(a1 + 152) != 0 )
        JUMPOUT(0x637E018);
    }
    goto LABEL_20;
  }
  return result;
}


// ===== GrahamVR.GrahamVRLever :: private float MeasureAngle()
// RVA 0x3059C3C-0x3059CC4
__int64 __fastcall GrahamVR_GrahamVRLever__MeasureAngle(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  float v4; // s1
  float v5; // s2
  __int64 v6; // x0
  float v7; // s8
  float v8; // s9
  float v9; // s10
  long double v10; // q0
  float v11; // s1
  float v12; // s2
  __int64 v14; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0
    && (((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
          v2,
          0,
          *(float *)(a1 + 64),
          *(float *)(a1 + 68),
          *(float *)(a1 + 72)),
        (v6 = *(_QWORD *)(a1 + 40)) != 0) )
  {
    v7 = v3;
    v8 = v4;
    v9 = v5;
    v10 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
    return ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2F7474C)(
             0,
             *(float *)(a1 + 172),
             *(float *)(a1 + 176),
             *(float *)(a1 + 180),
             v7 - *(float *)&v10,
             v8 - v11,
             v9 - v12);
  }
  else
  {
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRLever__HeldBy(v14);
  }
}


// ===== GrahamVR.GrahamVRLever :: private GrahamVRGrabPhysics HeldBy()
// RVA 0x3059CC4-0x3059FCC
__int64 __fastcall GrahamVR_GrahamVRLever__HeldBy(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  int v4; // w8
  __int64 v5; // x21
  __int64 v6; // x20
  int v7; // w8
  unsigned int v8; // w27
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 v15; // x0
  __int64 v16; // x23
  __int64 v17; // x8
  unsigned __int64 v18; // x25
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x22
  __int64 v25; // x0

  if ( (unk_6E34F27 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F27 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 248) )
  {
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v4 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *(float *)(a1 + 248) = v3 + 2.0;
    if ( v4 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
           0,
           0,
           M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
           v6,
           M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    if ( v5 == 0 )
      goto LABEL_41;
    v7 = *(_DWORD *)(v5 + 24);
    if ( v7 >= 1 )
    {
      v8 = 0;
      while ( v8 < v7 )
      {
        v9 = v5 + 8LL * (int)v8;
        v10 = *(_QWORD *)(v9 + 32);
        if ( v10 == 0 )
          goto LABEL_41;
        v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                *(_QWORD *)(v9 + 32),
                M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0);
        if ( (v2 & 1) != 0 )
        {
          if ( v6 == 0 )
            goto LABEL_41;
          v12 = *(_QWORD *)(v6 + 16);
          v13 = M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__;
          ++*(_DWORD *)(v6 + 28);
          if ( v12 == 0 )
            goto LABEL_41;
          v14 = *(int *)(v6 + 24);
          if ( (unsigned int)v14 >= *(_DWORD *)(v12 + 24) )
          {
            v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                   v6,
                   v10,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 32) + 192LL) + 112LL));
          }
          else
          {
            v15 = v12 + 8 * v14;
            *(_DWORD *)(v6 + 24) = v14 + 1;
            *(_QWORD *)(v15 + 32) = v10;
            v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v10);
          }
        }
        v7 = *(_DWORD *)(v5 + 24);
        if ( (int)++v8 >= v7 )
          goto LABEL_20;
      }
      goto LABEL_42;
    }
LABEL_20:
    if ( v6 == 0 )
      goto LABEL_41;
    *(_QWORD *)(a1 + 240) = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
                              v6,
                              M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
    v2 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(a1 + 240);
  }
  v16 = *(_QWORD *)(a1 + 240);
  if ( v16 == 0 )
  {
LABEL_41:
    v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
LABEL_42:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    return GrahamVR_GrahamVRLever__FixedUpdate(v25);
  }
  v17 = *(_QWORD *)(v16 + 24);
  if ( (int)v17 >= 1 )
  {
    v18 = 0;
    while ( v18 < (unsigned int)v17 )
    {
      v19 = *(_QWORD *)(v16 + 32 + 8 * v18);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
      if ( (v2 & 1) != 0 )
      {
        if ( v19 == 0 )
          goto LABEL_41;
        if ( *(_BYTE *)(v19 + 120) != 0 )
        {
          v20 = *(_QWORD *)(v19 + 112);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
          if ( (v2 & 1) != 0 )
          {
            v2 = *(_QWORD *)(v19 + 112);
            if ( v2 == 0 )
              goto LABEL_41;
            v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v2, 0);
            v22 = *(_QWORD *)(a1 + 152);
            v23 = v21;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v23, v22, 0);
            if ( (v2 & 1) != 0 )
              return v19;
          }
        }
      }
      LODWORD(v17) = *(_DWORD *)(v16 + 24);
      if ( (__int64)++v18 >= (int)v17 )
        return 0;
    }
    goto LABEL_42;
  }
  return 0;
}


// ===== GrahamVR.GrahamVRLever :: private void FixedUpdate()
// RVA 0x3059FCC-0x305A34C
__int64 __fastcall GrahamVR_GrahamVRLever__FixedUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x20
  float v11; // s0
  float v12; // s1
  float v13; // s2
  float v14; // s0
  __int64 v15; // x0
  char v16; // w0
  float v17; // s8
  float v18; // s9
  float v19; // s9
  long double v20; // q0
  float v21; // s0
  float v22; // s10
  float v23; // s2
  float v24; // s0
  float v25; // s1
  __int64 v26; // x20
  __int64 v27; // x8
  float v28; // s0
  int v29; // w10
  bool v30; // zf
  __int64 v31; // x0

  if ( (unk_6E34F28 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F28 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 152);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      v5 = GrahamVR_GrahamVRLever__HeldBy(a1);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
      {
        v6 = *(_QWORD *)(a1 + 256);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0
          && (GrahamVR_GrahamVRLever__get_Networked(a1) & 1) != 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
          if ( v7 == 0 )
            goto LABEL_63;
          if ( *(_BYTE *)(v7 + 104) == 0 )
          {
            v8 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
            if ( v8 == 0 )
              goto LABEL_63;
            ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonView__RequestOwnership)(v8, 0);
          }
        }
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
      {
        v9 = *(_QWORD *)(a1 + 256);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
          *(_BYTE *)(a1 + 132) = *(float *)(a1 + 136) > (float)(*(float *)(a1 + 60) * 0.5);
      }
      *(_QWORD *)(a1 + 256) = v5;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v5);
      v10 = *(_QWORD *)(a1 + 256);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
      {
        GrahamVR_GrahamVRLever__MeasureAngle(a1);
        v12 = *(float *)(a1 + 60);
        if ( v11 <= v12 )
          v13 = v11;
        else
          v13 = *(float *)(a1 + 60);
        if ( v11 >= 0.0 )
          v14 = v13;
        else
          v14 = 0.0;
        *(float *)(a1 + 136) = v14;
        if ( v14 >= (float)(v12 * 0.97) )
        {
          *(_BYTE *)(a1 + 132) = 1;
        }
        else if ( v14 <= (float)(v12 * 0.03) )
        {
          *(_BYTE *)(a1 + 132) = 0;
        }
      }
      else
      {
        v15 = *(_QWORD *)(a1 + 152);
        if ( v15 == 0 )
          goto LABEL_63;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v15, 1, 0);
        v16 = GrahamVR_GrahamVRLever__get_InControl(a1);
        v17 = *(float *)(a1 + 136);
        if ( (v16 & 1) != 0 )
        {
          if ( *(_BYTE *)(a1 + 132) != 0 )
            v18 = *(float *)(a1 + 60);
          else
            v18 = 0.0;
          v22 = *(float *)(a1 + 124);
          v23 = v22 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
          v24 = -v23;
          v25 = vabds_f32(v18, v17);
          if ( (float)(v18 - v17) >= 0.0 )
            v24 = v23;
          v21 = v17 + v24;
          if ( v25 <= v23 )
            v21 = v18;
        }
        else
        {
          v19 = *(float *)(a1 + 140);
          v20 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float))UnityEngine_Mathf__SmoothDamp_0)(
            a1 + 144,
            0,
            v17,
            v19,
            0.06,
            INFINITY,
            *(float *)&v20);
        }
        *(float *)(a1 + 136) = v21;
        GrahamVR_GrahamVRLever__SetAngle(a1, 0, v21);
      }
      v26 = *(_QWORD *)(a1 + 88);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0) & 1) == 0
        || *(_BYTE *)(a1 + 268) != 0 && *(unsigned __int8 *)(a1 + 269) == *(unsigned __int8 *)(a1 + 132) )
      {
        goto LABEL_61;
      }
      v27 = *(_QWORD *)(a1 + 88);
      if ( v27 != 0 )
      {
        v28 = 0.0;
        v29 = *(unsigned __int8 *)(a1 + 132);
        v30 = *(unsigned __int8 *)(a1 + 81) == v29;
        *(_BYTE *)(a1 + 269) = v29;
        *(_BYTE *)(a1 + 268) = 1;
        if ( v30 )
          v28 = 1.0;
        *(float *)(v27 + 32) = v28;
LABEL_61:
        v31 = a1;
        return GrahamVR_GrahamVRLever__UpdateAudio(v31);
      }
LABEL_63:
      v31 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRLever__UpdateAudio(v31);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRLever :: private void UpdateAudio()
// RVA 0x305A34C-0x305A658
void __fastcall GrahamVR_GrahamVRLever__UpdateAudio(__int64 a1)
{
  float v2; // s0
  float v3; // s1
  int v4; // w21
  int v5; // w23
  __int64 v6; // x20
  char v7; // w0
  __int64 *v8; // x8
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x20
  float v14; // s10
  float v15; // s11
  float v16; // s0
  __int64 v17; // x20
  float v18; // s9
  float v19; // s12
  float v20; // s8
  float v21; // s0
  float v22; // s1
  float v23; // s0
  float v24; // s3
  long double v25; // q0
  float v26; // s1
  __int64 v27; // x0
  float v28; // s0
  float v29; // s1

  if ( (unk_6E34F2A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F2A = 1;
  }
  v2 = *(float *)(a1 + 60);
  v3 = *(float *)(a1 + 136);
  if ( v3 >= (float)(v2 * 0.97) )
  {
    if ( *(_DWORD *)(a1 + 264) != 2 )
    {
      v4 = 0;
      v5 = 1;
      goto LABEL_24;
    }
    v6 = *(_QWORD *)(a1 + 104);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
    v8 = (__int64 *)(a1 + 96);
    v5 = 1;
    if ( (v7 & 1) != 0 )
      v8 = (__int64 *)(a1 + 104);
    goto LABEL_14;
  }
  if ( v3 > (float)(v2 * 0.03) )
  {
    v4 = 1;
    v5 = 2;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(a1 + 264) == 2 )
  {
    v5 = 0;
    v8 = (__int64 *)(a1 + 96);
LABEL_14:
    v9 = *v8;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 224);
      v11 = ((__int64 (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.95, 1.05);
      if ( v10 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_pitch)(v10, 0);
      v11 = *(_QWORD *)(a1 + 224);
      if ( v11 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, __int64, _QWORD, float))UnityEngine_AudioSource__PlayOneShot_0)(
        v11,
        v9,
        0,
        *(float *)(a1 + 120));
    }
    GrahamVR_GrahamVRLever__Buzz(*(_QWORD *)(a1 + 256), 0.7, 0.08);
    goto LABEL_23;
  }
  v5 = 0;
LABEL_23:
  v4 = 0;
LABEL_24:
  v12 = M_UnityEngine_Object_TypeInfo;
  v13 = *(_QWORD *)(a1 + 232);
  *(_DWORD *)(a1 + 264) = v5;
  if ( *(_DWORD *)(v12 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) == 0 )
    goto LABEL_51;
  v14 = *(float *)(a1 + 136);
  v15 = *(float *)(a1 + 148);
  v11 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
  v17 = *(_QWORD *)(a1 + 232);
  if ( v17 != 0 )
  {
    v18 = v16;
    v19 = 0.0;
    v20 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_AudioSource__get_volume)(*(_QWORD *)(a1 + 232), 0);
    if ( v4 != 0 )
    {
      v21 = (float)(vabds_f32(v14, v15) / fmaxf(v18, 0.0001)) / 150.0;
      v22 = 1.0;
      if ( v21 <= 1.0 )
        v22 = v21;
      if ( v21 >= 0.0 )
        v23 = v22;
      else
        v23 = 0.0;
      v19 = (float)(v23 * *(float *)(a1 + 120)) * 0.6;
    }
    v24 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0) * 5.0;
    *(float *)&v25 = -v24;
    v26 = vabds_f32(v19, v20);
    if ( (float)(v19 - v20) >= 0.0 )
      *(float *)&v25 = v24;
    *(float *)&v25 = v20 + *(float *)&v25;
    if ( v26 <= v24 )
      *(float *)&v25 = v19;
    ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_AudioSource__set_volume)(v17, 0, v25);
    v11 = *(_QWORD *)(a1 + 232);
    if ( v11 != 0 )
    {
      if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v11, 0) <= 0.01 )
        goto LABEL_43;
      v11 = *(_QWORD *)(a1 + 232);
      if ( v11 == 0 )
        goto LABEL_52;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v11, 0) & 1) != 0 )
      {
LABEL_43:
        v11 = *(_QWORD *)(a1 + 232);
        if ( v11 != 0 )
        {
          if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v11, 0) > 0.01 )
            goto LABEL_51;
          v11 = *(_QWORD *)(a1 + 232);
          if ( v11 == 0 )
            goto LABEL_52;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v11, 0) & 1) == 0 )
          {
LABEL_51:
            *(_DWORD *)(a1 + 148) = *(_DWORD *)(a1 + 136);
            return;
          }
          v11 = *(_QWORD *)(a1 + 232);
          if ( v11 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v11, 0);
            goto LABEL_51;
          }
        }
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 232);
        if ( v11 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v11, 0);
          goto LABEL_51;
        }
      }
    }
  }
LABEL_52:
  v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v11);
  GrahamVR_GrahamVRLever__Buzz(v27, v28, v29);
}


// ===== GrahamVR.GrahamVRLever :: private static void Buzz(GrahamVRGrabPhysics h, float a, float t)
// RVA 0x305A658-0x305A724
__int64 __fastcall GrahamVR_GrahamVRLever__Buzz(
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
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x0

  if ( (unk_6E34F29 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F29 = 1;
  }
  a11 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( a1 != 0 )
    {
      if ( *(_DWORD *)(a1 + 60) != 0 )
        v16 = 5;
      else
        v16 = 4;
      a11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v16, 0);
      a12 = v17;
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
      if ( (result & 1) != 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
                 &a11,
                 0,
                 0,
                 a2,
                 a3);
    }
    else
    {
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRLever__OnPhotonSerializeView(v18);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRLever :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x305A724-0x305A950
__int64 __fastcall GrahamVR_GrahamVRLever__OnPhotonSerializeView(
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
        double a18)
{
  float v12; // s8
  float v13; // s9
  double v14; // d8
  double v15; // d0
  double v16; // d0
  double v17; // d1
  __int64 v18; // x0
  char v19; // w21
  __int64 v20; // x20
  __int64 result; // x0
  double v22; // d1
  __int16 v23; // w8
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E34F2B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F2B = 1;
  }
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 36) != 0 )
    {
      v12 = *(float *)(a1 + 136);
      if ( byte_6E346A5[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E346A5[0] = 1;
      }
      v13 = v12 * 100.0;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v14 = v13;
      ((void (__fastcall *)(double *, double))modf)(&a18, v13);
      if ( v13 >= 0.0 )
      {
        if ( v15 == 0.5 )
        {
          v17 = 1.0;
          v16 = a18;
LABEL_22:
          v22 = v16 + v17;
          if ( ((__int64)v16 & 1) != 0 )
            v16 = v22;
          goto LABEL_27;
        }
        v16 = floor(v14 + 0.5);
      }
      else
      {
        if ( v15 == -0.5 )
        {
          v16 = a18;
          v17 = -1.0;
          goto LABEL_22;
        }
        v16 = ceil(v14 + -0.5);
      }
LABEL_27:
      if ( v16 == INFINITY )
        v23 = 0;
      else
        v23 = (int)v16;
      WORD2(a17) = v23;
      v24 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a17 + 4);
      ((void (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v24, 0);
      LOBYTE(a17) = *(_BYTE *)(a1 + 132);
      v25 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a17);
      return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v25, 0);
    }
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
    if ( v18 != 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v18 + 64LL) != *(_QWORD *)(unk_6E4F640 + 64LL) )
      {
LABEL_33:
        v26 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v18);
        return GrahamVR_GrahamVRLever___ctor(v26);
      }
      *(float *)(a1 + 140) = (float)*(__int16 *)((__int64 (*)(void))unk_2D83AC0)() / 100.0;
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
      if ( v18 != 0 )
      {
        if ( *(_QWORD *)(*(_QWORD *)v18 + 64LL) != *(_QWORD *)(unk_6E4F630 + 64LL) )
          goto LABEL_33;
        v19 = *(_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
        v20 = *(_QWORD *)(a1 + 256);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0);
        if ( (result & 1) != 0 )
          *(_BYTE *)(a1 + 132) = v19;
        return result;
      }
    }
  }
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  goto LABEL_33;
}


// ===== GrahamVR.GrahamVRLever :: public void .ctor()
// RVA 0x305A950-0x305AA68
void __fastcall GrahamVR_GrahamVRLever___ctor(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // d0
  int v5; // s1
  __int64 v6; // x8
  __int64 v7; // x0
  int v8; // s1
  __int64 v9; // d2

  if ( (unk_6E34F2C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics___TypeInfo);
    unk_6E34F2C = 1;
  }
  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v2 = M_UnityEngine_Vector3_TypeInfo;
  v3 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *(_QWORD *)(v3 + 60);
  v5 = *(_DWORD *)(v3 + 68);
  LODWORD(v3) = byte_6E343E6[0];
  *(_DWORD *)(a1 + 60) = 1116471296;
  *(_QWORD *)(a1 + 48) = v4;
  *(_DWORD *)(a1 + 56) = v5;
  if ( (_DWORD)v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v2 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343E6[0] = 1;
  }
  v6 = *(_QWORD *)(v2 + 184);
  v7 = M_GrahamVR_GrahamVRGrabPhysics___TypeInfo;
  v8 = *(_DWORD *)(v6 + 32);
  v9 = *(_QWORD *)(v6 + 24);
  *(_DWORD *)(a1 + 76) = 1036831949;
  *(_BYTE *)(a1 + 81) = 1;
  *(_QWORD *)(a1 + 120) = 0x439600003F666666LL;
  *(_QWORD *)(a1 + 64) = v9;
  *(_DWORD *)(a1 + 72) = v8;
  *(_DWORD *)(a1 + 128) = 1069547520;
  *(_QWORD *)(a1 + 240) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v7, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 240);
  *(_DWORD *)(a1 + 264) = -1;
  JUMPOUT(0x568A750);
}


