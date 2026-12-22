// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private void Build()
// RVA 0x2F8554C-0x2F85E0C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__Build(_QWORD *a1)
{
  __int64 v2; // x21
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  double v10; // d0
  float *v11; // x8
  float v12; // s8
  float v13; // s9
  float v14; // s10
  float v15; // s11
  __int64 v16; // x8
  float *v17; // x8
  float v18; // s8
  float v19; // s9
  float v20; // s10
  float v21; // s11
  __int64 v22; // x8
  float v23; // s12
  float v24; // s13
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 *v27; // x22
  __int64 v28; // x22
  __int64 v29; // x23
  __int64 v30; // x23
  __int64 v31; // x22
  __int64 v32; // x0
  __int64 *v33; // x19
  __int64 v34; // x0
  __int64 v35; // x0
  __int64 v36; // x1
  float v37; // s0
  float v38; // s1
  float v39; // s2
  float v40; // s3
  float v41; // s4
  float v42; // s5
  float v43; // s6
  float v44; // s7

  if ( (unk_6E349AC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_RectTransform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Frame);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MONSTERS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BTM_Round_HUD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stats);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Footer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Border);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SURVIVORS);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TIME);
    unk_6E349AC = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v3 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v3, 0);
  if ( v2 == 0 )
    goto LABEL_48;
  v5 = v4;
  if ( v4 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
    if ( v4 == 0 )
      goto LABEL_50;
  }
  if ( *(_DWORD *)(v2 + 24) == 0 )
    goto LABEL_49;
  *(_QWORD *)(v2 + 32) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v2 + 32, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
         v6,
         StringLiteral_BTM_Round_HUD,
         v2,
         0);
  if ( v6 == 0 )
    goto LABEL_48;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
  v4 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v2, v4, 0, 0);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v6,
         M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
  a1[7] = v7;
  v2 = (__int64)(a1 + 7);
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v7);
  v4 = a1[7];
  if ( v4 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Canvas__set_renderMode)(v4, 2, 0);
  v4 = *(_QWORD *)v2;
  if ( *(_QWORD *)v2 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Canvas__set_sortingOrder)(v4, 50, 0);
  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v6,
         M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
  a1[8] = v8;
  v2 = (__int64)(a1 + 8);
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v8);
  v4 = a1[8];
  if ( v4 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_CanvasGroup__set_alpha)(v4, 0, 0.0);
  v4 = *(_QWORD *)v2;
  if ( *(_QWORD *)v2 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_interactable)(v4, 0, 0);
  v4 = *(_QWORD *)v2;
  if ( *(_QWORD *)v2 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_CanvasGroup__set_blocksRaycasts)(v4, 0, 0);
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
  if ( v4 == 0 )
    goto LABEL_48;
  v2 = v4;
  if ( *(_QWORD *)v4 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(v4, 0, 900.0, 560.0);
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    v9 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v10 = vmul_f32(*(float32x2_t *)(v9 + 12), vdup_n_s32(0x3A83126Fu)).n64_f64[0];
    ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
      v2,
      0,
      v10,
      *((float *)&v10 + 1),
      *(float *)(v9 + 20) * 0.001);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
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
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    a1[9] = GrahamVR_BTM_GrahamVRBtmRoundHud__Img(v2, StringLiteral_Frame, 0.03, 0.03, 0.05, 0.82, v12, v13, v14, v15);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
    v17 = *(float **)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL);
    v18 = *v17;
    v19 = v17[1];
    v20 = v17[2];
    v21 = v17[3];
    if ( byte_6E346A5[530] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E346A5[530] = 1;
    }
    v22 = *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    v23 = *(float *)(v22 + 8);
    v24 = *(float *)(v22 + 12);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v25 = GrahamVR_BTM_GrahamVRBtmRoundHud__Img(v2, StringLiteral_Border, v18, v19, v20, v21, 0.0, 1.0, v23, v24);
    a1[19] = v25;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 19, v25);
    v4 = a1[19];
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v4 + 712LL))(
        v4,
        0,
        *(_QWORD *)(*(_QWORD *)v4 + 720LL));
      if ( byte_6E346A5[530] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
        byte_6E346A5[530] = 1;
      }
      a1[10] = GrahamVR_BTM_GrahamVRBtmRoundHud__Txt(
                 a1,
                 v2,
                 StringLiteral_Title,
                 1,
                 64.0,
                 0.0,
                 1.0,
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 8LL),
                 *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 12LL),
                 30.0,
                 -110.0);
      ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 10);
      if ( byte_6E346A5[530] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
        byte_6E346A5[530] = 1;
      }
      v26 = GrahamVR_BTM_GrahamVRBtmRoundHud__Txt(
              a1,
              v2,
              StringLiteral_Body,
              0,
              30.0,
              0.0,
              0.0,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 8LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 12LL),
              40.0,
              160.0);
      a1[11] = v26;
      v27 = a1 + 11;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 11, v26);
      v4 = a1[11];
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(v4, 257, 0);
        v4 = *v27;
        if ( *v27 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableWordWrapping)(v4, 1, 0);
          v4 = *v27;
          if ( *v27 != 0 )
          {
            a1[16] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 16);
            v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
            v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                   M_UnityEngine_RectTransform_var,
                   0);
            if ( v28 != 0 )
            {
              v29 = v4;
              if ( v4 != 0 )
              {
                v4 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v4, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
                if ( v4 == 0 )
                  goto LABEL_50;
              }
              if ( *(_DWORD *)(v28 + 24) == 0 )
              {
LABEL_49:
                v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v4);
LABEL_50:
                v34 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v4);
                ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v34, 0);
                goto LABEL_51;
              }
              *(_QWORD *)(v28 + 32) = v29;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, v29);
              v30 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
              v4 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
                     v30,
                     StringLiteral_Stats,
                     v28,
                     0);
              if ( v30 != 0 )
              {
                v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                       v30,
                       M_Method_UnityEngine_GameObject_GetComponent_RectTransform___);
                if ( v4 != 0 )
                {
                  v31 = v4;
                  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                    v4,
                    v2,
                    0,
                    0);
                  ((void (__fastcall *)(__int64, _QWORD, double, double))UnityEngine_RectTransform__set_anchorMin)(
                    v31,
                    0,
                    0.0,
                    0.0);
                  ((void (__fastcall *)(__int64, _QWORD, float, double))UnityEngine_RectTransform__set_anchorMax)(
                    v31,
                    0,
                    1.0,
                    0.0);
                  ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
                    v31,
                    0,
                    30.0,
                    50.0);
                  ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
                    v31,
                    0,
                    -30.0,
                    150.0);
                  a1[12] = GrahamVR_BTM_GrahamVRBtmRoundHud__Stat(a1, v31, 0, StringLiteral_TIME);
                  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 12);
                  a1[13] = GrahamVR_BTM_GrahamVRBtmRoundHud__Stat(a1, v31, 1, StringLiteral_MONSTERS);
                  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 13);
                  a1[14] = GrahamVR_BTM_GrahamVRBtmRoundHud__Stat(a1, v31, 2, StringLiteral_SURVIVORS);
                  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 14);
                  v32 = GrahamVR_BTM_GrahamVRBtmRoundHud__Txt(
                          a1,
                          v2,
                          StringLiteral_Footer,
                          0,
                          22.0,
                          0.0,
                          0.0,
                          1.0,
                          0.0,
                          30.0,
                          8.0);
                  a1[15] = v32;
                  v33 = a1 + 15;
                  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(v33, v32);
                  v4 = *v33;
                  if ( *v33 != 0 )
                  {
                    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v4 + 680LL))(
                      v4,
                      *(_QWORD *)(*(_QWORD *)v4 + 688LL),
                      1.0,
                      1.0,
                      1.0,
                      0.6);
                    JUMPOUT(0x62F1A18);
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_48:
    v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    goto LABEL_49;
  }
