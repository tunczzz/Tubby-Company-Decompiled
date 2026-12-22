// ===== GrahamVR.Company.GrahamVRMenuAccountPage :: protected override void BuildUI(RectTransform root)
// RVA 0x2FF0A90-0x2FF13D8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAccountPage__BuildUI(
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
        __int64 a14)
{
  __int64 v16; // x21
  __int64 Text; // x0
  __int64 v18; // x0
  __int64 Rect; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  double v26; // d0
  __int64 v27; // x8
  int v28; // w2
  int v29; // w9
  __int64 v30; // x0
  __int64 v31; // x21
  int v32; // w28
  int v33; // w22
  float v34; // s8
  float v35; // s12
  float v36; // s1
  float v37; // s13
  float v38; // s2
  float v39; // s14
  __int64 v40; // x0
  __int64 v41; // x24
  __int64 v42; // x25
  __int64 v43; // x0
  double v44; // d0
  __int64 v45; // x0
  long double v46; // q0
  __int64 v47; // x24
  __int64 v48; // x25
  __int64 v49; // x26
  double v50; // d0
  __int64 Image; // x0
  __int64 v52; // x25
  __int64 v53; // x0
  __int64 v54; // x8
  __int64 v55; // x10
  __int64 v56; // x8
  long double v57; // q0
  __int64 v58; // x0
  double v59; // d0
  double v60; // d2
  double v61; // d3
  __int64 v62; // x0
  __int64 Line; // x0
  __int64 v64; // x21
  __int64 v65; // x0
  __int64 v66; // x0
  double v67; // d0
  __int64 v68; // x0
  long double v69; // q0
  __int64 v70; // x0
  __int64 v72; // x0
  float v73; // s0
  float v74; // s1
  float v75; // s2
  float v76; // s3
  float v77; // s4

  if ( (unk_6E34CDC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__get_Item__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Account_Card);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Random);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Swatch);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_CHARACTER_COLOR);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_META_USER_ID);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___43);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_META_QUEST_NAME);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Account);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Color_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Color_Hint);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Pick_a_color_or_hit_Random___everyone_in_your_room_sees_it);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GAME_VERSION);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Color_Preview);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PLAYFAB_ID);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hide_IDs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Color_Label);
    unk_6E34CDC = 1;
  }
  v16 = a1[4];
  a13 = 0;
  a14 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v16 != 0 )
  {
    Text = GrahamVR_Company_GrahamVRMenu__CreateText(v16, StringLiteral_Title, a2, StringLiteral_Account, 514, 2, 1, 0);
    if ( Text != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 4.0);
      v18 = a1[4];
      if ( v18 != 0 )
      {
        Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(v18, StringLiteral_Account_Card, a2, 0.0, 40.0);
        if ( a1[4] != 0 )
        {
          v20 = Rect;
          GrahamVR_Company_GrahamVRMenu__AddFrame(a1[4], Rect, &a13, &a14, &a12);
          if ( a14 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a14 + 680LL))(
              a14,
              *(_QWORD *)(*(_QWORD *)a14 + 688LL),
              *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
              *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
              *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
              0.035);
            v21 = a1[4];
            if ( v21 != 0 )
            {
              a1[6] = GrahamVR_Company_GrahamVRMenu__CreateAvatar(v21, v20, -200.0, 0.0);
              ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 6);
              a1[7] = GrahamVR_Company_GrahamVRMenuAccountPage__Field(
                        a1,
                        v20,
                        StringLiteral_META_QUEST_NAME,
                        StringLiteral_Player,
                        1,
                        76.0,
                        22.0);
              ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 7);
              a1[8] = GrahamVR_Company_GrahamVRMenuAccountPage__Field(
                        a1,
                        v20,
                        StringLiteral_PLAYFAB_ID,
                        StringLiteral___43,
                        0,
                        32.0,
                        16.0);
              ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 8);
              a1[9] = GrahamVR_Company_GrahamVRMenuAccountPage__Field(
                        a1,
                        v20,
                        StringLiteral_META_USER_ID,
                        StringLiteral___43,
                        0,
                        -11.0,
                        16.0);
              ((void (__fastcall *)(__int64 *))unk_2D838E4)(a1 + 9);
              if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v22 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_version)(0);
              v23 = GrahamVR_Company_GrahamVRMenuAccountPage__Field(
                      a1,
                      v20,
                      StringLiteral_GAME_VERSION,
                      v22,
                      0,
                      -54.0,
                      16.0);
              a1[10] = v23;
              ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 10, v23);
              v24 = a1[4];
              if ( v24 != 0 )
              {
                v25 = GrahamVR_Company_GrahamVRMenu__CreateText(
                        v24,
                        StringLiteral_Color_Label,
                        a2,
                        StringLiteral_CHARACTER_COLOR,
                        513,
                        0,
                        0,
                        0);
                if ( v25 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v25, 0, 8.0);
                  v27 = a1[15];
                  if ( v27 != 0 )
                  {
                    v28 = *(_DWORD *)(v27 + 24);
                    v29 = *(_DWORD *)(v27 + 28) + 1;
                    *(_DWORD *)(v27 + 24) = 0;
                    *(_DWORD *)(v27 + 28) = v29;
                    if ( v28 >= 1 )
                      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v27 + 16), 0);
                    v30 = a1[4];
                    if ( v30 != 0 )
                    {
                      v31 = *(_QWORD *)(v30 + 232);
                      if ( v31 != 0 )
                      {
                        v32 = *(_DWORD *)(v31 + 24);
                        if ( v32 < 1 )
                        {
LABEL_39:
                          LODWORD(v26) = 1124204544;
                          *(__n128 *)&v57 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                              v30,
                                              StringLiteral_Random,
                                              a2,
                                              StringLiteral_Random,
                                              1,
                                              v26,
                                              -112.0,
                                              92.0,
                                              46.0);
                          a1[13] = v58;
                          ((void (__fastcall *)(__int64 *, __int64, long double))unk_2D838E4)(a1 + 13, v58, v57);
                          v62 = a1[4];
                          if ( v62 != 0 )
                          {
                            LODWORD(v60) = 14.0;
                            LODWORD(v61) = 14.0;
                            LODWORD(v59) = -1013809152;
                            Line = GrahamVR_Company_GrahamVRMenu__CreateLine(
                                     v62,
                                     StringLiteral_Color_Preview,
                                     a2,
                                     v59,
                                     -150.0,
                                     v60,
                                     v61,
                                     1.0,
                                     1.0,
                                     1.0,
                                     1.0);
                            a1[14] = Line;
                            ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 14, Line);
                            v64 = a1[4];
                            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            if ( v64 != 0 )
                            {
                              v65 = GrahamVR_Company_GrahamVRMenu__CreateText(
                                      v64,
                                      StringLiteral_Color_Hint,
                                      a2,
                                      StringLiteral_Pick_a_color_or_hit_Random___everyone_in_your_room_sees_it,
                                      513,
                                      0,
                                      0,
                                      0);
                              a1[11] = v65;
                              ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 11, v65);
                              v66 = a1[11];
                              if ( v66 != 0 )
                              {
                                ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(v66, 0, 0);
                                v68 = a1[4];
                                if ( v68 != 0 )
                                {
                                  LODWORD(v67) = 1131544576;
                                  *(__n128 *)&v69 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                                      v68,
                                                      StringLiteral_Hide_IDs,
                                                      a2,
                                                      StringLiteral_Hide_IDs,
                                                      2,
                                                      v67,
                                                      -112.0,
                                                      116.0,
                                                      46.0);
                                  a1[12] = v70;
                                  return ((__int64 (__fastcall *)(__int64 *, __int64, long double))unk_2D838E4)(
                                           a1 + 12,
                                           v70,
                                           v69);
                                }
                              }
                            }
                          }
                        }
                        else
                        {
                          v33 = 0;
                          if ( (float)((float)(376.0 - (float)((float)(v32 - 1) * 5.0)) / (float)v32) <= 48.0 )
                            v34 = (float)(376.0 - (float)((float)(v32 - 1) * 5.0)) / (float)v32;
                          else
                            v34 = 48.0;
                          while ( 1 )
                          {
                            v35 = ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Color___get_Item)(
                                    v31,
                                    (unsigned int)v33,
                                    M_Method_System_Collections_Generic_List_Color__get_Item__);
                            v37 = v36;
                            v39 = v38;
                            v40 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_ColorUtility__ToHtmlStringRGB)(0);
                            v41 = a1[4];
                            v42 = v40;
                            v43 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                                    StringLiteral_Color_,
                                    v40,
                                    0);
                            if ( v41 == 0 )
                              break;
                            *(float *)&v44 = (float)((float)(v34 * 0.5) + -300.0)
                                           + (float)((float)(v34 + 5.0) * (float)v33);
                            *(__n128 *)&v46 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                                v41,
                                                v43,
                                                a2,
                                                StringLiteral_,
                                                2,
                                                v44,
                                                -112.0,
                                                v34,
                                                46.0);
                            if ( v45 == 0 )
                              break;
                            v47 = v45;
                            *(_QWORD *)(v45 + 104) = v42;
                            ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(v45 + 104, v42, v46);
                            v48 = a1[4];
                            v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                    v47,
                                    0);
                            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
                              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
                            if ( v48 == 0 )
                              break;
                            *(float *)&v50 = v35;
                            Image = GrahamVR_Company_GrahamVRMenu__CreateImage(
                                      v48,
                                      StringLiteral_Swatch,
                                      v49,
                                      0,
                                      v50,
                                      v37,
                                      v39,
                                      1.0);
                            if ( Image == 0 )
                              break;
                            v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(
                                    Image,
                                    0);
                            if ( byte_6E343DF[2] == 0 )
                            {
                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                              byte_6E343DF[2] = 1;
                            }
                            GrahamVR_Company_GrahamVRMenu__Place(
                              v52,
                              **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
                            v53 = a1[15];
                            if ( v53 == 0 )
                              break;
                            v54 = *(_QWORD *)(v53 + 16);
                            ++*(_DWORD *)(v53 + 28);
                            if ( v54 == 0 )
                              break;
                            v55 = *(int *)(v53 + 24);
                            if ( (unsigned int)v55 >= *(_DWORD *)(v54 + 24) )
                            {
                              ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                            }
                            else
                            {
                              v56 = v54 + 8 * v55;
                              *(_DWORD *)(v53 + 24) = v55 + 1;
                              *(_QWORD *)(v56 + 32) = v47;
                              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v56 + 32, v47);
                            }
                            if ( v32 == ++v33 )
                            {
                              v30 = a1[4];
                              if ( v30 == 0 )
                                break;
                              goto LABEL_39;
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
  v72 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuTheme__WithAlpha(v72, v73, v74, v75, v76, v77);
}


