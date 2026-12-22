// ===== GrahamVR.Company.GrahamVRMenuWardrobePage :: protected override void BuildUI(RectTransform root)
// RVA 0x30005E4-0x3001010
__int64 __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage__BuildUI(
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
  __int64 v17; // x8
  int v18; // w21
  __int64 v19; // x0
  __int64 *v20; // x22
  float v21; // s8
  int v22; // w27
  __int64 v23; // x0
  _DWORD *v24; // x20
  __int64 v25; // x23
  __int64 v26; // x8
  double v27; // d0
  __int64 v28; // x8
  long double v29; // q0
  __int64 v30; // x23
  _DWORD *v31; // x0
  __int64 v32; // x8
  __int64 v33; // x23
  __int64 v34; // x0
  __int64 v35; // x0
  _DWORD **v36; // x21
  __int64 v37; // x0
  _DWORD **v38; // x22
  __int64 v39; // x0
  __int64 *v40; // x23
  int v41; // w20
  __int64 v42; // x25
  __int64 v43; // x24
  __int64 v44; // x0
  __int64 v45; // x0
  int v46; // w8
  double v47; // d0
  long double v48; // q0
  _DWORD *v49; // x20
  __int64 v50; // x25
  __int64 v51; // x24
  _DWORD *v52; // x0
  __int64 v53; // x25
  __int64 v54; // x0
  double v55; // d0
  __int64 Image; // x0
  __int64 v57; // x25
  __int64 v58; // x0
  _DWORD *v59; // x20
  __int64 v60; // x26
  _DWORD *v61; // x0
  _DWORD *v62; // x20
  __int64 v63; // x27
  __int64 v64; // x25
  __int64 v65; // x26
  __int64 v66; // x25
  _DWORD *v67; // x0
  _DWORD *v68; // x20
  __int64 v69; // x26
  __int64 v70; // x25
  __int64 v71; // x0
  __int64 v72; // x24
  _DWORD *v73; // x0
  __int64 v74; // x8
  __int64 v75; // x0
  double v76; // d0
  bool v77; // nf
  __int64 v78; // x0
  long double v79; // q0
  __int64 v80; // x0
  __int64 v81; // x21
  __int64 v82; // x0
  double v83; // d0
  __int64 v84; // x0
  long double v85; // q0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v90; // x0
  __int64 v91; // x0

  if ( (unk_6E34D37 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TextMeshProUGUI___TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_1_1_1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wardrobe);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Page);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Name);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Info);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___48);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Item_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_State);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Picture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Prev_Page);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Next_Page);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___50);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Button);
    unk_6E34D37 = 1;
  }
  v14 = a1[4];
  a12 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v14 != 0 )
  {
    Text = GrahamVR_Company_GrahamVRMenu__CreateText(v14, StringLiteral_Title, a2, StringLiteral_Wardrobe, 514, 2, 1, 0);
    if ( Text != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 4.0);
      v16 = M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v16 = M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo;
      }
      v17 = *(_QWORD *)(*(_QWORD *)(v16 + 184) + 8LL);
      if ( v17 != 0 )
      {
        v18 = *(_DWORD *)(v17 + 24);
        v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo,
                (unsigned int)v18);
        a1[7] = v19;
        v20 = a1 + 7;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v19);
        HIDWORD(a12) = 0;
        if ( v18 < 1 )
        {
LABEL_27:
          v35 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                  M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo,
                  8);
          a1[8] = v35;
          v36 = (_DWORD **)(a1 + 8);
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v35);
          v37 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_UI_Image___TypeInfo, 8);
          a1[9] = v37;
          v38 = (_DWORD **)(a1 + 9);
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v37);
          a1[10] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 8);
          ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
          v39 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 8);
          a1[11] = v39;
          v40 = a1 + 11;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 11, v39);
          v41 = 0;
          v42 = a2;
          LODWORD(a12) = 0;
          while ( 1 )
          {
            v43 = a1[4];
            v44 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a12, 0);
            v45 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_Item_,
                    v44,
                    0);
            if ( v43 == 0 )
              break;
            *(float *)&v47 = (float)((float)(int)(v41 - (v46 & 0xFFFFFFFC)) * 152.0) + -228.0;
            *(__n128 *)&v48 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                v43,
                                v45,
                                v42,
                                StringLiteral_,
                                2,
                                v47,
                                (float)((float)(v41 / 4) * -144.0) + 30.0,
                                138.0,
                                132.0);
            v49 = *v36;
            if ( *v36 == nullptr )
              break;
            v50 = (int)a12;
            v51 = v23;
            if ( v23 != 0 )
            {
              v23 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))unk_2D83AB8)(
                      v23,
                      *(_QWORD *)(*(_QWORD *)v49 + 64LL),
                      v48);
              if ( v23 == 0 )
                goto LABEL_64;
            }
            if ( (unsigned int)v50 >= v49[6] )
              goto LABEL_63;
            v52 = &v49[2 * v50];
            *((_QWORD *)v52 + 4) = v51;
            ((void (__fastcall *)(_DWORD *, __int64, long double))unk_2D838E4)(v52 + 8, v51, v48);
            if ( v51 == 0 )
              break;
            v53 = a1[4];
            v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v51, 0);
            if ( v53 == 0 )
              break;
            LODWORD(v55) = 1.0;
            Image = GrahamVR_Company_GrahamVRMenu__CreateImage(v53, StringLiteral_Picture, v54, 0, v55, 1.0, 1.0, 1.0);
            if ( Image == 0 )
              break;
            v57 = Image;
            v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(Image, 0);
            GrahamVR_Company_GrahamVRMenu__Place(v58, 0.0, 14.0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_preserveAspect)(v57, 1, 0);
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v57 + 712LL))(
              v57,
              0,
              *(_QWORD *)(*(_QWORD *)v57 + 720LL));
            v59 = *v38;
            if ( *v38 == nullptr )
              break;
            v60 = (int)a12;
            v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v57, *(_QWORD *)(*(_QWORD *)v59 + 64LL));
            if ( v23 == 0 )
              goto LABEL_64;
            if ( (unsigned int)v60 >= v59[6] )
              goto LABEL_63;
            v61 = &v59[2 * v60];
            *((_QWORD *)v61 + 4) = v57;
            ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v61 + 8, v57);
            v62 = (_DWORD *)a1[10];
            v63 = (int)a12;
            v64 = a1[4];
            v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v51, 0);
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
            if ( v64 == 0 )
              break;
            v23 = GrahamVR_Company_GrahamVRMenu__CreateText(v64, StringLiteral_Name, v65, StringLiteral_, 514, 0, 0, 0);
            if ( v62 == nullptr )
              break;
            v66 = v23;
            if ( v23 != 0 )
            {
              v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v62 + 64LL));
              if ( v23 == 0 )
                goto LABEL_64;
            }
            if ( (unsigned int)v63 >= v62[6] )
              goto LABEL_63;
            v67 = &v62[2 * v63];
            *((_QWORD *)v67 + 4) = v66;
            ((void (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v67 + 8, v66);
            v68 = (_DWORD *)a1[11];
            v69 = (int)a12;
            v70 = a1[4];
            v71 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v51, 0);
            if ( v70 == 0 )
              break;
            v23 = GrahamVR_Company_GrahamVRMenu__CreateText(v70, StringLiteral_State, v71, StringLiteral_, 514, 0, 0, 0);
            if ( v68 == nullptr )
              break;
            v72 = v23;
            if ( v23 != 0 )
            {
              v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v23, *(_QWORD *)(*(_QWORD *)v68 + 64LL));
              if ( v23 == 0 )
                goto LABEL_64;
            }
            if ( (unsigned int)v69 >= v68[6] )
              goto LABEL_63;
            v73 = &v68[2 * v69];
            *((_QWORD *)v73 + 4) = v72;
            v23 = ((__int64 (__fastcall *)(_DWORD *, __int64))unk_2D838E4)(v73 + 8, v72);
            v74 = *v40;
            if ( *v40 == 0 )
              break;
            if ( (unsigned int)a12 >= *(_DWORD *)(v74 + 24) )
              goto LABEL_63;
            v75 = *(_QWORD *)(v74 + 8LL * (int)a12 + 32);
            if ( v75 == 0 )
              break;
            v42 = a2;
            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v75, 0, 3.0);
            v77 = (int)a12 - 7 < 0;
            LODWORD(a12) = a12 + 1;
            v41 = a12;
            if ( v77 == __OFSUB__((_DWORD)a12, 8) )
            {
              v78 = a1[4];
              if ( v78 != 0 )
              {
                LODWORD(v76) = -1032847360;
                *(__n128 *)&v79 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                    v78,
                                    StringLiteral_Prev_Page,
                                    a2,
                                    StringLiteral___48,
                                    2,
                                    v76,
                                    -206.0,
                                    44.0,
                                    32.0);
                a1[12] = v80;
                ((void (__fastcall *)(_QWORD *, __int64, long double))unk_2D838E4)(a1 + 12, v80, v79);
                v81 = a1[4];
                if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( v81 != 0 )
                {
                  v82 = GrahamVR_Company_GrahamVRMenu__CreateText(
                          v81,
                          StringLiteral_Page,
                          a2,
                          StringLiteral_1_1_1,
                          514,
                          0,
                          0,
                          0);
                  a1[14] = v82;
                  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 14, v82);
                  v84 = a1[4];
                  if ( v84 != 0 )
                  {
                    LODWORD(v83) = 1114636288;
                    *(__n128 *)&v85 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                        v84,
                                        StringLiteral_Next_Page,
                                        a2,
                                        StringLiteral___50,
                                        2,
                                        v83,
                                        -206.0,
                                        44.0,
                                        32.0);
                    a1[13] = v86;
                    ((void (__fastcall *)(_QWORD *, __int64, long double))unk_2D838E4)(a1 + 13, v86, v85);
                    v87 = a1[4];
                    if ( v87 != 0 )
                    {
                      v88 = GrahamVR_Company_GrahamVRMenu__CreateText(
                              v87,
                              StringLiteral_Info,
                              a2,
                              StringLiteral_,
                              514,
                              0,
                              0,
                              0);
                      a1[15] = v88;
                      return ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 15, v88);
                    }
                  }
                }
              }
              break;
            }
          }
        }
        else
        {
          v21 = vcvts_n_f32_s32(v18 - 1, 1u);
          v22 = 0;
          while ( 1 )
          {
            v23 = M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo;
            v24 = (_DWORD *)a1[7];
            v25 = a1[4];
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v23 = M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo;
            }
            v26 = *(_QWORD *)(*(_QWORD *)(v23 + 184) + 8LL);
            if ( v26 == 0 )
              break;
            if ( HIDWORD(a12) >= *(_DWORD *)(v26 + 24) )
              goto LABEL_63;
            v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                    *(_QWORD *)(v26 + 8LL * SHIDWORD(a12) + 32),
                    StringLiteral__Button,
                    0);
            v28 = *(_QWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 184LL) + 8LL);
            if ( v28 == 0 )
              break;
            if ( HIDWORD(a12) >= *(_DWORD *)(v28 + 24) )
              goto LABEL_63;
            if ( v25 == 0 )
              break;
            *(float *)&v27 = (float)((float)v22 - v21) * 132.0;
            *(__n128 *)&v29 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                v25,
                                v23,
                                a2,
                                *(_QWORD *)(v28 + 8LL * SHIDWORD(a12) + 32),
                                2,
                                v27,
                                120.0,
                                124.0,
                                34.0);
            if ( v24 == nullptr )
              break;
            v30 = v23;
            if ( v23 != 0 )
            {
              v23 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))unk_2D83AB8)(
                      v23,
                      *(_QWORD *)(*(_QWORD *)v24 + 64LL),
                      v29);
              if ( v23 == 0 )
                goto LABEL_64;
            }
            if ( (unsigned int)v22 >= v24[6] )
              goto LABEL_63;
            v31 = &v24[2 * v22];
            *((_QWORD *)v31 + 4) = v30;
            v23 = ((__int64 (__fastcall *)(_DWORD *, __int64, long double))unk_2D838E4)(v31 + 8, v30, v29);
            v32 = *v20;
            if ( *v20 == 0 )
              break;
            if ( HIDWORD(a12) >= *(_DWORD *)(v32 + 24) )
              goto LABEL_63;
            v33 = *(_QWORD *)(v32 + 8LL * SHIDWORD(a12) + 32);
            v34 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a12 + 4, 0);
            if ( v33 == 0 )
              break;
            *(_QWORD *)(v33 + 104) = v34;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v33 + 104, v34);
            v22 = ++HIDWORD(a12);
            if ( SHIDWORD(a12) >= v18 )
              goto LABEL_27;
          }
        }
      }
    }
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_63:
  v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
