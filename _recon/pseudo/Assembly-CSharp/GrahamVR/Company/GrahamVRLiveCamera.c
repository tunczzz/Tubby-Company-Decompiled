// ===== GrahamVR.Company.GrahamVRLiveCamera :: public static GrahamVRLiveCamera get_Instance()
// RVA 0x2FE51D0-0x2FE5218
__int64 GrahamVR_Company_GrahamVRLiveCamera__get_Instance()
{
  if ( (unk_6E34C78 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
    unk_6E34C78 = 1;
  }
  return **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL);
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private static void set_Instance(GrahamVRLiveCamera value)
// RVA 0x2FE5218-0x2FE5270
void __fastcall GrahamVR_Company_GrahamVRLiveCamera__set_Instance(__int64 a1)
{
  if ( (unk_6E34C79 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
    unk_6E34C79 = 1;
  }
  **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: public bool get_HasTablet()
// RVA 0x2FE5270-0x2FE5308
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__get_HasTablet(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34C7A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C7A = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62F1388);
  }
  return 1;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: public bool get_IsOn()
// RVA 0x2FE5308-0x2FE5390
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__get_IsOn(__int64 a1)
{
  __int64 v2; // x20
  __int64 v4; // x0

  if ( (unk_6E34C7B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C7B = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  if ( *(_QWORD *)(a1 + 112) != 0 )
    JUMPOUT(0x62F1ADC);
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRLiveCamera__get_IsHeld(v4);
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: public bool get_IsHeld()
// RVA 0x2FE5390-0x2FE53A0
bool __fastcall GrahamVR_Company_GrahamVRLiveCamera__get_IsHeld(__int64 a1)
{
  return *(_QWORD *)(a1 + 168) != 0;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private Transform get_Head()
// RVA 0x2FE53A0-0x2FE546C
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__get_Head(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x19
  char v5; // w8
  __int64 v6; // x0

  if ( (unk_6E34C7C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C7C = 1;
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    return *(_QWORD *)(a1 + 56);
  v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  result = 0;
  if ( (v5 & 1) != 0 )
  {
    if ( ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0) != 0 )
      JUMPOUT(0x62ED7D0);
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRLiveCamera__Awake(v6);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void Awake()
// RVA 0x2FE546C-0x2FE570C
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__Awake(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 Tablet; // x0
  __int64 v6; // x20
  __int64 v7; // x19
  __int64 result; // x0
  __int64 v9; // x0

  if ( (unk_6E34C7D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GrahamLiveCamera__No_Tablet_Prefab_set__Run_Tools___Tubby__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GrahamLiveCamera__More_than_one_GrahamLiveCamera_in_the_sce);
    unk_6E34C7D = 1;
  }
  if ( unk_6E34CD6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
    unk_6E34CD6 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( unk_6E34CD6 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
      unk_6E34CD6 = 1;
    }
    v3 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Object__op_Inequality)(v3, a1, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
        StringLiteral__GrahamLiveCamera__More_than_one_GrahamLiveCamera_in_the_sce,
        0);
    }
  }
  if ( unk_6E34CD7 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
    unk_6E34CD7 = 1;
  }
  **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL) = a1;
  ((void (__fastcall *)(_QWORD, _QWORD *))unk_2D838E4)(
    *(_QWORD *)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL),
    a1);
  v4 = ((__int64 (__fastcall *)(_QWORD))Liv_Lck_Settings_LckSettings__get_Instance)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0
    && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(a1[11], 0) & 1) == 0 )
  {
    if ( v4 == 0 )
    {
LABEL_36:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRLiveCamera__FindTablet(v9);
    }
    *(_QWORD *)(v4 + 144) = a1[11];
    ((void (__fastcall *)(__int64))unk_2D838E4)(v4 + 144);
  }
  Tablet = GrahamVR_Company_GrahamVRLiveCamera__FindTablet(a1);
  a1[14] = Tablet;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 14, Tablet);
  v6 = a1[14];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
  {
    GrahamVR_Company_GrahamVRLiveCamera__Prepare(a1);
    if ( a1[14] != 0 )
      JUMPOUT(0x62F1A18);
    goto LABEL_36;
  }
  v7 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private GameObject FindTablet()
// RVA 0x2FE570C-0x2FE5870
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__FindTablet(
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
  __int64 v12; // x0
  __int64 result; // x0
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x19
  char v17; // w8
  __int64 v18; // x0

  if ( (unk_6E34C7F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_LCKCameraController___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C7F = 1;
  }
  v11 = *(_QWORD *)(a1 + 48);
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 == 0 )
      goto LABEL_22;
    HIDWORD(a10) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_scene)(v12, 0);
    if ( (((__int64 (__fastcall *)(char *, _QWORD))UnityEngine_SceneManagement_Scene__IsValid)((char *)&a10 + 4, 0) & 1) != 0 )
      return *(_QWORD *)(a1 + 48);
  }
  v14 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 32) = *(_QWORD *)(a1 + 48);
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__FindAnyObjectByType_object__0)(
          1,
          M_Method_UnityEngine_Object_FindAnyObjectByType_LCKCameraController___);
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v16, 0, 0);
  result = 0;
  if ( (v17 & 1) != 0 )
  {
    if ( v16 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v16, 0);
LABEL_22:
    v18 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRLiveCamera__Prepare(v18);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void Prepare()
// RVA 0x2FE5870-0x2FE5C1C
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__Prepare(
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
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 *v15; // x20
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  int v21; // w8
  __int64 v22; // x20
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x8
  int v26; // w2
  int v27; // w9
  __int64 v28; // x0
  int v29; // w8
  __int64 v30; // x20
  unsigned int v31; // w27
  __int64 v32; // x8
  __int64 v33; // x21
  __int64 v34; // x0
  __int64 v35; // x22
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x8
  float v40; // s0
  __int64 v41; // x0
  int v42; // w20
  __int64 Head; // x22
  __int64 v44; // x21
  int v45; // w0
  __int64 v47; // x0

  if ( (unk_6E34C84 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Camera___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__AddRange__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GrabHandles);
    unk_6E34C84 = 1;
  }
  v13 = *(_QWORD *)(a1 + 112);
  if ( v13 == 0 )
    goto LABEL_44;
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
          v13,
          M_Method_UnityEngine_GameObject_GetComponent_Rigidbody___);
  *(_QWORD *)(a1 + 120) = v14;
  v15 = (__int64 *)(a1 + 120);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v14);
  v16 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0) & 1) != 0 )
  {
    v17 = *(_QWORD *)(a1 + 112);
    if ( v17 == 0 )
      goto LABEL_44;
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
            v17,
            M_Method_UnityEngine_GameObject_AddComponent_Rigidbody___);
    *v15 = v18;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v18);
  }
  if ( *v15 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(*v15, 1, 0);
    if ( *v15 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_useGravity)(*v15, 0, 0);
      v19 = *(_QWORD *)(a1 + 112);
      if ( v19 != 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                v19,
                1,
                M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider____0);
        if ( v20 != 0 )
        {
          v21 = *(_DWORD *)(v20 + 24);
          v22 = v20;
          if ( v21 >= 1 )
          {
            v23 = 0;
            while ( (unsigned int)v23 < v21 )
            {
              v24 = *(_QWORD *)(v22 + 32 + 8 * v23);
              if ( v24 == 0 )
                goto LABEL_44;
              v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v24, 1, 0);
              v21 = *(_DWORD *)(v22 + 24);
              if ( (int)++v23 >= v21 )
                goto LABEL_18;
            }
            goto LABEL_45;
          }
LABEL_18:
          v25 = *(_QWORD *)(a1 + 128);
          if ( v25 != 0 )
          {
            v26 = *(_DWORD *)(v25 + 24);
            v27 = *(_DWORD *)(v25 + 28) + 1;
            *(_DWORD *)(v25 + 24) = 0;
            *(_DWORD *)(v25 + 28) = v27;
            if ( v26 >= 1 )
              ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v25 + 16), 0);
            v28 = *(_QWORD *)(a1 + 112);
            if ( v28 != 0 )
            {
              v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                      v28,
                      1,
                      M_Method_UnityEngine_GameObject_GetComponentsInChildren_Transform____0);
              if ( v20 != 0 )
              {
                v29 = *(_DWORD *)(v20 + 24);
                v30 = v20;
                if ( v29 >= 1 )
                {
                  v31 = 0;
                  while ( v31 < v29 )
                  {
                    v32 = v30 + 8LL * (int)v31;
                    v33 = *(_QWORD *)(v32 + 32);
                    if ( v33 == 0 )
                      goto LABEL_44;
                    v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(
                            *(_QWORD *)(v32 + 32),
                            0);
                    v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                            v34,
                            StringLiteral_GrabHandles,
                            0);
                    if ( (v20 & 1) != 0 )
                    {
                      v35 = *(_QWORD *)(a1 + 128);
                      v36 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                              v33,
                              1,
                              M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
                      if ( v35 == 0 )
                        goto LABEL_44;
                      v20 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddRange)(
                              v35,
                              v36,
                              M_Method_System_Collections_Generic_List_Collider__AddRange__);
                    }
                    v29 = *(_DWORD *)(v30 + 24);
                    if ( (int)++v31 >= v29 )
                      goto LABEL_31;
                  }
                  goto LABEL_45;
                }