// ===== GrahamVR.Company.GrahamVRMenuAccountPage :: private TextMeshProUGUI Field(RectTransform card, float labelY, string label, string value, float valueSize, GrahamVRMenu.TextGlow glow)
// RVA 0x2FF13E0-0x2FF15CC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAccountPage__Field(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v10; // x24
  __int64 v11; // x25
  __int64 Text; // x0
  __int64 v13; // x23
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x19
  __int64 v18; // x0

  if ( (unk_6E34CDD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Value);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Label);
    unk_6E34CDD = 1;
  }
  v10 = *(_QWORD *)(a1 + 32);
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a3, StringLiteral__Label, 0);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
  if ( v10 != 0
    && (Text = GrahamVR_Company_GrahamVRMenu__CreateText(v10, v11, a2, a3, 513, 0, 0, 0)) != 0
    && (((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 8.0),
        v13 = *(_QWORD *)(a1 + 32),
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(a3, StringLiteral__Value, 0),
        v13 != 0)
    && (v15 = GrahamVR_Company_GrahamVRMenu__CreateText(v13, v14, a2, a4, 513, a5, 0, 0)) != 0 )
  {
    v16 = v15;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(v15, 0, 0);
    return v16;
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuAccountPage__OnBind(v18);
  }
}


// ===== GrahamVR.Company.GrahamVRMenuAccountPage :: protected override void OnBind()
// RVA 0x2FF15CC-0x2FF18B0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAccountPage__OnBind(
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
  _QWORD *v14; // x23
  _QWORD *v15; // x24
  _QWORD *v16; // x25
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  __int64 v28; // x22
  __int64 v29; // x0
  __int64 v30; // x8
  __int64 v31; // x20
  __int64 v32; // x21
  __int64 v34; // x0
  __int64 v35; // x20
  int v36; // w1
  __int64 v37; // x20
  __int64 v38; // x0
  __int64 v39; // x0

  if ( (unk_6E34CDE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuAccountPage__OnBind_b__12_0__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuAccountPage__OnBind_b__12_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuAccountPage___c__DisplayClass12_0__OnBind_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuAccountPage___c__DisplayClass12_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___33);
    unk_6E34CDE = 1;
  }
  v18 = a1[12];
  a13 = 0u;
  a14 = 0;
  if ( v18 != 0 )
  {
    v14 = &M_UnityEngine_Events_UnityAction_TypeInfo;
    v19 = *(_QWORD *)(v18 + 112);
    v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
      v20,
      a1,
      M_Method_GrahamVR_Company_GrahamVRMenuAccountPage__OnBind_b__12_0__,
      0);
    if ( v19 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v19, v20, 0);
      v21 = a1[15];
      if ( v21 != 0 )
      {
        v15 = &M_Method_GrahamVR_Company_GrahamVRMenuAccountPage__OnBind_b__12_1__;
        v16 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__Dispose__;
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a10,
          v21,
          M_Method_System_Collections_Generic_List_GrahamVRMenuButton__GetEnumerator__);
        a14 = a12;
        a13 = *(_OWORD *)&a10;
        a10 = 0;
        a11 = &a13;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                  &a13,
                  M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__Dispose__);
            goto LABEL_14;
          }
          v22 = a14;
          v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuAccountPage___c__DisplayClass12_0_TypeInfo);
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v23, 0);
          if ( v23 == 0 )
            break;
          *(_QWORD *)(v23 + 32) = a1;
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v23 + 32, a1);
          if ( v22 == 0 )
            goto LABEL_18;
          v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                  StringLiteral___33,
                  *(_QWORD *)(v22 + 104),
                  0);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ColorUtility__TryParseHtmlString)(
                  v26,
                  v23 + 16,
                  0)
              & 1) != 0 )
          {
            v27 = *(_QWORD *)(v22 + 112);
            v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
            v29 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                    v28,
                    v23,
                    M_Method_GrahamVR_Company_GrahamVRMenuAccountPage___c__DisplayClass12_0__OnBind_b__2__,
                    0);
            if ( v27 == 0 )
              goto LABEL_19;
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v27, v28, 0);
          }
        }
        v25 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_18:
        v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v25);
