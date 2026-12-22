// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: public static bool IsSizeKind(GrahamVRModMenuDisplay.MenuKind kind)
// RVA 0x301B188-0x301B194
bool __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__IsSizeKind(unsigned int a1)
{
  return a1 < 3;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: public IReadOnlyList<GrahamVRMenuButton> get_PokeButtons()
// RVA 0x301B194-0x301B19C
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__get_PokeButtons(__int64 a1)
{
  return *(_QWORD *)(a1 + 248);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: public TextMeshProUGUI get_SizeReadout()
// RVA 0x301B19C-0x301B1A4
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__get_SizeReadout(__int64 a1)
{
  return *(_QWORD *)(a1 + 256);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: public bool get_IsSizeMenu()
// RVA 0x301B1A4-0x301B200
bool __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__get_IsSizeMenu(__int64 a1)
{
  unsigned int v2; // w19

  if ( (unk_6E34D90 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    unk_6E34D90 = 1;
  }
  v2 = *(_DWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return v2 < 3;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: public float get_BoardHeight()
// RVA 0x301B200-0x301B288
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__get_BoardHeight(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34D91 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34D91 = 1;
  }
  v2 = *(_QWORD *)(a1 + 232);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 232);
    if ( v4 != 0 )
    {
      return ((__int64 (__fastcall *)(__int64, _QWORD, double))UnityEngine_RectTransform__get_sizeDelta)(v4, 0, 0.0);
    }
    else
    {
      v5 = ((__int64 (__fastcall *)(double))unk_2D83BE0)(0.0);
      return GrahamVR_Company_GrahamVRModMenuDisplay__get_ManagedByMods(v5);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: public bool get_ManagedByMods()
// RVA 0x301B288-0x301B290
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__get_ManagedByMods(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 264);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: public void set_ManagedByMods(bool value)
// RVA 0x301B290-0x301B298
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__set_ManagedByMods(__int64 result, char a2)
{
  *(_BYTE *)(result + 264) = a2;
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void Awake()
// RVA 0x301B298-0x301B32C
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Awake(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0

  v1 = result;
  if ( (unk_6E34D92 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    unk_6E34D92 = 1;
  }
  if ( *(_BYTE *)(v1 + 104) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
    if ( (result & 1) != 0 && *(_BYTE *)(v1 + 264) == 0 )
    {
      if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v1, 0) != 0 )
        JUMPOUT(0x62F1A18);
      v2 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRModMenuDisplay__Start(v2);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void Start()
// RVA 0x301B32C-0x301B490
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x20
  __int64 result; // x0
  __int64 v8; // x8
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0

  if ( (unk_6E34D93 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRModMenuDisplay__Start_b__88_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRModMenuDisplay__Start_b__88_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34D93 = 1;
  }
  v2 = *(_QWORD *)(a1 + 280);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 280);
    if ( v3 == 0
      || (v4 = *(_QWORD *)(v3 + 112),
          v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo),
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
            v5,
            a1,
            M_Method_GrahamVR_Company_GrahamVRModMenuDisplay__Start_b__88_0__,
            0),
          v4 == 0) )
    {
LABEL_16:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRModMenuDisplay__ShowPage(v11);
    }
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v4, v5, 0);
  }
  v6 = *(_QWORD *)(a1 + 288);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 288);
    if ( v8 != 0 )
    {
      v9 = *(_QWORD *)(v8 + 112);
      v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
        v10,
        a1,
        M_Method_GrahamVR_Company_GrahamVRModMenuDisplay__Start_b__88_1__,
        0);
      if ( v9 != 0 )
        JUMPOUT(0x630746C);
    }
    goto LABEL_16;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: public void ShowPage(int index)
// RVA 0x301B490-0x301B668
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__ShowPage(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  _QWORD *v10; // x22
  __int64 result; // x0
  int v14; // w8
  unsigned int v15; // w20
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x8
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E34D94 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RectTransform__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RectTransform__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___45);
    unk_6E34D94 = 1;
  }
  result = *(_QWORD *)(a1 + 272);
  HIDWORD(a10) = 0;
  if ( result == 0 )
    goto LABEL_15;
  v14 = *(_DWORD *)(result + 24);
  if ( v14 != 0 )
  {
    v10 = &M_UnityEngine_Object_TypeInfo;
    v15 = 0;
    *(_DWORD *)(a1 + 304) = (a2 % v14 + v14) % v14;
    do
    {
      if ( (signed int)v15 >= *(_DWORD *)(result + 24) )
        goto LABEL_16;
      v16 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0) & 1) != 0 )
      {
        v17 = *(_QWORD *)(a1 + 272);
        if ( v17 == 0 )
          break;
        v18 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                v17,
                v15,
                M_Method_System_Collections_Generic_List_RectTransform__get_Item__);
        if ( v18 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0) == 0 )
          break;
        ((void (*)(void))UnityEngine_GameObject__SetActive)();
      }
      result = *(_QWORD *)(a1 + 272);
      ++v15;
    }
    while ( result != 0 );
LABEL_15:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_16:
      v19 = *(_QWORD *)(a1 + 296);
      if ( *(_DWORD *)(*v10 + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0);
      if ( (result & 1) == 0 )
        break;
      v20 = *(_QWORD *)(a1 + 296);
      HIDWORD(a10) = *(_DWORD *)(a1 + 304) + 1;
      v21 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
      v22 = *(_QWORD *)(a1 + 272);
      if ( v22 != 0 )
      {
        a1 = v21;
        HIDWORD(a10) = *(_DWORD *)(v22 + 24);
        v23 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        v24 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                a1,
                StringLiteral___45,
                v23,
                0);
        if ( v20 != 0 )
          return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 1368LL))(
                   v20,
                   v24,
                   *(_QWORD *)(*(_QWORD *)v20 + 1376LL));
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: public void Build()
// RVA 0x301B668-0x301B8C0
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Build(__int64 a1)
{
  __int64 v2; // x20
  char v3; // w8
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x8
  int v8; // w2
  int v9; // w9
  __int64 v10; // x8
  int v11; // w2
  int v12; // w9
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x0
  __int64 v17; // x0

  if ( (unk_6E34D95 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RectTransform__Clear__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_TMP_FontAsset___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_KodeMono_VariableFont_wght_SDF);
    unk_6E34D95 = 1;
  }
  v2 = *(_QWORD *)(a1 + 232);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v3 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Application__get_isPlaying)(0);
    v4 = *(_QWORD *)(a1 + 232);
    if ( (v3 & 1) != 0 )
    {
      if ( v4 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v5, 0);
        goto LABEL_17;
      }
LABEL_31:
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRModMenuDisplay__BuildClassic(v17);
    }
    if ( v4 == 0 )
      goto LABEL_31;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__DestroyImmediate_0)(v6, 0);
  }
LABEL_17:
  v7 = *(_QWORD *)(a1 + 248);
  if ( v7 == 0 )
    goto LABEL_31;
  v8 = *(_DWORD *)(v7 + 24);
  v9 = *(_DWORD *)(v7 + 28) + 1;
  *(_DWORD *)(v7 + 24) = 0;
  *(_DWORD *)(v7 + 28) = v9;
  if ( v8 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v7 + 16), 0);
  v10 = *(_QWORD *)(a1 + 272);
  if ( v10 == 0 )
    goto LABEL_31;
  v11 = *(_DWORD *)(v10 + 24);
  v12 = *(_DWORD *)(v10 + 28) + 1;
  *(_DWORD *)(v10 + 24) = 0;
  *(_DWORD *)(v10 + 28) = v12;
  if ( v11 >= 1 )
    ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v10 + 16), 0);
  *(_QWORD *)(a1 + 288) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 288, 0);
  *(_QWORD *)(a1 + 280) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 280, 0);
  *(_QWORD *)(a1 + 296) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 296, 0);
  *(_QWORD *)(a1 + 256) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 256, 0);
  *(_QWORD *)(a1 + 240) = 0;
  ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 240, 0);
  v13 = M_UnityEngine_Object_TypeInfo;
  v14 = *(_QWORD *)(a1 + 136);
  *(_DWORD *)(a1 + 304) = 0;
  if ( *(_DWORD *)(v13 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0) & 1) != 0 )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
            StringLiteral_KodeMono_VariableFont_wght_SDF,
            M_Method_UnityEngine_Resources_Load_TMP_FontAsset___);
    *(_QWORD *)(a1 + 136) = v15;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v15);
  }
  if ( *(_DWORD *)(a1 + 80) != 0 )
    return GrahamVR_Company_GrahamVRModMenuDisplay__BuildSeasonal(a1);
  v17 = a1;
  return GrahamVR_Company_GrahamVRModMenuDisplay__BuildClassic(v17);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildClassic()
// RVA 0x301B8C0-0x301C658
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildClassic(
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
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        float a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int128 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43,
        __int128 a44,
        __int128 a45,
        __int128 a46)
{
  __int64 v38; // x29
  float v39; // s13
  int v41; // w25
  __int64 v42; // x0
  __int64 v43; // x8
  float v44; // s8
  int v45; // w8
  float v46; // s9
  char v47; // w0
  float v48; // s1
  float v49; // s9
  __int64 v50; // x21
  __int64 v51; // x22
  float v52; // s10
  __int64 v53; // x21
  __int64 v54; // x0
  __int64 v55; // x21
  long double v56; // q0
  float v57; // s8
  __int64 v58; // x21
  __int64 v59; // x21
  __int64 v60; // x22
  long double v61; // q0
  __int64 v62; // x21
  __int64 v63; // x22
  float v70; // s8
  __int64 v71; // x21
  __int64 v72; // x0
  __int64 v73; // x22
  float *v74; // x8
  __int64 v75; // x0
  __int64 v76; // x0
  float *v77; // x8
  float v78; // s14
  float v79; // s8
  float v80; // s15
  __int64 v81; // x21
  __int64 v82; // x22
  __int64 v83; // x0
  float v84; // s12
  float v85; // s14
  __int64 v86; // x21
  int v87; // w21
  int v88; // w8
  __int64 v89; // x22
  int v90; // w8
  int v91; // w23
  float v92; // s9
  __int64 v93; // x0
  float v94; // s8
  float v95; // s8
  __int64 v96; // x0
  float v97; // s8
  __int64 v98; // x20
  __int64 result; // x0
  __int64 v100; // x8
  __int64 v101; // x20
  unsigned int v102; // w9
  __int64 v103; // x8
  __int64 v104; // x20
  unsigned int v105; // w9
  __int64 v106; // x0

  if ( (unk_6E34D96 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Row__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Row__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Title_Glow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Background);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Size_Readout);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Footer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glow);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Subtitle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Border);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Divider);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SIZE_1_00x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title_Firework);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Legend);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bloom);
    unk_6E34D96 = 1;
  }
  v41 = *(_DWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v42 = GrahamVR_Company_GrahamVRModMenuDisplay__BuildLegend(a1);
  v43 = *(_QWORD *)(a1 + 88);
  if ( v43 == 0 )
    goto LABEL_56;
  v44 = 0.0;
  v45 = *(_DWORD *)(v43 + 24);
  v38 = v42;
  if ( v45 >= 1 )
    v44 = (float)((float)v45 * 40.0) + (float)((float)(v45 - 1) * 10.0);
  if ( *(_BYTE *)(a1 + 128) != 0 )
    v46 = 30.0;
  else
    v46 = 0.0;
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v42, 0);
  v48 = 26.0;
  if ( (v47 & 1) != 0 )
    v48 = 0.0;
  v49 = (float)(v48 + (float)((float)(v44 + 97.5) + v46)) + 37.5;
  GrahamVR_Company_GrahamVRModMenuDisplay__MakeCanvas(a1, v49);
  v50 = *(_QWORD *)(a1 + 232);
  v51 = *(_QWORD *)(a1 + 168);
  LODWORD(v52) = HIDWORD(*(_QWORD *)(a1 + 64));
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v53 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64))GrahamVR_Company_GrahamVRModMenuDisplay__Img)(
          a1,
          StringLiteral_Glow,
          v50,
          v51);
  v42 = GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(1.0);
  if ( v53 == 0 )
    goto LABEL_56;
  v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v53, 0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v54, 24.0);
  v55 = *(_QWORD *)(a1 + 232);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Background, v55, 0);
  *(__n128 *)&v56 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                      a1,
                      StringLiteral_Bloom,
                      *(_QWORD *)(a1 + 232),
                      *(_QWORD *)(a1 + 176));
  if ( v42 == 0 )
    goto LABEL_56;
  ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(v42, 0, v56);
  GrahamVR_Company_GrahamVRModMenuDisplay__Place(0.0, -60.0, *(float *)(a1 + 96) * 1.1, 160.0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Border, *(_QWORD *)(a1 + 232), *(_QWORD *)(a1 + 160));
  GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(1.3333);
  if ( v41 == 1 )
  {
    GrahamVR_Company_GrahamVRModMenuDisplay__BuildFalling(a1, 0, v49);
  }
  else if ( v41 == 2 )
  {
    GrahamVR_Company_GrahamVRModMenuDisplay__BuildFalling(a1, 1, v49);
    v57 = *(float *)(a1 + 96);
    v58 = *(_QWORD *)(a1 + 208);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v58, 0, 0) & 1) != 0 )
    {
      v59 = *(_QWORD *)(a1 + 232);
      v60 = *(_QWORD *)(a1 + 208);
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      *(__n128 *)&v61 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Title_Firework, v59, v60);
      if ( v42 == 0 )
        goto LABEL_56;
      ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(v42, 0, v61);
      GrahamVR_Company_GrahamVRModMenuDisplay__Place(0.0, -35.0, 150.0, 150.0);
    }
    goto LABEL_30;
  }
  v57 = *(float *)(a1 + 96);
LABEL_30:
  v39 = *(float *)(a1 + 68);
  v62 = *(_QWORD *)(a1 + 232);
  v63 = *(_QWORD *)(a1 + 176);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Title_Glow, v62, v63);
  if ( v42 != 0 )
  {
    __asm { FMOV            V0.4S, #1.0 }
    __asm { FMOV            V0.4S, #0.25 }
    v70 = v57 + -36.0;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v42, 0);
    v39 = -35.0;
    GrahamVR_Company_GrahamVRModMenuDisplay__Place(0.0, -35.0, v70, 74.8);
    *((float *)&a38 + 1) = v70;
    v42 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
            a1,
            StringLiteral_Title,
            *(_QWORD *)(a1 + 232),
            *(_QWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 144),
            1,
            0.0,
            -35.0,
            v70,
            34.0,
            24.0);
    if ( v42 != 0 )
    {
      v71 = v42;
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v42, 0, 4.0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableAutoSizing)(v71, 1, 0);
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMin)(v71, 0, 14.0);
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMax)(v71, 0, 24.0);
      if ( v41 == 1 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v71 + 680LL))(
          v71,
          *(_QWORD *)(*(_QWORD *)v71 + 688LL),
          1.0,
          1.0,
          1.0,
          1.0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_richText)(v71, 1, 0);
        v72 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
        v73 = *(_QWORD *)(a1 + 40);
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v72 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
        }
        v74 = *(float **)(v72 + 184);
        v75 = GrahamVR_Company_GrahamVRModMenuDisplay__AlternateColours(
                v73,
                v74[20],
                v74[21],
                v74[22],
                v74[23],
                v74[24],
                v74[25],
                v74[26],
                v74[27]);
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v71 + 1368LL))(
          v71,
          v75,
          *(_QWORD *)(*(_QWORD *)v71 + 1376LL));
      }
      else if ( v41 == 2 )
      {
        v76 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v76 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
        }
        v77 = *(float **)(v76 + 184);
        v39 = v77[32];
        v78 = v77[33];
        v80 = v77[34];
        v79 = v77[35];
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v71 + 680LL))(
          v71,
          *(_QWORD *)(*(_QWORD *)v71 + 688LL),
          1.0,
          1.0,
          1.0,
          1.0);
        ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableVertexGradient)(v71, 1, 0);
        a43 = 0u;
        a44 = 0u;
        a45 = 0u;
        a46 = 0u;
        ((void (__fastcall *)(__int128 *, _QWORD, float, float, float, float, float, float, float, float))TMPro_VertexGradient___ctor_0)(
          &a43,
          0,
          v39,
          v78,
          v80,
          v79,
          v39,
          v78,
          v80,
          v79);
        a39 = a43;
        a40 = a44;
        a41 = a45;
        a42 = a46;
        ((void (__fastcall *)(__int64, __int128 *, _QWORD))TMPro_TMP_Text__set_colorGradient)(v71, &a39, 0);
      }
      v42 = *(_QWORD *)(a1 + 48);
      v81 = *(_QWORD *)(a1 + 232);
      a27 = v49;
      if ( v42 != 0 || (v42 = StringLiteral_, StringLiteral_ != 0) )
      {
        v82 = StringLiteral_Subtitle;
        v39 = v52 + (float)((float)(0.0 - v52) * 0.45);
        v83 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v42, 0);
        v42 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                a1,
                v82,
                v81,
                v83,
                0,
                0,
                0.0,
                -63.0,
                *((float *)&a38 + 1),
                14.0,
                9.5);
        if ( v42 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v42, 0, 8.0);
          v85 = *(float *)(a1 + 64);
          v84 = *(float *)(a1 + 68);
          v86 = *(_QWORD *)(a1 + 232);
          v39 = *(float *)(a1 + 72);
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Company_GrahamVRModMenuDisplay__Line(
            a1,
            StringLiteral_Divider,
            v86,
            0.0,
            -82.75,
            *((float *)&a38 + 1),
            1.5,
            v85,
            v84,
            v39,
            0.3);
          v42 = *(_QWORD *)(a1 + 88);
          if ( v42 != 0 )
          {
            v87 = 0;
            v39 = -97.5;
            do
            {
              v88 = *(_DWORD *)(v42 + 24);
              if ( v87 >= v88 )
                goto LABEL_57;
              v42 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
              if ( v42 == 0 )
                break;
              v89 = *(_QWORD *)(v42 + 16);
              if ( v89 == 0 )
                break;
              v90 = *(_DWORD *)(v89 + 24);
              if ( v90 >= 1 )
              {
                v91 = 0;
                v92 = (float)(*((float *)&a38 + 1) - (float)((float)(v90 - 1) * 10.0)) / (float)v90;
                do
                {
                  v93 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                          v89,
                          (unsigned int)v91,
                          M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button__get_Item__);
                  GrahamVR_Company_GrahamVRModMenuDisplay__BuildClassicButton(
                    a1,
                    v93,
                    (float)((float)(v92 * 0.5) - (float)(*((float *)&a38 + 1) * 0.5))
                  + (float)((float)(v92 + 10.0) * (float)v91++),
                    v39 + -20.0,
                    v92,
                    40.0);
                }
                while ( v91 < *(_DWORD *)(v89 + 24) );
              }
              v42 = *(_QWORD *)(a1 + 88);
              ++v87;
              v39 = v39 + -50.0;
            }
            while ( v42 != 0 );
          }
        }
      }
    }
  }
  do
  {
    while ( 1 )
    {
      while ( 1 )
      {
LABEL_56:
        while ( 1 )
        {
          ((void (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_57:
          v94 = v88 >= 1 ? v39 + 10.0 : v39;
          if ( *(_BYTE *)(a1 + 128) == 0 )
            break;
          v95 = v94 + -12.0;
          v96 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                  a1,
                  StringLiteral_Size_Readout,
                  *(_QWORD *)(a1 + 232),
                  StringLiteral_SIZE_1_00x,
                  *(_QWORD *)(a1 + 152),
                  1,
                  0.0,
                  v95 + -9.0,
                  *((float *)&a38 + 1),
                  18.0,
                  14.0);
          *(_QWORD *)(a1 + 256) = v96;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v96);
          v42 = *(_QWORD *)(a1 + 256);
          if ( v42 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v42, 0, 8.0);
            v94 = v95 + -18.0;
            break;
          }
        }
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v38, 0) & 1) != 0 )
          goto LABEL_66;
        v97 = v94 + -12.0;
        v42 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                a1,
                StringLiteral_Legend,
                *(_QWORD *)(a1 + 232),
                v38,
                0,
                0,
                0.0,
                v97 + -7.0,
                *((float *)&a38 + 1),
                14.0,
                9.5);
        if ( v42 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v42, 0, 4.0);
          v94 = v97 + -14.0;
