// ===== GrahamVR.Scrap.GrahamVRMonsterTracker :: private void Awake()
// RVA 0x3098E14-0x3098F68
__int64 __fastcall GrahamVR_Scrap_GrahamVRMonsterTracker__Awake(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x21
  char v5; // w8
  __int64 v6; // x0
  int v7; // w9
  __int64 Beep; // x21
  __int64 v9; // x8

  if ( (unk_6E350A7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRNetGrabbable___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350A7 = 1;
  }
  *(_QWORD *)(a1 + 152) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            a1,
                            M_Method_UnityEngine_Component_GetComponent_GrahamVRNetGrabbable___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 152);
  v2 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) == 0 )
  {
    v3 = M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo;
    }
    v4 = *(_QWORD *)(*(_QWORD *)(v3 + 184) + 8LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
    v6 = M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo;
    v7 = *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo + 228LL);
    if ( (v5 & 1) != 0 )
    {
      if ( v7 == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v6 = M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo;
      }
      Beep = *(_QWORD *)(*(_QWORD *)(v6 + 184) + 8LL);
    }
    else
    {
      if ( v7 == 0 )
        ((void (*)(void))unk_2D83AB4)();
      Beep = GrahamVR_Scrap_GrahamVRMonsterTracker__MakeBeep();
      v9 = *(_QWORD *)(M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo + 184LL);
      *(_QWORD *)(v9 + 8) = Beep;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 8, Beep);
    }
    *(_QWORD *)(a1 + 112) = Beep;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, Beep);
  }
  return GrahamVR_Scrap_GrahamVRMonsterTracker__BuildTape(a1);
}


// ===== GrahamVR.Scrap.GrahamVRMonsterTracker :: private static AudioClip MakeBeep()
// RVA 0x3098F68-0x30990D8
__int64 GrahamVR_Scrap_GrahamVRMonsterTracker__MakeBeep()
{
  __int64 v0; // x0
  __int64 v1; // x22
  __int64 v2; // x19
  __int64 v3; // x21
  int v4; // w23
  float v5; // s14
  float v6; // s0
  float v7; // s2
  float v8; // s0
  __int64 v9; // x8
  float v10; // s1
  float v11; // s2
  float v12; // s3
  float v13; // s2
  __int64 v14; // x20
  __int64 v16; // x0

  if ( (unk_6E350AB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_TrackerBeep);
    unk_6E350AB = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 3675);
  if ( v0 != 0 )
  {
    v1 = *(unsigned int *)(v0 + 24);
    v2 = v0;
    v3 = 0;
    v4 = 3675;
    do
    {
      if ( v1 == v3 )
      {
        v0 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_18;
      }
      v5 = (float)(int)v3;
      v6 = ((float (__fastcall *)(float))sinf)((float)((float)(int)v3 / 44100.0) * 11058.0);
      v7 = (float)v4;
      v8 = v6 * 0.6;
      v9 = v2 + 4 * v3++;
      --v4;
      v10 = v5 / 200.0;
      v11 = v7 / 1837.5;
      if ( (float)(v5 / 200.0) > 1.0 )
        v10 = 1.0;
      if ( v11 <= 1.0 )
        v12 = v11;
      else
        v12 = 1.0;
      if ( v11 >= 0.0 )
        v13 = v12;
      else
        v13 = 0.0;
      *(float *)(v9 + 32) = v8 * (float)(v10 * v13);
    }
    while ( v3 != 3675 );
    v0 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64, _QWORD, _QWORD))UnityEngine_AudioClip__Create)(
           StringLiteral_TrackerBeep,
           3675,
           1,
           44100,
           0,
           0);
    if ( v0 == 0 )
      goto LABEL_18;
    v14 = v0;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_AudioClip__SetData_0)(v0, v2, 0, 0);
    return v14;
  }
  else
  {
LABEL_18:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
    return GrahamVR_Scrap_GrahamVRMonsterTracker__BuildTape(v16);
  }
}


