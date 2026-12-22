// ===== GrahamVR.Company.GrahamVRMenuUpdatesPage :: protected override void BuildUI(RectTransform root)
// RVA 0x2FFFA44-0x3000018
__int64 __fastcall GrahamVR_Company_GrahamVRMenuUpdatesPage__BuildUI(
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
  __int64 RadialSprite; // x0
  double v18; // d0
  __int64 v19; // x8
  __int64 v20; // x22
  __int64 v21; // x8
  __int64 Image; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 Text; // x0
  _QWORD *v26; // x21
  __int64 v27; // x8
  __int64 v28; // x22
  double v29; // d0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x22
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 Rect; // x0
  __int64 v36; // x21
  __int64 v37; // x22
  __int64 v38; // x0
  __int64 v39; // x0
  double v40; // d2
  double v41; // d3
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  _QWORD *v45; // x21
  __int64 v46; // x0
  __int64 v47; // x0
  _QWORD *v48; // x19
  __int64 v50; // x0

  if ( (unk_6E34D32 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Label_Line);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Title_Glow);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_You);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Label);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Loading_updates___);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Updates_Card);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_UPDATES);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Welcome_back__Player);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Message);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Title_Logo);
    unk_6E34D32 = 1;
  }
  v16 = a1[4];
  a14 = 0;
  a11 = 0;
  a12 = 0;
  if ( v16 == 0 )
    goto LABEL_32;
  RadialSprite = GrahamVR_Company_GrahamVRMenu__get_RadialSprite(v16);
  v19 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v20 = RadialSprite;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    v19 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v21 = *(_QWORD *)(v19 + 184);
  LODWORD(v18) = *(_DWORD *)(v21 + 16);
  Image = GrahamVR_Company_GrahamVRMenu__CreateImage(
            v16,
            StringLiteral_Title_Glow,
            a2,
            v20,
            v18,
            *(float *)(v21 + 20),
            *(float *)(v21 + 24),
            0.1);
  if ( Image == 0 )
    goto LABEL_32;
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(Image, 0);
  GrahamVR_Company_GrahamVRMenu__Place(v23, 0.0, 150.0);
  v24 = a1[4];
  if ( v24 == 0 )
    goto LABEL_32;
  Text = GrahamVR_Company_GrahamVRMenu__CreateText(v24, StringLiteral_Title, a2, *(_QWORD *)(v24 + 184), 514, 2, 1, 0);
  a1[6] = Text;
  v26 = a1 + 6;
  ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 6, Text);
  if ( a1[6] == 0 )
    goto LABEL_32;
  ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(a1[6], 0, 4.0);
  v27 = a1[4];
  if ( v27 == 0 )
    goto LABEL_32;
  v28 = *(_QWORD *)(v27 + 192);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
  {
    v30 = a1[4];
    if ( v30 == 0 )
      goto LABEL_32;
    LODWORD(v29) = 1.0;
    v31 = GrahamVR_Company_GrahamVRMenu__CreateImage(
            v30,
            StringLiteral_Title_Logo,
            a2,
            *(_QWORD *)(v30 + 192),
            v29,
            1.0,
            1.0,
            1.0);
    if ( v31 == 0 )
      goto LABEL_32;
    v32 = v31;
    v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v31, 0);
    GrahamVR_Company_GrahamVRMenu__Place(v33, 0.0, 153.0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_preserveAspect)(v32, 1, 0);
    if ( *v26 == 0 )
      goto LABEL_32;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v26 + 1368LL))(
      *v26,
      StringLiteral_,
      *(_QWORD *)(*(_QWORD *)*v26 + 1376LL));
  }
  v34 = a1[4];
  if ( v34 != 0 )
  {
    Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(v34, StringLiteral_Updates_Card, a2, 0.0, -8.0);
    if ( a1[4] != 0 )
    {
      v36 = Rect;
      GrahamVR_Company_GrahamVRMenu__AddFrame(a1[4], Rect, &a12, &a14, &a11);
      v37 = a14;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v37 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v37 + 680LL))(
          v37,
          *(_QWORD *)(*(_QWORD *)v37 + 688LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
          0.035);
        v38 = a1[4];
        if ( v38 != 0 )
        {
          v39 = GrahamVR_Company_GrahamVRMenu__CreateText(
                  v38,
                  StringLiteral_Label,
                  v36,
                  StringLiteral_UPDATES,
                  513,
                  0,
                  0,
                  0);
          if ( v39 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v39, 0, 10.0);
            v42 = a1[4];
            if ( v42 != 0 )
            {
              LODWORD(v41) = 1.5;
              LODWORD(v40) = 1141637120;
              GrahamVR_Company_GrahamVRMenu__CreateLine(
                v42,
                StringLiteral_Label_Line,
                v36,
                0.0,
                80.0,
                v40,
                v41,
                *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 96LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 100LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 104LL),
                *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 108LL));
              v43 = a1[4];
              if ( v43 != 0 )
              {
                v44 = GrahamVR_Company_GrahamVRMenu__CreateText(
                        v43,
                        StringLiteral_Message,
                        v36,
                        StringLiteral_Loading_updates___,
                        257,
                        0,
                        0,
                        0);
                a1[7] = v44;
                v45 = a1 + 7;
                ((void (__fastcall *)(__int64 *, __int64))unk_2D838E4)(a1 + 7, v44);
                if ( a1[7] != 0 )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_textWrappingMode)(a1[7], 1, 0);
                  if ( *v45 != 0 )
                  {
                    ((void (__fastcall *)(_QWORD, _QWORD, float))TMPro_TMP_Text__set_lineSpacing)(*v45, 0, 10.0);
                    v46 = a1[4];
                    if ( v46 != 0 )
                    {
                      v47 = GrahamVR_Company_GrahamVRMenu__CreateText(
                              v46,
                              StringLiteral_You,
                              a2,
                              StringLiteral_Welcome_back__Player,
                              514,
                              0,
                              0,
                              0);
                      a1[8] = v47;
                      v48 = a1 + 8;
                      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v48, v47);
                      if ( *v48 != 0 )
                      {
                        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(*v48, 0, 0);
                        if ( *v48 != 0 )
                          return ((__int64 (__fastcall *)(_QWORD, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
                                   *v48,
                                   0,
                                   2.0);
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
LABEL_32:
  v50 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuUpdatesPage__OnBind(v50);
}


// ===== GrahamVR.Company.GrahamVRMenuUpdatesPage :: protected override void OnBind()
// RVA 0x3000018-0x3000048
__int64 __fastcall GrahamVR_Company_GrahamVRMenuUpdatesPage__OnBind(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 != 0 )
  {
    *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_fontMaterial)(v2, 0);
    JUMPOUT(0x2D838E4);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuUpdatesPage__OnEnable(v3);
}


// ===== GrahamVR.Company.GrahamVRMenuUpdatesPage :: protected override void OnEnable()
// RVA 0x3000048-0x30000D4
void __fastcall GrahamVR_Company_GrahamVRMenuUpdatesPage__OnEnable(__int64 a1)
{
  long double v2; // q0
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34D33 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D33 = 1;
  }
  *(float *)&v2 = GrahamVR_Company_GrahamVRMenuPage__OnEnable((float *)a1);
  v3 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(float))unk_2D83AB4)(*(float *)&v2);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Inequality)(v3, 0, 0, v2)
      & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 != 0 )
    {
      GrahamVR_Company_GrahamVRMenu__RequestUpdates(v4);
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRMenuUpdatesPage__Refresh(v5);
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMenuUpdatesPage :: public override void Refresh()
// RVA 0x30000D4-0x30003F0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuUpdatesPage__Refresh(_QWORD *a1)
{
  char v2; // w0
  __int64 v3; // x8
  char v4; // w0
  __int64 *v5; // x0
  __int64 v6; // x9
  __int64 CurrentUsername; // x20
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x19
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 *v17; // x0
  __int64 v18; // x0

  if ( (unk_6E34D34 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_updates_right_now__Check_back_soon_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Couldn_t_load_updates__Trying_again___);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Loading_updates___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral________v);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Logging_in___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Welcome_back__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Signing_you_in___);
    unk_6E34D34 = 1;
  }
  if ( a1[4] == 0 )
    goto LABEL_48;
  GrahamVR_Company_GrahamVRMenu__get_IsPlayFabLoggedIn();
  if ( (v2 & 1) != 0 )
  {
    v3 = a1[4];
    if ( v3 == 0 )
      goto LABEL_48;
    if ( *(_BYTE *)(v3 + 360) != 0 )
    {
      v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(v3 + 352), 0);
      v3 = a1[4];
      if ( (v4 & 1) == 0 )
      {
        if ( v3 == 0 )
          goto LABEL_48;
        v17 = (__int64 *)a1[7];
        if ( v17 == nullptr )
          goto LABEL_48;
        v6 = *v17;
        goto LABEL_14;
      }
      if ( v3 == 0 )
        goto LABEL_48;
    }
    if ( *(_BYTE *)(v3 + 360) != 0 )
    {
      v5 = (__int64 *)a1[7];
      if ( v5 == nullptr )
        goto LABEL_48;
    }
    else
    {
      v5 = (__int64 *)a1[7];
      if ( *(_BYTE *)(v3 + 361) != 0 )
      {
        if ( v5 == nullptr )
          goto LABEL_48;
      }
      else if ( v5 == nullptr )
      {
        goto LABEL_48;
      }
    }
  }
  else
  {
    v5 = (__int64 *)a1[7];
    if ( v5 == nullptr )
      goto LABEL_48;
  }
  v6 = *v5;