LABEL_31:
                v37 = *(_QWORD *)(a1 + 112);
                if ( v37 != 0 )
                {
                  v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v37, 0);
                  GrahamVR_Company_GrahamVRLiveCamera__MeasureTablet(&a10, v38);
                  v39 = a12;
                  *(_OWORD *)(a1 + 136) = *(_OWORD *)&a10;
                  *(_QWORD *)(a1 + 152) = v39;
                  v40 = GrahamVR_Company_GrahamVRLiveCamera__MeasureHalfWidth(a1);
                  v41 = *(_QWORD *)(a1 + 96);
                  *(float *)(a1 + 160) = v40;
                  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__NameToLayer)(v41, 0);
                  Head = GrahamVR_Company_GrahamVRLiveCamera__get_Head(a1);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                  v44 = 0;
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(Head, 0, 0)
                      & 1) != 0 )
                  {
                    if ( Head == 0 )
                      goto LABEL_44;
                    v44 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                            Head,
                            M_Method_UnityEngine_Component_GetComponent_Camera___);
                  }
                  if ( v42 < 0 )
                    return GrahamVR_Company_GrahamVRLiveCamera__AddPostProcessing(a1, v44);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v44, 0, 0)
                      & 1) == 0 )
                    return GrahamVR_Company_GrahamVRLiveCamera__AddPostProcessing(a1, v44);
                  if ( v44 != 0 )
                  {
                    v45 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__get_cullingMask)(v44, 0);
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Camera__set_cullingMask)(
                      v44,
                      v45 | (unsigned int)(1 << v42),
                      0);
                    return GrahamVR_Company_GrahamVRLiveCamera__AddPostProcessing(a1, v44);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_44:
  v20 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_45:
  v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
  return GrahamVR_Company_GrahamVRLiveCamera__EnsureTablet(v47);
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private bool EnsureTablet()
// RVA 0x2FE5C1C-0x2FE5DF8
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__EnsureTablet(_QWORD *a1)
{
  __int64 v2; // x21
  __int64 v3; // x21
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7
  __int64 v20; // x0

  if ( (unk_6E34C7E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_LckServiceInitializer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C7E = 1;
  }
  v2 = a1[14];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    return 1;
  v3 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    return 0;
  v5 = a1[5];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__FindAnyObjectByType_object__0)(
           1,
           M_Method_UnityEngine_Object_FindAnyObjectByType_LckServiceInitializer___);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
    {
      v7 = a1[5];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
             v7,
             M_Method_UnityEngine_Object_Instantiate_GameObject___);
      if ( a1[5] == 0 )
        goto LABEL_27;
      v9 = v8;
      v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(a1[5], 0);
      if ( v9 == 0 )
        goto LABEL_27;
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v9, v8, 0);
    }
  }
  v10 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Instantiate_object__1)(
          v10,
          M_Method_UnityEngine_Object_Instantiate_GameObject___);
  a1[14] = v11;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 14, v11);
  v8 = a1[4];
  if ( v8 != 0 )
  {
    v12 = a1[14];
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v8, 0);
    if ( v12 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v12, v8, 0);
      GrahamVR_Company_GrahamVRLiveCamera__Prepare((__int64)a1, v13, v14, v15, v16, v17, v18, v19);
      return 1;
    }
  }
