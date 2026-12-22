// ===== GrahamVR.Networking.GrahamVRBundleInfoPanel :: private void Start()
// RVA 0x30CAE5C-0x30CAE60
// attributes: thunk
__int64 GrahamVR_Networking_GrahamVRBundleInfoPanel__Start()
{
  return GrahamVR_Networking_GrahamVRBundleInfoPanel__Refresh();
}


// ===== GrahamVR.Networking.GrahamVRBundleInfoPanel :: public void Refresh()
// RVA 0x30CAE60-0x30CB258
__int64 __fastcall GrahamVR_Networking_GrahamVRBundleInfoPanel__Refresh(_QWORD *a1)
{
  __int64 v2; // x20
  char v3; // w0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x21
  _QWORD *v8; // x23
  __int64 v9; // x21
  __int64 v10; // x1
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x20
  int v14; // t1
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x1
  __int64 v24; // x20
  __int64 result; // x0
  __int64 v26; // x20
  __int64 v27; // x8
  __int64 v28; // x20
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x19
  __int64 v32; // x0
  __int64 v33; // x0

  if ( (unk_6E351FC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___9);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_COMING_SOON);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GOLD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E351FC = 1;
  }
  v2 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  v4 = 0;
  if ( (v3 & 1) != 0 )
  {
    v5 = a1[4];
    if ( v5 == 0 )
      goto LABEL_63;
    v4 = GrahamVR_Networking_GrahamVRBundleCatalog__Find(v5, a1[5]);
  }
  v6 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
  {
    v7 = a1[8];
    if ( v4 == 0
      || (v8 = (_QWORD *)(v4 + 24),
          (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v4 + 24), 0) & 1) != 0) )
    {
      v8 = a1 + 5;
    }
    if ( v7 == 0 )
      goto LABEL_63;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 1368LL))(
      v7,
      *v8,
      *(_QWORD *)(*(_QWORD *)v7 + 1376LL));
  }
  v9 = a1[7];
  if ( v9 != 0 && *(_QWORD *)(v9 + 24) != 0 )
  {
LABEL_25:
    v11 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join)(StringLiteral___9, v9, 0);
    if ( v4 == 0 )
      goto LABEL_30;
    goto LABEL_26;
  }
  if ( v4 == 0 || (v10 = *(_QWORD *)(v4 + 48)) == 0 || *(_QWORD *)(v10 + 24) == 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 1);
    if ( v12 == 0 )
      goto LABEL_63;
    v9 = v12;
    if ( *(_DWORD *)(v12 + 24) == 0 )
    {
LABEL_64:
      v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
      return GrahamVR_Networking_GrahamVRBundleInfoPanel__Update(v33);
    }
    *(_QWORD *)(v12 + 32) = StringLiteral_COMING_SOON;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v12 + 32);
    goto LABEL_25;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD))System_String__Join)(StringLiteral___9);
LABEL_26:
  v14 = *(_DWORD *)(v4 + 56);
  v13 = v4 + 56;
  if ( v14 >= 1 )
  {
    if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Int32__ToString_2)(
            v13,
            StringLiteral_N0,
            v15,
            0);
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
            v11,
            StringLiteral____0,
            v16,
            StringLiteral__GOLD,
            0);
  }
