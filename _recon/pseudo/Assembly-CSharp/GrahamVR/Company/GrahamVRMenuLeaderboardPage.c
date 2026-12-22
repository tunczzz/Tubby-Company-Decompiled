// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: protected override void BuildUI(RectTransform root)
// RVA 0x2FF601C-0x2FF68D0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage__BuildUI(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  int v17; // w8
  __int64 v18; // x21
  __int64 Text; // x0
  __int64 v20; // x21
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x8
  int v25; // w2
  int v26; // w9
  unsigned int i; // w28
  __int64 v28; // x21
  __int64 v29; // x22
  unsigned int v30; // w19
  __int64 v31; // x0
  __int64 v32; // x0
  float v33; // s0
  __int64 Rect; // x0
  __int64 *v35; // x22
  __int64 v36; // x0
  __int64 v37; // x23
  __int64 v38; // x24
  __int64 v39; // x23
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x24
  __int64 v44; // x23
  __int64 v45; // x0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x23
  __int64 *v50; // x8
  __int64 v51; // x24
  __int64 v52; // x25
  __int64 v53; // x26
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x23
  __int64 *v57; // x8
  __int64 v58; // x24
  __int64 v59; // x25
  __int64 v60; // x26
  __int64 v61; // x0
  __int64 v62; // x0
  double v63; // d0
  __int64 v64; // x0
  long double v65; // q0
  __int64 v66; // x0
  _QWORD *v67; // x23
  __int64 v68; // x0
  __int64 v69; // x0
  __int64 v70; // x8
  __int64 v71; // x10
  __int64 v72; // x8
  __int64 result; // x0
  __int64 v74; // x0

  if ( (unk_6E34CFB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuLeaderboardPage_Row_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___33);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Room_12345___3_30_players);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Rank);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Name);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_YOU);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Info);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Add_Friend);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PF_1A2B3C4D5E6F7A8B);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_HOST___PF_1A2B3C4D5E6F7A8B);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Subtitle);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Leaderboard);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Badge);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player_);
    unk_6E34CFB = 1;
  }
  a16 = 0;
  v17 = *(unsigned __int8 *)(a1 + 40);
  HIDWORD(a14) = 0;
  a12 = 0;
  a13 = 0;
  if ( v17 == 0 )
  {
    v18 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v18 == 0 )
      goto LABEL_56;
    Text = GrahamVR_Company_GrahamVRMenu__CreateText(
             v18,
             StringLiteral_Title,
             a2,
             StringLiteral_Leaderboard,
             514,
             2,
             1,
             0);
    if ( Text == 0 )
      goto LABEL_56;
    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 4.0);
  }
  v20 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( v20 != 0 )
  {
    v21 = GrahamVR_Company_GrahamVRMenu__CreateText(
            v20,
            StringLiteral_Subtitle,
            a2,
            StringLiteral_Room_12345___3_30_players,
            514,
            0,
            0,
            0);
    *(_QWORD *)(a1 + 56) = v21;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v21);
    v22 = *(_QWORD *)(a1 + 56);
    if ( v22 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(v22, 0, 0);
      v23 = *(_QWORD *)(a1 + 32);
      if ( v23 != 0 )
      {
        GrahamVR_Company_GrahamVRMenu__CreatePager(
          v23,
          a2,
          (_QWORD *)(a1 + 72),
          (__int64 *)(a1 + 64),
          (_QWORD *)(a1 + 80),
          5.62950094e14);
        v24 = *(_QWORD *)(a1 + 48);
        if ( v24 != 0 )
        {
          v25 = *(_DWORD *)(v24 + 24);
          v26 = *(_DWORD *)(v24 + 28) + 1;
          *(_DWORD *)(v24 + 24) = 0;
          *(_DWORD *)(v24 + 28) = v26;
          if ( v25 >= 1 )
            ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v24 + 16), 0);
          for ( i = 0; ; ++i )
          {
            v28 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuLeaderboardPage_Row_TypeInfo);
            *(_DWORD *)(v28 + 72) = -1;
            ((void (*)(void))System_Object___ctor)();
            v29 = *(_QWORD *)(a1 + 32);
            v30 = i + 1;
            HIDWORD(a14) = i + 1;
            v31 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
            v32 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_Player_,
                    v31,
                    0);
            if ( v29 == 0 )
              break;
            v33 = i >= 5 ? 176.0 : -176.0;
            Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(v29, v32, a2, v33, (float)((float)(i % 5) * -54.0) + 76.0);
            *(_QWORD *)(v28 + 16) = Rect;
            v35 = (__int64 *)(v28 + 16);
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 16, Rect);
            v36 = *(_QWORD *)(a1 + 32);
            if ( v36 == 0 )
              break;
            GrahamVR_Company_GrahamVRMenu__AddFrame(v36, *v35, &a13, &a16, &a12);
            v37 = a16;
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v37 == 0 )
              break;
            (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v37 + 680LL))(
              v37,
              *(_QWORD *)(*(_QWORD *)v37 + 688LL),
              *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
              *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
              *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
              0.035);
            v38 = *(_QWORD *)(a1 + 32);
            v39 = *v35;
            HIDWORD(a14) = i + 1;
            v40 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
            v41 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral___33, v40, 0);
            if ( v38 == 0 )
              break;
            *(_QWORD *)(v28 + 24) = GrahamVR_Company_GrahamVRMenu__CreateText(
                                      v38,
                                      StringLiteral_Rank,
                                      v39,
                                      v41,
                                      514,
                                      0,
                                      0,
                                      0);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 24);
            v42 = *(_QWORD *)(a1 + 32);
            if ( v42 == 0 )
              break;
            *(_QWORD *)(v28 + 56) = GrahamVR_Company_GrahamVRMenu__CreateAvatar(v42, *(_QWORD *)(v28 + 16), -120.0, 0.0);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v28 + 56);
            v43 = *(_QWORD *)(a1 + 32);
            v44 = *(_QWORD *)(v28 + 16);
            HIDWORD(a14) = i + 1;
            v45 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a14 + 4, 0);
            v46 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                    StringLiteral_Player_,
                    v45,
                    0);
            if ( v43 == 0 )
              break;
            v47 = GrahamVR_Company_GrahamVRMenu__CreateText(v43, StringLiteral_Name, v44, v46, 513, 0, 0, 0);
            *(_QWORD *)(v28 + 32) = v47;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 32, v47);
            v48 = *(_QWORD *)(v28 + 32);
            if ( v48 == 0 )
              break;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(v48, 0, 0);
            v49 = *(_QWORD *)(a1 + 32);
            v50 = (__int64 *)&StringLiteral_HOST___PF_1A2B3C4D5E6F7A8B;
            v51 = *v35;
            if ( i != 1 )
              v50 = (__int64 *)&StringLiteral_PF_1A2B3C4D5E6F7A8B;
            v52 = *v50;
            v53 = StringLiteral_Info;
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v49 == 0 )
              break;
            v54 = GrahamVR_Company_GrahamVRMenu__CreateText(v49, v53, v51, v52, 513, 0, 0, 0);
            *(_QWORD *)(v28 + 40) = v54;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 40, v54);
            v55 = *(_QWORD *)(v28 + 40);
            if ( v55 == 0 )
              break;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(v55, 0, 0);
            v56 = *(_QWORD *)(a1 + 32);
            v57 = (__int64 *)&StringLiteral_YOU;
            v58 = *v35;
            if ( i != 0 )
              v57 = &StringLiteral_;
            v59 = *v57;
            v60 = StringLiteral_Badge;
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v56 == 0 )
              break;
            v61 = GrahamVR_Company_GrahamVRMenu__CreateText(v56, v60, v58, v59, 514, 0, 0, 0);
            *(_QWORD *)(v28 + 48) = v61;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v28 + 48, v61);
            v62 = *(_QWORD *)(v28 + 48);
            if ( v62 == 0 )
              break;
            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v62, 0, 8.0);
            v64 = *(_QWORD *)(a1 + 32);
            if ( v64 == 0 )
              break;
            LODWORD(v63) = 1122500608;
            *(__n128 *)&v65 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                v64,
                                StringLiteral_Add_Friend,
                                *(_QWORD *)(v28 + 16),
                                StringLiteral_Add_Friend,
                                1,
                                v63,
                                0.0,
                                92.0,
                                32.0);
            *(_QWORD *)(v28 + 64) = v66;
            v67 = (_QWORD *)(v28 + 64);
            ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(v28 + 64, v66, v65);
            if ( *(_QWORD *)(v28 + 64) == 0 )
              break;
            v68 = *(_QWORD *)(*(_QWORD *)(v28 + 64) + 48LL);
            if ( v68 == 0 )
              break;
            ((void (__fastcall *)(__int64, _QWORD, double))TMPro_TMP_Text__set_characterSpacing)(v68, 0, 0.0);
            if ( *v67 == 0 )
              break;
            if ( ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(*v67, 0) == 0 )
              break;
            ((void (*)(void))UnityEngine_GameObject__SetActive)();
            if ( *v35 == 0 )
              break;
            if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(*v35, 0) == 0 )
              break;
            ((void (*)(void))UnityEngine_GameObject__SetActive)();
            v69 = *(_QWORD *)(a1 + 48);
            if ( v69 == 0 )
              break;
            v70 = *(_QWORD *)(v69 + 16);
            ++*(_DWORD *)(v69 + 28);
            if ( v70 == 0 )
              break;
            v71 = *(int *)(v69 + 24);
            if ( (unsigned int)v71 >= *(_DWORD *)(v70 + 24) )
            {
              result = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
            }
            else
            {
              v72 = v70 + 8 * v71;
              *(_DWORD *)(v69 + 24) = v71 + 1;
              *(_QWORD *)(v72 + 32) = v28;
              result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v72 + 32, v28);
            }
            if ( v30 == 10 )
              return result;
          }
        }
      }
    }
  }