LABEL_66:
          v42 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                  a1,
                  StringLiteral_Footer,
                  *(_QWORD *)(a1 + 232),
                  *(_QWORD *)(a1 + 56),
                  0,
                  0,
                  0.0,
                  (float)(v94 + -12.0) + -6.0,
                  *((float *)&a38 + 1),
                  12.0,
                  8.5);
          if ( v42 != 0 )
            break;
        }
      }
      v98 = v42;
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v42, 0, 10.0);
      ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableAutoSizing)(v98, 1, 0);
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMax)(v98, 0, *(float *)(v98 + 524));
      result = ((__int64 (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMin)(
                 v98,
                 0,
                 *(float *)(v98 + 524) * 0.5);
      if ( v41 != 1 )
        break;
      v42 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 4);
      v100 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
      v101 = v42;
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
      {
        v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
        v100 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
      }
      if ( v101 != 0 )
      {
        v102 = *(_DWORD *)(v101 + 24);
        if ( v102 != 0 )
        {
          *(_OWORD *)(v101 + 32) = *(_OWORD *)(*(_QWORD *)(v100 + 184) + 80LL);
          if ( v102 != 1 )
          {
            *(_OWORD *)(v101 + 48) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL)
                                               + 96LL);
            if ( v102 > 2 )
            {
              *(_OWORD *)(v101 + 64) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL)
                                                 + 128LL);
              if ( v102 != 3 )
              {
                *(_OWORD *)(v101 + 80) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo
                                                               + 184LL)
                                                   + 112LL);
                GrahamVR_Company_GrahamVRModMenuDisplay__BuildBorderLights(a1, v101, a27);
                return GrahamVR_Company_GrahamVRModMenuDisplay__BuildChristmasDecor(a1, a27);
              }
            }
          }
        }
        goto LABEL_86;
      }
    }
    if ( v41 != 2 )
      return result;
    v42 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 4);
    v103 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
    v104 = v42;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    {
      v42 = ((__int64 (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
      v103 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
    }
  }
  while ( v104 == 0 );
  v105 = *(_DWORD *)(v104 + 24);
  if ( v105 != 0 )
  {
    *(_OWORD *)(v104 + 32) = *(_OWORD *)(*(_QWORD *)(v103 + 184) + 128LL);
    if ( v105 != 1 )
    {
      *(_OWORD *)(v104 + 48) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL)
                                         + 144LL);
      if ( v105 > 2 )
      {
        *(_OWORD *)(v104 + 64) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL)
                                           + 160LL);
        if ( v105 != 3 )
        {
          *(_OWORD *)(v104 + 80) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL)
                                             + 176LL);
          GrahamVR_Company_GrahamVRModMenuDisplay__BuildBorderLights(a1, v104, a27);
          return GrahamVR_Company_GrahamVRModMenuDisplay__BuildNewYearDecor(a1, a27);
        }
      }
    }
  }
LABEL_86:
  v106 = ((__int64 (*)(void))unk_2D83BE8)();
  return GrahamVR_Company_GrahamVRModMenuDisplay__BuildSeasonal(v106);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildSeasonal()
// RVA 0x301C658-0x301DED4
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildSeasonal(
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
        __int128 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18,
        __int128 a19,
        __int128 a20,
        __int128 a21,
        __int64 a22,
        __int64 a23)
{
  __int64 v24; // x8
  float v25; // s8
  float v26; // s8
  int v27; // w8
  float v28; // s0
  int v29; // w9
  __int64 v30; // x8
  unsigned int v31; // w24
  int v32; // w20
  __int64 v33; // x0
  float v34; // s14
  int v35; // w8
  float v36; // s9
  bool v37; // zf
  float v38; // s11
  float v39; // s1
  float v40; // s13
  __int64 v41; // x22
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x22
  long double v46; // q0
  __int64 v47; // x0
  __int64 v48; // x22
  __int64 v49; // x0
  __int64 v50; // x0
  long double v51; // q0
  __int64 v52; // x22
  __int64 v53; // x23
  __int64 v54; // x0
  long double v55; // q0
  __int64 v56; // x22
  __int64 v57; // x0
  __int64 v58; // x0
  long double v59; // q0
  __int64 v60; // x22
  __int64 v61; // x0
  __int64 v62; // x22
  __int64 v63; // x0
  long double v64; // q0
  __int64 v65; // x22
  float v66; // s9
  __int64 v67; // x0
  __int64 v68; // x22
  float v69; // s8
  long double v70; // q1
  long double v71; // q2
  int v72; // w22
  __int64 v73; // x0
  __int64 v74; // x22
  __int64 v75; // x23
  __int64 v76; // x0
  __int64 v77; // x0
  __int64 v78; // x22
  int v79; // w27
  __int64 v80; // x0
  __int64 v81; // x0
  __int64 v82; // x22
  __int64 v83; // x23
  __int64 v84; // x0
  __int64 v85; // x22
  __int64 v86; // x0
  __int64 v87; // x8
  __int64 v88; // x10
  __int64 v89; // x8
  __int64 v90; // x0
  int v91; // w23
  float v92; // s15
  int v93; // w8
  __int64 v94; // x0
  __int64 v95; // x24
  int v96; // w8
  int v97; // w25
  float v98; // s8
  __int64 v99; // x0
  __int64 v100; // x0
  float v101; // s8
  __int64 v102; // x22
  float v103; // s11
  float v104; // s9
  float v105; // s13
  float v106; // s8
  __int64 v107; // x0
  __int64 v108; // x0
  __int64 v109; // x20
  float v110; // s8
  __int64 v111; // x0
  __int64 v112; // x21
  __int64 v113; // x21
  __int64 v114; // x22
  float v115; // s8
  __int64 v116; // x0
  __int64 v117; // x21
  __n128 v118; // q0
  __n128 v119; // q0
  float v120; // s13
  __int64 v121; // x21
  __int64 v122; // x0
  long double v123; // q0
  __int64 v124; // x22
  __n128 v125; // q0
  float *v126; // x8
  __int64 v127; // x0
  long double v128; // q0
  __int64 v129; // x0
  __int64 v130; // x0
  long double v131; // q0
  int v132; // w20
  __int64 v133; // x22
  __int64 v134; // x0
  long double v135; // q0
  __int64 v136; // x22
  long double v137; // q0
  __int64 v138; // x0
  int v139; // w26
  __int64 v140; // x0
  long double v141; // q0
  __int64 v142; // x23
  long double v143; // q0
  __int64 v144; // x23
  bool v145; // cc
  __int64 v146; // x0
  __int64 v147; // x22
  __int64 v148; // x0
  double v149; // d0
  __int64 v150; // x0
  __int64 v151; // x8
  __int64 v152; // x23
  __int64 v153; // x22
  __int64 v154; // x24
  __int64 v155; // x21
  __int64 v156; // x0
  long double v157; // q0
  long double v158; // q1
  __int64 v159; // x22
  __int64 v160; // x0
  int v161; // w8
  unsigned int v162; // w9
  __int64 v163; // x8
  __int64 v164; // x23
  __int64 v165; // x0
  float *v166; // x8
  float v167; // s0
  float v168; // s1
  float v169; // s2
  float v170; // s3
  __int64 v171; // x21
  float *v172; // x8
  __int64 v173; // x0
  long double v174; // q0
  __int64 v175; // x0
  long double v176; // q0
  __int64 v177; // x0
  __int64 v178; // x22
  double v179; // d0
  __int64 v180; // x8
  __int64 v181; // x0
  __int64 v182; // x0
  __int64 v183; // x0
  __int64 v184; // x20
  unsigned int v185; // w8
  int v186; // w8
  signed int v187; // w9
  __int64 v188; // x21
  float *v189; // x8
  __int64 v190; // x22
  __int64 v191; // x22
  __int64 v192; // x0
  long double v193; // q0
  __int64 v194; // x0
  long double v195; // q0
  __n128 v196; // q0
  __int64 v198; // x0
  __int64 v199; // x0
  float v200; // [xsp+30h] [xbp+30h]
  __int64 v201; // [xsp+38h] [xbp+38h]
  float v202; // [xsp+38h] [xbp+38h]
  float v203; // [xsp+40h] [xbp+40h]
  int v204; // [xsp+44h] [xbp+44h]
  float v205; // [xsp+44h] [xbp+44h]
  float v206; // [xsp+48h] [xbp+48h]
  float v207; // [xsp+4Ch] [xbp+4Ch]

  if ( (unk_6E34D99 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuSnow___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_RectMask2D___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RectTransform__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Row__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button__get_Count__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Row__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TextMeshProUGUI___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Effects);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title_Shadow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Text);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Rim);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Frame_Shadow_Top);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bolt_Shine);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Page_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body_Edge);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Back);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_End_Cap);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stripes);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Shadow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Inner_Shadow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Page_Badge);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Size_Readout);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Corner);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Frame_Bottom);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Body);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Footer);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_1_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fill);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Frame_Left);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bolt);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Subtitle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stripe);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Frame_Top);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SIZE_1_00x);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Legend);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Title_Plate);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Bloom);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Frame_Right);
    unk_6E34D99 = 1;
  }
  v24 = *(_QWORD *)(a1 + 88);
  a23 = 0;
  if ( v24 != 0 )
  {
    v25 = (float)*(int *)(v24 + 24);
    if ( unk_6E346A4 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      unk_6E346A4 = 1;
    }
    v26 = v25 * 0.125;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v27 = vcvtps_s32_f32(v26);
    v28 = ceilf(v26);
    v29 = v27 <= 1 ? 1 : v27;
    v30 = *(_QWORD *)(a1 + 88);
    v31 = v28 == INFINITY ? 1 : v29;
    HIDWORD(a23) = v31;
    if ( v30 != 0 )
    {
      v32 = *(_DWORD *)(v30 + 24);
      v33 = GrahamVR_Company_GrahamVRModMenuDisplay__BuildLegend(a1);
      v34 = 0.0;
      if ( v32 >= 1 )
      {
        if ( v32 >= 8 )
          v35 = 8;
        else
          v35 = v32;
        v34 = (float)((float)v35 * 34.0) + (float)((float)(v35 - 1) * 9.0);
      }
      v201 = v33;
      if ( *(_BYTE *)(a1 + 128) != 0 )
        v36 = 26.0;
      else
        v36 = 0.0;
      v37 = (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v33, 0) & 1) == 0;
      v38 = *(float *)(a1 + 96);
      v39 = 20.0;
      if ( !v37 )
        v39 = 0.0;
      v40 = (float)(v39 + (float)((float)((float)(v34 + 78.0) + 4.0) + v36)) + 40.0;
      GrahamVR_Company_GrahamVRModMenuDisplay__MakeCanvas(a1, v40);
      v41 = *(_QWORD *)(a1 + 232);
      if ( byte_6E343DF[2] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
        byte_6E343DF[2] = 1;
      }
      v42 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
              a1,
              StringLiteral_Effects,
              v41,
              **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
              **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
      if ( v42 != 0 )
      {
        v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v42, 0);
        if ( v43 != 0 )
        {
          v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v43,
                  M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuSnow___);
          *(_QWORD *)(a1 + 240) = v44;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 240, v44);
          v45 = *(_QWORD *)(a1 + 168);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0) & 1) != 0 )
          {
            *(__n128 *)&v46 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                a1,
                                StringLiteral_Shadow,
                                *(_QWORD *)(a1 + 232),
                                *(_QWORD *)(a1 + 168));
            v48 = v47;
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD, long double))unk_2D83AB4)(
                M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo,
                v46);
            GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(1.5);
            if ( v48 == 0 )
              goto LABEL_158;
            v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v48, 0);
            GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v49, 16.0);
            GrahamVR_Company_GrahamVRModMenuDisplay__Z(v48, 11.0);
          }
          *(__n128 *)&v51 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                              a1,
                              StringLiteral_Back,
                              *(_QWORD *)(a1 + 232),
                              0);
          if ( v50 != 0 )
          {
            v52 = v50;
            v53 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                    v50,
                    0,
                    v51);
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
            GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v53, 2.0);
            GrahamVR_Company_GrahamVRModMenuDisplay__Z(v52, 9.0);
            *(__n128 *)&v55 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                a1,
                                StringLiteral_Body_Edge,
                                *(_QWORD *)(a1 + 232),
                                0);
            if ( v54 != 0 )
            {
              v56 = v54;
              v57 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                      v54,
                      0,
                      v55);
              GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v57, -11.0);
              GrahamVR_Company_GrahamVRModMenuDisplay__Z(v56, 5.0);
              *(__n128 *)&v59 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                  a1,
                                  StringLiteral_Body,
                                  *(_QWORD *)(a1 + 232),
                                  0);
              if ( v58 != 0 )
              {
                v60 = v58;
                v61 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                        v58,
                        0,
                        v59);
                GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v61, -15.0);
                GrahamVR_Company_GrahamVRModMenuDisplay__Z(v60, 5.0);
                v62 = *(_QWORD *)(a1 + 176);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v62, 0, 0) & 1) != 0 )
                {
                  *(__n128 *)&v64 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                      a1,
                                      StringLiteral_Bloom,
                                      *(_QWORD *)(a1 + 232),
                                      *(_QWORD *)(a1 + 176));
                  if ( v63 == 0 )
                    goto LABEL_158;
                  v65 = v63;
                  ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                    v63,
                    0,
                    v64);
                  v66 = *(float *)(a1 + 96) * 0.95;
                  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
                  GrahamVR_Company_GrahamVRModMenuDisplay__Place(0.0, v40 * -0.45, v66, v40 * 0.85);
                  GrahamVR_Company_GrahamVRModMenuDisplay__Z(v65, 5.0);
                }
                GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                  a1,
                  StringLiteral_Frame_Shadow_Top,
                  *(_QWORD *)(a1 + 232),
                  0);
                if ( v67 != 0 )
                {
                  v68 = v67;
                  v200 = v38 * 0.5;
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v67, 0);
                  v69 = *(float *)(a1 + 96) + -26.0;
                  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
                  v207 = v38 + -98.0;
                  GrahamVR_Company_GrahamVRModMenuDisplay__Place(0.0, -17.0, v69, 6.0);
                  GrahamVR_Company_GrahamVRModMenuDisplay__Z(v68, 5.0);
                  v72 = -3;
                  do
                  {
                    v72 += 2;
                    *(float *)&v71 = -(float)((float)(v40 + -13.0) + -8.0);
                    LODWORD(v70) = -21.0;
                    GrahamVR_Company_GrahamVRModMenuDisplay__BuildRail(
                      a1,
                      (unsigned int)v72,
                      v31 > 1,
                      (float)((float)((float)((float)(v38 * 0.5) + -13.0) + -4.0) + -12.0) * (float)v72,
                      v70,
                      v71);
                  }
                  while ( v72 < 0 );
                  v73 = *(_QWORD *)(a1 + 48);
                  v74 = *(_QWORD *)(a1 + 232);
                  if ( v73 != 0 || (v73 = StringLiteral_, StringLiteral_ != 0) )
                  {
                    v75 = StringLiteral_Subtitle;
                    v76 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v73, 0);
                    v77 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                            a1,
                            v75,
                            v74,
                            v76,
                            0,
                            0,
                            0.0,
                            -62.5,
                            v207,
                            11.0,
                            8.0);
                    if ( v77 != 0 )
                    {
                      v78 = v77;
                      v203 = v40;
                      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(v77, 0, 3.0);
                      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                        ((void (*)(void))unk_2D83AB4)();
                      GrahamVR_Company_GrahamVRModMenuDisplay__Z(v78, 5.0);
                      v79 = 0;
                      while ( 1 )
                      {
                        v204 = v79 + 1;
                        LODWORD(a23) = v79 + 1;
                        v80 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Int32__ToString)(&a23, 0);
                        v81 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                                StringLiteral_Page_,
                                v80,
                                0);
                        v82 = *(_QWORD *)(a1 + 232);
                        v83 = v81;
                        if ( byte_6E343DF[2] == 0 )
                        {
                          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                          byte_6E343DF[2] = 1;
                        }
                        v84 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
                                a1,
                                v83,
                                v82,
                                **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
                                **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                                *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
                        if ( v84 == 0 )
                          break;
                        v85 = v84;
                        ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
                          v84,
                          0,
                          0.5,
                          1.0);
                        ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
                          v85,
                          0,
                          0.5,
                          1.0);
                        v86 = *(_QWORD *)(a1 + 272);
                        if ( v86 == 0 )
                          break;
                        v87 = *(_QWORD *)(v86 + 16);
                        ++*(_DWORD *)(v86 + 28);
                        if ( v87 == 0 )
                          break;
                        v88 = *(int *)(v86 + 24);
                        if ( (unsigned int)v88 >= *(_DWORD *)(v87 + 24) )
                        {
                          ((void (*)(void))System_Collections_Generic_List_object___AddWithResize)();
                        }
                        else
                        {
                          v89 = v87 + 8 * v88;
                          *(_DWORD *)(v86 + 24) = v88 + 1;
                          *(_QWORD *)(v89 + 32) = v85;
                          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v89 + 32, v85);
                        }
                        v90 = *(_QWORD *)(a1 + 88);
                        if ( v90 == 0 )
                          break;
                        v91 = 8 * v79;
                        v92 = -78.0;
                        while ( 1 )
                        {
                          v93 = *(_DWORD *)(v90 + 24);
                          if ( v93 >= 8 * v204 )
                            v93 = 8 * v204;
                          if ( v91 >= v93 )
                            break;
                          v94 = ((__int64 (*)(void))System_Collections_Generic_List_object___get_Item)();
                          if ( v94 != 0 )
                          {
                            v95 = *(_QWORD *)(v94 + 16);
                            if ( v95 != 0 )
                            {
                              v96 = *(_DWORD *)(v95 + 24);
                              if ( v96 >= 1 )
                              {
                                v97 = 0;
                                v98 = (float)(v207 - (float)((float)(v96 - 1) * 10.0)) / (float)v96;
                                do
                                {
                                  v99 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
                                          v95,
                                          (unsigned int)v97,
                                          M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button__get_Item__);
                                  GrahamVR_Company_GrahamVRModMenuDisplay__BuildSeasonButton(
                                    a1,
                                    v99,
                                    v85,
                                    (float)((float)(v98 * 0.5) - (float)(v207 * 0.5))
                                  + (float)((float)(v98 + 10.0) * (float)v97++),
                                    v92 + -17.0,
                                    v98,
                                    34.0);
                                }
                                while ( v97 < *(_DWORD *)(v95 + 24) );
                              }
                              v90 = *(_QWORD *)(a1 + 88);
                              ++v91;
                              v92 = v92 + -43.0;
                              if ( v90 != 0 )
                                continue;
                            }
                          }
                          goto LABEL_158;
                        }
                        if ( v79 != 0 )
                        {
                          v100 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                   v85,
                                   0);
                          if ( v100 == 0 )
                            break;
                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v100, 0, 0);
                        }
                        ++v79;
                        if ( v204 >= SHIDWORD(a23) )
                        {
                          v101 = -78.0 - (float)(v34 + 4.0);
                          if ( *(_BYTE *)(a1 + 128) != 0 )
                          {
                            v102 = *(_QWORD *)(a1 + 232);
                            v103 = v40;
                            v104 = v101 + -8.0;
                            v105 = v207;
                            v106 = (float)(v101 + -8.0) + -9.0;
                            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            v107 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                                     a1,
                                     StringLiteral_Size_Readout,
                                     v102,
                                     StringLiteral_SIZE_1_00x,
                                     *(_QWORD *)(a1 + 152),
                                     1,
                                     0.0,
                                     v106,
                                     v207,
                                     18.0,
                                     14.0);
                            *(_QWORD *)(a1 + 256) = v107;
                            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 256, v107);
                            v108 = *(_QWORD *)(a1 + 256);
                            if ( v108 == 0 )
                              break;
                            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
                              v108,
                              0,
                              8.0);
                            GrahamVR_Company_GrahamVRModMenuDisplay__Z(*(_QWORD *)(a1 + 256), 5.0);
                            v109 = v201;
                            v101 = v104 + -18.0;
                          }
                          else
                          {
                            v103 = v40;
                            v109 = v201;
                            v105 = v207;
                          }
                          if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v109, 0) & 1) == 0 )
                          {
                            v110 = v101 + -8.0;
                            v111 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                                     a1,
                                     StringLiteral_Legend,
                                     *(_QWORD *)(a1 + 232),
                                     v109,
                                     0,
                                     0,
                                     0.0,
                                     v110 + -6.0,
                                     v105,
                                     12.0,
                                     8.5);
                            if ( v111 == 0 )
                              break;
                            v112 = v111;
                            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
                              v111,
                              0,
                              3.0);
                            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                              ((void (*)(void))unk_2D83AB4)();
                            GrahamVR_Company_GrahamVRModMenuDisplay__Z(v112, 5.0);
                            v101 = v110 + -12.0;
                          }
                          v113 = *(_QWORD *)(a1 + 232);
                          v114 = *(_QWORD *)(a1 + 56);
                          v115 = (float)(v101 + -8.0) + -5.5;
                          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                            ((void (*)(void))unk_2D83AB4)();
                          v116 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                                   a1,
                                   StringLiteral_Footer,
                                   v113,
                                   v114,
                                   0,
                                   0,
                                   0.0,
                                   v115,
                                   v105,
                                   11.0,
                                   7.5);
                          if ( v116 != 0 )
                          {
                            v117 = v116;
                            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
                              v116,
                              0,
                              8.0);
                            ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableAutoSizing)(
                              v117,
                              1,
                              0);
                            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMax)(
                              v117,
                              0,
                              *(float *)(v117 + 524));
                            ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMin)(
                              v117,
                              0,
                              *(float *)(v117 + 524) * 0.5);
                            GrahamVR_Company_GrahamVRModMenuDisplay__Z(v117, 5.0);
                            GrahamVR_Company_GrahamVRModMenuDisplay__FrameBar(
                              a1,
                              StringLiteral_Frame_Top,
                              0.0,
                              -6.5,
                              *(float *)(a1 + 96),
                              13.0);
                            v206 = 6.5 - v103;
                            v118 = GrahamVR_Company_GrahamVRModMenuDisplay__FrameBar(
                                     a1,
                                     StringLiteral_Frame_Bottom,
                                     0.0,
                                     6.5 - v103,
                                     *(float *)(a1 + 96),
                                     13.0);
                            v118.n128_f32[0] = 6.5 - v200;
                            v205 = 6.5 - v200;
                            v119 = GrahamVR_Company_GrahamVRModMenuDisplay__FrameBar(
                                     a1,
                                     StringLiteral_Frame_Left,
                                     v118.n128_f64[0],
                                     v103 * -0.5,
                                     13.0,
                                     (float)(v103 + -26.0) + 2.0);
                            v119.n128_f32[0] = v200 + -6.5;
                            GrahamVR_Company_GrahamVRModMenuDisplay__FrameBar(
                              a1,
                              StringLiteral_Frame_Right,
                              v119.n128_f64[0],
                              v103 * -0.5,
                              13.0,
                              (float)(v103 + -26.0) + 2.0);
                            v120 = (float)(v105 + -40.0) + -6.0;
                            v121 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
                                     a1,
                                     StringLiteral_Title_Plate,
                                     *(_QWORD *)(a1 + 232),
                                     -23.0,
                                     -38.0,
                                     v120,
                                     30.0);
                            GrahamVR_Company_GrahamVRModMenuDisplay__Z(v121, -7.0);
                            *(__n128 *)&v123 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                                 a1,
                                                 StringLiteral_Shadow,
                                                 v121,
                                                 0);
                            if ( v122 != 0 )
                            {
                              v124 = v122;
                              v125 = ((__n128 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                                       v122,
                                       0,
                                       v123);
                              v125.n128_u32[0] = 2.0;
                              GrahamVR_Company_GrahamVRModMenuDisplay__Place(v125.n128_f64[0], -3.0, v120 + 4.0, 34.0);
                              GrahamVR_Company_GrahamVRModMenuDisplay__Z(v124, 12.0);
                              v126 = *(float **)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL);
                              GrahamVR_Company_GrahamVRModMenuDisplay__Bevel(
                                a1,
                                v121,
                                *v126,
                                v126[1],
                                v126[2],
                                v126[3],
                                v126[4],
                                v126[5],
                                v126[6],
                                v126[7]);
                              *(__n128 *)&v128 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                                   a1,
                                                   StringLiteral_Fill,
                                                   v121,
                                                   0);
                              if ( v127 != 0 )
                              {
                                v202 = v200 + -6.5;
                                v129 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                                         v127,
                                         0,
                                         v128);
                                GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v129, -3.5);
                                *(__n128 *)&v131 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                                     a1,
                                                     StringLiteral_Inner_Shadow,
                                                     v121,
                                                     0);
                                if ( v130 != 0 )
                                {
                                  ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                                    v130,
                                    0,
                                    v131);
                                  GrahamVR_Company_GrahamVRModMenuDisplay__Place(0.0, 9.5, v120 + -7.0, 4.0);
                                  v132 = -1;
