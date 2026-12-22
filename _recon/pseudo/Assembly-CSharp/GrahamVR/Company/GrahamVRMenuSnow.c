// ===== GrahamVR.Company.GrahamVRMenuSnow :: public void Add(RectTransform flake, float speed, float spin = 0)
// RVA 0x301A61C-0x301A7A4
__int64 __fastcall GrahamVR_Company_GrahamVRMenuSnow__Add(_QWORD *a1, __int64 a2, float a3, float a4)
{
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x10
  __int64 v11; // x8
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x10
  __int64 result; // x0
  __int64 v16; // x8
  __int64 v17; // x10
  __int64 v18; // x0

  if ( (unk_6E34D8A & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RectTransform__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__Add__);
    unk_6E34D8A = 1;
  }
  v8 = a1[4];
  if ( v8 == 0 )
    goto LABEL_18;
  v9 = *(_QWORD *)(v8 + 16);
  ++*(_DWORD *)(v8 + 28);
  if ( v9 == 0 )
    goto LABEL_18;
  v10 = *(int *)(v8 + 24);
  if ( (unsigned int)v10 >= *(_DWORD *)(v9 + 24) )
  {
    ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
  }
  else
  {
    v11 = v9 + 8 * v10;
    *(_DWORD *)(v8 + 24) = v10 + 1;
    *(_QWORD *)(v11 + 32) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, a2);
  }
  v12 = a1[5];
  if ( v12 == 0 )
    goto LABEL_18;
  v13 = *(_QWORD *)(v12 + 16);
  ++*(_DWORD *)(v12 + 28);
  if ( v13 == 0 )
    goto LABEL_18;
  v14 = *(int *)(v12 + 24);
  if ( (unsigned int)v14 >= *(_DWORD *)(v13 + 24) )
  {
    ((void (__fastcall *)(float))System_Collections_Generic_List_float___AddWithResize)(a3);
  }
  else
  {
    *(_DWORD *)(v12 + 24) = v14 + 1;
    *(float *)(v13 + 4 * v14 + 32) = a3;
  }
  result = a1[6];
  if ( result != 0 && (v16 = *(_QWORD *)(result + 16), ++*(_DWORD *)(result + 28), v16 != 0) )
  {
    v17 = *(int *)(result + 24);
    if ( (unsigned int)v17 >= *(_DWORD *)(v16 + 24) )
      JUMPOUT(0x3B6BC60);
    *(_DWORD *)(result + 24) = v17 + 1;
    *(float *)(v16 + 4 * v17 + 32) = a4;
  }
  else
  {
LABEL_18:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuSnow__AddLight(v18);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuSnow :: public void AddLight(Image bulb)
// RVA 0x301A7A4-0x301A8DC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuSnow__AddLight(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x10
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 result; // x0
  int v10; // s0
  int v11; // s1
  int v12; // s2
  int v13; // s3
  __int64 v14; // x9
  __int64 v15; // x10
  _DWORD *v16; // x9
  __int64 v17; // x0

  if ( (unk_6E34D8B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Image__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__Add__);
    unk_6E34D8B = 1;
  }
  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 == 0 )
    goto LABEL_14;
  v5 = *(_QWORD *)(v4 + 16);
  ++*(_DWORD *)(v4 + 28);
  if ( v5 == 0 )
    goto LABEL_14;
  v6 = *(int *)(v4 + 24);
  if ( (unsigned int)v6 >= *(_DWORD *)(v5 + 24) )
  {
    ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
  }
  else
  {
    v7 = v5 + 8 * v6;
    *(_DWORD *)(v4 + 24) = v6 + 1;
    *(_QWORD *)(v7 + 32) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7 + 32, a2);
  }
  if ( a2 != 0
    && (v8 = *(_QWORD *)(a1 + 64),
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 664LL))(
                   a2,
                   *(_QWORD *)(*(_QWORD *)a2 + 672LL)),
        v8 != 0)
    && (v14 = *(_QWORD *)(v8 + 16), ++*(_DWORD *)(v8 + 28), v14 != 0) )
  {
    v15 = *(int *)(v8 + 24);
    if ( (unsigned int)v15 >= *(_DWORD *)(v14 + 24) )
      JUMPOUT(0x3A6BB68);
    v16 = (_DWORD *)(v14 + 16 * v15);
    *(_DWORD *)(v8 + 24) = v15 + 1;
    v16[8] = v10;
    v16[9] = v11;
    v16[10] = v12;
    v16[11] = v13;
  }
  else
  {
LABEL_14:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuSnow__AddSpinner(v17);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuSnow :: public void AddSpinner(RectTransform piece, float degreesPerSecond)
// RVA 0x301A8DC-0x301AA08
__int64 __fastcall GrahamVR_Company_GrahamVRMenuSnow__AddSpinner(__int64 a1, __int64 a2, float a3)
{
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x10
  __int64 v9; // x8
  __int64 result; // x0
  __int64 v11; // x8
  __int64 v12; // x10
  __int64 v13; // x0

  if ( (unk_6E34D8C & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RectTransform__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__Add__);
    unk_6E34D8C = 1;
  }
  v6 = *(_QWORD *)(a1 + 72);
  if ( v6 == 0 )
    goto LABEL_13;
  v7 = *(_QWORD *)(v6 + 16);
  ++*(_DWORD *)(v6 + 28);
  if ( v7 == 0 )
    goto LABEL_13;
  v8 = *(int *)(v6 + 24);
  if ( (unsigned int)v8 >= *(_DWORD *)(v7 + 24) )
  {
    ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
  }
  else
  {
    v9 = v7 + 8 * v8;
    *(_DWORD *)(v6 + 24) = v8 + 1;
    *(_QWORD *)(v9 + 32) = a2;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v9 + 32, a2);
  }
  result = *(_QWORD *)(a1 + 80);
  if ( result != 0 && (v11 = *(_QWORD *)(result + 16), ++*(_DWORD *)(result + 28), v11 != 0) )
  {
    v12 = *(int *)(result + 24);
    if ( (unsigned int)v12 >= *(_DWORD *)(v11 + 24) )
      JUMPOUT(0x3B6BC60);
    *(_DWORD *)(result + 24) = v12 + 1;
    *(float *)(v11 + 4 * v12 + 32) = a3;
  }
  else
  {
LABEL_13:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuSnow__Awake(v13);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuSnow :: private void Awake()
// RVA 0x301AA08-0x301AA90
void __fastcall GrahamVR_Company_GrahamVRMenuSnow__Awake(__int64 a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x1

  if ( (unk_6E34D8D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    unk_6E34D8D = 1;
  }
  v2 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != nullptr )
  {
    v3 = M_UnityEngine_RectTransform_TypeInfo;
    if ( *v2 == M_UnityEngine_RectTransform_TypeInfo )
    {
      *(_QWORD *)(a1 + 96) = v2;
      a1 += 96;
      if ( *v2 == v3 )
LABEL_8:
        JUMPOUT(0x2D838E4);
    }
    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v2);
  }
  *(_QWORD *)(a1 + 96) = 0;
  goto LABEL_8;
}


// ===== GrahamVR.Company.GrahamVRMenuSnow :: private void Update()
// RVA 0x301AA90-0x301AF8C
void __fastcall GrahamVR_Company_GrahamVRMenuSnow__Update(__int64 a1)
{
  float v2; // s8
  float v3; // s0
  __int64 v4; // x20
  __int64 v5; // x0
  float v6; // s8
  float v7; // s1
  float v8; // s9
  float v9; // s2
  float v10; // s10
  __int64 v11; // x0
  float v12; // s0
  float v13; // s1
  float v14; // s2
  __int64 v15; // x0
  float v16; // s12
  float v17; // s2
  float v18; // s9
  float v19; // s3
  float v20; // s10
  float v21; // s0
  __int64 v22; // x0
  int v23; // w20
  float v24; // s14
  __int64 v25; // x21
  float v26; // s0
  float v27; // s1
  __int64 v28; // x0
  float v29; // s10
  float v30; // s11
  long double v31; // q0
  float v32; // s0
  float v33; // s1
  bool v34; // nf
  __int64 v35; // x0
  __int64 v36; // x0
  float v37; // s0
  __int64 v38; // x0
  unsigned int v39; // w20
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x21
  float v44; // s0
  __int64 v45; // x0
  int v46; // w20
  __int64 v47; // x21
  __int64 v48; // x0
  float v49; // s15
  __int64 v50; // x0
  float v51; // s0
  float v52; // s1
  float v53; // s2
  float v54; // s3
  float v55; // s9
  float v56; // s10
  float v57; // s11
  float v58; // s12
  long double v59; // q0
  __int64 v60; // x0
  float v61; // [xsp+Ch] [xbp+Ch]

  if ( (unk_6E34D8E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RectTransform__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Image__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Image__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RectTransform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D8E = 1;
  }
  v2 = *(float *)(a1 + 104);
  v3 = v2 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
  *(float *)(a1 + 104) = v3;
  if ( v3 >= 0.041667 )
  {
    v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
      goto LABEL_11;
    if ( v4 == 0 )
      goto LABEL_57;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v4, 0);
    if ( v5 == 0 )
      goto LABEL_57;
    v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
    v8 = v7;
    v10 = v9;
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v11 == 0 )
      goto LABEL_57;
    v12 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
    if ( (float)((float)((float)(v10 - v14) * (float)(v10 - v14))
               + (float)((float)((float)(v6 - v12) * (float)(v6 - v12)) + (float)((float)(v8 - v13) * (float)(v8 - v13)))) > 64.0 )
    {
LABEL_11:
      *(_DWORD *)(a1 + 104) = 0;
      return;
    }
    v15 = *(_QWORD *)(a1 + 96);
    if ( v15 == 0 )
      goto LABEL_57;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_rect)(v15, 0);
    v16 = *(float *)(a1 + 104);
    v18 = v17;
    v20 = v19;
    *(_DWORD *)(a1 + 104) = 0;
    v21 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v22 = *(_QWORD *)(a1 + 32);
    v61 = v21;
    if ( v22 == 0 )
      goto LABEL_57;
    v23 = 0;
    v24 = v20 + 4.0;
    while ( v23 < *(_DWORD *)(v22 + 24) )
    {
      v25 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0) & 1) == 0 )
      {
        if ( v25 == 0 )
          goto LABEL_57;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_anchoredPosition)(v25, 0);
        v28 = *(_QWORD *)(a1 + 40);
        if ( v28 == 0 )
          goto LABEL_57;
        v29 = v26;
        v30 = v27
            - (float)(v16
                    * ((float (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_float___get_Item)(
                        v28,
                        (unsigned int)v23,
                        M_Method_System_Collections_Generic_List_float__get_Item__));
        *(float *)&v31 = v29
                       + (float)(v16
                               * (float)(((float (__fastcall *)(float))sinf)((float)(v61 * 0.8) + (float)((float)v23 * 1.7))
                                       * *(float *)(a1 + 88)));
        if ( v30 < -4.0 )
        {
          v30 = v24;
          v32 = (float)((float)((float)(v23 + 1) * 37.0) + *(float *)&v31)
              - (float)(v18 * floorf((float)((float)((float)(v23 + 1) * 37.0) + *(float *)&v31) / v18));
          if ( v32 <= v18 )
            v33 = v32;
          else
            v33 = v18;
          v34 = v32 < 0.0;
          *(_QWORD *)&v31 = 0;
          if ( !v34 )
            *(float *)&v31 = v33;
        }
        ((void (__fastcall *)(__int64, _QWORD, long double, float))UnityEngine_RectTransform__set_anchoredPosition)(
          v25,
          0,
          v31,
          v30);
        v35 = *(_QWORD *)(a1 + 48);
        if ( v35 == 0 )
          goto LABEL_57;
        if ( v23 < *(_DWORD *)(v35 + 24) && ((float (*)(void))System_Collections_Generic_List_float___get_Item)() != 0.0 )
        {
          v36 = *(_QWORD *)(a1 + 48);
          if ( v36 == 0 )
            goto LABEL_57;
          v37 = ((__n128 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_float___get_Item)(
                  v36,
                  (unsigned int)v23,
                  M_Method_System_Collections_Generic_List_float__get_Item__).n128_f32[0];
          ((void (__fastcall *)(__int64, _QWORD, double, double, float))UnityEngine_Transform__Rotate_2)(
            v25,
            0,
            0.0,
            0.0,
            v16 * v37);
        }
      }
      v22 = *(_QWORD *)(a1 + 32);
      ++v23;
      if ( v22 == 0 )
        goto LABEL_57;
    }
    v38 = *(_QWORD *)(a1 + 72);
    if ( v38 == 0 )
      goto LABEL_57;
    v39 = 0;
    while ( (signed int)v39 < *(_DWORD *)(v38 + 24) )
    {
      v40 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v40, 0, 0) & 1) != 0 )
      {
        v41 = *(_QWORD *)(a1 + 72);
        if ( v41 == 0 )
          goto LABEL_57;
        v42 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v41,
                v39,
                M_Method_System_Collections_Generic_List_RectTransform__get_Item__);
        if ( *(_QWORD *)(a1 + 80) == 0 )
          goto LABEL_57;
        v43 = v42;
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_float___get_Item)(
          *(_QWORD *)(a1 + 80),
          v39,
          M_Method_System_Collections_Generic_List_float__get_Item__);
        if ( v43 == 0 )
          goto LABEL_57;
        ((void (__fastcall *)(__int64, _QWORD, double, double, float))UnityEngine_Transform__Rotate_2)(
          v43,
          0,
          0.0,
          0.0,
          v16 * v44);
      }
      v38 = *(_QWORD *)(a1 + 72);
      ++v39;
      if ( v38 == 0 )
        goto LABEL_57;
    }
    v45 = *(_QWORD *)(a1 + 56);
    if ( v45 == 0 )
    {
LABEL_57:
      v60 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRMenuSnow___ctor(v60);
      return;
    }
    v46 = 0;
    while ( v46 < *(_DWORD *)(v45 + 24) )
    {
      v47 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v47, 0, 0) & 1) == 0 )
      {
        v48 = *(_QWORD *)(a1 + 64);
        if ( v48 == 0 )
          goto LABEL_57;
        v49 = *(float *)(a1 + 92);
        v50 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Color___get_Item)(
                v48,
                (unsigned int)v46,
                M_Method_System_Collections_Generic_List_Color__get_Item__);
        if ( v47 == 0 )
          goto LABEL_57;
        v55 = v51;
        v56 = v52;
        v57 = v53;
        v58 = v54;
        v59 = ((long double (__fastcall *)(__int64, float))sinf)(v50, (float)((float)v46 * 1.3) + (float)(v61 * v49));
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v47 + 680LL))(
          v47,
          *(_QWORD *)(*(_QWORD *)v47 + 688LL),
          v55,
          v56,
          v57,
          v58 * (float)((float)(*(float *)&v59 * 0.45) + 0.55));
      }
      v45 = *(_QWORD *)(a1 + 56);
      ++v46;
      if ( v45 == 0 )
        goto LABEL_57;
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMenuSnow :: public void .ctor()
// RVA 0x301AF8C-0x301B188
void __fastcall GrahamVR_Company_GrahamVRMenuSnow___ctor(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x20

  if ( (unk_6E34D8F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RectTransform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Image___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_float___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Color___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Color__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_RectTransform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Image__TypeInfo);
    unk_6E34D8F = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_RectTransform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_RectTransform___ctor__);
  a1[4] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 4, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_float____ctor)(
    v3,
    M_Method_System_Collections_Generic_List_float___ctor__);
  a1[5] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 5, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_float____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_float___ctor__);
  a1[6] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v4);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Image__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_Image___ctor__);
  a1[7] = v5;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Color__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Color____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_Color___ctor__);
  a1[8] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v6);
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_RectTransform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v7,
    M_Method_System_Collections_Generic_List_RectTransform___ctor__);
  a1[9] = v7;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 9, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_float__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_float____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_float___ctor__);
  a1[10] = v8;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, v8);
  a1[11] = 0x4040000040800000LL;
  JUMPOUT(0x62F49EC);
}