LABEL_64:
  v90 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v23);
  v91 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v90, 0);
  return GrahamVR_Company_GrahamVRMenuWardrobePage__OnBind(v91);
}


// ===== GrahamVR.Company.GrahamVRMenuWardrobePage :: protected override void OnBind()
// RVA 0x3001010-0x300145C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage__OnBind(_QWORD *a1)
{
  _QWORD *v1; // x27
  _QWORD *v2; // x28
  __int64 v4; // x8
  unsigned __int64 v5; // x25
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x21
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x8
  unsigned __int64 v15; // x24
  __int64 v16; // x20
  __int64 v17; // x8
  __int64 v18; // x21
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x21
  __int64 v22; // x22
  __int64 v23; // x20
  __int64 v24; // x8
  __int64 v25; // x20
  __int64 v26; // x21
  __int64 v27; // x20
  __int64 v28; // x8
  __int64 v29; // x20
  __int64 v30; // x21
  __int64 v31; // x20
  __int64 v32; // x20
  __int64 v34; // x0

  if ( (unk_6E34D38 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage_OnInventory__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage__OnBind_b__21_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage__OnBind_b__21_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_0__OnBind_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_1__OnBind_b__3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_1_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34D38 = 1;
  }
  v4 = a1[7];
  if ( v4 == 0 )
    goto LABEL_34;
  v2 = &M_UnityEngine_Object_TypeInfo;
  v1 = &M_UnityEngine_Events_UnityAction_TypeInfo;
  v5 = 0;
  while ( (__int64)v5 < *(int *)(v4 + 24) )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_0_TypeInfo);
    GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_0___ctor(v6, 0);
    if ( v6 == 0 )
      goto LABEL_34;
    *(_QWORD *)(v6 + 24) = a1;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v6 + 24, a1);
    v8 = a1[7];
    *(_DWORD *)(v6 + 16) = v5;
    if ( v8 == 0 )
      goto LABEL_34;
    if ( v5 >= *(unsigned int *)(v8 + 24) )
      goto LABEL_52;
    v9 = *(_QWORD *)(v8 + 8 * v5 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
    if ( (v7 & 1) != 0 )
    {
      v10 = a1[7];
      if ( v10 == 0 )
        goto LABEL_34;
      if ( v5 >= *(unsigned int *)(v10 + 24) )
      {
LABEL_52:
        v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
        return GrahamVR_Company_GrahamVRMenuWardrobePage__OnDestroy(v34);
      }
      v11 = *(_QWORD *)(v10 + 8 * v5 + 32);
      if ( v11 == 0 )
        goto LABEL_34;
      v12 = *(_QWORD *)(v11 + 112);
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v13,
        v6,
        M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_0__OnBind_b__2__,
        0);
      if ( v12 == 0 )
        goto LABEL_34;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v12, v13, 0);
    }
    v4 = a1[7];
    ++v5;
    if ( v4 == 0 )
      goto LABEL_34;
  }
  v14 = a1[8];
  if ( v14 == 0 )
    goto LABEL_34;
  v15 = 0;
  while ( 1 )
  {
    if ( (__int64)v15 >= *(int *)(v14 + 24) )
      goto LABEL_35;
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_1_TypeInfo);
    GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_1___ctor(v16, 0);
    if ( v16 == 0 )
      break;
    *(_QWORD *)(v16 + 24) = a1;
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v16 + 24, a1);
    v17 = a1[8];
    *(_DWORD *)(v16 + 16) = v15;
    if ( v17 == 0 )
      break;
    if ( v15 >= *(unsigned int *)(v17 + 24) )
      goto LABEL_52;
    v18 = *(_QWORD *)(v17 + 8 * v15 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0);
    if ( (v7 & 1) != 0 )
    {
      v19 = a1[8];
      if ( v19 == 0 )
        goto LABEL_34;
      if ( v15 >= *(unsigned int *)(v19 + 24) )
        goto LABEL_52;
      v20 = *(_QWORD *)(v19 + 8 * v15 + 32);
      if ( v20 == 0 )
        goto LABEL_34;
      v21 = *(_QWORD *)(v20 + 112);
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v22,
        v16,
        M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_1__OnBind_b__3__,
        0);
      if ( v21 == 0 )
        goto LABEL_34;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v21, v22, 0);
    }
    v14 = a1[8];
    ++v15;
    if ( v14 == 0 )
      goto LABEL_34;
  }
  while ( 1 )
  {
LABEL_34:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_35:
      v23 = a1[12];
      if ( *(_DWORD *)(*v2 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v23, 0, 0) & 1) == 0 )
        break;
      v24 = a1[12];
      if ( v24 != 0 )
      {
        v25 = *(_QWORD *)(v24 + 112);
        v26 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v26,
          a1,
          M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage__OnBind_b__21_0__,
          0);
        if ( v25 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v25, v26, 0);
          break;
        }
      }
    }
    v27 = a1[13];
    if ( *(_DWORD *)(*v2 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v27, 0, 0) & 1) == 0 )
      goto LABEL_47;
    v28 = a1[13];
    if ( v28 != 0 )
    {
      v29 = *(_QWORD *)(v28 + 112);
      v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v30,
        a1,
        M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage__OnBind_b__21_1__,
        0);
      if ( v29 != 0 )
        break;
    }
  }
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v29, v30, 0);
LABEL_47:
  v31 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v31,
    a1,
    M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage_OnInventory__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__add_InventoryUpdated(v31, 0);
  v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
    v32,
    a1,
    M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage_OnInventory__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRInventory__add_OnChanged(v32, 0);
}


