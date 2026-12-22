// ===== GrahamVR.Networking.GrahamVRLoginPanel :: private static void Boot()
// RVA 0x30D30A4-0x30D3220
__int64 __fastcall GrahamVR_Networking_GrahamVRLoginPanel__Boot(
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
  int v10; // w8
  __int64 v11; // x0
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E35244 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRLoginPanel___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_GrahamVRLauncher___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_GrahamVRLoginPanel___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_Login_Panel_);
    unk_6E35244 = 1;
  }
  v10 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  HIDWORD(a10) = 0;
  if ( v10 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_GrahamVRLoginPanel___);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v13 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindFirstObjectByType_object_)(M_Method_UnityEngine_Object_FindFirstObjectByType_GrahamVRLauncher___);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      HIDWORD(a10) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__GetActiveScene)(0);
      result = ((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_buildIndex)(
                 (char *)&a10 + 4,
                 0);
      if ( (_DWORD)result == 0 )
      {
        v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v14,
          StringLiteral__Graham_Login_Panel_,
          0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DontDestroyOnLoad)(v14, 0);
        if ( v14 != 0 )
        {
          return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                   v14,
                   M_Method_UnityEngine_GameObject_AddComponent_GrahamVRLoginPanel___);
        }
        else
        {
          v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
          return GrahamVR_Networking_GrahamVRLoginPanel__Awake(v16);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLoginPanel :: private void Awake()
// RVA 0x30D3220-0x30D37B4
__int64 __fastcall GrahamVR_Networking_GrahamVRLoginPanel__Awake(_QWORD *a1)
{
  _QWORD *v1; // x21
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  _QWORD *v7; // x0
  __int64 v8; // x8
  double v9; // d0
  __int64 v10; // x22
  float *v11; // x8
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float v15; // s11
  __int64 v16; // x8
  __int64 v17; // x22
  float *v18; // x8
  float v19; // s8
  float v20; // s9
  __int64 v21; // x0
  long double v22; // q5
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x22
  double v26; // d1
  long double v27; // q5
  float *v28; // x8
  float v29; // s8
  float v30; // s9
  __int64 v31; // x0
  _QWORD *v32; // x19
  __int64 v33; // x0
  __int64 v34; // x1
  float v35; // s0
  float v36; // s1
  float v37; // s2
  float v38; // s3
  float v39; // s4
  float v40; // s5
  float v41; // s6
  float v42; // s7

  v1 = &StringLiteral_SecureLogin;
  if ( (unk_6E35245 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GrahamVRSecureLoginSettings___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SecureLogin);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Steps);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Border);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Scan);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Rule);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Card);
    unk_6E35245 = 1;
  }
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
         StringLiteral_SecureLogin,
         M_Method_UnityEngine_Resources_Load_GrahamVRSecureLoginSettings___);
  v4 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v4 == 0 )
    goto LABEL_27;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v4,
         M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
  if ( v5 == 0 )
    goto LABEL_27;
  v1 = (_QWORD *)v5;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Canvas__set_renderMode)(v5, 2, 0);
  ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Canvas__set_sortingOrder)(v1, 500, 0);
  v6 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v6 == 0 )
    goto LABEL_27;
  a1[7] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v6,
            M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
  v7 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v7 == nullptr )
    goto LABEL_27;
  v1 = v7;
  if ( *v7 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(v7, 0, 520.0, 400.0);
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    v8 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v9 = vmul_f32(*(float32x2_t *)(v8 + 12), vdup_n_s32(0x3A83126Fu)).n64_f64[0];
    ((void (__fastcall *)(_QWORD *, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
      v1,
      0,
      v9,
      *((float *)&v9 + 1),
      *(float *)(v8 + 20) * 0.001);
    v10 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v1 = &M_UnityEngine_Vector2_TypeInfo;
    v11 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    v12 = *v11;
    v13 = v11[1];
    if ( byte_6E346A5[530] != 0 )
    {
      v14 = v11[2];
      v15 = v11[3];
    }
    else
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E346A5[530] = 1;
      v16 = *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL);
      v14 = *(float *)(v16 + 8);
      v15 = *(float *)(v16 + 12);
      if ( byte_6E343DF[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
        byte_6E343DF[2] = 1;
      }
    }
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRLoginPanel__Image(v10, StringLiteral_Border, 1.0, 1.0, 1.0, 1.0, v12, v13, v14, v15);
    v17 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v18 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    v19 = *v18;
    v20 = v18[1];
    if ( byte_6E346A5[530] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E346A5[530] = 1;
      v18 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    }
    GrahamVR_Networking_GrahamVRLoginPanel__Image(v17, StringLiteral_Card, 0.0, 0.0, 0.0, 1.0, v19, v20, v18[2], v18[3]);
    v21 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    *(_QWORD *)&v22 = 0x4200000042000000LL;
    a1[4] = GrahamVR_Networking_GrahamVRLoginPanel__Text(
              v21,
              StringLiteral_Title,
              1,
              v3,
              40.0,
              0.0,
              1.0,
              1.0,
              1.0,
              v22,
              -90.0);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
    v23 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    a1[6] = GrahamVR_Networking_GrahamVRLoginPanel__Image(
              v23,
              StringLiteral_Scan,
              1.0,
              1.0,
              1.0,
              1.0,
              0.0,
              1.0,
              0.0,
              1.0);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
    v24 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    GrahamVR_Networking_GrahamVRLoginPanel__Image(v24, StringLiteral_Rule, 1.0, 1.0, 1.0, 0.15, 0.0, 1.0, 1.0, 1.0);
    v25 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v28 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    v29 = *v28;
    v30 = v28[1];
    if ( byte_6E346A5[530] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E346A5[530] = 1;
      v28 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    }
    *(_QWORD *)&v27 = 0x4200000042000000LL;
    *(float *)&v26 = v29;
    v31 = GrahamVR_Networking_GrahamVRLoginPanel__Text(
            v25,
            StringLiteral_Steps,
            0,
            v3,
            26.0,
            v26,
            v30,
            v28[2],
            v28[3],
            v27,
            24.0);
    a1[5] = v31;
    v32 = a1 + 5;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v32, v31);
    if ( *v32 != 0 )
      JUMPOUT(0x60C1B3C);
LABEL_27:
    ((void (*)(void))unk_2D83BE0)();
  }
  v33 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v1);
  return GrahamVR_Networking_GrahamVRLoginPanel__Image(v33, v34, v35, v36, v37, v38, v39, v40, v41, v42);
}


