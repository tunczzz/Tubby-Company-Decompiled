// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private void Awake()
// RVA 0x2F3EC24-0x2F3EDEC
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x22
  __int64 v8; // x21
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x10
  __int64 v13; // x8
  __int64 v15; // x0

  if ( (byte_6E346A5[332] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_CanvasGroup__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRLauncher___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[332] = 1;
  }
  v2 = a1 + 80;
  v3 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRLauncher___);
    *(_QWORD *)v2 = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v4);
  }
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v5 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__set_layer)(v5, 5, 0);
    v6 = GrahamVR_Networking_GrahamVRLauncherUpdates__BuildPanel(a1);
    v7 = *(_QWORD *)(a1 + 80);
    v8 = v6;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) == 0 )
      goto LABEL_22;
    if ( *(_QWORD *)v2 != 0 )
    {
      v9 = *(_QWORD *)(*(_QWORD *)v2 + 72LL);
      if ( v9 != 0 )
      {
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
                v9,
                v8,
                M_Method_System_Collections_Generic_List_CanvasGroup__Contains__)
            & 1) != 0 )
        {
LABEL_22:
          GrahamVR_Networking_GrahamVRLauncherUpdates__BuildPopup(a1);
          return GrahamVR_Networking_GrahamVRLauncherUpdates__Close(a1);
        }
        if ( *(_QWORD *)v2 != 0 )
        {
          v10 = *(_QWORD *)(*(_QWORD *)v2 + 72LL);
          if ( v10 != 0 )
          {
            v11 = *(_QWORD *)(v10 + 16);
            ++*(_DWORD *)(v10 + 28);
            if ( v11 != 0 )
            {
              v12 = *(int *)(v10 + 24);
              if ( (unsigned int)v12 >= *(_DWORD *)(v11 + 24) )
              {
                ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
              }
              else
              {
                v13 = v11 + 8 * v12;
                *(_DWORD *)(v10 + 24) = v12 + 1;
                *(_QWORD *)(v13 + 32) = v8;
                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v13 + 32, v8);
              }
              goto LABEL_22;
            }
          }
        }
      }
    }
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRLauncherUpdates__BuildPanel(v15);
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private CanvasGroup BuildPanel()
// RVA 0x2F3EDEC-0x2F3F830
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__BuildPanel(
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
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20)
{
  __int64 v20; // x29
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x23
  double v27; // d0
  double v28; // d1
  double v29; // d2
  __int64 v30; // x0
  __int64 v31; // x23
  _QWORD *v32; // x22
  float *v33; // x8
  float v34; // s8
  int v35; // s9
  int v36; // s10
  float v37; // s11
  __int64 v38; // x0
  __int64 v39; // x8
  float v40; // s12
  int v41; // w9
  int v42; // w8
  __int64 v43; // x23
  __int64 v44; // x0
  _QWORD *v45; // x24
  __int64 v46; // x0
  __int64 v47; // x25
  __int64 v48; // x26
  __int64 v49; // x27
  __int64 v50; // x0
  __int64 v51; // x27
  __int64 v52; // x0
  __int64 v53; // x0
  __int64 v54; // x27
  __int64 v55; // x27
  __int64 v56; // x0
  __int64 v57; // x25
  __int64 v58; // x0
  __int64 v59; // x26
  double v60; // d0
  double v61; // d1
  double v62; // d2
  __int64 v63; // x27
  long double v64; // q0
  __int64 v65; // x0
  __int64 v66; // x27
  __int64 v67; // x0
  __int64 v68; // x0
  __int64 v69; // x28
  __int64 v70; // x0
  _QWORD *v71; // x21
  unsigned int v72; // w0
  __int64 v73; // x22
  __int64 v74; // x28
  float *v75; // x8
  float v76; // s8
  float v77; // s9
  float v78; // s10
  float v79; // s11
  long double v80; // q0
  __int64 v81; // x0
  __int64 v82; // x0
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x24
  __int64 v86; // x0
  __int64 v87; // x25
  __int64 v88; // x0
  __int64 v89; // x24
  __int64 v90; // x25
  __int64 v91; // x0
  __int64 v93; // x0
  __int64 v94; // x0

  if ( (byte_6E346A5[333] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPokeButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_RectTransform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image_var);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncherUpdates_Post__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncherUpdates_Post__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncherUpdates___c__DisplayClass21_0__BuildPanel_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncherUpdates___c__DisplayClass21_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Label);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Empty);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Date);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Post_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Background);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_UPDATES);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_No_news_yet_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Updates_Panel);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Border);
    byte_6E346A5[333] = 1;
  }
  HIDWORD(a20) = 0;
  v22 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v23 = GrahamVR_Networking_GrahamVRLauncherUpdates__Canvas(a1, StringLiteral_Updates_Panel, v22, 420.0, 820.0);
  if ( v23 == 0 )
    goto LABEL_51;
  v20 = v23;
  v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v23, 0);
  if ( v24 == 0 )
    goto LABEL_51;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
          v24,
          M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
  v26 = a1[6];
  a10 = v25;
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
    a1,
    v20,
    StringLiteral_Background,
    v26,
    1,
    1,
    0.0,
    0.0,
    0.0,
    0.92,
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  v30 = M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo;
  v31 = a1[7];
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v30 = M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo;
  }
  v32 = &StringLiteral_Border;
  v33 = *(float **)(v30 + 184);
  v34 = *v33;
  v35 = *((_DWORD *)v33 + 1);
  v36 = *((_DWORD *)v33 + 2);
  v37 = v33[3];
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  *(float *)&v27 = v34;
  LODWORD(v28) = v35;
  LODWORD(v29) = v36;
  GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
    a1,
    v20,
    StringLiteral_Border,
    v31,
    1,
    1,
    v27,
    v28,
    v29,
    v37,
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  v38 = GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
          a1,
          v20,
          StringLiteral_Label,
          StringLiteral_UPDATES,
          513,
          24.0,
          *(float *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 184LL) + 16LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 184LL) + 20LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 184LL) + 28LL),
          -30.0,
          370.0);
  if ( v38 == 0 )
    goto LABEL_51;
  ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v38, 0, 6.0);
  v39 = a1[4];
  HIDWORD(a20) = 0;
  if ( v39 != 0 )
  {
    v40 = 300.0;
    v41 = 0;
    while ( 1 )
    {
      v42 = *(_DWORD *)(v39 + 24);
      if ( v41 > 5 || v41 >= v42 )
        break;
      v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRLauncherUpdates___c__DisplayClass21_0_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v43, 0);
      if ( v43 == 0 )
        goto LABEL_51;
      *(_QWORD *)(v43 + 24) = a1;
      ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v43 + 24, a1);
      v44 = a1[4];
      if ( v44 == 0 )
        goto LABEL_51;
      v45 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                        v44,
                        HIDWORD(a20),
                        M_Method_System_Collections_Generic_List_GrahamVRLauncherUpdates_Post__get_Item__);
      *(_DWORD *)(v43 + 16) = HIDWORD(a20);
      v46 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a20 + 4, 0);
      v47 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(StringLiteral_Post_, v46, 0);
      v48 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
      v49 = M_UnityEngine_RectTransform_var;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v49, 0);
      if ( v48 == 0 )
        goto LABEL_51;
      v51 = v50;
      if ( v50 != 0 )
      {
        v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v50, *(_QWORD *)(*(_QWORD *)v48 + 64LL));
        if ( v52 == 0 )
          goto LABEL_58;
      }
      if ( *(_DWORD *)(v48 + 24) == 0 )
        goto LABEL_57;
      *(_QWORD *)(v48 + 32) = v51;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 32, v51);
      v53 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(M_UnityEngine_UI_Image_var, 0);
      v54 = v53;
      if ( v53 != 0 )
      {
        v52 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v53, *(_QWORD *)(*(_QWORD *)v48 + 64LL));
        if ( v52 == 0 )
          goto LABEL_58;
      }
      if ( (*(_DWORD *)(v48 + 24) & 0xFFFFFFFE) == 0 )
      {
LABEL_57:
        v52 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_58:
        v93 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v52);
        v94 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v93, 0);
        return GrahamVR_Networking_GrahamVRLauncherUpdates__BuildPopup(v94);
      }
      *(_QWORD *)(v48 + 40) = v54;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v48 + 40, v54);
      v55 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v55, v47, v48, 0);
      if ( v55 != 0 )
      {
        v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v55,
                M_Method_UnityEngine_GameObject_GetComponent_RectTransform___);
        if ( v56 != 0 )
        {
          v57 = v56;
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v56, v20, 0, 0);
          ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_anchoredPosition)(
            v57,
            0,
            0.0,
            v40 + -50.0);
          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
            v57,
            0,
            380.0,
            116.0);
          v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v57,
                  M_Method_UnityEngine_Component_GetComponent_Image___);
          if ( v58 != 0 )
          {
            v59 = v58;
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Image__set_sprite)(v58, a1[6], 0);
            ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_type)(v59, 1, 0);
            (*(void (__fastcall **)(__int64, _QWORD, float, float, float, double))(*(_QWORD *)v59 + 680LL))(
              v59,
              *(_QWORD *)(*(_QWORD *)v59 + 688LL),
              1.0,
              1.0,
              1.0,
              0.0);
            v63 = a1[7];
            if ( byte_6E343DF[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E343DF[2] = 1;
            }
            LODWORD(v60) = 1.0;
            LODWORD(v61) = 1.0;
            LODWORD(v62) = 1.0;
            *(__n128 *)&v64 = GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
                                a1,
                                v57,
                                *v32,
                                v63,
                                1,
                                1,
                                v60,
                                v61,
                                v62,
                                0.0,
                                **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
                                **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
            v66 = v65;
            v67 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Component__get_gameObject)(
                    v57,
                    0,
                    v64);
            if ( v67 != 0 )
            {
              v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v67,
                      M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
              if ( v68 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_size)(
                  v68,
                  0,
                  380.0,
                  116.0,
                  20.0);
                v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v57, 0);
                v70 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
                if ( v70 != 0 )
                {
                  v71 = v32;
                  v72 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v70, 0);
                  if ( v69 != 0 )
                  {
                    v73 = v20;
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v69, v72, 0);
                    if ( v45 != nullptr )
                    {
                      v20 = GrahamVR_Networking_GrahamVRLauncherUpdates__TagBox(a1, v57, v45[2], -175.0, 28.0, 17.0);
                      v74 = v45[3];
                      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 228LL) == 0 )
                        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo);
                      if ( v20 != 0 )
                      {
                        v75 = *(float **)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 184LL);
                        v77 = v75[10];
                        v76 = v75[11];
                        v79 = v75[8];
                        v78 = v75[9];
                        v80 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(
                                v20,
                                0);
                        v81 = GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
                                a1,
                                v57,
                                StringLiteral_Date,
                                v74,
                                513,
                                18.0,
                                v79,
                                v78,
                                v77,
                                v76,
                                (float)((float)(*(float *)&v80 + -175.0) + 12.0) + 90.0,
                                28.0);
                        if ( v81 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
                            v81,
                            0,
                            2.0);
                          v82 = GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
                                  a1,
                                  v57,
                                  StringLiteral_Title,
                                  v45[4],
                                  513,
                                  30.0,
                                  1.0,
                                  1.0,
                                  1.0,
                                  1.0,
                                  0.0,
                                  -14.0);
                          if ( v82 != 0 )
                          {
                            v20 = v73;
                            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
                              v82,
                              0,
                              3.0);
                            GrahamVR_Networking_GrahamVRLauncherUpdates__Dashes(a1, v57, 0.0, -54.0, 350.0);
                            v83 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                    v57,
                                    0);
                            if ( v83 != 0 )
                            {
                              v32 = v71;
                              v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                      v83,
                                      M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPokeButton___);
                              if ( v84 != 0 )
                              {
                                v85 = v84;
                                *(_QWORD *)(v84 + 40) = v66;
                                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v84 + 40, v66);
                                *(_QWORD *)(v85 + 48) = v59;
                                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v85 + 48, v59);
                                *(_OWORD *)(v85 + 56) = unk_1134E40;
                                *(_OWORD *)(v85 + 72) = unk_1134B70;
                                *(_OWORD *)(v85 + 88) = unk_1134E40;
                                v86 = M_UnityEngine_Object_TypeInfo;
                                *(_OWORD *)(v85 + 104) = unk_1131050;
                                *(_OWORD *)(v85 + 120) = *(_OWORD *)&dword_1130540[108];
                                v87 = a1[10];
                                if ( *(_DWORD *)(v86 + 228) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                        v87,
                                        0,
                                        0)
                                    & 1) != 0 )
                                {
                                  v88 = a1[10];
                                  if ( v88 == 0 )
                                    goto LABEL_51;
                                  *(_QWORD *)(v85 + 200) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                                                             v88,
                                                             M_Method_UnityEngine_Component_GetComponent_AudioSource___);
                                  ((void (__fastcall *)(__int64))unk_2D838E4)(v85 + 200);
                                }
                                v89 = *(_QWORD *)(v85 + 32);
                                v90 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
                                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                                  v90,
                                  v43,
                                  M_Method_GrahamVR_Networking_GrahamVRLauncherUpdates___c__DisplayClass21_0__BuildPanel_b__0__,
                                  0);
                                if ( v89 != 0 )
                                {
                                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                                    v89,
                                    v90,
                                    0);
                                  v40 = v40 + -128.0;
                                  v39 = a1[4];
                                  v41 = ++HIDWORD(a20);
                                  if ( v39 != 0 )
                                    continue;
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
      goto LABEL_51;
    }
  }
  else
  {
LABEL_51:
    ((void (*)(void))unk_2D83BE0)();
  }
  if ( v42 == 0 )
  {
    v91 = M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v91 = M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo;
    }
    GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
      a1,
      v20,
      StringLiteral_Empty,
      StringLiteral_No_news_yet_,
      514,
      20.0,
      *(float *)(*(_QWORD *)(v91 + 184) + 32LL),
      *(float *)(*(_QWORD *)(v91 + 184) + 36LL),
      *(float *)(*(_QWORD *)(v91 + 184) + 40LL),
      *(float *)(*(_QWORD *)(v91 + 184) + 44LL),
      0.0,
      250.0);
  }
  return a10;
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private void BuildPopup()
// RVA 0x2F3F830-0x2F40748
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__BuildPopup(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  _QWORD *v4; // x0
  _QWORD *v5; // x21
  __int64 v6; // x21
  unsigned int v7; // w0
  __int64 v8; // x8
  float32x2_t v9; // d8
  float v10; // s9
  float v11; // s9
  float32x2_t v12; // d8
  float v13; // s0
  int32x2_t v14; // d1
  double v15; // d0
  _QWORD *v16; // x22
  __int64 v17; // x0
  __int64 v18; // x21
  long double v19; // q0
  _QWORD *v20; // x21
  __int64 v21; // x21
  long double v22; // q0
  double v23; // d1
  double v24; // d2
  __int64 v25; // x21
  long double v26; // q0
  __int64 v27; // x22
  _QWORD *v28; // x21
  __int64 v29; // x21
  _QWORD *v30; // x21
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 v34; // x21
  _QWORD *v35; // x22
  _QWORD *v36; // x22
  __int64 v37; // x22
  _QWORD *v38; // x21
  __int64 v39; // x22
  _QWORD *v40; // x22
  double v41; // d0
  double v42; // d1
  double v43; // d2
  __int64 v44; // x23
  long double v45; // q0
  __int64 v46; // x0
  __int64 v47; // x23
  __int64 v48; // x24
  _QWORD *v49; // x21
  __int64 v55; // x0
  __int64 v56; // x22
  __int64 v57; // x21
  __int64 v58; // x22
  __int64 v59; // x0
  _QWORD **v60; // x21
  __n128 v61; // q0
  double v62; // d1
  double v63; // d2
  long double v64; // q0
  __int64 v65; // x21
  double v66; // d0
  double v67; // d1
  double v68; // d2
  long double v69; // q0
  __int64 v70; // x0
  __int64 v71; // x0
  _QWORD **v72; // x19
  __int64 v73; // x0
  __int64 v74; // x0

  if ( (byte_6E346A5[334] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_TMP_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPokeButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_RectTransform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRLauncherUpdates_Close__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Solid);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Date);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Background);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Picture_Frame);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Close);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blocker);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UPDATE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_B__CLOSE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Border);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Hint);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Picture);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_X);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Update_Popup);
    byte_6E346A5[334] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v3 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v3, 0);
  if ( v2 == 0 )
    goto LABEL_80;
  v5 = v4;
  if ( v4 != nullptr )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v4, *(_QWORD *)(*(_QWORD *)v2 + 64LL));
    if ( v4 == nullptr )
      goto LABEL_82;
  }
  if ( *(_DWORD *)(v2 + 24) == 0 )
    goto LABEL_81;
  *(_QWORD *)(v2 + 32) = v5;
  ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v2 + 32, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
                   v6,
                   StringLiteral_Update_Popup,
                   v2,
                   0);
  if ( v6 == 0 )
    goto LABEL_80;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
  v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_80;
  ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v2, v4, 0, 0);
  v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v4 == nullptr )
    goto LABEL_80;
  v7 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_layer)(v4, 0);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v6, v7, 0);
  v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
  if ( v4 == nullptr )
    goto LABEL_80;
  ((void (__fastcall *)(_QWORD *, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
    v4,
    0,
    *(float *)(a1 + 88),
    *(float *)(a1 + 92),
    *(float *)(a1 + 96));
  v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
  v2 = (__int64)v4;
  if ( unk_6E343E4 == 0 )
  {
    v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  if ( v2 == 0 )
    goto LABEL_80;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
    v2,
    0,
    **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL));
  v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v6, 0);
  if ( v4 == nullptr )
    goto LABEL_80;
  v2 = (__int64)v4;
  if ( *v4 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(v4, 0, 900.0, 780.0);
    if ( unk_6E34639 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    v8 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v9.n64_u64[0] = *(unsigned __int64 *)(v8 + 12);
    v10 = *(float *)(v8 + 20);
    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v4 != nullptr )
    {
      v11 = v10 * 0.0014;
      v12.n64_u64[0] = vmul_f32(v9, vdup_n_s32(0x3AB78034u)).n64_u64[0];
      v13 = ((float (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Transform__get_lossyScale)(v4, 0);
      v14.n64_u32[0] = 953267991;
      if ( v13 >= 0.0001 )
        v14.n64_f32[0] = v13;
      v15 = vdiv_f32(v12, vdup_lane_s32(v14, 0)).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
        v2,
        0,
        v15,
        *((float *)&v15 + 1),
        v11 / v14.n64_f32[0]);
      v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                       v6,
                       M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
      if ( v4 != nullptr )
      {
        v16 = v4;
        ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Canvas__set_renderMode)(v4, 2, 0);
        ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Canvas__set_sortingOrder)(v16, 20, 0);
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v6,
                M_Method_UnityEngine_GameObject_AddComponent_CanvasGroup___);
        *(_QWORD *)(a1 + 104) = v17;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v17);
        v18 = *(_QWORD *)(a1 + 64);
        if ( byte_6E343DF[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
          byte_6E343DF[2] = 1;
        }
        *(__n128 *)&v19 = GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
                            a1,
                            v2,
                            StringLiteral_Solid,
                            v18,
                            1,
                            0,
                            0.0,
                            0.0,
                            0.0,
                            1.0,
                            **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                            *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
                            **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                            *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
        if ( v4 != nullptr )
        {
          v20 = v4;
          v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                           v4,
                           0,
                           v19);
          if ( v4 != nullptr )
          {
            ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
              v4,
              0,
              6.0,
              6.0);
            v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v20, 0);
            if ( v4 != nullptr )
            {
              ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
                v4,
                0,
                -6.0,
                -6.0);
              v21 = *(_QWORD *)(a1 + 48);
              if ( byte_6E343DF[2] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                byte_6E343DF[2] = 1;
              }
              *(__n128 *)&v22 = GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
                                  a1,
                                  v2,
                                  StringLiteral_Background,
                                  v21,
                                  1,
                                  1,
                                  0.0,
                                  0.0,
                                  0.0,
                                  1.0,
                                  **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
                                  **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
              v25 = *(_QWORD *)(a1 + 56);
              if ( byte_6E343DF[2] == 0 )
              {
                ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo, v22);
                byte_6E343DF[2] = 1;
              }
              LODWORD(v22) = 1.0;
              LODWORD(v23) = 1.0;
              LODWORD(v24) = 1.0;
              *(__n128 *)&v26 = GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
                                  a1,
                                  v2,
                                  StringLiteral_Border,
                                  v25,
                                  1,
                                  1,
                                  *(double *)&v22,
                                  v23,
                                  v24,
                                  0.7,
                                  **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
                                  **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
              v27 = ((__int64 (__fastcall *)(_QWORD, __int64, long double))unk_2D83A24)(
                      M_System_Type___TypeInfo,
                      1,
                      v26);
              v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                               M_UnityEngine_RectTransform_var,
                               0);
              if ( v27 != 0 )
              {
                v28 = v4;
                if ( v4 != nullptr )
                {
                  v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(
                                   v4,
                                   *(_QWORD *)(*(_QWORD *)v27 + 64LL));
                  if ( v4 == nullptr )
                    goto LABEL_82;
                }
                if ( *(_DWORD *)(v27 + 24) == 0 )
                  goto LABEL_81;
                *(_QWORD *)(v27 + 32) = v28;
                ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v27 + 32, v28);
                v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
                  v29,
                  StringLiteral_Blocker,
                  v27,
                  0);
                v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
                if ( v4 != nullptr )
                {
                  v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_layer)(v4, 0);
                  if ( v29 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(
                      v29,
                      (unsigned int)v4,
                      0);
                    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                     v29,
                                     0);
                    if ( v4 != nullptr )
                    {
                      ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                        v4,
                        v2,
                        0,
                        0);
                      v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                       v29,
                                       M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
                      if ( v4 != nullptr )
                      {
                        v30 = v4;
                        ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v4, 1, 0);
                        ((void (__fastcall *)(_QWORD *, _QWORD, double, double, float))UnityEngine_BoxCollider__set_center)(
                          v30,
                          0,
                          0.0,
                          0.0,
                          14.0);
                        ((void (__fastcall *)(_QWORD *, _QWORD, float, float, float))UnityEngine_BoxCollider__set_size)(
                          v30,
                          0,
                          8000.0,
                          8000.0,
                          4.0);
                        v31 = GrahamVR_Networking_GrahamVRLauncherUpdates__TagBox(
                                a1,
                                v2,
                                StringLiteral_UPDATE,
                                -410.0,
                                340.0,
                                18.0);
                        *(_QWORD *)(a1 + 152) = v31;
                        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 152, v31);
                        v4 = *(_QWORD **)(a1 + 152);
                        if ( v4 != nullptr )
                        {
                          *(_QWORD *)(a1 + 112) = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                                                    v4,
                                                    M_Method_UnityEngine_Component_GetComponentInChildren_TMP_Text___);
                          ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
                          v32 = M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo;
                          if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 228LL) == 0 )
                          {
                            ((void (*)(void))unk_2D83AB4)();
                            v32 = M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo;
                          }
                          v33 = GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
                                  a1,
                                  v2,
                                  StringLiteral_Date,
                                  StringLiteral_,
                                  513,
                                  20.0,
                                  *(float *)(*(_QWORD *)(v32 + 184) + 16LL),
                                  *(float *)(*(_QWORD *)(v32 + 184) + 20LL),
                                  *(float *)(*(_QWORD *)(v32 + 184) + 24LL),
                                  *(float *)(*(_QWORD *)(v32 + 184) + 28LL),
                                  -120.0,
                                  340.0);
                          *(_QWORD *)(a1 + 120) = v33;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v33);
                          v4 = *(_QWORD **)(a1 + 120);
                          if ( v4 != nullptr )
                          {
                            ((void (__fastcall *)(_QWORD *, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
                              v4,
                              0,
                              3.0);
                            v4 = (_QWORD *)GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
                                             a1,
                                             v2,
                                             StringLiteral_Hint,
                                             StringLiteral_B__CLOSE,
                                             516,
                                             15.0,
                                             *(float *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo
                                                                  + 184LL)
                                                      + 32LL),
                                             *(float *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo
                                                                  + 184LL)
                                                      + 36LL),
                                             *(float *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo
                                                                  + 184LL)
                                                      + 40LL),
                                             *(float *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo
                                                                  + 184LL)
                                                      + 44LL),
                                             250.0,
                                             340.0);
                            if ( v4 != nullptr )
                            {
                              ((void (__fastcall *)(_QWORD *, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
                                v4,
                                0,
                                4.0);
                              v34 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
                              v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                                               M_UnityEngine_RectTransform_var,
                                               0);
                              if ( v34 != 0 )
                              {
                                v35 = v4;
                                if ( v4 != nullptr )
                                {
                                  v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(
                                                   v4,
                                                   *(_QWORD *)(*(_QWORD *)v34 + 64LL));
                                  if ( v4 == nullptr )
                                    goto LABEL_82;
                                }
                                if ( *(_DWORD *)(v34 + 24) == 0 )
                                  goto LABEL_81;
                                *(_QWORD *)(v34 + 32) = v35;
                                ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v34 + 32, v35);
                                v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                                                 M_UnityEngine_UI_Image_var,
                                                 0);
                                v36 = v4;
                                if ( v4 != nullptr )
                                {
                                  v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(
                                                   v4,
                                                   *(_QWORD *)(*(_QWORD *)v34 + 64LL));
                                  if ( v4 == nullptr )
                                    goto LABEL_82;
                                }
                                if ( (*(_DWORD *)(v34 + 24) & 0xFFFFFFFE) == 0 )
                                {
LABEL_81:
                                  v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE8)(v4);
LABEL_82:
                                  v73 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83C04)(v4);
                                  ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v73, 0);
                                  goto LABEL_83;
                                }
                                *(_QWORD *)(v34 + 40) = v36;
                                ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v34 + 40, v36);
                                v37 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                                v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
                                                 v37,
                                                 StringLiteral_Close,
                                                 v34,
                                                 0);
                                if ( v37 != 0 )
                                {
                                  v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                                                   v37,
                                                   M_Method_UnityEngine_GameObject_GetComponent_RectTransform___);
                                  if ( v4 != nullptr )
                                  {
                                    v38 = v4;
                                    ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                                      v4,
                                      v2,
                                      0,
                                      0);
                                    ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
                                      v38,
                                      0,
                                      395.0,
                                      340.0);
                                    ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
                                      v38,
                                      0,
                                      54.0,
                                      54.0);
                                    v39 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(
                                            v38,
                                            0);
                                    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                                     a1,
                                                     0);
                                    if ( v4 != nullptr )
                                    {
                                      v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_layer)(
                                                       v4,
                                                       0);
                                      if ( v39 != 0 )
                                      {
                                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(
                                          v39,
                                          (unsigned int)v4,
                                          0);
                                        v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                                                         v38,
                                                         M_Method_UnityEngine_Component_GetComponent_Image___);
                                        if ( v4 != nullptr )
                                        {
                                          v40 = v4;
                                          ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_UI_Image__set_sprite)(
                                            v4,
                                            *(_QWORD *)(a1 + 48),
                                            0);
                                          ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_UI_Image__set_type)(
                                            v40,
                                            1,
                                            0);
                                          (*(void (__fastcall **)(_QWORD *, _QWORD, float, float, float, double))(*v40 + 680LL))(
                                            v40,
                                            *(_QWORD *)(*v40 + 688LL),
                                            1.0,
                                            1.0,
                                            1.0,
                                            0.0);
                                          v44 = *(_QWORD *)(a1 + 56);
                                          if ( byte_6E343DF[2] == 0 )
                                          {
                                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                                            byte_6E343DF[2] = 1;
                                          }
                                          LODWORD(v41) = 1.0;
                                          LODWORD(v42) = 1.0;
                                          LODWORD(v43) = 1.0;
                                          *(__n128 *)&v45 = GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
                                                              a1,
                                                              v38,
                                                              StringLiteral_Border,
                                                              v44,
                                                              1,
                                                              1,
                                                              v41,
                                                              v42,
                                                              v43,
                                                              0.6,
                                                              **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                                              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo
                                                                                   + 184LL)
                                                                       + 4LL),
                                                              **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                                              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo
                                                                                   + 184LL)
                                                                       + 4LL));
                                          v47 = v46;
                                          if ( byte_6E343DF[2] == 0 )
                                          {
                                            ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(
                                              &M_UnityEngine_Vector2_TypeInfo,
                                              v45);
                                            byte_6E343DF[2] = 1;
                                          }
                                          v48 = GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
                                                  a1,
                                                  v38,
                                                  StringLiteral_X,
                                                  StringLiteral_X,
                                                  514,
                                                  26.0,
                                                  1.0,
                                                  1.0,
                                                  1.0,
                                                  1.0,
                                                  **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                                  *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
                                          v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(
                                                           v38,
                                                           0);
                                          if ( v4 != nullptr )
                                          {
                                            v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                                             v4,
                                                             M_Method_UnityEngine_GameObject_AddComponent_BoxCollider___);
                                            if ( v4 != nullptr )
                                            {
                                              ((void (__fastcall *)(_QWORD *, _QWORD, float, float, float))UnityEngine_BoxCollider__set_size)(
                                                v4,
                                                0,
                                                54.0,
                                                54.0,
                                                20.0);
                                              v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(
                                                               v38,
                                                               0);
                                              if ( v4 != nullptr )
                                              {
                                                v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                                                 v4,
                                                                 M_Method_UnityEngine_GameObject_AddComponent_GrahamVRPokeButton___);
                                                if ( v4 != nullptr )
                                                {
                                                  v49 = v4;
                                                  v4[5] = v47;
                                                  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v4 + 5, v47);
                                                  v49[6] = v40;
                                                  ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v49 + 6, v40);
                                                  v49[19] = v48;
                                                  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v49 + 19, v48);
                                                  __asm { FMOV            V0.4S, #1.0 }
                                                  v55 = M_UnityEngine_Object_TypeInfo;
                                                  *(_OWORD *)(v49 + 7) = unk_11316C0;
                                                  *(_OWORD *)(v49 + 9) = _Q0;
                                                  *((_OWORD *)v49 + 10) = _Q0;
                                                  *((_OWORD *)v49 + 11) = _Q0;
                                                  *(_OWORD *)(v49 + 11) = unk_1134E40;
                                                  *(_OWORD *)(v49 + 13) = unk_11335D0;
                                                  *(_OWORD *)(v49 + 15) = unk_11346F0;
                                                  v56 = *(_QWORD *)(a1 + 80);
                                                  if ( *(_DWORD *)(v55 + 228) == 0 )
                                                    ((void (*)(void))unk_2D83AB4)();
                                                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                                          v56,
                                                          0,
                                                          0)
                                                      & 1) == 0 )
                                                    goto LABEL_71;
                                                  v4 = *(_QWORD **)(a1 + 80);
                                                  if ( v4 != nullptr )
                                                  {
                                                    v49[25] = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                                                                v4,
                                                                M_Method_UnityEngine_Component_GetComponent_AudioSource___);
                                                    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(v49 + 25);
