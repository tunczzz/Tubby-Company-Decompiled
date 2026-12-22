// ===== GrahamVR.Networking.GrahamVRPlayerName :: private void Awake()
// RVA 0x2F29FAC-0x2F2A07C
void __fastcall GrahamVR_Networking_GrahamVRPlayerName__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  int v4; // s1
  int v5; // s2
  __int64 v6; // x0

  if ( (byte_6E346A5[156] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    byte_6E346A5[156] = 1;
  }
  *(_QWORD *)(a1 + 192) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponentInParent_PhotonView___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
  v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
         a1,
         1,
         M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
  *(_QWORD *)(a1 + 200) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 200, v2);
  if ( *(_BYTE *)(a1 + 244) == 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v3 != 0 )
    {
      *(float *)(a1 + 232) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v3, 0);
      *(_DWORD *)(a1 + 236) = v4;
      *(_DWORD *)(a1 + 240) = v5;
      *(_BYTE *)(a1 + 244) = 1;
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Networking_GrahamVRPlayerName__OnEnable(v6);
    }
  }
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private void OnEnable()
// RVA 0x2F2A07C-0x2F2A158
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x20
  __int64 Picture; // x0

  if ( (byte_6E346A5[157] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[157] = 1;
  }
  *(_QWORD *)(a1 + 208) = 0;
  *(_DWORD *)(a1 + 216) = -1;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 208, 0);
  v2 = *(_QWORD *)(a1 + 256);
  *(_DWORD *)(a1 + 248) = -1082130432;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v2, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 264);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) != 0 )
    {
      result = GrahamVR_Networking_GrahamVRPlayerName__IsHidden(a1);
      if ( (result & 1) == 0 )
      {
        Picture = GrahamVR_Networking_GrahamVRPlayerName__LoadPicture(a1, *(_QWORD *)(a1 + 256));
        *(_QWORD *)(a1 + 272) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                                  a1,
                                  Picture,
                                  0);
        JUMPOUT(0x2D838E4);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private bool IsHidden()
// RVA 0x2F2A158-0x2F2A1E8
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__IsHidden(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (byte_6E346A5[158] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[158] = 1;
  }
  if ( *(_BYTE *)(a1 + 148) == 0 )
    return 0;
  v2 = *(_QWORD *)(a1 + 192);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 192);
  if ( v3 != 0 )
    return *(unsigned __int8 *)(v3 + 104) != 0;
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPlayerName__LoadPicture(v5, v6);
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private IEnumerator LoadPicture(string url)
// RVA 0x2F2A1E8-0x2F2A270
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__LoadPicture(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (byte_6E346A5[166] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55_TypeInfo);
    byte_6E346A5[166] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 40) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a1);
  *(_QWORD *)(v4 + 32) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a2);
  return v4;
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private void OnDisable()
// RVA 0x2F2A270-0x2F2A284
void __fastcall GrahamVR_Networking_GrahamVRPlayerName__OnDisable(__int64 a1)
{
  *(_QWORD *)(a1 + 272) = 0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private void LateUpdate()
// RVA 0x2F2A284-0x2F2A858
void __fastcall GrahamVR_Networking_GrahamVRPlayerName__LateUpdate(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        double a17,
        double a18,
        double a19,
        double a20,
        double a21)
{
  __int64 v21; // x0
  __int64 v22; // x1
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x20
  float v26; // s8
  float v27; // s1
  float v28; // s9
  float v29; // s2
  float v30; // s10
  __int64 v31; // x0
  __int64 v32; // x20
  __int64 v33; // x21
  __int64 v34; // x20
  __int64 v35; // x20
  char v36; // w0
  float v37; // s0
  float v38; // s1
  float v39; // s2
  float v40; // s9
  float v41; // s10
  float v42; // s8
  float v43; // s1
  float v44; // s0
  int v45; // w8
  float v46; // s2
  float v47; // s9
  float v48; // s11
  float v49; // s12
  float v50; // s10
  float v51; // s0
  __int64 v52; // x20
  __int64 v53; // x0
  __int64 v54; // x20
  long double v55; // q0
  float v56; // s1
  float v57; // s11
  float v58; // s2
  float v59; // s12
  float v60; // s3
  float v61; // s13
  float v62; // s8
  float v63; // s1
  float v64; // s9
  float v65; // s2
  float v66; // s14
  float v67; // s3
  float v68; // s15
  float v69; // s0
  float v70; // s1
  float v71; // s1
  float v72; // s8
  double v73; // d0
  double v74; // d0
  float v75; // s2
  float v76; // s1
  __int64 v77; // x8
  float v78; // s0
  float v79; // s8
  __int64 v80; // x20
  float v81; // [xsp+Ch] [xbp+Ch]

  if ( (byte_6E346A5[159] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[159] = 1;
  }
  if ( (GrahamVR_Networking_GrahamVRPlayerName__IsHidden(a1) & 1) != 0 )
  {
    if ( *(_DWORD *)(a1 + 216) != 1 )
    {
      v21 = a1;
      v22 = 0;
LABEL_11:
      GrahamVR_Networking_GrahamVRPlayerName__SetVisible(v21, v22);
      return;
    }
    return;
  }
  v23 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0) & 1) == 0 )
  {
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( *(_QWORD *)(a1 + 40) == 0 )
      goto LABEL_84;
    v25 = v24;
    v26 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 40), 0);
    v28 = v27;
    v30 = v29;
    if ( byte_6E343E6[0] == 0 )
    {
      v24 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    if ( v25 == 0 )
      goto LABEL_84;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v25,
      0,
      v26 + (float)(*(float *)(a1 + 32) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL)),
      v28 + (float)(*(float *)(a1 + 32) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL)),
      v30 + (float)(*(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL) * *(float *)(a1 + 32)));
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v31 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v31 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v32 = **(_QWORD **)(v31 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v32, 0, 0);
    if ( (v24 & 1) == 0 )
      goto LABEL_30;
    if ( v32 == 0 )
      goto LABEL_84;
    v33 = *(_QWORD *)(v32 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0) & 1) != 0 )
    {
      v34 = *(_QWORD *)(v32 + 40);
    }
    else
    {
LABEL_30:
      v35 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v36 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0);
      v34 = 0;
      if ( (v36 & 1) != 0 )
      {
        v24 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
        if ( v24 == 0 )
          goto LABEL_84;
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v24, 0);
      }
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v34, 0, 0) & 1) != 0 )
      return;
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v24 == 0
      || (v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v24, 0), v34 == 0) )
    {
LABEL_84:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
      goto LABEL_11;
    }
    v40 = v38;
    v41 = v39;
    v42 = v37 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v34, 0);
    v44 = v40 - v43;
    v45 = *(_DWORD *)(a1 + 216);
    v47 = v41 - v46;
    v48 = v42 * v42;
    v49 = v47 * v47;
    v50 = (float)(v47 * v47) + (float)((float)(v42 * v42) + (float)(v44 * v44));
    v51 = *(float *)(a1 + 128);
    if ( v45 == 2 )
    {
      if ( v51 > 0.0 && v50 > (float)((float)(v51 * 0.9) * (float)(v51 * 0.9)) )
        return;
    }
    else if ( v51 > 0.0 && v50 > (float)(v51 * v51) )
    {
      GrahamVR_Networking_GrahamVRPlayerName__SetVisible(a1, 0);
      *(_DWORD *)(a1 + 216) = 2;
      return;
    }
    if ( v45 != 0 )
      GrahamVR_Networking_GrahamVRPlayerName__SetVisible(a1, 1);
    v52 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v52, 0, 0) & 1) != 0 )
    {
      v24 = *(_QWORD *)(a1 + 48);
      if ( v24 == 0 )
        goto LABEL_84;
      v53 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 1352LL))(
              v24,
              *(_QWORD *)(*(_QWORD *)v24 + 1360LL));
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(
              v53,
              *(_QWORD *)(a1 + 208),
              0)
          & 1) != 0 )
        GrahamVR_Networking_GrahamVRPlayerName__Fit(a1);
    }
    if ( (float)(v48 + v49) > 0.000001 )
    {
      v54 = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_Component__get_transform)(a1, 0, v48 + v49);
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v24 == 0 )
        goto LABEL_84;
      v55 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v24, 0);
      v81 = *(float *)&v55;
      v57 = v56;
      v59 = v58;
      v61 = v60;
      v62 = ((float (__fastcall *)(_QWORD, float, double, float))UnityEngine_Quaternion__LookRotation_0)(
              0,
              v42,
              0.0,
              v47);
      v64 = v63;
      v66 = v65;
      v68 = v67;
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      v24 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
              0,
              v81,
              v57,
              v59,
              v61,
              v62,
              v64,
              v66,
              v68);
      if ( v54 == 0 )
        goto LABEL_84;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v54, 0);
    }
    v69 = sqrtf(v50) / fmaxf(*(float *)(a1 + 120), 0.01);
    if ( v69 <= *(float *)(a1 + 124) )
      v70 = v69;
    else
      v70 = *(float *)(a1 + 124);
    v71 = v70 * 10.0;
    if ( v69 >= 1.0 )
      v72 = v71;
    else
      v72 = 10.0;
    ((void (__fastcall *)(double *, double))modf)(&a21, v72);
    if ( v72 >= 0.0 )
    {
      if ( v73 == 0.5 )
      {
        v74 = a21;
        v75 = 1.0;
LABEL_71:
        v76 = v74;
        v77 = (__int64)v74;
        v78 = v76 + v75;
        if ( (v77 & 1) == 0 )
          v78 = v76;
        goto LABEL_76;
      }
      v78 = floorf(v72 + 0.5);
    }
    else
    {
      if ( v73 == -0.5 )
      {
        v74 = a21;
        v75 = -1.0;
        goto LABEL_71;
      }
      v78 = ceilf(v72 + -0.5);
    }