// ===== GrahamVR.Networking.GrahamVRLoginPanel :: private static RectTransform Image(Transform parent, string name, Color c, Vector2 aMin, Vector2 aMax, Vector2 oMin, Vector2 oMax)
// RVA 0x30D37B4-0x30D3A68
__int64 __fastcall GrahamVR_Networking_GrahamVRLoginPanel__Image(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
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
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32)
{
  __int64 v42; // x0
  __int64 v43; // x22
  __int64 v44; // x21
  __int64 v45; // x0
  __int64 v46; // x22
  __int64 v47; // x22
  __int64 v48; // x22
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x1
  __int64 v53; // x2
  __int64 v54; // x3
  float v55; // s0
  double v56; // d1
  float v57; // s2
  float v58; // s3
  float v59; // s4
  long double v60; // q5
  float v61; // s6

  if ( (unk_6E35249 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E35249 = 1;
  }
  v42 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  v43 = M_UnityEngine_RectTransform_var;
  v44 = v42;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v43, 0);
  if ( v44 != 0 )
  {
    v46 = v45;
    if ( v45 != 0 )
    {
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v45, *(_QWORD *)(*(_QWORD *)v44 + 64LL));
      if ( v45 == 0 )
        goto LABEL_20;
    }
    if ( *(_DWORD *)(v44 + 24) == 0 )
      goto LABEL_19;
    *(_QWORD *)(v44 + 32) = v46;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 32, v46);
    v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_UI_Image_var, 0);
    v47 = v45;
    if ( v45 != 0 )
    {
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v45, *(_QWORD *)(*(_QWORD *)v44 + 64LL));
      if ( v45 == 0 )
        goto LABEL_20;
    }
    if ( (*(_DWORD *)(v44 + 24) & 0xFFFFFFFE) == 0 )
    {
LABEL_19:
      v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v45);
LABEL_20:
      v50 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v45);
      ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v50, 0);
      goto LABEL_21;
    }
    *(_QWORD *)(v44 + 40) = v47;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v44 + 40, v47);
    v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    v45 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v48, a2, v44, 0);
    if ( v48 != 0 )
    {
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v48, 0);
      if ( v45 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v45, a1, 0, 0);
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v48,
                M_Method_UnityEngine_GameObject_GetComponent_Image___);
        if ( v45 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v45 + 680LL))(
            v45,
            *(_QWORD *)(*(_QWORD *)v45 + 688LL),
            a3,
            a4,
            a5,
            a6);
          v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v48, 0);
          if ( v45 != 0 )
          {
            a1 = v45;
            if ( *(_QWORD *)v45 == M_UnityEngine_RectTransform_TypeInfo )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
                v45,
                0,
                a7,
                a8);
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
                a1,
                0,
                a9,
                a10);
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
                a1,
                0,
                *(float *)&a31,
                *((float *)&a31 + 1));
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
                a1,
                0,
                *(float *)&a32,
                *((float *)&a32 + 1));
              return a1;
            }