// ===== GrahamVR.Scrap.GrahamVRMonsterTracker :: private void BuildTape()
// RVA 0x30990D8-0x30997C0
__int64 __fastcall GrahamVR_Scrap_GrahamVRMonsterTracker__BuildTape(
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
  __int64 v11; // x20
  __int64 result; // x0
  __int64 v13; // x0
  float v14; // s3
  float v15; // s8
  float v16; // s9
  float v17; // s10
  float v18; // s11
  unsigned int i; // w24
  unsigned int v20; // w29
  _QWORD **v21; // x0
  __int64 v22; // x8
  __int64 v23; // x21
  __int64 v24; // x22
  __int64 v25; // x0
  __int64 v26; // x8
  _QWORD **v27; // x21
  __int64 v28; // x22
  __int64 v29; // x8
  __int64 v30; // x8
  long double v31; // q1
  long double v32; // q2
  __int64 v33; // x9
  __int64 v34; // x10
  __int64 v35; // x11
  __int64 v36; // x12
  _QWORD *v37; // x0
  long double v38; // q0
  long double v39; // q1
  __int64 v40; // x21
  _QWORD **v41; // x21
  _QWORD **v42; // x21
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x0
  _QWORD *v46; // x0
  __int64 v47; // x21
  __int64 v48; // x1
  __int64 v49; // x2
  __int64 v50; // x8
  __int64 v51; // x9
  __int64 v52; // x10
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0

  if ( (unk_6E350A8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_Image_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_RectTransform__float___Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_ValueTuple_RectTransform__float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tick);
    unk_6E350A8 = 1;
  }
  v11 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
  if ( (result & 1) == 0 )
    return result;
  v13 = *(_QWORD *)(a1 + 32);
  if ( v13 == 0 )
    goto LABEL_71;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_rect)(v13, 0);
  v15 = v14;
  v16 = v14 * 0.06;
  v17 = v14 * 0.3;
  v18 = v14 * 1.6;
  for ( i = 0; i != 24; ++i )
  {
    v20 = i / 3;
    if ( 3 * (i / 3) == i )
    {
      v21 = (_QWORD **)M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v21 = (_QWORD **)M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo;
      }
      v22 = *v21[23];
      if ( v22 == 0 )
        goto LABEL_71;
      if ( v20 >= *(_DWORD *)(v22 + 24) )
        goto LABEL_72;
      v23 = *(_QWORD *)(v22 + 8LL * v20 + 32);
      v24 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
      v11 = M_UnityEngine_RectTransform_var;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
      v21 = (_QWORD **)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v11, 0);
      if ( v24 == 0 )
        goto LABEL_71;
      v11 = (__int64)v21;
      if ( v21 != nullptr )
      {
        v21 = (_QWORD **)((__int64 (__fastcall *)(_QWORD **, _QWORD))unk_2D83AB8)(
                           v21,
                           *(_QWORD *)(*(_QWORD *)v24 + 64LL));
        if ( v21 == nullptr )
          goto LABEL_74;
      }
      if ( *(_DWORD *)(v24 + 24) == 0 )
        goto LABEL_72;
      *(_QWORD *)(v24 + 32) = v11;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v24 + 32, v11);
      v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v11, v23, v24, 0);
      if ( v11 == 0 )
        goto LABEL_71;
      v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v11, 0);
      if ( v25 == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
        v25,
        *(_QWORD *)(a1 + 32),
        0,
        0);
      v21 = (_QWORD **)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                         v11,
                         M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
      v26 = **(_QWORD **)(M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo + 184LL);
      if ( v26 == 0 )
        goto LABEL_71;
      if ( v20 >= *(_DWORD *)(v26 + 24) )
        goto LABEL_72;
      v27 = v21;
      if ( v21 == nullptr )
        goto LABEL_71;
      ((void (__fastcall *)(_QWORD **, _QWORD, _QWORD))(*v21)[171])(v21, *(_QWORD *)(v26 + 8LL * v20 + 32), (*v21)[172]);
      v28 = *(_QWORD *)(a1 + 72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v28, 0) & 1) != 0 )
        ((void (__fastcall *)(_QWORD **, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v27, *(_QWORD *)(a1 + 72), 0);
      v21 = (_QWORD **)M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v21 = (_QWORD **)M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo;
      }
      v29 = *v21[23];
      if ( v29 == 0 )
        goto LABEL_71;
      if ( v20 >= *(_DWORD *)(v29 + 24) )
        goto LABEL_72;
      v30 = *(_QWORD *)(v29 + 8LL * v20 + 32);
      if ( v30 == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(_QWORD **, _QWORD, float))TMPro_TMP_Text__set_fontSize)(
        v27,
        0,
        v15 * flt_112F0A0[*(_DWORD *)(v30 + 16) == 1]);
      ((void (__fastcall *)(_QWORD **, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(v27, 514, 0);
      v33 = 132;
      if ( i == 0 )
        v33 = 148;
      v34 = 128;
      if ( i == 0 )
        v34 = 144;
      v35 = 124;
      if ( i == 0 )
        v35 = 140;
      v36 = 120;
      if ( i == 0 )
        v36 = 136;
      LODWORD(v31) = *(_DWORD *)(a1 + v35);
      LODWORD(v32) = *(_DWORD *)(a1 + v34);
      ((void (__fastcall *)(_QWORD **, _QWORD, float, long double, long double, float))(*v27)[85])(
        v27,
        (*v27)[86],
        *(float *)(a1 + v36),
        v31,
        v32,
        *(float *)(a1 + v33));
      ((void (__fastcall *)(_QWORD **, _QWORD, _QWORD))(*v27)[89])(v27, 0, (*v27)[90]);
      v37 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v11, 0);
      if ( v37 == nullptr )
        goto LABEL_71;
      v11 = (__int64)v37;
      if ( *v37 != M_UnityEngine_RectTransform_TypeInfo )
        goto LABEL_73;
      *(float *)&v38 = v18;
      *(float *)&v39 = v15;
    }
    else
    {
      v11 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 2);
      v40 = M_UnityEngine_RectTransform_var;
      if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
      v21 = (_QWORD **)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v40, 0);
      if ( v11 == 0 )
        goto LABEL_71;
      v41 = v21;
      if ( v21 != nullptr )
      {
        v21 = (_QWORD **)((__int64 (__fastcall *)(_QWORD **, _QWORD))unk_2D83AB8)(
                           v21,
                           *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v21 == nullptr )
          goto LABEL_74;
      }
      if ( *(_DWORD *)(v11 + 24) == 0 )
        goto LABEL_72;
      *(_QWORD *)(v11 + 32) = v41;
      ((void (__fastcall *)(__int64, _QWORD **))unk_2D838E4)(v11 + 32, v41);
      v21 = (_QWORD **)((__int64 (__fastcall *)(_QWORD, _QWORD))System_Type__GetTypeFromHandle)(
                         M_UnityEngine_UI_Image_var,
                         0);
      v42 = v21;
      if ( v21 != nullptr )
      {
        v21 = (_QWORD **)((__int64 (__fastcall *)(_QWORD **, _QWORD))unk_2D83AB8)(
                           v21,
                           *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v21 == nullptr )
          goto LABEL_74;
      }
      if ( (*(_DWORD *)(v11 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_72;
      *(_QWORD *)(v11 + 40) = v42;
      ((void (__fastcall *)(__int64, _QWORD **))unk_2D838E4)(v11 + 40, v42);
      v43 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
        v43,
        StringLiteral_Tick,
        v11,
        0);
      if ( v43 == 0 )
        goto LABEL_71;
      v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v43, 0);
      if ( v44 == 0 )
        goto LABEL_71;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
        v44,
        *(_QWORD *)(a1 + 32),
        0,
        0);
      v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
              v43,
              M_Method_UnityEngine_GameObject_GetComponent_Image___);
      if ( v45 == 0 )
        goto LABEL_71;
      v11 = v45;
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v45 + 680LL))(
        v45,
        *(_QWORD *)(*(_QWORD *)v45 + 688LL),
        *(float *)(a1 + 120),
        *(float *)(a1 + 124),
        *(float *)(a1 + 128),
        0.55);
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 712LL))(
        v11,
        0,
        *(_QWORD *)(*(_QWORD *)v11 + 720LL));
      v46 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v43, 0);
      if ( v46 == nullptr )
        goto LABEL_71;
      v11 = (__int64)v46;
      if ( *v46 != M_UnityEngine_RectTransform_TypeInfo )
        goto LABEL_73;
      *(float *)&v38 = v16;
      *(float *)&v39 = v17;
    }
    ((void (__fastcall *)(long double, long double))UnityEngine_RectTransform__set_sizeDelta)(v38, v39);
    v47 = *(_QWORD *)(a1 + 184);
    a9 = 0;
    a10 = 0;
    ((void (__fastcall *)(__int64 *, __int64, _QWORD, float))System_ValueTuple_object__float____ctor)(
      &a9,
      v11,
      M_Method_System_ValueTuple_RectTransform__float___ctor__,
      (float)(int)i * 15.0);
    if ( v47 == 0 )
      goto LABEL_71;
    v48 = a9;
    v49 = a10;
    v50 = *(_QWORD *)(v47 + 16);
    v51 = M_Method_System_Collections_Generic_List_ValueTuple_RectTransform__float___Add__;
    ++*(_DWORD *)(v47 + 28);
    if ( v50 == 0 )
      goto LABEL_71;
    v52 = *(int *)(v47 + 24);
    if ( (unsigned int)v52 >= *(_DWORD *)(v50 + 24) )
    {
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__float____AddWithResize)(
        v47,
        v48,
        v49,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 32) + 192LL) + 112LL));
    }
    else
    {
      v53 = v50 + 16 * v52;
      *(_DWORD *)(v47 + 24) = v52 + 1;
      *(_QWORD *)(v53 + 32) = v48;
      *(_QWORD *)(v53 + 40) = v49;
      ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v53 + 32, 0);
    }
  }
  v11 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
  if ( (result & 1) != 0 )
  {
    v54 = *(_QWORD *)(a1 + 40);
    if ( v54 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__SetAsLastSibling)(v54, 0);
LABEL_71:
    v21 = (_QWORD **)((__int64 (*)(void))unk_2D83BE0)();
LABEL_72:
    ((void (__fastcall *)(_QWORD **))unk_2D83BE8)(v21);
LABEL_73:
    v21 = (_QWORD **)((__int64 (__fastcall *)(__int64))unk_2D83F60)(v11);
LABEL_74:
    v55 = ((__int64 (__fastcall *)(_QWORD **))unk_2D83C04)(v21);
    v56 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v55, 0);
    return GrahamVR_Scrap_GrahamVRMonsterTracker__Update(v56);
  }
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRMonsterTracker :: private void Update()
// RVA 0x30997C0-0x309A70C
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Scrap_GrahamVRMonsterTracker__Update(
        __int64 a1,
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
        __int64 a17,
        double a18,
        __int128 *a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int128 a23,
        __int128 a24,
        __int64 a25,
        __int64 a26)
{
  _QWORD *v18; // x22
  float v19; // s14
  float v20; // s15
  __int64 v22; // x20
  __int64 v23; // x0
  float v24; // s13
  float v25; // s1
  float v26; // s9
  float v27; // s2
  float v28; // s10
  float *v29; // x8
  float v30; // s11
  float v31; // s12
  float v32; // s8
  float v33; // s0
  float v34; // s1
  long double v35; // q0
  long double v36; // q1
  long double v37; // q2
  float v38; // s11
  float v39; // s13
  float v40; // s12
  float *v41; // x8
  float v42; // s8
  float v43; // s15
  float v44; // s14
  float v45; // s2
  float v46; // s3
  float v47; // s1
  float v48; // s4
  float v49; // s3
  float v50; // s4
  bool v51; // cc
  float v52; // s3
  __int64 v53; // x21
  float v54; // s2
  __int128 v55; // q0
  float v56; // s1
  __int64 v57; // x21
  float v58; // s0
  float v59; // s0
  float v60; // s10
  float v61; // s12
  __int64 v62; // x0
  float v63; // s11
  float v64; // s12
  __int64 v65; // x0
  __int64 v66; // x21
  __int64 v67; // x21
  double v68; // d8
  double v69; // d0
  double v70; // d0
  double v71; // d1
  double v72; // d1
  int v73; // w9
  __int64 v74; // x8
  __int64 v75; // x26
  float v76; // s9
  double v77; // d8
  double v78; // d0
  double v79; // d0
  double v80; // d1
  double v81; // d1
  int v82; // w8
  float v83; // s8
  float v84; // s0
  __int64 v85; // x0
  __int64 v86; // x21
  float v87; // s4
  float v88; // s0
  float v89; // s2
  float v90; // s0
  float v91; // s10
  float v92; // s8
  float v93; // s9
  float v94; // s0
  float v95; // s1
  float v96; // s0
  float v97; // s0
  float v98; // s8
  float v99; // s1
  float v100; // s9
  float v101; // s2
  float v102; // s10
  float v103; // s11
  float v104; // s1
  float v105; // s12
  float v106; // s2
  float v107; // s13
  float v108; // s8
  float v109; // s1
  float v110; // s10
  float v111; // s0
  float v112; // s1
  float v113; // s0
  float v114; // s2
  float v115; // s0
  float v116; // s0
  float v117; // s0
  float v118; // s8
  float v119; // s0
  float v120; // s1
  float v121; // s0
  float v122; // s9
  _QWORD *v123; // x8
  float v124; // s8
  float v125; // s9
  float v126; // s10
  float v127; // s0
  long double v128; // q0
  __int64 v129; // x20
  __int64 v130; // x0
  double v131; // d8
  double v132; // d0
  double v133; // d0
  double v134; // d1
  double v135; // d1
  int v136; // w8
  __int64 v137; // x8
  float v138; // s1
  float v139; // s0
  float v140; // s1
  float v141; // s8
  float v142; // s0
  __int64 v143; // x0
  __int64 v144; // x20
  float v145; // s1
  float v146; // s2
  float v147; // s2
  float v148; // s1
  float v149; // s0
  __int64 v150; // x0
  __int64 v151; // x21
  int v152; // w1
  double v153; // x21
  __int64 v154; // x0
  __int64 v155; // x0
  float v156; // [xsp+4h] [xbp+4h]

  if ( (unk_6E350A9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_RectTransform__float___Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_RectTransform__float___MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_RectTransform__float___get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_RectTransform__float___GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_AHEAD);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TURN_RIGHT__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HDG_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral___TURN_LEFT);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NO_SIGNAL);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____M);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____120);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__M);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_0_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_000);
    unk_6E350A9 = 1;
  }
  HIDWORD(a26) = 0;
  a24 = 0u;
  a23 = 0u;
  HIDWORD(a22) = 0;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a1 + 168) )
  {
    *(float *)(a1 + 168) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 0.25;
    *(_QWORD *)(a1 + 160) = GrahamVR_Scrap_GrahamVRMonsterTracker__FindNearest(a1);
    ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 160);
  }
  v22 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  LOBYTE(v22) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0);
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v23 != 0 )
  {
    v24 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v23, 0);
    v26 = v25;
    v28 = v27;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v18 = (_QWORD *)&unk_6E34000;
    v29 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v31 = v29[6];
    v30 = v29[7];
    v32 = v29[8];
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    v33 = (float)(v32 * v32) + (float)((float)(v31 * v31) + (float)(v30 * v30));
    if ( v33 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v34 = (float)(v28 * v32) + (float)((float)(v24 * v31) + (float)(v26 * v30));
      v24 = v24 - (float)((float)(v31 * v34) / v33);
      v26 = v26 - (float)((float)(v30 * v34) / v33);
      v28 = v28 - (float)((float)(v32 * v34) / v33);
    }
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v23 != 0 )
    {
      v156 = v24;
      v38 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v23, 0);
      v39 = *(float *)&v36;
      v40 = *(float *)&v37;
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      v41 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v42 = v41[6];
      v43 = v41[7];
      v44 = v41[8];
      if ( byte_6E346A5[1] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[1] = 1;
      }
      v45 = -v40;
      v46 = (float)(v44 * v44) + (float)((float)(v42 * v42) + (float)(v43 * v43));
      *(float *)&v35 = -v38;
      v47 = -v39;
      if ( v46 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
      {
        v48 = (float)((float)(v43 * v47) - (float)(v38 * v42)) - (float)(v40 * v44);
        *(float *)&v35 = *(float *)&v35 - (float)((float)(v42 * v48) / v46);
        v47 = v47 - (float)((float)(v43 * v48) / v46);
        v45 = v45 - (float)((float)(v44 * v48) / v46);
      }
      v20 = 0.0;
      v49 = (float)((float)(v156 * v156) + (float)(v26 * v26)) + (float)(v28 * v28);
      v50 = (float)((float)(*(float *)&v35 * *(float *)&v35) + (float)(v47 * v47)) + (float)(v45 * v45);
      v51 = v49 <= v50;
      if ( v49 <= v50 )
      {
        v52 = v47;
      }
      else
      {
        *(float *)&v35 = v156;
        v52 = v26;
      }
      if ( v51 )
        *(float *)&v36 = v45;
      else
        *(float *)&v36 = v28;
      *(float *)&v37 = (float)(*(float *)&v36 * *(float *)&v36)
                     + (float)((float)(*(float *)&v35 * *(float *)&v35) + (float)(v52 * v52));
      if ( *(float *)&v37 > 0.0001 )
      {
        *(float *)&v35 = ((float (*)(void))atan2f)();
        LODWORD(v36) = 1135869952;
        *(float *)&v35 = (float)(*(float *)&v35 * 57.296)
                       - (float)(floorf((float)(*(float *)&v35 * 57.296) / 360.0) * 360.0);
        *(_QWORD *)&v37 = 0;
        if ( *(float *)&v35 <= 360.0 )
          *(float *)&v36 = *(float *)&v35;
        if ( *(float *)&v35 >= 0.0 )
          v20 = *(float *)&v36;
        else
          v20 = 0.0;
      }
      v53 = *(_QWORD *)(a1 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        v35 = ((long double (__fastcall *)(long double, long double, long double))unk_2D83AB4)(v35, v36, v37);
      v19 = 0.0;
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, long double, long double, long double))UnityEngine_Object__op_Implicit)(
              v53,
              0,
              v35,
              v36,
              v37)
          & 1) != 0 )
      {
        v23 = *(_QWORD *)(a1 + 32);
        if ( v23 == 0 )
          goto LABEL_231;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_rect)(v23, 0);
        v19 = v54 / *(float *)(a1 + 80);
      }
      v23 = *(_QWORD *)(a1 + 184);
      if ( v23 != 0 )
      {
        v18 = &M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_RectTransform__float___Dispose__;
        ((void (__fastcall *)(double *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__float____GetEnumerator)(
          &a18,
          v23,
          M_Method_System_Collections_Generic_List_ValueTuple_RectTransform__float___GetEnumerator__);
        v55 = *(_OWORD *)&a18;
        a18 = 0.0;
        a19 = &a23;
        a23 = v55;
        a24 = *(_OWORD *)&a20;
        while ( 1 )
        {
          if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__float____MoveNext)(
                  &a23,
                  M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_RectTransform__float___MoveNext__)
              & 1) == 0 )
          {
            ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__float____Dispose)(
              &a23,
              M_Method_System_Collections_Generic_List_Enumerator_ValueTuple_RectTransform__float___Dispose__);
            goto LABEL_57;
          }
          v56 = 360.0;
          v57 = a24;
          v58 = (float)(*((float *)&a24 + 2) - v20)
              + (float)(floorf((float)(*((float *)&a24 + 2) - v20) / 360.0) * -360.0);
          if ( v58 <= 360.0 )
            v56 = v58;
          v59 = v58 >= 0.0 ? v56 : 0.0;
          v60 = v59 <= 180.0 ? v59 : v59 + -360.0;
          if ( (_QWORD)a24 == 0 )
            break;
          v61 = *(float *)(a1 + 80);
          v62 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(a24, 0);
          if ( v62 == 0 )
            goto LABEL_229;
          v63 = fabsf(v60);
          v64 = v61 * 0.5;
          if ( (((v63 < v64)
               ^ (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v62, 0))
              & 1) != 0 )
          {
            v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v57, 0);
            if ( v65 == 0 )
              goto LABEL_230;
            ((void (*)(void))UnityEngine_GameObject__SetActive)();
          }
          if ( v63 < v64 )
            ((void (__fastcall *)(__int64, _QWORD, float, double))UnityEngine_RectTransform__set_anchoredPosition)(
              v57,
              0,
              v19 * v60,
              0.0);
        }
        v62 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_229:
        v65 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v62);