LABEL_76:
    v79 = v78 / 10.0;
    if ( (float)(v78 / 10.0) == *(float *)(a1 + 248) )
      goto LABEL_79;
    *(float *)(a1 + 248) = v79;
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v24 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v24,
        0,
        v79 * *(float *)(a1 + 232),
        v79 * *(float *)(a1 + 236),
        v79 * *(float *)(a1 + 240));
LABEL_79:
      if ( *(_QWORD *)(a1 + 152) != 0 )
      {
        v80 = *(_QWORD *)(a1 + 160);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v80, 0, 0) & 1) != 0 )
          GrahamVR_Networking_GrahamVRPlayerName__ColourStaffTag(a1);
      }
      return;
    }
    goto LABEL_84;
  }
  if ( *(_DWORD *)(a1 + 216) != 0 )
  {
    v21 = a1;
    v22 = 1;
    goto LABEL_11;
  }
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private void SetVisible(bool visible)
// RVA 0x2F2A858-0x2F2A964
void __fastcall GrahamVR_Networking_GrahamVRPlayerName__SetVisible(__int64 a1, char a2)
{
  __int64 v4; // x22
  __int64 v5; // x8
  unsigned __int64 v6; // x23
  __int64 v7; // x21
  __int64 v8; // x0

  if ( (byte_6E346A5[164] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[164] = 1;
  }
  if ( a1 == 0
    || (v4 = *(_QWORD *)(a1 + 200), *(_DWORD *)(a1 + 216) = (a2 & 1) == 0, v4 == 0)
    && (GrahamVR_Networking_GrahamVRPlayerName__Awake(a1), (v4 = *(_QWORD *)(a1 + 200)) == 0) )
  {
LABEL_20:
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_17;
  }
  v5 = *(_QWORD *)(v4 + 24);
  if ( (int)v5 >= 1 )
  {
    v6 = 0;
    while ( v6 < (unsigned int)v5 )
    {
      v7 = *(_QWORD *)(v4 + 32 + 8 * v6);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
      {
        if ( v7 == 0 )
          goto LABEL_20;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v7, a2 & 1, 0);
      }
      LODWORD(v5) = *(_DWORD *)(v4 + 24);
      if ( (__int64)++v6 >= (int)v5 )
        goto LABEL_15;
    }
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_20;
  }
LABEL_15:
  if ( (a2 & 1) != 0 )
  {
    v8 = a1;
LABEL_17:
    GrahamVR_Networking_GrahamVRPlayerName__Fit(v8);
  }
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: public void Fit()
// RVA 0x2F2A964-0x2F2ADC0
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__Fit(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x20
  float v9; // s8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  float v13; // s0
  __int64 v14; // x0
  float v15; // s8
  __int64 v16; // x0
  __int64 *v17; // x20
  float v18; // s10
  float v19; // s9
  float v20; // s11
  float v21; // s12
  __int64 v22; // x21
  float v23; // s12
  __int64 v24; // x21
  float v25; // s9
  float v26; // s8
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x21
  __int64 v33; // x0
  __int64 v34; // x20
  float v35; // s10
  float v36; // s11
  float v37; // s9
  float v38; // s9
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x20
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0

  if ( (byte_6E346A5[168] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[168] = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 == 0 )
      goto LABEL_52;
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 1352LL))(v4, *(_QWORD *)(*(_QWORD *)v4 + 1360LL));
    *(_QWORD *)(a1 + 208) = v5;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 208, v5);
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 == 0 )
      goto LABEL_52;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v6, 0);
    if ( v7 == 0 )
      goto LABEL_52;
    v8 = v7;
    ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_pivot)(v7, 0, 0.0, 0.5);
    v9 = *(float *)(a1 + 96);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(v8, 0);
    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_RectTransform__set_sizeDelta)(v8, 0, v9);
    v10 = *(_QWORD *)(a1 + 48);
    if ( v10 == 0 )
      goto LABEL_52;
    ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(v10, 513, 0);
    v11 = *(_QWORD *)(a1 + 48);
    if ( v11 == 0 )
      goto LABEL_52;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 2008LL))(
      v11,
      0,
      0,
      *(_QWORD *)(*(_QWORD *)v11 + 2016LL));
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 == 0 )
      goto LABEL_52;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__GetRenderedValues_0)(v12, 0, 0);
    v14 = *(_QWORD *)(a1 + 48);
    if ( v14 == 0 )
      goto LABEL_52;
    v15 = v13;
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 1352LL))(
            v14,
            *(_QWORD *)(*(_QWORD *)v14 + 1360LL));
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v16, 0) & 1) != 0
      || fabs(v15) > INFINITY
      || v15 < 0.0 )
    {
      if ( *(_QWORD *)(a1 + 48) == 0 )
        goto LABEL_52;
      v15 = 0.1;
    }
    v17 = (__int64 *)(a1 + 224);
    v18 = *(float *)(a1 + 80);
    v19 = *(float *)(a1 + 88);
    v20 = *(float *)(a1 + 92);
    if ( v15 >= *(float *)(a1 + 96) )
      v15 = *(float *)(a1 + 96);
    v21 = (float)(v18 + v19) + *(float *)(a1 + 84);
    if ( *(_QWORD *)(a1 + 224) == 0 )
    {
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v22, 0);
      *v17 = v22;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v22);
    }
    v23 = v15 + v21;
    v24 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v25 = v19 + v23;
    v26 = v18 + (float)(v20 + v20);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
    {
      v27 = *(_QWORD *)(a1 + 56);
      if ( v27 == 0 )
        goto LABEL_52;
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v27, 0);
      if ( v28 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localPosition)(
        v28,
        0,
        0.0,
        *(float *)(a1 + 100),
        0.004);
      v29 = *(_QWORD *)(a1 + 56);
      if ( v29 == 0 )
        goto LABEL_52;
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v29, 0);
      if ( v30 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v30,
        0,
        v25,
        v18 + (float)(v20 + v20),
        1.0);
      v31 = *(_QWORD *)(a1 + 56);
      if ( v31 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__GetPropertyBlock)(v31, *v17, 0);
      v32 = *v17;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v32 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, double, double))UnityEngine_MaterialPropertyBlock__SetVector_0)(
        v32,
        *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 8LL),
        0,
        v25,
        v18 + (float)(v20 + v20),
        0.0,
        0.0);
      v33 = *(_QWORD *)(a1 + 56);
      if ( v33 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(v33, *v17, 0);
    }
    v34 = *(_QWORD *)(a1 + 64);
    v35 = v25 * -0.5;
    v36 = *(float *)(a1 + 80) * 0.5;
    v37 = (float)(v25 * -0.5) + *(float *)(a1 + 88);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v38 = v37 + v36;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0) & 1) != 0 )
    {
      v39 = *(_QWORD *)(a1 + 64);
      if ( v39 == 0 )
        goto LABEL_52;
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
      if ( v40 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
        v40,
        0,
        v38,
        *(float *)(a1 + 100),
        0.002);
      v41 = *(_QWORD *)(a1 + 64);
      if ( v41 == 0 )
        goto LABEL_52;
      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v41, 0);
      if ( v42 == 0 )
        goto LABEL_52;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v42,
        0,
        *(float *)(a1 + 80),
        *(float *)(a1 + 80),
        1.0);
    }
    v43 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v43, 0, 0) & 1) == 0 )
    {
LABEL_49:
      v46 = *(_QWORD *)(a1 + 48);
      if ( v46 != 0 )
      {
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_transform)(v46, 0);
        if ( v47 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, double))UnityEngine_Transform__set_localPosition)(
            v47,
            0,
            (float)((float)(v35 + *(float *)(a1 + 88)) + *(float *)(a1 + 80)) + *(float *)(a1 + 84),
            *(float *)(a1 + 100),
            0.0);
          GrahamVR_Networking_GrahamVRPlayerName__FitStaffTag(a1, v26);
          return GrahamVR_Networking_GrahamVRPlayerName__ApplyPicture(a1);
        }
      }
      goto LABEL_52;
    }
    v44 = *(_QWORD *)(a1 + 72);
    if ( v44 != 0 )
    {
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_transform)(v44, 0);
      if ( v45 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
          v45,
          0,
          v38,
          *(float *)(a1 + 100),
          0.001);
        goto LABEL_49;
      }
    }
