// ===== GrahamVR.Company.GrahamVRMenuStorePage :: protected override void BuildUI(RectTransform root)
// RVA 0x2FF9CA8-0x2FFA584
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage__BuildUI(
        _QWORD *a1,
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
  __int64 v14; // x21
  __int64 Text; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  _DWORD **v18; // x21
  __int64 v19; // x0
  _DWORD **v20; // x22
  __int64 v21; // x0
  __int64 *v22; // x23
  int v23; // w20
  __int64 v24; // x24
  __int64 v25; // x0
  __int64 v26; // x0
  int v27; // w8
  double v28; // d0
  __int64 v29; // x0
  long double v30; // q0
  _DWORD *v31; // x20
  __int64 v32; // x25
  __int64 v33; // x24
  _DWORD *v34; // x0
  __int64 v35; // x25
  __int64 v36; // x0
  double v37; // d0
  __int64 Image; // x0
  __int64 v39; // x25
  __int64 v40; // x0
  _DWORD *v41; // x20
  __int64 v42; // x26
  _DWORD *v43; // x0
  _DWORD *v44; // x29
  __int64 v45; // x20
  __int64 v46; // x25
  __int64 v47; // x26
  __int64 v48; // x25
  _DWORD *v49; // x0
  _DWORD *v50; // x20
  __int64 v51; // x26
  __int64 v52; // x25
  __int64 v53; // x0
  __int64 v54; // x24
  _DWORD *v55; // x0
  __int64 v56; // x8
  __int64 v57; // x0
  double v58; // d0
  bool v59; // nf
  __int64 v60; // x0
  long double v61; // q0
  __int64 v62; // x0
  __int64 v63; // x21
  __int64 v64; // x0
  double v65; // d0
  __int64 v66; // x0
  long double v67; // q0
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x0
  __int64 v72; // x0
  __int64 v73; // x0

  if ( (unk_6E34D11 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TextMeshProUGUI___TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Price);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_1_1_1);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Tap_a_bundle_to_buy_it__Items_go_straight_to_your_Wardrobe_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Page);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Name);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Info);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___48);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Lead);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bundle_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Picture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Prev_Page);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Next_Page);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Shop);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___50);
    unk_6E34D11 = 1;
  }
  v14 = a1[4];
  HIDWORD(a12) = 0;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v14 != 0 )
  {
    Text = GrahamVR_Company_GrahamVRMenu__CreateText(v14, StringLiteral_Title, a2, StringLiteral_Shop, 514, 2, 1, 0);
    if ( Text != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 4.0);
      v16 = a1[4];
      if ( v16 != 0 )
      {
        GrahamVR_Company_GrahamVRMenu__CreateText(
          v16,
          StringLiteral_Lead,
          a2,
          StringLiteral_Tap_a_bundle_to_buy_it__Items_go_straight_to_your_Wardrobe_,
          514,
          0,
          0,
          0);
        v17 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo,
                8);
        a1[7] = v17;
        v18 = (_DWORD **)(a1 + 7);
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v17);
        v19 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_UI_Image___TypeInfo, 8);
        a1[8] = v19;
        v20 = (_DWORD **)(a1 + 8);
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v19);
        a1[9] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 8);
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
        v21 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 8);
        a1[10] = v21;
        v22 = a1 + 10;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, v21);
        v23 = 0;
        HIDWORD(a12) = 0;
        while ( 1 )
        {
          v24 = a1[4];
          v25 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
          v26 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_Bundle_,
                  v25,
                  0);
          if ( v24 == 0 )
            break;
          *(float *)&v28 = (float)((float)(int)(v23 - (v27 & 0xFFFFFFFC)) * 152.0) + -228.0;
          *(__n128 *)&v30 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                              v24,
                              v26,
                              a2,
                              StringLiteral_,
                              2,
                              v28,
                              (float)((float)(v23 / 4) * -144.0) + 30.0,
                              138.0,
                              132.0);
          v31 = *v18;
          if ( *v18 == nullptr )
            break;
          v32 = SHIDWORD(a12);
          v33 = v29;
          if ( v29 != 0 )
          {
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))unk_2D83AB8)(
                    v29,
                    *(_QWORD *)(*(_QWORD *)v31 + 64LL),
                    v30);
            if ( v29 == 0 )
              goto LABEL_45;
          }
          if ( (unsigned int)v32 >= v31[6] )
            goto LABEL_44;
          v34 = &v31[2 * v32];
          *((_QWORD *)v34 + 4) = v33;
          ((void (__fastcall *)(_DWORD *, __int64, long double))unk_2D838E4)(v34 + 8, v33, v30);
          if ( v33 == 0 )
            break;
          v35 = a1[4];
          v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v33, 0);
          if ( v35 == 0 )
            break;
          LODWORD(v37) = 1.0;
          Image = GrahamVR_Company_GrahamVRMenu__CreateImage(v35, StringLiteral_Picture, v36, 0, v37, 1.0, 1.0, 1.0);
          if ( Image == 0 )
            break;
          v39 = Image;
          v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(Image, 0);
          GrahamVR_Company_GrahamVRMenu__Place(v40, 0.0, 14.0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_preserveAspect)(v39, 1, 0);
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v39 + 712LL))(
            v39,
            0,
            *(_QWORD *)(*(_QWORD *)v39 + 720LL));
          v41 = *v20;
          if ( *v20 == nullptr )
            break;
          v42 = SHIDWORD(a12);
          v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v39, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
          if ( v29 == 0 )
            goto LABEL_45;
          if ( (unsigned int)v42 >= v41[6] )
            goto LABEL_44;
          v43 = &v41[2 * v42];
          *((_QWORD *)v43 + 4) = v39;
          ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v43 + 8, v39);
          v44 = (_DWORD *)a1[9];
          v45 = SHIDWORD(a12);
          v46 = a1[4];
          v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v33, 0);
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
          if ( v46 == 0 )
            break;
          v29 = GrahamVR_Company_GrahamVRMenu__CreateText(v46, StringLiteral_Name, v47, StringLiteral_, 514, 0, 0, 0);
          if ( v44 == nullptr )
            break;
          v48 = v29;
          if ( v29 != 0 )
          {
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v44 + 64LL));
            if ( v29 == 0 )
              goto LABEL_45;
          }
          if ( (unsigned int)v45 >= v44[6] )
            goto LABEL_44;
          v49 = &v44[2 * v45];
          *((_QWORD *)v49 + 4) = v48;
          ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v49 + 8, v48);
          v50 = (_DWORD *)a1[10];
          v51 = SHIDWORD(a12);
          v52 = a1[4];
          v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v33, 0);
          if ( v52 == 0 )
            break;
          v29 = GrahamVR_Company_GrahamVRMenu__CreateText(v52, StringLiteral_Price, v53, StringLiteral_, 514, 0, 0, 0);
          if ( v50 == nullptr )
            break;
          v54 = v29;
          if ( v29 != 0 )
          {
            v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v29, *(_QWORD *)(*(_QWORD *)v50 + 64LL));
            if ( v29 == 0 )
              goto LABEL_45;
          }
          if ( (unsigned int)v51 >= v50[6] )
            goto LABEL_44;
          v55 = &v50[2 * v51];
          *((_QWORD *)v55 + 4) = v54;
          v29 = ((__int64 (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v55 + 8, v54);
          v56 = *v22;
          if ( *v22 == 0 )
            break;
          if ( HIDWORD(a12) >= *(_DWORD *)(v56 + 24) )
            goto LABEL_44;
          v57 = *(_QWORD *)(v56 + 8LL * SHIDWORD(a12) + 32);
          if ( v57 == 0 )
            break;
          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v57, 0, 2.0);
          v59 = HIDWORD(a12) - 7 < 0;
          v23 = ++HIDWORD(a12);
          if ( v59 == __OFSUB__(HIDWORD(a12), 8) )
          {
            v60 = a1[4];
            if ( v60 != 0 )
            {
              LODWORD(v58) = -1032847360;
              *(__n128 *)&v61 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                  v60,
                                  StringLiteral_Prev_Page,
                                  a2,
                                  StringLiteral___48,
                                  2,
                                  v58,
                                  -206.0,
                                  44.0,
                                  32.0);
              a1[11] = v62;
              ((void (__fastcall *)(_QWORD *, __int64, long double))unk_2D838E4)(a1 + 11, v62, v61);
              v63 = a1[4];
              if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( v63 != 0 )
              {
                v64 = GrahamVR_Company_GrahamVRMenu__CreateText(
                        v63,
                        StringLiteral_Page,
                        a2,
                        StringLiteral_1_1_1,
                        514,
                        0,
                        0,
                        0);
                a1[13] = v64;
                ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 13, v64);
                v66 = a1[4];
                if ( v66 != 0 )
                {
                  LODWORD(v65) = 1114636288;
                  *(__n128 *)&v67 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                      v66,
                                      StringLiteral_Next_Page,
                                      a2,
                                      StringLiteral___50,
                                      2,
                                      v65,
                                      -206.0,
                                      44.0,
                                      32.0);
                  a1[12] = v68;
                  ((void (__fastcall *)(_QWORD *, __int64, long double))unk_2D838E4)(a1 + 12, v68, v67);
                  v69 = a1[4];
                  if ( v69 != 0 )
                  {
                    v70 = GrahamVR_Company_GrahamVRMenu__CreateText(
                            v69,
                            StringLiteral_Info,
                            a2,
                            StringLiteral_,
                            514,
                            0,
                            0,
                            0);
                    a1[14] = v70;
                    return ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 14, v70);
                  }
                }
              }
            }
            break;
          }
        }
      }
    }
  }
  v29 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_44:
  v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v29);