LABEL_19:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v29);
      }
    }
  }
  while ( 1 )
  {
    v34 = ((__int64 (*)(void))unk_2D83BE0)();
    v35 = v34;
    if ( v36 != 1 )
      break;
    v37 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
    a10 = v37;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v16);
    if ( v37 != 0 )
    {
      v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v37);
      break;
    }
LABEL_14:
    v30 = a1[13];
    if ( v30 != 0 )
    {
      v31 = *(_QWORD *)(v30 + 112);
      v32 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v14);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(v32, a1, *v15, 0);
      if ( v31 != 0 )
        return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                 v31,
                 v32,
                 0);
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296C4A4)(&a10);
  v38 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
  v39 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v38);
  return GrahamVR_Company_GrahamVRMenuAccountPage___c__DisplayClass12_0___ctor(v39);
}


// ===== GrahamVRMenuAccountPage.<> :: public void .ctor()
// RVA 0x2FF18B0-0x2FF18B8
void GrahamVR_Company_GrahamVRMenuAccountPage___c__DisplayClass12_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Company.GrahamVRMenuAccountPage :: public override void Refresh()
// RVA 0x2FF18B8-0x2FF1D7C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAccountPage__Refresh(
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
  _QWORD *v14; // x21
  _QWORD *v15; // x23
  float v16; // s8
  float v17; // s9
  float v18; // s10
  float v19; // s11
  __int64 LocalMetaName; // x20
  __int64 v22; // x0
  char v23; // w0
  __int64 v24; // x1
  _QWORD *v25; // x22
  __int64 LocalPictureUrl; // x0
  __int64 LocalPlayFabId; // x0
  __int64 v28; // x0
  __int64 LocalMetaId; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x8
  bool HideIds; // w0
  __int64 *v34; // x8
  bool v35; // w0
  bool HasCharacterColour; // w0
  float v37; // s0
  float v38; // s1
  float v39; // s2
  float v40; // s3
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x25
  char v44; // w0
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x1
  __int64 v49; // x0
  __int64 v50; // x22
  int v51; // w1
  __int64 v52; // x22
  __int64 v53; // x0
  _QWORD *v54; // x0
  __int64 v55; // x1
  __int64 v56; // x2
  __int64 v57; // x3

  LOBYTE(LocalMetaName) = 0;
  if ( (unk_6E34CDF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Show_IDs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Your_color__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Pick_a_color_or_hit_Random___everyone_in_your_room_sees_it);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____everyone_in_your_room_sees_it);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Hide_IDs);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Signing_you_in___);
    unk_6E34CDF = 1;
  }
  v22 = a1[4];
  a13 = 0u;
  a14 = 0;
  if ( v22 == 0 )
    goto LABEL_47;
  LocalMetaName = GrahamVR_Company_GrahamVRMenu__get_LocalMetaName();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(LocalMetaName, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    LocalMetaName = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_NickName)(0);
  }
  v14 = (_QWORD *)a1[7];
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(LocalMetaName, 0);
  if ( v14 == nullptr )
    goto LABEL_47;
  v24 = (v23 & 1) != 0 ? StringLiteral_Signing_you_in___ : LocalMetaName;
  (*(void (__fastcall **)(_QWORD *, __int64, _QWORD))(*v14 + 1368LL))(v14, v24, *(_QWORD *)(*v14 + 1376LL));
  v14 = (_QWORD *)a1[4];
  if ( v14 == nullptr )
    goto LABEL_47;
  v25 = (_QWORD *)a1[6];
  LocalPictureUrl = GrahamVR_Company_GrahamVRMenu__get_LocalPictureUrl();
  if ( v25 == nullptr )
    goto LABEL_47;
  GrahamVR_Company_GrahamAvatarView__Show(v25, (__int64)v14, LocalPictureUrl, LocalMetaName);
  v14 = (_QWORD *)a1[4];
  if ( v14 == nullptr )
    goto LABEL_47;
  LocalMetaName = a1[8];
  LocalPlayFabId = GrahamVR_Company_GrahamVRMenu__get_LocalPlayFabId();
  v28 = GrahamVR_Company_GrahamVRMenu__DisplayId((__int64)v14, LocalPlayFabId, 1);
  if ( LocalMetaName == 0 )
    goto LABEL_47;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)LocalMetaName + 1368LL))(
    LocalMetaName,
    v28,
    *(_QWORD *)(*(_QWORD *)LocalMetaName + 1376LL));
  v14 = (_QWORD *)a1[4];
  if ( v14 == nullptr )
    goto LABEL_47;
  LocalMetaName = a1[9];
  LocalMetaId = GrahamVR_Company_GrahamVRMenu__get_LocalMetaId();
  v30 = GrahamVR_Company_GrahamVRMenu__DisplayId((__int64)v14, LocalMetaId, 1);
  if ( LocalMetaName == 0 )
    goto LABEL_47;
  v14 = &M_UnityEngine_Application_TypeInfo;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)LocalMetaName + 1368LL))(
    LocalMetaName,
    v30,
    *(_QWORD *)(*(_QWORD *)LocalMetaName + 1376LL));
  LocalMetaName = a1[10];
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v31 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_version)(0);
  if ( LocalMetaName == 0 )
    goto LABEL_47;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)LocalMetaName + 1368LL))(
    LocalMetaName,
    v31,
    *(_QWORD *)(*(_QWORD *)LocalMetaName + 1376LL));
  v32 = a1[12];
  if ( v32 == 0 )
    goto LABEL_47;
  if ( a1[4] == 0 )
    goto LABEL_47;
  LocalMetaName = *(_QWORD *)(v32 + 48);
  HideIds = GrahamVR_Company_GrahamVRMenu__get_HideIds();
  if ( LocalMetaName == 0 )
    goto LABEL_47;
  v34 = (__int64 *)&StringLiteral_Show_IDs;
  if ( !HideIds )
    v34 = &StringLiteral_Hide_IDs;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)LocalMetaName + 1368LL))(
    LocalMetaName,
    *v34,
    *(_QWORD *)(*(_QWORD *)LocalMetaName + 1376LL));
  if ( a1[4] == 0 )
    goto LABEL_47;
  LocalMetaName = a1[12];
  v35 = GrahamVR_Company_GrahamVRMenu__get_HideIds();
  if ( LocalMetaName == 0 )
    goto LABEL_47;
  *(_BYTE *)(LocalMetaName + 129) = v35;
  *(_BYTE *)(LocalMetaName + 192) = 1;
  if ( a1[4] == 0 )
    goto LABEL_47;
  HasCharacterColour = GrahamVR_Company_GrahamVRMenu__get_HasCharacterColour();
  if ( a1[4] == 0 )
    goto LABEL_47;
  LOBYTE(LocalMetaName) = HasCharacterColour;
  GrahamVR_Company_GrahamVRMenu__get_CharacterColour();
  v16 = v37;
  v17 = v38;
  v18 = v39;
  v19 = v40;
  v41 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_ColorUtility__ToHtmlStringRGB)(0);
  if ( a1[15] == 0 )
    goto LABEL_47;
  v15 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__Dispose__;
  v14 = (_QWORD *)v41;
  ((void (__fastcall *)(__int64 *__return_ptr, _QWORD, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a10,
    a1[15],
    M_Method_System_Collections_Generic_List_GrahamVRMenuButton__GetEnumerator__);
  a14 = a12;
  a13 = *(_OWORD *)&a10;
  a10 = 0;
  a11 = &a13;
  while ( 1 )
  {
    v42 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__MoveNext__);
    if ( (v42 & 1) == 0 )
    {
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a13,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__Dispose__);
      goto LABEL_40;
    }
    v43 = a14;
    if ( (LocalMetaName & 1) != 0 )
      break;
    if ( a14 == 0 )
      goto LABEL_48;
    v44 = 0;
LABEL_38:
    *(_BYTE *)(v43 + 192) = 1;
    *(_BYTE *)(v43 + 129) = v44 & 1;
  }
  if ( a14 != 0 )
  {
    v44 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD))System_String__op_Equality)(*(_QWORD *)(a14 + 104), v14, 0);
    goto LABEL_38;
  }
  while ( 1 )
  {
    v49 = ((__int64 (*)(void))unk_2D83BE0)();
    v50 = v49;
    if ( v51 != 1 )
      break;
    v52 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v49);
    a10 = v52;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v15);
    if ( v52 != 0 )
    {
      v50 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v52);
      break;
    }