LABEL_52:
    v48 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRPlayerName__ColourStaffTag(v48);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private void ColourStaffTag()
// RVA 0x2F2ADC0-0x2F2B1A4
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__ColourStaffTag(__int64 a1)
{
  float v2; // s8
  __int64 v3; // x0
  float v4; // s13
  float v5; // s1
  float v6; // s14
  float v7; // s2
  float v8; // s3
  float v9; // s11
  float v10; // s10
  float v11; // s1
  float v12; // s2
  float v13; // s3
  float v14; // s12
  float v15; // s0
  float v16; // s15
  float v17; // s8
  float v18; // s9
  float v19; // s0
  float v20; // s2
  float v21; // s3
  float v22; // s5
  float v23; // s6
  float v24; // s1
  float v25; // s7
  float v26; // s2
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x20
  unsigned int v30; // w21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x2
  float v41; // [xsp+8h] [xbp+8h]
  float v42; // [xsp+Ch] [xbp+Ch]
  float v43; // [xsp+58h] [xbp+58h]
  float v44; // [xsp+5Ch] [xbp+5Ch]

  if ( (byte_6E346A5[163] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_admin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_owner);
    byte_6E346A5[163] = 1;
  }
  v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
          *(_QWORD *)(a1 + 152),
          StringLiteral_owner,
          0)
      & 1) != 0 )
  {
    v3 = M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo;
    }
    v4 = GrahamVR_Networking_GrahamVRPlayerName__Cycle(*(_QWORD *)(*(_QWORD *)(v3 + 184) + 32LL), v2 * 0.22);
    v6 = v5;
    v44 = v7;
    v9 = v8;
    v10 = GrahamVR_Networking_GrahamVRPlayerName__Cycle(
            *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 32LL),
            (float)(v2 * 0.22) + 0.3);
    v42 = v11;
    v43 = v12;
    v14 = v13;
    v15 = ((float (__fastcall *)(float))sinf)(v2 * 3.0);
    v16 = 1.0;
    v17 = 1.0;
    v18 = (float)(v15 * 0.4) + 0.6;
    v41 = 1.0;
  }
  else if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
               *(_QWORD *)(a1 + 152),
               StringLiteral_admin,
               0)
           & 1) != 0 )
  {
    v16 = 0.75;
    v19 = (float)(((float (__fastcall *)(float))sinf)(v2 * 2.2) * 0.5) + 0.5;
    v18 = 0.55;
    if ( v19 <= 1.0 )
      v20 = v19;
    else
      v20 = 1.0;
    if ( v19 < 0.0 )
      v20 = 0.0;
    v21 = v20 * 0.05;
    v22 = v20 * 0.22;
    v23 = v20 * 0.1;
    v24 = v20 * 0.0;
    v25 = v20 * 0.23;
    v26 = v20 * 0.04;
    v6 = v22 + 0.16;
    v4 = v21 + 0.95;
    v9 = v24 + 1.0;
    v10 = v25 + 0.55;
    v17 = 0.7;
    v14 = v24 + 1.0;
    v41 = 1.0;
    v42 = v26 + 0.02;
    v43 = v26 + 0.1;
    v44 = v23 + 0.2;
  }
  else
  {
    v18 = 0.45;
    v16 = 0.92;
    v4 = 0.16;
    v9 = 1.0;
    v41 = 0.75;
    v6 = 0.62;
    v14 = 1.0;
    v17 = 1.0;
    v44 = 1.0;
    v43 = 0.86;
    v10 = 0.08;
    v42 = 0.3;
  }
  v27 = *(_QWORD *)(a1 + 160);
  if ( v27 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__GetPropertyBlock)(
      v27,
      *(_QWORD *)(a1 + 176),
      0);
    v28 = M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo;
    v29 = *(_QWORD *)(a1 + 176);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v28 = M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo;
    }
    v30 = *(_DWORD *)(*(_QWORD *)(v28 + 184) + 12LL);
    v31 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Texture2D__get_whiteTexture)(0);
    if ( v29 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture_0)(
        v29,
        v30,
        v31,
        0);
      v32 = *(_QWORD *)(a1 + 176);
      if ( v32 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor_0)(
          v32,
          *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 16LL),
          0,
          v4,
          v6,
          v44,
          v9);
        v33 = *(_QWORD *)(a1 + 176);
        if ( v33 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor_0)(
            v33,
            *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 20LL),
            0,
            v10,
            v42,
            v43,
            v14);
          v34 = *(_QWORD *)(a1 + 176);
          if ( v34 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor_0)(
              v34,
              *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 24LL),
              0,
              v41,
              v16,
              v17,
              v18);
            v35 = *(_QWORD *)(a1 + 176);
            if ( v35 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_MaterialPropertyBlock__SetFloat_0)(
                v35,
                *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 28LL),
                0,
                *(float *)(a1 + 188) * 0.5);
              v36 = *(_QWORD *)(a1 + 176);
              if ( v36 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, double, double))UnityEngine_MaterialPropertyBlock__SetVector_0)(
                  v36,
                  *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 8LL),
                  0,
                  *(float *)(a1 + 184),
                  *(float *)(a1 + 188),
                  0.0,
                  0.0);
                if ( *(_QWORD *)(a1 + 160) != 0 )
                  JUMPOUT(0x62BB0D4);
              }
            }
          }
        }
      }
    }
  }
  v37 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRPlayerName__SetStaffTag(v37, v38, v39);
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: public void SetStaffTag(string role)
// RVA 0x2F2B1A4-0x2F2B438
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__SetStaffTag(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // x21
  __int64 result; // x0
  __int64 v6; // x22
  __int64 v7; // x22
  __int64 v8; // x22
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x21
  char v14; // w0
  long double v15; // q0
  long double v16; // q1
  long double v17; // q2
  __int64 v18; // x0

  if ( (byte_6E346A5[160] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_admin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_moderator);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_owner);
    byte_6E346A5[160] = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(a2, StringLiteral_owner, 0) & 1) != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(a2, StringLiteral_admin, 0) & 1) != 0
    && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(a2, StringLiteral_moderator, 0)
      & 1) != 0 )
  {
    a2 = 0;
  }
  v4 = a1 + 19;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a2, a1[19], 0);
  if ( (result & 1) == 0 )
  {
    *v4 = a2;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 19, a2);
    if ( a2 != 0 )
    {
      v6 = a1[20];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
        GrahamVR_Networking_GrahamVRPlayerName__BuildStaffTag(a1);
    }
    v7 = a1[20];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
      goto LABEL_20;
    v8 = a1[21];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0) & 1) != 0 )
    {
LABEL_20:
      *v4 = 0;
      JUMPOUT(0x2D838E4);
    }
    v9 = a1[20];
    if ( v9 == 0 )
      goto LABEL_32;
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v9, 0) == 0 )
      goto LABEL_32;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
    v10 = a1[21];
    if ( v10 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v10, 0) == 0 )
      goto LABEL_32;
    result = ((__int64 (*)(void))UnityEngine_GameObject__SetActive)();
    if ( a2 == 0 )
      return result;
    v11 = a1[21];
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(a2, 0);
    if ( v11 == 0
      || ((*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 1368LL))(
            v11,
            v12,
            *(_QWORD *)(*(_QWORD *)v11 + 1376LL)),
          v13 = a1[21],
          v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  a2,
                  StringLiteral_owner,
                  0),
          v13 == 0) )
    {
LABEL_32:
      v18 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRPlayerName__BuildStaffTag(v18);
    }
    LODWORD(v17) = 1.0;
    LODWORD(v15) = 1032805417;
    LODWORD(v16) = 1025758986;
    if ( (v14 & 1) != 0 )
    {
      *(float *)&v17 = 0.02;
    }
    else
    {
      *(float *)&v15 = 1.0;
      *(float *)&v16 = 1.0;
    }
    (*(void (__fastcall **)(__int64, _QWORD, long double, long double, long double, float))(*(_QWORD *)v13 + 680LL))(
      v13,
      *(_QWORD *)(*(_QWORD *)v13 + 688LL),
      v15,
      v16,
      v17,
      1.0);
    GrahamVR_Networking_GrahamVRPlayerName__Fit((__int64)a1);
    return GrahamVR_Networking_GrahamVRPlayerName__ColourStaffTag((__int64)a1);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private void BuildStaffTag()
