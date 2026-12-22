// ===== GrahamVR.Networking.GrahamVRCosmeticToggle :: private bool get_Unlocked()
// RVA 0x30CC14C-0x30CC1DC
__int64 __fastcall GrahamVR_Networking_GrahamVRCosmeticToggle__get_Unlocked(__int64 a1)
{
  bool v2; // zf
  __int64 v3; // x1
  __int64 v4; // x8
  __int64 v5; // x19

  if ( (unk_6E35201 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    unk_6E35201 = 1;
  }
  if ( *(_BYTE *)(a1 + 48) == 0 )
    return 1;
  v2 = (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(a1 + 56), 0) & 1) == 0;
  v4 = 56;
  if ( !v2 )
    v4 = 40;
  v5 = *(_QWORD *)(a1 + v4);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRInventory__Owns(v5, v3);
}


// ===== GrahamVR.Networking.GrahamVRCosmeticToggle :: private bool get_IsWorn()
// RVA 0x30CC234-0x30CC408
__int64 __fastcall GrahamVR_Networking_GrahamVRCosmeticToggle__get_IsWorn(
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
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x2
  __int64 v17; // x1
  __int64 v18; // x20
  int v19; // w8
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v24; // x0
  __int64 v25; // x1
  __int64 v26; // x2

  if ( (unk_6E35202 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_CosmeticType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_LeftHand);
    unk_6E35202 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v13 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v14 = **(_QWORD **)(v13 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v14, 0, 0);
  if ( (v15 & 1) == 0 )
  {
    if ( *(_DWORD *)(a1 + 32) == 3 )
    {
      v17 = StringLiteral_LeftHand;
    }
    else
    {
      a12 = *(_DWORD *)(a1 + 32);
      a10 = M_GrahamVR_Networking_CosmeticType_TypeInfo;
      a11 = -1;
      v15 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0);
      v17 = v15;
    }
    if ( v14 == 0 )
      goto LABEL_29;
    v15 = *(_QWORD *)(v14 + 80);
    if ( v15 == 0 )
      goto LABEL_29;
    v18 = GrahamVR_Networking_GrahamVRCosmeticsData__Get(v15, v17, v16);
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v18, 0);
    if ( (v15 & 1) != 0 )
      goto LABEL_27;
    if ( v18 == 0
      || (v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Split)(v18, 44, 0, 0)) == 0 )
    {
LABEL_29:
      v15 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(v15, v17);
LABEL_30:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v15);
      return GrahamVR_Networking_GrahamVRCosmeticsData__Get(v24, v25, v26);
    }
    v19 = *(_DWORD *)(v15 + 24);
    v20 = v15;
    if ( v19 >= 1 )
    {
      v21 = 0;
      while ( (unsigned int)v21 < v19 )
      {
        v15 = *(_QWORD *)(v20 + 32 + 8 * v21);
        if ( v15 == 0 )
          goto LABEL_29;
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v15, 0);
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v22,
                *(_QWORD *)(a1 + 40),
                0);
        if ( (v15 & 1) == 0 )
        {
          v19 = *(_DWORD *)(v20 + 24);
          if ( (int)++v21 < v19 )
            continue;
        }
        return v15 & 1;
      }
      goto LABEL_30;
    }
  }
LABEL_27:
  LOBYTE(v15) = 0;
  return v15 & 1;
}


// ===== GrahamVR.Networking.GrahamVRCosmeticToggle :: private void Start()
// RVA 0x30CC73C-0x30CC85C
__int64 __fastcall GrahamVR_Networking_GrahamVRCosmeticToggle__Start(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x1

  if ( (unk_6E35203 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRCosmeticToggle_RefreshVisual__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35203 = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_Renderer___);
    *(_QWORD *)(a1 + 112) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v3);
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v4,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRCosmeticToggle_RefreshVisual__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRInventory__add_OnChanged(v4, v5);
  return GrahamVR_Networking_GrahamVRCosmeticToggle__RefreshVisual(a1);
}