LABEL_101:
                                  v133 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
                                           a1,
                                           StringLiteral_End_Cap,
                                           v121,
                                           (float)((float)(v120 * 0.5) + 1.0) * (float)v132,
                                           0.0,
                                           7.0,
                                           38.0);
                                  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
                                  GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Rim, v133, 0);
                                  *(__n128 *)&v135 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                                       a1,
                                                       StringLiteral_Stripes,
                                                       v133,
                                                       0);
                                  if ( v134 != 0 )
                                  {
                                    v136 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                                             v134,
                                             0,
                                             v135);
                                    *(__n128 *)&v137 = GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v136, -1.0);
                                    if ( v136 != 0 )
                                    {
                                      v138 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Component__get_gameObject)(
                                               v136,
                                               0,
                                               v137);
                                      if ( v138 != 0 )
                                      {
                                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                          v138,
                                          M_Method_UnityEngine_GameObject_AddComponent_RectMask2D___);
                                        v139 = -37;
                                        while ( 1 )
                                        {
                                          *(__n128 *)&v141 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                                               a1,
                                                               StringLiteral_Stripe,
                                                               v136,
                                                               0);
                                          if ( v140 == 0 )
                                            break;
                                          v142 = v140;
                                          ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                                            v140,
                                            0,
                                            v141);
                                          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                                            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
                                          *(__n128 *)&v143 = GrahamVR_Company_GrahamVRModMenuDisplay__Place(
                                                               0.0,
                                                               (float)(v139 + 7),
                                                               16.0,
                                                               3.0);
                                          v144 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                                                   v142,
                                                   0,
                                                   v143);
                                          ((void (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                                            0,
                                            0.0,
                                            0.0,
                                            0.61087);
                                          if ( v144 == 0 )
                                            break;
                                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(
                                            v144,
                                            0);
                                          v139 += 7;
                                          if ( v139 >= 23 )
                                          {
                                            v145 = (unsigned int)v132 > 0x7FFFFFFD;
                                            v132 += 2;
                                            if ( v145 )
                                              goto LABEL_101;
                                            v146 = *(_QWORD *)(a1 + 40);
                                            if ( v146 == 0 )
                                            {
                                              v146 = StringLiteral_;
                                              if ( StringLiteral_ == 0 )
                                                goto LABEL_158;
                                            }
                                            v147 = StringLiteral_Title_Shadow;
                                            v148 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(
                                                     v146,
                                                     0);
                                            LODWORD(v149) = 1067030938;
                                            v150 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                                                     a1,
                                                     v147,
                                                     v121,
                                                     v148,
                                                     0,
                                                     1,
                                                     v149,
                                                     -1.0,
                                                     v120 + -18.0,
                                                     24.0,
                                                     20.0);
                                            v151 = *(_QWORD *)(a1 + 40);
                                            v152 = v150;
                                            if ( v151 == 0 )
                                            {
                                              v151 = StringLiteral_;
                                              if ( StringLiteral_ == 0 )
                                                goto LABEL_158;
                                            }
                                            v153 = StringLiteral_Title;
                                            v154 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(
                                                     v151,
                                                     0);
                                            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                                              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
                                            v155 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                                                     a1,
                                                     v153,
                                                     v121,
                                                     v154,
                                                     *(_QWORD *)(a1 + 144),
                                                     1,
                                                     0.0,
                                                     0.5,
                                                     v120 + -18.0,
                                                     24.0,
                                                     20.0);
                                            v156 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                     M_TMPro_TextMeshProUGUI___TypeInfo,
                                                     2);
                                            if ( v156 == 0 )
                                              goto LABEL_158;
                                            v159 = v156;
                                            if ( v152 == 0
                                              || (v160 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                           v152,
                                                           *(_QWORD *)(*(_QWORD *)v156 + 64LL))) != 0 )
                                            {
                                              if ( *(_DWORD *)(v159 + 24) == 0 )
                                                goto LABEL_159;
                                              *(_QWORD *)(v159 + 32) = v152;
                                              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v159 + 32, v152);
                                              if ( v155 == 0
                                                || (v160 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                                                             v155,
                                                             *(_QWORD *)(*(_QWORD *)v159 + 64LL))) != 0 )
                                              {
                                                if ( (*(_DWORD *)(v159 + 24) & 0xFFFFFFFE) == 0 )
                                                  goto LABEL_159;
                                                *(_QWORD *)(v159 + 40) = v155;
                                                ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v159 + 40, v155);
                                                v161 = *(_DWORD *)(v159 + 24);
                                                LODWORD(a23) = 0;
                                                if ( v161 < 1 )
                                                {
LABEL_131:
                                                  if ( v155 == 0 )
                                                    goto LABEL_158;
                                                  ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableVertexGradient)(
                                                    v155,
                                                    1,
                                                    0);
                                                  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v155 + 680LL))(
                                                    v155,
                                                    *(_QWORD *)(*(_QWORD *)v155 + 688LL),
                                                    1.0,
                                                    1.0,
                                                    1.0,
                                                    1.0);
                                                  v165 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
                                                  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo
                                                                 + 228LL) == 0 )
                                                  {
                                                    ((void (*)(void))unk_2D83AB4)();
                                                    v165 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
                                                  }
                                                  v166 = *(float **)(v165 + 184);
                                                  v167 = v166[4];
                                                  v168 = v166[5];
                                                  v169 = v166[6];
                                                  v170 = v166[7];
                                                  a18 = 0u;
                                                  a19 = 0u;
                                                  a20 = 0u;
                                                  a21 = 0u;
                                                  ((void (__fastcall *)(__int128 *, _QWORD, float, float, float, float, float, float, float, float))TMPro_VertexGradient___ctor_0)(
                                                    &a18,
                                                    0,
                                                    v167,
                                                    v168,
                                                    v169,
                                                    v170,
                                                    v167,
                                                    v168,
                                                    v169,
                                                    v170);
                                                  a14 = a18;
                                                  a15 = a19;
                                                  a16 = a20;
                                                  a17 = a21;
                                                  ((void (__fastcall *)(__int64, __int128 *, _QWORD))TMPro_TMP_Text__set_colorGradient)(
                                                    v155,
                                                    &a14,
                                                    0);
                                                  v171 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
                                                           a1,
                                                           StringLiteral_Page_Badge,
                                                           *(_QWORD *)(a1 + 232),
                                                           (float)((float)((float)(v120 * 0.5) + -23.0) + 6.0) + 20.0,
                                                           -38.0,
                                                           40.0,
                                                           26.0);
                                                  GrahamVR_Company_GrahamVRModMenuDisplay__Z(v171, -7.0);
                                                  v172 = *(float **)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo
                                                                   + 184LL);
                                                  GrahamVR_Company_GrahamVRModMenuDisplay__Bevel(
                                                    a1,
                                                    v171,
                                                    *v172,
                                                    v172[1],
                                                    v172[2],
                                                    v172[3],
                                                    v172[4],
                                                    v172[5],
                                                    v172[6],
                                                    v172[7]);
                                                  *(__n128 *)&v174 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                                                       a1,
                                                                       StringLiteral_Fill,
                                                                       v171,
                                                                       0);
                                                  if ( v173 == 0 )
                                                    goto LABEL_158;
                                                  v175 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                                                           v173,
                                                           0,
                                                           v174);
                                                  *(__n128 *)&v176 = GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(
                                                                       v175,
                                                                       -3.0);
                                                  v177 = ((__int64 (__fastcall *)(char *, _QWORD, long double))System_Int32__ToString)(
                                                           (char *)&a23 + 4,
                                                           0,
                                                           v176);
                                                  v178 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                                                           StringLiteral_1_,
                                                           v177,
                                                           0);
                                                  if ( byte_6E343DF[2] == 0 )
                                                  {
                                                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                                                    byte_6E343DF[2] = 1;
                                                  }
                                                  v180 = *(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL);
                                                  LODWORD(v179) = *(_DWORD *)v180;
                                                  v181 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
                                                           a1,
                                                           StringLiteral_Text,
                                                           v171,
                                                           v178,
                                                           0,
                                                           1,
                                                           v179,
                                                           *(float *)(v180 + 4),
                                                           34.0,
                                                           26.0,
                                                           14.0);
                                                  *(_QWORD *)(a1 + 296) = v181;
                                                  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v181);
                                                  v182 = *(_QWORD *)(a1 + 296);
                                                  if ( v182 == 0 )
                                                    goto LABEL_158;
                                                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_overflowMode)(
                                                    v182,
                                                    0,
                                                    0);
                                                  v183 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
                                                           M_UnityEngine_Vector2___TypeInfo,
                                                           4);
                                                  if ( v183 == 0 )
                                                    goto LABEL_158;
                                                  *(float *)&v158 = 6.5 - v200;
                                                  *(float *)&v157 = 6.5 - v103;
                                                  v184 = v183;
                                                  v185 = *(_DWORD *)(v183 + 24);
                                                  if ( v185 != 0 )
                                                  {
                                                    *(float *)(v183 + 32) = v205;
                                                    *(_DWORD *)(v183 + 36) = -1060110336;
                                                    if ( v185 != 1 )
                                                    {
                                                      *(float *)(v183 + 40) = v202;
                                                      *(_DWORD *)(v183 + 44) = -1060110336;
                                                      if ( v185 > 2 )
                                                      {
                                                        *(float *)(v183 + 48) = v205;
                                                        *(float *)(v183 + 52) = v206;
                                                        if ( v185 != 3 )
                                                        {
                                                          v186 = *(_DWORD *)(v183 + 24);
                                                          *(float *)(v183 + 56) = v202;
                                                          *(float *)(v183 + 60) = v206;
                                                          LODWORD(a23) = 0;
                                                          if ( v186 < 1 )
                                                            return GrahamVR_Company_GrahamVRModMenuDisplay__BuildSeasonDecor(
                                                                     a1,
                                                                     v203,
                                                                     -23.0);
                                                          v187 = 0;
                                                          while ( v187 < (unsigned int)v186 )
                                                          {
                                                            v188 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
                                                                     a1,
                                                                     StringLiteral_Corner,
                                                                     *(_QWORD *)(a1 + 232),
                                                                     *(float *)(v184 + 8LL * v187 + 32),
                                                                     *(float *)(v184 + 8LL * v187 + 36),
                                                                     22.0,
                                                                     22.0);
                                                            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo
                                                                           + 228LL) == 0 )
                                                              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
                                                            GrahamVR_Company_GrahamVRModMenuDisplay__Z(v188, -6.0);
                                                            v189 = *(float **)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo
                                                                             + 184LL);
                                                            GrahamVR_Company_GrahamVRModMenuDisplay__Bevel(
                                                              a1,
                                                              v188,
                                                              *v189,
                                                              v189[1],
                                                              v189[2],
                                                              v189[3],
                                                              v189[4],
                                                              v189[5],
                                                              v189[6],
                                                              v189[7]);
                                                            v190 = *(_QWORD *)(a1 + 184);
                                                            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                                              ((void (*)(void))unk_2D83AB4)();
                                                            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(
                                                                    v190,
                                                                    0,
                                                                    0)
                                                                & 1) != 0 )
                                                            {
                                                              v191 = *(_QWORD *)(a1 + 184);
                                                              if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo
                                                                             + 228LL) == 0 )
                                                                ((void (*)(void))unk_2D83AB4)();
                                                              *(__n128 *)&v193 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                                                                   a1,
                                                                                   StringLiteral_Bolt,
                                                                                   v188,
                                                                                   v191);
                                                              if ( v192 == 0 )
                                                                goto LABEL_158;
                                                              ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                                                                v192,
                                                                0,
                                                                v193);
                                                              GrahamVR_Company_GrahamVRModMenuDisplay__Place(
                                                                0.0,
                                                                -0.5,
                                                                8.0,
                                                                8.0);
                                                              *(__n128 *)&v195 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                                                                                   a1,
                                                                                   StringLiteral_Bolt_Shine,
                                                                                   v188,
                                                                                   *(_QWORD *)(a1 + 184));
                                                              if ( v194 == 0 )
                                                                goto LABEL_158;
                                                              v196 = ((__n128 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(
                                                                       v194,
                                                                       0,
                                                                       v195);
                                                              v196.n128_u32[0] = -1.0;
                                                              *(__n128 *)&v157 = GrahamVR_Company_GrahamVRModMenuDisplay__Place(
                                                                                   v196.n128_f64[0],
                                                                                   1.0,
                                                                                   4.0,
                                                                                   4.0);
                                                            }
                                                            v186 = *(_DWORD *)(v184 + 24);
                                                            LODWORD(a23) = a23 + 1;
                                                            v187 = a23;
                                                            if ( (int)a23 >= v186 )
                                                              return GrahamVR_Company_GrahamVRModMenuDisplay__BuildSeasonDecor(
                                                                       a1,
                                                                       v203,
                                                                       -23.0);
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                                else
                                                {
                                                  v162 = 0;
                                                  while ( v162 < v161 )
                                                  {
                                                    v163 = v159 + 8LL * (int)v162;
                                                    v164 = *(_QWORD *)(v163 + 32);
                                                    if ( v164 == 0 )
                                                      goto LABEL_158;
                                                    ((void (__fastcall *)(_QWORD, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
                                                      *(_QWORD *)(v163 + 32),
                                                      0,
                                                      3.0);
                                                    ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableAutoSizing)(
                                                      v164,
                                                      1,
                                                      0);
                                                    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMin)(
                                                      v164,
                                                      0,
                                                      9.0);
                                                    ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMax)(
                                                      v164,
                                                      0,
                                                      20.0);
                                                    v161 = *(_DWORD *)(v159 + 24);
                                                    LODWORD(a23) = a23 + 1;
                                                    v162 = a23;
                                                    if ( (int)a23 >= v161 )
                                                      goto LABEL_131;
                                                  }
                                                }
                                                goto LABEL_159;
                                              }
                                            }
                                            goto LABEL_160;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                          break;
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
LABEL_158:
  v157 = ((long double (*)(void))unk_2D83BE0)();
LABEL_159:
  v160 = ((__int64 (__fastcall *)(long double, long double))unk_2D83BE8)(v157, v158);
LABEL_160:
  v198 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v160);
  v199 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v198, 0);
  return GrahamVR_Company_GrahamVRModMenuDisplay__BuildLegend(v199);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private string BuildLegend()
// RVA 0x301DED4-0x301E848
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildLegend(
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
        __int128 *a11,
        __int64 a12,
        __int128 *a13,
        __int64 a14,
        __int128 a15,
        __int64 a16,
        __int128 a17,
        __int64 a18,
        __int128 a19,
        __int64 a20)
{
  __int64 *v20; // x24
  _QWORD *v21; // x25
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v25; // x0
  __int128 v26; // q0
  __int64 v27; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x19
  __int64 v31; // x8
  __int64 v32; // x9
  __int64 v33; // x10
  __int64 v34; // x0
  __int64 i; // x0
  int v36; // w1
  __int64 v37; // x0
  __int64 v38; // x1
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x10
  __int64 v42; // x0
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x9
  __int64 v46; // x10
  __int64 v47; // x0
  int v49; // w21
  __int64 v50; // x19
  __int64 v51; // x0
  __int64 v52; // x0
  float v53; // s0

  if ( (unk_6E34DA0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_Row__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_string__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_Button__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_Button__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_Row__MoveNext__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_string__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_Row__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_string__get_Current__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_Button__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__GetEnumerator__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Row__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____hold_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_G);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_G___hold_grip);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_T);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SZ___size);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_B);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_T___toggle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Y);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_X);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_A);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_SZ);
    unk_6E34DA0 = 1;
  }
  a19 = 0u;
  a20 = 0;
  a17 = 0u;
  a18 = 0;
  a15 = 0u;
  a16 = 0;
  v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v23,
    M_Method_System_Collections_Generic_List_string___ctor__);
  v24 = *(_QWORD *)(a1 + 88);
  if ( v24 == 0 )
    goto LABEL_82;
  v20 = &M_Method_System_Collections_Generic_List_string__Add__;
  v21 = &M_Method_System_Collections_Generic_List_Enumerator_string__MoveNext__;
  ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
    &a12,
    v24,
    M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Row__GetEnumerator__);
  a20 = a14;
  a19 = *(_OWORD *)&a12;
  a10 = 0;
  a11 = &a19;
LABEL_5:
  if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
          &a19,
          M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_Row__MoveNext__)
      & 1) == 0 )
  {
    a1 = a10;
    goto LABEL_30;
  }
  if ( a20 == 0 )
  {
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_76:
    ((void (__fastcall *)(__int64))unk_2D83BE0)(v25);
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
LABEL_77:
    v42 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v37);
LABEL_78:
    v37 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v42, v38);
LABEL_79:
    v37 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v37, v38);
LABEL_80:
    v37 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v37, v38);