// ===== GrahamVR.Company.GrahamVRMenuWardrobePage :: private void OnDestroy()
// RVA 0x300145C-0x3001554
__int64 __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E34D39 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage_OnInventory__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    unk_6E34D39 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage_OnInventory__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__remove_InventoryUpdated(v2, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v3,
    a1,
    M_Method_GrahamVR_Company_GrahamVRMenuWardrobePage_OnInventory__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRInventory__remove_OnChanged(v3, 0);
}


// ===== GrahamVR.Company.GrahamVRMenuWardrobePage :: private void OnInventory()
// RVA 0x3001554-0x3001584
__int64 __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage__OnInventory(__int64 a1)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(a1, 0);
  if ( (result & 1) != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuWardrobePage :: private static string Equipped(string slot)
// RVA 0x3001584-0x3001674
__int64 __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage__Equipped(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v6; // x0

  if ( (unk_6E34D3A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D3A = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v3 = **(_QWORD **)(v2 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
    return 0;
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 80);
    if ( v4 != 0 )
      return GrahamVR_Networking_GrahamVRCosmeticsData__Get(v4, a1, 0);
    return 0;
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuWardrobePage__Press(v6);
}


// ===== GrahamVR.Company.GrahamVRMenuWardrobePage :: private void Press(int i)
// RVA 0x3001674-0x3001880
__int64 __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage__Press(_QWORD *a1, int a2)
{
  __int64 result; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 *v9; // x24
  char v10; // w0
  __int64 v11; // x22
  char v12; // w21
  char v13; // w9
  __int64 *v14; // x8
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x0

  if ( (unk_6E34D3B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34D3B = 1;
  }
  result = a1[17];
  if ( result == 0 )
    goto LABEL_26;
  if ( *(_DWORD *)(result + 24) > a2 )
  {
    v5 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
    result = GrahamVR_Company_GrahamVRWardrobeCatalog__Owns(v5, 0);
    if ( (result & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[302] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        byte_6E346A5[302] = 1;
      }
      v6 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v6 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v7 = **(_QWORD **)(v6 + 184);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
      if ( (result & 1) == 0 )
      {
        if ( v5 != 0 )
        {
          v8 = GrahamVR_Company_GrahamVRMenuWardrobePage__Equipped(*(_QWORD *)(v5 + 24));
          v9 = (__int64 *)(v5 + 16);
          v10 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Equals_3)(
                  v8,
                  *(_QWORD *)(v5 + 16),
                  5,
                  0);
          v11 = *(_QWORD *)(v5 + 24);
          v12 = v10;
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
          v13 = v12 & GrahamVR_Company_GrahamVRWardrobeCatalog__CanTakeOff(v11, 0);
          v14 = &StringLiteral_;
          v15 = *(_QWORD *)(v5 + 24);
          if ( (v13 & 1) == 0 )
            v14 = v9;
          v16 = *v14;
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Networking_GrahamVRNetworkManager__SetCosmetic_0(v15, v16, 0);
          return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
        }
LABEL_26:
        v17 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Company_GrahamVRMenuWardrobePage__Refresh(v17);
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuWardrobePage :: public override void Refresh()
// RVA 0x3001880-0x300249C
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Company_GrahamVRMenuWardrobePage__Refresh(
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
  _QWORD *v16; // x26
  _QWORD *v17; // x27
  __int64 v18; // x19
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x21
  unsigned __int64 v22; // x9
  unsigned __int64 v23; // x23
  __int64 v24; // x20
  char v25; // w0
  __int64 v26; // x9
  __int64 v27; // x10
  __int64 v28; // x0
  __int64 v29; // x8
  unsigned int v30; // w9
  int v31; // w10
  unsigned int v32; // w11
  unsigned int v33; // w10
  __int64 v34; // x9
  int v35; // w2
  __int64 v36; // x20
  int v37; // w10
  __int64 v38; // x21
  long double v39; // q0
  long double v40; // q1
  __int64 v41; // x8
  __int64 v42; // x0
  void *vr_top; // x21
  __int64 v44; // x0
  __int64 v45; // x8
  __int64 v46; // x10
  __int64 v47; // x8
  __int64 v48; // x8
  float v49; // s8
  float v50; // s8
  int v51; // w8
  int v52; // w9
  __int64 v53; // x0
  __int64 v54; // x20
  int v55; // w10
  int v56; // w9
  __int64 v57; // x20
  __int64 v58; // x21
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x8
  int v63; // w9
  __int64 v64; // x20
  __int64 v65; // x8
  bool v66; // w9
  __int64 v67; // x0
  void *v68; // x20
  __int64 v69; // x8
  unsigned __int64 v70; // x28
  unsigned __int64 v71; // x10
  __int64 v72; // x9
  int v73; // w22
  int v74; // w21
  __int64 v75; // x20
  char v76; // w0
  __int64 v77; // x0
  unsigned int v78; // w20
  __int64 v79; // x0
  _QWORD *v80; // x23
  unsigned __int8 v81; // w20
  __int64 v82; // x0
  char v83; // w21
  __int64 v84; // x22
  __int64 v85; // x8
  __int64 v86; // x0
  __int64 v87; // x8
  __int64 v88; // x25
  __int64 v89; // x24
  char v90; // w0
  long double v91; // q0
  long double v92; // q2
  long double v93; // q3
  __int64 v94; // x8
  __int64 v95; // x0
  __int64 v96; // x8
  __int64 v97; // x24
  __int64 v98; // x0
  __int64 v99; // x8
  __int64 *v100; // x9
  __int64 v101; // x1
  __int64 v102; // x0
  __int64 v103; // x8
  __int64 v104; // x23
  __int64 v105; // x0
  float *v106; // x11
  float *v107; // x8
  float *v108; // x9
  float *v109; // x10
  float *v110; // x11
  __int64 v111; // x0
  int v112; // w8
  float *v113; // x11
  float *v114; // x11
  _BYTE *v115; // x9
  __int64 v116; // x20
  __int64 v117; // x8
  int v118; // w8
  __int64 v119; // x0
  __int64 v120; // x8
  _QWORD *v121; // x8
  __int64 v122; // x20
  __int64 v123; // x0
  __int64 v124; // x0
  __int64 v125; // x20
  int v126; // w1
  __int64 v127; // x20
  __int64 v128; // x0
  __int64 v129; // x0
  __int128 v130; // [xsp+0h] [xbp+0h] BYREF
  void *v131; // [xsp+10h] [xbp+10h]
  __int64 v132; // [xsp+18h] [xbp+18h] BYREF
  gcc_va_list va; // [xsp+20h] [xbp+20h] OVERLAPPED BYREF

  v18 = result;
  if ( (unk_6E34D3C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_EQUIPPED);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__item);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_LOCKED);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__0_________1__GOLD);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__items);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Head);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Nothing_here_yet__Unlock_items_in_the_Shop_);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TAP_TO_WEAR);
    unk_6E34D3C = 1;
  }
  v19 = *(_QWORD *)(v18 + 64);
  va_start(va, a16);
  HIDWORD(v132) = 0;
  if ( v19 != 0 && *(_QWORD *)(v19 + 24) != 0 )
  {
    v20 = *(_QWORD *)(v18 + 56);
    if ( v20 == 0 )
      goto LABEL_163;
    v21 = 4;
    v16 = &M_UnityEngine_Object_TypeInfo;
    while ( 1 )
    {
      v22 = *(unsigned int *)(v20 + 24);
      v23 = v21 - 4;
      if ( v21 - 4 >= (int)v22 )
        break;
      if ( v23 >= v22 )
        goto LABEL_184;
      v24 = *(_QWORD *)(v20 + 8 * v21);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0);
      v20 = *(_QWORD *)(v18 + 56);
      if ( (v25 & 1) != 0 )
      {
        if ( v20 == 0 )
          goto LABEL_163;
        if ( v23 >= *(unsigned int *)(v20 + 24) )
          goto LABEL_184;
        v26 = *(_QWORD *)(v20 + 8 * v21);
        if ( v26 == 0 )
          goto LABEL_163;
        v27 = *(unsigned int *)(v18 + 128);
        *(_BYTE *)(v26 + 192) = 1;
        *(_BYTE *)(v26 + 129) = v23 == v27;
      }
      ++v21;
      if ( v20 == 0 )
        goto LABEL_163;
    }
    v17 = &M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo;
    v28 = M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v28 = M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo;
    }
    v29 = **(_QWORD **)(v28 + 184);
    if ( v29 == 0 )
      goto LABEL_163;
    v30 = *(_DWORD *)(v29 + 24);
    v31 = *(_DWORD *)(v18 + 128);
    v32 = v30 - 1;
    if ( v31 < (int)(v30 - 1) )
      v32 = *(_DWORD *)(v18 + 128);
    if ( v31 >= 0 )
      v33 = v32;
    else
      v33 = 0;
    if ( v33 < v30 )
    {
      v34 = *(_QWORD *)(v18 + 136);
      if ( v34 == 0 )
        goto LABEL_163;
      v35 = *(_DWORD *)(v34 + 24);
      v36 = *(_QWORD *)(v29 + 8LL * (int)v33 + 32);
      v37 = *(_DWORD *)(v34 + 28) + 1;
      *(_DWORD *)(v34 + 24) = 0;
      *(_DWORD *)(v34 + 28) = v37;
      if ( v35 >= 1 )
        ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v34 + 16), 0);
      v38 = *(_QWORD *)(v18 + 48);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v38, 0, 0) & 1) != 0 )
      {
        v41 = *(_QWORD *)(v18 + 48);
        if ( v41 == 0 )
          goto LABEL_163;
        v42 = *(_QWORD *)(v41 + 24);
        if ( v42 == 0 )
          goto LABEL_163;
        ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &v130,
          v42,
          M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__GetEnumerator__);
        *(_OWORD *)&va[0].__stack = v130;
        va[0].__vr_top = v131;
        *(_QWORD *)&v130 = 0;
        *((_QWORD *)&v130 + 1) = va;
        while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                   va,
                   M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__MoveNext__)
               & 1) != 0 )
        {
          vr_top = va[0].__vr_top;
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (GrahamVR_Company_GrahamVRWardrobeCatalog__InTab(vr_top, v36, 0) & 1) != 0 )
          {
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRWardrobeCatalog_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (GrahamVR_Company_GrahamVRWardrobeCatalog__Owns(vr_top, 0) & 1) != 0 )
            {
              v44 = *(_QWORD *)(v18 + 136);
              if ( v44 == 0 )
                goto LABEL_185;
              v45 = *(_QWORD *)(v44 + 16);
              ++*(_DWORD *)(v44 + 28);
              if ( v45 == 0 )
                goto LABEL_185;
              v46 = *(int *)(v44 + 24);
              if ( (unsigned int)v46 >= *(_DWORD *)(v45 + 24) )
              {
                ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
              }
              else
              {
                v47 = v45 + 8 * v46;
                *(_DWORD *)(v44 + 24) = v46 + 1;
                *(_QWORD *)(v47 + 32) = vr_top;
                ((void (__fastcall *)(__int64, void *))unk_2D838E4)(v47 + 32, vr_top);
              }
            }
          }
        }
        ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          va,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__Dispose__);
      }