LABEL_56:
  v74 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuLeaderboardPage_Row___ctor(v74);
}


// ===== GrahamVRMenuLeaderboardPage.Row :: public void .ctor()
// RVA 0x2FF68D0-0x2FF68E0
void __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage_Row___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 72) = -1;
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: protected override void OnBind()
// RVA 0x2FF68E0-0x2FF6AF4
void __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage__OnBind(_QWORD *a1)
{
  _QWORD *v1; // x25
  _QWORD *v2; // x26
  __int64 v4; // x8
  unsigned int v5; // w20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x22
  __int64 v14; // x23
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x20
  __int64 v20; // x21

  if ( (unk_6E34CFC & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage__OnBind_b__18_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage__OnBind_b__18_1__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass18_0__OnBind_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass18_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34CFC = 1;
  }
  v4 = a1[6];
  if ( v4 != 0 )
  {
    v1 = &M_UnityEngine_Events_UnityAction_TypeInfo;
    v2 = &M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage__OnBind_b__18_0__;
    v5 = 0;
    do
    {
      if ( (signed int)v5 >= *(_DWORD *)(v4 + 24) )
        goto LABEL_15;
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass18_0_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
      if ( v6 == 0 )
        break;
      *(_QWORD *)(v6 + 24) = a1;
      ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v6 + 24, a1);
      v7 = a1[6];
      *(_DWORD *)(v6 + 16) = v5;
      if ( v7 == 0 )
        break;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
             v7,
             v5,
             M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__get_Item__);
      if ( v8 == 0 )
        break;
      v9 = v8;
      v10 = a1[6];
      *(_DWORD *)(v9 + 72) = -1;
      if ( v10 == 0 )
        break;
      v11 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v10,
              v5,
              M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__get_Item__);
      if ( v11 == 0 )
        break;
      v12 = *(_QWORD *)(v11 + 64);
      if ( v12 == 0 )
        break;
      v13 = *(_QWORD *)(v12 + 112);
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v14,
        v6,
        M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass18_0__OnBind_b__2__,
        0);
      if ( v13 == 0 )
        break;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v13, v14, 0);
      v4 = a1[6];
      ++v5;
    }
    while ( v4 != 0 );
  }
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_15:
    v15 = a1[9];
    if ( v15 != 0 )
    {
      v16 = *(_QWORD *)(v15 + 112);
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
      ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(v17, a1, *v2, 0);
      if ( v16 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v16, v17, 0);
        v18 = a1[10];
        if ( v18 != 0 )
        {
          v19 = *(_QWORD *)(v18 + 112);
          v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
          ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
            v20,
            a1,
            M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage__OnBind_b__18_1__,
            0);
          if ( v19 != 0 )
            JUMPOUT(0x630746C);
        }
      }
    }
  }
}


