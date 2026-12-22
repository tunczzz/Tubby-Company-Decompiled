// ===== GrahamVR.Company.GrahamVRMenuOptionsPage :: protected override void BuildUI(RectTransform root)
// RVA 0x2FF7A6C-0x2FF809C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage__BuildUI(
        __int64 *a1,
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
        __int64 a16)
{
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x22
  __int64 v21; // x26
  unsigned __int64 v22; // x27
  __int64 v23; // x0
  __int64 v24; // x22
  __int64 v25; // x8
  __int64 v26; // x0
  __int64 Rect; // x0
  __int64 v28; // x22
  __int64 v29; // x23
  __int64 v30; // x8
  __int64 v31; // x0
  __int64 Text; // x0
  double v33; // d0
  __int64 v34; // x0
  unsigned int *v35; // x28
  long double v36; // q0
  __int64 v37; // x23
  __int64 v38; // x0
  unsigned int *v39; // x28
  __int64 v40; // x23
  double v41; // d0
  __int64 v42; // x0
  unsigned int *v43; // x23
  long double v44; // q0
  __int64 v45; // x22
  __int64 v46; // x20
  __int64 v48; // x0
  __int64 v49; // x0
  unsigned int v50; // [xsp+18h] [xbp+18h]

  if ( (unk_6E34D03 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TextMeshProUGUI___TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Note);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Saved_automatically__Same_settings_as_the_loading_screen_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Row);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Next);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Name);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___48);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Value);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___50);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Prev);
    unk_6E34D03 = 1;
  }
  v18 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
  a16 = 0;
  a13 = 0;
  a14 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v18 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
  }
  v19 = **(_QWORD **)(v18 + 184);
  if ( v19 != 0 )
  {
    v20 = *(_QWORD *)(v19 + 24);
    a1[6] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, (unsigned int)v20);
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 6);
    a1[7] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo,
              (unsigned int)v20);
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 7);
    a1[8] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
              M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo,
              (unsigned int)v20);
    ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 8);
    v50 = v20;
    if ( (int)v20 < 1 )
    {
LABEL_38:
      v46 = a1[4];
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v46 != 0 )
        return GrahamVR_Company_GrahamVRMenu__CreateText(
                 v46,
                 StringLiteral_Note,
                 a2,
                 StringLiteral_Saved_automatically__Same_settings_as_the_loading_screen_,
                 514,
                 0,
                 0,
                 0);
    }
    else
    {
      v21 = 0;
      v22 = 0;
      while ( 1 )
      {
        v23 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
        v24 = a1[4];
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v23 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
        }
        v25 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
        if ( v25 == 0 )
          break;
        if ( v22 >= *(unsigned int *)(v25 + 24) )
          goto LABEL_43;
        v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                *(_QWORD *)(v25 + v21 * 4 + 32),
                StringLiteral__Row,
                0);
        if ( v24 == 0 )
          break;
        Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(v24, v26, a2, 0.0, (float)((float)(int)v22 * -40.0) + 120.0);
        if ( a1[4] == 0 )
          break;
        v28 = Rect;
        GrahamVR_Company_GrahamVRMenu__AddFrame(a1[4], Rect, &a13, &a16, &a14);
        v29 = a16;
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v29 == 0 )
          break;
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v29 + 680LL))(
          v29,
          *(_QWORD *)(*(_QWORD *)v29 + 688LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
          0.03);
        if ( a14 == 0 )
          break;
        v23 = (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a14 + 680LL))(
                a14,
                *(_QWORD *)(*(_QWORD *)a14 + 688LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
                0.25);
        v30 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 184LL) + 8LL);
        if ( v30 == 0 )
          break;
        if ( v22 >= *(unsigned int *)(v30 + 24) )
          goto LABEL_43;
        v31 = a1[4];
        if ( v31 == 0 )
          break;
        Text = GrahamVR_Company_GrahamVRMenu__CreateText(
                 v31,
                 StringLiteral_Name,
                 v28,
                 *(_QWORD *)(v30 + v21 * 4 + 32),
                 513,
                 0,
                 0,
                 0);
        if ( Text == 0 )
          break;
        ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 2.0);
        v34 = a1[4];
        if ( v34 == 0 )
          break;
        v35 = (unsigned int *)a1[7];
        LODWORD(v33) = 1120403456;
        *(__n128 *)&v36 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                            v34,
                            StringLiteral_Prev,
                            v28,
                            StringLiteral___48,
                            2,
                            v33,
                            0.0,
                            36.0,
                            28.0);
        if ( v35 == nullptr )
          break;
        v37 = v23;
        if ( v23 != 0 )
        {
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))unk_2D83AB8)(
                  v23,
                  *(_QWORD *)(*(_QWORD *)v35 + 64LL),
                  v36);
          if ( v23 == 0 )
            goto LABEL_44;
        }
        if ( v22 >= v35[6] )
          goto LABEL_43;
        *(_QWORD *)&v35[v21 + 8] = v37;
        ((void (__fastcall *)(unsigned int *, __int64, long double))unk_2D838E4)(&v35[v21 + 8], v37, v36);
        v38 = a1[4];
        if ( v38 == 0 )
          break;
        v39 = (unsigned int *)a1[6];
        v23 = GrahamVR_Company_GrahamVRMenu__CreateText(v38, StringLiteral_Value, v28, StringLiteral_, 514, 1, 1, 0);
        if ( v39 == nullptr )
          break;
        v40 = v23;
        if ( v23 != 0 )
        {
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
          if ( v23 == 0 )
            goto LABEL_44;
        }
        if ( v22 >= v39[6] )
          goto LABEL_43;
        *(_QWORD *)&v39[v21 + 8] = v40;
        ((void (__fastcall *)(unsigned int *, __int64))unk_2D838E4)(&v39[v21 + 8], v40);
        v42 = a1[4];
        if ( v42 == 0 )
          break;
        v43 = (unsigned int *)a1[8];
        LODWORD(v41) = 1132199936;
        *(__n128 *)&v44 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                            v42,
                            StringLiteral_Next,
                            v28,
                            StringLiteral___50,
                            2,
                            v41,
                            0.0,
                            36.0,
                            28.0);
        if ( v43 == nullptr )
          break;
        v45 = v23;
        if ( v23 != 0 )
        {
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))unk_2D83AB8)(
                  v23,
                  *(_QWORD *)(*(_QWORD *)v43 + 64LL),
                  v44);
          if ( v23 == 0 )
            goto LABEL_44;
        }
        if ( v22 >= v43[6] )
          goto LABEL_43;
        *(_QWORD *)&v43[v21 + 8] = v45;
        ((void (__fastcall *)(unsigned int *, __int64, long double))unk_2D838E4)(&v43[v21 + 8], v45, v44);
        v21 += 2;
        ++v22;
        if ( 2LL * v50 == v21 )
          goto LABEL_38;
      }
    }
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_43:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_44:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v23);
  v49 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v48, 0);
  return GrahamVR_Company_GrahamVRMenuOptionsPage__AddSelfGoreRow(v49);
}