LABEL_49:
      v48 = *(_QWORD *)(v18 + 136);
      if ( v48 == 0 )
        goto LABEL_163;
      v49 = (float)*(int *)(v48 + 24);
      if ( unk_6E346A4 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        unk_6E346A4 = 1;
      }
      v50 = v49 * 0.125;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v51 = vcvtps_s32_f32(v50);
      *(float *)&v39 = ceilf(v50);
      LODWORD(v40) = 2139095040;
      v52 = *(_DWORD *)(v18 + 132);
      v53 = M_UnityEngine_Object_TypeInfo;
      v54 = *(_QWORD *)(v18 + 112);
      if ( v51 <= 1 )
        v51 = 1;
      if ( *(float *)&v39 == INFINITY )
        v51 = 1;
      v55 = v51 - 1;
      va[0].__vr_offs = v51;
      if ( v52 < v51 - 1 )
        v55 = v52;
      if ( v52 >= 0 )
        v56 = v55;
      else
        v56 = 0;
      *(_DWORD *)(v18 + 132) = v56;
      if ( *(_DWORD *)(v53 + 228) == 0 )
        v39 = ((long double (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, long double))UnityEngine_Object__op_Inequality)(
              v54,
              0,
              0,
              v39,
              v40)
          & 1) != 0 )
      {
        v57 = *(_QWORD *)(v18 + 112);
        HIDWORD(v132) = *(_DWORD *)(v18 + 132) + 1;
        v58 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&v132 + 4, 0);
        v59 = ((__int64 (__fastcall *)(int *, _QWORD))System_Int32__ToString)(&va[0].__vr_offs, 0);
        v60 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                v58,
                StringLiteral___45,
                v59,
                0);
        if ( v57 == 0 )
          goto LABEL_163;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v57 + 1368LL))(
          v57,
          v60,
          *(_QWORD *)(*(_QWORD *)v57 + 1376LL));
      }
      v61 = *(_QWORD *)(v18 + 96);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v61, 0, 0) & 1) != 0 )
      {
        v62 = *(_QWORD *)(v18 + 96);
        if ( v62 == 0 )
          goto LABEL_163;
        v63 = *(_DWORD *)(v18 + 132);
        *(_BYTE *)(v62 + 192) = 1;
        *(_BYTE *)(v62 + 128) = v63 > 0;
      }
      v64 = *(_QWORD *)(v18 + 104);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v64, 0, 0) & 1) != 0 )
      {
        v65 = *(_QWORD *)(v18 + 104);
        if ( v65 == 0 )
          goto LABEL_163;
        v66 = *(_DWORD *)(v18 + 132) < va[0].__vr_offs - 1;
        *(_BYTE *)(v65 + 192) = 1;
        *(_BYTE *)(v65 + 128) = v66;
      }
      v67 = *(_QWORD *)(v18 + 136);
      if ( v67 == 0 )
        goto LABEL_163;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
        &v130,
        v67,
        M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__GetEnumerator__);
      *(_OWORD *)&va[0].__stack = v130;
      va[0].__vr_top = v131;
      *(_QWORD *)&v130 = 0;
      *((_QWORD *)&v130 + 1) = va;
      while ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                 va,
                 M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__MoveNext__)
             & 1) != 0 )
      {
        v68 = va[0].__vr_top;
        if ( *(_DWORD *)(*v17 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Company_GrahamVRWardrobeCatalog__Owns(v68, 0);
      }
      ((void (__fastcall *)(__va_list_tag *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        va,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__Dispose__);
      v69 = *(_QWORD *)(v18 + 64);
      if ( v69 == 0 )
        goto LABEL_163;
      v70 = 0;
      while ( 1 )
      {
        v71 = *(unsigned int *)(v69 + 24);
        if ( (__int64)v70 >= (int)v71 )
          goto LABEL_164;
        v72 = *(_QWORD *)(v18 + 136);
        if ( v72 == 0 )
          break;
        if ( v70 >= v71 )
          goto LABEL_184;
        v73 = *(_DWORD *)(v18 + 132);
        v74 = *(_DWORD *)(v72 + 24);
        v75 = *(_QWORD *)(v69 + 8 * v70 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v76 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v75, 0, 0);
        v69 = *(_QWORD *)(v18 + 64);
        if ( (v76 & 1) != 0 )
          goto LABEL_162;
        if ( v69 == 0 )
          goto LABEL_163;
        if ( v70 >= *(unsigned int *)(v69 + 24) )
          goto LABEL_184;
        v77 = *(_QWORD *)(v69 + 8 * v70 + 32);
        if ( v77 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v77, 0) == 0 )
          goto LABEL_163;
        v78 = v70 + 8 * v73;
        ((void (*)(void))UnityEngine_GameObject__SetActive)();
        if ( (int)v78 >= v74 )
        {
          v69 = *(_QWORD *)(v18 + 64);
          goto LABEL_162;
        }
        v79 = *(_QWORD *)(v18 + 136);
        if ( v79 == 0 )
          goto LABEL_163;
        v80 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                          v79,
                          v78,
                          M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__get_Item__);
        if ( *(_DWORD *)(*v17 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v17);
        v81 = GrahamVR_Company_GrahamVRWardrobeCatalog__Owns(v80, 0);
        if ( (v81 & 1) != 0 )
        {
          if ( v80 == nullptr )
            goto LABEL_163;
          v82 = GrahamVR_Company_GrahamVRMenuWardrobePage__Equipped(v80[3]);
          v83 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Equals_3)(v82, v80[2], 5, 0);
        }
        else
        {
          if ( v80 == nullptr )
            goto LABEL_163;
          v83 = 0;
        }
        v84 = 0;
        if ( (((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(
                v80[3],
                StringLiteral_Head,
                0)
            & 1) != 0 )
          v84 = GrahamVR_Networking_GrahamVRAntennaColour__MyProblem(v80[2], 0);
        v85 = *(_QWORD *)(v18 + 72);
        if ( v85 == 0 )
          goto LABEL_163;
        if ( v70 >= *(unsigned int *)(v85 + 24) )
          goto LABEL_184;
        v86 = *(_QWORD *)(v85 + 8 * v70 + 32);
        if ( v86 == 0 )
          goto LABEL_163;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Image__set_sprite)(v86, v80[5], 0);
        v87 = *(_QWORD *)(v18 + 72);
        if ( v87 == 0 )
          goto LABEL_163;
        if ( v70 >= *(unsigned int *)(v87 + 24) )
          goto LABEL_184;
        v88 = v80[5];
        v89 = *(_QWORD *)(v87 + 8 * v70 + 32);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v90 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v88, 0, 0);
        if ( v89 == 0 )
          goto LABEL_163;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v89, v90 & 1, 0);
        v94 = *(_QWORD *)(v18 + 72);
        if ( v94 == 0 )
          goto LABEL_163;
        if ( v70 >= *(unsigned int *)(v94 + 24) )
          goto LABEL_184;
        v95 = *(_QWORD *)(v94 + 8 * v70 + 32);
        if ( v95 == 0 )
          goto LABEL_163;
        *(float *)&v91 = (v81 & 1) != 0 ? 1.0 : 0.35;
        *(float *)&v92 = (v81 & 1) != 0 ? 1.0 : 0.4;
        *(float *)&v93 = (v81 & 1) != 0 ? 1.0 : 0.55;
        (*(void (__fastcall **)(long double, float, long double, long double))(*(_QWORD *)v95 + 680LL))(
          v91,
          *(float *)&v91,
          v92,
          v93);
        v96 = *(_QWORD *)(v18 + 80);
        if ( v96 == 0 )
          goto LABEL_163;
        if ( v70 >= *(unsigned int *)(v96 + 24) )
          goto LABEL_184;
        v97 = *(_QWORD *)(v96 + 8 * v70 + 32);
        if ( *(_DWORD *)(*v17 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v98 = GrahamVR_Company_GrahamVRWardrobeCatalog__NameOf(v80, 0);
        if ( v97 == 0 )
          goto LABEL_163;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v97 + 1368LL))(
          v97,
          v98,
          *(_QWORD *)(*(_QWORD *)v97 + 1376LL));
        v99 = *(_QWORD *)(v18 + 88);
        if ( v99 == 0 )
          goto LABEL_163;
        if ( v70 >= *(unsigned int *)(v99 + 24) )
          goto LABEL_184;
        if ( (v83 & 1) != 0 )
        {
          v100 = (__int64 *)&StringLiteral_EQUIPPED;
        }
        else
        {
          if ( (v81 & 1) != 0 )
          {
            if ( v84 != 0 )
              v101 = v84;
            else
              v101 = StringLiteral_TAP_TO_WEAR;
            goto LABEL_143;
          }
          v100 = (__int64 *)&StringLiteral_LOCKED;
        }
        v101 = *v100;
LABEL_143:
        v102 = *(_QWORD *)(v99 + 8 * v70 + 32);
        if ( v102 == 0 )
          goto LABEL_163;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v102 + 1368LL))(
          v102,
          v101,
          *(_QWORD *)(*(_QWORD *)v102 + 1376LL));
        v103 = *(_QWORD *)(v18 + 88);
        if ( v103 == 0 )
          goto LABEL_163;
        if ( v70 >= *(unsigned int *)(v103 + 24) )
          goto LABEL_184;
        v104 = *(_QWORD *)(v103 + 8 * v70 + 32);
        if ( (v83 & 1) != 0 )
        {
          v105 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v105 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
          }
          v106 = *(float **)(v105 + 184);
          v107 = v106 + 4;
          v108 = v106 + 5;
          v109 = v106 + 6;
          v110 = v106 + 7;
        }
        else
        {
          v111 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
          v112 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
          if ( (v81 & (v84 == 0)) != 0 )
          {
            if ( v112 == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v111 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
            }
            v113 = *(float **)(v111 + 184);
            v107 = v113 + 12;
            v108 = v113 + 13;
            v109 = v113 + 14;
            v110 = v113 + 15;
          }
          else
          {
            if ( v112 == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v111 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
            }
            v114 = *(float **)(v111 + 184);
            v107 = v114 + 28;
            v108 = v114 + 29;
            v109 = v114 + 30;
            v110 = v114 + 31;
          }
        }
        if ( v104 == 0 )
          goto LABEL_163;
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v104 + 680LL))(
          v104,
          *(_QWORD *)(*(_QWORD *)v104 + 688LL),
          *v107,
          *v108,
          *v109,
          *v110);
        v69 = *(_QWORD *)(v18 + 64);
        if ( v69 == 0 )
          goto LABEL_163;
        if ( v70 >= *(unsigned int *)(v69 + 24) )
          goto LABEL_184;
        v115 = *(_BYTE **)(v69 + 8 * v70 + 32);
        if ( v115 == nullptr )
          goto LABEL_163;
        v115[129] = v83 & 1;
        v115[192] = 1;
        v115[128] = v81 & (v84 == 0);