LABEL_81:
    v24 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v37, v38);
    goto LABEL_82;
  }
  v25 = *(_QWORD *)(a20 + 16);
  if ( v25 == 0 )
    goto LABEL_76;
  ((void (__fastcall *)(__int64 *__return_ptr))System_Collections_Generic_List_object___GetEnumerator)(&a12);
  v26 = *(_OWORD *)&a12;
  a12 = 0;
  a13 = &a17;
  a17 = v26;
  a18 = a14;
  while ( 1 )
  {
    if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
            &a17,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_Button__MoveNext__)
        & 1) == 0 )
    {
      a1 = 0;
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        &a17,
        M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_Button__Dispose__);
      goto LABEL_5;
    }
    if ( a18 == 0 )
      break;
    v27 = *(_QWORD *)(a18 + 24) != 0 ? *(_QWORD *)(a18 + 24) : StringLiteral_;
    if ( v27 == 0 )
      break;
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v27, 0);
    if ( v28 == 0 )
      break;
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v28, 0);
    v30 = v29;
    if ( v29 == 0 )
      break;
    if ( *(int *)(v29 + 16) >= 1 )
    {
      if ( v23 == 0 )
        break;
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___Contains)(
              v23,
              v29,
              M_Method_System_Collections_Generic_List_string__Contains__)
          & 1) == 0 )
      {
        v31 = *(_QWORD *)(v23 + 16);
        v32 = M_Method_System_Collections_Generic_List_string__Add__;
        ++*(_DWORD *)(v23 + 28);
        if ( v31 == 0 )
          break;
        v33 = *(int *)(v23 + 24);
        if ( (unsigned int)v33 >= *(_DWORD *)(v31 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v23,
            v30,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v32 + 32) + 192LL) + 112LL));
        }
        else
        {
          v34 = v31 + 8 * v33;
          *(_DWORD *)(v23 + 24) = v33 + 1;
          *(_QWORD *)(v34 + 32) = v30;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v34 + 32, v30);
        }
      }
    }
  }
  for ( i = ((__int64 (*)(void))unk_2D83BE0)(); ; i = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1) )
  {
    v49 = v36;
    v50 = i;
    ((void (__fastcall *)(__int64 *))unk_296C728)(&a12);
    if ( v49 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v50);
    a10 = a1;
    ((void (*)(void))__cxa_end_catch)();
LABEL_30:
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      a11,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRModMenuDisplay_Row__Dispose__);
    if ( a1 == 0 )
    {
      a1 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
              a1,
              M_Method_System_Collections_Generic_List_string___ctor__);
      if ( v23 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
          &a12,
          v23,
          M_Method_System_Collections_Generic_List_string__GetEnumerator__);
        a15 = *(_OWORD *)&a12;
        a16 = a14;
        a12 = 0;
        a13 = &a15;
        while ( 1 )
        {
          while ( 1 )
          {
            if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                    &a15,
                    *v21)
                & 1) == 0 )
            {
              ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
                &a15,
                M_Method_System_Collections_Generic_List_Enumerator_string__Dispose__);
              return ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Join_0)(
                       StringLiteral_____2,
                       a1,
                       0);
            }
            v23 = a16;
            v37 = ((__int64 (__fastcall *)(__int64, _QWORD))PrivateImplementationDetails___ComputeStringHash_2)(a16, 0);
            if ( (unsigned int)v37 >= 0xC40BF6CD )
              break;
            switch ( (_DWORD)v37 )
            {
              case 0xC20BF3A6:
                v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                        v23,
                        StringLiteral_G,
                        0);
                if ( (v37 & 1) == 0 )
                  goto LABEL_67;
                if ( a1 == 0 )
                  goto LABEL_80;
                v39 = *(_QWORD *)(a1 + 16);
                v38 = StringLiteral_G___hold_grip;
                v40 = *v20;
                ++*(_DWORD *)(a1 + 28);
                if ( v39 == 0 )
                  goto LABEL_80;
                v41 = *(int *)(a1 + 24);
                if ( (unsigned int)v41 >= *(_DWORD *)(v39 + 24) )
                  goto LABEL_72;
LABEL_66:
                v43 = v39 + 8 * v41;
                *(_DWORD *)(a1 + 24) = v41 + 1;
                *(_QWORD *)(v43 + 32) = v38;
                ((void (__fastcall *)(__int64))unk_2D838E4)(v43 + 32);
                break;
              case 0xC40BF6CC:
                v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                        v23,
                        StringLiteral_A,
                        0);
LABEL_62:
                if ( (v37 & 1) == 0 )
                  goto LABEL_67;
                v42 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Concat_4)(
                        v23,
                        StringLiteral____hold_,
                        v23,
                        0);
                v38 = v42;
                if ( a1 == 0 )
                  goto LABEL_78;
                v39 = *(_QWORD *)(a1 + 16);
                v40 = *v20;
                ++*(_DWORD *)(a1 + 28);
                if ( v39 == 0 )
                  goto LABEL_78;
                v41 = *(int *)(a1 + 24);
                if ( (unsigned int)v41 >= *(_DWORD *)(v39 + 24) )
                  goto LABEL_72;
                goto LABEL_66;
              case 0x6D02A5E8:
                v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                        v23,
                        StringLiteral_SZ,
                        0);
                if ( (v37 & 1) == 0 )
                  goto LABEL_67;
                if ( a1 == 0 )
                  goto LABEL_79;
                v39 = *(_QWORD *)(a1 + 16);
                v38 = StringLiteral_SZ___size;
                v40 = *v20;
                ++*(_DWORD *)(a1 + 28);
                if ( v39 == 0 )
                  goto LABEL_79;
                v41 = *(int *)(a1 + 24);
                if ( (unsigned int)v41 < *(_DWORD *)(v39 + 24) )
                  goto LABEL_66;
LABEL_72:
                ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                  a1,
                  v38,
                  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 32) + 192LL) + 112LL));
                break;
              default:
                goto LABEL_67;
            }
          }
          if ( (unsigned int)v37 > 0xD10C0B43 )
          {
            if ( (_DWORD)v37 == -603186028 )
            {
              v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                      v23,
                      StringLiteral_Y,
                      0);
            }
            else
            {
              if ( (_DWORD)v37 != -586408409 )
                goto LABEL_67;
              v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                      v23,
                      StringLiteral_X,
                      0);
            }
            goto LABEL_62;
          }
          if ( (_DWORD)v37 == -955516027 )
          {
            v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v23, StringLiteral_B, 0);
            goto LABEL_62;
          }
          if ( (_DWORD)v37 == -787739837 )
          {
            v37 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v23, StringLiteral_T, 0);
            if ( (v37 & 1) != 0 )
            {
              if ( a1 == 0 )
                goto LABEL_81;
              v39 = *(_QWORD *)(a1 + 16);
              v38 = StringLiteral_T___toggle;
              v40 = *v20;
              ++*(_DWORD *)(a1 + 28);
              if ( v39 == 0 )
                goto LABEL_81;
              v41 = *(int *)(a1 + 24);
              if ( (unsigned int)v41 >= *(_DWORD *)(v39 + 24) )
                goto LABEL_72;
              goto LABEL_66;
            }
          }
LABEL_67:
          if ( a1 == 0 )
            goto LABEL_77;
          v44 = *(_QWORD *)(a1 + 16);
          v45 = *v20;
          ++*(_DWORD *)(a1 + 28);
          if ( v44 == 0 )
            goto LABEL_77;
          v46 = *(int *)(a1 + 24);
          if ( (unsigned int)v46 >= *(_DWORD *)(v44 + 24) )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
              a1,
              v23,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 192LL) + 112LL));
          }
          else
          {
            v47 = v44 + 8 * v46;
            *(_DWORD *)(a1 + 24) = v46 + 1;
            *(_QWORD *)(v47 + 32) = v23;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v47 + 32, v23);
          }
        }
      }
LABEL_82:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v24);
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296C758)(&a10);
  v51 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v50);
  v52 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v51);
  return GrahamVR_Company_GrahamVRModMenuDisplay__MakeCanvas(v52, v53);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void MakeCanvas(float height)
// RVA 0x301E848-0x301EB74
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__MakeCanvas(__int64 a1, float a2)
{
  __int64 v4; // x21
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 v8; // x20
  _QWORD *v9; // x0
  _QWORD *v10; // x8
  __int64 v11; // x1
  __int64 *v12; // x21
  __int64 v13; // x22
  __int64 v14; // x21
  __int64 v15; // x21
  int v16; // w0
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E34D97 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Board);
    unk_6E34D97 = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v5 = M_UnityEngine_RectTransform_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v5, 0);
  if ( v4 == 0 )
    goto LABEL_27;
  v7 = v6;
  if ( v6 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v6 == 0 )
      goto LABEL_29;
  }
  if ( *(_DWORD *)(v4 + 24) == 0 )
  {
LABEL_28:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
LABEL_29:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v6);
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
    return GrahamVR_Company_GrahamVRModMenuDisplay__WithAlpha(v19);
  }
  *(_QWORD *)(v4 + 32) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, v7);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(
    v8,
    StringLiteral_Board,
    v4,
    0);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v6 == 0 || (v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v6, 0), v8 == 0) )
  {
LABEL_27:
    v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v6);
    goto LABEL_28;
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v8, (unsigned int)v6, 0);
  v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v8, 0);
  v10 = v9;
  if ( v9 != nullptr )
  {
    v11 = M_UnityEngine_RectTransform_TypeInfo;
    if ( *v9 == M_UnityEngine_RectTransform_TypeInfo )
    {
      *(_QWORD *)(a1 + 232) = v9;
      v12 = (__int64 *)(a1 + 232);
      if ( *v9 == v11 )
        goto LABEL_16;
    }
    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
  }
  *(_QWORD *)(a1 + 232) = 0;
  v12 = (__int64 *)(a1 + 232);
LABEL_16:
  ((void (__fastcall *)(__int64 *, _QWORD *))unk_2D838E4)(v12, v10);
  v13 = *(_QWORD *)(a1 + 232);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v13 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v13, v6, 0, 0);
  v6 = *v12;
  if ( *v12 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, float, double))UnityEngine_RectTransform__set_pivot)(v6, 0, 0.5, 0.0);
  v6 = *v12;
  if ( *v12 == 0 )
    goto LABEL_27;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
         v6,
         0,
         *(float *)(a1 + 96),
         a2);
  v14 = *(_QWORD *)(a1 + 232);
  if ( unk_6E34639 == 0 )
  {
    v6 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  if ( v14 == 0 )
    goto LABEL_27;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
    v14,
    0,
    *(float *)(a1 + 100) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
    *(float *)(a1 + 100) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL) * *(float *)(a1 + 100));
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v8,
         M_Method_UnityEngine_GameObject_AddComponent_Canvas___);
  if ( v6 == 0 )
    goto LABEL_27;
  v15 = v6;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Canvas__set_renderMode)(v6, 2, 0);
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Canvas__get_additionalShaderChannels)(v15, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Canvas__set_additionalShaderChannels)(
             v15,
             v16 | 0x19u,
             0);
  if ( *(_BYTE *)(a1 + 104) != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v8,
           M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    if ( v6 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v6, 1, 0);
      JUMPOUT(0x637D33C);
    }
    goto LABEL_27;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private static Color WithAlpha(Color c, float a)
// RVA 0x301EB74-0x301EB7C
void GrahamVR_Company_GrahamVRModMenuDisplay__WithAlpha()
{
  ;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private Image Img(string objectName, Transform parent, Sprite sprite, Color colour)
// RVA 0x301EB7C-0x301ECF0
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Img(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v16; // x20
  long double v17; // q0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  float v22; // s0

  if ( (unk_6E34DAA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Image___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    unk_6E34DAA = 1;
  }
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  v16 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
          a1,
          a2,
          a3,
          **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
          **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
  *(__n128 *)&v17 = GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v16, 0.0);
  if ( v16 != 0
    && (v18 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Component__get_gameObject)(v16, 0, v17)) != 0
    && (v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v18,
                M_Method_UnityEngine_GameObject_AddComponent_Image___)) != 0 )
  {
    v20 = v19;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_sprite)(v19, a4, 0);
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v20 + 680LL))(
      v20,
      *(_QWORD *)(*(_QWORD *)v20 + 688LL),
      a5,
      a6,
      a7,
      a8);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 712LL))(
      v20,
      0,
      *(_QWORD *)(*(_QWORD *)v20 + 720LL));
    return v20;
  }
  else
  {
    v22 = ((float (__fastcall *)(long double))unk_2D83BE0)(v17);
    return GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(v22);
  }
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private static void Sliced(Image image, float pixelsPerUnitMultiplier)
// RVA 0x301ECF0-0x301ED3C
__n128 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0

  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_type)(a1, 1, 0);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_fillCenter)(a1, 1, 0);
    JUMPOUT(0x63F6628);
  }
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v2, v3);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private static void Stretch(RectTransform rt, float outset)
// RVA 0x301ED3C-0x301EE18
__n128 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(__int64 a1, float a2)
{
  double v4; // d0
  float v5; // s1
  float v6; // s2
  float v7; // s3

  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
      a1,
      0,
      **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
    if ( byte_6E346A5[530] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E346A5[530] = 1;
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
      a1,
      0,
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 8LL),
      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 12LL));
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_pivot)(a1, 0, 0.5, 0.5);
    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(a1, 0, -a2, -a2);
    JUMPOUT(0x6300AD4);
  }
  v4 = ((double (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRModMenuDisplay__Place(v4, v5, v6, v7);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private static void Place(RectTransform rt, Vector2 center, Vector2 size)
// RVA 0x301EE18-0x301EF88
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Place(__int64 a1, float a2, float a3)
{
  __int64 v6; // x20
  float v7; // s12
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x1
  float v12; // s0

  if ( (unk_6E34DA9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Canvas___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DA9 = 1;
  }
  if ( a1 != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v7 = 0.5;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) == 0 )
    {
LABEL_13:
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(a1, 0, 0.5, v7);
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(a1, 0, 0.5, v7);
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_pivot)(a1, 0, 0.5, 0.5);
      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
        a1,
        0,
        a2,
        a3);
      JUMPOUT(0x6300504);
    }
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(a1, 0);
    if ( v8 != 0 )
    {
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
             v8,
             M_Method_UnityEngine_Component_GetComponent_Canvas___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
        v7 = 1.0;
      else
        v7 = 0.5;
      goto LABEL_13;
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRModMenuDisplay__BuildFalling(v10, v11, v12);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildFalling(float height, bool confetti)
// RVA 0x301EF88-0x301F4A4
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildFalling(__int64 a1, char a2, float a3)
{
  __int64 *v6; // x8
  __int64 v7; // x21
  __int64 v8; // x22
  __int64 v9; // x21
  long double v10; // q0
  __int64 v11; // x0
  __int64 v12; // x0
  _QWORD **v13; // x22
  __int64 result; // x0
  unsigned int v15; // w8
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x24
  int v20; // w29
  int v21; // w26
  signed int v22; // w9
  float *v23; // x8
  float v24; // s10
  float v25; // s11
  float v26; // s12
  __int64 v27; // x0
  __int64 v28; // x25
  float v29; // s11
  float v30; // s10
  float v31; // s0
  __int64 v32; // x25
  float v33; // s0
  __int64 v34; // x0
  __int64 v35; // x25
  double v36; // d0
  float v37; // s11
  double v38; // d10
  long double v39; // q0
  float v40; // s1
  float v41; // s2
  long double v42; // q0
  float v43; // s10
  float v44; // s1
  __int64 v45; // x0
  __int64 v46; // x1
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  double v51; // d0
  float v52; // s1
  float v53; // s2
  float v54; // s3
  float v55; // s4

  if ( (unk_6E34DA1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuSnow___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Piece);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Confetti);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Snow);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Flake);
    unk_6E34DA1 = 1;
  }
  if ( (a2 & 1) != 0 )
    v6 = &StringLiteral_Confetti;
  else
    v6 = (__int64 *)&StringLiteral_Snow;
  v7 = *v6;
  v8 = *(_QWORD *)(a1 + 232);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  v9 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
         a1,
         v7,
         v8,
         **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
         *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
         **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
         *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
  *(__n128 *)&v10 = GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v9, 0.0);
  if ( v9 != 0
    && (v11 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Component__get_gameObject)(v9, 0, v10)) != 0
    && (v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                v11,
                M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuSnow___),
        *(_QWORD *)(a1 + 240) = v12,
        v13 = (_QWORD **)(a1 + 240),
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 240, v12),
        (result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 5)) != 0) )
  {
    v15 = *(_DWORD *)(result + 24);
    v16 = result;
    if ( v15 != 0 )
    {
      *(_OWORD *)(result + 32) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL)
                                           + 128LL);
      if ( v15 != 1 )
      {
        *(_OWORD *)(result + 48) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL)
                                             + 144LL);
        if ( v15 > 2 )
        {
          *(_OWORD *)(result + 64) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL)
                                               + 160LL);
          if ( v15 != 3 )
          {
            *(_OWORD *)(result + 80) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL)
                                                 + 176LL);
            if ( v15 > 4 )
            {
              *(_OWORD *)(result + 96) = *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo
                                                               + 184LL)
                                                   + 80LL);
              v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
              if ( (a2 & 1) != 0 )
                v18 = 2027;
              else
                v18 = 1225;
              v19 = v17;
              if ( (a2 & 1) != 0 )
                v20 = 30;
              else
                v20 = 40;
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Random___ctor_0)(v17, v18, 0);
              v21 = 0;
              while ( 1 )
              {
                if ( (a2 & 1) != 0 )
                {
                  v22 = *(_DWORD *)(v16 + 24);
                  if ( v21 % v22 >= (unsigned int)v22 )
                    break;
                  v23 = (float *)(v16 + 16LL * (unsigned int)(v21 % v22));
                  v24 = v23[8];
                  v25 = v23[9];
                  v26 = v23[10];
                  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v27 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                          a1,
                          StringLiteral_Piece,
                          v9,
                          0,
                          v24,
                          v25,
                          v26,
                          0.85);
                  if ( v19 == 0 )
                    goto LABEL_41;
                  v28 = v27;
                  *(double *)&v10 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 440LL))(
                                      v19,
                                      *(_QWORD *)(*(_QWORD *)v19 + 448LL));
                  *(float *)&v10 = *(double *)&v10;
                  v29 = 2.5;
                  *(float *)&v10 = *(float *)&v10 * 3.0;
                  v30 = *(float *)&v10 + 5.0;
                }
                else
                {
                  if ( v19 == 0 )
                    goto LABEL_41;
                  v31 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 440LL))(
                          v19,
                          *(_QWORD *)(*(_QWORD *)v19 + 448LL));
                  v32 = *(_QWORD *)(a1 + 184);
                  v30 = (float)(v31 * 4.0) + 2.5;
                  v33 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 440LL))(
                          v19,
                          *(_QWORD *)(*(_QWORD *)v19 + 448LL));
                  v29 = v30;
                  v28 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                          a1,
                          StringLiteral_Flake,
                          v9,
                          v32,
                          1.0,
                          1.0,
                          1.0,
                          (float)(v33 * 0.45) + 0.35);
                }
                if ( v28 == 0 )
                  goto LABEL_41;
                v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v28, 0);
                if ( v34 == 0 )
                  goto LABEL_41;
                v35 = v34;
                ((void (__fastcall *)(__int64, _QWORD, double, double))UnityEngine_RectTransform__set_anchorMax)(
                  v34,
                  0,
                  0.0,
                  0.0);
                ((void (__fastcall *)(__int64, _QWORD, double, double))UnityEngine_RectTransform__set_anchorMin)(
                  v35,
                  0,
                  0.0,
                  0.0);
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_pivot)(
                  v35,
                  0,
                  0.5,
                  0.5);
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_sizeDelta)(
                  v35,
                  0,
                  v29,
                  v30);
                v36 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 440LL))(
                        v19,
                        *(_QWORD *)(*(_QWORD *)v19 + 448LL));
                v37 = *(float *)(a1 + 96);
                v38 = v36;
                v39 = ((long double (__fastcall *)(__int64, _QWORD))*(_QWORD *)(*(_QWORD *)v19 + 440LL))(
                        v19,
                        *(_QWORD *)(*(_QWORD *)v19 + 448LL));
                v40 = v38;
                v41 = *(double *)&v39;
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchoredPosition)(
                  v35,
                  0,
                  v37 * v40,
                  v41 * a3);
                v42 = ((long double (__fastcall *)(__int64, _QWORD))*(_QWORD *)(*(_QWORD *)v19 + 440LL))(
                        v19,
                        *(_QWORD *)(*(_QWORD *)v19 + 448LL));
                *(float *)&v42 = *(double *)&v42;
                ((void (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
                  0,
                  0.0,
                  0.0,
                  (float)(*(float *)&v42 * 360.0) * 0.017453);
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v35, 0);
                *(double *)&v10 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 440LL))(
                                    v19,
                                    *(_QWORD *)(*(_QWORD *)v19 + 448LL));
                *(float *)&v10 = *(double *)&v10;
                if ( (a2 & 1) != 0 )
                {
                  v43 = (float)(*(float *)&v10 * 12.0) + 10.0;
                  *(double *)&v10 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 440LL))(
                                      v19,
                                      *(_QWORD *)(*(_QWORD *)v19 + 448LL));
                  *(float *)&v10 = *(double *)&v10;
                  *(float *)&v10 = *(float *)&v10 + -0.5;
                  v44 = *(float *)&v10 * 360.0;
                }
                else
                {
                  *(float *)&v10 = *(float *)&v10 * 14.0;
                  v43 = *(float *)&v10 + 6.0;
                  v44 = 0.0;
                }
                if ( *v13 == nullptr )
                  goto LABEL_41;
                result = GrahamVR_Company_GrahamVRMenuSnow__Add(*v13, v35, v43, v44);
                if ( v20 == ++v21 )
                  return result;
              }
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_41:
    result = ((__int64 (__fastcall *)(long double))unk_2D83BE0)(v10);
  }
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return GrahamVR_Company_GrahamVRModMenuDisplay__Txt(v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private TextMeshProUGUI Txt(string objectName, Transform parent, string value, Vector2 center, Vector2 size, float fontSize, Color colour, Material material, bool bold)
// RVA 0x301F4A4-0x301F6A0
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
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
        __int64 a29)
{
  __int64 v40; // x0
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x20
  __int64 v44; // x8
  __int64 v46; // x0
  float v47; // s0
  float v48; // s1
  float v49; // s2
  float v50; // s3
  float v51; // s4
  float v52; // s5
  float v53; // s6
  float v54; // s7

  if ( (unk_6E34DAC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DAC = 1;
  }
  v40 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(a1, a2, a3, a7, a8, a9, a10);
  if ( v40 != 0 )
  {
    v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v40, 0);
    if ( v41 != 0 )
    {
      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v41,
              M_Method_UnityEngine_GameObject_AddComponent_TextMeshProUGUI___);
      if ( v42 != 0 )
      {
        v43 = v42;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_font)(v42, *(_QWORD *)(a1 + 136), 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a5, 0, 0) & 1) != 0 )
          goto LABEL_11;
        v44 = *(_QWORD *)(a1 + 136);
        if ( v44 != 0 )
        {
          a5 = *(_QWORD *)(v44 + 136);
LABEL_11:
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v43 + 1400LL))(
            v43,
            a5,
            *(_QWORD *)(*(_QWORD *)v43 + 1408LL));
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v43 + 1368LL))(
            v43,
            a4,
            *(_QWORD *)(*(_QWORD *)v43 + 1376LL));
          ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSize)(v43, 0, a11);
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v43 + 680LL))(
            v43,
            *(_QWORD *)(*(_QWORD *)v43 + 688LL),
            *(float *)&a28,
            *((float *)&a28 + 1),
            *(float *)&a29,
            *((float *)&a29 + 1));
          ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_alignment)(v43, 514, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_fontStyle)(v43, a6 & 1, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_textWrappingMode)(v43, 0, 0);
          ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_overflowMode)(v43, 1, 0);
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_richText)(v43, 0, 0);
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v43 + 712LL))(
            v43,
            0,
            *(_QWORD *)(*(_QWORD *)v43 + 720LL));
          return v43;
        }
      }
    }
  }
  v46 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRModMenuDisplay__AlternateColours(v46, v47, v48, v49, v50, v51, v52, v53, v54);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private static string AlternateColours(string text, Color first, Color second)