// ===== GrahamVR.Company.GrahamVRMenuOptionsPage :: private void AddSelfGoreRow()
// RVA 0x2FF809C-0x2FF85B0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage__AddSelfGoreRow(_QWORD *a1)
{
  _QWORD *v1; // x22
  __int64 v3; // x0
  _QWORD *v4; // x20
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x9
  __int64 v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  float v16; // s0
  float v17; // s1
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x23
  __int64 v29; // x21
  __int64 v30; // x0
  _QWORD *v31; // x0
  _QWORD *v32; // x19
  __int64 v33; // x0

  if ( (unk_6E34D04 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRMenuButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage__AddSelfGoreRow_b__8_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage__AddSelfGoreRow_b__8_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindFirstObjectByType_GrahamVRSelfGore___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Note);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Self_Gore);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Next);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Name);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Value);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Self_Gore_Row);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Prev);
    unk_6E34D04 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__FindFirstObjectByType_object__0)(
         1,
         M_Method_UnityEngine_Object_FindFirstObjectByType_GrahamVRSelfGore___);
  a1[9] = v3;
  v4 = a1 + 9;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v3);
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a1[9], 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v6 = a1[6];
  if ( v6 == 0 )
    goto LABEL_50;
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 == 0 )
    return result;
  if ( (_DWORD)v7 == 0 )
    goto LABEL_51;
  v4 = *(_QWORD **)(v6 + (((v7 << 32) - 0x100000000LL) >> 29) + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v8 = a1[6];
  if ( v8 == 0 )
    goto LABEL_50;
  if ( *(_DWORD *)(v8 + 24) == 0 )
  {
LABEL_51:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(result);
    goto LABEL_52;
  }
  v9 = *(_QWORD *)(v8 + ((__int64)(((unsigned __int64)*(unsigned int *)(v8 + 24) << 32) - 0x100000000LL) >> 29) + 32);
  if ( v9 == 0 )
    goto LABEL_50;
  v10 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_transform)(v9, 0);
  if ( v10 == 0 )
    goto LABEL_50;
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v10, 0);
  if ( v11 == 0 )
    goto LABEL_50;
  v4 = (_QWORD *)v11;
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v11, 0);
  v1 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_parent)(v4, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Object__Instantiate_object__4)(
          v12,
          v1,
          M_Method_UnityEngine_Object_Instantiate_GameObject____0);
  if ( v13 == 0 )
    goto LABEL_50;
  v14 = v13;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v13, StringLiteral_Self_Gore_Row, 0);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0);
  if ( *v4 != M_UnityEngine_RectTransform_TypeInfo )
  {
LABEL_52:
    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v4);
    goto LABEL_53;
  }
  v1 = (_QWORD *)v15;
  ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_RectTransform__get_anchoredPosition)(v4, 0);
  if ( v1 == nullptr )
    goto LABEL_50;
  if ( *v1 != M_UnityEngine_RectTransform_TypeInfo )
  {
LABEL_53:
    v33 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v1);
    return GrahamVR_Company_GrahamVRMenuOptionsPage__OnBind(v33);
  }
  ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
    v1,
    0,
    v16 + 0.0,
    v17 + -40.0);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0);
  if ( v18 == 0 )
    goto LABEL_50;
  v1 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__Find)(
                   v18,
                   StringLiteral_Name,
                   0);
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v1, 0) & 1) != 0 )
  {
    if ( v1 == nullptr )
      goto LABEL_50;
    v19 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v1,
            M_Method_UnityEngine_Component_GetComponent_TextMeshProUGUI___);
    if ( v19 == 0 )
      goto LABEL_50;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v19 + 1368LL))(
      v19,
      StringLiteral_Self_Gore,
      *(_QWORD *)(*(_QWORD *)v19 + 1376LL));
  }
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0);
  if ( v20 == 0 )
    goto LABEL_50;
  v21 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__Find)(v20, StringLiteral_Value, 0);
  if ( v21 == 0 )
    goto LABEL_50;
  a1[10] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
             v21,
             M_Method_UnityEngine_Component_GetComponent_TextMeshProUGUI___);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0);
  if ( v22 == 0 )
    goto LABEL_50;
  v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__Find)(v22, StringLiteral_Prev, 0);
  if ( v23 == 0 )
    goto LABEL_50;
  v1 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                   v23,
                   M_Method_UnityEngine_Component_GetComponent_GrahamVRMenuButton___);
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0);
  if ( v24 == 0 )
    goto LABEL_50;
  v25 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__Find)(v24, StringLiteral_Next, 0);
  if ( v25 == 0 )
    goto LABEL_50;
  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          v25,
          M_Method_UnityEngine_Component_GetComponent_GrahamVRMenuButton___);
  if ( v1 == nullptr )
    goto LABEL_50;
  v27 = v26;
  v1 = (_QWORD *)v1[14];
  v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
    v28,
    a1,
    M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage__AddSelfGoreRow_b__8_0__,
    0);
  if ( v1 == nullptr
    || (((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v1, v28, 0),
        v27 == 0)
    || (v29 = *(_QWORD *)(v27 + 112),
        v1 = (_QWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo),
        ((void (__fastcall *)(_QWORD *, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v1,
          a1,
          M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage__AddSelfGoreRow_b__8_1__,
          0),
        v29 == 0)
    || (((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v29, v1, 0),
        (v30 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_parent)(v4, 0)) == 0) )
  {
LABEL_50:
    result = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_51;
  }
  v31 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__Find)(
                    v30,
                    StringLiteral_Note,
                    0);
  if ( v31 != nullptr )
  {
    if ( *v31 == M_UnityEngine_RectTransform_TypeInfo )
      v32 = v31;
    else
      v32 = nullptr;
  }
  else
  {
    v32 = nullptr;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Object__op_Implicit)(v32, 0);
  if ( (result & 1) != 0 )
  {
    if ( v32 != nullptr )
    {
      ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_RectTransform__get_anchoredPosition)(v32, 0);
      JUMPOUT(0x6300370);
    }
    goto LABEL_50;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuOptionsPage :: protected override void OnBind()
// RVA 0x2FF85B0-0x2FF88C0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage__OnBind(_QWORD *a1)
{
  __int64 i; // x23
  __int64 v3; // x0
  __int64 v4; // x8
  unsigned __int64 v5; // x29
  __int64 v6; // x8
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x20
  __int64 v24; // x0

  if ( (unk_6E34D05 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage_OnChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0__OnBind_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0__OnBind_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34D05 = 1;
  }
  GrahamVR_Company_GrahamVRMenuOptionsPage__AddSelfGoreRow(a1);
  for ( i = 4; ; ++i )
  {
    v3 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
    }
    v4 = **(_QWORD **)(v3 + 184);
    if ( v4 == 0 )
      goto LABEL_39;
    v5 = i - 4;
    if ( i - 4 >= *(int *)(v4 + 24) )
      break;
    v6 = a1[6];
    if ( v6 == 0 )
    {
LABEL_39:
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_40:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
      return GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0___ctor(v24);
    }
    if ( (__int64)v5 >= *(int *)(v6 + 24) )
      break;
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v7, 0);
    if ( v7 == 0 )
      goto LABEL_39;
    *(_QWORD *)(v7 + 24) = a1;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v7 + 24, a1);
    v8 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
    }
    v9 = **(_QWORD **)(v8 + 184);
    if ( v9 == 0 )
      goto LABEL_39;
    if ( v5 >= *(unsigned int *)(v9 + 24) )
      goto LABEL_40;
    *(_QWORD *)(v7 + 16) = *(_QWORD *)(v9 + 8 * i);
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v7 + 16);
    v10 = a1[7];
    if ( v10 == 0 )
      goto LABEL_39;
    if ( v5 >= *(unsigned int *)(v10 + 24) )
      goto LABEL_40;
    v11 = *(_QWORD *)(v10 + 8 * i);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
    if ( (v8 & 1) != 0 )
    {
      v12 = a1[7];
      if ( v12 == 0 )
        goto LABEL_39;
      if ( v5 >= *(unsigned int *)(v12 + 24) )
        goto LABEL_40;
      v13 = *(_QWORD *)(v12 + 8 * i);
      if ( v13 == 0 )
        goto LABEL_39;
      v14 = *(_QWORD *)(v13 + 112);
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v15,
        v7,
        M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0__OnBind_b__0__,
        0);
      if ( v14 == 0 )
        goto LABEL_39;
      v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v14, v15, 0);
    }
    v16 = a1[8];
    if ( v16 == 0 )
      goto LABEL_39;
    if ( v5 >= *(unsigned int *)(v16 + 24) )
      goto LABEL_40;
    v17 = *(_QWORD *)(v16 + 8 * i);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
    if ( (v8 & 1) != 0 )
    {
      v18 = a1[8];
      if ( v18 == 0 )
        goto LABEL_39;
      if ( v5 >= *(unsigned int *)(v18 + 24) )
        goto LABEL_40;
      v19 = *(_QWORD *)(v18 + 8 * i);
      if ( v19 == 0 )
        goto LABEL_39;
      v20 = *(_QWORD *)(v19 + 112);
      v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v21,
        v7,
        M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0__OnBind_b__1__,
        0);
      if ( v20 == 0 )
        goto LABEL_39;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v20, v21, 0);
    }
  }
  v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v22,
    a1,
    M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage_OnChanged__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRSettingsData__add_Changed(v22, 0);
}