LABEL_162:
        ++v70;
        if ( v69 == 0 )
          goto LABEL_163;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
LABEL_163:
            ((void (*)(void))unk_2D83BE0)();
LABEL_164:
            v116 = *(_QWORD *)(v18 + 120);
            if ( *(_DWORD *)(*v16 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v116, 0, 0);
            if ( (result & 1) == 0 )
              return result;
            v117 = *(_QWORD *)(v18 + 136);
          }
          while ( v117 == 0 );
          v118 = *(_DWORD *)(v117 + 24);
          if ( v118 != 0 )
            break;
          v122 = StringLiteral_Nothing_here_yet__Unlock_items_in_the_Shop_;
LABEL_175:
          v18 = *(_QWORD *)(v18 + 120);
          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn(0) & 1) != 0 )
          {
            if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            LODWORD(v130) = ((__int64 (__fastcall *)(_QWORD))loc_2F8D2F8)(0);
            v123 = ((__int64 (__fastcall *)(_QWORD, __int128 *))unk_2D83ABC)(unk_6E4F650, &v130);
            v122 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                     StringLiteral__0_________1__GOLD,
                     v122,
                     v123,
                     0);
          }
          if ( v18 != 0 )
            return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v18 + 1368LL))(
                     v18,
                     v122,
                     *(_QWORD *)(*(_QWORD *)v18 + 1376LL));
        }
        HIDWORD(v132) = v118;
        v119 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&v132 + 4, 0);
        v120 = *(_QWORD *)(v18 + 136);
        if ( v120 != 0 )
        {
          if ( *(_DWORD *)(v120 + 24) == 1 )
            v121 = &StringLiteral__item;
          else
            v121 = &StringLiteral__items;
          v122 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v119, *v121, 0);
          goto LABEL_175;
        }
      }
    }