LABEL_21:
            v51 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a1);
            return GrahamVR_Networking_GrahamVRLoginPanel__Text(v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61);
          }
        }
      }
    }
  }
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
  goto LABEL_19;
}


// ===== GrahamVR.Networking.GrahamVRLoginPanel :: private static TextMeshProUGUI Text(Transform parent, string name, float size, FontStyles style, Vector2 aMin, Vector2 aMax, Vector2 oMin, Vector2 oMax, GrahamVRSecureLoginSettings s)
// RVA 0x30D3A68-0x30D3D94
__int64 __fastcall GrahamVR_Networking_GrahamVRLoginPanel__Text(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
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
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32)
{
  __int64 v40; // x19
  __int64 v43; // x24
  __int64 v44; // x22
  __int64 v45; // x0
  __int64 v46; // x22
  __int64 v47; // x22
  __int64 v48; // x21
  __int64 v49; // x23
  __int64 v51; // x0
  __int64 v52; // x0

  v40 = a3;
  if ( (unk_6E3524A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E3524A = 1;
  }
  v43 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v44 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v45 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v44, 0);
  if ( v43 != 0 )
  {
    v46 = v45;
    if ( v45 != 0 )
    {
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v45, *(_QWORD *)(*(_QWORD *)v43 + 64LL));
      if ( v45 == 0 )
        goto LABEL_27;
    }
    if ( *(_DWORD *)(v43 + 24) == 0 )
      goto LABEL_25;
    *(_QWORD *)(v43 + 32) = v46;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v43 + 32, v46);
    v47 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    v45 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v47, a2, v43, 0);
    if ( v47 != 0 )
    {
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v47, 0);
      if ( v45 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v45, a1, 0, 0);
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v47,
                M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a4, 0, 0);
        if ( (v45 & 1) == 0 )
          goto LABEL_20;
        if ( a4 == 0 )
          goto LABEL_24;
        v49 = *(_QWORD *)(a4 + 48);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v45 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v49, 0, 0);
        if ( (v45 & 1) != 0 )
        {
          if ( v48 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v48, *(_QWORD *)(a4 + 48), 0);
            goto LABEL_21;
          }
        }
        else
        {
LABEL_20:
          if ( v48 != 0 )
          {
LABEL_21:
            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v48, 0, a5);
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_fontStyle)(v48, (unsigned int)v40, 0);
            (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v48 + 680LL))(
              v48,
              *(_QWORD *)(*(_QWORD *)v48 + 688LL),
              1.0,
              1.0,
              1.0,
              1.0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_richText)(v48, 1, 0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(v48, 257, 0);
            v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v47, 0);
            if ( v45 != 0 )
            {
              v40 = v45;
              if ( *(_QWORD *)v45 == M_UnityEngine_RectTransform_TypeInfo )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
                  v45,
                  0,
                  a6,
                  a7);
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
                  v40,
                  0,
                  a8,
                  a9);
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
                  v40,
                  0,
                  a10,
                  a11);
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
                  v40,
                  0,
                  *(float *)&a32,
                  *((float *)&a32 + 1));
                return v48;
              }
              goto LABEL_26;
            }
          }
        }
      }
    }
  }
LABEL_24:
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v45);
LABEL_25:
  ((void (__fastcall *)(__int64))unk_2D83BE8)(v45);
LABEL_26:
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v40);
LABEL_27:
  v51 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v45);
  v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v51, 0);
  return GrahamVR_Networking_GrahamVRLoginPanel__Update(v52);
}