LABEL_71:
                                                    v57 = v49[4];
                                                    v58 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
                                                    v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
                                                                     v58,
                                                                     a1,
                                                                     M_Method_GrahamVR_Networking_GrahamVRLauncherUpdates_Close__,
                                                                     0);
                                                    if ( v57 != 0 )
                                                    {
                                                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(
                                                        v57,
                                                        v58,
                                                        0);
                                                      GrahamVR_Networking_GrahamVRLauncherUpdates__Dashes(
                                                        a1,
                                                        v2,
                                                        0.0,
                                                        302.0,
                                                        820.0);
                                                      v59 = GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
                                                              a1,
                                                              v2,
                                                              StringLiteral_Title,
                                                              StringLiteral_,
                                                              513,
                                                              42.0,
                                                              1.0,
                                                              1.0,
                                                              1.0,
                                                              1.0,
                                                              0.0,
                                                              258.0);
                                                      *(_QWORD *)(a1 + 128) = v59;
                                                      v60 = (_QWORD **)(a1 + 128);
                                                      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(
                                                        a1 + 128,
                                                        v59);
                                                      v4 = *(_QWORD **)(a1 + 128);
                                                      if ( v4 != nullptr )
                                                      {
                                                        ((void (__fastcall *)(_QWORD *, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
                                                          v4,
                                                          0,
                                                          5.0);
                                                        v4 = *v60;
                                                        if ( *v60 != nullptr )
                                                        {
                                                          v61 = ((__n128 (__fastcall *)(_QWORD *, __int64, _QWORD))TMPro_TMP_Text__set_fontStyle)(
                                                                  v4,
                                                                  1,
                                                                  0);
                                                          v61.n128_u32[0] = 1.0;
                                                          LODWORD(v62) = 1.0;
                                                          LODWORD(v63) = 1.0;
                                                          *(__n128 *)&v64 = GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
                                                                              a1,
                                                                              v2,
                                                                              StringLiteral_Picture_Frame,
                                                                              *(_QWORD *)(a1 + 48),
                                                                              0,
                                                                              1,
                                                                              v61.n128_f64[0],
                                                                              v62,
                                                                              v63,
                                                                              0.05,
                                                                              0.0,
                                                                              100.0,
                                                                              820.0,
                                                                              240.0);
                                                          if ( v4 != nullptr )
                                                          {
                                                            v65 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                                                                    v4,
                                                                    0,
                                                                    v64);
                                                            if ( byte_6E343DF[2] == 0 )
                                                            {
                                                              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                                                              byte_6E343DF[2] = 1;
                                                            }
                                                            LODWORD(v66) = 1.0;
                                                            LODWORD(v67) = 1.0;
                                                            LODWORD(v68) = 1.0;
                                                            *(__n128 *)&v69 = GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
                                                                                a1,
                                                                                v65,
                                                                                StringLiteral_Picture,
                                                                                0,
                                                                                0,
                                                                                0,
                                                                                v66,
                                                                                v67,
                                                                                v68,
                                                                                1.0,
                                                                                **(float **)(M_UnityEngine_Vector2_TypeInfo
                                                                                           + 184LL),
                                                                                *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL)
                                                                                         + 4LL),
                                                                                820.0,
                                                                                240.0);
                                                            *(_QWORD *)(a1 + 144) = v70;
                                                            ((void (__fastcall *)(__int64, __int64, long double))unk_2D838E4)(
                                                              a1 + 144,
                                                              v70,
                                                              v69);
                                                            v4 = *(_QWORD **)(a1 + 144);
                                                            if ( v4 != nullptr )
                                                            {
                                                              ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_UI_Image__set_preserveAspect)(
                                                                v4,
                                                                1,
                                                                0);
                                                              v71 = GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
                                                                      a1,
                                                                      v2,
                                                                      StringLiteral_Body,
                                                                      StringLiteral_,
                                                                      257,
                                                                      21.0,
                                                                      1.0,
                                                                      1.0,
                                                                      1.0,
                                                                      1.0,
                                                                      0.0,
                                                                      -205.0);
                                                              *(_QWORD *)(a1 + 136) = v71;
                                                              v72 = (_QWORD **)(a1 + 136);
                                                              ((void (__fastcall *)(_QWORD **, __int64))unk_2D838E4)(
                                                                v72,
                                                                v71);
                                                              v4 = *v72;
                                                              if ( *v72 != nullptr )
                                                              {
                                                                ((void (__fastcall *)(_QWORD *, __int64, _QWORD))TMPro_TMP_Text__set_textWrappingMode)(
                                                                  v4,
                                                                  1,
                                                                  0);
                                                                v4 = *v72;
                                                                if ( *v72 != nullptr )
                                                                  JUMPOUT(0x60C1B3C);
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
              }
            }
          }
        }
      }
    }
