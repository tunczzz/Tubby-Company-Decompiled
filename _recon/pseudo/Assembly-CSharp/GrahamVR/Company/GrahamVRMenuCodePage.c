// ===== GrahamVR.Company.GrahamVRMenuCodePage :: protected override float get_RefreshInterval()
// RVA 0x2FF4A4C-0x2FF4A54
float GrahamVR_Company_GrahamVRMenuCodePage__get_RefreshInterval()
{
  return 0.25;
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: protected override void BuildUI(RectTransform root)
// RVA 0x2FF4A54-0x2FF52EC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCodePage__BuildUI(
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
  int v18; // w8
  __int64 v19; // x21
  __int64 Text; // x0
  __int64 v21; // x0
  __int64 Rect; // x0
  __int64 v23; // x21
  __int64 v24; // x22
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x0
  double v28; // d0
  __int64 v29; // x0
  long double v30; // q0
  __int64 v31; // x0
  double v32; // d0
  __int64 v33; // x0
  long double v34; // q0
  __int64 v35; // x0
  double v36; // d0
  __int64 v37; // x0
  long double v38; // q0
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  double v43; // d0
  __int64 v44; // x8
  int v45; // w2
  int v46; // w9
  int i; // w22
  __int64 result; // x0
  __int64 v49; // x8
  __int64 v50; // x21
  float v51; // s8
  int v52; // w22
  __int64 v53; // x0
  __int64 v54; // x24
  __int64 v55; // x23
  __int64 v56; // x25
  double v57; // d0
  __int64 v58; // x0
  long double v59; // q0
  __int64 v60; // x24
  __int64 v61; // x0
  __int64 v62; // x8
  __int64 v63; // x10
  __int64 v64; // x8
  __int64 v65; // x21
  long double v66; // q0
  __int64 v67; // x0
  __int64 v68; // x1
  __int64 v69; // x0
  __int64 v70; // x21
  __int64 v71; // x0
  __int64 v72; // x0

  if ( (unk_6E34CF4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__Clear__);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__color__2b5f6c_ENTER_CODE__color_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Code_Display);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Clear);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Del);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Join);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Key_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Status);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Code);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Leave);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Room_Code);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Public);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Key_Delete);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Not_in_a_room);
    unk_6E34CF4 = 1;
  }
  a16 = 0;
  v18 = *(unsigned __int8 *)(a1 + 40);
  a14 = 0;
  a13 = 0;
  WORD2(a12) = 0;
  if ( v18 == 0 )
  {
    v19 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v19 == 0 )
      goto LABEL_64;
    Text = GrahamVR_Company_GrahamVRMenu__CreateText(
             v19,
             StringLiteral_Title,
             a2,
             StringLiteral_Room_Code,
             514,
             2,
             1,
             0);
    if ( Text == 0 )
      goto LABEL_64;
    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(Text, 0, 4.0);
  }
  v21 = *(_QWORD *)(a1 + 32);
  if ( v21 != 0 )
  {
    Rect = GrahamVR_Company_GrahamVRMenu__CreateRect(v21, StringLiteral_Code_Display, a2, -122.0, 116.0);
    if ( *(_QWORD *)(a1 + 32) != 0 )
    {
      v23 = Rect;
      GrahamVR_Company_GrahamVRMenu__AddFrame(*(_QWORD *)(a1 + 32), Rect, &a16, &a14, &a13);
      v24 = a16;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v24 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v24 + 680LL))(
          v24,
          *(_QWORD *)(*(_QWORD *)v24 + 688LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
          0.25);
        if ( a14 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a14 + 680LL))(
            a14,
            *(_QWORD *)(*(_QWORD *)a14 + 688LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
            *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
            0.05);
          if ( a13 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a13 + 680LL))(
              a13,
              *(_QWORD *)(*(_QWORD *)a13 + 688LL),
              *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 16LL),
              *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 20LL),
              *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 24LL),
              *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 28LL));
            v25 = *(_QWORD *)(a1 + 32);
            if ( byte_6E343DF[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E343DF[2] = 1;
            }
            if ( v25 != 0 )
            {
              v26 = GrahamVR_Company_GrahamVRMenu__CreateText(
                      v25,
                      StringLiteral_Code,
                      v23,
                      StringLiteral__color__2b5f6c_ENTER_CODE__color_,
                      514,
                      1,
                      0,
                      0);
              *(_QWORD *)(a1 + 48) = v26;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v26);
              v27 = *(_QWORD *)(a1 + 48);
              if ( v27 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v27, 0, 12.0);
                v29 = *(_QWORD *)(a1 + 32);
                if ( v29 != 0 )
                {
                  LODWORD(v28) = 1115881472;
                  *(__n128 *)&v30 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                      v29,
                                      StringLiteral_Clear,
                                      a2,
                                      StringLiteral_Clear,
                                      2,
                                      v28,
                                      116.0,
                                      70.0,
                                      48.0);
                  *(_QWORD *)(a1 + 64) = v31;
                  ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(a1 + 64, v31, v30);
                  v33 = *(_QWORD *)(a1 + 32);
                  if ( v33 != 0 )
                  {
                    LODWORD(v32) = 1125416960;
                    *(__n128 *)&v34 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                        v33,
                                        StringLiteral_Public,
                                        a2,
                                        StringLiteral_Public,
                                        2,
                                        v32,
                                        116.0,
                                        80.0,
                                        48.0);
                    *(_QWORD *)(a1 + 72) = v35;
                    ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(a1 + 72, v35, v34);
                    v37 = *(_QWORD *)(a1 + 32);
                    if ( v37 != 0 )
                    {
                      LODWORD(v36) = 1130856448;
                      *(__n128 *)&v38 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                          v37,
                                          StringLiteral_Leave,
                                          a2,
                                          StringLiteral_Leave,
                                          2,
                                          v36,
                                          116.0,
                                          70.0,
                                          48.0);
                      *(_QWORD *)(a1 + 80) = v39;
                      ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(a1 + 80, v39, v38);
                      v40 = *(_QWORD *)(a1 + 32);
                      if ( v40 != 0 )
                      {
                        v41 = GrahamVR_Company_GrahamVRMenu__CreateText(
                                v40,
                                StringLiteral_Status,
                                a2,
                                StringLiteral_Not_in_a_room,
                                514,
                                0,
                                0,
                                0);
                        *(_QWORD *)(a1 + 56) = v41;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v41);
                        v42 = *(_QWORD *)(a1 + 56);
                        if ( v42 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(v42, 0, 0);
                          v44 = *(_QWORD *)(a1 + 104);
                          if ( v44 != 0 )
                          {
                            v45 = *(_DWORD *)(v44 + 24);
                            v46 = *(_DWORD *)(v44 + 28) + 1;
                            *(_DWORD *)(v44 + 24) = 0;
                            *(_DWORD *)(v44 + 28) = v46;
                            if ( v45 >= 1 )
                              ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v44 + 16), 0);
                            for ( i = 0; ; i = a12 + 1 )
                            {
                              result = M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo;
                              if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo + 228LL) == 0 )
                              {
                                ((void (*)(void))unk_2D83AB4)();
                                result = M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo;
                              }
                              v49 = **(_QWORD **)(result + 184);
                              if ( v49 == 0 )
                                break;
                              if ( i >= *(_DWORD *)(v49 + 24) )
                                return result;
                              if ( *(_DWORD *)(result + 228) == 0 )
                              {
                                result = ((__int64 (*)(void))unk_2D83AB4)();
                                v49 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo + 184LL);
                                if ( v49 == 0 )
                                  break;
                              }
                              if ( (unsigned int)i >= *(_DWORD *)(v49 + 24) )
                                goto LABEL_65;
                              v50 = *(_QWORD *)(v49 + 8LL * i + 32);
                              if ( v50 == 0 )
                                break;
                              LODWORD(a12) = i;
                              v51 = (float)((float)i * -57.0) + 36.0;
                              if ( *(int *)(v50 + 16) >= 1 )
                              {
                                v52 = 0;
                                do
                                {
                                  WORD2(a12) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(
                                                 v50,
                                                 (unsigned int)v52,
                                                 0);
                                  if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
                                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
                                  v53 = ((__int64 (__fastcall *)(char *, _QWORD))System_Char__ToString)(
                                          (char *)&a12 + 4,
                                          0);
                                  v54 = *(_QWORD *)(a1 + 32);
                                  v55 = v53;
                                  v56 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                                          StringLiteral_Key_,
                                          v53,
                                          0);
                                  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo + 228LL) == 0 )
                                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo);
                                  if ( v54 == 0 )
                                    goto LABEL_64;
                                  *(float *)&v57 = (float)((float)v52 * 54.0) + -243.0;
                                  *(__n128 *)&v59 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                                      v54,
                                                      v56,
                                                      a2,
                                                      v55,
                                                      2,
                                                      v57,
                                                      v51,
                                                      47.0,
                                                      50.0);
                                  if ( v58 == 0 )
                                    goto LABEL_64;
                                  v60 = v58;
                                  *(_QWORD *)(v58 + 104) = v55;
                                  ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(v58 + 104, v55, v59);
                                  v61 = *(_QWORD *)(a1 + 104);
                                  if ( v61 == 0 )
                                    goto LABEL_64;
                                  v62 = *(_QWORD *)(v61 + 16);
                                  ++*(_DWORD *)(v61 + 28);
                                  if ( v62 == 0 )
                                    goto LABEL_64;
                                  v63 = *(int *)(v61 + 24);
                                  if ( (unsigned int)v63 >= *(_DWORD *)(v62 + 24) )
                                  {
                                    ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                                  }
                                  else
                                  {
                                    v64 = v62 + 8 * v63;
                                    *(_DWORD *)(v61 + 24) = v63 + 1;
                                    *(_QWORD *)(v64 + 32) = v60;
                                    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v64 + 32, v60);
                                  }
                                }
                                while ( ++v52 < *(_DWORD *)(v50 + 16) );
                              }
                              if ( (_DWORD)a12 == 3 )
                              {
                                v70 = *(_QWORD *)(a1 + 32);
                                if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo + 228LL) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                if ( v70 == 0 )
                                  break;
                                LODWORD(v43) = 1128071168;
                                *(__n128 *)&v66 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                                    v70,
                                                    StringLiteral_Join,
                                                    a2,
                                                    StringLiteral_Join,
                                                    1,
                                                    v43,
                                                    v51,
                                                    155.0,
                                                    50.0);
                                v68 = v71;
                                *(_QWORD *)(a1 + 96) = v71;
                                v69 = a1 + 96;
                              }
                              else
                              {
                                if ( (_DWORD)a12 != 2 )
                                  continue;
                                v65 = *(_QWORD *)(a1 + 32);
                                if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo + 228LL) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                if ( v65 == 0 )
                                  break;
                                LODWORD(v43) = 1131610112;
                                *(__n128 *)&v66 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                                                    v65,
                                                    StringLiteral_Key_Delete,
                                                    a2,
                                                    StringLiteral_Del,
                                                    2,
                                                    v43,
                                                    v51,
                                                    47.0,
                                                    50.0);
                                v68 = v67;
                                *(_QWORD *)(a1 + 88) = v67;
                                v69 = a1 + 88;
                              }
                              ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(v69, v68, v66);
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
LABEL_64:
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_65:
  v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_Company_GrahamVRMenuCodePage__KeyX(v72);
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: private static float KeyX(float left, int index)
// RVA 0x2FF52EC-0x2FF5310
float __fastcall GrahamVR_Company_GrahamVRMenuCodePage__KeyX(int a1, float a2)
{
  return (float)(a2 + 23.5) + (float)((float)a1 * 54.0);
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: protected override void OnBind()
// RVA 0x2FF5310-0x2FF56BC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCodePage__OnBind(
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
  _QWORD *v15; // x27
  _QWORD *v16; // x28
  _QWORD *v17; // x29
  __int64 v19; // x0
  __int64 v20; // x21
  __int64 v21; // x20
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x21
  __int64 v25; // x22
  __int64 v26; // x0
  __int64 v27; // x8
  __int64 v28; // x20
  __int64 v29; // x21
  __int64 v30; // x8
  __int64 v31; // x20
  __int64 v32; // x22
  __int64 v33; // x21
  __int64 v34; // x8
  __int64 v35; // x20
  __int64 v36; // x22
  __int64 v37; // x21
  __int64 v38; // x8
  __int64 v39; // x20
  __int64 v40; // x21
  __int64 v41; // x8
  __int64 v42; // x20
  __int64 v43; // x21
  __int64 v45; // x0
  int v46; // w1
  __int64 v47; // x20
  __int64 v48; // x19
  __int64 v49; // x0
  __int64 v50; // x0

  if ( (unk_6E34CF5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuCodePage_Backspace__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuCodePage_Join__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuCodePage__OnBind_b__18_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu_LeaveRoom__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenu_LeaveToPublic__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuCodePage___c__DisplayClass18_0__OnBind_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuCodePage___c__DisplayClass18_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34CF5 = 1;
  }
  v19 = a1[13];
  a13 = 0u;
  a14 = 0;
  if ( v19 != 0 )
  {
    v14 = &M_UnityEngine_Events_UnityAction_TypeInfo;
    v16 = &M_Method_GrahamVR_Company_GrahamVRMenuCodePage__OnBind_b__18_0__;
    v15 = &M_Method_GrahamVR_Company_GrahamVRMenu_LeaveToPublic__;
    v17 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v19,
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
        v19 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRMenuButton__Dispose__);
        goto LABEL_11;
      }
      v20 = a14;
      v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRMenuCodePage___c__DisplayClass18_0_TypeInfo);
      v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v21, 0);
      if ( v21 == 0 )
        goto LABEL_23;
      *(_QWORD *)(v21 + 24) = a1;
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v21 + 24, a1);
      if ( v20 == 0 )
        goto LABEL_24;
      *(_QWORD *)(v21 + 16) = *(_QWORD *)(v20 + 104);
      ((void (__fastcall *)(__int64))unk_2D838E4)(v21 + 16);
      v24 = *(_QWORD *)(v20 + 112);
      v25 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
              v25,
              v21,
              M_Method_GrahamVR_Company_GrahamVRMenuCodePage___c__DisplayClass18_0__OnBind_b__1__,
              0);
      if ( v24 == 0 )
        break;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v24, v25, 0);
    }
    v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v26);