LABEL_230:
        v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v65);
        goto LABEL_231;
      }
    }
  }
  while ( 1 )
  {
LABEL_231:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
    do
    {
      v150 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v23);
      v151 = v150;
      if ( v152 != 1 )
        goto LABEL_235;
      v153 = *(double *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v150);
      a18 = v153;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_ValueTuple_object__float____Dispose)(
        a19,
        *v18);
      if ( v153 != 0.0 )
      {
        v151 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD8)(*(_QWORD *)&v153);
LABEL_235:
        ((void (__fastcall *)(double *))unk_296CF24)(&a18);
        v154 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v151);
        v155 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v154);
        GrahamVR_Scrap_GrahamVRMonsterTracker__FindNearest(v155);
        return;
      }
LABEL_57:
      v66 = *(_QWORD *)(a1 + 48);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v66, 0) & 1) == 0 )
        goto LABEL_100;
      v67 = *(_QWORD *)(a1 + 48);
      if ( byte_6E346A5[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E346A5[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v68 = v20;
      ((void (__fastcall *)(double *, double))modf)(&a18, v20);
      if ( v20 >= 0.0 )
      {
        if ( v69 != 0.5 )
        {
          v70 = floor(v68 + 0.5);
          goto LABEL_74;
        }
        v71 = 1.0;
        v70 = a18;
      }
      else
      {
        if ( v69 != -0.5 )
        {
          v70 = ceil(v68 + -0.5);
          goto LABEL_74;
        }
        v70 = a18;
        v71 = -1.0;
      }
      v72 = v70 + v71;
      if ( ((__int64)v70 & 1) != 0 )
        v70 = v72;
LABEL_74:
      v73 = (int)v70;
      if ( v70 == INFINITY )
        v73 = 0x80000000;
      HIDWORD(a22) = v73;
      v18 = (_QWORD *)((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Int32__ToString_0)(
                        (char *)&a22 + 4,
                        StringLiteral_000,
                        0);
      v74 = M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo + 228LL) == 0 )
      {
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo);
        v74 = M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo;
      }
      v75 = **(_QWORD **)(v74 + 184);
      if ( byte_6E346A5[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E346A5[0] = 1;
      }
      v76 = v20 / 45.0;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v77 = v76;
      v23 = ((__int64 (__fastcall *)(double *, double))modf)(&a18, v76);
      if ( v76 >= 0.0 )
      {
        if ( v78 != 0.5 )
        {
          v79 = floor(v77 + 0.5);
          goto LABEL_92;
        }
        v80 = 1.0;
        v79 = a18;
      }
      else
      {
        if ( v78 != -0.5 )
        {
          v79 = ceil(v77 + -0.5);
          goto LABEL_92;
        }
        v79 = a18;
        v80 = -1.0;
      }
      v81 = v79 + v80;
      if ( ((__int64)v79 & 1) != 0 )
        v79 = v81;
LABEL_92:
      if ( v75 == 0 )
        goto LABEL_231;
      v82 = (int)v79 & 7;
      if ( (int)v79 <= 0 )
        v82 = -(-(int)v79 & 7);
      if ( v79 == INFINITY )
        v82 = 0;
    }
    while ( (unsigned int)v82 >= *(_DWORD *)(v75 + 24) );
    v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD *, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
            StringLiteral_HDG_,
            v18,
            StringLiteral____120,
            *(_QWORD *)(v75 + 8LL * v82 + 32),
            0);
    if ( v67 == 0 )
      continue;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v67 + 1368LL))(
      v67,
      v23,
      *(_QWORD *)(*(_QWORD *)v67 + 1376LL));