LABEL_80:
    v4 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v4);
    goto LABEL_81;
  }
LABEL_83:
  v74 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v2);
  return GrahamVR_Networking_GrahamVRLauncherUpdates__Close(v74);
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: public void Close()
// RVA 0x2F40748-0x2F407DC
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__Close(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x1
  __int64 v7; // x2
  float v8; // s0
  float v9; // s1

  if ( (byte_6E346A5[336] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[336] = 1;
  }
  v2 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 104);
    if ( v4 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0) != 0 )
      JUMPOUT(0x62F1A18);
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncherUpdates__Canvas(v5, v6, v7, v8, v9);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private RectTransform Canvas(string name, Transform parent, Vector2 size)
// RVA 0x2F407DC-0x2F40A98
__n128 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__Canvas(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5)
{
  __int64 v10; // x23
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x8
  float v16; // s8
  float32x2_t v17; // d9
  float v18; // s0
  int32x2_t v19; // d1
  double v20; // d0
  __n128 result; // q0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  double v29; // d0
  double v30; // d1
  double v31; // d2
  float v32; // s3
  float v33; // s4
  float v34; // s5
  float v35; // s6
  float v36; // s7

  if ( (byte_6E346A5[339] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_CanvasScaler___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    byte_6E346A5[339] = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v11 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v11, 0);
  if ( v10 == 0 )
    goto LABEL_21;
  v13 = v12;
  if ( v12 != 0 )
  {
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v10 + 64LL));
    if ( v12 == 0 )
      goto LABEL_24;
  }
  if ( *(_DWORD *)(v10 + 24) == 0 )
    goto LABEL_22;
  *(_QWORD *)(v10 + 32) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 32, v13);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v14, a2, v10, 0);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v12 == 0
    || (v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v12, 0), v14 == 0)
    || (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v14, (unsigned int)v12, 0),
        (v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v14, 0)) == 0) )
  {
LABEL_21:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v12);
LABEL_22:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v12);
    goto LABEL_23;
  }
  a1 = v12;
  if ( *(_QWORD *)v12 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v12, a3, 0, 0);
    v12 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
            a1,
            0,
            a4,
            a5);
    if ( unk_6E34639 == 0 )
    {
      v12 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    if ( a3 != 0 )
    {
      v15 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v16 = *(float *)(v15 + 20) * 0.0014;
      v17.n64_u64[0] = vmul_f32(*(float32x2_t *)(v15 + 12), vdup_n_s32(0x3AB78034u)).n64_u64[0];
      v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(a3, 0);
      v19.n64_u32[0] = 953267991;
      if ( v18 >= 0.0001 )
        v19.n64_f32[0] = v18;
      v20 = vdiv_f32(v17, vdup_lane_s32(v19, 0)).n64_f64[0];
      ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
        a1,
        0,
        v20,
        *((float *)&v20 + 1),
        v16 / v19.n64_f32[0]);
      v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v14,
              M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
      if ( v12 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Canvas__set_renderMode)(v12, 2, 0);
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v14,
                M_Method_UnityEngine_GameObject_AddComponent_CanvasScaler___);
        if ( v12 != 0 )
        {
          *(_DWORD *)(v12 + 72) = 1082130432;
          return result;
        }
      }
    }
    goto LABEL_21;
  }