LABEL_27:
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
  return GrahamVR_Company_GrahamVRLiveCamera__OnEnable(v20);
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void OnEnable()
// RVA 0x2FE5DF8-0x2FE5E9C
void __fastcall GrahamVR_Company_GrahamVRLiveCamera__OnEnable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34C80 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRLiveCamera_FollowHolder__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34C80 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Company_GrahamVRLiveCamera_FollowHolder__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A2730);
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void OnDisable()
// RVA 0x2FE5E9C-0x2FE5F4C
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__OnDisable(__int64 a1)
{
  __int64 v2; // x20

  if ( (unk_6E34C81 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRLiveCamera_FollowHolder__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34C81 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Company_GrahamVRLiveCamera_FollowHolder__,
    0);
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Application__remove_onBeforeRender)(v2, 0);
  return GrahamVR_Company_GrahamVRLiveCamera__Drop(a1, 0);
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void Drop(bool buzz)
// RVA 0x2FE5F4C-0x2FE6014
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__Drop(__int64 a1, char a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E34C8E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C8E = 1;
  }
  result = a1 + 168;
  v5 = *(_QWORD *)(a1 + 168);
  if ( v5 != 0 )
  {
    *(_QWORD *)(a1 + 168) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(result, 0);
    v6 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
    if ( (result & 1) != 0 )
    {
      v7 = *(_QWORD *)(a1 + 120);
      if ( v7 == 0 )
      {
        v8 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_Company_GrahamVRLiveCamera__OnDestroy(v8);
      }
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_interpolation)(
                 v7,
                 *(unsigned int *)(a1 + 176),
                 0);
    }
    if ( (a2 & 1) != 0 )
      return GrahamVR_Company_GrahamVRLiveCamera__Buzz(result, v5, *(float *)(a1 + 84) * 0.5);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void OnDestroy()
// RVA 0x2FE6014-0x2FE60F0
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0

  if ( (unk_6E34C82 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C82 = 1;
  }
  if ( unk_6E34CD6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
    unk_6E34CD6 = 1;
  }
  v2 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v2, a1, 0);
  if ( (result & 1) != 0 )
  {
    if ( unk_6E34CD7 == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo);
      unk_6E34CD7 = 1;
    }
    **(_QWORD **)(M_GrahamVR_Company_GrahamVRLiveCamera_TypeInfo + 184LL) = 0;
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void Update()
// RVA 0x2FE60F0-0x2FE6204
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__Update(__int64 Grip)
{
  __int64 v1; // x19
  char v2; // w21
  __int64 v3; // x22
  int v4; // w8
  int i; // w23
  __int64 v6; // x20
  int v7; // w24
  __int64 v8; // x8
  __int64 v10; // x0

  v1 = Grip;
  if ( *(_BYTE *)(Grip + 76) != 0 )
  {
    Grip = GrahamVR_Company_GrahamVRLiveCamera__get_IsOn(Grip);
    v2 = Grip ^ 1;
  }
  else
  {
    v2 = 1;
  }
  v3 = *(_QWORD *)(v1 + 104);
  if ( v3 != 0 )
  {
    v4 = *(_DWORD *)(v3 + 24);
    if ( v4 >= 1 )
    {
      for ( i = 0; i < v4; ++i )
      {
        if ( i >= (unsigned int)v4 )
          goto LABEL_24;
        v6 = *(_QWORD *)(v3 + 8LL * i + 32);
        if ( v6 == 0 )
          goto LABEL_23;
        v7 = *(unsigned __int8 *)(v6 + 36);
        Grip = GrahamVR_Company_GrahamVRLiveCamera__ReadGrip(Grip);
        *(_BYTE *)(v6 + 36) = Grip & 1;
        if ( (v2 & 1) == 0 )
        {
          v8 = *(_QWORD *)(v1 + 168);
          if ( v8 != 0 || ((v7 == 0) & (unsigned __int8)Grip) == 0 )
            goto LABEL_15;
          Grip = GrahamVR_Company_GrahamVRLiveCamera__IsNearHandle(v1, v6);
          if ( (Grip & 1) == 0 )
          {
            v8 = *(_QWORD *)(v1 + 168);
LABEL_15:
            if ( v8 == v6 && *(_BYTE *)(v6 + 36) == 0 )
              Grip = GrahamVR_Company_GrahamVRLiveCamera__Drop(v1, 1);
            goto LABEL_18;
          }
          Grip = GrahamVR_Company_GrahamVRLiveCamera__PickUp(v1, v6);
        }
LABEL_18:
        v4 = *(_DWORD *)(v3 + 24);
      }
    }
    if ( (v2 & 1) != 0 && *(_QWORD *)(v1 + 168) != 0 )
      GrahamVR_Company_GrahamVRLiveCamera__Drop(v1, 0);
    return GrahamVR_Company_GrahamVRLiveCamera__FollowHolder(v1);
  }
  else
  {
LABEL_23:
    Grip = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_24:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(Grip);
    return GrahamVR_Company_GrahamVRLiveCamera__ReadGrip(v10);
  }
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private bool ReadGrip(GrahamVRLiveCamera.HandState hand)
// RVA 0x2FE6204-0x2FE6298
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__ReadGrip(__int64 a1, __int64 a2)
{
  unsigned int v3; // w20
  float v4; // s0
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (unk_6E34C8A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E34C8A = 1;
  }
  if ( a2 != 0 )
  {
    v3 = *(_DWORD *)(a2 + 16);
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = GrahamVR_GrahamVRPCInput__Grip(v3, 0);
    if ( *(_BYTE *)(a2 + 36) != 0 )
      return v4 > 0.35;
    else
      return v4 > 0.6;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRLiveCamera__IsNearHandle(v6, v7);
  }
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private bool IsNearHandle(GrahamVRLiveCamera.HandState hand)
// RVA 0x2FE6298-0x2FE6608
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__IsNearHandle(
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
        __int128 a13,
        __int64 a14)
{
  float v14; // s8
  float v15; // s9
  float v16; // s10
  float v17; // s14
  __int64 v19; // x19
  __int64 v20; // x20
  __int64 v21; // x0
  float v22; // s0
  float v23; // s11
  float v24; // s1
  float v25; // s2
  float v26; // s1
  float v27; // s0
  float v28; // s11
  char v29; // w21
  __int64 v30; // x20
  __int64 v31; // x0
  float v32; // s0
  float v33; // s1
  float v34; // s2
  float v36; // s0
  float v37; // s1
  float v38; // s2
  float v39; // s11
  float v40; // s12
  float v41; // s13
  __int64 v42; // x20
  float v43; // s0
  float v44; // s1
  float v45; // s2
  __int64 v46; // x20
  int v47; // w1
  __int64 v48; // x20
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x1

  v19 = a1;
  if ( (unk_6E34C8C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C8C = 1;
  }
  a13 = 0u;
  a14 = 0;
  v20 = GrahamVR_Company_GrahamVRLiveCamera__HandTransform(a1, a2);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0);
  if ( (v21 & 1) != 0 )
    return 0;
  if ( v20 != 0
    && (v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0),
        v23 = *(float *)(v19 + 80),
        v14 = v22,
        v15 = v24,
        v16 = v25,
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v20, 0),
        (v21 = *(_QWORD *)(v19 + 128)) != 0) )
  {
    v27 = 0.01;
    if ( v26 >= 0.01 )
      v27 = v26;
    v28 = v23 * v27;
    ((void (*)(void))System_Collections_Generic_List_object___GetEnumerator)();
    v17 = v28 * v28;
    v29 = 0;
    a13 = *(_OWORD *)&a10;
    a14 = a12;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
          goto LABEL_22;
        }
        v30 = a14;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
      }
      while ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v30, 0, 0) & 1) != 0 );
      if ( v30 == 0 )
      {
        v31 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_30:
        v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v31);
        goto LABEL_31;
      }
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_enabled)(v30, 0) & 1) != 0 )
      {
        v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v30, 0);
        if ( v31 == 0 )
          goto LABEL_30;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeInHierarchy)(v31, 0) & 1) != 0 )
        {
          v32 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Collider__ClosestPoint)(
                  v30,
                  0,
                  v14,
                  v15,
                  v16);
          v29 = 1;
          if ( (float)((float)((float)(v34 - v16) * (float)(v34 - v16))
                     + (float)((float)((float)(v32 - v14) * (float)(v32 - v14))
                             + (float)((float)(v33 - v15) * (float)(v33 - v15)))) <= v17 )
            break;
        }
      }
    }
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a13,
      M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    return 1;
  }
  else
  {
LABEL_31:
    while ( 1 )
    {
      v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v21);
      v29 = 1;
      if ( v47 != 1 )
        break;
      v48 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v46);
      a10 = v48;
      ((void (*)(void))__cxa_end_catch)();
      ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
        a11,
        M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
      if ( v48 != 0 )
      {
        v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v48);
        break;
      }
LABEL_22:
      if ( (v29 & 1) != 0 )
        return 0;
      v21 = *(_QWORD *)(v19 + 112);
      if ( v21 != 0 )
      {
        v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v21, 0);
        if ( v21 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformPoint)(
            v21,
            0,
            v14,
            v15,
            v16);
          v21 = *(_QWORD *)(v19 + 112);
          if ( v21 != 0 )
          {
            v39 = v36;
            v40 = v37;
            v41 = v38;
            v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v21, 0);
            v21 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Bounds__ClosestPoint)(
                    v19 + 136,
                    0,
                    v39,
                    v40,
                    v41);
            if ( v42 != 0 )
            {
              v43 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__TransformPoint)(v42, 0);
              return (float)((float)((float)(v45 - v16) * (float)(v45 - v16))
                           + (float)((float)((float)(v43 - v14) * (float)(v43 - v14))
                                   + (float)((float)(v44 - v15) * (float)(v44 - v15)))) <= v17;
            }
          }
        }
      }
    }
    ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a10);
    v49 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v46);
    v50 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v49);
    return GrahamVR_Company_GrahamVRLiveCamera__PickUp(v50, v51);
  }
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void PickUp(GrahamVRLiveCamera.HandState hand)
// RVA 0x2FE6608-0x2FE6890
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__PickUp(__int64 a1, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x22
  __int64 v7; // x0
  long double v8; // q0
  long double v9; // q1
  long double v10; // q2
  long double v11; // q3
  float v12; // s8
  float v13; // s1
  float v14; // s9
  float v15; // s2
  float v16; // s10
  float v17; // s0
  float v18; // s1
  float v19; // s2
  int v20; // s0
  int v21; // s1
  int v22; // s2
  __n128 v23; // q0
  unsigned __int32 v24; // s3
  __int64 v25; // x0
  int32x4_t v26; // q6
  float32x4_t v27; // q4
  unsigned __int32 v28; // s2
  unsigned __int32 v29; // s1
  int32x4_t v30; // q2
  float32x4_t v31; // q1
  float32x4_t v32; // q3
  int32x4_t v33; // q7
  int32x4_t v34; // q2
  float32x4_t v35; // q0
  float32x4_t v36; // q1
  int8x16_t v37; // q3
  float32x4_t v38; // q6
  float32x4_t v39; // q4
  __int64 v40; // x21
  __int64 v41; // x0
  __int64 v42; // x8
  __int64 v43; // x0
  long double v44; // [xsp+0h] [xbp+0h]
  long double v45; // [xsp+10h] [xbp+10h]
  int32x4_t v46; // [xsp+20h] [xbp+20h]
  long double v47; // [xsp+30h] [xbp+30h]

  v3 = a1;
  if ( (unk_6E34C8D & 1) == 0 )
  {
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C8D = 1;
  }
  v4 = GrahamVR_Company_GrahamVRLiveCamera__HandTransform(a1, a2);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    v6 = *(_QWORD *)(v3 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
    if ( (result & 1) == 0 )
    {
      *(_QWORD *)(v3 + 168) = a2;
      v7 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 168, a2);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v4, 0);
        v8 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        v7 = *(_QWORD *)(v3 + 112);
        *(long double *)&v46 = v8;
        v47 = v9;
        v44 = v11;
        v45 = v10;
        if ( v7 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v7, 0);
          if ( v7 != 0 )
          {
            v12 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
            v14 = v13;
            v16 = v15;
            v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v4, 0);
            v7 = ((__int64 (__fastcall *)(_QWORD, long double, long double, long double, long double, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                   0,
                   *(long double *)&v46,
                   v47,
                   v45,
                   v44,
                   v12 - v17,
                   v14 - v18,
                   v16 - v19);
            if ( a2 != 0 )
            {
              *(_DWORD *)(a2 + 40) = v20;
              *(_DWORD *)(a2 + 44) = v21;
              *(_DWORD *)(a2 + 48) = v22;
              v7 = *(_QWORD *)(v3 + 112);
              if ( v7 != 0 )
              {
                v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v7, 0);
                if ( v7 != 0 )
                {
                  v23 = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v7, 0);
                  v23.n128_u32[1] = v24;
                  v25 = M_UnityEngine_Object_TypeInfo;
                  v26 = v46;
                  v26.n128_u32[1] = LODWORD(v44);
                  v27 = vextq_s8(vdupq_lane_s32((int32x2_t)v23.n128_u64[0], 1), v23, 4u);
                  v23.n128_u32[2] = v28;
                  v26.n128_u32[2] = LODWORD(v45);
                  v27.n128_u32[1] = v29;
                  v30 = vextq_s8(v23, v23, 4u);
                  v31 = vdupq_lane_s32((int32x2_t)__PAIR64__(LODWORD(v47), LODWORD(v44)), 0);
                  v23.n128_u32[3] = v24;
                  v32 = v26;
                  v33 = v26;
                  v26.n128_u32[0] = LODWORD(v47);
                  v31.n128_u32[1] = LODWORD(v47);
                  v32.n128_u32[3] = v46.n128_u32[0];
                  v33.n128_u32[2] = LODWORD(v47);
                  v34 = vuzp2q_s32(v30, vdupq_lane_s32((int32x2_t)v27.n128_u64[0], 1));
                  v35 = vmulq_f32(v31, v23);
                  v36 = vmulq_f32(v32, v27);
                  v37 = vuzp1q_s32(v26, v33);
                  v38 = vmulq_f32(v37, v34);
                  v39 = vaddq_f32(vaddq_f32(v35, v36), v38);
                  v39.n128_u32[3] = vsubq_f32(vsubq_f32(v35, v36), v38).n128_u32[3];
                  *(float32x4_t *)(a2 + 52) = vsubq_f32(
                                                v39,
                                                vmulq_f32(
                                                  vextq_s8(vextq_s8(v37, v37, 0xCu), v37, 8u),
                                                  vrev64q_s32(vuzp1q_s32(v34, vzip1q_s32(v34, v34)))));
                  v40 = *(_QWORD *)(v3 + 120);
                  if ( *(_DWORD *)(v25 + 228) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v40, 0, 0);
                  if ( (v41 & 1) == 0 )
                    return GrahamVR_Company_GrahamVRLiveCamera__Buzz(v41, a2, *(float *)(v3 + 84));
                  v7 = *(_QWORD *)(v3 + 120);
                  if ( v7 != 0 )
                  {
                    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_interpolation)(v7, 0);
                    v42 = *(_QWORD *)(v3 + 120);
                    *(_DWORD *)(v3 + 176) = v7;
                    if ( v42 != 0 )
                    {
                      v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_interpolation)(
                              v42,
                              0,
                              0);
                      return GrahamVR_Company_GrahamVRLiveCamera__Buzz(v41, a2, *(float *)(v3 + 84));
                    }
                  }
                }
              }
            }
          }
        }
      }
      v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
      return GrahamVR_Company_GrahamVRLiveCamera__FollowHolder(v43);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void FollowHolder()