LABEL_51:
  v35 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v2);
  return GrahamVR_BTM_GrahamVRBtmRoundHud__Img(v35, v36, v37, v38, v39, v40, v41, v42, v43, v44);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private static Image Img(RectTransform parent, string name, Color c, Vector2 aMin, Vector2 aMax, Vector2 oMin, Vector2 oMax)
// RVA 0x2F85E0C-0x2F860D8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__Img(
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
        __int64 a32,
        __int64 a33,
        __int64 a34)
{
  __int64 v44; // x0
  __int64 v45; // x22
  __int64 v46; // x21
  __int64 v47; // x0
  __int64 v48; // x22
  __int64 v49; // x22
  __int64 v50; // x22
  __int64 v51; // x19
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x1
  __int64 v56; // x2
  __int64 v57; // x3
  float v58; // s0
  double v59; // d1
  float v60; // s2
  float v61; // s3
  float v62; // s4
  float v63; // s5
  float v64; // s6

  if ( (unk_6E349AE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E349AE = 1;
  }
  v44 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  v45 = M_UnityEngine_RectTransform_var;
  v46 = v44;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v45, 0);
  if ( v46 == 0 )
    goto LABEL_17;
  v48 = v47;
  if ( v47 != 0 )
  {
    v47 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v47, *(_QWORD *)(*(_QWORD *)v46 + 64LL));
    if ( v47 == 0 )
      goto LABEL_19;
  }
  if ( *(_DWORD *)(v46 + 24) == 0 )
    goto LABEL_18;
  *(_QWORD *)(v46 + 32) = v48;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v46 + 32, v48);
  v47 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_UI_Image_var, 0);
  v49 = v47;
  if ( v47 != 0 )
  {
    v47 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v47, *(_QWORD *)(*(_QWORD *)v46 + 64LL));
    if ( v47 == 0 )
      goto LABEL_19;
  }
  if ( (*(_DWORD *)(v46 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_18:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v47);
LABEL_19:
    v53 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v47);
    ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v53, 0);
    goto LABEL_20;
  }
  *(_QWORD *)(v46 + 40) = v49;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v46 + 40, v49);
  v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v47 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v50, a2, v46, 0);
  if ( v50 == 0 || (v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0)) == 0 )
  {
LABEL_17:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
    goto LABEL_18;
  }
  a2 = v47;
  if ( *(_QWORD *)v47 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v47, a1, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(a2, 0, a7, a8);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(a2, 0, a9, a10);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
      a2,
      0,
      *(float *)&a33,
      *((float *)&a33 + 1));
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
      a2,
      0,
      *(float *)&a34,
      *((float *)&a34 + 1));
    v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
            v50,
            M_Method_UnityEngine_GameObject_GetComponent_Image___);
    if ( v47 != 0 )
    {
      v51 = v47;
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v47 + 680LL))(
        v47,
        *(_QWORD *)(*(_QWORD *)v47 + 688LL),
        a3,
        a4,
        a5,
        a6);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v51 + 712LL))(
        v51,
        0,
        *(_QWORD *)(*(_QWORD *)v51 + 720LL));
      return v51;
    }
    goto LABEL_17;
  }
LABEL_20:
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a2);
  return GrahamVR_BTM_GrahamVRBtmRoundHud__Txt(v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private TMP_Text Txt(RectTransform parent, string name, float size, FontStyles style, Vector2 aMin, Vector2 aMax, Vector2 oMin, Vector2 oMax)
// RVA 0x2F860D8-0x2F86404
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__Txt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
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
        __int64 a32,
        __int64 a33,
        __int64 a34)
{
  __int64 v45; // x24
  __int64 v46; // x23
  __int64 v47; // x0
  __int64 v48; // x23
  __int64 v49; // x23
  __int64 v50; // x0
  __int64 v51; // x21
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x1
  __int64 v56; // x2
  __int64 v57; // x3

  if ( (unk_6E349AF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E349AF = 1;
  }
  v45 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v46 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v46, 0);
  if ( v45 == 0 )
    goto LABEL_19;
  v48 = v47;
  if ( v47 != 0 )
  {
    v47 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v47, *(_QWORD *)(*(_QWORD *)v45 + 64LL));
    if ( v47 == 0 )
      goto LABEL_22;
  }
  if ( *(_DWORD *)(v45 + 24) == 0 )
    goto LABEL_20;
  *(_QWORD *)(v45 + 32) = v48;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v45 + 32, v48);
  v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v47 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v49, a3, v45, 0);
  if ( v49 == 0 || (v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v49, 0)) == 0 )
  {
LABEL_19:
    v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v47);
LABEL_20:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v47);
    goto LABEL_21;
  }
  a3 = v47;
  if ( *(_QWORD *)v47 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v47, a2, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(a3, 0, a6, a7);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(a3, 0, a8, a9);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(a3, 0, a10, a11);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
      a3,
      0,
      *(float *)&a34,
      *((float *)&a34 + 1));
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v49,
            M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    a3 = *(_QWORD *)(a1 + 32);
    v51 = v50;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0);
    if ( (v47 & 1) != 0 )
    {
      if ( v51 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v51, *(_QWORD *)(a1 + 32), 0);
LABEL_18:
        ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v51, 0, a5);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_fontStyle)(v51, a4, 0);
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v51 + 680LL))(
          v51,
          *(_QWORD *)(*(_QWORD *)v51 + 688LL),
          1.0,
          1.0,
          1.0,
          1.0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(v51, 514, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_enableWordWrapping)(v51, 0, 0);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v51 + 712LL))(
          v51,
          0,
          *(_QWORD *)(*(_QWORD *)v51 + 720LL));
        ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_richText)(v51, 1, 0);
        return v51;
      }
    }
    else if ( v51 != 0 )
    {
      goto LABEL_18;
    }
    goto LABEL_19;
  }
LABEL_21:
  v47 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a3);
LABEL_22:
  v53 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v47);
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v53, 0);
  return GrahamVR_BTM_GrahamVRBtmRoundHud__Stat(v54, v55, v56, v57);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private TMP_Text Stat(RectTransform row, int i, string label)
// RVA 0x2F86404-0x2F866A0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__Stat(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD *v8; // x20
  _QWORD *v9; // x23
  __int64 v12; // x0
  __int64 v13; // x22
  __int64 v14; // x4
  __int64 v15; // x5
  __int64 v16; // x6
  __int64 v17; // x7
  __int64 v18; // x0
  __int64 v19; // x23
  __int64 v20; // x4
  __int64 v21; // x5
  __int64 v22; // x6
  __int64 v23; // x7
  __int64 v25; // x0

  v8 = (_QWORD *)a4;
  v9 = &M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo;
  if ( (unk_6E349AD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Label);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Value);
    unk_6E349AD = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = GrahamVR_BTM_GrahamVRBtmRoundHud__Img(a2, (__int64)v8, a3, a4, a5, a6, a7, a8);
  if ( v12 != 0 )
  {
    v13 = v12;
    v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
    if ( byte_6E346A5[530] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E346A5[530] = 1;
    }
    if ( v9 != nullptr && *v9 != M_UnityEngine_RectTransform_TypeInfo )
      goto LABEL_19;
    v18 = GrahamVR_BTM_GrahamVRBtmRoundHud__Txt(a1, (__int64)v9, StringLiteral_Label, 0, v14, v15, v16, v17);
    if ( v18 != 0 )
    {
      v19 = v18;
      (*(void (__fastcall **)(__int64, _QWORD *, _QWORD))(*(_QWORD *)v18 + 1368LL))(
        v18,
        v8,
        *(_QWORD *)(*(_QWORD *)v18 + 1376LL));
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v19 + 680LL))(
        v19,
        *(_QWORD *)(*(_QWORD *)v19 + 688LL),
        1.0,
        1.0,
        1.0,
        0.65);
      v8 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v13, 0);
      if ( byte_6E343DF[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
        byte_6E343DF[2] = 1;
      }
      if ( byte_6E346A5[530] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
        byte_6E346A5[530] = 1;
      }
      if ( v8 == nullptr || *v8 == M_UnityEngine_RectTransform_TypeInfo )
        return GrahamVR_BTM_GrahamVRBtmRoundHud__Txt(a1, (__int64)v8, StringLiteral_Value, 1, v20, v21, v22, v23);
LABEL_20:
      v25 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v8);
      return GrahamVR_BTM_GrahamVRBtmRoundHud__Hook(v25);
    }
  }
  ((void (*)(void))unk_2D83BE0)();