LABEL_100:
    v83 = *(float *)(a1 + 176);
    v84 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    v85 = M_UnityEngine_Object_TypeInfo;
    v86 = *(_QWORD *)(a1 + 64);
    v87 = v84 * 4.0;
    v88 = -(float)(v84 * 4.0);
    v89 = vabds_f32(0.0, v83);
    if ( (float)(0.0 - v83) >= 0.0 )
      v88 = v87;
    v90 = v83 + v88;
    if ( v89 <= v87 )
      v90 = 0.0;
    *(float *)(a1 + 176) = v90;
    if ( *(_DWORD *)(v85 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v86, 0) & 1) != 0 )
    {
      if ( (v22 & 1) != 0 )
      {
        v91 = *(float *)(a1 + 144);
        v92 = *(float *)(a1 + 136);
        v93 = *(float *)(a1 + 140);
        v94 = *(float *)(a1 + 176) * 0.75;
        v95 = 0.25;
      }
      else
      {
        v92 = *(float *)(a1 + 120);
        v93 = *(float *)(a1 + 124);
        v91 = *(float *)(a1 + 128);
        v96 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        v97 = ((float (__fastcall *)(float))sinf)(v96 + v96);
        v95 = 0.15;
        v94 = fabsf(v97) * 0.15;
      }
      v23 = *(_QWORD *)(a1 + 64);
      if ( v23 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v23 + 680LL))(
          v23,
          *(_QWORD *)(*(_QWORD *)v23 + 688LL),
          v92,
          v93,
          v91,
          v94 + v95);
        goto LABEL_112;
      }
      continue;
    }