LABEL_40:
    v45 = a1[14];
    if ( v45 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v45, LocalMetaName & 1, 0);
      v46 = a1[14];
      if ( v46 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v46 + 680LL))(
          v46,
          *(_QWORD *)(*(_QWORD *)v46 + 688LL),
          v16,
          v17,
          v18,
          v19);
        a1 = (_QWORD *)a1[11];
        v47 = (LocalMetaName & 1) != 0
            ? ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_Your_color__,
                v14,
                StringLiteral____everyone_in_your_room_sees_it,
                0)
            : StringLiteral_Pick_a_color_or_hit_Random___everyone_in_your_room_sees_it;
        if ( a1 != nullptr )
          return (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(*a1 + 1368LL))(
                   a1,
                   v47,
                   *(_QWORD *)(*a1 + 1376LL));
      }
    }
LABEL_47:
    v42 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_48:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v42);
  }
  ((void (__fastcall *)(__int64 *))unk_296C4A4)(&a10);
  v53 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v50);
  v54 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_296A100)(v53);
  return GrahamVR_Company_GrahamAvatarView__Show(v54, v55, v56, v57);
}


// ===== GrahamVR.Company.GrahamVRMenuAccountPage :: public void .ctor()
// RVA 0x2FF1FB4-0x2FF203C
void __fastcall GrahamVR_Company_GrahamVRMenuAccountPage___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34CE0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMenuButton__TypeInfo);
    unk_6E34CE0 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMenuButton__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRMenuButton___ctor__);
  *(_QWORD *)(a1 + 120) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v2);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRMenuAccountPage :: private void <OnBind>b__12_0()