// RVA 0x2FE6890-0x2FE6A7C
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__FollowHolder(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x20
  float v4; // s9
  float v5; // s1
  float v6; // s8
  float v7; // s2
  float v8; // s10
  float v9; // s12
  float v10; // s1
  float v11; // s11
  float v12; // s2
  float v13; // s13
  unsigned __int32 v14; // s0
  unsigned __int32 v15; // s1
  int32x4_t v16; // q2
  float v17; // s3
  __int64 v18; // x8
  int8x16_t v19; // q4
  float32x4_t v20; // q5
  float32x4_t v21; // q6
  int8x16_t v22; // q1
  float32x4_t v23; // q3
  int8x16_t v24; // q5
  float32x4_t v25; // q6
  float32x4_t v26; // q3
  float32x4_t v27; // q0
  long double v28; // q5
  __int64 v29; // x0

  v1 = result;
  if ( (unk_6E34C8F & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C8F = 1;
  }
  if ( *(_QWORD *)(v1 + 168) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
    if ( (result & 1) == 0 )
    {
      v3 = GrahamVR_Company_GrahamVRLiveCamera__HandTransform(result, *(_QWORD *)(v1 + 168));
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
      {
        return GrahamVR_Company_GrahamVRLiveCamera__Drop(v1, 0);
      }
      else
      {
        if ( v3 == 0 )
          goto LABEL_16;
        v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
        v6 = v5;
        v8 = v7;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v3, 0);
        if ( *(_QWORD *)(v1 + 168) == 0 )
          goto LABEL_16;
        v9 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
        v11 = v10;
        v13 = v12;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v3, 0);
        v18 = *(_QWORD *)(v1 + 168);
        if ( v18 != 0 )
        {
          v16.n128_u32[1] = v14;
          v19 = *(int8x16_t *)(v18 + 52);
          v20 = v19;
          v16.n128_u32[2] = v15;
          v20.n128_u32[3] = HIDWORD(*(_QWORD *)(v18 + 52));
          v21 = v16;
          v21.n128_u32[3] = v15;
          v22 = vmulq_n_f32(v19, v17);
          v23 = vextq_s8(vdupq_laneq_s32(v19, 3), v19, 4u);
          v19.n128_u32[3] = *(_QWORD *)(v18 + 60);
          v24 = vmulq_f32(v21, v20);
          v25 = v16;
          v25.n128_u32[3] = v14;
          v26 = vmulq_f32(v25, v23);
          v27 = vaddq_f32(
                  vaddq_f32(vuzp2q_s32(vextq_s8(v22, v22, 4u), v22), v26),
                  vzip2q_s32(vzip1q_s32(v24, vextq_s8(v24, v24, 0xCu)), v24));
          v27.n128_u32[3] = vsubq_f32(vsubq_f32(v22, v26), v24).n128_u32[3];
          v28 = COERCE_LONG_DOUBLE(vsubq_f32(v27, vmulq_f32(vrev64q_s32(vuzp1q_s32(v16, vzip1q_s32(v16, v16))), v19)));
          return GrahamVR_Company_GrahamVRLiveCamera__SetPose(
                   v1,
                   v4 + v9,
                   v6 + v11,
                   v8 + v13,
                   *((float *)&v28 + 1),
                   *((float *)&v28 + 2),
                   v28,
                   *((float *)&v28 + 3));
        }
        else
        {
LABEL_16:
          v29 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_Company_GrahamVRLiveCamera__Toggle(v29);
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: public void Toggle()
// RVA 0x2FE6A7C-0x2FE6A9C
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__Toggle(__int64 a1)
{
  _BOOL8 v2; // x1

  v2 = (GrahamVR_Company_GrahamVRLiveCamera__get_IsOn(a1) & 1) == 0;
  return GrahamVR_Company_GrahamVRLiveCamera__SetOn(a1, v2);
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: public void SetOn(bool on)
// RVA 0x2FE6A9C-0x2FE6B90
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__SetOn(__int64 a1, char a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E34C83 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C83 = 1;
  }
  result = GrahamVR_Company_GrahamVRLiveCamera__get_IsOn(a1);
  if ( (result & 1) != (a2 & 1) )
  {
    if ( (a2 & 1) != 0 )
    {
      result = GrahamVR_Company_GrahamVRLiveCamera__EnsureTablet((_QWORD *)a1);
      if ( (result & 1) == 0 )
        return result;
      v5 = *(_QWORD *)(a1 + 112);
      if ( v5 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, a2 & 1, 0);
        if ( (a2 & 1) != 0 && *(_BYTE *)(a1 + 164) == 0 )
          return GrahamVR_Company_GrahamVRLiveCamera__PlaceBesideMenu(a1);
        return result;
      }
LABEL_15:
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRLiveCamera__StopCapture(v8);
    }
    v6 = *(_QWORD *)(a1 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
    if ( (result & 1) == 0 )
    {
      v7 = GrahamVR_Company_GrahamVRLiveCamera__Drop(a1, 0);
      GrahamVR_Company_GrahamVRLiveCamera__StopCapture(v7);
      if ( *(_QWORD *)(a1 + 112) != 0 )
        JUMPOUT(0x62F1A18);
      goto LABEL_15;
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private static void StopCapture()
// RVA 0x2FE6B90-0x2FE6DD4
__int64 GrahamVR_Company_GrahamVRLiveCamera__StopCapture()
{
  __int64 v0; // x19
  __int64 result; // x0
  __int64 v2; // x8
  __int64 v3; // x19
  __int64 v4; // x9
  _DWORD *v5; // x10
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x8
  __int64 v9; // x9
  _DWORD *v10; // x10
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x9
  _DWORD *v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E34C89 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_ILckService_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_GetService_ILckService___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_DependencyInjection_LckDiContainer_HasService_ILckService___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Result__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Liv_Lck_LckResult_bool__get_Success__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C89 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))Liv_Lck_DependencyInjection_LckDiContainer__get_Instance)(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v0, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( v0 == 0 )
      goto LABEL_35;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__HasService_object_)(
               v0,
               M_Method_Liv_Lck_DependencyInjection_LckDiContainer_HasService_ILckService___);
    if ( (result & 1) == 0 )
      return result;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))Liv_Lck_DependencyInjection_LckDiContainer__GetService_object_)(
               v0,
               M_Method_Liv_Lck_DependencyInjection_LckDiContainer_GetService_ILckService___);
    if ( result == 0 )
      return result;
    v2 = *(_QWORD *)result;
    v3 = result;
    v4 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
    if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
    {
      v5 = (_DWORD *)(*(_QWORD *)(v2 + 176) + 8LL);
      while ( *((_QWORD *)v5 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v4;
        v5 += 4;
        if ( v4 == 0 )
          goto LABEL_13;
      }
      v6 = v2 + 16LL * (*v5 + 39) + 312;
    }
    else
    {
LABEL_13:
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(result, M_Liv_Lck_ILckService_TypeInfo, 39);
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))v6)(v3, *(_QWORD *)(v6 + 8));
    if ( v7 == 0 )
      goto LABEL_35;
    if ( *(_BYTE *)(v7 + 16) != 0 && *(_BYTE *)(v7 + 40) != 0 )
    {
      v8 = *(_QWORD *)v3;
      v9 = *(unsigned __int16 *)(*(_QWORD *)v3 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v3 + 302LL) != 0 )
      {
        v10 = (_DWORD *)(*(_QWORD *)(v8 + 176) + 8LL);
        while ( *((_QWORD *)v10 - 1) != M_Liv_Lck_ILckService_TypeInfo )
        {
          --v9;
          v10 += 4;
          if ( v9 == 0 )
            goto LABEL_22;
        }
        v11 = v8 + 16LL * (*v10 + 24) + 312;
      }
      else
      {
LABEL_22:
        v11 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v3, M_Liv_Lck_ILckService_TypeInfo, 24);
      }
      (*(void (__fastcall **)(__int64, _QWORD))v11)(v3, *(_QWORD *)(v11 + 8));
    }
    v12 = *(_QWORD *)v3;
    v13 = *(unsigned __int16 *)(*(_QWORD *)v3 + 302LL);
    if ( *(_WORD *)(*(_QWORD *)v3 + 302LL) != 0 )
    {
      v14 = (_DWORD *)(*(_QWORD *)(v12 + 176) + 8LL);
      while ( *((_QWORD *)v14 - 1) != M_Liv_Lck_ILckService_TypeInfo )
      {
        --v13;
        v14 += 4;
        if ( v13 == 0 )
          goto LABEL_29;
      }
      v15 = v12 + 16LL * (*v14 + 40) + 312;
    }
    else
    {
LABEL_29:
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(v3, M_Liv_Lck_ILckService_TypeInfo, 40);
    }
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))v15)(v3, *(_QWORD *)(v15 + 8));
    if ( result == 0 )
    {
LABEL_35:
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRLiveCamera__PlaceBesideMenu(v16);
    }
    if ( *(_BYTE *)(result + 16) != 0 && *(_BYTE *)(result + 40) != 0 )
      JUMPOUT(0x296C410);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void PlaceBesideMenu()