LABEL_23:
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a1);
LABEL_24:
  v22 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v12);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v22, 0);
  return GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
           v23,
           v24,
           v25,
           v26,
           v27,
           v28,
           v29,
           v30,
           v31,
           v32,
           v33,
           v34,
           v35,
           v36);
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private Image Img(RectTransform parent, string name, Sprite s, Color c, Vector2 pos, Vector2 size, bool stretch, Image.Type type)
// RVA 0x2F40A98-0x2F40E9C
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
        float a13,
        float a14)
{
  __int64 v28; // x26
  __int64 v29; // x23
  _QWORD *v30; // x0
  _QWORD *v31; // x23
  _QWORD *v32; // x23
  __int64 v33; // x23
  float *v34; // x8
  float v35; // s12
  float v36; // s13
  _QWORD *v37; // x21
  __int64 v38; // x1
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x1
  __int64 v43; // x2
  __int64 v44; // x3
  __int64 v45; // x4
  float v46; // s0
  float v47; // s1
  float v48; // s2
  float v49; // s3
  float v50; // s4
  float v51; // s5
  float v52; // s6

  if ( (byte_6E346A5[343] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    byte_6E346A5[343] = 1;
  }
  v28 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
  v29 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v30 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v29, 0);
  if ( v28 != 0 )
  {
    v31 = v30;
    if ( v30 != nullptr )
    {
      v30 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v30, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
      if ( v30 == nullptr )
        goto LABEL_34;
    }
    if ( *(_DWORD *)(v28 + 24) == 0 )
      goto LABEL_33;
    *(_QWORD *)(v28 + 32) = v31;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v28 + 32, v31);
    v30 = (_QWORD *)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                      M_UnityEngine_UI_Image_var,
                      0);
    v32 = v30;
    if ( v30 != nullptr )
    {
      v30 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v30, *(_QWORD *)(*(_QWORD *)v28 + 64LL));
      if ( v30 == nullptr )
        goto LABEL_34;
    }
    if ( (*(_DWORD *)(v28 + 24) & 0xFFFFFFFE) == 0 )
    {
LABEL_33:
      v30 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE8)(v30);