// ===== GrahamVR.Networking.GrahamVRLoginPanel :: private void Update()
// RVA 0x30D3D94-0x30D44E4
void __fastcall GrahamVR_Networking_GrahamVRLoginPanel__Update(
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
  __int64 v13; // x19
  __int64 v14; // x20
  __int64 Finished; // x0
  __int64 v16; // x22
  float v17; // s8
  float v18; // s0
  __int64 v19; // x21
  float v20; // s1
  float v21; // s0
  float v22; // s0
  float v23; // s8
  __int64 v24; // x21
  long double v25; // q0
  long double v26; // q1
  long double v27; // q3
  __int64 v28; // x21
  __int64 v29; // x21
  _QWORD *v30; // x8
  __int64 v31; // x21
  __int64 v32; // x0
  __int64 v33; // x22
  float v34; // s0
  __int64 *v35; // x9
  __int64 v36; // x8
  int v37; // w8
  float v38; // s0
  int v39; // w10
  int v40; // w8
  __int64 v41; // x28
  unsigned __int64 v42; // x29
  __int64 *v43; // x27
  __int64 v44; // x22
  unsigned int v45; // w8
  __int64 v46; // x23
  int v47; // w0
  _QWORD *v48; // x8
  __int64 v49; // x23
  __int64 v50; // x0
  __int64 v51; // x24
  __int64 v52; // x1
  __int64 v53; // x22
  __int64 v54; // x20
  long double v55; // q0
  float v56; // s0
  float v57; // s2
  float v58; // s2
  __int64 v59; // x0

  if ( (unk_6E35246 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SceneManagement_SceneManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____104);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___noparse___color___size__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Login_problem);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Securing_login);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Ready__Press_PLAY);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__color__5a5a5a_____);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__f2f2f2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__color__5dff8a______color___color__f2f2f2_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__ff5a5a__x__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__size_75___color__ff5a5a______noparse_);
    unk_6E35246 = 1;
  }
  HIDWORD(a12) = 0;
  if ( *(_DWORD *)(M_UnityEngine_SceneManagement_SceneManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  HIDWORD(a12) = ((__int64 (__fastcall *)(_QWORD))UnityEngine_SceneManagement_SceneManager__GetActiveScene)(0);
  if ( (unsigned int)((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__get_buildIndex)(
                       (char *)&a12 + 4,
                       0) != 0 )
  {
LABEL_6:
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v13, 0);
    return;
  }
  GrahamVR_Networking_GrahamVRLoginPanel__Follow(a1);
  if ( byte_6E346A5[319] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo);
    byte_6E346A5[319] = 1;
  }
  v14 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRSecureLogin_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Finished = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
  if ( (Finished & 1) == 0 )
  {
    if ( v14 != 0 )
    {
      v16 = *(_QWORD *)(v14 + 40);
      Finished = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( Finished != 0 )
      {
        if ( *(_QWORD *)Finished != M_UnityEngine_RectTransform_TypeInfo )
        {
LABEL_84:
          v59 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(Finished);
          GrahamVR_Networking_GrahamVRLoginPanel__Follow(v59);
          return;
        }
        v17 = (float)(((float (*)(void))UnityEngine_RectTransform__get_sizeDelta)() + -64.0) + -80.0;
        v18 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
        v19 = *(_QWORD *)(a1 + 48);
        v20 = v17 + v17;
        v21 = (float)(v18 * 260.0) - (float)((float)(v17 + v17) * floorf((float)(v18 * 260.0) / (float)(v17 + v17)));
        if ( v21 <= (float)(v17 + v17) )
          v20 = v21;
        v22 = v21 >= 0.0 ? v20 : 0.0;
        if ( v19 != 0 )
        {
          v23 = (float)(v17 - vabds_f32(v22, v17)) + 32.0;
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_RectTransform__get_offsetMin)(*(_QWORD *)(a1 + 48), 0);
          Finished = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_RectTransform__set_offsetMin)(
                       v19,
                       0,
                       v23);
          v24 = *(_QWORD *)(a1 + 48);
          if ( v24 != 0 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_RectTransform__get_offsetMax)(*(_QWORD *)(a1 + 48), 0);
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_RectTransform__set_offsetMax)(v24, 0, v23 + 80.0);
            Finished = *(_QWORD *)(a1 + 48);
            if ( Finished != 0 )
            {
              Finished = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           Finished,
                           M_Method_UnityEngine_Component_GetComponent_Image___);
              if ( Finished != 0 )
              {
                LODWORD(v25) = 1.0;
                LODWORD(v26) = 1051931443;
                LODWORD(v27) = 1.0;
                if ( v16 == 0 )
                  *(float *)&v26 = 1.0;
                (*(void (__fastcall **)(long double, long double, float, long double))(*(_QWORD *)Finished + 680LL))(
                  v25,
                  v26,
                  *(float *)&v26,
                  v27);
                Finished = *(_QWORD *)(a1 + 48);
                if ( Finished != 0 )
                {
                  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(Finished, 0);
                  Finished = GrahamVR_Networking_GrahamVRSecureLogin__get_Finished(v14, 0);
                  if ( v28 != 0 )
                  {
                    ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(
                      v28,
                      (Finished & 1) == 0,
                      0);
                    v29 = *(_QWORD *)(a1 + 32);
                    Finished = GrahamVR_Networking_GrahamVRSecureLogin__get_Finished(v14, 0);
                    if ( v29 != 0 )
                    {
                      v30 = &StringLiteral_Securing_login;
                      if ( v16 != 0 )
                        v30 = &StringLiteral_Login_problem;
                      if ( (Finished & 1) != 0 )
                        v30 = &StringLiteral_Ready__Press_PLAY;
                      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v29 + 1368LL))(
                        v29,
                        *v30,
                        *(_QWORD *)(*(_QWORD *)v29 + 1376LL));
                      v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
                      ((void (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v31, 0);
                      v32 = M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo;
                      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo + 228LL) == 0 )
                      {
                        ((void (*)(void))unk_2D83AB4)();
                        v32 = M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo;
                      }
                      v33 = *(_QWORD *)(*(_QWORD *)(v32 + 184) + 8LL);
                      Finished = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
                      v35 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo + 184LL);
                      v36 = v35[1];
                      if ( v36 != 0 && v33 != 0 )
                      {
                        v37 = *(_DWORD *)(v36 + 24);
                        v38 = v34 * 10.0;
                        if ( v38 == INFINITY )
                          v39 = 0x80000000;
                        else
                          v39 = (int)v38;
                        v40 = v39 % v37;
                        if ( (unsigned int)v40 >= *(_DWORD *)(v33 + 24) )
                        {
LABEL_82:
                          Finished = ((__int64 (*)(void))unk_2D83BE8)();
                          goto LABEL_83;
                        }
                        v41 = *v35;
                        if ( *v35 != 0 )
                        {
                          if ( (int)*(_QWORD *)(v41 + 24) < 1 )
                          {
LABEL_67:
                            if ( v31 != 0 )
                            {
                              v53 = *(_QWORD *)(a1 + 40);
                              Finished = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v31 + 360LL))(
                                           v31,
                                           *(_QWORD *)(*(_QWORD *)v31 + 368LL));
                              if ( v53 != 0 )
                              {
                                (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v53 + 1368LL))(
                                  v53,
                                  Finished,
                                  *(_QWORD *)(*(_QWORD *)v53 + 1376LL));
                                if ( (GrahamVR_Networking_GrahamVRSecureLogin__get_Finished(v14, 0) & 1) == 0 )
                                  return;
                                if ( *(float *)(a1 + 72) < 0.0 )
                                  *(float *)(a1 + 72) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
                                v54 = *(_QWORD *)(a1 + 56);
                                Finished = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
                                if ( v54 != 0 )
                                {
                                  v56 = (float)((float)(*(float *)&v55 - *(float *)(a1 + 72)) + -1.8) / 0.6;
                                  v57 = v56 <= 1.0 ? v56 : 1.0;
                                  v58 = 1.0 - v57;
                                  *(float *)&v55 = v56 >= 0.0 ? v58 : 1.0;
                                  ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_CanvasGroup__set_alpha)(
                                    v54,
                                    0,
                                    v55);
                                  Finished = *(_QWORD *)(a1 + 56);
                                  if ( Finished != 0 )
                                  {
                                    if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CanvasGroup__get_alpha)(
                                           Finished,
                                           0) > 0.0 )
                                      return;
                                    goto LABEL_6;
                                  }
                                }
                              }
                            }
                            goto LABEL_83;
                          }
                          v42 = 0;
                          v43 = (__int64 *)(v41 + 40);
                          v44 = *(_QWORD *)(v33 + 8LL * v40 + 32);
                          v45 = *(_QWORD *)(v41 + 24);
                          while ( v42 < v45 )
                          {
                            v46 = *v43;
                            v47 = GrahamVR_Networking_GrahamVRSecureLogin__StateOf(v14, *((unsigned int *)v43 - 2), 0);
                            if ( v47 == 1 )
                            {
                              Finished = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
                              if ( Finished == 0 )
                                goto LABEL_83;
                              v51 = Finished;
                              if ( *(_DWORD *)(Finished + 24) == 0 )
                                goto LABEL_82;
                              *(_QWORD *)(Finished + 32) = StringLiteral__color__f2f2f2__;
                              ((void (__fastcall *)(__int64))unk_2D838E4)(Finished + 32);
                              if ( (*(_DWORD *)(v51 + 24) & 0xFFFFFFFE) == 0 )
                                goto LABEL_82;
                              *(_QWORD *)(v51 + 40) = v44;
                              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 40, v44);
                              if ( *(_DWORD *)(v51 + 24) <= 2u )
                                goto LABEL_82;
                              *(_QWORD *)(v51 + 48) = StringLiteral____104;
                              ((void (__fastcall *)(__int64))unk_2D838E4)(v51 + 48);
                              if ( (*(_DWORD *)(v51 + 24) & 0xFFFFFFFC) == 0 )
                                goto LABEL_82;
                              *(_QWORD *)(v51 + 56) = v46;
                              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 56, v46);
                              if ( *(_DWORD *)(v51 + 24) <= 4u )
                                goto LABEL_82;
                              *(_QWORD *)(v51 + 64) = StringLiteral___color__;
                              ((void (__fastcall *)(__int64))unk_2D838E4)(v51 + 64);
                              Finished = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v51, 0);
                              if ( v31 == 0 )
                                goto LABEL_83;
                              v52 = Finished;
                            }
                            else
                            {
                              if ( v47 == 3 )
                              {
                                Finished = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                                             StringLiteral__color__ff5a5a__x__,
                                             v46,
                                             StringLiteral___color__,
                                             0);
                                if ( v31 == 0 )
                                  goto LABEL_83;
                                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(
                                  v31,
                                  Finished,
                                  0);
                                v49 = *(_QWORD *)(v14 + 40);
                                if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo + 228LL) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                v50 = GrahamVR_Networking_GrahamVRLoginPanel__Short(v49);
                                Finished = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                                             StringLiteral__size_75___color__ff5a5a______noparse_,
                                             v50,
                                             StringLiteral___noparse___color___size__,
                                             0);
                              }
                              else
                              {
                                if ( v47 == 2 )
                                  v48 = &StringLiteral__color__5dff8a______color___color__f2f2f2_;
                                else
                                  v48 = &StringLiteral__color__5a5a5a_____;
                                Finished = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                                             *v48,
                                             v46,
                                             StringLiteral___color__,
                                             0);
                                if ( v31 == 0 )
                                  goto LABEL_83;
                              }
                              v52 = Finished;
                            }
                            Finished = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(
                                         v31,
                                         v52,
                                         0);
                            v45 = *(_DWORD *)(v41 + 24);
                            ++v42;
                            v43 += 2;
                            if ( (__int64)v42 >= (int)v45 )
                              goto LABEL_67;
                          }
                          goto LABEL_82;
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
LABEL_83:
    Finished = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Finished);
    goto LABEL_84;
  }
}