LABEL_45:
  v72 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v29);
  v73 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v72, 0);
  return GrahamVR_Company_GrahamVRMenuStorePage__OnBind(v73);
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: protected override void OnBind()
// RVA 0x2FFA584-0x2FFA878
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage__OnBind(_QWORD *a1)
{
  _QWORD *v1; // x24
  _QWORD *v2; // x25
  _QWORD *v3; // x26
  _QWORD *v4; // x27
  __int64 v6; // x8
  unsigned __int64 v7; // x23
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x20
  __int64 v17; // x8
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x20
  __int64 v21; // x8
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v24; // x20
  __int64 v26; // x0

  if ( (unk_6E34D12 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuStorePage_OnInventory__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuStorePage__OnBind_b__21_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuStorePage__OnBind_b__21_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuStorePage___c__DisplayClass21_0__OnBind_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuStorePage___c__DisplayClass21_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34D12 = 1;
  }
  v6 = a1[7];
  if ( v6 == 0 )
    goto LABEL_18;
  v4 = &M_UnityEngine_Object_TypeInfo;
  v3 = &M_UnityEngine_Events_UnityAction_TypeInfo;
  v2 = &M_System_Action_TypeInfo;
  v1 = &M_Method_GrahamVR_Company_GrahamVRMenuStorePage_OnInventory__;
  v7 = 0;
  while ( 1 )
  {
    if ( (__int64)v7 >= *(int *)(v6 + 24) )
      goto LABEL_19;
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuStorePage___c__DisplayClass21_0_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v8, 0);
    if ( v8 == 0 )
      break;
    *(_QWORD *)(v8 + 24) = a1;
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v8 + 24, a1);
    v10 = a1[7];
    *(_DWORD *)(v8 + 16) = v7;
    if ( v10 == 0 )
      break;
    if ( v7 >= *(unsigned int *)(v10 + 24) )
      goto LABEL_34;
    v11 = *(_QWORD *)(v10 + 8 * v7 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
    if ( (v9 & 1) != 0 )
    {
      v12 = a1[7];
      if ( v12 == 0 )
        goto LABEL_18;
      if ( v7 >= *(unsigned int *)(v12 + 24) )
      {
LABEL_34:
        v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
        return GrahamVR_Company_GrahamVRMenuStorePage___c__DisplayClass21_0___ctor(v26);
      }
      v13 = *(_QWORD *)(v12 + 8 * v7 + 32);
      if ( v13 == 0 )
        goto LABEL_18;
      v14 = *(_QWORD *)(v13 + 112);
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v15,
        v8,
        M_Method_GrahamVR_Company_GrahamVRMenuStorePage___c__DisplayClass21_0__OnBind_b__2__,
        0);
      if ( v14 == 0 )
        goto LABEL_18;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v14, v15, 0);
    }
    v6 = a1[7];
    ++v7;
    if ( v6 == 0 )
      goto LABEL_18;
  }
  while ( 1 )
  {
LABEL_18:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_19:
      v16 = a1[11];
      if ( *(_DWORD *)(*v4 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) == 0 )
        break;
      v17 = a1[11];
      if ( v17 != 0 )
      {
        v18 = *(_QWORD *)(v17 + 112);
        v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v3);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v19,
          a1,
          M_Method_GrahamVR_Company_GrahamVRMenuStorePage__OnBind_b__21_0__,
          0);
        if ( v18 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v18, v19, 0);
          break;
        }
      }
    }
    v20 = a1[12];
    if ( *(_DWORD *)(*v4 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) == 0 )
      goto LABEL_31;
    v21 = a1[12];
    if ( v21 != 0 )
    {
      v22 = *(_QWORD *)(v21 + 112);
      v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v3);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v23,
        a1,
        M_Method_GrahamVR_Company_GrahamVRMenuStorePage__OnBind_b__21_1__,
        0);
      if ( v22 != 0 )
        break;
    }
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v22, v23, 0);
LABEL_31:
  v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v2);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(v24, a1, *v1, 0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRInventory__add_OnChanged(v24, 0);
  return GrahamVR_Company_GrahamVRMenuStorePage__BuildBuyers(a1);
}