LABEL_34:
      v40 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83C04)(v30);
      ((void (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v40, 0);
      goto LABEL_35;
    }
    *(_QWORD *)(v28 + 40) = v32;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v28 + 40, v32);
    v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v33, a3, v28, 0);
    v30 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v30 != nullptr )
    {
      v30 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_layer)(v30, 0);
      if ( v33 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v33, (unsigned int)v30, 0);
        v30 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v33, 0);
        if ( v30 != nullptr )
        {
          a3 = v30;
          if ( *v30 != M_UnityEngine_RectTransform_TypeInfo )
          {
LABEL_35:
            v41 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(a3);
            return GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
                     v41,
                     v42,
                     v43,
                     v44,
                     v45,
                     v46,
                     v47,
                     v48,
                     v49,
                     v50,
                     v51,
                     v52);
          }
          ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v30, a2, 0, 0);
          if ( (a5 & 1) != 0 )
          {
            if ( byte_6E343DF[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E343DF[2] = 1;
            }
            ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
              a3,
              0,
              **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
            if ( byte_6E346A5[530] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E346A5[530] = 1;
            }
            ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
              a3,
              0,
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 8LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 12LL));
            if ( byte_6E343DF[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E343DF[2] = 1;
            }
            v34 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
            v35 = *v34;
            v36 = v34[1];
            ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
              a3,
              0,
              *v34,
              v36);
            ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
              a3,
              0,
              v35,
              v36);
          }
          else
          {
            ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
              a3,
              0,
              a11,
              a12);
            ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
              a3,
              0,
              a13,
              a14);
          }
          v30 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                            v33,
                            M_Method_UnityEngine_GameObject_GetComponent_Image___);
          if ( v30 != nullptr )
          {
            v37 = v30;
            ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_UI_Image__set_sprite)(v30, a4, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a4, 0, 0) & 1) != 0 )
              v38 = a6;
            else
              v38 = 0;
            ((void (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_UI_Image__set_type)(v37, v38, 0);
            (*(void (__fastcall **)(_QWORD *, _QWORD, float, float, float, float))(*v37 + 680LL))(
              v37,
              *(_QWORD *)(*v37 + 688LL),
              a7,
              a8,
              a9,
              a10);
            (*(void (__fastcall **)(_QWORD *, _QWORD, _QWORD))(*v37 + 712LL))(v37, 0, *(_QWORD *)(*v37 + 720LL));
            return (__int64)v37;
          }
        }
      }
    }
  }
  v30 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v30);
  goto LABEL_33;
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private TMP_Text Txt(RectTransform parent, string name, string text, float size, Color c, Vector2 pos, Vector2 box, TextAlignmentOptions align)
// RVA 0x2F40E9C-0x2F411F4
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        float a6,
        float a7,
        float a8,
        float a9,
        float a10,
        float a11,
        float a12,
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
  __int64 v46; // x25
  __int64 v47; // x24
  __int64 v48; // x0
  __int64 v49; // x24
  __int64 v50; // x24
  __int64 v51; // x0
  __int64 v52; // x22
  __int64 v54; // x0
  __int64 v55; // x0

  if ( (byte_6E346A5[344] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    byte_6E346A5[344] = 1;
  }
  v46 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v47 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v47, 0);
  if ( v46 == 0 )
    goto LABEL_20;
  v49 = v48;
  if ( v48 != 0 )
  {
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v48, *(_QWORD *)(*(_QWORD *)v46 + 64LL));
    if ( v48 == 0 )
      goto LABEL_23;
  }
  if ( *(_DWORD *)(v46 + 24) == 0 )
    goto LABEL_21;
  *(_QWORD *)(v46 + 32) = v49;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v46 + 32, v49);
  v50 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v50, a3, v46, 0);
  v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v48 == 0
    || (v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v48, 0), v50 == 0)
    || (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v50, (unsigned int)v48, 0),
        (v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v50, 0)) == 0) )
  {
LABEL_20:
    v48 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v48);