LABEL_112:
    if ( (v22 & 1) == 0 )
    {
      v22 = *(_QWORD *)(a1 + 56);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) == 0 )
        goto LABEL_157;
      v23 = *(_QWORD *)(a1 + 56);
      if ( v23 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 1368LL))(
          v23,
          StringLiteral_NO_SIGNAL,
          *(_QWORD *)(*(_QWORD *)v23 + 1376LL));
        v124 = *(float *)(a1 + 120);
        v125 = *(float *)(a1 + 124);
        v22 = *(_QWORD *)(a1 + 56);
        v126 = *(float *)(a1 + 128);
        v23 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        if ( v22 != 0 )
        {
          v128 = ((long double (__fastcall *)(__int64, float))sinf)(v23, v127 * 2.5);
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v22 + 680LL))(
            v22,
            *(_QWORD *)(*(_QWORD *)v22 + 688LL),
            v124,
            v125,
            v126,
            (float)(fabsf(*(float *)&v128) * 0.5) + 0.5);
LABEL_157:
          v22 = *(_QWORD *)(a1 + 88);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
          {
            v23 = *(_QWORD *)(a1 + 88);
            if ( v23 == 0 )
              continue;
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 1368LL))(
              v23,
              StringLiteral_____M,
              *(_QWORD *)(*(_QWORD *)v23 + 1376LL));
          }
          v22 = *(_QWORD *)(a1 + 40);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
          {
            v23 = *(_QWORD *)(a1 + 40);
            if ( v23 != 0 )
            {
              v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v23, 0);
              if ( v23 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v23, 0, 0);
                return;
              }
            }
            continue;
          }
          return;
        }
      }
      continue;
    }
    v23 = *(_QWORD *)(a1 + 160);
    if ( v23 != 0 )
    {
      v98 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
      v100 = v99;
      v102 = v101;
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v23 != 0 )
        break;
    }
  }
  v103 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
  v105 = v104;
  v107 = v106;
  if ( byte_6E343E2[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343E2[0] = 1;
  }
  v108 = v98 - v103;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v109 = v102 - v107;
  v110 = sqrtf(
           (float)((float)(v102 - v107) * (float)(v102 - v107))
         + (float)((float)(v108 * v108) + (float)((float)(v100 - v105) * (float)(v100 - v105))));
  *((float *)&a26 + 1) = v110;
  v111 = ((float (__fastcall *)(float, float))atan2f)(v108, v109);
  v22 = *(_QWORD *)(a1 + 40);
  v112 = 360.0;
  v113 = (float)(v111 * 57.296) + (float)(floorf((float)(v111 * 57.296) / 360.0) * -360.0);
  if ( v113 <= 360.0 )
    v114 = v113;
  else
    v114 = 360.0;
  if ( v113 >= 0.0 )
    v115 = v114;
  else
    v115 = 0.0;
  v116 = (float)(v115 - v20) + (float)(floorf((float)(v115 - v20) / 360.0) * -360.0);
  if ( v116 <= 360.0 )
    v112 = v116;
  if ( v116 >= 0.0 )
    v117 = v112;
  else
    v117 = 0.0;
  if ( v117 <= 180.0 )
    v118 = v117;
  else
    v118 = v117 + -360.0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 40);
    if ( v23 != 0 )
    {
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v23, 0);
      if ( v23 != 0 )
      {
        v23 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v23, 1, 0);
        v22 = *(_QWORD *)(a1 + 40);
        if ( v22 != 0 )
        {
          v119 = *(float *)(a1 + 80) * 0.5;
          v120 = v119 * 0.94;
          v121 = v119 * -0.94;
          if ( v118 <= v120 )
            v120 = v118;
          if ( v118 >= v121 )
            v122 = v120;
          else
            v122 = v121;
          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_RectTransform__get_anchoredPosition)(
            *(_QWORD *)(a1 + 40),
            0);
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_RectTransform__set_anchoredPosition)(
            v22,
            0,
            v19 * v122);
          goto LABEL_145;
        }
      }
    }
    goto LABEL_231;
  }