// ===== GrahamVR.Networking.GrahamVRLoginPanel :: private void Follow()
// RVA 0x30D44E4-0x30D45E0
__int64 __fastcall GrahamVR_Networking_GrahamVRLoginPanel__Follow(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x21
  __int64 result; // x0
  __int64 v5; // x0
  float v6; // s0
  __int64 v7; // x0

  if ( (unk_6E35247 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35247 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
    goto LABEL_11;
  v3 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( v3 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
      *(_QWORD *)(a1 + 64) = v5;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v5);
      GrahamVR_Networking_GrahamVRLoginPanel__Place(a1, 1.0);
LABEL_11:
      v6 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
      return GrahamVR_Networking_GrahamVRLoginPanel__Place(a1, v6 * 3.0);
    }
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLoginPanel__Short(v7);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLoginPanel :: private static string Short(string s)
// RVA 0x30D45E0-0x30D468C
__int64 __fastcall GrahamVR_Networking_GrahamVRLoginPanel__Short(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x0
  float v5; // s0

  if ( (unk_6E35248 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____60);
    unk_6E35248 = 1;
  }
  if ( a1 != 0 )
    v2 = a1;
  else
    v2 = StringLiteral_;
  if ( v2 != 0
    && (result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Replace)(v2, 10, 32, 0)) != 0 )
  {
    if ( *(int *)(result + 16) >= 49 )
    {
      ((void (*)(void))System_String__Substring_0)();
      JUMPOUT(0x505998C);
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLoginPanel__Place(v4, v5);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLoginPanel :: private void Place(float t)
// RVA 0x30D468C-0x30D4A2C
__int64 __fastcall GrahamVR_Networking_GrahamVRLoginPanel__Place(__int64 a1, float a2)
{
  __int64 v3; // x0
  float v4; // s9
  float v5; // s1
  float v6; // s10
  float v7; // s2
  float v8; // s11
  float *v9; // x8
  float v10; // s12
  float v11; // s13
  float v12; // s8
  float v13; // s0
  float v14; // s1
  float v15; // s0
  float v16; // s9
  float v17; // s10
  float v18; // s11
  float *v19; // x8
  float *v20; // x8
  __int64 v21; // x0
  float v22; // s0
  float v23; // s1
  float v24; // s13
  float v25; // s2
  float v26; // s14
  float *v27; // x8
  float v28; // s8
  float v29; // s15
  float v30; // s12
  __int64 v31; // x20
  __int64 v32; // x0
  float v33; // s0
  float v34; // s1
  float v35; // s2
  float v36; // s7
  float v37; // s6
  __int64 v38; // x20
  __int64 v39; // x0
  long double v40; // q0
  float v41; // s12
  float v42; // s1
  float v43; // s13
  float v44; // s2
  float v45; // s14
  float v46; // s3
  float v47; // s15
  long double v48; // q0
  float v49; // s1
  float v50; // s2
  float v51; // s3
  __int64 v52; // x0
  float v54; // [xsp+8h] [xbp+8h]

  v3 = *(_QWORD *)(a1 + 64);
  if ( v3 != 0 )
  {
    v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v3, 0);
    v6 = v5;
    v8 = v7;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v9 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v11 = v9[6];
    v10 = v9[7];
    v12 = v9[8];
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    v13 = (float)(v12 * v12) + (float)((float)(v11 * v11) + (float)(v10 * v10));
    if ( v13 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v14 = (float)(v8 * v12) + (float)((float)(v4 * v11) + (float)(v6 * v10));
      v4 = v4 - (float)((float)(v11 * v14) / v13);
      v6 = v6 - (float)((float)(v10 * v14) / v13);
      v8 = v8 - (float)((float)(v12 * v14) / v13);
    }
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = sqrtf((float)(v8 * v8) + (float)((float)(v4 * v4) + (float)(v6 * v6)));
    if ( v15 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v19 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v16 = *v19;
      v17 = v19[1];
      v18 = v19[2];
    }
    else
    {
      v16 = v4 / v15;
      v17 = v6 / v15;
      v18 = v8 / v15;
    }
    if ( (float)((float)((float)(v16 * v16) + (float)(v17 * v17)) + (float)(v18 * v18)) < 0.01 )
    {
      if ( unk_6E343E5 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343E5 = 1;
      }
      v20 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v16 = v20[18];
      v17 = v20[19];
      v18 = v20[20];
    }
    v21 = *(_QWORD *)(a1 + 64);
    if ( v21 != 0 )
    {
      v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
      v24 = v23;
      v26 = v25;
      v54 = v22;
      if ( byte_6E3446D[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E3446D[2] = 1;
      }
      v27 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v29 = v27[9];
      v28 = v27[10];
      v30 = v27[11];
      v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v32 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v32, 0);
        if ( v31 != 0 )
        {
          v36 = 1.0;
          if ( a2 <= 1.0 )
            v36 = a2;
          if ( a2 >= 0.0 )
            v37 = v36;
          else
            v37 = 0.0;
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
            v31,
            0,
            v33 + (float)(v37 * (float)((float)((float)((float)(v16 * 1.2) + v54) + (float)(v29 * 0.1)) - v33)),
            v34 + (float)(v37 * (float)((float)((float)((float)(v17 * 1.2) + v24) + (float)(v28 * 0.1)) - v34)),
            v35 + (float)(v37 * (float)((float)((float)((float)(v18 * 1.2) + v26) + (float)(v30 * 0.1)) - v35)));
          v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v39 != 0 )
          {
            v40 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v39, 0);
            v41 = *(float *)&v40;
            v43 = v42;
            v45 = v44;
            v47 = v46;
            v48 = ((long double (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
                    0,
                    v16,
                    v17,
                    v18);
            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
              0,
              v41,
              v43,
              v45,
              v47,
              *(float *)&v48,
              v49,
              v50,
              v51);
            if ( v38 != 0 )
              JUMPOUT(0x63014D8);
          }
        }
      }
    }
  }
  v52 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRLoginPanel___ctor(v52);
}