LABEL_21:
    ((void (__fastcall *)(__int64))unk_2D83BE8)(v48);
    goto LABEL_22;
  }
  a3 = v48;
  if ( *(_QWORD *)v48 == M_UnityEngine_RectTransform_TypeInfo )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v48, a2, 0, 0);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
      a3,
      0,
      a11,
      a12);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
      a3,
      0,
      *(float *)&a34,
      *((float *)&a34 + 1));
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v50,
            M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    a3 = *(_QWORD *)(a1 + 40);
    v52 = v51;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a3, 0);
    if ( (v48 & 1) != 0 )
    {
      if ( v52 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v52, *(_QWORD *)(a1 + 40), 0);
LABEL_19:
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v52 + 1368LL))(
          v52,
          a4,
          *(_QWORD *)(*(_QWORD *)v52 + 1376LL));
        ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v52, 0, a6);
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v52 + 680LL))(
          v52,
          *(_QWORD *)(*(_QWORD *)v52 + 688LL),
          a7,
          a8,
          a9,
          a10);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_alignment)(v52, a5, 0);
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v52 + 712LL))(
          v52,
          0,
          *(_QWORD *)(*(_QWORD *)v52 + 720LL));
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_textWrappingMode)(v52, 0, 0);
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_overflowMode)(v52, 0, 0);
        return v52;
      }
    }
    else if ( v52 != 0 )
    {
      goto LABEL_19;
    }
    goto LABEL_20;
  }