// RVA 0x2F2B438-0x2F2B784
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__BuildStaffTag(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  _QWORD *v14; // x20
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x0
  __int64 v21; // x19
  int v22; // w8
  __int64 v23; // x19
  __int64 v24; // x20
  __int64 v25; // x0
  float v26; // s0

  if ( (byte_6E346A5[161] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StaffTagPanel);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_StaffTagText);
    byte_6E346A5[161] = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      v5 = *(_QWORD *)(a1 + 56);
      if ( v5 == 0 )
        goto LABEL_35;
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*(_QWORD *)(a1 + 56), 0);
      if ( v6 == 0 )
        goto LABEL_35;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v6, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__Instantiate_object__4)(
             v5,
             v7,
             M_Method_UnityEngine_Object_Instantiate_Renderer___);
      *(_QWORD *)(a1 + 160) = v8;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 160, v8);
      v9 = *(_QWORD *)(a1 + 160);
      if ( v9 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v9, StringLiteral_StaffTagPanel, 0);
      v10 = *(_QWORD *)(a1 + 48);
      if ( v10 == 0 )
        goto LABEL_35;
      v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TMPro_TMP_Text__get_transform)(*(_QWORD *)(a1 + 48), 0);
      if ( v11 == 0 )
        goto LABEL_35;
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v11, 0);
      v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__Instantiate_object__4)(
              v10,
              v12,
              M_Method_UnityEngine_Object_Instantiate_TMP_Text___);
      *(_QWORD *)(a1 + 168) = v13;
      v14 = (_QWORD *)(a1 + 168);
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v13);
      if ( *(_QWORD *)(a1 + 168) == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__set_name)(
        *(_QWORD *)(a1 + 168),
        StringLiteral_StaffTagText,
        0);
      if ( *v14 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TMPro_TMP_Text__set_enableAutoSizing)(*v14, 0, 0);
      v15 = *(_QWORD *)(a1 + 48);
      if ( v15 == 0 )
        goto LABEL_35;
      v16 = *(_QWORD *)(a1 + 168);
      if ( v16 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(
        v16,
        0,
        *(float *)(a1 + 132) * *(float *)(v15 + 524));
      v17 = *(_QWORD *)(a1 + 168);
      if ( v17 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_fontStyle)(v17, 1, 0);
      if ( *v14 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(_QWORD, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(*v14, 0, 10.0);
      if ( *v14 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TMPro_TMP_Text__set_enableWordWrapping)(*v14, 0, 0);
      if ( *v14 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(_QWORD, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(*v14, 514, 0);
      if ( *v14 == 0 )
        goto LABEL_35;
      v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))TMPro_TMP_Text__get_rectTransform)(*v14, 0);
      if ( v18 == 0 )
        goto LABEL_35;
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_pivot)(v18, 0, 0.5, 0.5);
      v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v19, 0);
      *(_QWORD *)(a1 + 176) = v19;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 176, v19);
      v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
              a1,
              1,
              M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
      *(_QWORD *)(a1 + 200) = v20;
      v21 = a1 + 200;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21, v20);
      if ( *(_QWORD *)(v21 - 40) == 0
        || (((void (*)(void))UnityEngine_Renderer__set_enabled)(), *v14 == 0)
        || (result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                       *v14,
                       1,
                       M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0)) == 0 )
      {
LABEL_35:
        result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_36:
        v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
        return GrahamVR_Networking_GrahamVRPlayerName__FitStaffTag(v25, v26);
      }
      v22 = *(_DWORD *)(result + 24);
      v23 = result;
      if ( v22 >= 1 )
      {
        v24 = 0;
        while ( (unsigned int)v24 < v22 )
        {
          if ( *(_QWORD *)(v23 + 32 + 8 * v24) == 0 )
            goto LABEL_35;
          result = ((__int64 (*)(void))UnityEngine_Renderer__set_enabled)();
          v22 = *(_DWORD *)(v23 + 24);
          if ( (int)++v24 >= v22 )
            return result;
        }
        goto LABEL_36;
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private void FitStaffTag(float cardHeight)
// RVA 0x2F2B784-0x2F2B97C
float __fastcall GrahamVR_Networking_GrahamVRPlayerName__FitStaffTag(float32x2_t *a1, float result)
{
  float v2; // s8
  unsigned __int64 v4; // x20
  unsigned __int64 v5; // x20
  unsigned __int64 v6; // x0
  unsigned __int64 v7; // x0
  float32x2_t v8; // d0
  float v9; // s1
  unsigned __int64 v10; // x0
  float v11; // s9
  float v12; // s10
  __int64 v13; // x0
  unsigned __int64 v14; // x0
  __int64 v15; // x0
  unsigned __int64 v16; // x0
  __int64 v17; // x0
  float v18; // s0
  float32x2_t v19; // [xsp+0h] [xbp+0h]

  v2 = result;
  if ( (byte_6E346A5[162] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[162] = 1;
  }
  if ( a1[19].n64_u64[0] != 0 )
  {
    v4 = a1[20].n64_u64[0];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) == 0 )
    {
      v5 = a1[21].n64_u64[0];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) == 0 )
      {
        v6 = a1[21].n64_u64[0];
        if ( v6 != 0 )
        {
          (*(void (__fastcall **)(unsigned __int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v6 + 2008LL))(
            v6,
            0,
            0,
            *(_QWORD *)(*(_QWORD *)v6 + 2016LL));
          v7 = a1[21].n64_u64[0];
          if ( v7 != 0 )
          {
            v8.n64_f32[0] = ((float (__fastcall *)(unsigned __int64, _QWORD, _QWORD))TMPro_TMP_Text__GetRenderedValues_0)(
                              v7,
                              0,
                              0);
            if ( (v8.n64_u32[0] & 0x7FFFFFFF) >= 0x7F800001 || v8.n64_f32[0] <= 0.0 || fabs(v9) >= NAN || v9 <= 0.0 )
              v8.n64_u64[0] = 0x3D4CCCCD3E4CCCCDLL;
            else
              v8.n64_f32[1] = v9;
            v10 = a1[20].n64_u64[0];
            v19.n64_u64[0] = vadd_f32(v8, vadd_f32(a1[17], a1[17])).n64_u64[0];
            a1[23].n64_u64[0] = v19.n64_u64[0];
            if ( v10 != 0 )
            {
              v11 = a1[12].n64_f32[1];
              v12 = a1[18].n64_f32[0];
              v13 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Component__get_transform)(v10, 0);
              if ( v13 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localPosition)(
                  v13,
                  0,
                  0.0,
                  vmuls_lane_f32(0.5, v19, 1) + (float)((float)((float)(v2 * 0.5) + v11) + v12),
                  0.004);
                v14 = a1[20].n64_u64[0];
                if ( v14 != 0 )
                {
                  v15 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Component__get_transform)(v14, 0);
                  if ( v15 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                      v15,
                      0,
                      a1[23].n64_f32[0],
                      a1[23].n64_f32[1],
                      1.0);
                    v16 = a1[21].n64_u64[0];
                    if ( v16 != 0
                      && ((__int64 (__fastcall *)(unsigned __int64, _QWORD))TMPro_TMP_Text__get_transform)(v16, 0) != 0 )
                    {
                      JUMPOUT(0x630085C);
                    }
                  }
                }
              }
            }
          }
        }
        v17 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Networking_GrahamVRPlayerName__Cycle(v17, v18);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private static Color Cycle(Color[] colours, float t)