// ===== GrahamVRMenuLeaderboardPage.<> :: public void .ctor()
// RVA 0x2FF6AF4-0x2FF6AFC
void GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass18_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: public override void Refresh()
// RVA 0x2FF6AFC-0x2FF7274
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage__Refresh(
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
  __int64 v11; // x8
  int v12; // w2
  int v13; // w9
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x0
  __int64 *v18; // x8
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x20
  int v25; // w8
  float *v26; // x11
  float *v27; // x8
  float *v28; // x9
  float *v29; // x10
  float *v30; // x11
  __int64 v31; // x20
  __int64 v32; // x0
  __int64 v33; // x20
  int v34; // w23
  __int64 v35; // x21
  __int64 v36; // x22
  __int64 v37; // x23
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x7
  __int64 v42; // x0
  float *v43; // x11
  __int64 v44; // x8
  __int64 result; // x0
  __int64 v46; // x8
  unsigned int i; // w20
  __int64 v48; // x0
  __int64 v49; // x8
  __int64 v50; // x21
  __int64 v51; // x0
  int v52; // w22
  int v53; // w23
  int v54; // w25
  unsigned int v55; // w22
  __int64 v56; // x0
  __int64 v57; // x22
  __int64 v58; // x0
  __int64 v59; // x24
  __int64 v60; // x23
  __int64 v61; // x3
  __int64 v62; // x4
  __int64 v63; // x5
  __int64 v64; // x6
  __int64 v65; // x7
  __int64 PlayerProperty; // x0
  __int64 v67; // x0
  unsigned int v68; // w9
  __int64 v69; // x24
  __int64 v70; // x25
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x25
  char v75; // w0
  _QWORD *v76; // x8
  __int64 v77; // x0
  _QWORD *v78; // x24
  __int64 v79; // x25
  __int64 v80; // x3
  __int64 v81; // x4
  __int64 v82; // x5
  __int64 v83; // x6
  __int64 v84; // x7
  __int64 v85; // x0
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x8
  char v89; // w9

  if ( (unk_6E34CFD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__AddRange__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__Sort__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__get_Count___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__Refresh_b__19_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___33);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PlayFabID);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_HOST___PF_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Room__0_____1__players);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_YOU);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Room__0_____1___2__players);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Join_a_room_to_see_who_s_here);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_PF_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MetaPfp);
    unk_6E34CFD = 1;
  }
  v11 = *(_QWORD *)(a1 + 88);
  HIDWORD(a10) = 0;
  if ( v11 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v12 = *(_DWORD *)(v11 + 24);
  v13 = *(_DWORD *)(v11 + 28) + 1;
  *(_DWORD *)(v11 + 24) = 0;
  *(_DWORD *)(v11 + 28) = v13;
  if ( v12 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v11 + 16), 0);
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v15 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_PlayerList)(0);
    if ( v14 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
      v14,
      v15,
      M_Method_System_Collections_Generic_List_Player__AddRange__);
  }
  v16 = *(_QWORD *)(a1 + 88);
  v17 = M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v17 = M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c_TypeInfo;
  }
  v18 = *(__int64 **)(v17 + 184);
  v19 = v18[1];
  if ( v19 == 0 )
  {
    if ( *(_DWORD *)(v17 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = *(__int64 **)(M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c_TypeInfo + 184LL);
    }
    v20 = *v18;
    v19 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_Player__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Comparison_object____ctor)(
      v19,
      v20,
      M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__Refresh_b__19_0__,
      0);
    v21 = *(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c_TypeInfo + 184LL);
    *(_QWORD *)(v21 + 8) = v19;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v21 + 8, v19);
  }
  if ( v16 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Sort_2)(
    v16,
    v19,
    M_Method_System_Collections_Generic_List_Player__Sort__);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 104), 0) & 1) != 0
    || (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) - *(float *)(a1 + 116)) >= 6.0 )
  {
    v31 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v31 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v31 + 680LL))(
      v31,
      *(_QWORD *)(*(_QWORD *)v31 + 688LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 32LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 36LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 40LL),
      *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 44LL));
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v32 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
      if ( v32 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v33 = *(_QWORD *)(a1 + 56);
      v34 = *(_DWORD *)(v32 + 32);
      v35 = *(_QWORD *)(v32 + 64);
      v36 = v32;
      LODWORD(a10) = ((__int64 (*)(void))Photon_Realtime_Room__get_PlayerCount)();
      if ( v34 <= 0 )
      {
        v42 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        v39 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD))System_String__Format_0)(
                StringLiteral_Room__0_____1__players,
                v35,
                v42,
                0);
      }
      else
      {
        v37 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        HIDWORD(a9) = *(_DWORD *)(v36 + 32);
        v38 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4);
        v39 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD))System_String__Format_1)(
                StringLiteral_Room__0_____1___2__players,
                v35,
                v37,
                v38,
                0);
      }
      if ( v33 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v33 + 1368LL))(
        v33,
        v39,
        *(_QWORD *)(*(_QWORD *)v33 + 1376LL));
      goto LABEL_48;
    }
    v40 = *(_QWORD *)(a1 + 56);
    if ( v40 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v40 + 1368LL))(
        v40,
        StringLiteral_Join_a_room_to_see_who_s_here,
        *(_QWORD *)(*(_QWORD *)v40 + 1376LL));
      goto LABEL_48;
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v22 = *(_QWORD *)(a1 + 56);
  if ( v22 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v22 + 1368LL))(
    v22,
    *(_QWORD *)(a1 + 104),
    *(_QWORD *)(*(_QWORD *)v22 + 1376LL));
  v23 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
  v24 = *(_QWORD *)(a1 + 56);
  v25 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
  if ( *(_BYTE *)(a1 + 112) != 0 )
  {
    if ( v25 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    v26 = *(float **)(v23 + 184);
    v27 = v26 + 28;
    v28 = v26 + 29;
    v29 = v26 + 30;
    v30 = v26 + 31;
    if ( v24 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  else
  {
    if ( v25 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    v43 = *(float **)(v23 + 184);
    v27 = v43 + 4;
    v28 = v43 + 5;
    v29 = v43 + 6;
    v30 = v43 + 7;
    if ( v24 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v24 + 680LL))(
    v24,
    *(_QWORD *)(*(_QWORD *)v24 + 688LL),
    *v27,
    *v28,
    *v29,
    *v30);
LABEL_48:
  v44 = *(_QWORD *)(a1 + 88);
  if ( v44 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  result = GrahamVR_Company_GrahamVRMenu__UpdatePager(
             *(unsigned int *)(a1 + 96),
             *(unsigned int *)(v44 + 24),
             10,
             *(_QWORD *)(a1 + 72),
             *(_QWORD *)(a1 + 64),
             *(_QWORD *)(a1 + 80),
             0,
             v41);
  v46 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 96) = result;
  if ( v46 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  for ( i = 0; (signed int)i < *(_DWORD *)(v46 + 24); ++i )
  {
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
            v46,
            i,
            M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__get_Item__);
    v49 = *(_QWORD *)(a1 + 88);
    if ( v49 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v50 = v48;
    if ( v48 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v51 = *(_QWORD *)(v48 + 16);
    if ( v51 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v52 = *(_DWORD *)(a1 + 96);
    v53 = *(_DWORD *)(v49 + 24);
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v51, 0) == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
    v54 = 5 * v52;
    v55 = i + 10 * v52;
    result = ((__int64 (*)(void))UnityEngine_GameObject__SetActive)();
    if ( (int)v55 >= v53 )
    {
      *(_DWORD *)(v50 + 72) = -1;
    }
    else
    {
      v56 = *(_QWORD *)(a1 + 88);
      if ( v56 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v57 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v56,
              v55,
              M_Method_System_Collections_Generic_List_Player__get_Item__);
      v58 = GrahamVR_Company_GrahamVRMenuLeaderboardPage__DisplayName();
      v59 = *(_QWORD *)(a1 + 32);
      v60 = v58;
      PlayerProperty = GrahamVR_Company_GrahamVRMenu__GetPlayerProperty(
                         v57,
                         StringLiteral_PlayFabID,
                         0,
                         v61,
                         v62,
                         v63,
                         v64,
                         v65);
      if ( v57 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( v59 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v67 = GrahamVR_Company_GrahamVRMenu__DisplayId(v59, PlayerProperty, *(_BYTE *)(v57 + 28));
      v68 = i + 2 * v54;
      v69 = v67;
      v70 = *(_QWORD *)(v50 + 24);
      *(_DWORD *)(v50 + 72) = *(_DWORD *)(v57 + 24);
      HIDWORD(a10) = v68 + 1;
      v71 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      v72 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral___33, v71, 0);
      if ( v70 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v70 + 1368LL))(
        v70,
        v72,
        *(_QWORD *)(*(_QWORD *)v70 + 1376LL));
      v73 = *(_QWORD *)(v50 + 32);
      if ( v73 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v73 + 1368LL))(
        v73,
        v60,
        *(_QWORD *)(*(_QWORD *)v73 + 1376LL));
      v74 = *(_QWORD *)(v50 + 40);
      v75 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Player__get_IsMasterClient)(v57, 0);
      v76 = &StringLiteral_HOST___PF_;
      if ( (v75 & 1) == 0 )
        v76 = &StringLiteral_PF_;
      v77 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(*v76, v69, 0);
      if ( v74 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v74 + 1368LL))(
        v74,
        v77,
        *(_QWORD *)(*(_QWORD *)v74 + 1376LL));
      v78 = *(_QWORD **)(v50 + 56);
      v79 = *(_QWORD *)(a1 + 32);
      v85 = GrahamVR_Company_GrahamVRMenu__GetPlayerProperty(v57, StringLiteral_MetaPfp, 0, v80, v81, v82, v83, v84);
      if ( v78 == nullptr )
        return ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamAvatarView__Show(v78, v79, v85, v60);
      v86 = *(_QWORD *)(v50 + 48);
      if ( v86 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      (*(void (**)(void))(*(_QWORD *)v86 + 1368LL))();
      v87 = *(_QWORD *)(v50 + 64);
      if ( v87 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v87, 0) == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      result = ((__int64 (*)(void))UnityEngine_GameObject__SetActive)();
      v88 = *(_QWORD *)(v50 + 64);
      if ( v88 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v89 = *(_BYTE *)(a1 + 120);
      *(_BYTE *)(v88 + 192) = 1;
      *(_BYTE *)(v88 + 128) = v89 ^ 1;
    }
    v46 = *(_QWORD *)(a1 + 48);
    if ( v46 == 0 )
      return ((__int64 (*)(void))unk_2D83BE0)();
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: private static string DisplayName(Player player)
// RVA 0x2FF7274-0x2FF7300
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage__DisplayName(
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
  __int64 v11; // x0
  __int64 v13; // x0

  if ( (unk_6E34CFF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Player_);
    unk_6E34CFF = 1;
  }
  HIDWORD(a10) = 0;
  if ( a1 != 0 )
  {
    if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0) & 1) != 0 )
    {
      HIDWORD(a10) = *(_DWORD *)(a1 + 24);
      v11 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Player_, v11, 0);
    }
    else
    {
      return *(_QWORD *)(a1 + 32);
    }
  }
  else
  {
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuLeaderboardPage__ChangePage(v13);
  }
}


// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: private void ChangePage(int delta)
// RVA 0x2FF7300-0x2FF731C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage__ChangePage(_DWORD *a1, int a2)
{
  __int64 (__fastcall *v2)(_DWORD *, __int64); // x2
  __int64 v3; // x8

  v2 = *(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 424LL);
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 432LL);
  a1[24] += a2;
  return v2(a1, v3);
}


// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: private void AddFriend(int slot)
// RVA 0x2FF731C-0x2FF76BC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage__AddFriend(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x20
  __int64 v13; // x0
  int v14; // w9
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 result; // x0
  __int64 v19; // x1
  __int64 v20; // x2
  __int64 v21; // x3
  __int64 v22; // x4
  __int64 v23; // x5
  __int64 v24; // x6
  __int64 v25; // x7
  __int64 v26; // x22
  __int64 v27; // x0
  _QWORD *v28; // x21
  __int64 v29; // x3
  __int64 v30; // x4
  __int64 v31; // x5
  __int64 v32; // x6
  __int64 v33; // x7
  __int64 PlayerProperty; // x0
  __int64 *v35; // x8
  __int64 v36; // x0
  __int64 v37; // x1
  __int64 v38; // x0
  __int64 v39; // x0
  __int64 v40; // x22
  __int64 v41; // x1
  __int64 v42; // x0
  __int64 v43; // x2
  __int64 v44; // x0
  __int64 v45; // x19
  __int64 v46; // x0

  if ( (unk_6E34CFE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_LaunchFriendRequestFlowResult__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player__Find__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Predicate_Player__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_LaunchFriendRequestFlowResult__OnComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0__AddFriend_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0__AddFriend_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Meta_platform_isn_t_ready_yet);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MetaID);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Friend_requests_only_work_in_a_Quest_build);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__has_no_Meta_ID_yet);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__s_profile___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Opening_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__s_profile);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Couldn_t_open_);
    unk_6E34CFE = 1;
  }
  a10 = 0;
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0_TypeInfo);
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v12, 0);
  if ( v12 != 0 )
  {
    *(_QWORD *)(v12 + 24) = a1;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 24, a1);
    v13 = *(_QWORD *)(a1 + 48);
    if ( v13 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
              v13,
              a2,
              M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__get_Item__);
      if ( v13 != 0 )
      {
        v14 = *(_DWORD *)(v13 + 72);
        v15 = *(_QWORD *)(a1 + 88);
        v16 = M_System_Predicate_Player__TypeInfo;
        *(_DWORD *)(v12 + 16) = v14;
        v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v16);
        v13 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Predicate_object____ctor)(
                v17,
                v12,
                M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0__AddFriend_b__0__,
                0);
        if ( v15 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Find)(
                     v15,
                     v17,
                     M_Method_System_Collections_Generic_List_Player__Find__);
          if ( result != 0 )
          {
            v26 = result;
            if ( *(_BYTE *)(result + 28) == 0 )
            {
              v27 = GrahamVR_Company_GrahamVRMenuLeaderboardPage__DisplayName(result, v19, v20, v21, v22, v23, v24, v25);
              *(_QWORD *)(v12 + 32) = v27;
              v28 = (_QWORD *)(v12 + 32);
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 32, v27);
              PlayerProperty = GrahamVR_Company_GrahamVRMenu__GetPlayerProperty(
                                 v26,
                                 StringLiteral_MetaID,
                                 0,
                                 v29,
                                 v30,
                                 v31,
                                 v32,
                                 v33);
              if ( (((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))System_UInt64__TryParse)(
                      PlayerProperty,
                      &a10,
                      0)
                  & 1) != 0
                && a10 != 0 )
              {
                if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isEditor)(0) & 1) != 0 )
                {
                  v35 = (__int64 *)&StringLiteral_Friend_requests_only_work_in_a_Quest_build;
LABEL_27:
                  v37 = *v35;
                  return GrahamVR_Company_GrahamVRMenuLeaderboardPage__SetFriendStatus(a1, v37, 1);
                }
                if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( byte_6E346A5[321] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
                  byte_6E346A5[321] = 1;
                }
                v38 = M_Oculus_Platform_Core_TypeInfo;
                if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
                {
                  ((void (*)(void))unk_2D83AB4)();
                  v38 = M_Oculus_Platform_Core_TypeInfo;
                }
                if ( **(_BYTE **)(v38 + 184) == 0 )
                {
                  v35 = (__int64 *)&StringLiteral_Meta_platform_isn_t_ready_yet;
                  goto LABEL_27;
                }
                v39 = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_Users__LaunchFriendRequestFlow)(a10, 0);
                if ( v39 != 0 )
                {
                  v40 = v39;
                  v41 = *(_QWORD *)(v12 + 32);
                  v42 = StringLiteral_Opening_;
                  v43 = StringLiteral__s_profile___;
                  *(_BYTE *)(a1 + 120) = 1;
                  v44 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Concat_4)(
                          v42,
                          v41,
                          v43,
                          0);
                  GrahamVR_Company_GrahamVRMenuLeaderboardPage__SetFriendStatus(a1, v44, 0);
                  v45 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_LaunchFriendRequestFlowResult__TypeInfo);
                  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
                    v45,
                    v12,
                    M_Method_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0__AddFriend_b__1__,
                    0);
                  return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))Oculus_Platform_Request_object___OnComplete)(
                           v40,
                           v45,
                           M_Method_Oculus_Platform_Request_LaunchFriendRequestFlowResult__OnComplete__);
                }
                v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
                        StringLiteral_Couldn_t_open_,
                        *v28,
                        StringLiteral__s_profile,
                        0);
              }
              else
              {
                v36 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
                        *v28,
                        StringLiteral__has_no_Meta_ID_yet,
                        0);
              }
              v37 = v36;
              return GrahamVR_Company_GrahamVRMenuLeaderboardPage__SetFriendStatus(a1, v37, 1);
            }
          }
          return result;
        }
      }
    }
  }
  v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
  return GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0___ctor(v46);
}