LABEL_23:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_24:
    v19 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
  }
  while ( 1 )
  {
    v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v19);
    if ( v46 != 1 )
      break;
    v47 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v45);
    a10 = v47;
    ((void (*)(void))__cxa_end_catch)();
    v19 = ((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            a11,
            *v17);
    if ( v47 != 0 )
    {
      v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v47);
      break;
    }
LABEL_11:
    v27 = a1[8];
    if ( v27 != 0 )
    {
      v28 = *(_QWORD *)(v27 + 112);
      v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v14);
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
              v29,
              a1,
              *v16,
              0);
      if ( v28 != 0 )
      {
        v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                v28,
                v29,
                0);
        v30 = a1[9];
        if ( v30 != 0 )
        {
          v31 = *(_QWORD *)(v30 + 112);
          v32 = a1[4];
          v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v14);
          v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                  v33,
                  v32,
                  *v15,
                  0);
          if ( v31 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                    v31,
                    v33,
                    0);
            v34 = a1[10];
            if ( v34 != 0 )
            {
              v35 = *(_QWORD *)(v34 + 112);
              v36 = a1[4];
              v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v14);
              v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                      v37,
                      v36,
                      M_Method_GrahamVR_Company_GrahamVRMenu_LeaveRoom__,
                      0);
              if ( v35 != 0 )
              {
                v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                        v35,
                        v37,
                        0);
                v38 = a1[11];
                if ( v38 != 0 )
                {
                  v39 = *(_QWORD *)(v38 + 112);
                  v40 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v14);
                  v19 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                          v40,
                          a1,
                          M_Method_GrahamVR_Company_GrahamVRMenuCodePage_Backspace__,
                          0);
                  if ( v39 != 0 )
                  {
                    v19 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                            v39,
                            v40,
                            0);
                    v41 = a1[12];
                    if ( v41 != 0 )
                    {
                      v42 = *(_QWORD *)(v41 + 112);
                      v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v14);
                      v19 = ((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                              v43,
                              a1,
                              M_Method_GrahamVR_Company_GrahamVRMenuCodePage_Join__,
                              0);
                      if ( v42 != 0 )
                        return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                                 v42,
                                 v43,
                                 0);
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
  v48 = v45;
  ((void (__fastcall *)(__int64 *))unk_296C4A4)(&a10);
  v49 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v48);
  v50 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v49);
  return GrahamVR_Company_GrahamVRMenuCodePage___c__DisplayClass18_0___ctor(v50);
}