// ===== GrahamVR.Networking.GrahamVRCosmeticToggle :: private void RefreshVisual()
// RVA 0x30CC934-0x30CCA30
__int64 __fastcall GrahamVR_Networking_GrahamVRCosmeticToggle__RefreshVisual(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  __int64 v13; // x0

  if ( (unk_6E35207 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35207 = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 112);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_material)(v4, 0);
      if ( (GrahamVR_Networking_GrahamVRCosmeticToggle__get_Unlocked(a1) & 1) != 0 )
      {
        if ( (GrahamVR_Networking_GrahamVRCosmeticToggle__get_IsWorn(a1, v6, v7, v8, v9, v10, v11, v12) & 1) != 0 )
        {
          if ( v5 == 0 )
            goto LABEL_14;
UnityEngine_Material$$set_color:
          JUMPOUT(0x62BE4E8);
        }
        if ( v5 != 0 )
          goto UnityEngine_Material$$set_color;
      }
      else if ( v5 != 0 )
      {
        goto UnityEngine_Material$$set_color;
      }
    }
LABEL_14:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRCosmeticToggle__OnDestroy(v13);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRCosmeticToggle :: private void OnDestroy()
// RVA 0x30CCA30-0x30CCAD0
__int64 __fastcall GrahamVR_Networking_GrahamVRCosmeticToggle__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x1

  if ( (unk_6E35204 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRCosmeticToggle_RefreshVisual__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRInventory_TypeInfo);
    unk_6E35204 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRCosmeticToggle_RefreshVisual__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRInventory_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_Networking_GrahamVRInventory__remove_OnChanged(v2, v3);
}


// ===== GrahamVR.Networking.GrahamVRCosmeticToggle :: private void OnTriggerEnter(Collider other)
// RVA 0x30CCBA8-0x30CCE30
void __fastcall GrahamVR_Networking_GrahamVRCosmeticToggle__OnTriggerEnter(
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
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x2
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x1
  __int64 v25; // x2
  __int64 v26; // x3
  __int64 v27; // x4
  __int64 v28; // x5
  __int64 v29; // x6
  __int64 v30; // x7
  char IsWorn; // w0
  __int64 *v32; // x8
  unsigned int v33; // w21
  __int64 v34; // x0
  __int64 v35; // x8
  __int64 v36; // x21
  __int64 v37; // x0
  __int64 v38; // x2
  __int64 v39; // x0
  __int64 v40; // x0
  __int64 v41; // x20
  __int64 v42; // x0

  if ( (unk_6E35205 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_CosmeticType_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E35205 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_35;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
          a2,
          StringLiteral_HandTag,
          0)
      & 1) == 0
    || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(a1 + 144) )
  {
    return;
  }
  *(float *)(a1 + 144) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(a1 + 120);
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v14 == 0 )
    goto LABEL_35;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
  GrahamVR_GrahamVRUISound__Play(0, v15, v16, v17, v18, v19, v20, v21);
  if ( (GrahamVR_Networking_GrahamVRCosmeticToggle__get_Unlocked(a1) & 1) == 0 )
    goto LABEL_17;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v22 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v22 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v23 = **(_QWORD **)(v22 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v23, 0, 0) & 1) != 0 )
  {
LABEL_17:
    GrahamVR_Networking_GrahamVRCosmeticToggle__RefreshVisual(a1);
    return;
  }
  IsWorn = GrahamVR_Networking_GrahamVRCosmeticToggle__get_IsWorn(a1, v24, v25, v26, v27, v28, v29, v30);
  v32 = &StringLiteral_;
  v33 = *(_DWORD *)(a1 + 32);
  if ( (IsWorn & 1) == 0 )
    v32 = (__int64 *)(a1 + 40);
  if ( v33 > 2 )
  {
    v41 = *v32;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[302] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    byte_6E346A5[302] = 1;
  }
  v34 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v34 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
  }
  v35 = **(_QWORD **)(v34 + 184);
  if ( v35 == 0
    || (v36 = *(_QWORD *)(v35 + 80),
        a12 = *(_DWORD *)(a1 + 32),
        a10 = M_GrahamVR_Networking_CosmeticType_TypeInfo,
        a11 = -1,
        v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Enum__ToString)(&a10, 0),
        v36 == 0) )
  {
LABEL_35:
    v42 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Networking_GrahamVRCosmeticToggle__Stack(v42);
    return;
  }
  v39 = GrahamVR_Networking_GrahamVRCosmeticsData__Get(v36, v37, v38);
  v40 = GrahamVR_Networking_GrahamVRCosmeticToggle__Stack(v39);
  v33 = *(_DWORD *)(a1 + 32);
  v41 = v40;
LABEL_31:
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRNetworkManager__SetCosmetic(v33, v41);
  GrahamVR_Networking_GrahamVRCosmeticToggle__RefreshVisual(a1);
}