LABEL_145:
  v22 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 56);
    if ( v23 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v23 + 680LL))(
        v23,
        *(_QWORD *)(*(_QWORD *)v23 + 688LL),
        *(float *)(a1 + 136),
        *(float *)(a1 + 140),
        *(float *)(a1 + 144),
        *(float *)(a1 + 148));
      v23 = *(_QWORD *)(a1 + 56);
      if ( fabsf(v118) >= 12.0 )
        v123 = v118 <= 0.0 ? &StringLiteral___TURN_LEFT : &StringLiteral_TURN_RIGHT__;
      else
        v123 = &StringLiteral_AHEAD;
      if ( v23 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v23 + 1368LL))(
          v23,
          *v123,
          *(_QWORD *)(*(_QWORD *)v23 + 1376LL));
        goto LABEL_173;
      }
    }
    goto LABEL_231;
  }
LABEL_173:
  v129 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v129, 0) & 1) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 88);
    if ( v110 < 100.0 )
    {
      v130 = ((__int64 (__fastcall *)(char *, _QWORD, _QWORD))System_Single__ToString_1)(
               (char *)&a26 + 4,
               StringLiteral_0_0,
               0);
      goto LABEL_196;
    }
    v18 = (_QWORD *)&unk_6E34000;
    if ( byte_6E346A5[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E346A5[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v131 = v110;
    ((void (__fastcall *)(double *, double))modf)(&a18, v110);
    if ( v110 >= 0.0 )
    {
      if ( v132 == 0.5 )
      {
        v134 = 1.0;
        v133 = a18;
        goto LABEL_187;
      }
      v133 = floor(v131 + 0.5);
    }
    else if ( v132 == -0.5 )
    {
      v133 = a18;
      v134 = -1.0;
LABEL_187:
      v135 = v133 + v134;
      if ( ((__int64)v133 & 1) != 0 )
        v133 = v135;
    }
    else
    {
      v133 = ceil(v131 + -0.5);
    }
    if ( v133 == INFINITY )
      v136 = 0x80000000;
    else
      v136 = (int)v133;
    HIDWORD(a22) = v136;
    v130 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a22 + 4, 0);
LABEL_196:
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v130, StringLiteral__M, 0);
    if ( v22 == 0 )
      goto LABEL_231;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 1368LL))(
      v22,
      v23,
      *(_QWORD *)(*(_QWORD *)v22 + 1376LL));
  }
  v22 = *(_QWORD *)(a1 + 152);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0);
  if ( (v23 & 1) != 0 )
  {
    v137 = *(_QWORD *)(a1 + 152);
    if ( v137 == 0 )
      goto LABEL_231;
    if ( *(_BYTE *)(v137 + 56) != 0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(a1 + 172) )
    {
      v138 = *(float *)(a1 + 96);
      v139 = *((float *)&a26 + 1) / v138;
      if ( (float)(*((float *)&a26 + 1) / v138) <= 1.0 )
        v140 = *((float *)&a26 + 1) / v138;
      else
        v140 = 1.0;
      if ( v139 >= 0.0 )
        v141 = v140;
      else
        v141 = 0.0;
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v143 = M_UnityEngine_Object_TypeInfo;
      v144 = *(_QWORD *)(a1 + 104);
      v145 = (float)(v141 * 0.4) + (float)((float)(v141 * v141) * 0.6);
      if ( v145 <= 1.0 )
        v146 = (float)(v141 * 0.4) + (float)((float)(v141 * v141) * 0.6);
      else
        v146 = 1.0;
      *(_DWORD *)(a1 + 176) = 1065353216;
      v147 = (float)(v146 * 1.42) + 0.08;
      if ( v145 >= 0.0 )
        v148 = v147;
      else
        v148 = 0.08;
      *(float *)(a1 + 172) = v142 + v148;
      if ( *(_DWORD *)(v143 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v144, 0) & 1) != 0 )
      {
        v22 = *(_QWORD *)(a1 + 112);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
        {
          v23 = *(_QWORD *)(a1 + 104);
          if ( v23 != 0 )
          {
            v149 = 0.0;
            if ( v141 >= 0.0 )
              v149 = v141;
            ((void (__fastcall *)(float))UnityEngine_AudioSource__set_pitch)((float)(v149 * -0.7) + 1.6);
            v23 = *(_QWORD *)(a1 + 104);
            if ( v23 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD, float))UnityEngine_AudioSource__PlayOneShot_0)(
                v23,
                *(_QWORD *)(a1 + 112),
                0,
                0.55);
              return;
            }
          }
          goto LABEL_231;
        }
      }
    }
  }
}


