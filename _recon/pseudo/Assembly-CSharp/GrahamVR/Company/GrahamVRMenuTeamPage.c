// ===== GrahamVR.Company.GrahamVRMenuTeamPage :: protected override void BuildUI(RectTransform root)
// RVA 0x2FFBDE4-0x2FFC114
__int64 __fastcall GrahamVR_Company_GrahamVRMenuTeamPage__BuildUI(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x22
  __int64 v6; // x1
  __int64 v7; // x0
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 Text; // x0
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 result; // x0
  __int64 v15; // x8
  __int64 v16; // x21
  int v17; // w23
  unsigned int i; // w22
  __int64 v19; // x0

  if ( (unk_6E34D1A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenu_TeamMember__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenu_TeamMember__get_Item__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Team);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_The_people_behind_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Lead);
    unk_6E34D1A = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( *(_BYTE *)(a1 + 40) != 0 )
  {
    if ( v4 == 0 )
    {
LABEL_21:
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMenuTeamPage__BuildCard(v19);
    }
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
           StringLiteral_The_people_behind_,
           *(_QWORD *)(v4 + 184),
           0);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    v6 = StringLiteral_Lead;
    v7 = v4;
    v8 = a2;
    v9 = v5;
  }
  else
  {
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v4 == 0 )
      goto LABEL_21;
    Text = GrahamVR_Company_GrahamVRMenu__CreateText(v4, StringLiteral_Title, a2, StringLiteral_Team, 514, 2, 1, 0);
    if ( Text == 0 )
      goto LABEL_21;
    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 4.0);
    v11 = *(_QWORD *)(a1 + 32);
    if ( v11 == 0 )
      goto LABEL_21;
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
            StringLiteral_The_people_behind_,
            *(_QWORD *)(v11 + 184),
            0);
    v6 = StringLiteral_Lead;
    v9 = v12;
    v7 = v11;
    v8 = a2;
  }
  v13 = GrahamVR_Company_GrahamVRMenu__CreateText(v7, v6, v8, v9, 514, 0, 0, 0);
  if ( v13 == 0 )
    goto LABEL_21;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(v13, 0, 0);
  v15 = *(_QWORD *)(a1 + 32);
  if ( v15 == 0 )
    goto LABEL_21;
  v16 = *(_QWORD *)(v15 + 224);
  if ( v16 == 0 )
    goto LABEL_21;
  v17 = *(_DWORD *)(v16 + 24);
  if ( v17 >= 1 )
  {
    for ( i = 0; i != v17; ++i )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
        v16,
        i,
        M_Method_System_Collections_Generic_List_GrahamVRMenu_TeamMember__get_Item__);
      result = GrahamVR_Company_GrahamVRMenuTeamPage__BuildCard(a1);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuTeamPage :: private void BuildCard(RectTransform root, GrahamVRMenu.TeamMember member, Vector2 center, Vector2 size)