LABEL_184:
    v44 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_185:
    v124 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
    v125 = v124;
    if ( v126 == 1 )
    {
      v127 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v124);
      *(_QWORD *)&v130 = v127;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        *((_QWORD *)&v130 + 1),
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRWardrobeCatalog_Item__Dispose__);
      if ( v127 == 0 )
        goto LABEL_49;
      v125 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v127);
      ((void (__fastcall *)(__int128 *))unk_296B1D8)(&v130);
    }
    else
    {
      ((void (__fastcall *)(__int128 *))unk_296B1D8)(&v130);
    }
    v128 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v125);
    v129 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v128);
    return GrahamVR_Company_GrahamVRMenuWardrobePage___ctor(v129);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuWardrobePage :: public void .ctor()
// RVA 0x300249C-0x30025F4
void __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage___ctor(_QWORD *a1)
{
  __int64 v2; // x20

  if ( (unk_6E34D3D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TextMeshProUGUI___TypeInfo);
    unk_6E34D3D = 1;
  }
  a1[7] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
  a1[8] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_GrahamVR_Company_GrahamVRMenuButton___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8);
  a1[9] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_UI_Image___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
  a1[10] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
  a1[11] = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 11);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRWardrobeCatalog_Item___ctor__);
  a1[17] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 17, v2);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRMenuWardrobePage :: private void <OnBind>b__21_0()