LABEL_19:
  ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
  goto LABEL_20;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private void Hook()
// RVA 0x2F866A0-0x2F868DC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__Hook(__int64 a1)
{
  __int64 *v2; // x21
  __int64 v3; // x22
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x22
  __int64 v7; // x22
  __int64 v8; // x23
  __int64 v9; // x0
  __int64 v10; // x2
  __int64 v11; // x22
  __int64 v12; // x23
  __int64 v13; // x2
  __int64 v14; // x21
  __int64 v15; // x2
  __int64 v16; // x21
  __int64 v17; // x2
  __int64 v18; // x0

  if ( (unk_6E349B0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int____int____string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundHud_OnRoundEnded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundHud_OnRoundStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349B0 = 1;
  }
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v2 = (__int64 *)(a1 + 184);
  v3 = *(_QWORD *)(a1 + 184);
  v4 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v4, v3, 0);
  if ( (result & 1) == 0 )
  {
    v6 = *v2;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 184);
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int____int____string__TypeInfo);
      v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object__object____ctor)(
             v8,
             a1,
             M_Method_GrahamVR_BTM_GrahamVRBtmRoundHud_OnRoundStarted__,
             0);
      if ( v7 == 0
        || (GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundStarted(v7, v8, v10),
            v11 = *(_QWORD *)(a1 + 184),
            v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo),
            v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
                   v12,
                   a1,
                   M_Method_GrahamVR_BTM_GrahamVRBtmRoundHud_OnRoundEnded__,
                   0),
            v11 == 0) )
      {
LABEL_20:
        v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
        return GrahamVR_BTM_GrahamVRBtmRoundHud__OnDestroy(v18);
      }
      GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundEnded(v11, v12, v13);
    }
    *v2 = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v4);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
    if ( (result & 1) != 0 )
    {
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int____int____string__TypeInfo);
      v9 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object__object____ctor)(
             v14,
             a1,
             M_Method_GrahamVR_BTM_GrahamVRBtmRoundHud_OnRoundStarted__,
             0);
      if ( v4 != 0 )
      {
        GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundStarted(v4, v14, v15);
        v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
          v16,
          a1,
          M_Method_GrahamVR_BTM_GrahamVRBtmRoundHud_OnRoundEnded__,
          0);
        return GrahamVR_BTM_GrahamVRBtmRoundManager__add_RoundEnded(v4, v16, v17);
      }
      goto LABEL_20;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private void OnDestroy()
// RVA 0x2F868DC-0x2F869FC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x2
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x2
  __int64 v11; // x0

  if ( (unk_6E349B1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int____int____string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundHud_OnRoundEnded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmRoundHud_OnRoundStarted__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349B1 = 1;
  }
  v2 = *(_QWORD *)(a1 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 184);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int____int____string__TypeInfo);
    v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__object__object____ctor)(
           v5,
           a1,
           M_Method_GrahamVR_BTM_GrahamVRBtmRoundHud_OnRoundStarted__,
           0);
    if ( v4 != 0
      && (GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundStarted(v4, v5, v7),
          v8 = *(_QWORD *)(a1 + 184),
          v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo),
          v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
                 v9,
                 a1,
                 M_Method_GrahamVR_BTM_GrahamVRBtmRoundHud_OnRoundEnded__,
                 0),
          v8 != 0) )
    {
      return GrahamVR_BTM_GrahamVRBtmRoundManager__remove_RoundEnded(v8, v9, v10);
    }
    else
    {
      v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
      return GrahamVR_BTM_GrahamVRBtmRoundHud__OnRoundStarted(v11);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private void OnRoundStarted(int[] monsters, int[] survivors, string map)
// RVA 0x2F869FC-0x2F86B20
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__OnRoundStarted(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x19
  unsigned int LocalActor; // w22
  int v7; // w0
  __int64 v8; // x2
  __int64 result; // x0
  int v10; // w8
  bool v11; // zf
  _QWORD *v12; // x8
  _QWORD *v13; // x9
  __int64 v14; // x2

  v5 = a1;
  if ( (unk_6E349B2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_YOU_ARE_A_SURVIVOR);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_YOU_ARE_THE_MONSTER);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Hunt_the_survivors__rip_their_arms_off_and_kill_them_all_to_);
    a1 = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Run_away__turn_on_the_generators_and_escape_);
    unk_6E349B2 = 1;
  }
  LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(a1);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_int_)(
         a2,
         LocalActor,
         M_Method_System_Array_IndexOf_int___);
  v8 = M_Method_System_Array_IndexOf_int___;
  *(_BYTE *)(v5 + 192) = ~v7 < 0;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))System_Array__IndexOf_int_)(a3, LocalActor, v8);
  v10 = *(unsigned __int8 *)(v5 + 192);
  *(_BYTE *)(v5 + 193) = (int)result >= 0;
  if ( v10 != 0 || (result & 0x80000000) == 0 )
  {
    v11 = v10 == 0;
    if ( v10 != 0 )
      v12 = &StringLiteral_YOU_ARE_THE_MONSTER;
    else
      v12 = &StringLiteral_YOU_ARE_A_SURVIVOR;
    if ( v11 )
      v13 = &StringLiteral_Run_away__turn_on_the_generators_and_escape_;
    else
      v13 = &StringLiteral_Hunt_the_survivors__rip_their_arms_off_and_kill_them_all_to_;
    if ( v11 )
      v14 = 2;
    else
      v14 = 1;
    return GrahamVR_GrahamVRPurchaseNotice__Show(*v12, *v13, v14, 0, 0, 0);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private void OnRoundEnded(string winner)
// RVA 0x2F86B20-0x2F86CDC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__OnRoundEnded(__int64 a1, __int64 a2)
{
  char v4; // w21
  __int64 result; // x0
  __int64 *v6; // x8
  __int64 v7; // x20
  __int64 v8; // x8
  int v9; // w12
  _BOOL4 v10; // w9
  unsigned int v11; // w21
  _QWORD *v12; // x9

  if ( (unk_6E349B3 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_MONSTERS_WIN);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_SURVIVORS_WIN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_The_survivors_made_it_out_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__You_won_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Nobody_escaped_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_monsters);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__You_lost_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_survivors);
    unk_6E349B3 = 1;
  }
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a2, StringLiteral_survivors, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(a2, StringLiteral_monsters, 0);
  if ( (v4 & 1) != 0 || (result & 1) != 0 )
  {
    v6 = (__int64 *)&StringLiteral_SURVIVORS_WIN;
    if ( (v4 & 1) == 0 )
      v6 = (__int64 *)&StringLiteral_MONSTERS_WIN;
    v7 = *v6;
    if ( (v4 & 1) != 0 )
      v8 = StringLiteral_The_survivors_made_it_out_;
    else
      v8 = StringLiteral_Nobody_escaped_;
    if ( (v4 & 1) != 0 )
    {
      if ( ((*(_BYTE *)(a1 + 193) == 0) & (unsigned __int8)result) != 0 )
        v9 = *(unsigned __int8 *)(a1 + 192);
      else
        v9 = *(unsigned __int8 *)(a1 + 193);
      v10 = *(unsigned __int8 *)(a1 + 192) == 0;
      if ( (v10 & (unsigned int)result) != 0 )
        LOBYTE(v10) = *(_BYTE *)(a1 + 193) == 0;
      if ( v9 != 0 )
        goto LABEL_17;
    }
    else
    {
      if ( (result & 1) == 0 )
      {
        v11 = 2;
        v8 = StringLiteral_Nobody_escaped_;
        goto LABEL_25;
      }
      LOBYTE(v10) = *(_BYTE *)(a1 + 193) == 0;
      if ( *(_BYTE *)(a1 + 192) != 0 )
      {
LABEL_17:
        v11 = 0;
        v12 = &StringLiteral__You_won_;
LABEL_24:
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v8, *v12, 0);
        goto LABEL_25;
      }
    }
    if ( !v10 )
    {
      v11 = 1;
      v12 = &StringLiteral__You_lost_;
      goto LABEL_24;
    }
    v11 = 2;