// ===== GrahamVRMenuStorePage.<> :: public void .ctor()
// RVA 0x2FFA878-0x2FFA880
void GrahamVR_Company_GrahamVRMenuStorePage___c__DisplayClass21_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: private void BuildBuyers()
// RVA 0x2FFA880-0x2FFAD54
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage__BuildBuyers(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  __int64 v15; // x20
  __int64 result; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x21
  __int64 v20; // x8
  __int64 v21; // x29
  __int64 v22; // x22
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x1
  __int64 v28; // x0
  __int64 v29; // x22
  __int64 v30; // x0
  _QWORD *v31; // x23
  __int64 v32; // x24
  __int64 v33; // x25
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x19
  int v39; // w1
  __int64 v40; // x19
  __int64 v41; // x0
  __int64 v42; // x0

  if ( (unk_6E34D14 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRIAPButton__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRIAPButton__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__TMP_Text__set_Item__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRIAPButton__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRIAPButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshPro___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Shop_Checkout);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34D14 = 1;
  }
  v15 = a1[6];
  a13 = 0u;
  a14 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
  if ( (result & 1) == 0 )
  {
    v17 = a1[17];
    if ( v17 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Count)(
                 v17,
                 M_Method_System_Collections_Generic_Dictionary_string__GrahamVRIAPButton__get_Count__);
      if ( (int)result > 0 )
        return result;
      v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
              v18,
              StringLiteral_Shop_Checkout,
              0);
      if ( v18 != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
        v17 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v19 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                  v19,
                  v17,
                  0,
                  0);
          v20 = a1[6];
          if ( v20 != 0 )
          {
            v17 = *(_QWORD *)(v20 + 24);
            if ( v17 != 0 )
            {
              ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
                &a10,
                v17,
                M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__GetEnumerator__);
              a13 = *(_OWORD *)&a10;
              a14 = a12;
              a10 = 0;
              a11 = &a13;
              while ( 1 )
              {
                do
                {
                  if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                          &a13,
                          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__MoveNext__)
                      & 1) == 0 )
                    return ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                             &a13,
                             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
                  v21 = a14;
                }
                while ( a14 == 0
                     || (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(
                           *(_QWORD *)(a14 + 16),
                           0)
                       & 1) != 0 );
                if ( a1[17] == 0 )
                  break;
                if ( (((__int64 (*)(void))System_Collections_Generic_Dictionary_object__object___ContainsKey)() & 1) == 0 )
                {
                  v22 = *(_QWORD *)(v21 + 16);
                  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                  v24 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject___ctor)(v23, v22, 0);
                  if ( v23 == 0 )
                    goto LABEL_31;
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v23, 0, 0);
                  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v23, 0);
                  v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v18, 0);
                  v27 = v26;
                  if ( v25 == 0 )
                    goto LABEL_32;
                  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                    v25,
                    v26,
                    0,
                    0);
                  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                          v23,
                          M_Method_UnityEngine_GameObject_AddComponent_TextMeshPro___);
                  v29 = v28;
                  if ( v28 == 0 )
                    goto LABEL_30;
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v28, 0, 0);
                  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v29 + 1368LL))(
                    v29,
                    StringLiteral_,
                    *(_QWORD *)(*(_QWORD *)v29 + 1376LL));
                  v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                          v23,
                          M_Method_UnityEngine_GameObject_AddComponent_GrahamVRIAPButton___);
                  v31 = (_QWORD *)v30;
                  if ( v30 == 0 )
                    goto LABEL_34;
                  *(_QWORD *)(v30 + 80) = a1[6];
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v30 + 80);
                  v31[11] = *(_QWORD *)(v21 + 16);
                  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v31 + 11);
                  v31[5] = v29;
                  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v31 + 5, v29);
                  v32 = v31[9];
                  v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
                  v34 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                          v33,
                          a1,
                          *(_QWORD *)(*a1 + 432LL),
                          0);
                  if ( v32 == 0 )
                    goto LABEL_35;
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                    v32,
                    v33,
                    0);
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v23, 1, 0);
                  v35 = a1[17];
                  if ( v35 == 0 )
                    goto LABEL_33;
                  ((void (*)(void))System_Collections_Generic_Dictionary_object__object___set_Item)();
                  v36 = a1[18];
                  if ( v36 == 0 )
                    goto LABEL_36;
                  ((void (*)(void))System_Collections_Generic_Dictionary_object__object___set_Item)();
                }
              }
              v17 = ((__int64 (*)(void))unk_2D83BE0)();
            }
          }
        }
      }
    }
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
LABEL_30:
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_31:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_32:
    v35 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v26, v27);