// RVA 0x30025F4-0x300260C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage___OnBind_b__21_0(_DWORD *a1)
{
  __int64 v1; // x1
  __int64 (__fastcall *v2)(_DWORD *, __int64); // x2

  v2 = *(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 424LL);
  v1 = *(_QWORD *)(*(_QWORD *)a1 + 432LL);
  --a1[33];
  return v2(a1, v1);
}


// ===== GrahamVR.Company.GrahamVRMenuWardrobePage :: private void <OnBind>b__21_1()
// RVA 0x300260C-0x3002624
__int64 __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage___OnBind_b__21_1(_DWORD *a1)
{
  __int64 v1; // x1
  __int64 (__fastcall *v2)(_DWORD *, __int64); // x2

  v2 = *(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 424LL);
  v1 = *(_QWORD *)(*(_QWORD *)a1 + 432LL);
  ++a1[33];
  return v2(a1, v1);
}


// ===== GrahamVRMenuWardrobePage.<> :: public void .ctor()
// RVA 0x3019444-0x301944C
void GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMenuWardrobePage.<> :: internal void <OnBind>b__2()
// RVA 0x301944C-0x3019474
__int64 __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_0___OnBind_b__2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  _QWORD *v11; // x0
  __int64 v12; // x1
  __int64 (__fastcall *v13)(_QWORD *, __int64); // x2
  __int64 v15; // x0
  __int64 v16; // x1

  v11 = *(_QWORD **)(a1 + 24);
  if ( v11 != nullptr )
  {
    v13 = *(__int64 (__fastcall **)(_QWORD *, __int64))(*v11 + 424LL);
    v12 = *(_QWORD *)(*v11 + 432LL);
    v11[16] = *(unsigned int *)(a1 + 16);
    return v13(v11, v12);
  }
  else
  {
    *(&a9 - 2) = v9;
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_1___ctor(v15, v16);
  }
}


// ===== GrahamVRMenuWardrobePage.<> :: public void .ctor()
// RVA 0x3019474-0x301947C
void GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_1___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMenuWardrobePage.<> :: internal void <OnBind>b__3()
// RVA 0x301947C-0x301949C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuWardrobePage___c__DisplayClass21_1___OnBind_b__3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  _QWORD *v11; // x0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2

  v11 = *(_QWORD **)(a1 + 24);
  if ( v11 != nullptr )
    return GrahamVR_Company_GrahamVRMenuWardrobePage__Press(v11, *(_DWORD *)(a1 + 16));
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRWardrobeCatalog__InTab(v13, v14, v15);
}