LABEL_30:
  v17 = a1[9];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0) & 1) != 0 )
  {
    v18 = a1[9];
    if ( v18 == 0 )
      goto LABEL_63;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 1368LL))(
      v18,
      v11,
      *(_QWORD *)(*(_QWORD *)v18 + 1376LL));
  }
  v19 = a1[10];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) != 0 )
  {
    v20 = a1[10];
    if ( v20 == 0 )
      goto LABEL_63;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 1368LL))(
      v20,
      StringLiteral_,
      *(_QWORD *)(*(_QWORD *)v20 + 1376LL));
  }
  v21 = a1[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) != 0 )
  {
    v22 = a1[13];
    if ( v22 == 0 )
      goto LABEL_63;
    if ( a1[12] != 0 )
      v23 = a1[12];
    else
      v23 = StringLiteral_;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 1368LL))(
      v22,
      v23,
      *(_QWORD *)(*(_QWORD *)v22 + 1376LL));
  }
  v24 = a1[11];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0);
  if ( (result & 1) == 0 )
    return result;
  v26 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v26, 0);
  if ( (result & 1) == 0 )
    return result;
  v27 = a1[6];
  if ( v27 == 0 )
  {
LABEL_63:
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_64;
  }
  v28 = *(_QWORD *)(v27 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v28, 0);
  if ( (result & 1) != 0 )
  {
    v29 = a1[6];
    if ( v29 != 0 )
    {
      v30 = *(_QWORD *)(v29 + 40);
      if ( v30 != 0 )
      {
        v31 = a1[11];
        v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v30 + 1352LL))(
                v30,
                *(_QWORD *)(*(_QWORD *)v30 + 1360LL));
        if ( v31 != 0 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v31 + 1368LL))(
                   v31,
                   v32,
                   *(_QWORD *)(*(_QWORD *)v31 + 1376LL));
      }
    }
    goto LABEL_63;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRBundleInfoPanel :: private void Update()
// RVA 0x30CB258-0x30CB3A8
__int64 __fastcall GrahamVR_Networking_GrahamVRBundleInfoPanel__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E351FB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351FB = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
    if ( (result & 1) != 0 )
    {
      v5 = *(_QWORD *)(a1 + 48);
      if ( v5 == 0 )
        goto LABEL_22;
      v6 = *(_QWORD *)(v5 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0);
      if ( (result & 1) == 0 )
        return result;
      v7 = *(_QWORD *)(a1 + 88);
      if ( v7 == 0
        || (v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 1352LL))(
                   v7,
                   *(_QWORD *)(*(_QWORD *)v7 + 1360LL)),
            (v9 = *(_QWORD *)(a1 + 48)) == 0)
        || (v10 = v8, (v11 = *(_QWORD *)(v9 + 40)) == 0) )
      {
LABEL_22:
        v17 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Networking_GrahamVRBundleInfoPanel__Build(v17);
      }
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 1352LL))(
              v11,
              *(_QWORD *)(*(_QWORD *)v11 + 1360LL));
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Inequality)(v10, v12, 0);
      if ( (result & 1) != 0 )
      {
        v13 = *(_QWORD *)(a1 + 48);
        if ( v13 != 0 )
        {
          v14 = *(_QWORD *)(v13 + 40);
          if ( v14 != 0 )
          {
            v15 = *(_QWORD *)(a1 + 88);
            v16 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 1352LL))(
                    v14,
                    *(_QWORD *)(*(_QWORD *)v14 + 1360LL));
            if ( v15 != 0 )
              return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 1368LL))(
                       v15,
                       v16,
                       *(_QWORD *)(*(_QWORD *)v15 + 1376LL));
          }
        }
        goto LABEL_22;
      }
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRBundleInfoPanel :: public static GrahamVRBundleInfoPanel Build(Transform parent, Vector3 worldPos, Quaternion worldRot, Vector2 size, Rect button, TMP_FontAsset font)
// RVA 0x30CB3A8-0x30CBCD8
__int64 __fastcall GrahamVR_Networking_GrahamVRBundleInfoPanel__Build(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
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
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36)
{
  __int64 v45; // x22
  __int64 v46; // x20
  _DWORD *v47; // x0
  _DWORD *v48; // x20
  _DWORD *v49; // x20
  _DWORD *v50; // x20
  __int64 v51; // x20
  _DWORD *v52; // x22
  __int64 v53; // x8
  double v54; // d0
  float v55; // s8
  float v56; // s12
  __int64 v57; // x0
  _DWORD *v58; // x21
  _QWORD *v59; // x21
  __int64 v60; // x0
  float v61; // s9
  __int64 v62; // x0
  float v63; // s10
  _DWORD *v64; // x22
  float v65; // s13
  __int64 v66; // x0
  __int64 v67; // x0
  _DWORD **v68; // x22
  __int64 v69; // x0
  float v70; // s14
  __int64 v71; // x0
  _DWORD **v72; // x22
  __int64 v73; // x0
  __int64 v74; // x0
  _DWORD **v75; // x22
  __int64 v76; // x0
  __int64 v77; // x0
  _DWORD **v78; // x19
  float v79; // s0
  float v80; // s1
  float v81; // s8
  float v82; // s9
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x1
  double v87; // d0
  double v88; // d1
  float v89; // s2
  float v90; // s3

  if ( (unk_6E351FD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_CanvasScaler_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Canvas_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBundleInfoPanel___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_CanvasScaler___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BundleInfoPanel);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Price);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_INCLUDES);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Background);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Includes_Right);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Disclaimer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Includes_Header);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Includes_Left);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E351FD = 1;
  }
  v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 3);
  v46 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v47 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v46, 0);
  if ( v45 == 0 )
    goto LABEL_47;
  v48 = v47;
  if ( v47 != nullptr )
  {
    v47 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2D83AB8)(v47, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
    if ( v47 == nullptr )
      goto LABEL_49;
  }
  if ( *(_DWORD *)(v45 + 24) == 0 )
    goto LABEL_48;
  *(_QWORD *)(v45 + 32) = v48;
  ((void (__fastcall *)(__int64, _DWORD *))unk_2D838E4)(v45 + 32, v48);
  v47 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_Canvas_var, 0);
  v49 = v47;
  if ( v47 != nullptr )
  {
    v47 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2D83AB8)(v47, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
    if ( v47 == nullptr )
      goto LABEL_49;
  }
  if ( (*(_DWORD *)(v45 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_48;
  *(_QWORD *)(v45 + 40) = v49;
  ((void (__fastcall *)(__int64, _DWORD *))unk_2D838E4)(v45 + 40, v49);
  v47 = (_DWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                    M_UnityEngine_UI_CanvasScaler_var,
                    0);
  v50 = v47;
  if ( v47 != nullptr )
  {
    v47 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _QWORD))unk_2D83AB8)(v47, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
    if ( v47 == nullptr )
      goto LABEL_49;
  }
  if ( *(_DWORD *)(v45 + 24) <= 2u )
  {
LABEL_48:
    v47 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *))unk_2D83BE8)(v47);