// RVA 0x2FE6DD4-0x2FE73A0
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__PlaceBesideMenu(__int64 a1)
{
  __int64 Head; // x20
  __int64 result; // x0
  __int64 v4; // x21
  float v5; // s1
  int v6; // w26
  float v7; // s12
  float v8; // s8
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x22
  float v12; // s8
  float v13; // s1
  float v14; // s9
  float v15; // s2
  float v16; // s10
  float v17; // s1
  float v18; // s11
  float v19; // s18
  float v20; // s10
  float v21; // s1
  float v22; // s2
  float v23; // s13
  float v24; // s14
  float v25; // s1
  float v26; // s12
  float v27; // s12
  float v28; // s13
  float v29; // s1
  float v30; // s14
  float v31; // s2
  float v32; // s15
  float v33; // s0
  float v34; // s8
  float v35; // s9
  float v36; // s8
  float v37; // s2
  float v38; // s9
  float v39; // s0
  float v40; // s3
  float v41; // s9
  float v42; // s2
  float v43; // s8
  float v44; // s10
  float v45; // s1
  float v46; // s12
  float v47; // s2
  float v48; // s13
  float v49; // s0
  int v50; // s2
  long double v51; // q5
  float v52; // s1
  float v53; // s3
  __int64 v54; // x0
  float v55; // [xsp+1Ch] [xbp+1Ch]
  float v56; // [xsp+68h] [xbp+68h]
  float v57; // [xsp+6Ch] [xbp+6Ch]

  if ( (unk_6E34C86 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C86 = 1;
  }
  Head = GrahamVR_Company_GrahamVRLiveCamera__get_Head(a1);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(Head, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      if ( Head != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(Head, 0);
        v6 = *(_DWORD *)(a1 + 64);
        if ( v5 >= 0.01 )
          v7 = v5;
        else
          v7 = 0.01;
        if ( v6 == 1 )
          v8 = 1.0;
        else
          v8 = -1.0;
        if ( unk_6E34CD8 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenu_TypeInfo);
          unk_6E34CD8 = 1;
        }
        v9 = **(_QWORD **)(M_GrahamVR_Company_GrahamVRMenu_TypeInfo + 184LL);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v57 = v8;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) == 0 )
          goto LABEL_28;
        if ( v9 == 0 )
          goto LABEL_58;
        if ( *(_BYTE *)(v9 + 324) == 0 )
          goto LABEL_28;
        v10 = *(_QWORD *)(v9 + 296);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) != 0 )
        {
          v11 = *(_QWORD *)(v9 + 296);
          if ( v11 != 0 )
          {
            ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v9 + 296), 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
            v12 = GrahamVR_Company_GrahamVRLiveCamera__Flat(Head);
            v14 = v13;
            v16 = v15;
            GrahamVR_Company_GrahamVRMenu__PanelEdge(v9, v6 == 1);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
            v18 = v17;
            v19 = v7;
LABEL_47:
            v27 = v19 * *(float *)(a1 + 68);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
            v28 = GrahamVR_Company_GrahamVRLiveCamera__Flat(Head);
            v30 = v29;
            v32 = v31;
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v33 = v57
                * ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2F7474C)(
                    0,
                    v12,
                    v14,
                    v16,
                    v28,
                    v30,
                    v32);
            if ( v33 >= 0.0 )
              v34 = v33;
            else
              v34 = 0.0;
            v35 = ((float (__fastcall *)(float, float))atan2f)(*(float *)(a1 + 160) + *(float *)(a1 + 72), v27) * 57.296;
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
              0,
              v57 * (float)(v34 + v35),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
              *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
            v36 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
            v38 = v37;
            v39 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
            v40 = v27 * v38;
            v41 = v39 + (float)(v27 * v36);
            v43 = v42 + v40;
            v44 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0) - v41;
            v46 = v45 - v18;
            v48 = v47 - v43;
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            v49 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
                    0,
                    v44,
                    v46,
                    v48,
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
                    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
            LODWORD(v51) = v50;
            result = GrahamVR_Company_GrahamVRLiveCamera__SetPose(a1, v41, v18, v43, v49, v52, v51, v53);
            *(_BYTE *)(a1 + 164) = 1;
            return result;
          }
        }
        else
        {
LABEL_28:
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(Head, 0);
          v20 = GrahamVR_Company_GrahamVRLiveCamera__Flat(Head);
          v14 = v21;
          v56 = v22;
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
          {
            if ( v9 == 0 )
              goto LABEL_58;
            v23 = *(float *)(v9 + 72);
          }
          else
          {
            v23 = 0.38;
          }
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
          {
            if ( v9 == 0 )
              goto LABEL_58;
            v24 = *(float *)(v9 + 88);
          }
          else
          {
            v24 = -0.15;
          }
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v55 = v7;
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) == 0
            || v9 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
            v12 = v20;
            v16 = v56;
            if ( byte_6E343E6[0] == 0 )
            {
              v26 = v25;
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              v25 = v26;
              byte_6E343E6[0] = 1;
            }
            v19 = v55;
            v18 = v25
                + (float)(v55
                        * (float)((float)(v14 * v23)
                                + (float)(v24 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL))));
            goto LABEL_47;
          }
        }
      }