// RVA 0x2F2B97C-0x2F2BA40
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__Cycle(__int64 result, float a2)
{
  int v2; // w9
  float v3; // s0
  float v4; // s1
  float v5; // s0
  float v6; // s0
  int v7; // w8
  __int64 v8; // x0
  __int64 v9; // x1
  __int64 v10; // x2
  __int64 v11; // x3

  if ( result == 0 )
    goto LABEL_15;
  v2 = *(_DWORD *)(result + 24);
  v3 = a2 - floorf(a2);
  v4 = 1.0;
  if ( v3 <= 1.0 )
    v4 = v3;
  if ( v3 >= 0.0 )
    v5 = v4;
  else
    v5 = 0.0;
  v6 = v5 * (float)v2;
  if ( v6 == INFINITY )
    v7 = 0x80000000;
  else
    v7 = (int)v6;
  if ( v7 >= v2 - 1 )
    v7 = v2 - 1;
  if ( v7 >= (unsigned int)v2 || (v7 + 1) % v2 >= (unsigned int)v2 )
  {
    result = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_15:
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Networking_GrahamVRPlayerName__SetAvatar(v8, v9, v10, v11);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: public void SetAvatar(string url, string playerName)
// RVA 0x2F2BA40-0x2F2BCB4
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__SetAvatar(
        _QWORD *a1,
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
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 result; // x0
  __int64 v20; // x1
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x21
  _QWORD *v24; // x0
  __int64 Picture; // x0
  __int64 v26; // x0

  if ( (byte_6E346A5[165] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Texture2D__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___51);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E346A5[165] = 1;
  }
  v13 = a1[9];
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
  {
    if ( a3 != 0 )
      v14 = a3;
    else
      v14 = StringLiteral_;
    if ( v14 == 0 )
      goto LABEL_37;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v14, 0);
    if ( v15 == 0 )
      goto LABEL_37;
    v16 = a1[9];
    if ( *(int *)(v15 + 16) <= 0 )
    {
      v18 = StringLiteral___51;
      if ( v16 == 0 )
      {
LABEL_37:
        v26 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Networking_GrahamVRPlayerName__ApplyPicture(v26);
      }
    }
    else
    {
      v17 = ((__int64 (*)(void))System_String__Substring_0)();
      if ( v17 == 0 )
        goto LABEL_37;
      v18 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v17, 0);
      if ( v16 == 0 )
        goto LABEL_37;
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 1368LL))(
      v16,
      v18,
      *(_QWORD *)(*(_QWORD *)v16 + 1376LL));
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0) & 1) != 0 )
    a2 = 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a2, a1[32], 0);
  if ( (result & 1) == 0 )
  {
    a1[32] = a2;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 32, a2);
    a1[33] = 0;
    ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 33, 0);
    v20 = a1[34];
    if ( v20 != 0 )
    {
      ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_MonoBehaviour__StopCoroutine_0)(a1, v20, 0);
      a1[34] = 0;
      ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(a1 + 34, 0);
    }
    if ( a2 == 0 )
      return GrahamVR_Networking_GrahamVRPlayerName__ApplyPicture(a1);
    v21 = M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v21 = M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo;
    }
    v22 = **(_QWORD **)(v21 + 184);
    if ( v22 == 0 )
      goto LABEL_37;
    if ( (((__int64 (__fastcall *)(__int64, __int64, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
            v22,
            a2,
            &a10,
            M_Method_System_Collections_Generic_Dictionary_string__Texture2D__TryGetValue__)
        & 1) == 0 )
      goto LABEL_32;
    v23 = a10;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) != 0 )
    {
      v24 = a1 + 33;
      a1[33] = a10;
    }
    else
    {
LABEL_32:
      if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(a1, 0) & 1) == 0
        || (GrahamVR_Networking_GrahamVRPlayerName__IsHidden((__int64)a1) & 1) != 0 )
      {
        return GrahamVR_Networking_GrahamVRPlayerName__ApplyPicture(a1);
      }
      Picture = GrahamVR_Networking_GrahamVRPlayerName__LoadPicture((__int64)a1, a2);
      a1[34] = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                 a1,
                 Picture,
                 0);
      v24 = a1 + 34;
    }
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v24);
    return GrahamVR_Networking_GrahamVRPlayerName__ApplyPicture(a1);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private void ApplyPicture()