// ===== GrahamVR.Scrap.GrahamVRMonsterTracker :: private Transform FindNearest()
// RVA 0x309A70C-0x309A900
__int64 __fastcall GrahamVR_Scrap_GrahamVRMonsterTracker__FindNearest(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x21
  unsigned __int64 v6; // x23
  float v7; // s11
  __int64 v8; // x22
  __int64 v9; // x0
  float v10; // s8
  float v11; // s1
  float v12; // s9
  float v13; // s2
  float v14; // s10
  __int64 v15; // x0
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s8
  __int64 v20; // x0
  int v21; // w1
  _QWORD **v22; // x19
  __int64 v23; // x0
  __int64 v25; // x0
  __int64 v26; // x0

  if ( (unk_6E350AA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Monster);
    unk_6E350AA = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__FindGameObjectsWithTag)(
         StringLiteral_Monster,
         0);
  v3 = v2;
  if ( v2 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 24);
    if ( (int)v4 < 1 )
      return 0;
    v5 = 0;
    v6 = 0;
    v7 = *(float *)(a1 + 96) * *(float *)(a1 + 96);
    while ( v6 < (unsigned int)v4 )
    {
      v8 = *(_QWORD *)(v3 + 32 + 8 * v6);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0);
      if ( (v2 & 1) != 0 )
      {
        if ( v8 == 0 )
          goto LABEL_18;
        v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v8, 0);
        if ( (v2 & 1) != 0 )
        {
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
          if ( v9 == 0 )
            goto LABEL_18;
          v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
          v12 = v11;
          v14 = v13;
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v15 == 0 )
            goto LABEL_18;
          v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
          v19 = (float)((float)(v14 - v18) * (float)(v14 - v18))
              + (float)((float)((float)(v10 - v16) * (float)(v10 - v16))
                      + (float)((float)(v12 - v17) * (float)(v12 - v17)));
          if ( v19 < v7 )
          {
            v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
            v7 = v19;
            v5 = v2;
          }
        }
      }
      LODWORD(v4) = *(_DWORD *)(v3 + 24);
      if ( (__int64)++v6 >= (int)v4 )
        return v5;
    }
  }
  else
  {
LABEL_18:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  if ( v21 != 1 )
  {
    v25 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
    v26 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v25);
    return GrahamVR_Scrap_GrahamVRMonsterTracker___ctor(v26);
  }
  v22 = (_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v20);
  v23 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_UnityEngine_UnityException_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83FE8)(v23, **v22) & 1) == 0 )
  {
    *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_allocate_exception)(8) = *v22;
    ((void (__noreturn *)(void))__cxa_throw)();
  }
  ((void (*)(void))__cxa_end_catch)();
  return 0;
}