LABEL_25:
    result = GrahamVR_GrahamVRPurchaseNotice__Show(v7, v8, v11, 0, 0, 0);
    *(_WORD *)(a1 + 192) = 0;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private void LateUpdate()
// RVA 0x2F86CDC-0x2F87284
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  int v3; // w8
  int v4; // w20
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  char v9; // w0
  float v10; // s8
  float v11; // s0
  float v12; // s1
  __int64 v13; // x0
  float v14; // s4
  float v15; // s0
  float v16; // s2
  float v17; // s0
  __int64 v18; // x0
  __int64 v19; // x0
  float v20; // s0
  __int64 v21; // x0
  __int64 *v22; // x20
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x21
  char v26; // w0
  __int64 v27; // x1
  __int64 v28; // x0
  __int64 v29; // x21
  float v30; // s2
  float v31; // s8
  float v32; // s1
  float v33; // s10
  float v34; // s2
  float v35; // s9
  float v36; // s0
  float v37; // s11
  float v38; // s8
  float v39; // s9
  float *v40; // x8
  float v41; // s0
  float v42; // s14
  float v43; // s1
  float v44; // s2
  __int64 v45; // x0
  float v46; // s12
  float *v47; // x8
  float v48; // s13
  float v49; // s15
  float v50; // s10
  __int64 v51; // x0
  __int64 v52; // x19
  float v53; // s5
  float v54; // s2
  float v55; // s10
  float v56; // s9
  float v57; // s8
  float v58; // s0
  float v59; // s1
  float v60; // s2
  float v61; // s11
  float v62; // s1
  float v63; // s12
  float v64; // s2
  float v65; // s13
  float v66; // s0
  float v67; // s1
  float v68; // s0
  float v69; // s1
  float v70; // s2
  float v71; // s8
  float v72; // s9
  float v73; // s10
  long double v74; // q0
  float v75; // s1
  float v76; // s2
  __int64 v77; // x0
  float v78; // [xsp+Ch] [xbp+Ch]
  float v79; // [xsp+58h] [xbp+58h]
  float v80; // [xsp+5Ch] [xbp+5Ch]

  if ( (unk_6E349B4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E349B4 = 1;
  }
  GrahamVR_BTM_GrahamVRBtmRoundHud__Hook(a1);
  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  if ( *(_BYTE *)(a1 + 176) != 0 )
  {
    if ( v3 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
      GrahamVR_BTM_GrahamVRBtmRoundHud__Build((_QWORD *)a1);
    if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 140) )
    {
      *(float *)(a1 + 140) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + 0.15;
      v9 = GrahamVR_BTM_GrahamVRBtmRoundHud__Fill(a1);
      v4 = v9 & 1;
      *(_BYTE *)(a1 + 144) = v9 & 1;
    }
    else
    {
      v4 = *(unsigned __int8 *)(a1 + 144);
    }
    v10 = *(float *)(a1 + 136);
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
    v12 = 0.0;
    v13 = *(_QWORD *)(a1 + 64);
    if ( v4 != 0 )
      v12 = 1.0;
    v14 = v11 * 3.0;
    v15 = -(float)(v11 * 3.0);
    v16 = vabds_f32(v12, v10);
    if ( (float)(v12 - v10) >= 0.0 )
      v15 = v14;
    v17 = v10 + v15;
    if ( v16 <= v14 )
      v17 = v12;
    *(float *)(a1 + 136) = v17;
    if ( v13 == 0 )
      goto LABEL_77;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_CanvasGroup__set_alpha)(v13, 0);
    v18 = *(_QWORD *)(a1 + 56);
    if ( v18 == 0 )
      goto LABEL_77;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
    if ( v19 == 0 )
      goto LABEL_77;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v19, 0);
    v20 = *(float *)(a1 + 136);
    if ( (((unsigned int)result ^ (v20 <= 0.001)) & 1) == 0 )
    {
      v21 = *(_QWORD *)(a1 + 56);
      if ( v21 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v21, 0) == 0 )
        goto LABEL_77;
      result = ((__int64 (*)(void))UnityEngine_GameObject__SetActive)();
      v20 = *(float *)(a1 + 136);
    }
    if ( v20 > 0.001 )
    {
      v22 = (__int64 *)(a1 + 168);
      v23 = *(_QWORD *)(a1 + 168);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v23, 0) & 1) == 0 )
        goto LABEL_40;
      if ( *v22 == 0 )
        goto LABEL_77;
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(*v22, 0);
      if ( v24 == 0 )
        goto LABEL_77;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v24, 0) & 1) == 0 )
      {
LABEL_40:
        v25 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0);
        v27 = 0;
        if ( (v26 & 1) != 0 )
        {
          v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Camera__get_main)(0, 0);
          if ( v28 == 0 )
            goto LABEL_77;
          v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v28, 0);
        }
        *v22 = v27;
        ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 168);
      }
      v29 = *v22;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v29, 0);
      if ( (result & 1) != 0 )
      {
        if ( *v22 != 0 )
        {
          v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(*v22, 0);
          if ( (float)((float)(v31 * v31) + (float)(v30 * v30)) >= 0.01 )
          {
            v35 = v30;
            v33 = 0.0;
            goto LABEL_55;
          }
          if ( *v22 != 0 )
          {
            v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(*v22, 0);
            v33 = v32;
            v35 = v34;
LABEL_55:
            if ( byte_6E3446D[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v36 = sqrtf((float)(v35 * v35) + (float)((float)(v31 * v31) + (float)(v33 * v33)));
            if ( v36 <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v40 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v37 = *v40;
              v38 = v40[1];
              v39 = v40[2];
            }
            else
            {
              v37 = v31 / v36;
              v38 = v33 / v36;
              v39 = v35 / v36;
            }
            if ( *v22 != 0 )
            {
              v41 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(*v22, 0);
              v42 = *(float *)(a1 + 40);
              v79 = v43;
              v80 = v41;
              v78 = v44;
              if ( byte_6E3446D[2] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E3446D[2] = 1;
              }
              v45 = *(_QWORD *)(a1 + 56);
              if ( v45 != 0 )
              {
                v46 = *(float *)(a1 + 44);
                v47 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                v48 = v47[9];
                v49 = v47[10];
                v50 = v47[11];
                v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v45, 0);
                if ( v51 != 0 )
                {
                  v52 = v51;
                  v53 = v50 * v46;
                  v54 = v78 + (float)(v39 * v42);
                  v55 = (float)(v80 + (float)(v37 * v42)) + (float)(v48 * v46);
                  v56 = (float)(v79 + (float)(v38 * v42)) + (float)(v49 * v46);
                  v57 = v54 + v53;
                  v58 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v51, 0);
                  if ( (float)((float)((float)(v60 - v57) * (float)(v60 - v57))
                             + (float)((float)((float)(v58 - v55) * (float)(v58 - v55))
                                     + (float)((float)(v59 - v56) * (float)(v59 - v56)))) <= 4.0 )
                  {
                    v61 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v52, 0);
                    v63 = v62;
                    v65 = v64;
                    v66 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0) * 4.0;
                    v67 = 1.0;
                    if ( v66 <= 1.0 )
                      v67 = v66;
                    if ( v66 < 0.0 )
                      v67 = 0.0;
                    v55 = v61 + (float)((float)(v55 - v61) * v67);
                    v56 = v63 + (float)((float)(v56 - v63) * v67);
                    v57 = v65 + (float)((float)(v57 - v65) * v67);
                  }
                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                    v52,
                    0,
                    v55,
                    v56,
                    v57);
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v52, 0);
                  if ( *v22 != 0 )
                  {
                    v71 = v68;
                    v72 = v69;
                    v73 = v70;
                    v74 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(*v22, 0);
                    ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(
                      0,
                      v71 - *(float *)&v74,
                      v72 - v75,
                      v73 - v76);
                    JUMPOUT(0x63014D8);
                  }
                }
              }
            }
          }
        }