// ===== GrahamVRMenuLeaderboardPage.<> :: public void .ctor()
// RVA 0x2FF76BC-0x2FF76C4
void GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: private static bool TryParseMetaId(string metaId, out ulong id)
// RVA 0x2FF76C4-0x2FF76F4
bool __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage__TryParseMetaId(__int64 a1, _QWORD *a2)
{
  return (((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))System_UInt64__TryParse)(a1, a2, 0) & 1) != 0 && *a2 != 0;
}


// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: private void SetFriendStatus(string message, bool isError)
// RVA 0x2FF76F4-0x2FF7750
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage__SetFriendStatus(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // x0

  *(_QWORD *)(a1 + 104) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  *(_BYTE *)(a1 + 112) = a3;
  *(float *)(a1 + 116) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(a1, 0);
  if ( (result & 1) != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(a1, *(_QWORD *)(*(_QWORD *)a1 + 432LL));
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: public void .ctor()
// RVA 0x2FF7750-0x2FF7834
void __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E34D00 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Player___ctor___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Player__TypeInfo_0);
    unk_6E34D00 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRMenuLeaderboardPage_Row___ctor__);
  *(_QWORD *)(a1 + 48) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Player__TypeInfo_0);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_Player___ctor___0);
  *(_QWORD *)(a1 + 88) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v3);
  *(_DWORD *)(a1 + 116) = -1027080192;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: private void <OnBind>b__18_0()