LABEL_58:
      v54 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRLiveCamera__ResetPosition(v54);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: public void ResetPosition()
// RVA 0x2FE73A0-0x2FE73F4
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__ResetPosition(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x8

  result = GrahamVR_Company_GrahamVRLiveCamera__EnsureTablet(a1);
  if ( (result & 1) != 0 )
  {
    GrahamVR_Company_GrahamVRLiveCamera__Drop((__int64)a1, 0);
    if ( (GrahamVR_Company_GrahamVRLiveCamera__get_IsOn((__int64)a1) & 1) != 0 )
      return GrahamVR_Company_GrahamVRLiveCamera__PlaceBesideMenu((__int64)a1);
    v3 = a1[14];
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v3, 1, 0);
      return GrahamVR_Company_GrahamVRLiveCamera__PlaceBesideMenu((__int64)a1);
    }
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return (__int64)GrahamVR_Company_GrahamVRLiveCamera__MeasureTablet(v5, v4);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private static Bounds MeasureTablet(Transform root)
// RVA 0x2FE73F4-0x2FE7754
float __usercall GrahamVR_Company_GrahamVRLiveCamera__MeasureTablet@<S0>(
        __int64 a1@<X0>,
        __int64 a2@<X8>,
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
  __int64 v16; // x0
  int8x8_t v17; // d0
  __int64 v18; // x8
  __int64 v19; // x22
  float32x2_t v20; // d14
  float v21; // s13
  float v22; // s15
  float32x2_t v23; // d11
  char v24; // w29
  unsigned __int64 v25; // x25
  __int64 *v26; // x23
  __int64 v27; // x8
  unsigned int v28; // w9
  __int64 v29; // x11
  __int64 v30; // x11
  unsigned int v31; // w19
  float v32; // s12
  float v33; // s8
  float v34; // s9
  float v35; // s10
  __int64 v36; // x0
  unsigned __int32 v37; // s1
  float v38; // s2
  float v39; // s8
  float32x2_t v40; // d7
  float32x2_t v41; // d2
  float v42; // s6
  float v43; // s3
  int32x2_t v44; // d5
  int32x2_t v45; // d1
  int8x8_t v46; // d2
  int8x8_t v47; // d1
  float32x2_t *v48; // x8
  __int64 v49; // x8
  __int64 v50; // x8
  __int64 v51; // x0
  unsigned __int32 v53; // [xsp+10h] [xbp+10h]
  unsigned __int32 v54; // [xsp+20h] [xbp+20h]
  float v55; // [xsp+34h] [xbp+34h]
  float v56; // [xsp+38h] [xbp+38h]
  float v57; // [xsp+3Ch] [xbp+3Ch]
  float v58; // [xsp+40h] [xbp+40h]
  float v59; // [xsp+44h] [xbp+44h]

  if ( (unk_6E34C90 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer_TypeInfo);
    unk_6E34C90 = 1;
  }
  if ( a1 == 0
    || (v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                a1,
                M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer___)) == 0 )
  {
LABEL_40:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_41:
    v51 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
    v17.n64_f32[0] = GrahamVR_Company_GrahamVRLiveCamera__MeasureHalfWidth(v51);
    return v17.n64_f32[0];
  }
  v18 = *(_QWORD *)(v16 + 24);
  v19 = v16;
  if ( (int)v18 >= 1 )
  {
    v20.n64_u64[0] = 0;
    v21 = 0.0;
    v22 = 0.0;
    v23.n64_u64[0] = 0;
    v24 = 0;
    v25 = 0;
    while ( v25 < (unsigned int)v18 )
    {
      v26 = *(__int64 **)(v19 + 8 * v25 + 32);
      if ( v26 != nullptr )
      {
        if ( (v27 = *v26,
              v28 = *(unsigned __int8 *)(*v26 + 304),
              v29 = *(unsigned __int8 *)(M_UnityEngine_MeshRenderer_TypeInfo + 304LL),
              v28 >= (unsigned int)v29)
          && *(_QWORD *)(*(_QWORD *)(v27 + 200) + 8 * v29 - 8) == M_UnityEngine_MeshRenderer_TypeInfo
          || (v30 = *(unsigned __int8 *)(M_UnityEngine_SkinnedMeshRenderer_TypeInfo + 304LL), v28 >= (unsigned int)v30)
          && *(_QWORD *)(*(_QWORD *)(v27 + 200) + 8 * v30 - 8) == M_UnityEngine_SkinnedMeshRenderer_TypeInfo )
        {
          ((void (__fastcall *)(__int64 *__return_ptr, __int64 *, _QWORD))UnityEngine_Renderer__get_localBounds)(
            &a12,
            v26,
            0);
          v31 = 0;
          v32 = *(float *)&a13 + *((float *)&a14 + 1);
          v58 = *((float *)&a12 + 1) - *(float *)&a14;
          v59 = *(float *)&a12 - *((float *)&a13 + 1);
          v56 = *(float *)&a12 + *((float *)&a13 + 1);
          v57 = *(float *)&a13 - *((float *)&a14 + 1);
          v55 = *((float *)&a12 + 1) + *(float *)&a14;
          do
          {
            v33 = (v31 & 1) != 0 ? v56 : v59;
            v34 = (v31 & 2) != 0 ? v55 : v58;
            v35 = v31 >= 4 ? v32 : v57;
            v36 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_transform)(v26, 0);
            if ( v36 == 0 )
              goto LABEL_40;
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
              v36,
              0,
              v33,
              v34,
              v35);
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(a1, 0);
            v39 = v38;
            if ( (v24 & 1) != 0 )
            {
              v40.n64_u64[0] = vsub_f32(v20, v23).n64_u64[0];
              v17.n64_u32[1] = v37;
              v41.n64_u64[0] = vadd_f32(v23, v20).n64_u64[0];
              v42 = v22 - v21;
              v43 = v21 + v22;
              v44.n64_u64[0] = vcgt_f32(v41, v17).n64_u64[0];
              v45.n64_u64[0] = vcgt_f32(v17, v40).n64_u64[0];
              if ( (float)(v22 - v21) >= v39 )
                v42 = v39;
              v46.n64_u64[0] = vbsl_s8(v44, v41, v17).n64_u64[0];
              v47.n64_u64[0] = vbsl_s8(v45, v40, v17).n64_u64[0];
              if ( v43 <= v39 )
                v43 = v39;
              v23.n64_u64[0] = vmul_f32(vsub_f32(v46, v47), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
              v21 = (float)(v43 - v42) * 0.5;
              v20.n64_u64[0] = vadd_f32(v47, v23).n64_u64[0];
              v22 = v42 + v21;
            }
            else
            {
              if ( byte_6E343DF[0] == 0 )
              {
                v53 = v37;
                v54 = v17.n64_u32[0];
                v16 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                v37 = v53;
                v17.n64_u32[0] = v54;
                byte_6E343DF[0] = 1;
              }
              v17.n64_u32[1] = v37;
              v22 = v39;
              v48 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              v20.n64_u64[0] = v17.n64_u64[0];
              v23.n64_u64[0] = vmul_f32((float32x2_t)v48->n64_u64[0], (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
              v21 = v48[1].n64_f32[0] * 0.5;
            }
            ++v31;
            v24 = 1;
          }
          while ( v31 != 8 );
        }
      }
      LODWORD(v18) = *(_DWORD *)(v19 + 24);
      if ( (__int64)++v25 >= (int)v18 )
      {
        if ( (v24 & 1) == 0 )
          goto LABEL_37;
        *(float32x2_t *)a2 = v20;
        *(float *)(a2 + 8) = v22;
        *(float32x2_t *)(a2 + 12) = v23;
        *(float *)(a2 + 20) = v21;
        return v17.n64_f32[0];
      }
    }
    goto LABEL_41;
  }
LABEL_37:
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v49 = M_UnityEngine_Vector3_TypeInfo;
  *(_QWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = 0;
  v50 = *(_QWORD *)(v49 + 184);
  *(_QWORD *)(a2 + 12) = 0x3DCCCCCD3E19999ALL;
  v17.n64_u32[0] = *(_DWORD *)(v50 + 8);
  *(_QWORD *)a2 = *(_QWORD *)v50;
  *(_DWORD *)(a2 + 8) = v17.n64_u32[0];
  *(_DWORD *)(a2 + 20) = 1017370378;
  return v17.n64_f32[0];
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private float MeasureHalfWidth()
// RVA 0x2FE7754-0x2FE7A18
// local variable allocation has failed, the output may be wrong!
void __fastcall GrahamVR_Company_GrahamVRLiveCamera__MeasureHalfWidth(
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
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x22
  __int64 v16; // x0
  float v17; // s0
  float v18; // s1
  float v19; // s2
  float v20; // s0
  float v21; // s1
  float v22; // s11
  __int64 v23; // x20
  __int64 v24; // x10
  int v25; // w25
  float v26; // s8
  float v27; // s1
  float v28; // s9
  float v29; // s2
  float v30; // s10
  float v31; // s3
  float v32; // s1
  float v33; // s4
  float v34; // s1
  __int64 v35; // x0
  float v36; // s2
  float v37; // s5
  float v38; // s2
  float v39; // s13
  float v40; // s14
  float v41; // s15
  __int64 v42; // x21
  __int64 v43; // x0
  __int64 v44; // x0
  float v45; // s0
  __int64 v46; // x0
  __int64 v47; // x20
  int v48; // w1
  __int64 v49; // x20
  __int64 v50; // x0
  __int64 v51; // x0
  __int64 v52; // x1

  if ( (unk_6E34C87 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_BoxCollider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_Collider__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider__GetEnumerator__);
    unk_6E34C87 = 1;
  }
  v16 = *(_QWORD *)(a1 + 128);
  a13 = 0u;
  a14 = 0;
  if ( v16 != 0 )
  {
    v17 = *(float *)(a1 + 136);
    v18 = *(float *)(a1 + 148);
    v19 = v17 + v18;
    v20 = vabds_f32(v17, v18);
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__;
    v21 = fabsf(v19);
    if ( v20 <= v21 )
      v22 = v21;
    else
      v22 = v20;
    ((void (*)(void))System_Collections_Generic_List_object___GetEnumerator)();
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
LABEL_8:
      if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a13,
              M_Method_System_Collections_Generic_List_Enumerator_Collider__MoveNext__)
          & 1) == 0 )
      {
        ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
          &a13,
          M_Method_System_Collections_Generic_List_Enumerator_Collider__Dispose__);
        goto LABEL_30;
      }
      v23 = a14;
      if ( a14 != 0 )
      {
        v24 = *(unsigned __int8 *)(M_UnityEngine_BoxCollider_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)a14 + 304LL) >= (unsigned int)v24
          && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a14 + 200LL) + 8 * v24 - 8) == M_UnityEngine_BoxCollider_TypeInfo )
        {
          break;
        }
      }
    }
    v25 = 0;
    while ( 1 )
    {
      v26 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoxCollider__get_center)(v23, 0);
      v28 = v27;
      v30 = v29;
      v31 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_BoxCollider__get_size)(v23, 0) * 0.5;
      v33 = v32 * 0.5;
      v34 = -(float)(v32 * 0.5);
      v35 = *(_QWORD *)(a1 + 112);
      v37 = v36 * 0.5;
      v38 = -(float)(v36 * 0.5);
      if ( (v25 & 1) != 0 )
        v39 = v31;
      else
        v39 = -v31;
      if ( (v25 & 2) != 0 )
        v40 = v33;
      else
        v40 = v34;
      if ( (v25 & 4) != 0 )
        v41 = v37;
      else
        v41 = v38;
      if ( v35 == 0 )
        goto LABEL_34;
      v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v35, 0);
      v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v23, 0);
      if ( v43 == 0 )
        goto LABEL_35;
      v44 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
              v43,
              0,
              v26 + v39,
              v28 + v40,
              v30 + v41);
      if ( v42 == 0 )
        break;
      v45 = fabsf(((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v42, 0));
      ++v25;
      if ( v22 <= v45 )
        v22 = v45;
      if ( v25 == 8 )
        goto LABEL_8;
    }
    v35 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v44);