// ===== GrahamVRMenuOptionsPage.<> :: public void .ctor()
// RVA 0x2FF88C0-0x2FF88C8
void GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Company.GrahamVRMenuOptionsPage :: private void OnDestroy()
// RVA 0x2FF88C8-0x2FF896C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage__OnDestroy(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34D06 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage_OnChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    unk_6E34D06 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Company_GrahamVRMenuOptionsPage_OnChanged__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRSettingsData__remove_Changed(v2, 0);
}


// ===== GrahamVR.Company.GrahamVRMenuOptionsPage :: private void OnChanged()
// RVA 0x2FF896C-0x2FF899C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage__OnChanged(__int64 a1)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(a1, 0);
  if ( (result & 1) != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuOptionsPage :: public override void Refresh()
// RVA 0x2FF899C-0x2FF8CF0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage__Refresh(_QWORD *a1)
{
  bool v2; // w26
  int Turn; // w20
  __int64 i; // x27
  __int64 v5; // x0
  __int64 v6; // x8
  unsigned __int64 v7; // x28
  __int64 v8; // x8
  unsigned __int64 v9; // x9
  __int64 v10; // x21
  __int64 v11; // x8
  __int64 v12; // x21
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x8
  long double v16; // q0
  char v17; // w8
  __int64 v18; // x8
  __int64 v19; // x9
  __int64 v20; // x20
  __int64 result; // x0
  __int64 v22; // x20
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E34D07 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_snap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_turnspeed);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_On);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Off);
    unk_6E34D07 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRSettingsData_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v2 = (unsigned int)GrahamVR_Networking_GrahamVRSettingsData__get_Turn(0) == 1;
  Turn = GrahamVR_Networking_GrahamVRSettingsData__get_Turn(0);
  for ( i = 4; ; ++i )
  {
    v5 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
    }
    v6 = **(_QWORD **)(v5 + 184);
    if ( v6 == 0 )
      goto LABEL_49;
    v7 = i - 4;
    if ( i - 4 >= *(int *)(v6 + 24) )
      break;
    v8 = a1[6];
    if ( v8 == 0 )
      goto LABEL_49;
    v9 = *(unsigned int *)(v8 + 24);
    if ( (__int64)v7 >= (int)v9 )
      break;
    if ( v7 >= v9 )
      goto LABEL_50;
    v10 = *(_QWORD *)(v8 + 8 * i);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0);
    if ( (v5 & 1) == 0 )
    {
      v11 = a1[6];
      if ( v11 == 0 )
        goto LABEL_49;
      if ( v7 >= *(unsigned int *)(v11 + 24) )
        goto LABEL_50;
      v5 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
      v12 = *(_QWORD *)(v11 + 8 * i);
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v5 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
      }
      v13 = **(_QWORD **)(v5 + 184);
      if ( v13 == 0 )
        goto LABEL_49;
      if ( v7 >= *(unsigned int *)(v13 + 24) )
        goto LABEL_50;
      v14 = GrahamVR_Networking_GrahamVRSettingsMenu__ValueOf(*(_QWORD *)(v13 + 8 * i), 0);
      if ( v12 == 0 )
        goto LABEL_49;
      v5 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 1368LL))(
             v12,
             v14,
             *(_QWORD *)(*(_QWORD *)v12 + 1376LL));
      v15 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 184LL);
      if ( v15 == 0 )
        goto LABEL_49;
      if ( v7 >= *(unsigned int *)(v15 + 24) )
        goto LABEL_50;
      v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
             *(_QWORD *)(v15 + 8 * i),
             StringLiteral_snap,
             0);
      v17 = v2;
      if ( (v5 & 1) == 0 )
      {
        v5 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v5 = M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo;
        }
        v18 = **(_QWORD **)(v5 + 184);
        if ( v18 == 0 )
          goto LABEL_49;
        if ( v7 >= *(unsigned int *)(v18 + 24) )
          goto LABEL_50;
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
               *(_QWORD *)(v18 + 8 * i),
               StringLiteral_turnspeed,
               0);
        v17 = v5 ^ 1 | (Turn == 0);
      }
      v19 = a1[6];
      if ( v19 == 0 )
        goto LABEL_49;
      if ( v7 >= *(unsigned int *)(v19 + 24) )
        goto LABEL_50;
      if ( *(_QWORD *)(v19 + 8 * i) == 0 )
        goto LABEL_49;
      if ( (v17 & 1) != 0 )
        *(float *)&v16 = 1.0;
      else
        *(float *)&v16 = 0.35;
      ((void (__fastcall *)(long double))TMPro_TMP_Text__set_alpha)(v16);
    }
  }
  v20 = a1[10];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
  if ( (result & 1) != 0 )
  {
    v22 = a1[9];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( a1[9] != 0 )
      {
        v23 = a1[10];
        if ( v23 != 0 )
          return (*(__int64 (**)(void))(*(_QWORD *)v23 + 1368LL))();
      }
LABEL_49:
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_50:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
      return GrahamVR_Company_GrahamVRMenuOptionsPage___ctor(v24);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuOptionsPage :: public void .ctor()
// RVA 0x2FF8CF0-0x2FF8DA8
void __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage___ctor(_QWORD *a1)
{
  if ( (unk_6E34D08 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TextMeshProUGUI___TypeInfo);
    unk_6E34D08 = 1;
  }
  a1[6] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
  a1[7] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
  a1[8] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRMenuOptionsPage :: private static void .cctor()
// RVA 0x2FF8DA8-0x2FF9124
__int64 GrahamVR_Company_GrahamVRMenuOptionsPage___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x19
  __int64 v3; // x0

  if ( (unk_6E34D09 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Haptics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Turning);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_snap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_graphics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Show_FPS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_haptics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_turnspeed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_turn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Turn_Speed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Snap_Angle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_fps);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_volume);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Graphics);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Volume);
    unk_6E34D09 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) == 0 )
      goto LABEL_20;
    *(_QWORD *)(v0 + 32) = StringLiteral_graphics;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) == 0 )
      goto LABEL_20;
    *(_QWORD *)(v1 + 40) = StringLiteral_turn;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
    if ( *(_DWORD *)(v1 + 24) <= 2u )
      goto LABEL_20;
    *(_QWORD *)(v1 + 48) = StringLiteral_snap;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
    if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) == 0
      || (*(_QWORD *)(v1 + 56) = StringLiteral_turnspeed,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56),
          *(_DWORD *)(v1 + 24) <= 4u)
      || (*(_QWORD *)(v1 + 64) = StringLiteral_volume,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 64),
          *(_DWORD *)(v1 + 24) <= 5u)
      || (*(_QWORD *)(v1 + 72) = StringLiteral_haptics,
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 72),
          *(_DWORD *)(v1 + 24) <= 6u) )
    {
LABEL_20:
      v0 = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_21;
    }
    *(_QWORD *)(v1 + 80) = StringLiteral_fps;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 80);
    **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 184LL) = v1;
    ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(
      *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 184LL),
      v1);
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 7);
    if ( v0 != 0 )
    {
      v2 = v0;
      if ( *(_DWORD *)(v0 + 24) != 0 )
      {
        *(_QWORD *)(v0 + 32) = StringLiteral_Graphics;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
        if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFE) != 0 )
        {
          *(_QWORD *)(v2 + 40) = StringLiteral_Turning;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 40);
          if ( *(_DWORD *)(v2 + 24) > 2u )
          {
            *(_QWORD *)(v2 + 48) = StringLiteral_Snap_Angle;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 48);
            if ( (*(_DWORD *)(v2 + 24) & 0xFFFFFFFC) != 0 )
            {
              *(_QWORD *)(v2 + 56) = StringLiteral_Turn_Speed;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 56);
              if ( *(_DWORD *)(v2 + 24) > 4u )
              {
                *(_QWORD *)(v2 + 64) = StringLiteral_Volume;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 64);
                if ( *(_DWORD *)(v2 + 24) > 5u )
                {
                  *(_QWORD *)(v2 + 72) = StringLiteral_Haptics;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 72);
                  if ( *(_DWORD *)(v2 + 24) > 6u )
                  {
                    *(_QWORD *)(v2 + 80) = StringLiteral_Show_FPS;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 80);
                    *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuOptionsPage_TypeInfo + 184LL) + 8LL) = v2;
                    JUMPOUT(0x2D838E4);
                  }
                }
              }
            }
          }
        }
      }
      goto LABEL_20;
    }
  }