// RVA 0x2F2BCB4-0x2F2BFFC
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__ApplyPicture(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x20
  char v7; // w0
  __int64 v8; // x20
  __int64 result; // x0
  __int64 *v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x0
  __int64 v15; // x23
  unsigned int v16; // w22
  __int64 v17; // x2
  __int64 v18; // x21
  float v19; // s8
  float v20; // s9
  float v21; // s10
  float v22; // s11
  __int64 v23; // x21
  __int64 v24; // x21
  __int64 v25; // x23
  unsigned int v26; // w22
  long double v27; // q0
  long double v28; // q1
  long double v29; // q2
  long double v30; // q3
  __int64 v31; // x21
  __int64 v32; // x0

  if ( (byte_6E346A5[167] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[167] = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    if ( v3 == 0 )
      goto LABEL_42;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
    v5 = *(_QWORD *)(a1 + 264);
    v6 = v4;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
    if ( v6 == 0 )
      goto LABEL_42;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v6, v7 & 1, 0);
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0);
  if ( (result & 1) == 0 )
  {
    v10 = (__int64 *)(a1 + 224);
    if ( *(_QWORD *)(a1 + 224) == 0 )
    {
      v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v11, 0);
      *v10 = v11;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 224, v11);
    }
    v12 = *(_QWORD *)(a1 + 64);
    if ( v12 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__GetPropertyBlock)(v12, *v10, 0);
      v13 = *v10;
      v14 = M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v14 = M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo;
      }
      v15 = *(_QWORD *)(a1 + 264);
      v16 = *(_DWORD *)(*(_QWORD *)(v14 + 184) + 12LL);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
        v17 = *(_QWORD *)(a1 + 264);
      else
        v17 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Texture2D__get_whiteTexture)(0);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_MaterialPropertyBlock__SetTexture_0)(
          v13,
          v16,
          v17,
          0);
        v18 = *(_QWORD *)(a1 + 264);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v19 = 1.0;
        v20 = 1.0;
        v21 = 1.0;
        v22 = 1.0;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) == 0 )
        {
          v22 = *(float *)(a1 + 104);
          v21 = *(float *)(a1 + 108);
          v20 = *(float *)(a1 + 112);
          v19 = *(float *)(a1 + 116);
        }
        v23 = *v10;
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v23 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor_0)(
            v23,
            *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 16LL),
            0,
            v22,
            v21,
            v20,
            v19);
          v24 = *(_QWORD *)(a1 + 224);
          v25 = *(_QWORD *)(a1 + 264);
          v26 = *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 20LL);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
          {
            LODWORD(v27) = 1.0;
            LODWORD(v28) = 1.0;
            LODWORD(v29) = 1.0;
            LODWORD(v30) = 1.0;
          }
          else
          {
            *(float *)&v27 = v22 * 0.8;
            *(float *)&v28 = v21 * 0.8;
            *(float *)&v29 = v20 * 0.8;
            *(float *)&v30 = v19 * 0.8;
          }
          if ( v24 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double, long double, long double))UnityEngine_MaterialPropertyBlock__SetColor_0)(
              v24,
              v26,
              0,
              v27,
              v28,
              v29,
              v30);
            v31 = *v10;
            if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v31 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, double, double))UnityEngine_MaterialPropertyBlock__SetVector_0)(
                v31,
                *(unsigned int *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 8LL),
                0,
                *(float *)(a1 + 80),
                *(float *)(a1 + 80),
                0.0,
                0.0);
              if ( *(_QWORD *)(a1 + 64) != 0 )
                JUMPOUT(0x62BB0D4);
            }
          }
        }
      }
    }