// RVA 0x2FF7834-0x2FF784C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage___OnBind_b__18_0(_DWORD *a1)
{
  __int64 v1; // x1
  __int64 (__fastcall *v2)(_DWORD *, __int64); // x2

  v2 = *(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 424LL);
  v1 = *(_QWORD *)(*(_QWORD *)a1 + 432LL);
  --a1[24];
  return v2(a1, v1);
}


// ===== GrahamVR.Company.GrahamVRMenuLeaderboardPage :: private void <OnBind>b__18_1()
// RVA 0x2FF784C-0x2FF7864
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage___OnBind_b__18_1(_DWORD *a1)
{
  __int64 v1; // x1
  __int64 (__fastcall *v2)(_DWORD *, __int64); // x2

  v2 = *(__int64 (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 424LL);
  v1 = *(_QWORD *)(*(_QWORD *)a1 + 432LL);
  ++a1[24];
  return v2(a1, v1);
}


// ===== GrahamVRMenuLeaderboardPage.<> :: private static void .cctor()
// RVA 0x2FF7864-0x2FF78CC
void GrahamVR_Company_GrahamVRMenuLeaderboardPage___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34D01 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c_TypeInfo);
    unk_6E34D01 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenuLeaderboardPage___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRMenuLeaderboardPage.<> :: public void .ctor()