// RVA 0x301F6A0-0x301F948
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__AlternateColours(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8,
        float a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v27; // x20
  __int64 v28; // x0
  unsigned int v29; // w23
  char v30; // w25
  unsigned int v31; // w24
  __int64 v32; // x24
  __int64 v34; // x0
  __int64 v35; // x1
  __int64 v36; // x2
  double v37; // d0
  float v38; // s1
  float v39; // s2
  float v40; // s3
  float v41; // s4
  float v42; // s5
  float v43; // s6
  float v44; // s7

  if ( (unk_6E34DA6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Text_StringBuilder_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__gt_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__color__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___color_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__lt_);
    unk_6E34DA6 = 1;
  }
  WORD2(a18) = 0;
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_ColorUtility__ToHtmlStringRGB)(
    0,
    a2,
    a3,
    a4,
    a5);
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_ColorUtility__ToHtmlStringRGB)(
    0,
    a6,
    a7,
    a8,
    a9);
  v27 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Text_StringBuilder_TypeInfo);
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Text_StringBuilder___ctor)(v27, 0);
  if ( a1 == 0 )
    a1 = StringLiteral_;
  if ( a1 != 0 )
  {
    if ( *(int *)(a1 + 16) >= 1 )
    {
      v29 = 0;
      v30 = 0;
      do
      {
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__get_Chars)(a1, v29, 0);
        WORD2(a18) = v31;
        if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F690);
        v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_Char__IsWhiteSpace)(v31, 0);
        if ( (v28 & 1) != 0 )
        {
          if ( v27 == 0 )
            goto LABEL_29;
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_4)(
                  v27,
                  WORD2(a18),
                  0);
        }
        else
        {
          if ( WORD2(a18) == 60 )
          {
            v32 = StringLiteral__lt_;
          }
          else if ( WORD2(a18) == 62 )
          {
            v32 = StringLiteral__gt_;
          }
          else
          {
            if ( *(_DWORD *)(unk_6E4F690 + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v28 = ((__int64 (__fastcall *)(char *, _QWORD))System_Char__ToString)((char *)&a18 + 4, 0);
            v32 = v28;
          }
          if ( v27 == 0 )
            goto LABEL_29;
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                  v27,
                  StringLiteral__color__,
                  0);
          if ( v28 == 0 )
            goto LABEL_29;
          v28 = ((__int64 (*)(void))System_Text_StringBuilder__Append_1)();
          if ( v28 == 0 )
            goto LABEL_29;
          v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_4)(v28, 62, 0);
          if ( v28 == 0 )
            goto LABEL_29;
          v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Text_StringBuilder__Append_1)(v28, v32, 0);
          if ( v28 == 0 )
            goto LABEL_29;
          ++v30;
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Text_StringBuilder__Append_1)(
                  v28,
                  StringLiteral___color_,
                  0);
        }
        ++v29;
      }
      while ( (signed int)v29 < *(_DWORD *)(a1 + 16) );
    }
    if ( v27 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v27 + 360LL))(
               v27,
               *(_QWORD *)(*(_QWORD *)v27 + 368LL));
  }
LABEL_29:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
  return GrahamVR_Company_GrahamVRModMenuDisplay__Line(v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private Image Line(string objectName, Transform parent, Vector2 center, Vector2 size, Color colour)
// RVA 0x301F948-0x301FA44
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Line(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float a4,
        float a5,
        double a6,
        double a7,
        float a8,
        float a9,
        float a10,
        float a11)
{
  __int64 v20; // x0
  __int64 v21; // x19
  __int64 v22; // x20
  __int64 v24; // x0
  __int64 v25; // x1
  float v26; // s0
  float v27; // s1
  float v28; // s2
  float v29; // s3

  if ( (unk_6E34DAB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    unk_6E34DAB = 1;
  }
  v20 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, a2, a3, 0, a8, a9, a10, a11);
  if ( v20 != 0 )
  {
    v21 = v20;
    v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v20, 0);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    GrahamVR_Company_GrahamVRModMenuDisplay__Place(v22, a4, a5);
    return v21;
  }
  else
  {
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRModMenuDisplay__BuildClassicButton(v24, v25, v26, v27, v28, v29);
  }
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildClassicButton(GrahamVRModMenuDisplay.Button button, Vector2 center, Vector2 size)
// RVA 0x301FA44-0x3020140
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildClassicButton(
        __int64 a1,
        __int64 a2,
        float a3,
        float a4,
        float a5,
        float a6)
{
  __int128 v12; // q1
  float v13; // s10
  float v14; // s11
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 v18; // x21
  __int64 v19; // x22
  long double v20; // q0
  __int64 v21; // x0
  __int64 v22; // x23
  __int64 v23; // x24
  long double v24; // q0
  char v25; // w0
  __int64 v26; // x25
  char v27; // w26
  __int64 v28; // x0
  __int64 v29; // x6
  __int64 v30; // x7
  int v37; // w27
  __int64 v38; // x0
  long double v39; // q0
  __int64 v40; // x25
  __int64 result; // x0
  __int64 v42; // x26
  __int64 v43; // x27
  __int64 v44; // x0
  long double v45; // q0
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x6
  __int64 v49; // x7
  __int64 v50; // x27
  unsigned int v51; // w0
  unsigned int v52; // w26
  __int64 v53; // x0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x26
  __int64 v57; // x20
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x20
  __int64 v61; // x8
  __int64 v62; // x9
  __int64 v63; // x11
  __int64 v64; // x0
  __int64 v65; // x1
  float v66; // s0
  __int128 v67; // [xsp+10h] [xbp+10h]
  __int128 v68; // [xsp+10h] [xbp+10h]

  if ( (unk_6E34D98 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Text);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Label);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Input);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Button_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fill);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Border);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34D98 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_42;
  if ( *(float *)(a2 + 52) <= 0.0 )
  {
    v12 = *(_OWORD *)(a1 + 64);
  }
  else
  {
    *(_QWORD *)&v12 = *(_QWORD *)(a2 + 40);
    DWORD2(v12) = *(_DWORD *)(a2 + 48);
    HIDWORD(v12) = 1.0;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    {
      v67 = v12;
      ((void (*)(void))unk_2D83AB4)();
      v12 = v67;
    }
  }
  v68 = v12;
  v13 = *((float *)&v12 + 1);
  v14 = *((float *)&v12 + 2);
  v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
          StringLiteral_Button_,
          *(_QWORD *)(a2 + 16),
          0);
  v16 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(a1, v15, *(_QWORD *)(a1 + 232), a3, a4, a5, a6);
  v17 = *(_QWORD *)(a1 + 168);
  v18 = v16;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
  v19 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Glow, v18, v17, *(float *)&v68, v13, v14, 0.18);
  *(__n128 *)&v20 = GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(v19);
  if ( v19 == 0 )
    goto LABEL_42;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_UI_Graphic__get_rectTransform)(v19, 0, v20);
  GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v21, 10.0);
  v22 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Fill, v18, 0, *(float *)&v68, v13, v14, 0.14);
  v23 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
          a1,
          StringLiteral_Border,
          v18,
          *(_QWORD *)(a1 + 160),
          *(float *)&v68,
          v13,
          v14,
          0.95);
  *(__n128 *)&v24 = GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(v23);
  v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, long double))System_String__IsNullOrWhiteSpace)(
          *(_QWORD *)(a2 + 24),
          0,
          v24);
  v26 = *(_QWORD *)(a2 + 16) != 0 ? *(_QWORD *)(a2 + 16) : StringLiteral_;
  if ( v26 == 0 )
    goto LABEL_42;
  v27 = v25;
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v26, 0);
  if ( v28 == 0 )
    goto LABEL_42;
  __asm { FMOV            V0.4S, #1.0 }
  __asm { FMOV            V1.4S, #0.25 }
  v37 = *(_DWORD *)(v28 + 16);
  v38 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(
          a1,
          StringLiteral_Label,
          v18,
          v26,
          *(_QWORD *)(a1 + 152),
          1,
          v29,
          v30);
  if ( v38 == 0 )
    goto LABEL_42;
  LODWORD(v39) = 2.0;
  v40 = v38;
  if ( v37 == 1 )
    *(float *)&v39 = 0.0;
  result = ((__int64 (__fastcall *)(long double))TMPro_TMP_Text__set_characterSpacing)(v39);
  if ( (v27 & 1) == 0 )
  {
    v42 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
            a1,
            StringLiteral_Input,
            v18,
            (float)((float)(a5 * 0.5) + -8.0) + -11.0,
            0.0,
            22.0,
            20.0);
    GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Fill, v42, 0, 0.0, 0.0, 0.0, 0.45);
    v43 = *(_QWORD *)(a1 + 160);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v44 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
            a1,
            StringLiteral_Border,
            v42,
            v43,
            *(float *)&v68,
            v13,
            v14,
            0.6);
    *(__n128 *)&v45 = GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(v44);
    v46 = *(_QWORD *)(a2 + 24);
    if ( v46 == 0 )
      goto LABEL_42;
    v47 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))System_String__Trim)(v46, 0, v45);
    if ( v47 == 0 )
      goto LABEL_42;
    v50 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v47, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    result = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(a1, StringLiteral_Text, v42, v50, 0, 1, v48, v49);
  }
  if ( *(_BYTE *)(a1 + 104) != 0 )
  {
    v51 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__NameToLayer)(*(_QWORD *)(a1 + 120), 0);
    if ( (v51 & 0x80000000) != 0 )
    {
      if ( v18 != 0 )
        goto LABEL_34;
    }
    else if ( v18 != 0 )
    {
      v52 = v51;
      v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
      if ( v53 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v53, v52, 0);
LABEL_34:
        v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
        if ( v54 != 0 )
        {
          v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v54,
                  M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuButton___);
          if ( v55 != 0 )
          {
            v56 = v55;
            *(_QWORD *)(v55 + 32) = *(_QWORD *)(a1 + 112);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v55 + 32);
            *(_DWORD *)(v56 + 44) = 1;
            GrahamVR_Company_GrahamVRMenuButton__set_Accent(v56, *(float *)&v68, v13, v14, *((float *)&v68 + 3));
            *(_QWORD *)(v56 + 104) = *(_QWORD *)(a2 + 32);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v56 + 104);
            *(_QWORD *)(v56 + 48) = v40;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v56 + 48, v40);
            *(_QWORD *)(v56 + 72) = v19;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v56 + 72, v19);
            *(_QWORD *)(v56 + 56) = v22;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v56 + 56, v22);
            *(_QWORD *)(v56 + 64) = v23;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v56 + 64, v23);
            v57 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 1384LL))(
                    v40,
                    *(_QWORD *)(*(_QWORD *)v40 + 1392LL));
            v58 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v40 + 1384LL))(
                    v40,
                    *(_QWORD *)(*(_QWORD *)v40 + 1392LL));
            GrahamVR_Company_GrahamVRMenuButton__SetLabelMaterials(v56, v57, v58);
            v59 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                    v18,
                    M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
            if ( v59 != 0 )
            {
              v60 = v59;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v59, 1, 0);
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_size)(
                v60,
                0,
                a5,
                a6,
                20.0);
              ((void (__fastcall *)(__int64, _QWORD, double, double, float))UnityEngine_BoxCollider__set_center)(
                v60,
                0,
                0.0,
                0.0,
                -4.0);
              GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(v56);
              v61 = *(_QWORD *)(a1 + 248);
              if ( v61 != 0 )
              {
                v62 = *(_QWORD *)(v61 + 16);
                ++*(_DWORD *)(v61 + 28);
                if ( v62 != 0 )
                {
                  v63 = *(int *)(v61 + 24);
                  if ( (unsigned int)v63 < *(_DWORD *)(v62 + 24) )
                  {
                    *(_DWORD *)(v61 + 24) = v63 + 1;
                    *(_QWORD *)(v62 + 8 * v63 + 32) = v56;
                    JUMPOUT(0x2D838E4);
                  }
                  JUMPOUT(0x3B01FFC);
                }
              }
            }
          }
        }
      }
    }
LABEL_42:
    v64 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRModMenuDisplay__BuildBorderLights(v64, v65, v66);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildBorderLights(float height, Color[] colours)
// RVA 0x3020140-0x3020818
void __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildBorderLights(
        __int64 a1,
        __int64 a2,
        float a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11,
        double a12)
{
  float v14; // s10
  __int64 v15; // x21
  float v16; // s11
  float v17; // s11
  double v18; // d9
  double v19; // d0
  long double v20; // q1
  double v21; // d0
  double v22; // d1
  double v23; // d1
  int v24; // w8
  int v25; // w25
  float v26; // s11
  double v27; // d9
  __int64 v28; // x0
  long double v29; // q0
  long double v30; // q1
  double v31; // d1
  double v32; // d1
  int v33; // w8
  int v34; // w22
  float v35; // s8
  int v36; // w26
  float v37; // s9
  float v38; // s10
  __int64 v39; // x8
  __int64 v40; // x9
  __int64 v41; // x10
  float v42; // s0
  __int64 v43; // x8
  __int64 v44; // x8
  __int64 v45; // x9
  __int64 v46; // x10
  __int64 v47; // x8
  int v48; // w25
  __int64 v49; // x8
  __int64 v50; // x9
  __int64 v51; // x10
  float v52; // s11
  __int64 v53; // x8
  __int64 v54; // x8
  __int64 v55; // x9
  __int64 v56; // x10
  __int64 v57; // x8
  __int64 v58; // x23
  __int64 v59; // x23
  signed int v60; // w24
  signed int v61; // w9
  float *v62; // x8
  float v63; // s9
  float v64; // s10
  float v65; // s11
  float v66; // s12
  __int64 v67; // x25
  __int64 v68; // x26
  __int64 v69; // x26
  __int64 v70; // x25
  __int64 v71; // x26
  __int64 v72; // x0
  float v73; // s0

  if ( (unk_6E34DA2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector2__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector2__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Light);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Halo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lights);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Bulb);
    unk_6E34DA2 = 1;
  }
  v14 = *(float *)(a1 + 96);
  v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector2__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector2____ctor)(
    v15,
    M_Method_System_Collections_Generic_List_Vector2___ctor__);
  v16 = *(float *)(a1 + 96);
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v17 = v16 / 20.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v18 = v17;
  ((void (__fastcall *)(double *, double))modf)(&a12, v17);
  if ( v17 >= 0.0 )
  {
    if ( v19 != 0.5 )
    {
      v21 = floor(v18 + 0.5);
      goto LABEL_17;
    }
    v22 = 1.0;
    v21 = a12;
  }
  else
  {
    if ( v19 != -0.5 )
    {
      v21 = ceil(v18 + -0.5);
      goto LABEL_17;
    }
    v21 = a12;
    v22 = -1.0;
  }
  v23 = v21 + v22;
  if ( ((__int64)v21 & 1) != 0 )
    v21 = v23;
LABEL_17:
  v24 = (int)v21;
  *(_QWORD *)&v20 = 0x7FF0000000000000LL;
  if ( (int)v21 <= 2 )
    v24 = 2;
  if ( v21 == INFINITY )
    v25 = 2;
  else
    v25 = v24;
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v26 = a3 / 20.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v27 = v26;
  v28 = ((__int64 (__fastcall *)(double *, double, long double))modf)(&a12, v26, v20);
  if ( v26 >= 0.0 )
  {
    if ( *(double *)&v29 != 0.5 )
    {
      *(double *)&v29 = floor(v27 + 0.5);
      goto LABEL_36;
    }
    v31 = 1.0;
    *(double *)&v29 = a12;
  }
  else
  {
    if ( *(double *)&v29 != -0.5 )
    {
      *(double *)&v29 = ceil(v27 + -0.5);
      goto LABEL_36;
    }
    *(double *)&v29 = a12;
    v31 = -1.0;
  }
  v32 = *(double *)&v29 + v31;
  if ( ((__int64)*(double *)&v29 & 1) != 0 )
    *(double *)&v29 = v32;