// ===== GrahamVRMenuCodePage.<> :: public void .ctor()
// RVA 0x2FF56BC-0x2FF56C4
void GrahamVR_Company_GrahamVRMenuCodePage___c__DisplayClass18_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: private void Type(string key)
// RVA 0x2FF56C4-0x2FF5768
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCodePage__Type(_QWORD *a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a2, 0);
  if ( (result & 1) == 0 )
  {
    v5 = a1[14];
    if ( v5 != 0 && a2 != 0 )
    {
      if ( *(_DWORD *)(a2 + 16) + *(_DWORD *)(v5 + 16) <= 10 )
      {
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(a2, 0);
        v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Concat_3)(v5, v6, 0);
        a1[14] = v7;
        ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 14, v7);
        return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
      }
    }
    else
    {
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMenuCodePage__SetCode(v8);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: private void SetCode(string value)
// RVA 0x2FF5768-0x2FF578C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCodePage__SetCode(_QWORD *a1, __int64 a2)
{
  a1[14] = a2;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 14);
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: private void Backspace()
// RVA 0x2FF578C-0x2FF57F4
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCodePage__Backspace(_QWORD *a1)
{
  __int64 result; // x0
  _QWORD *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0

  v3 = a1 + 14;
  result = a1[14];
  if ( result != 0 )
  {
    if ( *(int *)(result + 16) >= 1 )
    {
      v4 = ((__int64 (*)(void))System_String__Substring_0)();
      a1[14] = v4;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v3, v4);
      return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
    }
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuCodePage__Join(v5);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: private void Join()
// RVA 0x2FF57F4-0x2FF587C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCodePage__Join(_QWORD *a1)
{
  __int64 v2; // x1
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E34CF6 & 1) == 0 )
  {
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Type_a_code_first);
    unk_6E34CF6 = 1;
  }
  v2 = a1[14];
  if ( v2 != 0 )
  {
    v3 = a1[4];
    if ( *(_DWORD *)(v2 + 16) != 0 )
    {
      if ( v3 != 0 )
      {
        GrahamVR_Company_GrahamVRMenu__JoinCode(v3, v2);
        return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
      }
    }
    else if ( v3 != 0 )
    {
      GrahamVR_Company_GrahamVRMenu__PostRoomMessage(v3, StringLiteral_Type_a_code_first, 1);
      return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuCodePage__Refresh(v5);
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: public override void Refresh()
// RVA 0x2FF587C-0x2FF5DAC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCodePage__Refresh(
        _QWORD *a1,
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
  long double v11; // q2
  __int64 v12; // x0
  long double v13; // q0
  long double v14; // q1
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x0
  __int64 v19; // x8
  __int64 v20; // x0
  long double v21; // q3
  __int64 v22; // x8
  int v23; // w9
  __int64 v24; // x19
  __int64 v25; // x0
  int v26; // w8
  _DWORD *v27; // x11
  _DWORD *v28; // x8
  _DWORD *v29; // x9
  _DWORD *v30; // x10
  _DWORD *v31; // x11
  __int64 v32; // x22
  __int64 v33; // x20
  __int64 v34; // x0
  __int64 v35; // x21
  __int64 v36; // x23
  _QWORD *v37; // x9
  __int64 v38; // x24
  __int64 v39; // x23
  __int64 v40; // x24
  __int64 v41; // x22
  __int64 v42; // x0
  __int64 v43; // x19
  __int64 v45; // x20
  __int64 *v46; // x8
  _DWORD *v47; // x11
  char v48; // w0
  long double v49; // q3
  __int64 v50; // x19
  _DWORD *v51; // x8
  __int64 v52; // x0
  __int64 v53; // x0

  if ( (unk_6E34CF7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral__color__2b5f6c_ENTER_CODE__color_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Connecting___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__alpha__00__);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___57);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Offline___press_Public_or_type_a_code);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_private);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_You_re_in__0____1______2___3__players);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_public);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Not_in_a_room);
    unk_6E34CF7 = 1;
  }
  *(float *)&v13 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
  *(_QWORD *)&v11 = 0;
  v12 = a1[14];
  *(float *)&v13 = *(float *)&v13 - floorf(*(float *)&v13);
  LODWORD(v14) = 1.0;
  if ( *(float *)&v13 <= 1.0 )
    *(float *)&v14 = *(float *)&v13;
  if ( *(float *)&v13 >= 0.0 )
    *(float *)&v13 = *(float *)&v14;
  else
    *(float *)&v13 = 0.0;
  if ( v12 == 0 )
    goto LABEL_67;
  v15 = a1[6];
  if ( *(_DWORD *)(v12 + 16) != 0 )
  {
    v16 = ((__int64 (*)(void))System_String__Concat_3)();
    if ( v15 == 0 )
      goto LABEL_67;
    v17 = v16;
  }
  else
  {
    if ( v15 == 0 )
      goto LABEL_67;
    v17 = StringLiteral__color__2b5f6c_ENTER_CODE__color_;
  }
  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 1368LL))(
    v15,
    v17,
    *(_QWORD *)(*(_QWORD *)v15 + 1376LL));
  v18 = a1[4];
  if ( v18 == 0 )
    goto LABEL_67;
  if ( GrahamVR_Company_GrahamVRMenu__get_HasFreshRoomMessage(v18) )
  {
    v19 = a1[4];
    if ( v19 != 0 )
    {
      v20 = a1[7];
      if ( v20 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 1368LL))(
          v20,
          *(_QWORD *)(v19 + 336),
          *(_QWORD *)(*(_QWORD *)v20 + 1376LL));
        v22 = a1[4];
        if ( v22 != 0 )
        {
          v23 = *(unsigned __int8 *)(v22 + 344);
          v24 = a1[7];
          v25 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
          v26 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL);
          if ( v23 != 0 )
          {
            if ( v26 == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v25 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
            }
            v27 = *(_DWORD **)(v25 + 184);
            v28 = v27 + 28;
            v29 = v27 + 29;
            v30 = v27 + 30;
            v31 = v27 + 31;
            if ( v24 == 0 )
              goto LABEL_67;
          }
          else
          {
            if ( v26 == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v25 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
            }
            v47 = *(_DWORD **)(v25 + 184);
            v28 = v47 + 4;
            v29 = v47 + 5;
            v30 = v47 + 6;
            v31 = v47 + 7;
            if ( v24 == 0 )
              goto LABEL_67;
          }
          LODWORD(v21) = *v31;
          LODWORD(v14) = *v29;
          LODWORD(v13) = *v28;
          LODWORD(v11) = *v30;
          return (*(__int64 (__fastcall **)(__int64, _QWORD, long double, long double, long double, long double))(*(_QWORD *)v24 + 680LL))(
                   v24,
                   *(_QWORD *)(*(_QWORD *)v24 + 688LL),
                   v13,
                   v14,
                   v11,
                   v21);
        }
      }
    }