// ===== GrahamVR.Networking.GrahamVRLoginPanel :: public void .ctor()
// RVA 0x30D4A2C-0x30D4A3C
void __fastcall GrahamVR_Networking_GrahamVRLoginPanel___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 72) = -1082130432;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRLoginPanel :: private static void .cctor()
// RVA 0x30D4A3C-0x30D4DB0
__int64 __fastcall GrahamVR_Networking_GrahamVRLoginPanel___cctor(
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
        __int128 a13,
        __int128 a14)
{
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v17; // x0
  __int64 v19; // x0

  if ( (unk_6E3524B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_ValueTuple_GrahamVRSecureLogin_Step__string____TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_GrahamVRSecureLogin_Step__string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___54);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayFab_sign_in);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Meta_account);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ban_check);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tubby_servers);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Device_integrity);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___60);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Secure_token);
    unk_6E3524B = 1;
  }
  v14 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
          M_System_ValueTuple_GrahamVRSecureLogin_Step__string____TypeInfo,
          6);
  a14 = 0u;
  v15 = ((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD, _QWORD))System_ValueTuple_Int32Enum__object____ctor)(
          &a14,
          0,
          StringLiteral_Tubby_servers,
          M_Method_System_ValueTuple_GrahamVRSecureLogin_Step__string___ctor__);
  if ( v14 == 0 )
    goto LABEL_17;
  if ( *(_DWORD *)(v14 + 24) == 0 )
    goto LABEL_16;
  *(_OWORD *)(v14 + 32) = a14;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 40, 0);
  a13 = 0u;
  v15 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, _QWORD))System_ValueTuple_Int32Enum__object____ctor)(
          &a13,
          1,
          StringLiteral_Meta_account,
          M_Method_System_ValueTuple_GrahamVRSecureLogin_Step__string___ctor__);
  if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_16;
  *(_OWORD *)(v14 + 48) = a13;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 56, 0);
  a12 = 0u;
  v15 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, _QWORD))System_ValueTuple_Int32Enum__object____ctor)(
          &a12,
          2,
          StringLiteral_Device_integrity,
          M_Method_System_ValueTuple_GrahamVRSecureLogin_Step__string___ctor__);
  if ( *(_DWORD *)(v14 + 24) <= 2u )
    goto LABEL_16;
  *(_OWORD *)(v14 + 64) = a12;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 72, 0);
  a11 = 0u;
  v15 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, _QWORD))System_ValueTuple_Int32Enum__object____ctor)(
          &a11,
          3,
          StringLiteral_Secure_token,
          M_Method_System_ValueTuple_GrahamVRSecureLogin_Step__string___ctor__);
  if ( (*(_DWORD *)(v14 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_16;
  *(_OWORD *)(v14 + 80) = a11;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 88, 0);
  a10 = 0u;
  v15 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, _QWORD))System_ValueTuple_Int32Enum__object____ctor)(
          &a10,
          4,
          StringLiteral_PlayFab_sign_in,
          M_Method_System_ValueTuple_GrahamVRSecureLogin_Step__string___ctor__);
  if ( *(_DWORD *)(v14 + 24) <= 4u )
    goto LABEL_16;
  *(_OWORD *)(v14 + 96) = a10;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 104, 0);
  a9 = 0u;
  v15 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, _QWORD))System_ValueTuple_Int32Enum__object____ctor)(
          &a9,
          5,
          StringLiteral_Ban_check,
          M_Method_System_ValueTuple_GrahamVRSecureLogin_Step__string___ctor__);
  if ( *(_DWORD *)(v14 + 24) <= 5u )
    goto LABEL_16;
  *(_OWORD *)(v14 + 112) = a9;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v14 + 120, 0);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo + 184LL) = v14;
  ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo + 184LL),
    v14);
  v15 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
  if ( v15 != 0 )
  {
    v16 = v15;
    if ( *(_DWORD *)(v15 + 24) != 0 )
    {
      *(_QWORD *)(v15 + 32) = StringLiteral___60;
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v15 + 32);
      if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v16 + 40) = StringLiteral___45;
        v15 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v16 + 40);
        if ( *(_DWORD *)(v16 + 24) > 2u )
        {
          *(_QWORD *)(v16 + 48) = StringLiteral___43;
          v15 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v16 + 48);
          if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v16 + 56) = StringLiteral___54;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v16 + 56);
            v17 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRLoginPanel_TypeInfo + 184LL);
            *(_QWORD *)(v17 + 8) = v16;
            return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 8, v16);
          }
        }
      }
    }
LABEL_16:
    v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
  }
LABEL_17:
  v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  return GrahamVR_Networking_GrahamVRMetaAuth__get_Instance(v19);
}