LABEL_36:
  v33 = (int)*(double *)&v29;
  *(_QWORD *)&v30 = 0x7FF0000000000000LL;
  if ( (int)*(double *)&v29 <= 2 )
    v33 = 2;
  if ( *(double *)&v29 == INFINITY )
    v34 = 2;
  else
    v34 = v33;
  if ( v15 != 0 )
  {
    v35 = -a3;
    v36 = 0;
    v37 = v14 * 0.5;
    v38 = (float)v25;
    while ( 1 )
    {
      v39 = *(_QWORD *)(v15 + 16);
      LODWORD(v29) = *(_DWORD *)(a1 + 96);
      v40 = M_Method_System_Collections_Generic_List_Vector2__Add__;
      ++*(_DWORD *)(v15 + 28);
      if ( v39 == 0 )
        break;
      v41 = *(int *)(v15 + 24);
      v42 = (float)((float)(*(float *)&v29 * (float)v36) / v38) - v37;
      if ( (unsigned int)v41 >= *(_DWORD *)(v39 + 24) )
      {
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD, float, double))System_Collections_Generic_List_Vector2___AddWithResize)(
                v15,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v40 + 32) + 192LL) + 112LL),
                v42,
                0.0);
      }
      else
      {
        v43 = v39 + 8 * v41;
        *(_DWORD *)(v15 + 24) = v41 + 1;
        *(float *)(v43 + 32) = v42;
        *(_DWORD *)(v43 + 36) = 0;
      }
      v44 = *(_QWORD *)(v15 + 16);
      LODWORD(v29) = *(_DWORD *)(a1 + 96);
      v45 = M_Method_System_Collections_Generic_List_Vector2__Add__;
      ++*(_DWORD *)(v15 + 28);
      if ( v44 == 0 )
        break;
      v46 = *(int *)(v15 + 24);
      *(float *)&v29 = v37 - (float)((float)(*(float *)&v29 * (float)v36) / v38);
      if ( (unsigned int)v46 >= *(_DWORD *)(v44 + 24) )
      {
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                v15,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v45 + 32) + 192LL) + 112LL),
                *(float *)&v29,
                v35);
      }
      else
      {
        v47 = v44 + 8 * v46;
        *(_DWORD *)(v15 + 24) = v46 + 1;
        *(_DWORD *)(v47 + 32) = LODWORD(v29);
        *(float *)(v47 + 36) = v35;
      }
      if ( v25 == ++v36 )
      {
        v48 = 0;
        while ( 1 )
        {
          v49 = *(_QWORD *)(v15 + 16);
          v50 = M_Method_System_Collections_Generic_List_Vector2__Add__;
          ++*(_DWORD *)(v15 + 28);
          if ( v49 == 0 )
            goto LABEL_85;
          v51 = *(int *)(v15 + 24);
          *(float *)&v29 = v35 * (float)v48;
          v52 = *(float *)&v29 / (float)v34;
          if ( (unsigned int)v51 >= *(_DWORD *)(v49 + 24) )
          {
            v28 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                    v15,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v50 + 32) + 192LL) + 112LL),
                    v37,
                    v52);
          }
          else
          {
            v53 = v49 + 8 * v51;
            *(_DWORD *)(v15 + 24) = v51 + 1;
            *(float *)(v53 + 32) = v37;
            *(float *)(v53 + 36) = v52;
          }
          v54 = *(_QWORD *)(v15 + 16);
          v55 = M_Method_System_Collections_Generic_List_Vector2__Add__;
          ++*(_DWORD *)(v15 + 28);
          if ( v54 == 0 )
            goto LABEL_85;
          *(float *)&v30 = v35 - v52;
          v56 = *(int *)(v15 + 24);
          if ( (unsigned int)v56 >= *(_DWORD *)(v54 + 24) )
          {
            v28 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float))System_Collections_Generic_List_Vector2___AddWithResize)(
                    v15,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v55 + 32) + 192LL) + 112LL),
                    -v37,
                    *(float *)&v30);
          }
          else
          {
            v57 = v54 + 8 * v56;
            *(_DWORD *)(v15 + 24) = v56 + 1;
            *(float *)(v57 + 32) = -v37;
            *(_DWORD *)(v57 + 36) = LODWORD(v30);
          }
          if ( v34 == ++v48 )
          {
            v58 = *(_QWORD *)(a1 + 232);
            if ( byte_6E343DF[2] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
              byte_6E343DF[2] = 1;
            }
            v59 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
                    a1,
                    StringLiteral_Lights,
                    v58,
                    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
                    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
            *(__n128 *)&v29 = GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v59, 0.0);
            if ( *(int *)(v15 + 24) < 1 )
              return;
            if ( a2 == 0 )
              goto LABEL_85;
            v60 = 0;
            while ( 1 )
            {
              v61 = *(_DWORD *)(a2 + 24);
              if ( v60 % v61 >= (unsigned int)v61 )
                goto LABEL_86;
              v62 = (float *)(a2 + 16LL * (unsigned int)(v60 % v61));
              v63 = v62[8];
              v64 = v62[9];
              v65 = v62[10];
              v66 = v62[11];
              if ( byte_6E343DF[2] == 0 )
              {
                ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo, v29);
                byte_6E343DF[2] = 1;
              }
              v28 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
                      a1,
                      StringLiteral_Light,
                      v59,
                      **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL),
                      7.0,
                      7.0);
              if ( v28 == 0 )
                goto LABEL_85;
              v67 = v28;
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
                v28,
                0,
                0.5,
                1.0);
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
                v67,
                0,
                0.5,
                1.0);
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_Vector2___get_Item)(
                v15,
                (unsigned int)v60,
                M_Method_System_Collections_Generic_List_Vector2__get_Item__);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__set_anchoredPosition)(v67, 0);
              v68 = *(_QWORD *)(a1 + 176);
              if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v28 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Halo, v67, v68, v63, v64, v65, 0.45);
              if ( v28 == 0 )
                goto LABEL_85;
              v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v28, 0);
              if ( byte_6E343DF[2] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                byte_6E343DF[2] = 1;
              }
              GrahamVR_Company_GrahamVRModMenuDisplay__Place(
                v69,
                **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
              v70 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                      a1,
                      StringLiteral_Bulb,
                      v67,
                      *(_QWORD *)(a1 + 184),
                      v63,
                      v64,
                      v65,
                      v66);
              v71 = *(_QWORD *)(a1 + 240);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v71, 0, 0);
              if ( (v28 & 1) != 0 )
              {
                v28 = *(_QWORD *)(a1 + 240);
                if ( v28 == 0 )
                  goto LABEL_85;
                v28 = GrahamVR_Company_GrahamVRMenuSnow__AddLight(v28, v70);
              }
              if ( ++v60 >= *(_DWORD *)(v15 + 24) )
                return;
            }
          }
        }
      }
    }
  }
LABEL_85:
  v28 = ((__int64 (__fastcall *)(__int64, long double, long double))unk_2D83BE0)(v28, v29, v30);
LABEL_86:
  v72 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
  GrahamVR_Company_GrahamVRModMenuDisplay__BuildChristmasDecor(v72, v73);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildChristmasDecor(float height)
// RVA 0x3020818-0x3020A78
__n128 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildChristmasDecor(__int64 a1, float a2)
{
  float v4; // s11
  float v5; // s8

  if ( (unk_6E34DA3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Small_Tree);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Tree);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Candy_Cane);
    unk_6E34DA3 = 1;
  }
  v4 = *(float *)(a1 + 96) * 0.5;
  GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
    a1,
    StringLiteral_Tree,
    *(_QWORD *)(a1 + 192),
    0,
    4.0 - v4,
    14.0,
    52.0,
    0.0,
    0.0,
    0.0,
    0.0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
    a1,
    StringLiteral_Tree,
    *(_QWORD *)(a1 + 192),
    0,
    v4 + -4.0,
    14.0,
    52.0,
    0.0,
    0.0,
    0.0,
    0.0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
    a1,
    StringLiteral_Small_Tree,
    *(_QWORD *)(a1 + 192),
    0,
    46.0 - v4,
    8.0 - a2,
    30.0,
    0.0,
    0.0,
    0.0,
    0.0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
    a1,
    StringLiteral_Small_Tree,
    *(_QWORD *)(a1 + 192),
    0,
    v4 + -46.0,
    8.0 - a2,
    30.0,
    0.0,
    0.0,
    0.0,
    0.0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
    a1,
    StringLiteral_Candy_Cane,
    *(_QWORD *)(a1 + 200),
    0,
    -2.0 - v4,
    14.0 - a2,
    40.0,
    0.0,
    0.0,
    0.0,
    0.0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
    a1,
    StringLiteral_Candy_Cane,
    *(_QWORD *)(a1 + 200),
    1,
    v4 + 2.0,
    14.0 - a2,
    40.0,
    0.0,
    0.0,
    0.0,
    0.0);
  v5 = a2 * -0.5;
  GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
    a1,
    StringLiteral_Candy_Cane,
    *(_QWORD *)(a1 + 200),
    0,
    -8.0 - v4,
    v5,
    32.0,
    0.0,
    0.0,
    0.0,
    0.0);
  return GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
           a1,
           StringLiteral_Candy_Cane,
           *(_QWORD *)(a1 + 200),
           1,
           v4 + 8.0,
           v5,
           32.0,
           0.0,
           0.0,
           0.0,
           0.0);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildNewYearDecor(float height)
// RVA 0x3020A78-0x3020BEC
__n128 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildNewYearDecor(
        __int64 a1,
        float a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8)
{
  __int64 v10; // x0
  float v11; // s9
  __int64 v12; // x20
  _DWORD *v13; // x8
  _DWORD *v14; // x8
  double v15; // d3
  double v16; // d4
  double v17; // d5
  double v18; // d6
  _DWORD *v19; // x8
  float v20; // s8
  double v21; // d3
  double v22; // d4
  double v23; // d5
  double v24; // d6
  _DWORD *v25; // x8
  double v26; // d3
  double v27; // d4
  double v28; // d5
  double v29; // d6

  if ( (unk_6E34DA4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Firework);
    unk_6E34DA4 = 1;
  }
  v10 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
  v11 = *(float *)(a1 + 96);
  v12 = *(_QWORD *)(a1 + 208);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v10 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
  }
  v13 = *(_DWORD **)(v10 + 184);
  LODWORD(a5) = v13[32];
  LODWORD(a6) = v13[33];
  LODWORD(a7) = v13[34];
  LODWORD(a8) = v13[35];
  GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
    a1,
    StringLiteral_Firework,
    v12,
    0,
    6.0 - (float)(v11 * 0.5),
    10.0,
    70.0,
    a5,
    a6,
    a7,
    a8);
  v14 = *(_DWORD **)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL);
  LODWORD(v15) = v14[40];
  LODWORD(v16) = v14[41];
  LODWORD(v17) = v14[42];
  LODWORD(v18) = v14[43];
  GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
    a1,
    StringLiteral_Firework,
    *(_QWORD *)(a1 + 208),
    0,
    (float)(v11 * 0.5) + -6.0,
    10.0,
    70.0,
    v15,
    v16,
    v17,
    v18);
  v19 = *(_DWORD **)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL);
  v20 = 14.0 - a2;
  LODWORD(v21) = v19[44];
  LODWORD(v22) = v19[45];
  LODWORD(v23) = v19[46];
  LODWORD(v24) = v19[47];
  GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
    a1,
    StringLiteral_Firework,
    *(_QWORD *)(a1 + 208),
    0,
    30.0 - (float)(v11 * 0.5),
    v20,
    40.0,
    v21,
    v22,
    v23,
    v24);
  v25 = *(_DWORD **)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL);
  LODWORD(v26) = v25[36];
  LODWORD(v27) = v25[37];
  LODWORD(v28) = v25[38];
  LODWORD(v29) = v25[39];
  return GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
           a1,
           StringLiteral_Firework,
           *(_QWORD *)(a1 + 208),
           0,
           (float)(v11 * 0.5) + -30.0,
           v20,
           40.0,
           v26,
           v27,
           v28,
           v29);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private RectTransform Rect(string objectName, Transform parent, Vector2 center, Vector2 size)
// RVA 0x3020BEC-0x3020DF0
__n128 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Rect(__int64 a1, __int64 a2, __int64 a3, float a4, float a5)
{
  __int64 v10; // x0
  __int64 v11; // x23
  __int64 v12; // x22
  _QWORD *v13; // x0
  _QWORD *v14; // x23
  __int64 v15; // x23
  __n128 result; // q0
  __int64 v17; // x0
  __int64 v18; // x0
  float v19; // s0

  if ( (unk_6E34DA8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Type___TypeInfo);
    unk_6E34DA8 = 1;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_System_Type___TypeInfo, 1);
  v11 = M_UnityEngine_RectTransform_var;
  v12 = v10;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(unk_6E4F6E8);
  v13 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v11, 0);
  if ( v12 != 0 )
  {
    v14 = v13;
    if ( v13 != nullptr )
    {
      v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
      if ( v13 == nullptr )
        goto LABEL_19;
    }
    if ( *(_DWORD *)(v12 + 24) == 0 )
      goto LABEL_17;
    *(_QWORD *)(v12 + 32) = v14;
    ((void (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v12 + 32, v14);
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_GameObject___ctor_1)(v15, a2, v12, 0);
    v13 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( v13 != nullptr )
    {
      v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_GameObject__get_layer)(v13, 0);
      if ( v15 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v15, (unsigned int)v13, 0);
        v13 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v15, 0);
        if ( v13 != nullptr )
        {
          a1 = (__int64)v13;
          if ( *v13 != M_UnityEngine_RectTransform_TypeInfo )
          {
LABEL_18:
            v13 = (_QWORD *)((__int64 (__fastcall *)(__int64))unk_2D83F60)(a1);
LABEL_19:
            v17 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83C04)(v13);
            v18 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v17, 0);
            return GrahamVR_Company_GrahamVRModMenuDisplay__Z(v18, v19);
          }
          ((void (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v13, a3, 0, 0);
          if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          GrahamVR_Company_GrahamVRModMenuDisplay__Place(a1, a4, a5);
          return result;
        }
      }
    }
  }
  v13 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *))unk_2D83BE0)(v13);
LABEL_17:
  ((void (__fastcall *)(_QWORD *))unk_2D83BE8)(v13);
  goto LABEL_18;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private static void Z(Component c, float z)
// RVA 0x3020DF0-0x3020E88
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Z(_QWORD *a1)
{
  _QWORD *v2; // x0
  __int64 v3; // x0
  __int64 v4; // x1
  __int64 v5; // x2
  float v6; // s0
  long double v7; // q1
  long double v8; // q2

  if ( (unk_6E34D9A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RectTransform_TypeInfo);
    unk_6E34D9A = 1;
  }
  if ( a1 != nullptr
    && (v2 = (_QWORD *)((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) != nullptr )
  {
    a1 = v2;
    if ( *v2 == M_UnityEngine_RectTransform_TypeInfo )
    {
      ((void (__fastcall *)(_QWORD *, _QWORD))UnityEngine_RectTransform__get_anchoredPosition3D)(v2, 0);
      JUMPOUT(0x630082C);
    }
  }
  else
  {
    ((void (*)(void))unk_2D83BE0)();
  }
  v3 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(a1);
  return GrahamVR_Company_GrahamVRModMenuDisplay__BuildRail(v3, v4, v5, v6, v7, v8);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildRail(int side, float x, float top, float bottom, bool turnsPages)
// RVA 0x3020E88-0x30216FC
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildRail(
        __int64 a1,
        int a2,
        char a3,
        float a4,
        float a5,
        float a6)
{
  float v12; // s0
  float v13; // s10
  __int64 *v14; // x8
  float v15; // s9
  long double v16; // q0
  _QWORD *v17; // x0
  _QWORD *v18; // x22
  float *v19; // x8
  __int64 v20; // x0
  __int64 v21; // x22
  long double v22; // q0
  __int64 v23; // x0
  float v24; // s11
  float v25; // s9
  __int64 v26; // x0
  __int64 v27; // x23
  __int64 v28; // x24
  __int64 v29; // x23
  __int64 v30; // x0
  __int64 v31; // x23
  __int64 v32; // x0
  __int64 v33; // x0
  __int64 *v34; // x8
  long double v35; // q0
  _QWORD *v36; // x0
  _QWORD *v37; // x22
  __int64 v38; // x0
  __int64 v39; // x23
  __int64 v40; // x0
  __int64 v41; // x23
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 *v44; // x8
  __int64 v45; // x0
  __int64 v46; // x24
  __int64 result; // x0
  unsigned int v48; // w0
  unsigned int v49; // w21
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x0
  __int64 v53; // x21
  __int64 v54; // x23
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x22
  __int64 v58; // x8
  __int64 v59; // x0
  __int64 v60; // x1
  __int64 v61; // x2
  float v62; // s0
  float v63; // s1
  float v64; // s2
  float v65; // s3
  float v66; // [xsp+24h] [xbp+24h]
  float i; // [xsp+2Ch] [xbp+2Ch]

  if ( (unk_6E34D9D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_RectMask2D___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Arrow_Prev);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Diamond);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stripes);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Gold_Rim);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Arrow_Next);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___48);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Rail_Right);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Highlight);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Rail_Left);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Shine);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Chevron);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Stripe);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___50);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Shade);
    unk_6E34D9D = 1;
  }
  if ( a1 == 0 )
    goto LABEL_48;
  v12 = a5 + a6;
  v13 = a5 - a6;
  v14 = (__int64 *)&StringLiteral_Rail_Left;
  v15 = v12 * 0.5;
  if ( a2 >= 0 )
    v14 = (__int64 *)&StringLiteral_Rail_Right;
  *(__n128 *)&v16 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(a1, *v14, *(_QWORD *)(a1 + 232), a4, v15);
  v18 = v17;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD, long double))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo, v16);
  GrahamVR_Company_GrahamVRModMenuDisplay__Z(v18);
  v19 = *(float **)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL);
  GrahamVR_Company_GrahamVRModMenuDisplay__Bevel(a1, v18, *v19, v19[1], v19[2], v19[3], v19[4], v19[5], v19[6], v19[7]);
  v20 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Stripes, (__int64)v18, 0, 1.0, 1.0, 1.0, 1.0);
  if ( v20 == 0 )
    goto LABEL_48;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v20, 0);
  *(__n128 *)&v22 = GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v21, -4.0);
  if ( v21 == 0 )
    goto LABEL_48;
  v66 = v15;
  v23 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Component__get_gameObject)(v21, 0, v22);
  if ( v23 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
    v23,
    M_Method_UnityEngine_GameObject_AddComponent_RectMask2D___);
  v24 = -24.0 - (float)(v13 * 0.5);
  v25 = (float)(v13 * 0.5) + 24.0;
  for ( i = (float)a2; v24 < v25; v24 = v24 + 15.0 )
  {
    v26 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Stripe, v21, 0, 0.88, 0.1, 0.14, 1.0);
    if ( v26 == 0 )
      goto LABEL_48;
    v27 = v26;
    v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v26, 0);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    GrahamVR_Company_GrahamVRModMenuDisplay__Place(v28, 0.0, v24);
    v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v27, 0);
    ((void (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
      0,
      0.0,
      0.0,
      (float)(i * 35.0) * 0.017453);
    if ( v29 == 0 )
      goto LABEL_48;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v29, 0);
  }
  v30 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Shine, v21, 0, 1.0, 1.0, 1.0, 0.35);
  if ( v30 == 0 )
    goto LABEL_48;
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v30, 0);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
  GrahamVR_Company_GrahamVRModMenuDisplay__Place(v31, (float)((float)-a2 * 24.0) * 0.18, 0.0);
  v32 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Shade, v21, 0, 0.25, 0.0, 0.0, 0.35);
  if ( v32 == 0 )
    goto LABEL_48;
  v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v32, 0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Place(v33, (float)(i * 24.0) * 0.3, 0.0);
  if ( a2 < 0 )
    v34 = (__int64 *)&StringLiteral_Arrow_Prev;
  else
    v34 = (__int64 *)&StringLiteral_Arrow_Next;
  *(__n128 *)&v35 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(a1, *v34, *(_QWORD *)(a1 + 232), a4, v66);
  v37 = v36;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD, long double))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo, v35);
  GrahamVR_Company_GrahamVRModMenuDisplay__Z(v37);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
    a1,
    StringLiteral_Diamond,
    (__int64)v37,
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  v39 = v38;
  ((void (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
    0,
    0.0,
    0.0,
    0.7854);
  if ( v39 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v39, 0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Bevel(
    a1,
    v39,
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 64LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 68LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 72LL),
    *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 76LL),
    0.45,
    0.85,
    0.5,
    1.0);
  v40 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
          a1,
          StringLiteral_Gold_Rim,
          v39,
          *(_QWORD *)(a1 + 160),
          **(float **)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 8LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 12LL));
  GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(v40);
  v41 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
          a1,
          StringLiteral_Highlight,
          v39,
          *(_QWORD *)(a1 + 160),
          1.0,
          1.0,
          1.0,
          0.0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(v41);
  v44 = a2 < 0 ? &StringLiteral___48 : &StringLiteral___50;
  v45 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(a1, StringLiteral_Chevron, (__int64)v37, *v44, 0, 1, v42, v43);
  if ( v45 == 0 )
    goto LABEL_48;
  v46 = v45;
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))TMPro_TMP_Text__set_overflowMode)(v45, 0, 0);
  if ( *(_BYTE *)(a1 + 104) != 0 && (a3 & 1) != 0 )
  {
    v48 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__NameToLayer)(*(_QWORD *)(a1 + 120), 0);
    if ( (v48 & 0x80000000) != 0 )
    {
      if ( v37 != nullptr )
        goto LABEL_41;
    }
    else if ( v37 != nullptr )
    {
      v49 = v48;
      v50 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(v37, 0);
      if ( v50 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v50, v49, 0);
LABEL_41:
        v51 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(v37, 0);
        if ( v51 != 0 )
        {
          v52 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v51,
                  M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuButton___);
          if ( v52 != 0 )
          {
            v53 = v52;
            *(_QWORD *)(v52 + 32) = *(_QWORD *)(a1 + 112);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v52 + 32);
            *(_DWORD *)(v53 + 44) = 2;
            GrahamVR_Company_GrahamVRMenuButton__set_Accent(v53, 1.0, 1.0, 1.0, 1.0);
            *(_QWORD *)(v53 + 48) = v46;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v53 + 48, v46);
            *(_QWORD *)(v53 + 64) = v41;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v53 + 64, v41);
            v54 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v46 + 1384LL))(
                    v46,
                    *(_QWORD *)(*(_QWORD *)v46 + 1392LL));
            v55 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v46 + 1384LL))(
                    v46,
                    *(_QWORD *)(*(_QWORD *)v46 + 1392LL));
            GrahamVR_Company_GrahamVRMenuButton__SetLabelMaterials(v53, v54, v55);
            v56 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
                    v37,
                    M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
            if ( v56 != 0 )
            {
              v57 = v56;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v56, 1, 0);
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_size)(
                v57,
                0,
                34.0,
                34.0,
                20.0);
              ((void (__fastcall *)(__int64, _QWORD, double, double, float))UnityEngine_BoxCollider__set_center)(
                v57,
                0,
                0.0,
                0.0,
                -4.0);
              GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(v53);
              if ( a2 < 0 )
                v58 = 280;
              else
                v58 = 288;
              *(_QWORD *)(a1 + v58) = v53;
              JUMPOUT(0x2D838E4);
            }
          }
        }
      }
    }
LABEL_48:
    v59 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRModMenuDisplay__BuildSeasonButton(v59, v60, v61, v62, v63, v64, v65);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildSeasonButton(GrahamVRModMenuDisplay.Button button, Transform parent, Vector2 center, Vector2 size)