// RVA 0x2FFC114-0x2FFD03C
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_Company_GrahamVRMenuTeamPage__BuildCard(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7,
        double a8,
        double a9,
        double a10,
        double a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        ...)
{
  bool v23; // zf
  __int64 v24; // x23
  __int64 *v25; // x8
  __int64 v26; // x22
  __int64 v27; // x0
  __int64 Rect; // x0
  __int64 v29; // x21
  __int64 v30; // x23
  __int64 v31; // x0
  float v32; // s11
  __int64 v33; // x0
  __int64 v34; // x24
  __int64 v35; // x23
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x24
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x24
  __int64 RadialSprite; // x0
  double v43; // d0
  __int64 v44; // x8
  __int64 v45; // x25
  __int64 v46; // x8
  __int64 Image; // x0
  __int64 v48; // x24
  __int64 v49; // x0
  __int64 Text; // x0
  __int64 v51; // x24
  __int64 FadeSprite; // x0
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x24
  __int64 v58; // x23
  __int64 v59; // x0
  double v60; // d0
  __int64 v61; // x8
  __int64 v62; // x25
  __int64 v63; // x8
  __int64 v64; // x0
  __int64 v65; // x24
  __int64 v66; // x24
  __int64 DiscSprite; // x0
  double v68; // d0
  __int64 v69; // x24
  int v70; // w27
  __int64 v71; // x24
  __int64 RingSprite; // x0
  double v73; // d0
  __int64 v74; // x8
  __int64 v75; // x25
  __int64 v76; // x8
  __int64 v77; // x24
  double v78; // d0
  __int64 v79; // x24
  __int64 v80; // x0
  double v81; // d0
  __int64 v82; // x0
  __int64 v83; // x24
  __int64 v84; // x25
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x25
  __int64 v91; // x24
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x23
  __int64 v95; // x23
  __int64 v96; // x25
  __int64 v97; // x0
  double v98; // d0
  __int64 v99; // x0
  __int64 v100; // x24
  __int64 v101; // x24
  __int64 v102; // x0
  double v103; // d0
  __int64 v104; // x8
  __int64 v105; // x25
  __int64 v106; // x8
  __int64 v107; // x23
  __int64 v108; // x0
  __int64 v109; // x0
  __int64 v110; // x0
  __int64 v111; // x22
  void *vr_top; // x23
  __int64 v113; // x24
  __int64 v114; // x23
  __int64 v115; // x0
  __int64 v116; // x22
  __int64 v117; // x23
  __int64 v118; // x22
  __int64 v119; // x0
  __int64 v120; // x0
  __int64 v121; // x0
  float v123; // s0
  float v124; // s1
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF
  __int64 v126; // [xsp+30h] [xbp+30h] BYREF
  __int64 v127; // [xsp+38h] [xbp+38h] BYREF

  if ( (unk_6E34D1B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Mask___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_RawImage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Circle);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Initials);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Text);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Placeholder);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Role);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_N_A);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Avatar);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Background);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Fade);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Name);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___51);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Bio);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Ring);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Member_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Banner);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Pronouns);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Halo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Picture);
    unk_6E34D1B = 1;
  }
  v126 = 0;
  v127 = 0;
  va_start(va, a16);
  if ( a3 == 0 )
    goto LABEL_113;
  v23 = (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a3 + 16), 0) & 1) == 0;
  v24 = *(_QWORD *)(a1 + 32);
  v25 = v23 ? (__int64 *)(a3 + 16) : &StringLiteral___51;
  v26 = *v25;
  v27 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Member_, *v25, 0);
  if ( v24 == 0 )
    goto LABEL_113;
  Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(v24, v27, a2, a4, a5);
  if ( *(_QWORD *)(a1 + 32) == 0 )
    goto LABEL_113;
  v29 = Rect;
  GrahamVR_Company_GrahamVRMenu__AddFrame(*(_QWORD *)(a1 + 32), Rect, &v127, &v126, (__int64 *)&va[0].__gr_offs);
  v30 = v126;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v30 == 0 )
    goto LABEL_113;
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v30 + 680LL))(
    v30,
    *(_QWORD *)(*(_QWORD *)v30 + 688LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
    0.035);
  if ( v127 == 0 )
    goto LABEL_113;
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v127 + 680LL))(
    v127,
    *(_QWORD *)(*(_QWORD *)v127 + 688LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
    0.1);
  if ( *(_QWORD *)&va[0].__gr_offs == 0 )
    goto LABEL_113;
  (*(void (__fastcall **)(_QWORD, _QWORD, float, float, float, float))(**(_QWORD **)&va[0].__gr_offs + 680LL))(
    *(_QWORD *)&va[0].__gr_offs,
    *(_QWORD *)(**(_QWORD **)&va[0].__gr_offs + 688LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
    0.35);
  v31 = *(_QWORD *)(a1 + 32);
  if ( v31 == 0 )
    goto LABEL_113;
  v32 = (float)(a7 * 0.5) + -3.0;
  v33 = GrahamVR_Company_GrahamVRMenu__CreateRect(v31, StringLiteral_Banner, v29, 0.0, v32 + -55.0);
  v34 = *(_QWORD *)(a3 + 56);
  v35 = v33;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0) & 1) != 0 )
  {
    if ( v35 == 0 )
      goto LABEL_113;
    v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v35, 0);
    if ( v36 == 0 )
      goto LABEL_113;
    v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v36,
            M_Method_UnityEngine_GameObject_AddComponent_RawImage___);
    if ( *(_QWORD *)(a3 + 56) == 0 )
      goto LABEL_113;
    v38 = v37;
    v39 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Sprite__get_texture)(*(_QWORD *)(a3 + 56), 0);
    if ( v38 == 0 )
      goto LABEL_113;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_RawImage__set_texture)(v38, v39, 0);
    v40 = *(_QWORD *)(a3 + 56);
    if ( v40 == 0 )
      goto LABEL_113;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Sprite__get_texture)(v40, 0);
    GrahamVR_Company_GrahamVRMenuTeamPage__CoverUv(a6 + -6.0, 110.0);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_UI_RawImage__set_uvRect)(v38, 0);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v38 + 712LL))(
      v38,
      0,
      *(_QWORD *)(*(_QWORD *)v38 + 720LL));
  }
  else
  {
    v41 = *(_QWORD *)(a1 + 32);
    if ( v41 == 0 )
      goto LABEL_113;
    RadialSprite = GrahamVR_Company_GrahamVRMenu__get_RadialSprite(*(_QWORD *)(a1 + 32));
    v44 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    v45 = RadialSprite;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
      v44 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    v46 = *(_QWORD *)(v44 + 184);
    LODWORD(v43) = *(_DWORD *)(v46 + 16);
    Image = GrahamVR_Company_GrahamVRMenu__CreateImage(
              v41,
              StringLiteral_Placeholder,
              v35,
              v45,
              v43,
              *(float *)(v46 + 20),
              *(float *)(v46 + 24),
              0.18);
    if ( Image == 0 )
      goto LABEL_113;
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(Image, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    GrahamVR_Company_GrahamVRMenu__Place(
      v48,
      **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
    v49 = *(_QWORD *)(a1 + 32);
    if ( v49 == 0 )
      goto LABEL_113;
    Text = GrahamVR_Company_GrahamVRMenu__CreateText(v49, StringLiteral_N_A, v35, StringLiteral_N_A, 514, 1, 1, 0);
    if ( Text == 0 )
      goto LABEL_113;
    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 6.0);
  }
  v51 = *(_QWORD *)(a1 + 32);
  if ( v51 == 0 )
    goto LABEL_113;
  FadeSprite = GrahamVR_Company_GrahamVRMenu__get_FadeSprite(*(_QWORD *)(a1 + 32));
  v53 = GrahamVR_Company_GrahamVRMenu__CreateImage(v51, StringLiteral_Fade, v35, FadeSprite, 0.0, 0.0, 0.0, 0.85);
  if ( v53 == 0 )
    goto LABEL_113;
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v53, 0);
  GrahamVR_Company_GrahamVRMenu__Place(v54, 0.0, -27.5);
  v55 = *(_QWORD *)(a1 + 32);
  if ( v55 == 0 )
    goto LABEL_113;
  v56 = GrahamVR_Company_GrahamVRMenu__CreateRect(
          v55,
          StringLiteral_Avatar,
          v29,
          0.0,
          (float)((float)(v32 + -110.0) + 28.0) + -42.0);
  v57 = *(_QWORD *)(a1 + 32);
  if ( v57 == 0 )
    goto LABEL_113;
  v58 = v56;
  v59 = GrahamVR_Company_GrahamVRMenu__get_RadialSprite(*(_QWORD *)(a1 + 32));
  v61 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v62 = v59;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
  {
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    v61 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  }
  v63 = *(_QWORD *)(v61 + 184);
  LODWORD(v60) = *(_DWORD *)(v63 + 16);
  v64 = GrahamVR_Company_GrahamVRMenu__CreateImage(
          v57,
          StringLiteral_Halo,
          v58,
          v62,
          v60,
          *(float *)(v63 + 20),
          *(float *)(v63 + 24),
          0.22);
  if ( v64 == 0 )
    goto LABEL_113;
  v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v64, 0);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  GrahamVR_Company_GrahamVRMenu__Place(
    v65,
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  v66 = *(_QWORD *)(a1 + 32);
  if ( v66 == 0 )
    goto LABEL_113;
  DiscSprite = GrahamVR_Company_GrahamVRMenu__get_DiscSprite(*(_QWORD *)(a1 + 32));
  LODWORD(v68) = 1017370378;
  GrahamVR_Company_GrahamVRMenu__CreateImage(v66, StringLiteral_Background, v58, DiscSprite, v68, 0.07, 0.09, 1.0);
  v69 = *(_QWORD *)(a3 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v69, 0, 0) & 1) != 0
    && *(float *)(a3 + 64) > 1.0 )
  {
    v71 = *(_QWORD *)(a1 + 32);
    if ( v71 == 0 )
      goto LABEL_113;
    RingSprite = GrahamVR_Company_GrahamVRMenu__get_RingSprite(*(_QWORD *)(a1 + 32));
    v74 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    v75 = RingSprite;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
      v74 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    v76 = *(_QWORD *)(v74 + 184);
    LODWORD(v73) = *(_DWORD *)(v76 + 16);
    GrahamVR_Company_GrahamVRMenu__CreateImage(
      v71,
      StringLiteral_Ring,
      v58,
      v75,
      v73,
      *(float *)(v76 + 20),
      *(float *)(v76 + 24),
      *(float *)(v76 + 28));
    v70 = 0;
  }
  else
  {
    v70 = 1;
  }
  v77 = *(_QWORD *)(a3 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v77, 0, 0) & 1) != 0 )
  {
    v79 = *(_QWORD *)(a1 + 32);
    if ( (v70 & 1) != 0 )
    {
      if ( v79 == 0 )
        goto LABEL_113;
      v80 = GrahamVR_Company_GrahamVRMenu__get_DiscSprite(*(_QWORD *)(a1 + 32));
      LODWORD(v81) = 1.0;
      v82 = GrahamVR_Company_GrahamVRMenu__CreateImage(v79, StringLiteral_Circle, v58, v80, v81, 1.0, 1.0, 1.0);
      if ( v82 == 0 )
        goto LABEL_113;
      v83 = v82;
      v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v82, 0);
      if ( byte_6E343DF[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
        byte_6E343DF[2] = 1;
      }
      GrahamVR_Company_GrahamVRMenu__Place(
        v84,
        **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
      v85 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v83, 0);
      if ( v85 == 0 )
        goto LABEL_113;
      v86 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v85,
              M_Method_UnityEngine_GameObject_AddComponent_Mask___);
      if ( v86 == 0 )
        goto LABEL_113;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Mask__set_showMaskGraphic)(v86, 0, 0);
      v87 = *(_QWORD *)(a3 + 48);
      if ( v87 == 0 )
        goto LABEL_113;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Sprite__get_rect)(v87, 0);
      v96 = *(_QWORD *)(a1 + 32);
      v97 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v83, 0);
      if ( v96 == 0 )
        goto LABEL_113;
      LODWORD(v98) = 1.0;
      v99 = GrahamVR_Company_GrahamVRMenu__CreateImage(
              v96,
              StringLiteral_Picture,
              v97,
              *(_QWORD *)(a3 + 48),
              v98,
              1.0,
              1.0,
              1.0);
      if ( v99 == 0 )
        goto LABEL_113;
      v100 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v99, 0);
      if ( byte_6E343DF[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
        byte_6E343DF[2] = 1;
      }
      GrahamVR_Company_GrahamVRMenu__Place(
        v100,
        **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
      goto LABEL_85;
    }
    if ( v79 == 0 )
      goto LABEL_113;
    LODWORD(v78) = 1.0;
    v93 = GrahamVR_Company_GrahamVRMenu__CreateImage(
            *(_QWORD *)(a1 + 32),
            StringLiteral_Picture,
            v58,
            *(_QWORD *)(a3 + 48),
            v78,
            1.0,
            1.0,
            1.0);
    if ( v93 == 0 )
      goto LABEL_113;
    v94 = v93;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_preserveAspect)(v93, 1, 0);
    v95 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v94, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    GrahamVR_Company_GrahamVRMenu__Place(
      v95,
      **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  }
  else
  {
    if ( v26 == 0 )
      goto LABEL_113;
    v88 = v26;
    if ( *(int *)(v26 + 16) >= 2 )
    {
      v88 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Substring_0)(v26, 0, 2, 0);
      if ( v88 == 0 )
        goto LABEL_113;
    }
    v89 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v88, 0);
    v90 = *(_QWORD *)(a1 + 32);
    v91 = v89;
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v90 == 0 )
      goto LABEL_113;
    v92 = GrahamVR_Company_GrahamVRMenu__CreateText(v90, StringLiteral_Initials, v58, v91, 514, 1, 1, 0);
    if ( v92 == 0 )
      goto LABEL_113;
    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v92, 0, 6.0);
    if ( v70 != 0 )
    {
LABEL_85:
      v101 = *(_QWORD *)(a1 + 32);
      if ( v101 == 0 )
        goto LABEL_113;
      v102 = GrahamVR_Company_GrahamVRMenu__get_RingSprite(*(_QWORD *)(a1 + 32));
      v104 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
      v105 = v102;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
        v104 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
      }
      v106 = *(_QWORD *)(v104 + 184);
      LODWORD(v103) = *(_DWORD *)(v106 + 16);
      GrahamVR_Company_GrahamVRMenu__CreateImage(
        v101,
        StringLiteral_Ring,
        v58,
        v105,
        v103,
        *(float *)(v106 + 20),
        *(float *)(v106 + 24),
        *(float *)(v106 + 28));
    }
  }
  v107 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v107 == 0 )
    goto LABEL_113;
  v108 = GrahamVR_Company_GrahamVRMenu__CreateText(v107, StringLiteral_Name, v29, v26, 514, 1, 0, 0);
  if ( v108 == 0 )
    goto LABEL_113;
  ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v108, 0, 4.0);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a3 + 24), 0) & 1) == 0 )
  {
    if ( *(_QWORD *)(a3 + 24) == 0 )
      goto LABEL_113;
    v109 = *(_QWORD *)(a1 + 32);
    if ( v109 == 0 )
      goto LABEL_113;
    v110 = GrahamVR_Company_GrahamVRMenu__CreateRect(
             v109,
             StringLiteral_Pronouns,
             v29,
             0.0,
             (float)((float)((float)((float)((float)(v32 + -110.0) + 28.0) + -42.0) + -42.0) + -19.0) + -26.0);
    if ( *(_QWORD *)(a1 + 32) == 0 )
      goto LABEL_113;
    v111 = v110;
    GrahamVR_Company_GrahamVRMenu__AddFrame(
      *(_QWORD *)(a1 + 32),
      v110,
      (__int64 *)va,
      (__int64 *)&va[0].__vr_top,
      (__int64 *)&va[0].__gr_top);
    vr_top = va[0].__vr_top;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( vr_top == nullptr )
      goto LABEL_113;
    (*(void (__fastcall **)(void *, _QWORD, float, float, float, float))(*(_QWORD *)vr_top + 680LL))(
      vr_top,
      *(_QWORD *)(*(_QWORD *)vr_top + 688LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
      0.08);
    if ( va[0].__gr_top == nullptr )
      goto LABEL_113;
    (*(void (__fastcall **)(void *, _QWORD, float, float, float, float))(*(_QWORD *)va[0].__gr_top + 680LL))(
      va[0].__gr_top,
      *(_QWORD *)(*(_QWORD *)va[0].__gr_top + 688LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
      0.5);
    v113 = *(_QWORD *)(a1 + 32);
    v114 = *(_QWORD *)(a3 + 24);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    if ( v113 == 0 )
      goto LABEL_113;
    v115 = GrahamVR_Company_GrahamVRMenu__CreateText(v113, StringLiteral_Text, v111, v114, 514, 0, 0, 0);
    if ( v115 == 0 )
      goto LABEL_113;
    v116 = v115;
    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v115, 0, 4.0);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(v116, 0, 0);
  }
  v117 = *(_QWORD *)(a1 + 32);
  v118 = *(_QWORD *)(a3 + 32);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v117 != 0 )
  {
    v119 = GrahamVR_Company_GrahamVRMenu__CreateText(v117, StringLiteral_Role, v29, v118, 514, 0, 0, 0);
    if ( v119 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v119, 0, 6.0);
      v120 = *(_QWORD *)(a1 + 32);
      if ( v120 != 0 )
      {
        v121 = GrahamVR_Company_GrahamVRMenu__CreateText(
                 v120,
                 StringLiteral_Bio,
                 v29,
                 *(_QWORD *)(a3 + 40),
                 258,
                 0,
                 0,
                 0);
        if ( v121 != 0 )
          return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_textWrappingMode)(v121, 1, 0);
      }
    }
  }