LABEL_67:
    v34 = ((__int64 (__fastcall *)(long double, long double, long double))unk_2D83BE0)(v13, v14, v11);
    goto LABEL_68;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
  {
    v45 = a1[7];
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (unsigned int)((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_NetworkClientState)(0) == 14 )
    {
      v46 = (__int64 *)&StringLiteral_Offline___press_Public_or_type_a_code;
    }
    else
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v48 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsConnected)(0);
      v46 = (__int64 *)&StringLiteral_Connecting___;
      if ( (v48 & 1) != 0 )
        v46 = &StringLiteral_Not_in_a_room;
    }
    if ( v45 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v45 + 1368LL))(
        v45,
        *v46,
        *(_QWORD *)(*(_QWORD *)v45 + 1376LL));
      v50 = a1[7];
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( v50 != 0 )
      {
        v51 = *(_DWORD **)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL);
        LODWORD(v13) = v51[12];
        LODWORD(v14) = v51[13];
        LODWORD(v11) = v51[14];
        LODWORD(v49) = v51[15];
        return (*(__int64 (__fastcall **)(__int64, _QWORD, long double, long double, long double, long double))(*(_QWORD *)v50 + 680LL))(
                 v50,
                 *(_QWORD *)(*(_QWORD *)v50 + 688LL),
                 v13,
                 v14,
                 v11,
                 v49);
      }
    }
    goto LABEL_67;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v32 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_CurrentRoom)(0);
  v33 = a1[7];
  v34 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  if ( v32 == 0 )
    goto LABEL_67;
  v35 = v34;
  if ( v34 == 0 )
    goto LABEL_67;
  v36 = *(_QWORD *)(v32 + 64);
  if ( v36 != 0 )
  {
    v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
            *(_QWORD *)(v32 + 64),
            *(_QWORD *)(*(_QWORD *)v34 + 64LL));
    if ( v34 == 0 )
      goto LABEL_69;
  }
  if ( *(_DWORD *)(v35 + 24) != 0 )
  {
    *(_QWORD *)(v35 + 32) = v36;
    v34 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 32, v36);
    v37 = &StringLiteral_private;
    if ( *(_BYTE *)(v32 + 57) != 0 )
      v37 = &StringLiteral_public;
    v38 = *v37;
    v39 = StringLiteral_You_re_in__0____1______2___3__players;
    if ( *v37 != 0 )
    {
      v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(*v37, *(_QWORD *)(*(_QWORD *)v35 + 64LL));
      if ( v34 == 0 )
        goto LABEL_69;
    }
    if ( (*(_DWORD *)(v35 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v35 + 40) = v38;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 40, v38);
      HIDWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Realtime_Room__get_PlayerCount)(v32, 0);
      v34 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      v40 = v34;
      if ( v34 != 0 )
      {
        v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v35 + 64LL));
        if ( v34 == 0 )
          goto LABEL_69;
      }
      if ( *(_DWORD *)(v35 + 24) > 2u )
      {
        *(_QWORD *)(v35 + 48) = v40;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 48, v40);
        LODWORD(a10) = *(_DWORD *)(v32 + 32);
        v34 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
        v41 = v34;
        if ( v34 != 0 )
        {
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v34, *(_QWORD *)(*(_QWORD *)v35 + 64LL));
          if ( v34 == 0 )
            goto LABEL_69;
        }
        if ( (*(_DWORD *)(v35 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v35 + 56) = v41;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v35 + 56, v41);
          v42 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v39, v35, 0);
          if ( v33 != 0 )
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v33 + 1368LL))(
              v33,
              v42,
              *(_QWORD *)(*(_QWORD *)v33 + 1376LL));
            v43 = a1[7];
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( v43 != 0 )
              return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v43 + 680LL))(
                       v43,
                       *(_QWORD *)(*(_QWORD *)v43 + 688LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 48LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 52LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 56LL),
                       *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 184LL) + 60LL));
          }
          goto LABEL_67;
        }
      }
    }
  }