// ===== GrahamVR.Scrap.GrahamVRMonsterTracker :: public void .ctor()
// RVA 0x309A900-0x309A9B0
void __fastcall GrahamVR_Scrap_GrahamVRMonsterTracker___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E350AC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_ValueTuple_RectTransform__float____ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_ValueTuple_RectTransform__float___TypeInfo);
    unk_6E350AC = 1;
  }
  v2 = M_System_Collections_Generic_List_ValueTuple_RectTransform__float___TypeInfo;
  *(_DWORD *)(a1 + 80) = 1123024896;
  *(_DWORD *)(a1 + 96) = 1125515264;
  *(_OWORD *)(a1 + 120) = unk_1134770;
  *(_OWORD *)(a1 + 136) = unk_1133100;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_ValueTuple_object__float_____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_ValueTuple_RectTransform__float____ctor__);
  *(_QWORD *)(a1 + 184) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v3);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Scrap.GrahamVRMonsterTracker :: private static void .cctor()
// RVA 0x309A9B0-0x309ABCC
__int64 GrahamVR_Scrap_GrahamVRMonsterTracker___cctor()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0

  if ( (unk_6E350AD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_S);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SW);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_W);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_E);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NW);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NE);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N);
    unk_6E350AD = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 8);
  if ( v0 != 0 )
  {
    v1 = v0;
    if ( *(_DWORD *)(v0 + 24) != 0 )
    {
      *(_QWORD *)(v0 + 32) = StringLiteral_N;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v0 + 32);
      if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v1 + 40) = StringLiteral_NE;
        ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 40);
        if ( *(_DWORD *)(v1 + 24) > 2u )
        {
          *(_QWORD *)(v1 + 48) = StringLiteral_E;
          ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 48);
          if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFFC) != 0 )
          {
            *(_QWORD *)(v1 + 56) = StringLiteral_SE;
            ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 56);
            if ( *(_DWORD *)(v1 + 24) > 4u )
            {
              *(_QWORD *)(v1 + 64) = StringLiteral_S;
              ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 64);
              if ( *(_DWORD *)(v1 + 24) > 5u )
              {
                *(_QWORD *)(v1 + 72) = StringLiteral_SW;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 72);
                if ( *(_DWORD *)(v1 + 24) > 6u )
                {
                  *(_QWORD *)(v1 + 80) = StringLiteral_W;
                  ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 80);
                  if ( (*(_DWORD *)(v1 + 24) & 0xFFFFFFF8) != 0 )
                  {
                    *(_QWORD *)(v1 + 88) = StringLiteral_NW;
                    ((void (__fastcall *)(__int64))unk_2D838E4)(v1 + 88);
                    **(_QWORD **)(M_GrahamVR_Scrap_GrahamVRMonsterTracker_TypeInfo + 184LL) = v1;
                    JUMPOUT(0x2D838E4);
                  }
                }
              }
            }
          }
        }
      }
    }
    v0 = ((__int64 (*)(void))unk_2D83BE8)();
  }
  v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v0);
  return GrahamVR_Scrap_GrahamVRNetGrabbable__add_Grabbed(v2);
}