// RVA 0x2FF2044-0x2FF2094
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAccountPage___OnBind_b__12_0(_QWORD *a1)
{
  __int64 v1; // x20
  bool HideIds; // w0
  __int64 v5; // x0

  v1 = a1[4];
  if ( v1 != 0 )
  {
    HideIds = GrahamVR_Company_GrahamVRMenu__get_HideIds();
    GrahamVR_Company_GrahamVRMenu__set_HideIds(v1, !HideIds);
    return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuAccountPage___OnBind_b__12_1(v5);
  }
}


// ===== GrahamVR.Company.GrahamVRMenuAccountPage :: private void <OnBind>b__12_1()
// RVA 0x2FF2094-0x2FF20DC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAccountPage___OnBind_b__12_1(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x20
  __int64 v10; // x2
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v17; // x0

  v8 = a1[4];
  if ( v8 != 0 )
  {
    GrahamVR_Company_GrahamVRMenu__RandomCharacterColour(a1[4], 0, a3, a4, a5, a6, a7, a8);
    GrahamVR_Company_GrahamVRMenu__SetCharacterColour(v8, 0, v10, v11, v12, v13, v14, v15);
    return (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*a1 + 424))(a1, *(_QWORD *)(*a1 + 432));
  }
  else
  {
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuAccountPage___c__DisplayClass12_0___OnBind_b__2(v17);
  }
}


// ===== GrahamVRMenuAccountPage.<> :: internal void <OnBind>b__2()
// RVA 0x2FF20DC-0x2FF2120
__int64 __fastcall GrahamVR_Company_GrahamVRMenuAccountPage___c__DisplayClass12_0___OnBind_b__2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2

  v8 = *(_QWORD *)(a1 + 32);
  if ( v8 != 0 )
  {
    v10 = *(_QWORD *)(v8 + 32);
    if ( v10 != 0 )
    {
      GrahamVR_Company_GrahamVRMenu__SetCharacterColour(v10, 0, a3, a4, a5, a6, a7, a8);
      v11 = *(_QWORD *)(a1 + 32);
      if ( v11 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 424LL))(
                 v11,
                 *(_QWORD *)(*(_QWORD *)v11 + 432LL));
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuAvatars___ctor(v13, v14, v15);
}