// RVA 0x30216FC-0x30220F0
__n128 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildSeasonButton(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  __int64 v14; // x0
  __int64 v15; // x0
  _QWORD *v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  _QWORD *v22; // x0
  __int64 v23; // x24
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x22
  char v28; // w0
  __int64 v29; // x23
  char v30; // w25
  __int64 v31; // x0
  __int64 v32; // x6
  __int64 v33; // x7
  int v34; // w28
  float v35; // s10
  __int64 v36; // x27
  __int64 v37; // x6
  __int64 v38; // x7
  __int64 v39; // x23
  __int64 v40; // x0
  __int64 v41; // x26
  __int64 v42; // x0
  __n128 result; // q0
  int v44; // w8
  __int64 v45; // x29
  float v46; // s11
  __int64 v47; // x27
  __int64 v48; // x0
  __int64 v49; // x24
  __int64 v50; // x25
  __int64 v51; // x0
  __int64 v52; // x0
  long double v53; // q0
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x6
  __int64 v57; // x7
  __int64 v58; // x25
  unsigned int v59; // w0
  unsigned int v60; // w24
  __int64 v61; // x0
  __int64 v62; // x0
  __int64 v63; // x0
  __int64 v64; // x24
  float32x4_t v71; // q0
  __int64 v72; // x20
  __int64 v73; // x0
  __int64 v74; // x0
  __int64 v75; // x20
  __int64 v76; // x8
  __int64 v77; // x9
  __int64 v78; // x11
  __int64 v79; // x0
  __int64 v80; // x0
  __int64 v81; // x1
  double v82; // d0
  float v83; // s1
  float v84; // s2
  float v85; // s3
  float32x4_t v86; // [xsp+20h] [xbp+20h]

  if ( (unk_6E34D9E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuButton___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TextMeshProUGUI___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Text);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Label);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Drop_Shadow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Input);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Button_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Gold_Rim);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Side);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Face);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fill);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Label_Shadow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Border);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Shine);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E34D9E = 1;
  }
  v14 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v14 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
  }
  if ( a2 == nullptr )
    goto LABEL_57;
  v86 = *(float32x4_t *)(*(_QWORD *)(v14 + 184) + 64LL);
  v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(StringLiteral_Button_, a2[2], 0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Rect(a1, v15, a3, a4, a5);
  v17 = (__int64)v16;
  GrahamVR_Company_GrahamVRModMenuDisplay__Z(v16);
  v18 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Side, v17, 0, 0.02, 0.2, 0.07, 1.0);
  if ( v18 == 0 )
    goto LABEL_57;
  v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v18, 0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Place(v19, 0.0, -4.0);
  v20 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Drop_Shadow, v17, 0, 0.0, 0.0, 0.0, 0.35);
  if ( v20 == 0 )
    goto LABEL_57;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v20, 0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Place(v21, 2.0, -6.5);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
    a1,
    StringLiteral_Face,
    v17,
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  v23 = (__int64)v22;
  GrahamVR_Company_GrahamVRModMenuDisplay__Z(v22);
  GrahamVR_Company_GrahamVRModMenuDisplay__Bevel(
    a1,
    v23,
    v86.n128_f32[0],
    v86.n128_f32[1],
    v86.n128_f32[2],
    v86.n128_f32[3],
    0.45,
    0.85,
    0.5,
    1.0);
  v24 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Shine, v23, 0, 1.0, 1.0, 1.0, 0.12);
  if ( v24 == 0 )
    goto LABEL_57;
  v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v24, 0);
  GrahamVR_Company_GrahamVRModMenuDisplay__Place(v25, 0.0, a7 * 0.22);
  v26 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
          a1,
          StringLiteral_Gold_Rim,
          v23,
          *(_QWORD *)(a1 + 160),
          **(float **)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 8LL),
          0.85);
  GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(v26);
  v27 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Fill, v23, 0, 1.0, 1.0, 1.0, 0.0);
  v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(a2[3], 0);
  v29 = a2[2] != 0 ? a2[2] : StringLiteral_;
  if ( v29 == 0 )
    goto LABEL_57;
  v30 = v28;
  v31 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v29, 0);
  if ( v31 == 0 )
    goto LABEL_57;
  v34 = *(_DWORD *)(v31 + 16);
  v35 = v34 == 1 ? 24.0 : 14.0;
  v36 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(a1, StringLiteral_Label_Shadow, v23, v29, 0, 1, v32, v33);
  v39 = GrahamVR_Company_GrahamVRModMenuDisplay__Txt(a1, StringLiteral_Label, v23, v29, 0, 1, v37, v38);
  v40 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_TMPro_TextMeshProUGUI___TypeInfo, 2);
  if ( v40 == 0 )
    goto LABEL_57;
  v41 = v40;
  if ( v36 != 0 )
  {
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v36, *(_QWORD *)(*(_QWORD *)v40 + 64LL));
    if ( v42 == 0 )
      goto LABEL_59;
  }
  if ( *(_DWORD *)(v41 + 24) == 0 )
    goto LABEL_58;
  *(_QWORD *)(v41 + 32) = v36;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 32, v36);
  if ( v39 != 0 )
  {
    v42 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v39, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
    if ( v42 == 0 )
      goto LABEL_59;
  }
  if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFE) == 0 )
  {
LABEL_58:
    v42 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_59:
    v79 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v42);
    v80 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v79, 0);
    return GrahamVR_Company_GrahamVRModMenuDisplay__FrameBar(v80, v81, v82, v83, v84, v85);
  }
  *(_QWORD *)(v41 + 40) = v39;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 40, v39);
  v44 = *(_DWORD *)(v41 + 24);
  if ( v44 >= 1 )
  {
    v45 = 0;
    if ( v34 == 1 )
      v46 = 0.0;
    else
      v46 = 1.0;
    while ( (unsigned int)v45 < v44 )
    {
      v47 = *(_QWORD *)(v41 + 32 + 8 * v45);
      if ( v47 == 0 )
        goto LABEL_57;
      ((void (__fastcall *)(_QWORD, _QWORD, float))TMPro_TMP_Text__set_characterSpacing)(
        *(_QWORD *)(v41 + 32 + 8 * v45),
        0,
        v46);
      ((void (__fastcall *)(__int64, __int64, _QWORD))TMPro_TMP_Text__set_enableAutoSizing)(v47, 1, 0);
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMin)(v47, 0, 8.0);
      ((void (__fastcall *)(__int64, _QWORD, float))TMPro_TMP_Text__set_fontSizeMax)(v47, 0, v35);
      v44 = *(_DWORD *)(v41 + 24);
      if ( (int)++v45 >= v44 )
        goto LABEL_33;
    }
    goto LABEL_58;
  }
LABEL_33:
  if ( (v30 & 1) == 0 )
  {
    GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
      a1,
      StringLiteral_Input,
      v23,
      (float)((float)(a6 * 0.5) + -7.0) + -11.0,
      0.0);
    v49 = v48;
    GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Fill, v48, 0, 0.0, 0.1, 0.03, 0.55);
    v50 = *(_QWORD *)(a1 + 160);
    v51 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v51 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
    }
    v52 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
            a1,
            StringLiteral_Border,
            v49,
            v50,
            **(float **)(v51 + 184),
            *(float *)(*(_QWORD *)(v51 + 184) + 4LL),
            *(float *)(*(_QWORD *)(v51 + 184) + 8LL),
            0.7);
    *(__n128 *)&v53 = GrahamVR_Company_GrahamVRModMenuDisplay__Sliced(v52);
    v54 = a2[3];
    if ( v54 == 0 )
      goto LABEL_57;
    v55 = ((__int64 (__fastcall *)(__int64, _QWORD, long double))System_String__Trim)(v54, 0, v53);
    if ( v55 == 0 )
      goto LABEL_57;
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v55, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    GrahamVR_Company_GrahamVRModMenuDisplay__Txt(a1, StringLiteral_Text, v49, v58, 0, 1, v56, v57);
  }
  if ( *(_BYTE *)(a1 + 104) != 0 )
  {
    v59 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__NameToLayer)(*(_QWORD *)(a1 + 120), 0);
    if ( (v59 & 0x80000000) != 0 )
    {
      if ( v17 != 0 )
        goto LABEL_48;
    }
    else if ( v17 != 0 )
    {
      v60 = v59;
      v61 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0);
      if ( v61 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__set_layer)(v61, v60, 0);
LABEL_48:
        v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v17, 0);
        if ( v62 != 0 )
        {
          v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v62,
                  M_Method_UnityEngine_GameObject_AddComponent_GrahamVRMenuButton___);
          if ( v63 != 0 )
          {
            v64 = v63;
            *(_QWORD *)(v63 + 32) = *(_QWORD *)(a1 + 112);
            ((void (__fastcall *)(__int64))unk_2D838E4)(v63 + 32);
            __asm { FMOV            V0.4S, #1.0 }
            __asm { FMOV            V1.4S, #0.75 }
            *(_DWORD *)(v64 + 44) = 1;
            v71 = vaddq_f32(v86, vmulq_f32(vsubq_f32(_Q0, v86), _Q1));
            GrahamVR_Company_GrahamVRMenuButton__set_Accent(
              v64,
              v71.n128_f32[0],
              v71.n128_f32[1],
              v71.n128_f32[2],
              v71.n128_f32[3]);
            *(_QWORD *)(v64 + 104) = a2[4];
            ((void (__fastcall *)(__int64))unk_2D838E4)(v64 + 104);
            *(_QWORD *)(v64 + 48) = v39;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v64 + 48, v39);
            *(_QWORD *)(v64 + 56) = v27;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v64 + 56, v27);
            if ( v39 != 0 )
            {
              v72 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 1384LL))(
                      v39,
                      *(_QWORD *)(*(_QWORD *)v39 + 1392LL));
              v73 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v39 + 1384LL))(
                      v39,
                      *(_QWORD *)(*(_QWORD *)v39 + 1392LL));
              GrahamVR_Company_GrahamVRMenuButton__SetLabelMaterials(v64, v72, v73);
              v74 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                      v17,
                      M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
              if ( v74 != 0 )
              {
                v75 = v74;
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v74, 1, 0);
                ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_BoxCollider__set_size)(
                  v75,
                  0,
                  a6,
                  a7 + 4.0,
                  20.0);
                ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_BoxCollider__set_center)(
                  v75,
                  0,
                  0.0,
                  -2.0,
                  -9.0);
                GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(v64);
                v76 = *(_QWORD *)(a1 + 248);
                if ( v76 != 0 )
                {
                  v77 = *(_QWORD *)(v76 + 16);
                  ++*(_DWORD *)(v76 + 28);
                  if ( v77 != 0 )
                  {
                    v78 = *(int *)(v76 + 24);
                    if ( (unsigned int)v78 < *(_DWORD *)(v77 + 24) )
                    {
                      *(_QWORD *)(v77 + 8 * v78 + 32) = v64;
                      *(_DWORD *)(v76 + 24) = v78 + 1;
                      JUMPOUT(0x2D838E4);
                    }
                    JUMPOUT(0x3B01FFC);
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_57:
    ((void (*)(void))unk_2D83BE0)();
    goto LABEL_58;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void FrameBar(string objectName, Vector2 center, Vector2 size)
// RVA 0x30220F0-0x30222AC
__n128 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__FrameBar(__int64 a1, __int64 a2, float a3, float a4)
{
  long double v8; // q0
  _QWORD *v9; // x0
  _QWORD *v10; // x20
  float *v11; // x8
  __int64 v12; // x0
  __int64 v13; // x19
  float *v14; // x8
  float v15; // s10
  float v16; // s11
  __n128 result; // q0
  __int64 v18; // x0
  __int64 v19; // x1
  float v20; // s0
  float v21; // s1
  float v22; // s2
  float v23; // s3
  float v24; // s4
  float v25; // s5
  float v26; // s6
  float v27; // s7

  if ( (unk_6E34D9C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Groove);
    unk_6E34D9C = 1;
  }
  *(__n128 *)&v8 = GrahamVR_Company_GrahamVRModMenuDisplay__Rect(a1, a2, *(_QWORD *)(a1 + 232), a3, a4);
  v10 = v9;
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD, long double))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo, v8);
  GrahamVR_Company_GrahamVRModMenuDisplay__Z(v10);
  v11 = *(float **)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL);
  GrahamVR_Company_GrahamVRModMenuDisplay__Bevel(a1, v10, *v11, v11[1], v11[2], v11[3], v11[4], v11[5], v11[6], v11[7]);
  v12 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
          a1,
          StringLiteral_Groove,
          (__int64)v10,
          0,
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 32LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 36LL),
          *(float *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 40LL),
          0.6);
  if ( v12 != 0 )
  {
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v12, 0);
    if ( byte_6E343DF[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
      byte_6E343DF[2] = 1;
    }
    v14 = *(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL);
    v15 = *v14;
    v16 = v14[1];
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Company_GrahamVRModMenuDisplay__Place(v13, v15, v16);
  }
  else
  {
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRModMenuDisplay__Bevel(v18, v19, v20, v21, v22, v23, v24, v25, v26, v27);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void Bevel(RectTransform rt, Color face, Color light, Color dark, float edge)
// RVA 0x30222AC-0x3022610
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Bevel(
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
        __int64 a34,
        __int64 a35,
        __int64 a36,
        float a37)
{
  __int64 v42; // x0
  __int64 v43; // x21
  __int64 v44; // x0
  __int64 v45; // x21
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x0
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x19
  __int64 v53; // x20
  __int64 v54; // x0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x0
  float v58; // s0
  float v59; // s1

  if ( (unk_6E34D9B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Light_Edge);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Rim);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Face);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Dark_Edge);
    unk_6E34D9B = 1;
  }
  GrahamVR_Company_GrahamVRModMenuDisplay__Img(
    a1,
    StringLiteral_Rim,
    a2,
    0,
    *(float *)&a35,
    *((float *)&a35 + 1),
    *(float *)&a36,
    *((float *)&a36 + 1));
  v42 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Face, a2, 0, a3, a4, a5, a6);
  if ( v42 != 0 )
  {
    v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v42, 0);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    GrahamVR_Company_GrahamVRModMenuDisplay__Stretch(v43, -1.2);
    v44 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Light_Edge, a2, 0, a7, a8, a9, a10);
    if ( v44 != 0 )
    {
      v45 = v44;
      v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v44, 0);
      if ( v46 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, double, float))UnityEngine_RectTransform__set_anchorMin)(
          v46,
          0,
          0.0,
          1.0);
        v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v45, 0);
        if ( v47 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(
            v47,
            0,
            1.0,
            1.0);
          v48 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v45, 0);
          if ( v48 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_pivot)(v48, 0, 0.5, 1.0);
            v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v45, 0);
            if ( v49 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
                v49,
                0,
                1.2,
                -1.2 - a37);
              v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v45, 0);
              if ( v50 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMax)(
                  v50,
                  0,
                  -1.2,
                  -1.2);
                v51 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                        a1,
                        StringLiteral_Dark_Edge,
                        a2,
                        0,
                        *(float *)&a35 + (float)((float)(a3 - *(float *)&a35) * 0.35),
                        *((float *)&a35 + 1) + (float)((float)(a4 - *((float *)&a35 + 1)) * 0.35),
                        *(float *)&a36 + (float)((float)(a5 - *(float *)&a36) * 0.35),
                        *((float *)&a36 + 1) + (float)((float)(a6 - *((float *)&a36 + 1)) * 0.35));
                if ( v51 != 0 )
                {
                  v52 = v51;
                  v53 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v51, 0);
                  if ( byte_6E343DF[2] == 0 )
                  {
                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
                    byte_6E343DF[2] = 1;
                  }
                  if ( v53 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(
                      v53,
                      0,
                      **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
                      *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
                    v54 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v52, 0);
                    if ( v54 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, float, double))UnityEngine_RectTransform__set_anchorMax)(
                        v54,
                        0,
                        1.0,
                        0.0);
                      v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v52, 0);
                      if ( v55 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD, float, double))UnityEngine_RectTransform__set_pivot)(
                          v55,
                          0,
                          0.5,
                          0.0);
                        v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(
                                v52,
                                0);
                        if ( v56 != 0 )
                        {
                          ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_RectTransform__set_offsetMin)(
                            v56,
                            0,
                            1.2,
                            1.2);
                          if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(
                                 v52,
                                 0) != 0 )
                            JUMPOUT(0x6300AD4);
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
  v57 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRModMenuDisplay__BuildSeasonDecor(v57, v58, v59);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildSeasonDecor(float height, float plateX)