// RVA 0x2FF78CC-0x2FF78D4
void GrahamVR_Company_GrahamVRMenuLeaderboardPage___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRMenuLeaderboardPage.<> :: internal int <Refresh>b__19_0(Player a, Player b)
// RVA 0x2FF78D4-0x2FF7908
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage___c___Refresh_b__19_0(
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
  __int64 v11; // x0

  HIDWORD(a10) = 0;
  if ( a2 != 0 )
  {
    HIDWORD(a10) = *(_DWORD *)(a2 + 24);
    if ( a3 != 0 )
      return ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__CompareTo_0)(
               (char *)&a10 + 4,
               *(unsigned int *)(a3 + 24),
               0);
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass18_0___OnBind_b__2(v11);
}


// ===== GrahamVRMenuLeaderboardPage.<> :: internal void <OnBind>b__2()
// RVA 0x2FF7908-0x2FF7924
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass18_0___OnBind_b__2(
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
    return GrahamVR_Company_GrahamVRMenuLeaderboardPage__AddFriend(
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
  return GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0___AddFriend_b__0(v12);
}


// ===== GrahamVRMenuLeaderboardPage.<> :: internal bool <AddFriend>b__0(Player p)
// RVA 0x2FF7924-0x2FF7944
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0___AddFriend_b__0(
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
  __int64 v11; // x0

  if ( a2 != 0 )
    return *(_DWORD *)(a2 + 24) == *(_DWORD *)(a1 + 16);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0___AddFriend_b__1(v11);
}


// ===== GrahamVRMenuLeaderboardPage.<> :: internal void <AddFriend>b__1(Message<LaunchFriendRequestFlowResult> message)
// RVA 0x2FF7944-0x2FF7A6C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuLeaderboardPage___c__DisplayClass21_0___AddFriend_b__1(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // x8
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x0
  char v10; // w2
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v15; // x0

  if ( (unk_6E34D02 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___31);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Friend_request_failed__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Friend_request_cancelled);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Friend_request_sent_to_);
    unk_6E34D02 = 1;
  }
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 == 0 )
    goto LABEL_17;
  *(_BYTE *)(v4 + 120) = 0;
  if ( a2 == nullptr )
    goto LABEL_17;
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 24);
    v6 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a2 + 1320LL))(a2, *(_QWORD *)(*a2 + 1328LL));
    if ( v6 != 0 )
    {
      v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
             StringLiteral_Friend_request_failed__,
             *(_QWORD *)(v6 + 24),
             0);
      if ( v5 != 0 )
      {
        v8 = v7;
        v9 = v5;
        v10 = 1;
        return GrahamVR_Company_GrahamVRMenuLeaderboardPage__SetFriendStatus(v9, v8, v10);
      }
    }
  }
  else
  {
    v11 = a2[8];
    if ( v11 != 0 )
    {
      v12 = *(_QWORD *)(a1 + 24);
      if ( *(_BYTE *)(v11 + 17) != 0 )
      {
        v13 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_4)(
                StringLiteral_Friend_request_sent_to_,
                *(_QWORD *)(a1 + 32),
                StringLiteral___31,
                0);
        if ( v12 == 0 )
          goto LABEL_17;
        v8 = v13;
      }
      else
      {
        if ( v12 == 0 )
          goto LABEL_17;
        v8 = StringLiteral_Friend_request_cancelled;
      }
      v9 = v12;
      v10 = 0;
      return GrahamVR_Company_GrahamVRMenuLeaderboardPage__SetFriendStatus(v9, v8, v10);
    }
  }
LABEL_17:
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuOptionsPage__BuildUI(v15);
}