LABEL_113:
  ((void (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuTeamPage__CoverUv(v123, v124);
}


// ===== GrahamVR.Company.GrahamVRMenuTeamPage :: private static Rect CoverUv(Texture texture, float width, float height)
// RVA 0x2FFD03C-0x2FFD0D0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuTeamPage__CoverUv(__int64 a1)
{
  __int64 v3; // x0

  if ( a1 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 392LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 400LL));
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuTeamPage__OnBind(v3);
  }
}


// ===== GrahamVR.Company.GrahamVRMenuTeamPage :: protected override void OnBind()
// RVA 0x2FFD0D0-0x2FFD0D4
void GrahamVR_Company_GrahamVRMenuTeamPage__OnBind()
{
  ;
}


// ===== GrahamVR.Company.GrahamVRMenuTeamPage :: public override void Refresh()
// RVA 0x2FFD0D4-0x2FFD0D8
void GrahamVR_Company_GrahamVRMenuTeamPage__Refresh()
{
  ;
}


// ===== GrahamVR.Company.GrahamVRMenuTeamPage :: public void .ctor()
// RVA 0x2FFD0D8-0x2FFD0E0
void GrahamVR_Company_GrahamVRMenuTeamPage___ctor()
{
  JUMPOUT(0x62F49EC);
}