LABEL_49:
    v84 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83C04)(v47);
    v47 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v84, 0);
    goto LABEL_50;
  }
  *(_QWORD *)(v45 + 48) = v50;
  ((void (__fastcall *)(__int64, _DWORD *))unk_2D838E4)(v45 + 48, v50);
  v51 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v47 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
                    v51,
                    StringLiteral_BundleInfoPanel,
                    v45,
                    0);
  if ( v51 == 0 )
    goto LABEL_47;
  v47 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v51, 0);
  if ( v47 == nullptr )
    goto LABEL_47;
  ((void (__fastcall *)(_DWORD *, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v47,
    0,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8,
    a9);
  v47 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v51, 0);
  v52 = v47;
  if ( unk_6E34639 == 0 )
  {
    v47 = (_DWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v52 == nullptr
    || (v53 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL),
        v54 = vdiv_f32(*(float32x2_t *)(v53 + 12), vdup_n_s32(0x44FA0000u)).n64_f64[0],
        ((void (__fastcall *)(_DWORD *, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
          v52,
          0,
          v54,
          *((float *)&v54 + 1),
          *(float *)(v53 + 20) / 2000.0),
        (v47 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v51, 0)) == nullptr) )
  {
LABEL_47:
    v47 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *))unk_2D83BE0)(v47);
    goto LABEL_48;
  }
  if ( *(_QWORD *)v47 == M_UnityEngine_RectTransform_TypeInfo )
  {
    v55 = *(float *)&a34 * 2000.0;
    v56 = *((float *)&a34 + 1) * 2000.0;
    ((void (__fastcall *)(float, float))UnityEngine_RectTransform__set_sizeDelta)(
      *(float *)&a34 * 2000.0,
      *((float *)&a34 + 1) * 2000.0);
    v47 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v51, 0);
    if ( v47 != nullptr )
    {
      ((void (__fastcall *)(_DWORD *, __int64, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v47, a1, 1, 0);
      v47 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                        v51,
                        M_Method_UnityEngine_GameObject_GetComponent_Canvas___);
      if ( v47 != nullptr )
      {
        ((void (__fastcall *)(_DWORD *, __int64, _QWORD))UnityEngine_Canvas__set_renderMode)(v47, 2, 0);
        v47 = (_DWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                          v51,
                          M_Method_UnityEngine_GameObject_GetComponent_CanvasScaler___);
        if ( v47 != nullptr )
        {
          v47[18] = 1082130432;
          v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v51, 0);
          v47 = (_DWORD *)GrahamVR_Networking_GrahamVRBundleInfoPanel__Rect(
                            v57,
                            StringLiteral_Background,
                            0.0,
                            0.0,
                            v55,
                            v56);
          if ( v47 != nullptr )
          {
            v47 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Component__get_gameObject)(v47, 0);
            if ( v47 != nullptr )
            {
              v47 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                v47,
                                M_Method_UnityEngine_GameObject_AddComponent_Image___);
              if ( v47 != nullptr )
              {
                v58 = v47;
                (*(void (__fastcall **)(_DWORD *, _QWORD, double, double, double, float))(*(_QWORD *)v47 + 680LL))(
                  v47,
                  *(_QWORD *)(*(_QWORD *)v47 + 688LL),
                  0.0,
                  0.0,
                  0.0,
                  1.0);
                (*(void (__fastcall **)(_DWORD *, _QWORD, _QWORD))(*(_QWORD *)v58 + 712LL))(
                  v58,
                  0,
                  *(_QWORD *)(*(_QWORD *)v58 + 720LL));
                v59 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                  v51,
                                  M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBundleInfoPanel___);
                v60 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v51, 0);
                v47 = (_DWORD *)GrahamVR_Networking_GrahamVRBundleInfoPanel__Text(
                                  v60,
                                  StringLiteral_Title,
                                  a2,
                                  0,
                                  514,
                                  60.0,
                                  v56 + -120.0,
                                  v55 + -60.0,
                                  v56 + -22.0,
                                  70.0);
                if ( v59 != nullptr )
                {
                  v59[8] = v47;
                  ((void (__fastcall *)(_QWORD *, _DWORD *))unk_2D838E4)(v59 + 8, v47);
                  v47 = (_DWORD *)v59[8];
                  if ( v47 != nullptr )
                  {
                    v61 = *((float *)&a35 + 1) * 2000.0;
                    ((void (__fastcall *)(_DWORD *, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v47, 0, 4.0);
                    v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v51, 0);
                    v63 = (float)(*((float *)&a36 + 1) * 2000.0) + (float)(*((float *)&a35 + 1) * 2000.0);
                    v47 = (_DWORD *)GrahamVR_Networking_GrahamVRBundleInfoPanel__Text(
                                      v62,
                                      StringLiteral_Includes_Header,
                                      a2,
                                      0,
                                      514,
                                      60.0,
                                      v63 + 8.0,
                                      v55 + -60.0,
                                      v56 + -128.0,
                                      30.0);
                    if ( v47 != nullptr )
                    {
                      v64 = v47;
                      v65 = *(float *)&a35 * 2000.0;
                      (*(void (__fastcall **)(_DWORD *, _QWORD, _QWORD))(*(_QWORD *)v47 + 1368LL))(
                        v47,
                        StringLiteral_INCLUDES,
                        *(_QWORD *)(*(_QWORD *)v47 + 1376LL));
                      ((void (__fastcall *)(_DWORD *, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v64, 0, 8.0);
                      v66 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v51, 0);
                      v67 = GrahamVR_Networking_GrahamVRBundleInfoPanel__Text(
                              v66,
                              StringLiteral_Includes_Left,
                              a2,
                              0,
                              516,
                              60.0,
                              v61 + 10.0,
                              (float)(*(float *)&a35 * 2000.0) + -70.0,
                              v63 + 4.0,
                              30.0);
                      v59[9] = v67;
                      v68 = (_DWORD **)(v59 + 9);
                      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v59 + 9, v67);
                      v47 = (_DWORD *)v59[9];
                      if ( v47 != nullptr )
                      {
                        ((void (__fastcall *)(_DWORD *, _QWORD, _QWORD))TMPro_TMP_Text__set_enableWordWrapping)(
                          v47,
                          0,
                          0);
                        v47 = *v68;
                        if ( *v68 != nullptr )
                        {
                          ((void (__fastcall *)(_DWORD *, _QWORD, float))TMPro_TMP_Text__set_fontSizeMax)(v47, 0, 28.0);
                          v47 = *v68;
                          if ( *v68 != nullptr )
                          {
                            ((void (__fastcall *)(_DWORD *, _QWORD, float))TMPro_TMP_Text__set_fontSizeMin)(
                              v47,
                              0,
                              14.0);
                            v47 = *v68;
                            if ( *v68 != nullptr )
                            {
                              ((void (__fastcall *)(_DWORD *, _QWORD, float))TMPro_TMP_Text__set_lineSpacing)(
                                v47,
                                0,
                                10.0);
                              v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                      v51,
                                      0);
                              v70 = (float)(*(float *)&a36 * 2000.0) + v65;
                              v71 = GrahamVR_Networking_GrahamVRBundleInfoPanel__Text(
                                      v69,
                                      StringLiteral_Includes_Right,
                                      a2,
                                      0,
                                      513,
                                      v70 + 70.0,
                                      v61 + 10.0,
                                      v55 + -60.0,
                                      v63,
                                      30.0);
                              v59[10] = v71;
                              v72 = (_DWORD **)(v59 + 10);
                              ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v59 + 10, v71);
                              v47 = (_DWORD *)v59[10];
                              if ( v47 != nullptr )
                              {
                                ((void (__fastcall *)(_DWORD *, _QWORD, _QWORD))TMPro_TMP_Text__set_enableWordWrapping)(
                                  v47,
                                  0,
                                  0);
                                v47 = *v72;
                                if ( *v72 != nullptr )
                                {
                                  ((void (__fastcall *)(_DWORD *, _QWORD, _QWORD))TMPro_TMP_Text__set_enableAutoSizing)(
                                    v47,
                                    0,
                                    0);
                                  v47 = *v72;
                                  if ( *v72 != nullptr )
                                  {
                                    ((void (__fastcall *)(_DWORD *, _QWORD, float))TMPro_TMP_Text__set_fontSize)(
                                      v47,
                                      0,
                                      26.0);
                                    v73 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                            v51,
                                            0);
                                    v74 = GrahamVR_Networking_GrahamVRBundleInfoPanel__Text(
                                            v73,
                                            StringLiteral_Disclaimer,
                                            a2,
                                            0,
                                            1025,
                                            v70 + 40.0,
                                            v61,
                                            v55 + -40.0,
                                            v63,
                                            20.0);
                                    v59[13] = v74;
                                    v75 = (_DWORD **)(v59 + 13);
                                    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v59 + 13, v74);
                                    v47 = (_DWORD *)v59[13];
                                    if ( v47 != nullptr )
                                    {
                                      ((void (__fastcall *)(_DWORD *, _QWORD, float))TMPro_TMP_Text__set_fontSizeMin)(
                                        v47,
                                        0,
                                        12.0);
                                      v47 = *v75;
                                      if ( *v75 != nullptr )
                                      {
                                        ((void (__fastcall *)(_DWORD *, _QWORD, float))TMPro_TMP_Text__set_lineSpacing)(
                                          v47,
                                          0,
                                          6.0);
                                        v47 = *v75;
                                        if ( *v75 != nullptr )
                                        {
                                          (*(void (__fastcall **)(_DWORD *, _QWORD, _QWORD))(*(_QWORD *)v47 + 1368LL))(
                                            v47,
                                            StringLiteral_,
                                            *(_QWORD *)(*(_QWORD *)v47 + 1376LL));
                                          v76 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                                  v51,
                                                  0);
                                          v77 = GrahamVR_Networking_GrahamVRBundleInfoPanel__Text(
                                                  v76,
                                                  StringLiteral_Price,
                                                  a2,
                                                  0,
                                                  514,
                                                  v65 + 8.0,
                                                  v61 + 8.0,
                                                  v70 + -8.0,
                                                  v63 + -8.0,
                                                  40.0);
                                          v59[11] = v77;
                                          v78 = (_DWORD **)(v59 + 11);
                                          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v59 + 11, v77);
                                          v47 = (_DWORD *)v59[11];
                                          if ( v47 != nullptr )
                                          {
                                            v47 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _QWORD))TMPro_TMP_Text__get_rectTransform)(
                                                              v47,
                                                              0);
                                            if ( v47 != nullptr )
                                            {
                                              ((void (__fastcall *)(_DWORD *, _QWORD))UnityEngine_Transform__get_localPosition)(
                                                v47,
                                                0);
                                              v47 = *v78;
                                              if ( *v78 != nullptr )
                                              {
                                                v81 = v79;
                                                v82 = v80;
                                                v47 = (_DWORD *)((__int64 (__fastcall *)(_DWORD *, _QWORD))TMPro_TMP_Text__get_rectTransform)(
                                                                  v47,
                                                                  0);
                                                if ( v47 != nullptr )
                                                {
                                                  ((void (__fastcall *)(_DWORD *, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                                                    v47,
                                                    0,
                                                    v81,
                                                    v82,
                                                    -54.0);
                                                  v47 = *v78;
                                                  if ( *v78 != nullptr )
                                                  {
                                                    (*(void (__fastcall **)(_DWORD *, _QWORD, _QWORD))(*(_QWORD *)v47 + 1368LL))(
                                                      v47,
                                                      StringLiteral_,
                                                      *(_QWORD *)(*(_QWORD *)v47 + 1376LL));
                                                    return (__int64)v59;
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
        }
      }
    }
    goto LABEL_47;
  }
LABEL_50:
  v85 = ((__int64 (__fastcall *)(_DWORD *))unk_2D83F60)(v47);
  return GrahamVR_Networking_GrahamVRBundleInfoPanel__Rect(v85, v86, v87, v88, v89, v90);
}


// ===== GrahamVR.Networking.GrahamVRBundleInfoPanel :: private static RectTransform Rect(Transform parent, string name, float x0, float y0, float x1, float y1)
// RVA 0x30CBCD8-0x30CBF24
__int64 __fastcall GrahamVR_Networking_GrahamVRBundleInfoPanel__Rect(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int64 v12; // x0
  __int64 v13; // x22
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v16; // x22
  __int64 v17; // x22
  __int64 v18; // x20
  float *v19; // x8
  float v20; // s12
  float v21; // s13
  long double v22; // q0
  long double v23; // q1
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x2
  __int64 v29; // x3
  __int64 v30; // x4
  float v31; // s0
  float v32; // s1
  float v33; // s2
  float v34; // s3
  float v35; // s4

  if ( (unk_6E351FE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_RectTransform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E351FE = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v13 = M_UnityEngine_RectTransform_var;
  v14 = v12;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v13, 0);
  if ( v14 != 0 )
  {
    v16 = v15;
    if ( v15 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v15, *(_QWORD *)(*(_QWORD *)v14 + 64LL));
      if ( v15 == 0 )
        goto LABEL_22;
    }
    if ( *(_DWORD *)(v14 + 24) == 0 )
    {
LABEL_21:
      v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
LABEL_22:
      v25 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v15);
      v26 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v25, 0);
      return GrahamVR_Networking_GrahamVRBundleInfoPanel__Text(v26, v27, v28, v29, v30, v31, v32, v33, v34, v35);
    }
    *(_QWORD *)(v14 + 32) = v16;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v14 + 32, v16);
    v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    v15 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v17, a2, v14, 0);
    if ( v17 != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v17,
              M_Method_UnityEngine_GameObject_GetComponent_RectTransform___);
      if ( v15 != 0 )
      {
        v18 = v15;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v15, a1, 0, 0);
        if ( byte_6E343DF[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
          byte_6E343DF[2] = 1;
        }
        v19 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
        v20 = *v19;
        v21 = v19[1];
        ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
          v18,
          0,
          *v19,
          v21);
        ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(v18, 0, v20, v21);
        if ( byte_6E343DF[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
          byte_6E343DF[2] = 1;
        }
        ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_pivot)(
          v18,
          0,
          **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
        ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
          v18,
          0,
          a3,
          a4);
        *(float *)&v22 = a5 - a3;
        *(_QWORD *)&v23 = 0;
        if ( (float)(a5 - a3) < 0.0 )
          *(float *)&v22 = 0.0;
        if ( (float)(a6 - a4) >= 0.0 )
          *(float *)&v23 = a6 - a4;
        ((void (__fastcall *)(__int64, _QWORD, long double, long double))UnityEngine_RectTransform__set_sizeDelta)(
          v18,
          0,
          v22,
          v23);
        return v18;
      }
    }
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v15);
  goto LABEL_21;
}


// ===== GrahamVR.Networking.GrahamVRBundleInfoPanel :: private static TMP_Text Text(Transform parent, string name, TMP_FontAsset font, float x0, float y0, float x1, float y1, float size, FontStyles style, TextAlignmentOptions align, Color c)
// RVA 0x30CBF24-0x30CC0E8
__int64 __fastcall GrahamVR_Networking_GrahamVRBundleInfoPanel__Text(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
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
        __int64 a27)
{
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x21
  __int64 v41; // x0

  if ( (unk_6E351FF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351FF = 1;
  }
  v37 = GrahamVR_Networking_GrahamVRBundleInfoPanel__Rect(a1, a2, a6, a7, a8, a9);
  if ( v37 != 0 )
  {
    v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v37, 0);
    if ( v38 != 0 )
    {
      v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v38,
              M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0) & 1) != 0 )
      {
        if ( v39 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_font)(v39, a3, 0);
LABEL_11:
          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v39, 0, a10);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_fontStyle)(v39, a4, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_alignment)(v39, a5, 0);
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v39 + 680LL))(
            v39,
            *(_QWORD *)(*(_QWORD *)v39 + 688LL),
            *(float *)&a26,
            *((float *)&a26 + 1),
            *(float *)&a27,
            *((float *)&a27 + 1));
          ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableAutoSizing)(v39, 1, 0);
          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMin)(v39, 0, 12.0);
          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMax)(v39, 0, a10);
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 712LL))(
            v39,
            0,
            *(_QWORD *)(*(_QWORD *)v39 + 720LL));
          return v39;
        }
      }
      else if ( v39 != 0 )
      {
        goto LABEL_11;
      }
    }
  }
  v41 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRBundleInfoPanel___ctor(v41);
}


// ===== GrahamVR.Networking.GrahamVRBundleInfoPanel :: public void .ctor()
// RVA 0x30CC0E8-0x30CC14C
void __fastcall GrahamVR_Networking_GrahamVRBundleInfoPanel___ctor(__int64 a1)
{
  if ( (unk_6E35200 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E35200 = 1;
  }
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_string___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  JUMPOUT(0x62F49EC);
}