LABEL_77:
        v77 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_BTM_GrahamVRBtmRoundHud__Fill(v77);
      }
    }
  }
  else
  {
    if ( v3 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
    if ( (result & 1) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 56);
      if ( v6 == 0 )
        goto LABEL_77;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0);
      if ( v7 == 0 )
        goto LABEL_77;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v7, 0);
      if ( (result & 1) != 0 )
      {
        v8 = *(_QWORD *)(a1 + 56);
        if ( v8 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v8, 0) != 0 )
          JUMPOUT(0x62F1A18);
        goto LABEL_77;
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private bool Fill()
// RVA 0x2F87284-0x2F87D34
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__Fill(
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
        __int64 a13,
        unsigned __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int128 a21,
        __int64 a22,
        unsigned __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int128 a30,
        __int64 a31,
        unsigned __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int128 a41,
        __int64 a42,
        __int64 a43)
{
  __int64 v44; // x20
  __int64 v45; // x0
  char v46; // w26
  __int64 v47; // x8
  unsigned int v48; // s11
  __int64 v49; // x21
  __int64 v50; // x28
  __int64 v51; // x22
  __int64 v52; // x19
  __int64 v53; // x24
  unsigned int LocalActor; // w0
  __int64 v55; // x27
  __int64 v56; // x0
  __int64 v57; // x23
  char v58; // w20
  unsigned int v59; // w0
  char v60; // w0
  float v62; // s8
  float v63; // s9
  double v64; // d10
  double v65; // d0
  __int64 v66; // x26
  _QWORD *v67; // x19
  float v68; // s1
  float v69; // s0
  bool v70; // w29
  __int64 v71; // x0
  int v72; // w8
  float *v73; // x8
  float *v74; // x9
  float *v75; // x10
  float *v76; // x11
  float *v77; // x11
  __int64 v78; // x0
  float v79; // s10
  float v80; // s11
  float v81; // s12
  float v82; // s13
  __int64 v83; // x22
  __int64 v84; // x0
  __int64 v85; // x22
  __int64 v86; // x22
  __int64 v87; // x0
  __int64 v88; // x23
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  _BOOL4 v92; // w22
  __int64 v93; // x0
  __int64 v94; // x0
  int v95; // w8
  __int64 v96; // x21
  __int64 v97; // x0
  __int64 v98; // x0
  __int64 v99; // x20
  __int64 v100; // x0
  __int64 v101; // x0
  __int64 v102; // x3
  __int64 v103; // x4
  __int64 v104; // x5
  __int64 v105; // x6
  __int64 v106; // x7
  int v107; // w0
  __int64 v108; // x20
  __int64 v109; // x0
  __int64 v110; // x21
  __int64 v111; // x0
  __int64 v112; // x0
  __int64 v113; // x1
  __int64 v114; // x0
  __int64 v115; // x21
  __int64 v116; // x0
  __int64 v117; // x0
  long double v118; // q0
  __int64 *v119; // x8
  bool v120; // zf
  __int64 v121; // x21
  __int64 v122; // x0
  __int64 v123; // x0
  float v124; // s0
  float v125; // s0
  float v126; // s1
  float v127; // s0
  __int64 v128; // x21
  __int64 v129; // x0
  __int64 v130; // x0
  long double v131; // q3
  long double v132; // q2
  __int64 v133; // x21
  long double v134; // q1
  long double v135; // q0
  __int64 v136; // x0
  _DWORD *v137; // x8
  __int64 v138; // x21
  __int64 v139; // x0
  __int64 v140; // x0
  __int64 v141; // x0
  __int64 v142; // [xsp+10h] [xbp+10h]
  __int64 v143; // [xsp+18h] [xbp+18h]
  int v144; // [xsp+24h] [xbp+24h]

  a43 = *(_QWORD *)(_ReadStatusReg(TPIDR_EL0) + 40);
  if ( (unk_6E349B5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_YOU_RE_LET_LOOSE_IN_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__SECONDS_LEFT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__FFDB40_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GENERATORS__color__FFDB40_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_YOU_ARE_A_SURVIVOR);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TURN_ON_THE_GENERATORS_AND_ESCAPE_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_YOU_ARE_THE_MONSTER);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_THE_MONSTER_ARRIVES_IN_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_CATCH_THEM_BEFORE_TIME_RUNS_OUT_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_HUNT_THEM_DOWN_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RUN__THE_MONSTER_IS_LOOSE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E349B5 = 1;
  }
  a41 = 0u;
  *(_QWORD *)((char *)&a41 + 15) = 0;
  a40 = 0;
  HIDWORD(a39) = 0;
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v44 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v44, 0) & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v45 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (v45 & 1) == 0 )
    return 0;
  if ( v44 == 0 )
    goto LABEL_102;
  v46 = *(_BYTE *)(v44 + 120);
  v47 = *(_QWORD *)(v44 + 136);
  a41 = *(_OWORD *)(v44 + 121);
  *(_QWORD *)((char *)&a41 + 15) = v47;
  if ( (v46 & 1) == 0 )
    return 0;
  v48 = *(_DWORD *)(v44 + 148);
  v49 = *(_QWORD *)(v44 + 184);
  v50 = *(_QWORD *)(v44 + 192);
  v144 = *(_DWORD *)(v44 + 144);
  v51 = *(_QWORD *)(v44 + 160);
  v142 = *(_QWORD *)(v44 + 152);
  v143 = a1;
  v52 = *(_QWORD *)(v44 + 168);
  v53 = *(_QWORD *)(v44 + 176);
  LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v45);
  v55 = v51;
  v56 = GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(v51, LocalActor);
  v57 = *(_QWORD *)(v44 + 152);
  v58 = v56;
  v59 = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(v56);
  v60 = GrahamVR_BTM_GrahamVRBtmRoundManager__Contains(v57, v59);
  if ( (v58 & 1) == 0 && (v60 & 1) == 0 )
    return 0;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LOBYTE(a30) = v46;
  *(__int128 *)((char *)&a30 + 1) = a41;
  a31 = *(_QWORD *)((char *)&a41 + 15);
  a32 = __PAIR64__(v48, v144);
  a33 = v142;
  a34 = v51;
  a35 = v52;
  a36 = v53;
  a37 = v49;
  a38 = v50;
  v62 = GrahamVR_BTM_GrahamVRBtmRoundProps__PrepLeft(&a30, 0);
  LOBYTE(a21) = v46;
  *(__int128 *)((char *)&a21 + 1) = a41;
  a22 = *(_QWORD *)((char *)&a41 + 15);
  a23 = __PAIR64__(v48, v144);
  a24 = v142;
  a25 = v51;
  a26 = v52;
  a27 = v53;
  a28 = v49;
  a29 = v50;
  v63 = GrahamVR_BTM_GrahamVRBtmRoundProps__RoundLeft(&a21, 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v64 = ((double (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_Time)(0);
  LOBYTE(a12) = v46;
  *(__int128 *)((char *)&a12 + 1) = a41;
  a13 = *(_QWORD *)((char *)&a41 + 15);
  a14 = __PAIR64__(v48, v144);
  a15 = v142;
  a16 = v51;
  a17 = v52;
  a18 = v53;
  a19 = v49;
  a20 = v50;
  GrahamVR_BTM_GrahamVRBtmRoundProps__PlayStart(&a12, 0);
  v66 = v52;
  if ( v62 > 0.0 )
  {
    v67 = (_QWORD *)v143;
    v70 = true;
  }
  else
  {
    v67 = (_QWORD *)v143;
    v68 = *(float *)(v143 + 48);
    v69 = v64 - v65;
    v70 = v68 <= v69;
    if ( v63 > *(float *)(v143 + 52) && v68 <= v69 )
      return 0;
  }
  v71 = M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo;
  v72 = *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 228LL);
  if ( (v58 & 1) != 0 )
  {
    if ( v72 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v71 = M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo;
    }
    v73 = *(float **)(v71 + 184);
    v74 = v73 + 1;
    v75 = v73 + 2;
    v76 = v73 + 3;
  }
  else
  {
    if ( v72 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v71 = M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo;
    }
    v77 = *(float **)(v71 + 184);
    v73 = v77 + 4;
    v74 = v77 + 5;
    v75 = v77 + 6;
    v76 = v77 + 7;
  }
  v78 = v67[19];
  if ( v78 == 0 )
    goto LABEL_102;
  v79 = *v76;
  v80 = *v75;
  v81 = *v74;
  v82 = *v73;
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v78 + 680LL))(
    v78,
    *(_QWORD *)(*(_QWORD *)v78 + 688LL),
    *v73,
    *v74,
    *v75,
    *v76);
  if ( v51 == 0 )
    goto LABEL_102;
  v83 = v67[13];
  HIDWORD(a40) = *(_QWORD *)(v55 + 24);
  v84 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a40 + 4, 0);
  if ( v83 == 0 )
    goto LABEL_102;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v83 + 1368LL))(
    v83,
    v84,
    *(_QWORD *)(*(_QWORD *)v83 + 1376LL));
  v85 = v67[13];
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v85 == 0 )
    goto LABEL_102;
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v85 + 680LL))(
    v85,
    *(_QWORD *)(*(_QWORD *)v85 + 688LL),
    **(float **)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 8LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 12LL));
  if ( v142 == 0 )
    goto LABEL_102;
  v86 = v67[14];
  HIDWORD(a40) = *(_QWORD *)(v142 + 24);
  v87 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a40 + 4, 0);
  if ( v66 == 0 )
    goto LABEL_102;
  v88 = v87;
  HIDWORD(a40) = *(_QWORD *)(v66 + 24);
  v89 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a40 + 4, 0);
  v90 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
          v88,
          StringLiteral___45,
          v89,
          0);
  if ( v86 == 0 )
    goto LABEL_102;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v86 + 1368LL))(
    v86,
    v90,
    *(_QWORD *)(*(_QWORD *)v86 + 1376LL));
  v91 = v67[14];
  if ( v91 == 0 )
    goto LABEL_102;
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v91 + 680LL))(
    v91,
    *(_QWORD *)(*(_QWORD *)v91 + 688LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 16LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 20LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 24LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 28LL));
  if ( v62 > 0.0 )
  {
    v93 = v67[10];
    if ( v93 != 0 )
    {
      (*(void (**)(void))(*(_QWORD *)v93 + 1368LL))();
      v94 = v67[10];
      if ( v94 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v94 + 680LL))(
          v94,
          *(_QWORD *)(*(_QWORD *)v94 + 688LL),
          v82,
          v81,
          v80,
          v79);
        v95 = *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 228LL);
        if ( (v58 & 1) != 0 )
        {
          if ( v95 == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v96 = GrahamVR_BTM_GrahamVRBtmRoundHud__MonsterHow();
        }
        else
        {
          if ( v95 == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (unk_6E349B8 & 1) == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____color__2AD6EB_GOAL___color__turn_on_all_the__color__FFDB4);
            unk_6E349B8 = 1;
          }
          v96 = StringLiteral____color__2AD6EB_GOAL___color__turn_on_all_the__color__FFDB4;
        }
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Inequality)(v96, v67[20], 0) & 1) != 0 )
        {
          v67[20] = v96;
          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v67 + 20, v96);
          v114 = v67[11];
          if ( v114 == 0 )
            goto LABEL_102;
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v114 + 1368LL))(
            v114,
            v96,
            *(_QWORD *)(*(_QWORD *)v114 + 1376LL));
        }
        v115 = v67[12];
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v116 = GrahamVR_BTM_GrahamVRBtmRoundHud__Clock((float)v144);
        if ( v115 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v115 + 1368LL))(
            v115,
            v116,
            *(_QWORD *)(*(_QWORD *)v115 + 1376LL));
          v117 = v67[12];
          if ( v117 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v117 + 680LL))(
              v117,
              *(_QWORD *)(*(_QWORD *)v117 + 688LL),
              1.0,
              1.0,
              1.0,
              1.0);
            *(float *)&v118 = v62;
            v119 = (__int64 *)&StringLiteral_YOU_RE_LET_LOOSE_IN_;
            v120 = (v58 & 1) == 0;
            v108 = v67[15];
            if ( v120 )
              v119 = (__int64 *)&StringLiteral_THE_MONSTER_ARRIVES_IN_;
            v121 = *v119;
            HIDWORD(a40) = ((__int64 (__fastcall *)(_QWORD, long double))loc_2F8D348)(0, v118);
            v122 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a40 + 4, 0);
            v123 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD, _QWORD))System_String__Concat_5)(
                     v121,
                     StringLiteral__color__FFDB40_,
                     v122,
                     StringLiteral___color_,
                     0);
            if ( v108 != 0 )
            {
              v113 = v123;
              goto LABEL_100;
            }
          }
        }
      }
    }