LABEL_34:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v35);
LABEL_35:
    v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v43);
  }
  while ( 1 )
  {
    v46 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
    v47 = v46;
    if ( v48 != 1 )
      break;
    v49 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v46);
    a10 = v49;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
    if ( v49 != 0 )
    {
      v47 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v49);
      break;
    }
LABEL_30:
    v16 = *(_QWORD *)(a1 + 112);
    if ( v16 != 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v16, 0);
      if ( v16 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v16, 0);
        return;
      }
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296AF3C)(&a10);
  v50 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v47);
  v51 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v50);
  GrahamVR_Company_GrahamVRLiveCamera__AddPostProcessing(v51, v52);
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void AddPostProcessing(Camera headCamera)
// RVA 0x2FE7A18-0x2FE7D8C
float __fastcall GrahamVR_Company_GrahamVRLiveCamera__AddPostProcessing(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  float result; // s0
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x23
  _QWORD *v9; // x22
  _QWORD *v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x8
  __int64 v14; // x21
  unsigned __int64 v15; // x26
  __int64 v16; // x23
  __int64 v17; // x24
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x24
  char v21; // w9
  __int64 v22; // x0

  if ( (unk_6E34C85 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PostProcessLayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_PostProcessLayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Camera___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_PostProcessing_PostProcessLayer_var);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rendering_PostProcessing_PostProcessResources_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_m_Resources);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__GrahamLiveCamera__Couldn_t_read_the_post_processing_resourc);
    unk_6E34C85 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0) & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_45;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a2,
           M_Method_UnityEngine_Component_GetComponent_PostProcessLayer___);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
    return result;
  v6 = M_UnityEngine_Rendering_PostProcessing_PostProcessLayer_var;
  if ( *(_DWORD *)(unk_6E4F6E8 + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Type__GetTypeFromHandle)(v6, 0);
  if ( v7 == 0 )
    goto LABEL_45;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 1736LL))(
         v7,
         StringLiteral_m_Resources,
         36,
         *(_QWORD *)(*(_QWORD *)v7 + 1744LL));
  v9 = nullptr;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Reflection_FieldInfo__op_Inequality)(v8, 0, 0) & 1) != 0 )
  {
    if ( v8 == 0 )
    {
LABEL_45:
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_46:
      v22 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v12);
      return GrahamVR_Company_GrahamVRLiveCamera__Flat(v22);
    }
    v10 = (_QWORD *)(*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 760LL))(
                      v8,
                      v4,
                      *(_QWORD *)(*(_QWORD *)v8 + 768LL));
    if ( v10 != nullptr )
    {
      if ( *v10 == M_UnityEngine_Rendering_PostProcessing_PostProcessResources_TypeInfo )
        v9 = v10;
      else
        v9 = nullptr;
    }
    else
    {
      v9 = nullptr;
    }
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  v11 = *(_QWORD *)(a1 + 112);
  if ( v11 == 0 )
    goto LABEL_45;
  v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
          v11,
          1,
          M_Method_UnityEngine_GameObject_GetComponentsInChildren_Camera___);
  if ( v12 == 0 )
    goto LABEL_45;
  v13 = *(_QWORD *)(v12 + 24);
  v14 = v12;
  if ( (int)v13 >= 1 )
  {
    v15 = 0;
    while ( v15 < (unsigned int)v13 )
    {
      v16 = *(_QWORD *)(v14 + 32 + 8 * v15);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v12 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v16, a2, 0);
      if ( (v12 & 1) == 0 )
      {
        if ( v16 == 0 )
          goto LABEL_45;
        v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v16,
                M_Method_UnityEngine_Component_GetComponent_PostProcessLayer___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
        if ( (v12 & 1) == 0 )
        {
          v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v16, 0);
          if ( v18 == 0 )
            goto LABEL_45;
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v18,
                  M_Method_UnityEngine_GameObject_AddComponent_PostProcessLayer___);
          if ( v19 == 0 )
            goto LABEL_45;
          v20 = v19;
          ((void (__fastcall *)(__int64, _QWORD *, _QWORD))UnityEngine_Rendering_PostProcessing_PostProcessLayer__Init)(
            v19,
            v9,
            0);
          *(_QWORD *)(v20 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(
                                    v16,
                                    0);
          v12 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v20 + 32);
          if ( v4 == 0 )
            goto LABEL_45;
          *(_DWORD *)(v20 + 40) = *(_DWORD *)(v4 + 40);
          v21 = *(_BYTE *)(v4 + 44);
          *(_DWORD *)(v20 + 48) = *(_DWORD *)(v4 + 48);
          *(_BYTE *)(v20 + 44) = v21;
        }
      }
      LODWORD(v13) = *(_DWORD *)(v14 + 24);
      if ( (__int64)++v15 >= (int)v13 )
        return result;
    }
    goto LABEL_46;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private static Vector3 Flat(Vector3 v, Transform h)