LABEL_33:
    v30 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_34:
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_35:
    v36 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v34);
LABEL_36:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v36);
    v38 = v37;
    if ( v39 != 1 )
      goto LABEL_39;
    v40 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v37);
    a10 = v40;
    ((void (*)(void))__cxa_end_catch)();
    result = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
               a11,
               M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
    if ( v40 != 0 )
    {
      v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v40);
LABEL_39:
      ((void (__fastcall *)(__int64 *))unk_296B0F0)(&a10);
      v41 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v38);
      v42 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v41);
      return GrahamVR_Company_GrahamVRMenuStorePage__OnDestroy(v42);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: private void OnDestroy()
// RVA 0x2FFAD54-0x2FFADF8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage__OnDestroy(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34D13 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuStorePage_OnInventory__);
    unk_6E34D13 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Company_GrahamVRMenuStorePage_OnInventory__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRInventory__remove_OnChanged(v2, 0);
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: private void OnInventory()
// RVA 0x2FFADF8-0x2FFAE28
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage__OnInventory(__int64 a1)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(a1, 0);
  if ( (result & 1) != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: private bool Owned(GrahamVRBundleCatalog.Bundle b)
// RVA 0x2FFAE28-0x2FFAFA4
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage__Owned(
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
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x20
  __int64 v16; // x8
  unsigned __int64 v17; // x21
  __int64 v18; // x19
  char v19; // w0
  __int64 v21; // x0

  if ( (unk_6E34D15 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__TMP_Text__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Owned);
    unk_6E34D15 = 1;
  }
  a10 = 0;
  if ( a2 != 0 )
  {
    v12 = *(_QWORD *)(a1 + 144);
    if ( v12 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
              v12,
              *(_QWORD *)(a2 + 16),
              &a10,
              M_Method_System_Collections_Generic_Dictionary_string__TMP_Text__TryGetValue__)
          & 1) == 0 )
        goto LABEL_11;
      v13 = a10;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) == 0 )
      {
LABEL_11:
        v15 = *(_QWORD *)(a2 + 48);
        if ( v15 == 0 || (v16 = *(_QWORD *)(v15 + 24)) == 0 )
        {
          v19 = 0;
          return v19 & 1;
        }
        if ( (int)v16 >= 1 )
        {
          v17 = 0;
          while ( v17 < (unsigned int)v16 )
          {
            v18 = *(_QWORD *)(v15 + 32 + 8 * v17);
            if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v19 = GrahamVR_Networking_GrahamVRInventory__Owns(v18, 0);
            if ( (v19 & 1) != 0 )
            {
              LODWORD(v16) = *(_DWORD *)(v15 + 24);
              if ( (__int64)++v17 < (int)v16 )
                continue;
            }
            return v19 & 1;
          }
          ((void (*)(void))unk_2D83BE8)();
          goto LABEL_25;
        }
LABEL_22:
        v19 = 1;
        return v19 & 1;
      }
      if ( a10 != 0 )
      {
        v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a10 + 1352LL))(
                a10,
                *(_QWORD *)(*(_QWORD *)a10 + 1360LL));
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v14, StringLiteral_Owned, 0)
            & 1) != 0 )
          goto LABEL_22;
        goto LABEL_11;
      }
    }
  }