LABEL_14:
  (*(void (**)(void))(v6 + 1368))();
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  CurrentUsername = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_NickName)(0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(CurrentUsername, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v8 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v9 = **(_QWORD **)(v8 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[302] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
        byte_6E346A5[302] = 1;
      }
      v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v10 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
      }
      v11 = **(_QWORD **)(v10 + 184);
      if ( v11 == 0 )
        goto LABEL_48;
      CurrentUsername = GrahamVR_Networking_GrahamVRNetworkManager__get_CurrentUsername(v11, 0);
    }
  }
  v12 = a1[8];
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(CurrentUsername, 0) & 1) != 0 )
    v13 = StringLiteral_Signing_you_in___;
  else
    v13 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
            StringLiteral_Welcome_back__,
            CurrentUsername,
            0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_version)(0);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
          v13,
          StringLiteral________v,
          v14,
          0);
  if ( v12 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v12 + 1368LL))(
             v12,
             v15,
             *(_QWORD *)(*(_QWORD *)v12 + 1376LL));
LABEL_48:
  v18 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuUpdatesPage__Update(v18);
}


// ===== GrahamVR.Company.GrahamVRMenuUpdatesPage :: protected override void Update()
// RVA 0x30003F0-0x300054C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuUpdatesPage__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  float v4; // s0
  __int64 v5; // x0
  __int64 v6; // x19
  __int64 v7; // x0

  if ( (unk_6E34D35 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_ShaderUtilities_TypeInfo);
    unk_6E34D35 = 1;
  }
  GrahamVR_Company_GrahamVRMenuPage__Update(a1);
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    ((void (__fastcall *)(float))sinf)((float)(v4 * 3.1416) * 0.5);
    v5 = M_TMPro_ShaderUtilities_TypeInfo;
    v6 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_TMPro_ShaderUtilities_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_TMPro_ShaderUtilities_TypeInfo;
    }
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    if ( v6 != 0 )
      JUMPOUT(0x62BE58C);
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return GrahamVR_Company_GrahamVRMenuUpdatesPage__OnDestroy(v7);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuUpdatesPage :: private void OnDestroy()
// RVA 0x300054C-0x30005DC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuUpdatesPage__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E34D36 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D36 = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F80BC);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuUpdatesPage :: public void .ctor()
// RVA 0x30005DC-0x30005E4
void GrahamVR_Company_GrahamVRMenuUpdatesPage___ctor()
{
  JUMPOUT(0x62F49EC);
}