LABEL_42:
    v32 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55___ctor(v32);
  }
  return result;
}


// ===== GrahamVRPlayerName.<LoadPicture> :: public void .ctor(int <>1__state)
// RVA 0x2F2BFFC-0x2F2C024
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: public void .ctor()
// RVA 0x2F2C024-0x2F2C0F0
void __fastcall GrahamVR_Networking_GrahamVRPlayerName___ctor(__int64 a1)
{
  int v2; // w9
  __int64 v3; // x8
  __int64 v4; // d0
  int v5; // s1

  *(_DWORD *)(a1 + 32) = 1050253722;
  *(_OWORD *)(a1 + 96) = unk_1134290;
  *(_OWORD *)(a1 + 112) = unk_11324D0;
  *(_QWORD *)(a1 + 80) = 0x3D0F5C293E19999ALL;
  *(int32x2_t *)(a1 + 88) = vdup_n_s32(0x3CF5C28Fu);
  v2 = unk_6E34639;
  *(_DWORD *)(a1 + 144) = 1017370378;
  *(_QWORD *)(a1 + 128) = 0x3F0CCCCD41F00000LL;
  *(_QWORD *)(a1 + 136) = 0x3C9374BC3D0F5C29LL;
  *(_DWORD *)(a1 + 216) = -1;
  *(_BYTE *)(a1 + 148) = 1;
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  v3 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v4 = *(_QWORD *)(v3 + 12);
  v5 = *(_DWORD *)(v3 + 20);
  *(_DWORD *)(a1 + 248) = -1082130432;
  *(_QWORD *)(a1 + 232) = v4;
  *(_DWORD *)(a1 + 240) = v5;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRPlayerName :: private static void .cctor()
// RVA 0x2F2C0F0-0x2F2C350
__int64 GrahamVR_Networking_GrahamVRPlayerName___cctor()
{
  __int64 v0; // x19
  int v1; // w0
  __int64 v2; // x8
  int v3; // w0
  __int64 v4; // x8
  int v5; // w0
  __int64 v6; // x8
  int v7; // w0
  __int64 v8; // x8
  int v9; // w0
  __int64 v10; // x8
  int v11; // w0
  __int64 v12; // x8
  __int64 v13; // x0
  unsigned int v14; // w8
  __int64 v15; // x0

  if ( (byte_6E346A5[169] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Texture2D___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__Texture2D__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__MainTex);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__FillTop);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Rect);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Border);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__FillBottom);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Radius);
    byte_6E346A5[169] = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__Texture2D__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_string__Texture2D___ctor__);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) = v0;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL),
    v0);
  v1 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__Rect, 0);
  v2 = StringLiteral__MainTex;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 8LL) = v1;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v2, 0);
  v4 = StringLiteral__FillTop;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 12LL) = v3;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v4, 0);
  v6 = StringLiteral__FillBottom;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 16LL) = v5;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v6, 0);
  v8 = StringLiteral__Border;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 20LL) = v7;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v8, 0);
  v10 = StringLiteral__Radius;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 24LL) = v9;
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Shader__PropertyToID)(v10, 0);
  v12 = M_UnityEngine_Color___TypeInfo;
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 28LL) = v11;
  v13 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v12, 4);
  if ( v13 != 0 )
  {
    v14 = *(_DWORD *)(v13 + 24);
    if ( v14 != 0 )
    {
      *(_OWORD *)(v13 + 32) = unk_1133390;
      if ( v14 != 1 )
      {
        *(_OWORD *)(v13 + 48) = unk_1131A00;
        if ( v14 > 2 )
        {
          *(_OWORD *)(v13 + 64) = unk_11342A0;
          if ( v14 != 3 )
          {
            *(_OWORD *)(v13 + 80) = unk_11316B0;
            *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 184LL) + 32LL) = v13;
            JUMPOUT(0x2D838E4);
          }
        }
      }
    }
    v13 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v13, v13);
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55__System_IDisposable_Dispose(v15);
}


// ===== GrahamVRPlayerName.<LoadPicture> :: private void System.IDisposable.Dispose()
// RVA 0x2F2C350-0x2F2C36C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55__System_IDisposable_Dispose(
        __int64 result)
{
  int v1; // w8

  v1 = *(_DWORD *)(result + 16);
  if ( v1 == 1 || v1 == -3 )
    return GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55____m__Finally1();
  return result;
}