LABEL_25:
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuStorePage__PriceOf(v21);
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: private string PriceOf(GrahamVRBundleCatalog.Bundle b)
// RVA 0x2FFAFA4-0x2FFB0FC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage__PriceOf(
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
  void *v12; // x8
  __int64 v13; // x0
  __int64 v14; // x19
  __int64 v15; // x0
  __int64 v17; // x0

  if ( (unk_6E34D16 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__TMP_Text__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_N_A);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_BUY);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_OWNED);
    unk_6E34D16 = 1;
  }
  a10 = 0;
  if ( (GrahamVR_Company_GrahamVRMenuStorePage__Owned(a1, a2, a3, a4, a5, a6, a7, a8) & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(a2 + 40), 0) & 1) != 0 )
      {
        v12 = &StringLiteral_N_A;
        return *(_QWORD *)v12;
      }
      v13 = *(_QWORD *)(a1 + 144);
      if ( v13 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                v13,
                *(_QWORD *)(a2 + 16),
                &a10,
                M_Method_System_Collections_Generic_Dictionary_string__TMP_Text__TryGetValue__)
            & 1) == 0 )
          goto LABEL_15;
        v14 = a10;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) == 0 )
          goto LABEL_15;
        if ( a10 != 0 )
        {
          v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a10 + 1352LL))(
                  a10,
                  *(_QWORD *)(*(_QWORD *)a10 + 1360LL));
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v15, 0) & 1) != 0 )
          {
LABEL_15:
            v12 = &StringLiteral_BUY;
            return *(_QWORD *)v12;
          }
          if ( a10 != 0 )
            return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a10 + 1352LL))(
                     a10,
                     *(_QWORD *)(*(_QWORD *)a10 + 1360LL));
        }
      }
    }
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuStorePage__Press(v17);
  }
  v12 = &StringLiteral_OWNED;
  return *(_QWORD *)v12;
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: private void Press(int i)
// RVA 0x2FFB0FC-0x2FFB220
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage__Press(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 result; // x0
  __int64 v13; // x20
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x0

  if ( (unk_6E34D17 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRIAPButton__TryGetValue__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D17 = 1;
  }
  result = *(_QWORD *)(a1 + 128);
  a10 = 0;
  if ( result == 0 )
    goto LABEL_16;
  if ( *(_DWORD *)(result + 24) > a2 )
  {
    v13 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    result = GrahamVR_Company_GrahamVRMenuStorePage__Owned(a1, v13, v14, v15, v16, v17, v18, v19);
    if ( (result & 1) == 0 )
    {
      if ( v13 == 0 )
        goto LABEL_16;
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(v13 + 40), 0);
      if ( (result & 1) != 0 )
        return result;
      v20 = *(_QWORD *)(a1 + 136);
      if ( v20 == 0 )
        goto LABEL_16;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64 *, _QWORD))System_Collections_Generic_Dictionary_object__object___TryGetValue)(
                 v20,
                 *(_QWORD *)(v13 + 16),
                 &a10,
                 M_Method_System_Collections_Generic_Dictionary_string__GrahamVRIAPButton__TryGetValue__);
      if ( (result & 1) != 0 )
      {
        v21 = a10;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
        if ( (result & 1) != 0 )
        {
          if ( a10 != 0 )
            return GrahamVR_Networking_GrahamVRIAPButton__OnButtonPressed(a10, 0);
LABEL_16:
          v22 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_Company_GrahamVRMenuStorePage__Update(v22);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: protected override void Update()
// RVA 0x2FFB220-0x2FFB270
void __fastcall GrahamVR_Company_GrahamVRMenuStorePage__Update(float *a1)
{
  float v2; // s0
  __int64 v3; // x1
  void (__fastcall *v4)(float *, __int64); // x2

  GrahamVR_Company_GrahamVRMenuPage__Update((__int64)a1);
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= a1[38] )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v4 = *(void (__fastcall **)(float *, __int64))(*(_QWORD *)a1 + 424LL);
    v3 = *(_QWORD *)(*(_QWORD *)a1 + 432LL);
    a1[38] = v2 + 1.0;
    v4(a1, v3);
  }
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: public override void Refresh()
// RVA 0x2FFB270-0x2FFBBB4
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Company_GrahamVRMenuStorePage__Refresh(
        __int64 result,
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
  _QWORD *v16; // x25
  int v17; // w26
  __int64 v18; // x19
  __int64 v19; // x8
  __int64 v20; // x8
  int v21; // w2
  int v22; // w9
  __int64 v23; // x20
  long double v24; // q0
  long double v25; // q1
  __int64 v26; // x8
  __int64 v27; // x0
  void *vr_top; // x20
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x10
  __int64 v32; // x8
  __int64 v33; // x8
  float v34; // s8
  float v35; // s8
  int v36; // w8
  int v37; // w9
  __int64 v38; // x0
  __int64 v39; // x20
  int v40; // w10
  int v41; // w9
  __int64 v42; // x20
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x20
  __int64 v47; // x8
  int v48; // w9
  __int64 v49; // x20
  __int64 v50; // x8
  bool v51; // w9
  __int64 v52; // x0
  __int64 v53; // x2
  __int64 v54; // x3
  __int64 v55; // x4
  __int64 v56; // x5
  __int64 v57; // x6
  __int64 v58; // x7
  __int64 v59; // x0
  __int64 v60; // x8
  unsigned __int64 v61; // x27
  unsigned __int64 v62; // x10
  __int64 v63; // x9
  int v64; // w22
  int v65; // w21
  __int64 v66; // x20
  __int64 v67; // x0
  unsigned int v68; // w20
  __int64 v69; // x0
  _QWORD *v70; // x22
  __int64 v71; // x2
  __int64 v72; // x3
  __int64 v73; // x4
  __int64 v74; // x5
  __int64 v75; // x6
  __int64 v76; // x7
  unsigned __int8 v77; // w0
  unsigned __int8 v78; // w20
  __int64 v79; // x8
  unsigned __int8 v80; // w21
  __int64 v81; // x0
  __int64 v82; // x8
  __int64 v83; // x24
  __int64 v84; // x23
  char v85; // w0
  long double v86; // q0
  long double v87; // q2
  long double v88; // q3
  __int64 v89; // x8
  __int64 v90; // x0
  __int64 v91; // x8
  __int64 v92; // x23
  char v93; // w0
  __int64 v94; // x9
  __int64 v95; // x2
  __int64 v96; // x3
  __int64 v97; // x4
  __int64 v98; // x5
  __int64 v99; // x6
  __int64 v100; // x7
  __int64 v101; // x8
  __int64 v102; // x23
  __int64 v103; // x0
  __int64 v104; // x8
  __int64 v105; // x0
  __int64 v106; // x22
  int v107; // w8
  float *v108; // x11
  float *v109; // x8
  float *v110; // x9
  float *v111; // x10
  float *v112; // x11
  float *v113; // x11
  _BYTE *v114; // x9
  __int64 v115; // x20
  __int64 v116; // x8
  __int64 v117; // x20
  __int64 v118; // x0
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x20
  int v122; // w1
  __int64 v123; // x20
  __int64 v124; // x0
  __int64 v125; // x0
  __int64 v126; // [xsp+8h] [xbp+8h] BYREF
  __int128 v127; // [xsp+10h] [xbp+10h] BYREF
  void *v128; // [xsp+20h] [xbp+20h]
  __int64 v129; // [xsp+28h] [xbp+28h] BYREF
  gcc_va_list va; // [xsp+30h] [xbp+30h] OVERLAPPED BYREF

  v18 = result;
  if ( (unk_6E34D18 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0__bundles________1__owned);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    unk_6E34D18 = 1;
  }
  v19 = *(_QWORD *)(v18 + 56);
  va_start(va, a16);
  HIDWORD(v129) = 0;
  if ( v19 == 0 || *(_QWORD *)(v19 + 24) == 0 )
    return result;
  v20 = *(_QWORD *)(v18 + 128);
  if ( v20 == 0 )
    goto LABEL_115;
  v21 = *(_DWORD *)(v20 + 24);
  v22 = *(_DWORD *)(v20 + 28) + 1;
  *(_DWORD *)(v20 + 24) = 0;
  *(_DWORD *)(v20 + 28) = v22;
  if ( v21 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v20 + 16), 0);
  v16 = &M_UnityEngine_Object_TypeInfo;
  v23 = *(_QWORD *)(v18 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) != 0 )
  {
    v26 = *(_QWORD *)(v18 + 48);
    if ( v26 == 0 )
      goto LABEL_115;
    v27 = *(_QWORD *)(v26 + 24);
    if ( v27 == 0 )
      goto LABEL_115;
    ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &v127,
      v27,
      M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__GetEnumerator__);
    *(_OWORD *)&va[0].__stack = v127;
    va[0].__vr_top = v128;
    *(_QWORD *)&v127 = 0;
    *((_QWORD *)&v127 + 1) = va;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                va,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            va,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
          goto LABEL_22;
        }
        vr_top = va[0].__vr_top;
      }
      while ( (GrahamVR_Networking_GrahamVRBundleCatalog__IsShown(va[0].__vr_top, 0) & 1) == 0 );
      v29 = *(_QWORD *)(v18 + 128);
      if ( v29 == 0 )
        break;
      v30 = *(_QWORD *)(v29 + 16);
      ++*(_DWORD *)(v29 + 28);
      if ( v30 == 0 )
        break;
      v31 = *(int *)(v29 + 24);
      if ( (unsigned int)v31 >= *(_DWORD *)(v30 + 24) )
      {
        ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
      }
      else
      {
        v32 = v30 + 8 * v31;
        *(_DWORD *)(v29 + 24) = v31 + 1;
        *(_QWORD *)(v32 + 32) = vr_top;
        ((void (__fastcall *)(__int64, void *))unk_2D838E4)(v32 + 32, vr_top);
      }
    }