LABEL_102:
    ((void (*)(void))unk_2D83BE0)();
  }
  if ( !v70 )
  {
    v97 = v67[10];
    if ( v97 != 0 )
    {
      (*(void (**)(void))(*(_QWORD *)v97 + 1368LL))();
      v98 = v67[10];
      if ( v98 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v98 + 680LL))(
          v98,
          *(_QWORD *)(*(_QWORD *)v98 + 688LL),
          v82,
          v81,
          v80,
          v79);
        v99 = v67[12];
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v100 = GrahamVR_BTM_GrahamVRBtmRoundHud__Clock(v63);
        if ( v99 != 0 )
        {
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v99 + 1368LL))(
            v99,
            v100,
            *(_QWORD *)(*(_QWORD *)v99 + 1376LL));
          v101 = v67[12];
          if ( v101 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v101 + 680LL))(
              v101,
              *(_QWORD *)(*(_QWORD *)v101 + 688LL),
              1.0,
              1.0,
              1.0,
              1.0);
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmGenerator_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v107 = GrahamVR_BTM_GrahamVRBtmGenerator__CountDone(v49, (__int64)&a39 + 4, 0, v102, v103, v104, v105, v106);
            v108 = v67[15];
            LODWORD(a40) = v107;
            if ( a39 <= 0 )
            {
              v113 = StringLiteral_;
            }
            else
            {
              v109 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 5);
              if ( v109 == 0 )
                goto LABEL_102;
              v110 = v109;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))unk_296A484)(
                v109,
                0,
                StringLiteral_GENERATORS__color__FFDB40_);
              v111 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a40, 0);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v110, 1, v111);
              ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v110, 2, StringLiteral___45);
              v112 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a39 + 4, 0);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v110, 3, v112);
              ((void (__fastcall *)(__int64, __int64, _QWORD))unk_296A484)(v110, 4, StringLiteral___color_);
              v113 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Concat_6)(v110, 0);
            }
            if ( v108 != 0 )
            {
LABEL_100:
              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v108 + 1368LL))(
                v108,
                v113,
                *(_QWORD *)(*(_QWORD *)v108 + 1376LL));
              goto LABEL_101;
            }
          }
        }
      }
    }
    goto LABEL_102;
  }
  if ( v63 <= 10.0 )
  {
    v124 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v125 = v124 - floorf(v124);
    v126 = 1.0;
    if ( v125 <= 1.0 )
      v126 = v125;
    if ( v125 >= 0.0 )
      v127 = v126;
    else
      v127 = 0.0;
    v92 = v127 >= 0.5;
  }
  else
  {
    v92 = true;
  }
  v128 = v67[10];
  HIDWORD(a40) = ((__int64 (__fastcall *)(_QWORD, float))loc_2F8D348)(0, v63);
  v129 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a40 + 4, 0);
  v130 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(
           v129,
           StringLiteral__SECONDS_LEFT,
           0);
  if ( v128 == 0 )
    goto LABEL_102;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v128 + 1368LL))(
    v128,
    v130,
    *(_QWORD *)(*(_QWORD *)v128 + 1376LL));
  LODWORD(v131) = 1.0;
  LODWORD(v132) = 1.0;
  v133 = v67[10];
  LODWORD(v134) = 1.0;
  LODWORD(v135) = 1.0;
  if ( v92 )
  {
    v136 = M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(float, float, float, float))unk_2D83AB4)(1.0, 1.0, 1.0, 1.0);
      v136 = M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo;
    }
    v137 = *(_DWORD **)(v136 + 184);
    LODWORD(v135) = v137[8];
    LODWORD(v134) = v137[9];
    LODWORD(v132) = v137[10];
    LODWORD(v131) = v137[11];
  }
  if ( v133 == 0 )
    goto LABEL_102;
  (*(void (__fastcall **)(__int64, _QWORD, long double, long double, long double, long double))(*(_QWORD *)v133 + 680LL))(
    v133,
    *(_QWORD *)(*(_QWORD *)v133 + 688LL),
    v135,
    v134,
    v132,
    v131);
  v138 = v67[12];
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v139 = GrahamVR_BTM_GrahamVRBtmRoundHud__Clock(v63);
  if ( v138 == 0 )
    goto LABEL_102;
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v138 + 1368LL))(
    v138,
    v139,
    *(_QWORD *)(*(_QWORD *)v138 + 1376LL));
  v140 = v67[12];
  if ( v140 == 0 )
    goto LABEL_102;
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v140 + 680LL))(
    v140,
    *(_QWORD *)(*(_QWORD *)v140 + 688LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 32LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 36LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 40LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 44LL));
  v141 = v67[15];
  if ( v141 == 0 )
    goto LABEL_102;
  (*(void (**)(void))(*(_QWORD *)v141 + 1368LL))();