// ===== GrahamVR.Networking.GrahamVRCosmeticToggle :: private static string Stack(string current, string item, bool add)
// RVA 0x30CCE30-0x30CD05C
__int64 __fastcall GrahamVR_Networking_GrahamVRCosmeticToggle__Stack(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // x20
  __int64 v7; // x0
  int v8; // w8
  __int64 v9; // x22
  unsigned int v10; // w25
  __int64 v11; // x8
  __int64 v12; // x23
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x9
  __int64 v17; // x10
  __int64 v18; // x1
  __int64 v19; // x0
  __int64 v20; // x8
  __int64 v21; // x9
  __int64 v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x1

  if ( (unk_6E35206 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___42);
    unk_6E35206 = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v6,
    M_Method_System_Collections_Generic_List_string___ctor__);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a1, 0) & 1) != 0 )
    goto LABEL_19;
  if ( a1 == 0 )
    goto LABEL_26;
  v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_String__Split)(a1, 44, 0, 0);
  if ( v7 == 0 )
    goto LABEL_26;
  v8 = *(_DWORD *)(v7 + 24);
  v9 = v7;
  if ( v8 < 1 )
  {
LABEL_19:
    if ( (a3 & 1) == 0 )
      goto System_String$$Join_0;
    if ( v6 != 0 )
    {
      v20 = *(_QWORD *)(v6 + 16);
      v21 = M_Method_System_Collections_Generic_List_string__Add__;
      ++*(_DWORD *)(v6 + 28);
      if ( v20 != 0 )
      {
        v22 = *(int *)(v6 + 24);
        if ( (unsigned int)v22 >= *(_DWORD *)(v20 + 24) )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
            v6,
            a2,
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v21 + 32) + 192LL) + 112LL));
        }
        else
        {
          v23 = v20 + 8 * v22;
          *(_DWORD *)(v6 + 24) = v22 + 1;
          *(_QWORD *)(v23 + 32) = a2;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v23 + 32, a2);
        }
System_String$$Join_0:
        JUMPOUT(0x5068C70);
      }
    }
LABEL_26:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_27;
  }
  v10 = 0;
  while ( v10 < v8 )
  {
    v11 = v9 + 8LL * (int)v10;
    v12 = *(_QWORD *)(v11 + 32);
    if ( v12 == 0 )
      goto LABEL_26;
    v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__Trim)(*(_QWORD *)(v11 + 32), 0);
    if ( v7 == 0 )
      goto LABEL_26;
    if ( *(int *)(v7 + 16) >= 1 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v12, 0);
      v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Inequality)(v13, a2, 0);
      if ( (v7 & 1) != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v12, 0);
        if ( v6 == 0 )
          goto LABEL_26;
        v15 = *(_QWORD *)(v6 + 16);
        v16 = M_Method_System_Collections_Generic_List_string__Add__;
        ++*(_DWORD *)(v6 + 28);
        if ( v15 == 0 )
          goto LABEL_26;
        v17 = *(int *)(v6 + 24);
        v18 = v14;
        if ( (unsigned int)v17 >= *(_DWORD *)(v15 + 24) )
        {
          v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                 v6,
                 v14,
                 *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v16 + 32) + 192LL) + 112LL));
        }
        else
        {
          v19 = v15 + 8 * v17;
          *(_DWORD *)(v6 + 24) = v17 + 1;
          *(_QWORD *)(v19 + 32) = v18;
          v7 = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v19 + 32);
        }
      }
    }
    v8 = *(_DWORD *)(v9 + 24);
    if ( (int)++v10 >= v8 )
      goto LABEL_19;
  }
LABEL_27:
  v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v7);
  return GrahamVR_Networking_GrahamVRNetworkManager__SetCosmetic(v24, v25);
}


// ===== GrahamVR.Networking.GrahamVRCosmeticToggle :: public void .ctor()
// RVA 0x30CD3BC-0x30CD3E8
void __fastcall GrahamVR_Networking_GrahamVRCosmeticToggle___ctor(__int64 a1)
{
  __asm { FMOV            V0.4S, #1.0 }
  *(_OWORD *)(a1 + 64) = unk_1133400;
  *(_OWORD *)(a1 + 80) = _Q0;
  *(_OWORD *)(a1 + 96) = unk_1133AC0;
  *(_DWORD *)(a1 + 120) = 1056964608;
  JUMPOUT(0x62F49EC);
}