LABEL_124:
    v120 = ((__int64 (*)(void))unk_2D83BE0)();
    v121 = v120;
    if ( v122 != 1 )
    {
      ((void (__fastcall *)(__int128 *))unk_296B0F0)(&v127);
      goto LABEL_128;
    }
    v123 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v120);
    *(_QWORD *)&v127 = v123;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      *((_QWORD *)&v127 + 1),
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
    if ( v123 != 0 )
    {
      v121 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v123);
      ((void (__fastcall *)(__int128 *))unk_296B0F0)(&v127);
LABEL_128:
      v124 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v121);
      v125 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v124);
      return GrahamVR_Company_GrahamVRMenuStorePage___ctor(v125);
    }
  }
LABEL_22:
  v33 = *(_QWORD *)(v18 + 128);
  if ( v33 == 0 )
    goto LABEL_115;
  v34 = (float)*(int *)(v33 + 24);
  if ( unk_6E346A4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A4 = 1;
  }
  v35 = v34 * 0.125;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v36 = vcvtps_s32_f32(v35);
  *(float *)&v24 = ceilf(v35);
  LODWORD(v25) = 2139095040;
  v37 = *(_DWORD *)(v18 + 120);
  v38 = M_UnityEngine_Object_TypeInfo;
  v39 = *(_QWORD *)(v18 + 104);
  if ( v36 <= 1 )
    v36 = 1;
  if ( *(float *)&v24 == INFINITY )
    v36 = 1;
  v40 = v36 - 1;
  va[0].__vr_offs = v36;
  if ( v37 < v36 - 1 )
    v40 = v37;
  if ( v37 >= 0 )
    v41 = v40;
  else
    v41 = 0;
  *(_DWORD *)(v18 + 120) = v41;
  if ( *(_DWORD *)(v38 + 228) == 0 )
    v24 = ((long double (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double))UnityEngine_Object__op_Inequality)(
          v39,
          0,
          0,
          v24,
          v25)
      & 1) != 0 )
  {
    v42 = *(_QWORD *)(v18 + 104);
    HIDWORD(v129) = *(_DWORD *)(v18 + 120) + 1;
    v43 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&v129 + 4, 0);
    v44 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__vr_offs, 0);
    v45 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
            v43,
            StringLiteral___45,
            v44,
            0);
    if ( v42 == 0 )
      goto LABEL_115;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v42 + 1368LL))(
      v42,
      v45,
      *(_QWORD *)(*(_QWORD *)v42 + 1376LL));
  }
  v46 = *(_QWORD *)(v18 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v46, 0, 0) & 1) != 0 )
  {
    v47 = *(_QWORD *)(v18 + 88);
    if ( v47 == 0 )
      goto LABEL_115;
    v48 = *(_DWORD *)(v18 + 120);
    *(_BYTE *)(v47 + 192) = 1;
    *(_BYTE *)(v47 + 128) = v48 > 0;
  }
  v49 = *(_QWORD *)(v18 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v49, 0, 0) & 1) != 0 )
  {
    v50 = *(_QWORD *)(v18 + 96);
    if ( v50 == 0 )
      goto LABEL_115;
    v51 = *(_DWORD *)(v18 + 120) < va[0].__vr_offs - 1;
    *(_BYTE *)(v50 + 192) = 1;
    *(_BYTE *)(v50 + 128) = v51;
  }
  v52 = *(_QWORD *)(v18 + 128);
  if ( v52 == 0 )
    goto LABEL_115;
  ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &v127,
    v52,
    M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__GetEnumerator__);
  v17 = 0;
  *(_OWORD *)&va[0].__stack = v127;
  va[0].__vr_top = v128;
  *(_QWORD *)&v127 = 0;
  *((_QWORD *)&v127 + 1) = va;
  while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
             va,
             M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__MoveNext__)
         & 1) != 0 )
    v17 += GrahamVR_Company_GrahamVRMenuStorePage__Owned(v18, (__int64)va[0].__vr_top, v53, v54, v55, v56, v57, v58) & 1;
  v59 = ((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          va,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRBundleCatalog_Bundle__Dispose__);
  v60 = *(_QWORD *)(v18 + 56);
  if ( v60 == 0 )
    goto LABEL_115;
  v61 = 0;
  while ( 1 )
  {
    v62 = *(unsigned int *)(v60 + 24);
    if ( (__int64)v61 >= (int)v62 )
      goto LABEL_116;
    v63 = *(_QWORD *)(v18 + 128);
    if ( v63 == 0 )
      goto LABEL_115;
    if ( v61 >= v62 )
    {
LABEL_123:
      ((void (__fastcall *)(__int64))unk_2D83BE8)(v59);
      goto LABEL_124;
    }
    v64 = *(_DWORD *)(v18 + 120);
    v65 = *(_DWORD *)(v63 + 24);
    v66 = *(_QWORD *)(v60 + 8 * v61 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v59 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v66, 0, 0);
    v60 = *(_QWORD *)(v18 + 56);
    if ( (v59 & 1) == 0 )
      break;
LABEL_114:
    ++v61;
    if ( v60 == 0 )
      goto LABEL_115;
  }
  if ( v60 == 0 )
    goto LABEL_115;
  if ( v61 >= *(unsigned int *)(v60 + 24) )
    goto LABEL_123;
  v67 = *(_QWORD *)(v60 + 8 * v61 + 32);
  if ( v67 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v67, 0) == 0 )
    goto LABEL_115;
  v68 = v61 + 8 * v64;
  v59 = ((__int64 (*)(void))UnityEngine_GameObject__SetActive)();
  if ( (int)v68 >= v65 )
  {
    v60 = *(_QWORD *)(v18 + 56);
    goto LABEL_114;
  }
  v69 = *(_QWORD *)(v18 + 128);
  if ( v69 == 0 )
    goto LABEL_115;
  v70 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                    v69,
                    v68,
                    M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__get_Item__);
  v77 = GrahamVR_Company_GrahamVRMenuStorePage__Owned(v18, (__int64)v70, v71, v72, v73, v74, v75, v76);
  if ( v70 == nullptr )
    goto LABEL_115;
  v78 = v77;
  v59 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(v70[5], 0);
  v79 = *(_QWORD *)(v18 + 64);
  if ( v79 == 0 )
    goto LABEL_115;
  if ( v61 >= *(unsigned int *)(v79 + 24) )
    goto LABEL_123;
  v80 = v59;
  v81 = *(_QWORD *)(v79 + 8 * v61 + 32);
  if ( v81 == 0 )
    goto LABEL_115;
  v59 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Image__set_sprite)(v81, v70[8], 0);
  v82 = *(_QWORD *)(v18 + 64);
  if ( v82 == 0 )
    goto LABEL_115;
  if ( v61 >= *(unsigned int *)(v82 + 24) )
    goto LABEL_123;
  v83 = v70[8];
  v84 = *(_QWORD *)(v82 + 8 * v61 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v85 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v83, 0, 0);
  if ( v84 == 0 )
    goto LABEL_115;
  v59 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v84, v85 & 1, 0);
  v89 = *(_QWORD *)(v18 + 64);
  if ( v89 == 0 )
    goto LABEL_115;
  if ( v61 >= *(unsigned int *)(v89 + 24) )
    goto LABEL_123;
  v90 = *(_QWORD *)(v89 + 8 * v61 + 32);
  if ( v90 == 0 )
    goto LABEL_115;
  *(float *)&v86 = (v78 & 1 | ((v80 & 1) == 0)) != 0 ? 1.0 : 0.55;
  *(float *)&v87 = (v78 & 1 | ((v80 & 1) == 0)) != 0 ? 1.0 : 0.6;
  *(float *)&v88 = (v78 & 1 | ((v80 & 1) == 0)) != 0 ? 1.0 : 0.8;
  v59 = (*(__int64 (__fastcall **)(long double, float, long double, long double))(*(_QWORD *)v90 + 680LL))(
          v86,
          *(float *)&v86,
          v87,
          v88);
  v91 = *(_QWORD *)(v18 + 72);
  if ( v91 == 0 )
    goto LABEL_115;
  if ( v61 >= *(unsigned int *)(v91 + 24) )
    goto LABEL_123;
  v92 = *(_QWORD *)(v91 + 8 * v61 + 32);
  v93 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(v70[3], 0);
  if ( v92 == 0 )
    goto LABEL_115;
  v94 = 3;
  if ( (v93 & 1) != 0 )
    v94 = 2;
  v59 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v92 + 1368LL))(
          v92,
          v70[v94],
          *(_QWORD *)(*(_QWORD *)v92 + 1376LL));
  v101 = *(_QWORD *)(v18 + 80);
  if ( v101 == 0 )
    goto LABEL_115;
  if ( v61 >= *(unsigned int *)(v101 + 24) )
    goto LABEL_123;
  v102 = *(_QWORD *)(v101 + 8 * v61 + 32);
  v103 = GrahamVR_Company_GrahamVRMenuStorePage__PriceOf(v18, (__int64)v70, v95, v96, v97, v98, v99, v100);
  if ( v102 == 0 )
    goto LABEL_115;
  v59 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v102 + 1368LL))(
          v102,
          v103,
          *(_QWORD *)(*(_QWORD *)v102 + 1376LL));
  v104 = *(_QWORD *)(v18 + 80);
  if ( v104 == 0 )
    goto LABEL_115;
  if ( v61 >= *(unsigned int *)(v104 + 24) )
    goto LABEL_123;
  v105 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v106 = *(_QWORD *)(v104 + 8 * v61 + 32);
  v107 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( (v78 & 1) != 0 || (v80 & 1) != 0 )
  {
    if ( v107 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v105 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    v108 = *(float **)(v105 + 184);
    v109 = v108 + 12;
    v110 = v108 + 13;
    v111 = v108 + 14;
    v112 = v108 + 15;
    if ( v106 == 0 )
      goto LABEL_115;
  }
  else
  {
    if ( v107 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v105 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    v113 = *(float **)(v105 + 184);
    v109 = v113 + 4;
    v110 = v113 + 5;
    v111 = v113 + 6;
    v112 = v113 + 7;
    if ( v106 == 0 )
      goto LABEL_115;
  }
  v59 = (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v106 + 680LL))(
          v106,
          *(_QWORD *)(*(_QWORD *)v106 + 688LL),
          *v109,
          *v110,
          *v111,
          *v112);
  v60 = *(_QWORD *)(v18 + 56);
  if ( v60 != 0 )
  {
    if ( v61 >= *(unsigned int *)(v60 + 24) )
      goto LABEL_123;
    v114 = *(_BYTE **)(v60 + 8 * v61 + 32);
    if ( v114 == nullptr )
      goto LABEL_115;
    v114[192] = 1;
    v114[129] = v78 & 1;
    v114[128] = ((v78 | v80) & 1) == 0;
    goto LABEL_114;
  }
LABEL_115:
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_116:
    v115 = *(_QWORD *)(v18 + 112);
    if ( *(_DWORD *)(*v16 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v115, 0, 0);
    if ( (result & 1) == 0 )
      break;
    v116 = *(_QWORD *)(v18 + 128);
    if ( v116 != 0 )
    {
      v18 = *(_QWORD *)(v18 + 112);
      LODWORD(v127) = *(_DWORD *)(v116 + 24);
      v117 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &v127);
      HIDWORD(v126) = v17;
      v118 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&v126 + 4);
      v119 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
               StringLiteral__0__bundles________1__owned,
               v117,
               v118,
               0);
      if ( v18 != 0 )
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 1368LL))(
                 v18,
                 v119,
                 *(_QWORD *)(*(_QWORD *)v18 + 1376LL));
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: public void .ctor()
// RVA 0x2FFBBB4-0x2FFBD98
void __fastcall GrahamVR_Company_GrahamVRMenuStorePage___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20

  if ( (unk_6E34D19 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__TMP_Text___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_string__GrahamVRIAPButton___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__GrahamVRIAPButton__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_string__TMP_Text__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TextMeshProUGUI___TypeInfo);
    unk_6E34D19 = 1;
  }
  a1[7] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
  a1[8] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_UI_Image___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
  a1[9] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  a1[10] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRBundleCatalog_Bundle___ctor__);
  a1[16] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 16, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__GrahamVRIAPButton__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v3,
    M_Method_System_Collections_Generic_Dictionary_string__GrahamVRIAPButton___ctor__);
  a1[17] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 17, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_string__TMP_Text__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v4,
    M_Method_System_Collections_Generic_Dictionary_string__TMP_Text___ctor__);
  a1[18] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 18, v4);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: private void <OnBind>b__21_0()