// RVA 0x3022610-0x30231F8
__n128 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildSeasonDecor(
        __int64 a1,
        float a2,
        float a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        __int128 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int128 a18)
{
  _QWORD *v18; // x24
  __int64 *v19; // x25
  float v20; // s10
  _DWORD *v22; // x21
  _QWORD *v24; // x20
  float v25; // s8
  __int64 v26; // x0
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  unsigned int v33; // w8
  __int64 v34; // x1
  __int64 v35; // x0
  _QWORD *v36; // x20
  float v37; // s10
  float v38; // s11
  int v39; // w8
  float v40; // s0
  float v41; // s11
  int v42; // w21
  int v43; // w25
  int v44; // w28
  long double v45; // q0
  _QWORD *v46; // x0
  _QWORD *v47; // x20
  _QWORD *v48; // x0
  __int64 v49; // x23
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x22
  __n128 result; // q0
  __int64 v54; // x22
  unsigned __int64 v55; // d0
  __int64 v56; // x9
  __int64 v57; // x8
  float64x2_t v58; // q1
  unsigned int v59; // w10
  float32x2_t v60; // d1
  __int64 v61; // x8
  float v62; // s0
  __int64 v63; // kr00_8
  __int64 v64; // x0
  __int64 v65; // x23
  __int64 v66; // kr08_8
  __int64 v67; // x0
  __int64 v68; // x22
  int v69; // w28
  __int64 v70; // x0
  __int64 v71; // x22
  __int64 v72; // x23
  float v73; // s9
  __int64 v74; // x23
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x22
  __int64 v78; // x8
  unsigned __int64 v79; // x23
  float *v80; // x27
  float v81; // s14
  float v82; // s15
  __int64 v83; // x0
  __int64 v84; // x22
  float v85; // s15
  __int64 v86; // x0
  __int64 v87; // x0
  __int64 v88; // x0
  __int64 v89; // x23
  int v90; // w1
  __int64 v91; // x22
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x1
  __int64 v95; // x2
  __int64 v96; // x3
  float v97; // s0
  float v98; // s1
  float v99; // s2
  double v100; // d3
  double v101; // d4
  double v102; // d5
  double v103; // d6

  v22 = (_DWORD *)&unk_6E34000;
  v24 = &M_UnityEngine_Color___TypeInfo;
  if ( (unk_6E34D9F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Color___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector3__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector3__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Vector3__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Random_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Icicles);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Snow_Cap);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Holly_Berry);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Holly_Leaf);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Snow);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Snow_Shade);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Vein);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Lights);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Glint);
    unk_6E34D9F = 1;
  }
  v25 = *(float *)(a1 + 96);
  a17 = 0u;
  a18 = 0u;
  v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Color___TypeInfo, 4);
  if ( v26 == 0 )
    goto LABEL_86;
  v33 = *(_DWORD *)(v26 + 24);
  v34 = v26;
  if ( v33 == 0 )
    goto LABEL_87;
  *(_OWORD *)(v26 + 32) = unk_1131CA0;
  if ( v33 == 1 )
    goto LABEL_87;
  *(_OWORD *)(v26 + 48) = unk_1132E50;
  if ( v33 <= 2 )
    goto LABEL_87;
  *(_OWORD *)(v26 + 64) = unk_1130750;
  if ( v33 == 3 )
    goto LABEL_87;
  *(_OWORD *)(v26 + 80) = unk_1131F60;
  GrahamVR_Company_GrahamVRModMenuDisplay__BuildBorderLights(a1, v26, v27, v28, v29, v30, v31, v32);
  v35 = *(_QWORD *)(a1 + 232);
  if ( v35 == 0 )
    goto LABEL_86;
  v36 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(
                    v35,
                    StringLiteral_Lights,
                    0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v18 = &M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v36, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Company_GrahamVRModMenuDisplay__Z(v36);
  }
  v37 = *(float *)(a1 + 96) + -6.0;
  if ( unk_6E346A3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A3 = 1;
  }
  v38 = v37 / 26.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v39 = vcvtms_s32_f32(v38);
  v40 = floorf(v38);
  v41 = v25 * 0.5;
  if ( v39 <= 1 )
    v39 = 1;
  v42 = 0;
  v43 = 0;
  v44 = v40 == INFINITY ? 1 : v39;
  v20 = (float)(-13.0 - a2) + 5.0;
  do
  {
    *(__n128 *)&v45 = GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
                        a1,
                        StringLiteral_Icicles,
                        *(_QWORD *)(a1 + 216),
                        (v43 & 1) == 0,
                        (float)((float)((float)(1 - v44) * 26.0) * 0.5) + (float)((float)v43 * 26.0),
                        v20,
                        (float)((float)((float)((float)(v42 % 5) * 0.3) * 0.25) + 0.85) * 26.0,
                        0.0,
                        0.0,
                        0.0,
                        0.0);
    v47 = v46;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD, long double))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo, v45);
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD, long double))UnityEngine_Object__op_Inequality)(
            v47,
            0,
            0,
            v45)
        & 1) != 0 )
    {
      if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      GrahamVR_Company_GrahamVRModMenuDisplay__Z(v47);
    }
    ++v43;
    v42 += 7;
  }
  while ( v44 != v43 );
  v19 = (_QWORD *)&unk_6E34000;
  v24 = *(_QWORD **)(a1 + 232);
  if ( byte_6E343DF[2] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2_TypeInfo);
    byte_6E343DF[2] = 1;
  }
  v22 = &M_UnityEngine_Vector2_TypeInfo;
  GrahamVR_Company_GrahamVRModMenuDisplay__Rect(
    a1,
    StringLiteral_Snow_Cap,
    (__int64)v24,
    **(float **)(M_UnityEngine_Vector2_TypeInfo + 184LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector2_TypeInfo + 184LL) + 4LL));
  if ( v48 == nullptr )
    goto LABEL_86;
  v24 = v48;
  ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMax)(v48, 0, 0.5, 1.0);
  ((void (__fastcall *)(_QWORD *, _QWORD, float, float))UnityEngine_RectTransform__set_anchorMin)(v24, 0, 0.5, 1.0);
  if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Company_GrahamVRModMenuDisplay__Z(v24);
  v49 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Random_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD))System_Random___ctor_0)(v49, 1225, 0);
  v50 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, StringLiteral_Snow, (__int64)v24, 0, 0.96, 0.98, 1.0, 1.0);
  if ( v50 != 0 )
  {
    v51 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v50, 0);
    GrahamVR_Company_GrahamVRModMenuDisplay__Place(v51, 0.0, 1.0);
    v52 = *(_QWORD *)(a1 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v52, 0, 0) & 1) != 0 )
    {
      v54 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Vector3__TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_Vector3____ctor)(
        v54,
        M_Method_System_Collections_Generic_List_Vector3___ctor__);
      v20 = -4.0 - v41;
      if ( (float)(-4.0 - v41) <= (float)(v41 + 4.0) )
      {
        if ( v49 == 0 )
          goto LABEL_86;
        do
        {
          a13 = COERCE_UNSIGNED_INT128(
                  ((long double (__fastcall *)(__int64, _QWORD))*(_QWORD *)(*(_QWORD *)v49 + 440LL))(
                    v49,
                    *(_QWORD *)(*(_QWORD *)v49 + 448LL)));
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v49 + 440LL))(v49, *(_QWORD *)(*(_QWORD *)v49 + 448LL));
          if ( v54 == 0 )
            goto LABEL_86;
          v56 = *(_QWORD *)(v54 + 16);
          v57 = M_Method_System_Collections_Generic_List_Vector3__Add__;
          ++*(_DWORD *)(v54 + 28);
          if ( v56 == 0 )
            goto LABEL_86;
          v58.n128_u64[0] = a13;
          v59 = *(_DWORD *)(v54 + 24);
          v58.n128_u64[1] = v55;
          v60.n64_u64[0] = vadd_f32(
                             vmul_f32(vcvt_f32_f64(v58), (float32x2_t)0x4140000040400000LL),
                             (float32x2_t)0x4120000040000000LL).n64_u64[0];
          if ( v59 >= *(_DWORD *)(v56 + 24) )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, double, float))System_Collections_Generic_List_Vector3___AddWithResize)(
              v54,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v57 + 32) + 192LL) + 112LL),
              v20,
              v60.n64_f64[0],
              v60.n64_f32[1]);
          }
          else
          {
            v61 = v56 + 12LL * (int)v59;
            *(_DWORD *)(v54 + 24) = v59 + 1;
            *(float *)(v61 + 32) = v20;
            *(float32x2_t *)(v61 + 36) = v60;
          }
          v62 = (*(double (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v49 + 440LL))(
                  v49,
                  *(_QWORD *)(*(_QWORD *)v49 + 448LL));
          v20 = v20 + (float)((float)(v62 * 6.0) + 9.0);
        }
        while ( v20 <= (float)(v41 + 4.0) );
      }
      else if ( v54 == 0 )
      {
        goto LABEL_86;
      }
      LODWORD(a13) = 1050253722;
      ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_Vector3___GetEnumerator)(
        &a15,
        v54,
        M_Method_System_Collections_Generic_List_Vector3__GetEnumerator__);
      v20 = 0.7;
      a17 = a15;
      a18 = a16;
      *(_QWORD *)&a15 = 0;
      *((_QWORD *)&a15 + 1) = &a17;
      while ( 1 )
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector3___MoveNext)(
                &a17,
                M_Method_System_Collections_Generic_List_Enumerator_Vector3__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector3___Dispose)(
            &a17,
            M_Method_System_Collections_Generic_List_Enumerator_Vector3__Dispose__);
          ((void (__fastcall *)(__int128 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_Vector3___GetEnumerator)(
            &a15,
            v54,
            M_Method_System_Collections_Generic_List_Vector3__GetEnumerator__);
          a17 = a15;
          a18 = a16;
          *(_QWORD *)&a15 = 0;
          *((_QWORD *)&a15 + 1) = &a17;
          while ( 1 )
          {
            if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector3___MoveNext)(
                    &a17,
                    M_Method_System_Collections_Generic_List_Enumerator_Vector3__MoveNext__)
                & 1) == 0 )
            {
              ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_Vector3___Dispose)(
                &a17,
                M_Method_System_Collections_Generic_List_Enumerator_Vector3__Dispose__);
              goto LABEL_64;
            }
            v66 = a18;
            v67 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                    a1,
                    StringLiteral_Snow,
                    (__int64)v24,
                    *(_QWORD *)(a1 + 184),
                    0.97,
                    0.99,
                    1.0,
                    1.0);
            if ( v67 == 0 )
              goto LABEL_89;
            v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v67, 0);
            if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            GrahamVR_Company_GrahamVRModMenuDisplay__Place(v68, *(float *)&v66, *((float *)&v66 + 1));
          }
        }
        v63 = a18;
        v64 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                a1,
                StringLiteral_Snow_Shade,
                (__int64)v24,
                *(_QWORD *)(a1 + 184),
                0.7,
                0.82,
                0.95,
                1.0);
        if ( v64 == 0 )
          goto LABEL_88;
        v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v64, 0);
        if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Company_GrahamVRModMenuDisplay__Place(v65, *(float *)&v63, *((float *)&v63 + 1) + -2.0);
      }
    }
  }
  else
  {
LABEL_86:
    while ( 1 )
    {
      v26 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_87:
      v64 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE8)(v26, v34);
LABEL_88:
      v67 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v64);
LABEL_89:
      v88 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v67);
      v89 = v88;
      if ( v90 != 1 )
        break;
      v91 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v88);
      *(_QWORD *)&a15 = v91;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(_QWORD, _QWORD))System_Collections_Generic_List_Enumerator_Vector3___Dispose)(
        *((_QWORD *)&a15 + 1),
        M_Method_System_Collections_Generic_List_Enumerator_Vector3__Dispose__);
      if ( v91 != 0 )
      {
        v89 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v91);
        break;
      }
LABEL_64:
      v69 = -3;
      while ( 1 )
      {
        v70 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                a1,
                StringLiteral_Holly_Leaf,
                (__int64)v24,
                *(_QWORD *)(a1 + 184),
                0.1,
                0.48,
                0.18,
                1.0);
        if ( v70 == 0 )
          break;
        v71 = v70;
        v72 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v70, 0);
        if ( *(_DWORD *)(*v18 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v18);
        v73 = (float)(v69 + 2);
        GrahamVR_Company_GrahamVRModMenuDisplay__Place(v72, (float)(v73 * 11.0) + a3, 10.0);
        v74 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v71, 0);
        ((void (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          0.0,
          0.0,
          (float)(v73 * -25.0) * 0.017453);
        if ( v74 == 0 )
          break;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v74, 0);
        v75 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v71, 0);
        v76 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                a1,
                StringLiteral_Vein,
                v75,
                0,
                *(float *)&a13,
                v20,
                0.35,
                1.0);
        if ( v76 == 0 )
          break;
        v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v76, 0);
        if ( *((_BYTE *)v19 + 993) == 0 )
        {
          ((void (__fastcall *)(_DWORD *))unk_2D83938)(v22);
          *((_BYTE *)v19 + 993) = 1;
        }
        GrahamVR_Company_GrahamVRModMenuDisplay__Place(
          v77,
          **(float **)(*(_QWORD *)v22 + 184LL),
          *(float *)(*(_QWORD *)(*(_QWORD *)v22 + 184LL) + 4LL));
        v69 += 2;
        if ( v69 >= 0 )
        {
          v26 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 3);
          if ( v26 == 0 )
            goto LABEL_86;
          v78 = *(_QWORD *)(v26 + 24);
          v22 = (_DWORD *)v26;
          if ( (_DWORD)v78 != 0 )
          {
            *(_QWORD *)(v26 + 32) = 0x40E00000C0600000LL;
            if ( (_DWORD)v78 != 1 )
            {
              *(_QWORD *)(v26 + 40) = 0x40E0000040600000LL;
              if ( (unsigned int)v78 > 2 )
              {
                result.n128_u64[0] = 0x4140000000000000LL;
                *(_QWORD *)(v26 + 48) = 0x4140000000000000LL;
                if ( (int)v78 < 1 )
                  return result;
                v19 = &StringLiteral_Holly_Berry;
                LODWORD(a13) = 1061997773;
                v79 = 0;
                v80 = (float *)(v26 + 36);
                while ( v79 < (unsigned int)v78 )
                {
                  v82 = *(v80 - 1);
                  v81 = *v80;
                  v83 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                          a1,
                          StringLiteral_Holly_Berry,
                          (__int64)v24,
                          *(_QWORD *)(a1 + 184),
                          0.8,
                          0.04,
                          0.09,
                          1.0);
                  if ( v83 == 0 )
                    goto LABEL_86;
                  v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v83, 0);
                  if ( *(_DWORD *)(*v18 + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v18);
                  v85 = v82 + a3;
                  GrahamVR_Company_GrahamVRModMenuDisplay__Place(v84, v85, v81);
                  v86 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(
                          a1,
                          StringLiteral_Glint,
                          (__int64)v24,
                          *(_QWORD *)(a1 + 184),
                          1.0,
                          v20,
                          v20,
                          1.0);
                  if ( v86 == 0 )
                    goto LABEL_86;
                  v87 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v86, 0);
                  v26 = GrahamVR_Company_GrahamVRModMenuDisplay__Place(v87, v85 + -1.3, v81 + 1.3);
                  LODWORD(v78) = v22[6];
                  ++v79;
                  v80 += 2;
                  if ( (__int64)v79 >= (int)v78 )
                    return result;
                }
              }
            }
          }
          goto LABEL_87;
        }
      }
    }
    ((void (__fastcall *)(__int128 *))unk_296C5D8)(&a15);
    v92 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v89);
    v93 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v92);
    return GrahamVR_Company_GrahamVRModMenuDisplay__Decor(v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private Image Decor(string objectName, Sprite sprite, Vector2 center, float size, bool mirror, Color tint)
// RVA 0x30231F8-0x3023388
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        float a5,
        float a6,
        double a7,
        float a8,
        float a9,
        float a10,
        float a11)
{
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x0
  __int64 v26; // x0

  if ( (unk_6E34DA7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34DA7 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v21 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a3, 0, 0) & 1) != 0 )
    return v21;
  if ( a11 <= 0.0 )
  {
    a11 = 1.0;
    a10 = 1.0;
    a9 = 1.0;
    a8 = 1.0;
  }
  v22 = GrahamVR_Company_GrahamVRModMenuDisplay__Img(a1, a2, *(_QWORD *)(a1 + 232), a3, a8, a9, a10, a11);
  if ( v22 != 0 )
  {
    v21 = v22;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_preserveAspect)(v22, 1, 0);
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v21, 0);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    GrahamVR_Company_GrahamVRModMenuDisplay__Place(v23, a5, a6);
    if ( (a4 & 1) == 0 )
      return v21;
    v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v21, 0);
    if ( v24 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v24,
        0,
        -1.0,
        1.0,
        1.0);
      return v21;
    }
  }
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRModMenuDisplay__BuildWinterDecor(v26);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void BuildWinterDecor(float height)
// RVA 0x3023388-0x3023718
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay__BuildWinterDecor(
        __int64 a1,
        float a2,
        double a3,
        double a4)
{
  float v6; // s9
  float v7; // s11
  int v8; // w8
  float v9; // s0
  float v10; // s11
  int v11; // w27
  int v12; // w21
  float v13; // s10
  double v14; // d2
  __int64 result; // x0
  double v16; // d2
  __int64 v17; // x8
  __int64 v18; // x20
  unsigned __int64 v19; // x26
  float *v20; // x27
  __int64 v21; // x0
  float v22; // s8
  float v23; // s9
  __int64 v24; // x21
  __int64 v25; // x22
  int v26; // w8
  float *v27; // x11
  float *v28; // x8
  float *v29; // x9
  float *v30; // x10
  float *v31; // x11
  float *v32; // x11
  __int64 v33; // x21
  __int64 v34; // x22
  __int64 v35; // x22
  float v36; // s0
  __int64 v37; // x0

  if ( (unk_6E34DA5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector2___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Icicles);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Snowflake);
    unk_6E34DA5 = 1;
  }
  v6 = *(float *)(a1 + 96);
  if ( unk_6E346A3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    unk_6E346A3 = 1;
  }
  v7 = (float)(v6 + -10.0) / 30.0;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v8 = vcvtms_s32_f32(v7);
  v9 = floorf(v7);
  v10 = v6 * 0.5;
  if ( v8 <= 1 )
    v8 = 1;
  v11 = 0;
  if ( v9 == INFINITY )
    v12 = 1;
  else
    v12 = v8;
  do
  {
    LODWORD(a4) = 30.0;
    v13 = (float)((float)((float)(1 - v12) * 30.0) * 0.5) + (float)((float)v11 * 30.0);
    GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
      a1,
      StringLiteral_Icicles,
      *(_QWORD *)(a1 + 216),
      v11 & 1,
      v13,
      -11.0,
      a4,
      0.0,
      0.0,
      0.0,
      0.0);
    LODWORD(v14) = 30.0;
    GrahamVR_Company_GrahamVRModMenuDisplay__Decor(
      a1,
      StringLiteral_Icicles,
      *(_QWORD *)(a1 + 216),
      (v11++ & 1) == 0,
      v13,
      (float)(-15.0 - a2) + 4.0,
      v14,
      0.0,
      0.0,
      0.0,
      0.0);
  }
  while ( v12 != v11 );
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Vector2___TypeInfo, 4);
  if ( result == 0 )
    goto LABEL_43;
  v17 = *(_QWORD *)(result + 24);
  v18 = result;
  if ( (_DWORD)v17 == 0
    || (*(_DWORD *)(result + 36) = 0, *(float *)(result + 32) = -v10, (_DWORD)v17 == 1)
    || (*(float *)(result + 40) = v10, *(_DWORD *)(result + 44) = 0, (unsigned int)v17 <= 2)
    || (*(float *)(result + 48) = -v10, *(float *)(result + 52) = -a2, (_DWORD)v17 == 3) )
  {
LABEL_42:
    result = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_43:
    v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_Company_GrahamVRModMenuDisplay___ctor(v37);
  }
  *(float *)(result + 56) = v10;
  *(float *)(result + 60) = -a2;
  if ( (int)v17 >= 1 )
  {
    v19 = 0;
    v20 = (float *)(result + 36);
    while ( v19 < (unsigned int)v17 )
    {
      v21 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
      v22 = *(v20 - 1);
      v23 = *v20;
      v24 = *(_QWORD *)(a1 + 224);
      v25 = StringLiteral_Snowflake;
      v26 = *(_DWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 228LL);
      if ( (v19 & 1) != 0 )
      {
        if ( v26 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v21 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
        }
        v32 = *(float **)(v21 + 184);
        v28 = v32 + 52;
        v29 = v32 + 53;
        v30 = v32 + 54;
        v31 = v32 + 55;
      }
      else
      {
        if ( v26 == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v21 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
        }
        v27 = *(float **)(v21 + 184);
        v28 = v27 + 48;
        v29 = v27 + 49;
        v30 = v27 + 50;
        v31 = v27 + 51;
      }
      LODWORD(v16) = 1110966272;
      v33 = GrahamVR_Company_GrahamVRModMenuDisplay__Decor(a1, v25, v24, 0, v22, v23, v16, *v28, *v29, *v30, *v31);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v33, 0, 0);
      if ( (result & 1) != 0 )
      {
        v34 = *(_QWORD *)(a1 + 240);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v34, 0, 0);
        if ( (result & 1) != 0 )
        {
          if ( v33 == 0 )
            goto LABEL_43;
          v35 = *(_QWORD *)(a1 + 240);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v33, 0);
          if ( v35 == 0 )
            goto LABEL_43;
          if ( (v19 & 1) != 0 )
            v36 = -20.0;
          else
            v36 = 20.0;
          result = GrahamVR_Company_GrahamVRMenuSnow__AddSpinner(v35, result, v36);
        }
      }
      LODWORD(v17) = *(_DWORD *)(v18 + 24);
      ++v19;
      v20 += 2;
      if ( (__int64)v19 >= (int)v17 )
        return result;
    }
    goto LABEL_42;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: public void .ctor()
// RVA 0x3023718-0x3023924
void __fastcall GrahamVR_Company_GrahamVRModMenuDisplay___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20

  if ( (unk_6E34DAD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_RectTransform___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Row___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRMenuButton___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRModMenuDisplay_Row__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_RectTransform__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRMenuButton__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Only_works_in_normal_gamemode);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ignore_Raycast);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___T____TUBBY);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mod_Menu);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E34DAD = 1;
  }
  v2 = StringLiteral_Mod_Menu;
  *(_DWORD *)(a1 + 32) = 4;
  *(_QWORD *)(a1 + 40) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = StringLiteral_Only_works_in_normal_gamemode;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  *(_QWORD *)(a1 + 56) = StringLiteral___T____TUBBY;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v3 = M_System_Collections_Generic_List_GrahamVRModMenuDisplay_Row__TypeInfo;
  *(_OWORD *)(a1 + 64) = unk_1133B00;
  v4 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v3);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v4,
    M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Row___ctor__);
  *(_QWORD *)(a1 + 88) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v4);
  *(_QWORD *)(a1 + 112) = StringLiteral_HandTag;
  *(_QWORD *)(a1 + 96) = 0x3AC49BA643960000LL;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 112);
  *(_QWORD *)(a1 + 120) = StringLiteral_Ignore_Raycast;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 120);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRMenuButton__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_GrahamVRMenuButton___ctor__);
  *(_QWORD *)(a1 + 248) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 248, v5);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_RectTransform__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_RectTransform___ctor__);
  *(_QWORD *)(a1 + 272) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v6);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private static void .cctor()
// RVA 0x3023924-0x3023A48
long double GrahamVR_Company_GrahamVRModMenuDisplay___cctor()
{
  __int64 v0; // x8

  if ( (unk_6E34DAE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo);
    unk_6E34DAE = 1;
  }
  *(_OWORD *)*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) = unk_1133B10;
  v0 = M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo;
  *(_OWORD *)(*(_QWORD *)(M_GrahamVR_Company_GrahamVRModMenuDisplay_TypeInfo + 184LL) + 16LL) = unk_1131A20;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 32LL) = unk_1131A30;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 48LL) = unk_1131CB0;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 64LL) = unk_1131CC0;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 80LL) = unk_11309F0;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 96LL) = unk_11350D0;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 112LL) = unk_1133890;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 128LL) = unk_1132730;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 144LL) = unk_1130A00;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 160LL) = unk_1131A40;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 176LL) = unk_1132BA0;
  *(_OWORD *)(*(_QWORD *)(v0 + 184) + 192LL) = unk_1132550;
  *(long double *)(*(_QWORD *)(v0 + 184) + 208LL) = byte_1131310[0];
  return byte_1131310[0];
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void <Start>b__88_0()
// RVA 0x3023A48-0x3023A54
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay___Start_b__88_0(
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
  return GrahamVR_Company_GrahamVRModMenuDisplay__ShowPage(
           a1,
           *(_DWORD *)(a1 + 304) - 1,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10);
}


// ===== GrahamVR.Company.GrahamVRModMenuDisplay :: private void <Start>b__88_1()
// RVA 0x3023A54-0x3023A60
__int64 __fastcall GrahamVR_Company_GrahamVRModMenuDisplay___Start_b__88_1(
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
  return GrahamVR_Company_GrahamVRModMenuDisplay__ShowPage(
           a1,
           *(_DWORD *)(a1 + 304) + 1,
           a3,
           a4,
           a5,
           a6,
           a7,
           a8,
           a9,
           a10);
}


// ===== GrahamVRModMenuDisplay.Button :: public void .ctor()
// RVA 0x3023A60-0x3023A6C
void __fastcall GrahamVR_Company_GrahamVRModMenuDisplay_Button___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  JUMPOUT(0x5238978);
}


// ===== GrahamVRModMenuDisplay.Row :: public void .ctor()
// RVA 0x3023A6C-0x3023AF4
void __fastcall GrahamVR_Company_GrahamVRModMenuDisplay_Row___ctor(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34DAF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button__TypeInfo);
    unk_6E34DAF = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v2,
    M_Method_System_Collections_Generic_List_GrahamVRModMenuDisplay_Button___ctor__);
  *(_QWORD *)(a1 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 16, v2);
  JUMPOUT(0x5238978);
}