LABEL_101:
  GrahamVR_BTM_GrahamVRBtmRoundHud__SetCompact(v67, v62 <= 0.0);
  return 1;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private static string SurvivorHow()
// RVA 0x2F87D50-0x2F87D90
__int64 GrahamVR_BTM_GrahamVRBtmRoundHud__SurvivorHow()
{
  if ( (unk_6E349B8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____color__2AD6EB_GOAL___color__turn_on_all_the__color__FFDB4);
    unk_6E349B8 = 1;
  }
  return StringLiteral____color__2AD6EB_GOAL___color__turn_on_all_the__color__FFDB4;
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private static string MonsterHow()
// RVA 0x2F87D90-0x2F881E0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__MonsterHow(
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
        int a12)
{
  __int64 LocalMonster; // x20
  __int64 v13; // x19
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x8
  __int64 v17; // x9
  __int64 v18; // x10
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x10
  __int64 v23; // x0
  __int64 v24; // x8
  __int64 v25; // x9
  __int64 v26; // x10
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x10
  __int64 v31; // x0
  __int64 v32; // x8
  __int64 v33; // x9
  __int64 v34; // x10
  __int64 v35; // x0
  int v36; // w8
  __int64 v37; // x8
  __int64 v38; // x9
  int v39; // w11
  __int64 v40; // x20
  __int64 v41; // x0
  __int64 v42; // x10
  __int64 v43; // x0
  __int64 v44; // x0
  float v46; // s0

  if ( (unk_6E349B7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_Ability_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__FFDB40_GRIP__color__near_a_survivor_to_grab_and_carr);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____1);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__FF4D4D_GOAL___color__catch_every_survivor_before_the);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Your_long_pincers_grab_from_far_away_and_rip_easily_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Rip_off_the_head__split_them__or_tear_3_limbs____color__FF4D);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Grab_a_limb_with_your__color__FFDB40_OTHER_HAND__color__and_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Punch_forklifts_to_wreck_them___they__color__FF8030_EXPLODE_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Press__color__FFDB40_A__color__for_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___44);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____56);
    unk_6E349B7 = 1;
  }
  LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
  v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
          v13,
          M_Method_System_Collections_Generic_List_string___ctor__);
  if ( v13 == 0 )
    goto LABEL_39;
  v16 = *(_QWORD *)(v13 + 16);
  v15 = StringLiteral__color__FF4D4D_GOAL___color__catch_every_survivor_before_the;
  v17 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v13 + 28);
  if ( v16 == 0 )
    goto LABEL_39;
  v18 = *(int *)(v13 + 24);
  if ( (unsigned int)v18 >= *(_DWORD *)(v16 + 24) )
  {
    v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v13,
            v15,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 32) + 192LL) + 112LL));
  }
  else
  {
    v19 = v16 + 8 * v18;
    *(_DWORD *)(v13 + 24) = v18 + 1;
    *(_QWORD *)(v19 + 32) = v15;
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v19 + 32);
  }
  v20 = *(_QWORD *)(v13 + 16);
  v15 = StringLiteral__color__FFDB40_GRIP__color__near_a_survivor_to_grab_and_carr;
  v21 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v13 + 28);
  if ( v20 == 0 )
    goto LABEL_39;
  v22 = *(int *)(v13 + 24);
  if ( (unsigned int)v22 >= *(_DWORD *)(v20 + 24) )
  {
    v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v13,
            v15,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 32) + 192LL) + 112LL));
  }
  else
  {
    v23 = v20 + 8 * v22;
    *(_DWORD *)(v13 + 24) = v22 + 1;
    *(_QWORD *)(v23 + 32) = v15;
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v23 + 32);
  }
  v24 = *(_QWORD *)(v13 + 16);
  v15 = StringLiteral_Grab_a_limb_with_your__color__FFDB40_OTHER_HAND__color__and_;
  v25 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v13 + 28);
  if ( v24 == 0 )
    goto LABEL_39;
  v26 = *(int *)(v13 + 24);
  if ( (unsigned int)v26 >= *(_DWORD *)(v24 + 24) )
  {
    v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v13,
            v15,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 32) + 192LL) + 112LL));
  }
  else
  {
    v27 = v24 + 8 * v26;
    *(_DWORD *)(v13 + 24) = v26 + 1;
    *(_QWORD *)(v27 + 32) = v15;
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v27 + 32);
  }
  v28 = *(_QWORD *)(v13 + 16);
  v15 = StringLiteral_Rip_off_the_head__split_them__or_tear_3_limbs____color__FF4D;
  v29 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v13 + 28);
  if ( v28 == 0 )
    goto LABEL_39;
  v30 = *(int *)(v13 + 24);
  if ( (unsigned int)v30 >= *(_DWORD *)(v28 + 24) )
  {
    v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v13,
            v15,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 192LL) + 112LL));
  }
  else
  {
    v31 = v28 + 8 * v30;
    *(_DWORD *)(v13 + 24) = v30 + 1;
    *(_QWORD *)(v31 + 32) = v15;
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v31 + 32);
  }
  v32 = *(_QWORD *)(v13 + 16);
  v15 = StringLiteral_Punch_forklifts_to_wreck_them___they__color__FF8030_EXPLODE_;
  v33 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v13 + 28);
  if ( v32 == 0 )
    goto LABEL_39;
  v34 = *(int *)(v13 + 24);
  if ( (unsigned int)v34 >= *(_DWORD *)(v32 + 24) )
  {
    v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v13,
            v15,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 32) + 192LL) + 112LL));
    if ( LocalMonster == 0 )
    {
LABEL_38:
      v44 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join_0)(StringLiteral_____1, v13, 0);
      return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral____56, v44, 0);
    }
  }
  else
  {
    v35 = v32 + 8 * v34;
    *(_DWORD *)(v13 + 24) = v34 + 1;
    *(_QWORD *)(v35 + 32) = v15;
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v35 + 32);
    if ( LocalMonster == 0 )
      goto LABEL_38;
  }
  v36 = *(_DWORD *)(LocalMonster + 152);
  if ( v36 == 0 )
    goto LABEL_38;
  if ( v36 == 4 )
  {
    v37 = *(_QWORD *)(v13 + 16);
    v15 = StringLiteral_Your_long_pincers_grab_from_far_away_and_rip_easily_;
    v38 = M_Method_System_Collections_Generic_List_string__Add__;
    ++*(_DWORD *)(v13 + 28);
    if ( v37 == 0 )
      goto LABEL_39;
LABEL_35:
    v42 = *(int *)(v13 + 24);
    if ( (unsigned int)v42 >= *(_DWORD *)(v37 + 24) )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
        v13,
        v15,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v38 + 32) + 192LL) + 112LL));
    }
    else
    {
      v43 = v37 + 8 * v42;
      *(_DWORD *)(v13 + 24) = v42 + 1;
      *(_QWORD *)(v43 + 32) = v15;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v43 + 32);
    }
    goto LABEL_38;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(LocalMonster + 64), 0) & 1) != 0 )
  {
    v39 = *(_DWORD *)(LocalMonster + 152);
    v40 = StringLiteral_Press__color__FFDB40_A__color__for_;
    a10 = M_GrahamVR_BTM_GrahamVRBtmMonsterCatalog_Ability_TypeInfo;
    a11 = -1;
    a12 = v39;
    v41 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
  }
  else
  {
    v14 = *(_QWORD *)(LocalMonster + 64);
    if ( v14 == 0 )
      goto LABEL_39;
    v40 = StringLiteral_Press__color__FFDB40_A__color__for_;
    v41 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpper)(v14, 0);
  }
  v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Concat_4)(
          v40,
          v41,
          StringLiteral___44,
          0);
  v37 = *(_QWORD *)(v13 + 16);
  v38 = M_Method_System_Collections_Generic_List_string__Add__;
  ++*(_DWORD *)(v13 + 28);
  if ( v37 != 0 )
  {
    v15 = v14;
    goto LABEL_35;
  }