// RVA 0x2FFBD98-0x2FFBDB0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage___OnBind_b__21_0(_DWORD *a1)
{
  __int64 v1; // x1
  __int64 (__fastcall *v2)(_DWORD *, __int64); // x2

  v2 = *(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 424LL);
  v1 = *(_QWORD *)(*(_QWORD *)a1 + 432LL);
  --a1[30];
  return v2(a1, v1);
}


// ===== GrahamVR.Company.GrahamVRMenuStorePage :: private void <OnBind>b__21_1()
// RVA 0x2FFBDB0-0x2FFBDC8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage___OnBind_b__21_1(_DWORD *a1)
{
  __int64 v1; // x1
  __int64 (__fastcall *v2)(_DWORD *, __int64); // x2

  v2 = *(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 424LL);
  v1 = *(_QWORD *)(*(_QWORD *)a1 + 432LL);
  ++a1[30];
  return v2(a1, v1);
}


// ===== GrahamVRMenuStorePage.<> :: internal void <OnBind>b__2()
// RVA 0x2FFBDC8-0x2FFBDE4
__int64 __fastcall GrahamVR_Company_GrahamVRMenuStorePage___c__DisplayClass21_0___OnBind_b__2(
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
  __int64 v10; // x30
  __int64 v12; // x0

  if ( *(_QWORD *)(a1 + 24) != 0 )
    return GrahamVR_Company_GrahamVRMenuStorePage__Press(
             *(_QWORD *)(a1 + 24),
             *(_DWORD *)(a1 + 16),
             a3,
             a4,
             a5,
             a6,
             a7,
             a8,
             a9,
             a10);
  *(&a9 - 2) = v10;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuTeamPage__BuildUI(v12);
}