LABEL_21:
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Company_GrahamVRMenuOptionsPage___AddSelfGoreRow_b__8_0(v3);
}


// ===== GrahamVR.Company.GrahamVRMenuOptionsPage :: private void <AddSelfGoreRow>b__8_0()
// RVA 0x2FF9124-0x2FF9154
__int64 __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage___AddSelfGoreRow_b__8_0(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  v2 = a1[9];
  if ( v2 != 0 )
  {
    GrahamVR_GrahamVRSelfGore__Toggle(v2, 0);
    return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuOptionsPage___AddSelfGoreRow_b__8_1(v4);
  }
}


// ===== GrahamVR.Company.GrahamVRMenuOptionsPage :: private void <AddSelfGoreRow>b__8_1()
// RVA 0x2FF9154-0x2FF9184
__int64 __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage___AddSelfGoreRow_b__8_1(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  v2 = a1[9];
  if ( v2 != 0 )
  {
    GrahamVR_GrahamVRSelfGore__Toggle(v2, 0);
    return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0___OnBind_b__0(v4);
  }
}


// ===== GrahamVRMenuOptionsPage.<> :: internal void <OnBind>b__0()
// RVA 0x2FF9184-0x2FF91B8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0___OnBind_b__0(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  GrahamVR_Networking_GrahamVRSettingsMenu__Step(*(_QWORD *)(a1 + 16), 0xFFFFFFFFLL, 0);
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 424LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 432LL));
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0___OnBind_b__1(v4);
}


// ===== GrahamVRMenuOptionsPage.<> :: internal void <OnBind>b__1()
// RVA 0x2FF91B8-0x2FF91EC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuOptionsPage___c__DisplayClass9_0___OnBind_b__1(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  GrahamVR_Networking_GrahamVRSettingsMenu__Step(*(_QWORD *)(a1 + 16), 1, 0);
  v2 = *(_QWORD *)(a1 + 24);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 424LL))(v2, *(_QWORD *)(*(_QWORD *)v2 + 432LL));
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuPage__get_Menu(v4);
}