LABEL_22:
  v48 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(a3);
LABEL_23:
  v54 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v48);
  v55 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v54, 0);
  return GrahamVR_Networking_GrahamVRLauncherUpdates___c__DisplayClass21_0___ctor(v55);
}


// ===== GrahamVRLauncherUpdates.<> :: public void .ctor()
// RVA 0x2F411F4-0x2F411FC
void GrahamVR_Networking_GrahamVRLauncherUpdates___c__DisplayClass21_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private RectTransform TagBox(RectTransform parent, string tag, Vector2 left, float size)
// RVA 0x2F411FC-0x2F413C8
__n128 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__TagBox(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        float a6)
{
  float v12; // s9
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x22
  __int64 v16; // x5
  __int64 v17; // x6
  __int64 v18; // x7
  __int64 v19; // x20
  __int64 v20; // x0
  __n128 result; // q0
  __int64 v22; // x0
  __int64 v23; // x1
  double v24; // d0
  float v25; // s1
  float v26; // s2

  if ( (byte_6E346A5[340] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Text);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tag);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E346A5[340] = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = GrahamVR_Networking_GrahamVRLauncherUpdates__TagWidth(a3, a6);
  v13 = GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
          a1,
          a2,
          (_QWORD *)StringLiteral_Tag,
          *(_QWORD *)(a1 + 56),
          0,
          1u,
          1.0,
          1.0,
          1.0,
          0.8,
          a4 + (float)(v12 * 0.5),
          a5,
          v12,
          a6 + 14.0);
  if ( v13 == 0 )
    goto LABEL_12;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v13, 0);
  if ( a3 == 0 )
  {
    a3 = StringLiteral_;
    if ( StringLiteral_ == 0 )
      goto LABEL_12;
  }
  v15 = StringLiteral_Text;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(a3, 0);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  v20 = GrahamVR_Networking_GrahamVRLauncherUpdates__Txt(a1, v14, v15, v19, 514, v16, v17, v18);
  if ( v20 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v20, 0, 3.0);
  }
  else
  {
LABEL_12:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncherUpdates__Dashes(v22, v23, v24, v25, v26);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private void Dashes(RectTransform parent, Vector2 centre, float width)
// RVA 0x2F413C8-0x2F415A8
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__Dashes(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12)
{
  float v18; // s12
  double v19; // d11
  __int64 result; // x0
  double v21; // d0
  double v22; // d0
  double v23; // d1
  double v24; // d1
  int v25; // w22
  int v27; // w23
  int v28; // w26
  float v29; // s9
  __int64 v30; // x0
  __int64 v31; // x21

  if ( (byte_6E346A5[342] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo);
    ((void (__fastcall *)(_QWORD **))unk_2D83938)(&StringLiteral_Dash);
    byte_6E346A5[342] = 1;
  }
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v18 = a5 / 22.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v19 = v18;
  result = ((__int64 (__fastcall *)(double *, double))modf)(&a12, v18);
  if ( v18 >= 0.0 )
  {
    if ( v21 != 0.5 )
    {
      v22 = floor(v19 + 0.5);
      goto LABEL_17;
    }
    v23 = 1.0;
    v22 = a12;
  }
  else
  {
    if ( v21 != -0.5 )
    {
      v22 = ceil(v19 + -0.5);
      goto LABEL_17;
    }
    v22 = a12;
    v23 = -1.0;
  }
  v24 = v22 + v23;
  if ( ((__int64)v22 & 1) != 0 )
    v22 = v24;
LABEL_17:
  v25 = (int)v22;
  if ( v22 != INFINITY && v25 >= 1 )
  {
    v27 = 0;
    v28 = 0;
    v29 = (float)(a3 + (float)(a5 * -0.5)) + 11.0;
    do
    {
      v30 = M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo;
      v31 = *(_QWORD *)(a1 + 64);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v30 = M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo;
      }
      result = GrahamVR_Networking_GrahamVRLauncherUpdates__Img(
                 a1,
                 a2,
                 StringLiteral_Dash,
                 v31,
                 0,
                 0,
                 **(float **)(v30 + 184),
                 *(float *)(*(_QWORD *)(v30 + 184) + 4LL),
                 *(float *)(*(_QWORD *)(v30 + 184) + 8LL),
                 *(float *)(*(_QWORD *)(v30 + 184) + 12LL),
                 v29 + (float)v27,
                 a4,
                 13.0,
                 2.0);
      ++v28;
      v27 += 22;
    }
    while ( v28 < v25 );
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: public void Open(int i)
// RVA 0x2F415A8-0x2F418C4
float __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__Open(_QWORD *a1, unsigned int a2, float result)
{
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0
  _QWORD *v9; // x20
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x21
  __int64 v14; // x22
  float v15; // s0
  __int64 v16; // x0
  float v17; // s8
  __int64 v18; // x21
  long double v19; // q0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x21
  float v23; // s0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x21
  _QWORD *v28; // x20
  __int64 v29; // x22
  __int64 v30; // t1
  char v31; // w0
  _QWORD *v32; // x8
  __int64 v33; // x20
  __int64 v34; // x21
  char v35; // w0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  float v39; // s0

  if ( (byte_6E346A5[335] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncherUpdates_Post__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncherUpdates_Post__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[335] = 1;
  }
  if ( (a2 & 0x80000000) == 0 )
  {
    v5 = a1[4];
    if ( v5 != 0 )
    {
      if ( *(_DWORD *)(v5 + 24) <= (signed int)a2 )
        return result;
      v6 = a1[13];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
        return result;
      v7 = a1[4];
      if ( v7 != 0 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               v7,
               a2,
               M_Method_System_Collections_Generic_List_GrahamVRLauncherUpdates_Post__get_Item__);
        if ( v8 != 0 )
        {
          v9 = (_QWORD *)v8;
          v10 = *(_QWORD *)(v8 + 16);
          if ( v10 != 0 )
          {
            v11 = a1[14];
            v12 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v10, 0);
            if ( v11 != 0 )
            {
              (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 1368LL))(
                v11,
                v12,
                *(_QWORD *)(*(_QWORD *)v11 + 1376LL));
              v13 = a1[19];
              v14 = v9[2];
              if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v15 = GrahamVR_Networking_GrahamVRLauncherUpdates__TagWidth(v14, 18.0);
              v16 = a1[19];
              if ( v16 != 0 )
              {
                v17 = v15;
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(v16, 0);
                if ( v13 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_RectTransform__set_sizeDelta)(v13, 0, v17);
                  v18 = a1[19];
                  if ( v18 != 0 )
                  {
                    v19 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(
                            a1[19],
                            0);
                    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
                      v18,
                      0,
                      (float)(*(float *)&v19 * 0.5) + -410.0,
                      340.0);
                    v20 = a1[15];
                    if ( v20 != 0 )
                    {
                      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_rectTransform)(v20, 0);
                      if ( a1[19] != 0 )
                      {
                        v22 = v21;
                        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_RectTransform__get_sizeDelta)(a1[19], 0);
                        if ( v22 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
                            v22,
                            0,
                            (float)((float)(v23 + -410.0) + 14.0) + 180.0,
                            340.0);
                          v24 = a1[15];
                          if ( v24 != 0 )
                          {
                            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v24 + 1368LL))(
                              v24,
                              v9[3],
                              *(_QWORD *)(*(_QWORD *)v24 + 1376LL));
                            v25 = a1[16];
                            if ( v25 != 0 )
                            {
                              (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v25 + 1368LL))(
                                v25,
                                v9[4],
                                *(_QWORD *)(*(_QWORD *)v25 + 1376LL));
                              v26 = a1[17];
                              if ( v26 != 0 )
                              {
                                (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 1368LL))(
                                  v26,
                                  v9[6],
                                  *(_QWORD *)(*(_QWORD *)v26 + 1376LL));
                                v27 = a1[18];
                                v30 = v9[5];
                                v28 = v9 + 5;
                                v29 = v30;
                                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                  ((void (*)(void))unk_2D83AB4)();
                                v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                        v29,
                                        0,
                                        0);
                                if ( v27 != 0 )
                                {
                                  v32 = a1 + 9;
                                  if ( (v31 & 1) != 0 )
                                    v32 = v28;
                                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Image__set_sprite)(
                                    v27,
                                    *v32,
                                    0);
                                  v33 = a1[18];
                                  if ( v33 != 0 )
                                  {
                                    v34 = *(_QWORD *)(v33 + 216);
                                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                      ((void (*)(void))unk_2D83AB4)();
                                    v35 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                            v34,
                                            0,
                                            0);
                                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(
                                      v33,
                                      v35 & 1,
                                      0);
                                    v36 = a1[13];
                                    if ( v36 != 0 )
                                    {
                                      v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                              v36,
                                              0);
                                      if ( v37 != 0 )
                                      {
                                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(
                                          v37,
                                          1,
                                          0);
                                        if ( a1[13] != 0 )
                                          JUMPOUT(0x65B59B8);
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
    v38 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncherUpdates__TagWidth(v38, v39);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private static float TagWidth(string tag, float size)
// RVA 0x2F418C4-0x2F41944
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__TagWidth(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x0

  v1 = result;
  if ( (byte_6E346A5[341] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    byte_6E346A5[341] = 1;
  }
  v2 = StringLiteral_;
  if ( v1 != 0 )
    v2 = v1;
  if ( v2 == 0 )
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRLauncherUpdates__get_IsOpen(v3);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: public bool get_IsOpen()
// RVA 0x2F41944-0x2F419D8
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__get_IsOpen(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (byte_6E346A5[337] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[337] = 1;
  }
  v2 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 104);
  if ( v3 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0) != 0 )
    JUMPOUT(0x62F1ADC);
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRLauncherUpdates__Update(v5);
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private void Update()
// RVA 0x2F419D8-0x2F41AC4
__int64 __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates__Update(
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
        __int64 a12)
{
  __int64 result; // x0
  char v14; // w8
  __int64 v15; // x1
  __int64 v16; // x0

  if ( (byte_6E346A5[338] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    byte_6E346A5[338] = 1;
  }
  BYTE4(a12) = 0;
  a9 = 0;
  a10 = 0;
  result = GrahamVR_Networking_GrahamVRLauncherUpdates__get_IsOpen(a1);
  v14 = 0;
  if ( (result & 1) != 0 )
  {
    BYTE4(a12) = 0;
    a9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(5, 0);
    a10 = v15;
    if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a9, 0) & 1) != 0 )
    {
      v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v16 = M_UnityEngine_XR_CommonUsages_TypeInfo;
      }
      ((void (__fastcall *)(__int64 *, _QWORD, char *, _QWORD))UnityEngine_XR_InputDevice__TryGetFeatureValue)(
        &a9,
        *(_QWORD *)(*(_QWORD *)(v16 + 184) + 24LL),
        (char *)&a12 + 4,
        0);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Input__GetKeyDown)(27, 0);
    if ( (result & 1) != 0 )
    {
      v14 = 1;
      BYTE4(a12) = 1;
    }
    else
    {
      v14 = BYTE4(a12);
      if ( BYTE4(a12) == 0 )
        goto LABEL_13;
    }
    if ( *(_BYTE *)(a1 + 160) == 0 )
    {
      result = GrahamVR_Networking_GrahamVRLauncherUpdates__Close(a1);
      v14 = BYTE4(a12);
    }
  }
LABEL_13:
  *(_BYTE *)(a1 + 160) = v14;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: public void .ctor()
// RVA 0x2F41AC4-0x2F41B64
void __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (byte_6E346A5[345] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRLauncherUpdates_Post___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRLauncherUpdates_Post__TypeInfo);
    byte_6E346A5[345] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRLauncherUpdates_Post__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRLauncherUpdates_Post___ctor__);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  *(_QWORD *)(a1 + 88) = 0x3FB333333EC28F5CLL;
  *(_DWORD *)(a1 + 96) = 1066863165;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRLauncherUpdates :: private static void .cctor()
// RVA 0x2F41B64-0x2F41BD8
long double GrahamVR_Networking_GrahamVRLauncherUpdates___cctor()
{
  __int64 v0; // x8

  if ( (byte_6E346A5[346] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo);
    byte_6E346A5[346] = 1;
  }
  *(_OWORD *)*(_QWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 184LL) = unk_1131060;
  v0 = M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo;
  *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Networking_GrahamVRLauncherUpdates_TypeInfo + 184LL) + 16LL) = unk_1130D30;
  *(long double *)(*(_QWORD *)(v0 + 184) + 32LL) = byte_1133AC0;
  return byte_1133AC0;
}


// ===== GrahamVRLauncherUpdates.Post :: public void .ctor()
// RVA 0x2F41BD8-0x2F41C80
void __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates_Post___ctor(_QWORD *a1)
{
  if ( (byte_6E346A5[347] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_19_DEC_2026);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_UPDATE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TUBBY_VR_IS_OUT);
    byte_6E346A5[347] = 1;
  }
  a1[2] = StringLiteral_UPDATE;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 2);
  a1[3] = StringLiteral_19_DEC_2026;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 3);
  a1[4] = StringLiteral_TUBBY_VR_IS_OUT;
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 4);
  JUMPOUT(0x5238978);
}


// ===== GrahamVRLauncherUpdates.<> :: internal void <BuildPanel>b__0()
// RVA 0x2F41C80-0x2F41C9C
void __fastcall GrahamVR_Networking_GrahamVRLauncherUpdates___c__DisplayClass21_0___BuildPanel_b__0(
        __int64 a1,
        float a2,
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
  __int64 v11; // x0

  if ( *(_QWORD *)(a1 + 24) != 0 )
  {
    GrahamVR_Networking_GrahamVRLauncherUpdates__Open(*(_QWORD **)(a1 + 24), *(_DWORD *)(a1 + 16), a2);
  }
  else
  {
    *(&a10 - 2) = v10;
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Networking_GrahamVRLoadingAccount__Start(v11);
  }
}