LABEL_68:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v34);
LABEL_69:
  v52 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v34);
  v53 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v52, 0);
  return GrahamVR_Company_GrahamVRMenuCodePage___ctor(v53);
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: public void .ctor()
// RVA 0x2FF5DAC-0x2FF5E58
void __fastcall GrahamVR_Company_GrahamVRMenuCodePage___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34CF8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMenuButton__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34CF8 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMenuButton__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRMenuButton___ctor__);
  *(_QWORD *)(a1 + 104) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v2);
  *(_QWORD *)(a1 + 112) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: private static void .cctor()
// RVA 0x2FF5E58-0x2FF5FA4
__int64 GrahamVR_Company_GrahamVRMenuCodePage___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0

  if ( (unk_6E34CF9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ASDFGHJKL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1234567890);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_QWERTYUIOP);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ZXCVBNM);
    unk_6E34CF9 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 4);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_1234567890;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral_QWERTYUIOP;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        if ( *(_DWORD *)(v1 + 24) > 2u )
        {
          *(_QWORD *)(v1 + 48) = StringLiteral_ASDFGHJKL;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
          if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v1 + 56) = StringLiteral_ZXCVBNM;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
            **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenuCodePage_TypeInfo + 184LL) = v1;
            JUMPOUT(0x2D838E4);
          }
        }
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Company_GrahamVRMenuCodePage___OnBind_b__18_0(v2);
}


// ===== GrahamVR.Company.GrahamVRMenuCodePage :: private void <OnBind>b__18_0()
// RVA 0x2FF5FA4-0x2FF6000
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCodePage___OnBind_b__18_0(_QWORD *a1)
{
  if ( (unk_6E34CFA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34CFA = 1;
  }
  a1[14] = StringLiteral_;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 14);
  return (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 424LL))(a1, *(_QWORD *)(*a1 + 432LL));
}


// ===== GrahamVRMenuCodePage.<> :: internal void <OnBind>b__1()
// RVA 0x2FF6000-0x2FF601C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuCodePage___c__DisplayClass18_0___OnBind_b__1(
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

  if ( *(_QWORD *)(a1 + 24) != 0 )
    return GrahamVR_Company_GrahamVRMenuCodePage__Type(*(_QWORD **)(a1 + 24), *(_QWORD *)(a1 + 16));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuLeaderboardPage__BuildUI(v11);
}