// RVA 0x2FE7D8C-0x2FE801C
float __fastcall GrahamVR_Company_GrahamVRLiveCamera__Flat(__int64 a1, float a2, float a3, float a4)
{
  float *v8; // x8
  float v9; // s12
  float v10; // s13
  float v11; // s11
  float v12; // s0
  float v13; // s1
  float v14; // s1
  float v15; // s2
  float *v16; // x8
  float v17; // s12
  float v18; // s13
  float v19; // s11
  float v20; // s0
  float v21; // s1
  float v22; // s2
  __int64 v24; // x0
  __int64 v25; // x1

  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v8 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v10 = v8[6];
  v9 = v8[7];
  v11 = v8[8];
  if ( byte_6E346A5[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E346A5[1] = 1;
  }
  v12 = (float)(v11 * v11) + (float)((float)(v10 * v10) + (float)(v9 * v9));
  if ( v12 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
  {
    v13 = (float)(a4 * v11) + (float)((float)(a2 * v10) + (float)(a3 * v9));
    a2 = a2 - (float)((float)(v10 * v13) / v12);
    a3 = a3 - (float)((float)(v9 * v13) / v12);
    a4 = a4 - (float)((float)(v11 * v13) / v12);
  }
  if ( (float)((float)((float)(a2 * a2) + (float)(a3 * a3)) + (float)(a4 * a4)) < 0.001 )
  {
    if ( a1 == 0 )
    {
      v24 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMenu__PanelEdge(v24, v25);
    }
    a2 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(a1, 0);
    a3 = v14;
    a4 = v15;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v16 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v18 = v16[6];
    v17 = v16[7];
    v19 = v16[8];
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    v20 = (float)(v19 * v19) + (float)((float)(v18 * v18) + (float)(v17 * v17));
    if ( v20 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v21 = (float)(a4 * v19) + (float)((float)(a2 * v18) + (float)(a3 * v17));
      a2 = a2 - (float)((float)(v18 * v21) / v20);
      a3 = a3 - (float)((float)(v17 * v21) / v20);
      a4 = a4 - (float)((float)(v19 * v21) / v20);
    }
  }
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = sqrtf((float)(a4 * a4) + (float)((float)(a2 * a2) + (float)(a3 * a3)));
  if ( v22 > 0.00001 )
    return a2 / v22;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return **(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void SetPose(Vector3 position, Quaternion rotation)
// RVA 0x2FE8068-0x2FE819C
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__SetPose(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 result; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x1

  if ( (unk_6E34C88 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C88 = 1;
  }
  v16 = *(_QWORD *)(a1 + 112);
  if ( v16 == 0 )
    goto LABEL_12;
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v16, 0);
  if ( v17 == 0 )
    goto LABEL_12;
  ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
    v17,
    0,
    a2,
    a3,
    a4,
    a5,
    a6,
    a7,
    a8);
  v18 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0);
  if ( (result & 1) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 120);
    if ( v20 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
        v20,
        0,
        a2,
        a3,
        a4);
      if ( *(_QWORD *)(a1 + 120) != 0 )
        JUMPOUT(0x637E018);
    }
LABEL_12:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRLiveCamera__HandTransform(v21, v22);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private Transform HandTransform(GrahamVRLiveCamera.HandState hand)
// RVA 0x2FE819C-0x2FE8258
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera__HandTransform(__int64 a1, __int64 a2)
{
  __int64 v3; // x21
  float v4; // s0
  int v5; // w0
  __int64 Hand; // x0
  __int64 v8; // x0
  __int64 v9; // x1
  float v10; // s0

  if ( (unk_6E34C8B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C8B = 1;
  }
  if ( a2 != 0 )
  {
    v3 = *(_QWORD *)(a2 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a2 + 32) )
    {
      v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
      v5 = *(_DWORD *)(a2 + 20);
      *(float *)(a2 + 32) = v4 + 0.5;
      Hand = GrahamVR_Company_GrahamVRHandFollower__FindHand(v5);
      *(_QWORD *)(a2 + 24) = Hand;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a2 + 24, Hand);
    }
    return *(_QWORD *)(a2 + 24);
  }
  else
  {
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRLiveCamera__Buzz(v8, v9, v10);
  }
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: private void Buzz(GrahamVRLiveCamera.HandState hand, float strength)
// RVA 0x2FE8258-0x2FE82B8
void __fastcall GrahamVR_Company_GrahamVRLiveCamera__Buzz(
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
  __int64 v12; // x1
  __int64 v13; // x0

  a10 = 0;
  a11 = 0;
  if ( a1 > 0.0 )
  {
    if ( a3 != 0 )
    {
      a10 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(
              *(unsigned int *)(a3 + 16),
              0);
      a11 = v12;
      ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
        &a10,
        0,
        0,
        a1,
        0.06);
    }
    else
    {
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRLiveCamera___ctor(v13);
    }
  }
}


// ===== GrahamVR.Company.GrahamVRLiveCamera :: public void .ctor()
// RVA 0x2FE82B8-0x2FE8484
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x0

  if ( (unk_6E34C91 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_HandState___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRLiveCamera_HandState_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Collider___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LCK_Tablet);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E34C91 = 1;
  }
  v2 = StringLiteral_HandTag;
  *(_DWORD *)(a1 + 64) = 1;
  *(_BYTE *)(a1 + 76) = 1;
  *(_QWORD *)(a1 + 68) = 0x3D23D70A3EE66666LL;
  *(_QWORD *)(a1 + 80) = 0x3E99999A3D8F5C29LL;
  *(_QWORD *)(a1 + 88) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  *(_QWORD *)(a1 + 96) = StringLiteral_LCK_Tablet;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(
         M_GrahamVR_Company_GrahamVRLiveCamera_HandState___TypeInfo,
         2);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRLiveCamera_HandState_TypeInfo);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_QWORD *)(v4 + 16) = 4;
  if ( v3 != 0 )
  {
    if ( *(_DWORD *)(v3 + 24) != 0 )
    {
      *(_QWORD *)(v3 + 32) = v4;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 32, v4);
      v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Company_GrahamVRLiveCamera_HandState_TypeInfo);
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
      *(_QWORD *)(v6 + 16) = 0x100000005LL;
      if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_QWORD *)(v3 + 40) = v6;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3 + 40, v6);
        *(_QWORD *)(a1 + 104) = v3;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v3);
        v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_Collider__TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
          v7,
          M_Method_System_Collections_Generic_List_Collider___ctor__);
        *(_QWORD *)(a1 + 128) = v7;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v7);
        JUMPOUT(0x62F49EC);
      }
    }
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
  return GrahamVR_Company_GrahamVRLiveCamera_HandState___ctor(v8);
}


// ===== GrahamVRLiveCamera.HandState :: public void .ctor(XRNode node, GrahamVRHandFollower.Hand side)
// RVA 0x2FE8484-0x2FE84B0
__int64 __fastcall GrahamVR_Company_GrahamVRLiveCamera_HandState___ctor(__int64 a1, int a2, int a3)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  *(_DWORD *)(a1 + 20) = a3;
  return result;
}