// ===== GrahamVRPlayerName.<LoadPicture> :: private bool MoveNext()
// RVA 0x2F2C36C-0x2F2C78C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55__MoveNext(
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
        __int64 *a11,
        __int64 a12)
{
  int v13; // w8
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x0
  __int64 v22; // x0
  _QWORD *v23; // x19
  bool v24; // zf
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  unsigned int v28; // w22
  unsigned int v29; // w23
  __int64 v30; // x20
  __int64 v31; // x0
  __int64 v32; // x1
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x1
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x19
  int v41; // w1
  __int64 v42; // x19
  __int64 v43; // x0
  __int64 v44; // x0

  a12 = a1;
  if ( (byte_6E346A5[170] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__Texture2D__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Texture2D_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Networking__Couldn_t_load_a_profile_picture__);
    byte_6E346A5[170] = 1;
  }
  v13 = *(_DWORD *)(a1 + 16);
  a10 = 0;
  a11 = &a12;
  if ( v13 != 1 )
  {
    if ( v13 != 0 )
      return 0;
    v14 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 16) = -1;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequestTexture__GetTexture)(v14, 0);
    v16 = a12;
    *(_QWORD *)(a12 + 48) = v15;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
    v17 = *(_QWORD *)(a12 + 48);
    *(_DWORD *)(a12 + 16) = -3;
    if ( v17 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Networking_UnityWebRequest__set_timeout)(v17, 15, 0);
      v18 = *(_QWORD *)(a12 + 48);
      if ( v18 != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__SendWebRequest)(v18, 0);
        v20 = a12;
        *(_QWORD *)(a12 + 24) = v19;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 24);
        *(_DWORD *)(a12 + 16) = 1;
        return 1;
      }
      goto LABEL_31;
    }
LABEL_30:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_31:
    v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
LABEL_32:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
    goto LABEL_33;
  }
  v23 = *(_QWORD **)(a1 + 40);
  v22 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 16) = -3;
  if ( v22 == 0 )
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_30;
  }
  v24 = (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_result)(
                        v22,
                        0) == 1;
  v25 = *(_QWORD *)(a12 + 48);
  if ( !v24 )
  {
    if ( v25 != 0 )
    {
      v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_UnityWebRequest__get_error)(v25, 0);
      v37 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
              StringLiteral__Graham_Networking__Couldn_t_load_a_profile_picture__,
              v36,
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v37, 0);
      if ( v23 != nullptr )
      {
        v23[34] = 0;
        ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v23 + 34, 0);
        GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55____m__Finally1(a12);
        return 0;
      }
      goto LABEL_34;
    }
    goto LABEL_32;
  }
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Networking_DownloadHandlerTexture__GetContent)(v25, 0);
  v27 = v26;
  if ( v26 == 0 )
  {
LABEL_33:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_34:
    v31 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v38);
    goto LABEL_35;
  }
  v28 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 392LL))(v26, *(_QWORD *)(*(_QWORD *)v26 + 400LL));
  v29 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 424LL))(v27, *(_QWORD *)(*(_QWORD *)v27 + 432LL));
  v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Texture2D_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, _QWORD))UnityEngine_Texture2D___ctor_5)(
    v30,
    v28,
    v29,
    4,
    1,
    0);
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Texture2D__GetPixels32_0)(v27, 0);
  v32 = v31;
  if ( v30 == 0 )
  {
LABEL_35:
    ((void (__fastcall *)(__int64, __int64))unk_2D83BE0)(v31, v32);
    goto LABEL_36;
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture2D__SetPixels32_0)(v30, v31, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_wrapMode)(v30, 1, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_filterMode)(v30, 2, 0);
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Texture__set_anisoLevel)(v30, 2, 0);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Texture2D__Apply)(v30, 1, 1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v27, 0);
  v33 = M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v33 = M_GrahamVR_Networking_GrahamVRPlayerName_TypeInfo;
  }
  if ( **(_QWORD **)(v33 + 184) != 0 )
  {
    v34 = ((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___set_Item)();
    if ( v23 != nullptr )
    {
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
              v23[32],
              *(_QWORD *)(a12 + 32),
              0)
          & 1) != 0 )
      {
        v23[33] = v30;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v23 + 33, v30);
        GrahamVR_Networking_GrahamVRPlayerName__ApplyPicture((__int64)v23);
      }
      GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55____m__Finally1(a12);
      v35 = a12;
      *(_QWORD *)(a12 + 48) = 0;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v35 + 48, 0);
      v23[34] = 0;
      ((void (__fastcall *)(_QWORD *, _QWORD))unk_2D838E4)(v23 + 34, 0);
      return 0;
    }
    goto LABEL_37;
  }
LABEL_36:
  v34 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_37:
  v39 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
  v40 = v39;
  if ( v41 != 1 )
  {
LABEL_40:
    ((void (__fastcall *)(__int64 *))unk_296AF9C)(&a10);
    v43 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
    v44 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v43);
    return GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55____m__Finally1(v44);
  }
  v42 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
  a10 = v42;
  ((void (*)(void))__cxa_end_catch)();
  if ( v42 != 0 )
  {
    ((void (__fastcall *)(__int64 **))unk_296B150)(&a11);
    v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v42);
    goto LABEL_40;
  }
  return 0;
}


// ===== GrahamVRPlayerName.<LoadPicture> :: private void <>m__Finally1()
// RVA 0x2F2C78C-0x2F2C83C
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55____m__Finally1(__int64 result)
{
  __int64 v1; // x20
  __int64 *v2; // x19
  __int64 v3; // x8
  __int64 v4; // x9
  int *v5; // x10
  __int64 v6; // x0

  v1 = result;
  if ( (byte_6E346A5[171] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    byte_6E346A5[171] = 1;
  }
  v2 = *(__int64 **)(v1 + 48);
  *(_DWORD *)(v1 + 16) = -1;
  if ( v2 != nullptr )
  {
    v3 = *v2;
    v4 = *(unsigned __int16 *)(*v2 + 302);
    if ( *(_WORD *)(*v2 + 302) != 0 )
    {
      v5 = (int *)(*(_QWORD *)(v3 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_System_IDisposable_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_8;
      }
      v6 = v3 + 16LL * *v5 + 312;
    }
    else
    {
LABEL_8:
      v6 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v2, M_System_IDisposable_TypeInfo, 0);
    }
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))v6)(v2, *(_QWORD *)(v6 + 8));
  }
  return result;
}


// ===== GrahamVRPlayerName.<LoadPicture> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x2F2C83C-0x2F2C844
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRPlayerName.<LoadPicture> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x2F2C844-0x2F2C87C
__int64 GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRPlayerName.<LoadPicture> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x2F2C87C-0x2F2C884
__int64 __fastcall GrahamVR_Networking_GrahamVRPlayerName__LoadPicture_d__55__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