LABEL_39:
  v46 = ((float (__fastcall *)(__int64, __int64))unk_2D83BE0)(v14, v15);
  return GrahamVR_BTM_GrahamVRBtmRoundHud__Clock(v46);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private static string Clock(float s)
// RVA 0x2F881E0-0x2F882F0
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__Clock(
        float a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11)
{
  int v12; // w8
  int v13; // w8
  unsigned int v14; // w22
  __int64 v15; // x19
  __int64 v16; // x0

  if ( (unk_6E349B9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___46);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_00);
    unk_6E349B9 = 1;
  }
  HIDWORD(a11) = 0;
  if ( unk_6E346A4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A4 = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = vcvtps_s32_f32(a1);
  v13 = v12 & ~(v12 >> 31);
  if ( ceilf(a1) == INFINITY )
    v14 = 0;
  else
    v14 = v13;
  HIDWORD(a11) = v14 / 0x3C;
  v15 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a11 + 4, 0);
  HIDWORD(a11) = v14 % 0x3C;
  v16 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__ToString_0)(
          (char *)&a11 + 4,
          StringLiteral_00,
          0);
  return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
           v15,
           StringLiteral___46,
           v16,
           0);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private void SetCompact(bool compact)
// RVA 0x2F882F0-0x2F883A8
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud__SetCompact(__int64 a1, char a2)
{
  __int64 v4; // x0
  _QWORD *v5; // x0
  float v6; // w8
  __int64 v7; // x0

  if ( (unk_6E349B6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    unk_6E349B6 = 1;
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 == 0 )
    goto LABEL_12;
  v5 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v4, 0);
  if ( (a2 & 1) != 0 )
  {
    if ( v5 != nullptr )
    {
      if ( *v5 == M_UnityEngine_RectTransform_TypeInfo )
      {
        v6 = 300.0;
        goto LABEL_11;
      }
      goto LABEL_13;
    }
LABEL_12:
    v5 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_13;
  }
  if ( v5 == nullptr )
    goto LABEL_12;
  if ( *v5 == M_UnityEngine_RectTransform_TypeInfo )
  {
    v6 = 560.0;
LABEL_11:
    ((void (__fastcall *)(float, float))UnityEngine_RectTransform__set_sizeDelta)(900.0, v6);
    if ( *(_QWORD *)(a1 + 128) != 0 )
      JUMPOUT(0x62F1A18);
    goto LABEL_12;
  }
LABEL_13:
  v7 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v5);
  return GrahamVR_BTM_GrahamVRBtmRoundHud___ctor(v7);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: public void .ctor()
// RVA 0x2F883A8-0x2F883BC
void __fastcall GrahamVR_BTM_GrahamVRBtmRoundHud___ctor(__int64 a1)
{
  *(_OWORD *)(a1 + 40) = unk_1133090;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.BTM.GrahamVRBtmRoundHud :: private static void .cctor()
// RVA 0x2F883BC-0x2F88430
long double GrahamVR_BTM_GrahamVRBtmRoundHud___cctor()
{
  __int64 v0; // x8

  if ( (unk_6E349BA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo);
    unk_6E349BA = 1;
  }
  *(_OWORD *)*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) = unk_1135070;
  v0 = M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo;
  *(_OWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundHud_TypeInfo + 184LL) + 16LL) = unk_11335E0;
  *(long double *)(*(_QWORD *)(v0 + 184) + 32LL) = byte_1134710;
  return byte_1134710;
}


