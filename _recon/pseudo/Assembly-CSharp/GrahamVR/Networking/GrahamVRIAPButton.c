// ===== GrahamVR.Networking.GrahamVRIAPButton :: public void add_RandomOpened(Action<string> value)
// RVA 0x30CEADC-0x30CEB8C
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__add_RandomOpened(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E35218 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    unk_6E35218 = 1;
  }
  v6 = *(_QWORD *)(a1 + 104);
  v4 = a1 + 104;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_string__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_string__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return GrahamVR_Networking_GrahamVRIAPButton__remove_RandomOpened(v12);
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: public void remove_RandomOpened(Action<string> value)
// RVA 0x30CEB8C-0x30CEC3C
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__remove_RandomOpened(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x1
  bool v11; // zf
  __int64 v12; // x0
  __int64 result; // x0

  if ( (unk_6E35219 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    unk_6E35219 = 1;
  }
  v6 = *(_QWORD *)(a1 + 104);
  v4 = a1 + 104;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_string__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_string__TypeInfo);
    if ( v10 == 0 )
      break;
LABEL_8:
    result = ((__int64 (__fastcall *)(__int64, __int64, __int64))unk_2DBC578)(v4, v10, v5);
    v11 = result == v5;
    v5 = result;
    if ( v11 )
      return result;
  }
  v12 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83F60)(v9, v8);
  return GrahamVR_Networking_GrahamVRIAPButton__get_NoticeName(v12);
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private string get_NoticeName()
// RVA 0x30CEC3C-0x30CED68
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__get_NoticeName(__int64 a1)
{
  __int64 result; // x0
  char v3; // w8
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x19
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (unk_6E3521A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Random_Bundle);
    unk_6E3521A = 1;
  }
  if ( *(_BYTE *)(a1 + 64) != 0 )
    return StringLiteral_Random_Bundle;
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(a1 + 128), 0) & 1) == 0 )
    return *(_QWORD *)(a1 + 128);
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(a1 + 48), 0);
  result = 0;
  if ( (v3 & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Replace)(v4, 95, 32, 0);
      if ( v5 != 0 )
      {
        v6 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))System_String__Replace)(v5, 45, 32, 0);
        if ( v6 != 0 )
        {
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__Trim)(v6, 0);
          if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_System_Globalization_CultureInfo_TypeInfo);
          v8 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
          if ( v8 != 0 )
          {
            v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 472LL))(
                   v8,
                   *(_QWORD *)(*(_QWORD *)v8 + 480LL));
            if ( v7 != 0 )
            {
              v10 = v9;
              ((void (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v7, 0);
              if ( v10 != 0 )
                JUMPOUT(0x51793B4);
            }
          }
        }
      }
    }
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRIAPButton__Start(v11);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void Start()
// RVA 0x30CED68-0x30CEFDC
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__Start(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  _QWORD *v5; // x20
  __int64 v6; // x1
  __int64 result; // x0
  __int64 v8; // x20
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x1

  if ( (unk_6E3521B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton_InitializeIAP__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton_RefreshOwned__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_N_A);
    unk_6E3521B = 1;
  }
  v2 = a1[10];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0
    && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(a1[11], 0) & 1) == 0 )
  {
    v3 = a1[10];
    if ( v3 == 0 )
      goto LABEL_31;
    v4 = GrahamVR_Networking_GrahamVRBundleCatalog__Find(v3, a1[11]);
    if ( v4 != 0 )
    {
      v5 = (_QWORD *)v4;
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(v4 + 24), 0) & 1) == 0 )
      {
        a1[16] = v5[3];
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 16);
      }
      if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(v5[5], 0) & 1) == 0 )
      {
        a1[6] = v5[5];
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
      }
      v6 = v5[6];
      if ( v6 != 0 && *(_QWORD *)(v6 + 24) != 0 )
      {
        a1[7] = v6;
        ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
      }
    }
  }
  GrahamVR_Networking_GrahamVRIAPButton__SetLabel(a1, StringLiteral_N_A);
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(a1[6], 0);
  if ( (result & 1) == 0 )
  {
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
      v8,
      a1,
      M_Method_GrahamVR_Networking_GrahamVRIAPButton_RefreshOwned__,
      0);
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__add_InventoryUpdated(v8, 0);
    if ( (GrahamVR_Networking_GrahamVRIAPButton__get_Owned(a1) & 1) != 0 )
      GrahamVR_Networking_GrahamVRIAPButton__SetOwned(a1);
    if ( byte_6E346A5[308] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    v9 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0);
    if ( (result & 1) != 0 )
    {
      if ( v9 != 0 )
      {
        if ( *(_BYTE *)(v9 + 104) != 0 )
          return GrahamVR_Networking_GrahamVRIAPButton__InitializeIAP(a1);
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD *, _QWORD, _QWORD))System_Action___ctor)(
          v10,
          a1,
          M_Method_GrahamVR_Networking_GrahamVRIAPButton_InitializeIAP__,
          0);
        return GrahamVR_Networking_GrahamVRMetaAuth__add_OnAuthComplete(v9, v10);
      }
LABEL_31:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRIAPButton__SetLabel(v11, v12);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void SetLabel(string s)
// RVA 0x30CEFDC-0x30CF078
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__SetLabel(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E35226 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35226 = 1;
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0);
  if ( (result & 1) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 40);
    if ( v6 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v6 + 1368LL))(
               v6,
               a2,
               *(_QWORD *)(*(_QWORD *)v6 + 1376LL));
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRIAPButton__RefreshOwned(v7);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void RefreshOwned()
// RVA 0x30CF078-0x30CF09C
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__RefreshOwned(__int64 a1)
{
  __int64 result; // x0

  result = GrahamVR_Networking_GrahamVRIAPButton__get_Owned(a1);
  if ( (result & 1) != 0 )
    return GrahamVR_Networking_GrahamVRIAPButton__SetOwned(a1);
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void InitializeIAP()
// RVA 0x30CF09C-0x30CF184
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__InitializeIAP(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E3521F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Graham_IAP__Meta_Core_not_initialized_);
    unk_6E3521F = 1;
  }
  if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[321] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    byte_6E346A5[321] = 1;
  }
  v2 = M_Oculus_Platform_Core_TypeInfo;
  if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_Oculus_Platform_Core_TypeInfo;
  }
  if ( **(_BYTE **)(v2 + 184) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A6F24);
  }
  GrahamVR_Networking_GrahamVRIAPButton__CheckOwnership(a1);
  return GrahamVR_Networking_GrahamVRIAPButton__FetchPrice(a1);
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void OnDestroy()
// RVA 0x30CF184-0x30CF31C
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E3521C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton_InitializeIAP__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton_RefreshOwned__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3521C = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRIAPButton_RefreshOwned__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__remove_InventoryUpdated(v2, 0);
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v3 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( byte_6E346A5[308] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    v5 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
           v6,
           a1,
           M_Method_GrahamVR_Networking_GrahamVRIAPButton_InitializeIAP__,
           0);
    if ( v5 != 0 )
    {
      return GrahamVR_Networking_GrahamVRMetaAuth__remove_OnAuthComplete(v5, v6);
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
      return GrahamVR_Networking_GrahamVRIAPButton__Update(v8);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void Update()
// RVA 0x30CF31C-0x30CF35C
void __fastcall GrahamVR_Networking_GrahamVRIAPButton__Update(__int64 a1)
{
  float v2; // s8
  float v3; // s0

  if ( *(_BYTE *)(a1 + 112) != 0 )
  {
    v2 = *(float *)(a1 + 116);
    v3 = v2 - ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(float *)(a1 + 116) = v3;
    if ( v3 <= 0.0 )
      *(_BYTE *)(a1 + 112) = 0;
  }
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void OnTriggerEnter(Collider other)
// RVA 0x30CF35C-0x30CF3F4
void __fastcall GrahamVR_Networking_GrahamVRIAPButton__OnTriggerEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x1

  if ( (unk_6E3521D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E3521D = 1;
  }
  if ( a2 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
            a2,
            StringLiteral_HandTag,
            0)
        & 1) != 0
      && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 120) )
    {
      *(float *)(a1 + 120) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(a1 + 32);
      GrahamVR_Networking_GrahamVRIAPButton__BuyProduct(a1);
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Networking_GrahamVRIAPButton__OnButtonPressed(v4, v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: public void OnButtonPressed()
// RVA 0x30CF3F4-0x30CF3F8
// attributes: thunk
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__OnButtonPressed(__int64 a1)
{
  return GrahamVR_Networking_GrahamVRIAPButton__BuyProduct(a1);
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: public bool get_Owned()
// RVA 0x30CF3F8-0x30CF4C0
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__get_Owned(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0

  if ( (unk_6E3521E & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Linq_Enumerable_All_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_string__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRPlayFab_Owns__);
    unk_6E3521E = 1;
  }
  if ( *(_BYTE *)(a1 + 64) == 0 && *(_BYTE *)(a1 + 124) != 0 )
    return 1;
  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 != 0 && *(_QWORD *)(v2 + 24) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_string__bool__TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Func_object__bool____ctor)(
      v3,
      0,
      M_Method_GrahamVR_Networking_GrahamVRPlayFab_Owns__,
      0);
    JUMPOUT(0x345BF4C);
  }
  return 0;
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void BuyProduct()
// RVA 0x30CF4C0-0x30CF7E0
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__BuyProduct(__int64 a1)
{
  __int64 v2; // x0
  __int64 *v3; // x8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x0
  __int64 *v9; // x8
  __int64 v10; // x20
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x1
  __int64 v15; // x2
  __int64 v16; // x3
  __int64 v17; // x4
  __int64 v18; // x5
  __int64 v19; // x6
  __int64 v20; // x7
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x20
  __int64 v24; // x21
  __int64 v25; // x0

  if ( (unk_6E35222 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_Purchase__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton_OnPurchaseComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPButton_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_Purchase__OnComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton___c__BuyProduct_b__31_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton___c__BuyProduct_b__31_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Graham_IAP__Purchase_is_on_cooldown__Please_wait___);
    unk_6E35222 = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(a1 + 48), 0) & 1) != 0
    || (GrahamVR_Networking_GrahamVRIAPButton__get_Owned(a1) & 1) != 0
    || *(_BYTE *)(a1 + 136) != 0 )
  {
    v2 = M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v2 = M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo;
    }
    v3 = *(__int64 **)(v2 + 184);
    v4 = v3[1];
    if ( v4 == 0 )
    {
      if ( *(_DWORD *)(v2 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v3 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 184LL);
      }
      v5 = *v3;
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v4,
        v5,
        M_Method_GrahamVR_Networking_GrahamVRIAPButton___c__BuyProduct_b__31_0__,
        0);
      v6 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 184LL);
      *(_QWORD *)(v6 + 8) = v4;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 8, v4);
    }
    return GrahamVR_Networking_GrahamVRIAPButton__Sound(a1, v4);
  }
  if ( *(_BYTE *)(a1 + 112) != 0 || **(_BYTE **)(M_GrahamVR_Networking_GrahamVRIAPButton_TypeInfo + 184LL) != 0 )
  {
    v8 = M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v8 = M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo;
    }
    v9 = *(__int64 **)(v8 + 184);
    v10 = v9[2];
    if ( v10 == 0 )
    {
      if ( *(_DWORD *)(v8 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v9 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 184LL);
      }
      v11 = *v9;
      v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v10,
        v11,
        M_Method_GrahamVR_Networking_GrahamVRIAPButton___c__BuyProduct_b__31_1__,
        0);
      v12 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 184LL);
      *(_QWORD *)(v12 + 16) = v10;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 16, v10);
    }
    GrahamVR_Networking_GrahamVRIAPButton__Sound(a1, v10);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A9188);
  }
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v13 == 0 )
  {
LABEL_31:
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRIAPButton__CheckOwnership(v25);
  }
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
  GrahamVR_GrahamVRUISound__Play(0, v14, v15, v16, v17, v18, v19, v20);
  v21 = M_Oculus_Platform_Core_TypeInfo;
  *(_DWORD *)(a1 + 116) = *(_DWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 112) = 1;
  if ( *(_DWORD *)(v21 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))loc_30DEC04)(0);
  if ( (result & 1) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 48);
    **(_BYTE **)(M_GrahamVR_Networking_GrahamVRIAPButton_TypeInfo + 184LL) = 1;
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_IAP__LaunchCheckoutFlow)(v22, 0);
    v24 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_Purchase__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
      v24,
      a1,
      M_Method_GrahamVR_Networking_GrahamVRIAPButton_OnPurchaseComplete__,
      0);
    if ( v23 != 0 )
      JUMPOUT(0x4167FD0);
    goto LABEL_31;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void CheckOwnership()
// RVA 0x30CF7E0-0x30CF89C
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__CheckOwnership(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x0

  v1 = result;
  if ( (unk_6E35220 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_PurchaseList__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton__CheckOwnership_b__29_0__);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&M_Method_Oculus_Platform_Request_PurchaseList__OnComplete__);
    unk_6E35220 = 1;
  }
  if ( *(_BYTE *)(v1 + 64) == 0 )
  {
    v2 = ((__int64 (__fastcall *)(_QWORD))Oculus_Platform_IAP__GetViewerPurchases)(0);
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_PurchaseList__TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
           v3,
           v1,
           M_Method_GrahamVR_Networking_GrahamVRIAPButton__CheckOwnership_b__29_0__,
           0);
    if ( v2 != 0 )
      JUMPOUT(0x4167FD0);
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return GrahamVR_Networking_GrahamVRIAPButton__FetchPrice(v5);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void FetchPrice()
// RVA 0x30CF89C-0x30CF994
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__FetchPrice(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x1

  if ( (unk_6E35221 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_ProductList__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton__FetchPrice_b__30_0__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Oculus_Platform_Request_ProductList__OnComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    unk_6E35221 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_string___TypeInfo, 1);
  if ( v2 == 0 )
    goto LABEL_6;
  v3 = v2;
  if ( *(_DWORD *)(v2 + 24) != 0 )
  {
    *(_QWORD *)(v2 + 32) = *(_QWORD *)(a1 + 48);
    ((void (__fastcall *)(__int64))unk_2D838E4)(v2 + 32);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_IAP__GetProductsBySKU)(v3, 0);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_ProductList__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
      v5,
      a1,
      M_Method_GrahamVR_Networking_GrahamVRIAPButton__FetchPrice_b__30_0__,
      0);
    if ( v4 != 0 )
      JUMPOUT(0x4167FD0);
LABEL_6:
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
  return GrahamVR_Networking_GrahamVRIAPButton__Sound(v6, v7);
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void Sound(Func<GrahamVRIAPSounds, AudioSource> which)
// RVA 0x30CF994-0x30CF9C0
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__Sound(__int64 a1, __int64 a2)
{
  __int64 v3; // x0
  __int64 v5; // x0

  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
    return GrahamVR_Networking_GrahamVRIAPSounds__Play(a2);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRIAPButton__StartCooldown(v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void StartCooldown()
// RVA 0x30CF9C0-0x30CF9D4
float __fastcall GrahamVR_Networking_GrahamVRIAPButton__StartCooldown(__int64 a1)
{
  float result; // s0

  result = *(float *)(a1 + 96);
  *(_BYTE *)(a1 + 112) = 1;
  *(float *)(a1 + 116) = result;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void OnPurchaseComplete(Message<Purchase> msg)
// RVA 0x30CF9D4-0x30CFBF4
void __fastcall GrahamVR_Networking_GrahamVRIAPButton__OnPurchaseComplete(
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
  __int64 v12; // x8
  int v13; // s0
  _BYTE *v14; // x8
  __int64 v15; // x0
  __int64 *v16; // x8
  __int64 v17; // x21
  __int64 v18; // x22
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x20
  __int64 NoticeName; // x20
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E35223 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPButton_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton___c__OnPurchaseComplete_b__32_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_IAP__Purchase_failed__);
    unk_6E35223 = 1;
  }
  v12 = M_GrahamVR_Networking_GrahamVRIAPButton_TypeInfo;
  v13 = *(_DWORD *)(a1 + 96);
  *(_BYTE *)(a1 + 112) = 1;
  v14 = *(_BYTE **)(v12 + 184);
  *(_DWORD *)(a1 + 116) = v13;
  *v14 = 0;
  if ( a2 == 0 )
  {
LABEL_18:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_17;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) != 0 )
  {
    v15 = M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v15 = M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo;
    }
    v16 = *(__int64 **)(v15 + 184);
    v17 = v16[3];
    if ( v17 == 0 )
    {
      if ( *(_DWORD *)(v15 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v16 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 184LL);
      }
      v18 = *v16;
      v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v17,
        v18,
        M_Method_GrahamVR_Networking_GrahamVRIAPButton___c__OnPurchaseComplete_b__32_0__,
        0);
      v19 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 184LL);
      *(_QWORD *)(v19 + 24) = v17;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v19 + 24, v17);
    }
    GrahamVR_Networking_GrahamVRIAPButton__Sound(a1, v17);
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 1320LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 1328LL));
    if ( v20 != 0 )
    {
      v21 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
              StringLiteral__Graham_IAP__Purchase_failed__,
              *(_QWORD *)(v20 + 24),
              0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v21, 0);
      NoticeName = GrahamVR_Networking_GrahamVRIAPButton__get_NoticeName(a1);
      v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v23 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v23, 0);
        a9 = 0;
        a10 = 0;
        ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
          &a9,
          M_Method_System_Nullable_Vector3___ctor__);
        GrahamVR_GrahamVRPurchaseNotice__Failed(NoticeName, 0, a9, a10);
        return;
      }
    }
    goto LABEL_18;
  }
  v24 = a1;
LABEL_17:
  GrahamVR_Networking_GrahamVRIAPButton__Reward(v24);
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void Reward()
// RVA 0x30CFBF4-0x30CFE5C
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__Reward(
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
  __int64 *v13; // x8
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 NoticeName; // x20
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v22; // x0

  if ( (unk_6E35224 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_string__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton__Reward_b__34_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRIAPButton___c__Reward_b__34_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_IAP__Purchase_successful__);
    unk_6E35224 = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
          StringLiteral__Graham_IAP__Purchase_successful__,
          *(_QWORD *)(a1 + 48),
          0);
  if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__Log)(v11, 0);
  if ( *(_BYTE *)(a1 + 64) == 0 )
  {
    v12 = M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v12 = M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo;
    }
    v13 = *(__int64 **)(v12 + 184);
    v14 = v13[4];
    if ( v14 == 0 )
    {
      if ( *(_DWORD *)(v12 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v13 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 184LL);
      }
      v15 = *v13;
      v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v14,
        v15,
        M_Method_GrahamVR_Networking_GrahamVRIAPButton___c__Reward_b__34_0__,
        0);
      v16 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 184LL);
      *(_QWORD *)(v16 + 32) = v14;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v14);
    }
    GrahamVR_Networking_GrahamVRIAPButton__Sound(a1, v14);
  }
  NoticeName = GrahamVR_Networking_GrahamVRIAPButton__get_NoticeName(a1);
  v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v18 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
    a9 = 0;
    a10 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
      &a9,
      M_Method_System_Nullable_Vector3___ctor__);
    GrahamVR_GrahamVRPurchaseNotice__Success(NoticeName, a9, a10);
    v19 = *(_QWORD *)(a1 + 72);
    if ( v19 != 0 )
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v19, 0);
    if ( *(_BYTE *)(a1 + 64) != 0 )
    {
      v20 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_string__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
        v20,
        a1,
        M_Method_GrahamVR_Networking_GrahamVRIAPButton__Reward_b__34_1__,
        0);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return GrahamVR_Networking_GrahamVRPlayFab__RedeemRandomBundle(v20, 0);
    }
    else
    {
      *(_BYTE *)(a1 + 124) = 1;
      GrahamVR_Networking_GrahamVRIAPButton__SetOwned(a1);
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      return GrahamVR_Networking_GrahamVRPlayFab__SyncMetaPurchases(0, 0);
    }
  }
  else
  {
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRIAPButton__SetOwned(v22);
  }
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void SetOwned()
// RVA 0x30CFE5C-0x30CFEA4
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton__SetOwned(__int64 a1)
{
  if ( (unk_6E35225 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Owned);
    unk_6E35225 = 1;
  }
  return GrahamVR_Networking_GrahamVRIAPButton__SetLabel(a1, StringLiteral_Owned);
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: public void .ctor()
// RVA 0x30CFEA4-0x30CFF58
void __fastcall GrahamVR_Networking_GrahamVRIAPButton___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E35227 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_TypeInfo);
    unk_6E35227 = 1;
  }
  v2 = M_string___TypeInfo;
  *(_DWORD *)(a1 + 32) = 1056964608;
  *(_QWORD *)(a1 + 56) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityEvent_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v3, 0);
  *(_QWORD *)(a1 + 72) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v3);
  *(_DWORD *)(a1 + 96) = 1077936128;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void <CheckOwnership>b__29_0(Message<PurchaseList> msg)
// RVA 0x30CFF58-0x30D0268
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton___CheckOwnership_b__29_0(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x8
  __int64 v18; // x9
  int *v19; // x10
  __int64 v20; // x0
  __int64 result; // x0
  __int64 v22; // x20
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 *v28; // x8
  __int64 v29; // x20
  __int64 v30; // x8
  __int64 v31; // x9
  int *v32; // x10
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 v35; // x19
  int v36; // w1
  __int64 v37; // x0
  __int64 v38; // x0

  if ( (unk_6E35228 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DeserializableList_Purchase__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_Purchase__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_IAP__Error_checking_ownership__);
    unk_6E35228 = 1;
  }
  a12 = 0;
  if ( a2 != nullptr )
  {
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) != 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a2 + 1320LL))(a2, *(_QWORD *)(*a2 + 1328LL));
      if ( v14 != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
          StringLiteral__Graham_IAP__Error_checking_ownership__,
          *(_QWORD *)(v14 + 24),
          0);
        if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
        JUMPOUT(0x62A6F24);
      }
    }
    else
    {
      v15 = a2[8];
      if ( v15 != 0 )
      {
        a12 = ((__int64 (__fastcall *)(__int64, _QWORD))DeserializableList_object___GetEnumerator)(
                v15,
                M_Method_DeserializableList_Purchase__GetEnumerator__);
        a9 = 0;
        a10 = &a12;
        while ( 1 )
        {
          v16 = a12;
          if ( a12 == 0 )
            break;
          v17 = *(_QWORD *)a12;
          v18 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
          {
            v19 = (int *)(*(_QWORD *)(v17 + 176) + 8LL);
            while ( *((_QWORD *)v19 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v18;
              v19 += 4;
              if ( v18 == 0 )
                goto LABEL_16;
            }
            v20 = v17 + 16LL * *v19 + 312;
          }
          else
          {
LABEL_16:
            v20 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    a12,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          result = (*(__int64 (__fastcall **)(__int64, _QWORD))v20)(v16, *(_QWORD *)(v20 + 8));
          if ( (result & 1) == 0 )
            goto LABEL_29;
          v22 = a12;
          if ( a12 == 0 )
            goto LABEL_41;
          v23 = *(_QWORD *)a12;
          v24 = *(unsigned __int16 *)(*(_QWORD *)a12 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)a12 + 302LL) != 0 )
          {
            v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
            while ( *((_QWORD *)v25 - 1) != M_System_Collections_Generic_IEnumerator_Purchase__TypeInfo )
            {
              --v24;
              v25 += 4;
              if ( v24 == 0 )
                goto LABEL_24;
            }
            v26 = v23 + 16LL * *v25 + 312;
          }
          else
          {
LABEL_24:
            v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    a12,
                    M_System_Collections_Generic_IEnumerator_Purchase__TypeInfo,
                    0);
          }
          v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))v26)(v22, *(_QWORD *)(v26 + 8));
          if ( v27 == 0 )
            goto LABEL_42;
          if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                  *(_QWORD *)(v27 + 56),
                  *(_QWORD *)(a1 + 48),
                  0)
              & 1) != 0 )
          {
            *(_BYTE *)(a1 + 124) = 1;
            result = GrahamVR_Networking_GrahamVRIAPButton__SetOwned(a1);
LABEL_29:
            a1 = 0;
            v28 = &a12;
            goto LABEL_30;
          }
        }
        result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_41:
        v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_42:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v27);
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(a1);
    v35 = v34;
    if ( v36 != 1 )
      break;
    a1 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v34);
    a9 = a1;
    result = ((__int64 (*)(void))__cxa_end_catch)();
    v28 = a10;
LABEL_30:
    v29 = *v28;
    if ( *v28 != 0 )
    {
      v30 = *(_QWORD *)v29;
      v31 = *(unsigned __int16 *)(*(_QWORD *)v29 + 302LL);
      if ( *(_WORD *)(*(_QWORD *)v29 + 302LL) != 0 )
      {
        v32 = (int *)(*(_QWORD *)(v30 + 176) + 8LL);
        while ( *((_QWORD *)v32 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v31;
          v32 += 4;
          if ( v31 == 0 )
            goto LABEL_35;
        }
        v33 = v30 + 16LL * *v32 + 312;
      }
      else
      {
LABEL_35:
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(v29, M_System_IDisposable_TypeInfo, 0);
      }
      result = (*(__int64 (__fastcall **)(__int64, _QWORD))v33)(v29, *(_QWORD *)(v33 + 8));
    }
    if ( a1 == 0 )
      return result;
  }
  ((void (__fastcall *)(__int64 *))unk_296A10C)(&a9);
  v37 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v35);
  v38 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v37);
  return GrahamVR_Networking_GrahamVRIAPButton___FetchPrice_b__30_0(v38);
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void <FetchPrice>b__30_0(Message<ProductList> msg)
// RVA 0x30D0268-0x30D03C4
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton___FetchPrice_b__30_0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x19
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 result; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0

  if ( (unk_6E35229 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DeserializableList_Product__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DeserializableList_Product__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____73);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_IAP__Error_fetching_product_info_for_);
    unk_6E35229 = 1;
  }
  if ( a2 == nullptr )
    goto LABEL_16;
  if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 48);
    v5 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a2 + 1320LL))(a2, *(_QWORD *)(*a2 + 1328LL));
    if ( v5 != 0 )
    {
      ((void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
        StringLiteral__Graham_IAP__Error_fetching_product_info_for_,
        v4,
        StringLiteral____73,
        *(_QWORD *)(v5 + 24),
        0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      JUMPOUT(0x62A6F24);
    }
    goto LABEL_16;
  }
  v6 = a2[8];
  if ( v6 == 0 )
  {
LABEL_16:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRIAPButton___Reward_b__34_1(v10);
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))DeserializableList_object___get_Count)(
             v6,
             M_Method_DeserializableList_Product__get_Count__);
  if ( (int)result >= 1 )
  {
    result = GrahamVR_Networking_GrahamVRIAPButton__get_Owned(a1);
    if ( (result & 1) == 0 )
    {
      v8 = a2[8];
      if ( v8 != 0 )
      {
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))DeserializableList_object___get_Item)(
               v8,
               0,
               M_Method_DeserializableList_Product__get_Item__);
        if ( v9 != 0 )
          return GrahamVR_Networking_GrahamVRIAPButton__SetLabel(a1, *(_QWORD *)(v9 + 48));
      }
      goto LABEL_16;
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRIAPButton :: private void <Reward>b__34_1(string prize)
// RVA 0x30D03C4-0x30D03E0
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton___Reward_b__34_1(__int64 result, __int64 a2)
{
  __int64 v2; // x8

  v2 = *(_QWORD *)(result + 104);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v2 + 24))(
             *(_QWORD *)(v2 + 64),
             a2,
             *(_QWORD *)(v2 + 40));
  return result;
}


// ===== GrahamVRIAPButton.<> :: private static void .cctor()
// RVA 0x30D03E0-0x30D0448
void GrahamVR_Networking_GrahamVRIAPButton___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E3522A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo);
    unk_6E3522A = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRIAPButton___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRIAPButton.<> :: public void .ctor()
// RVA 0x30D0448-0x30D0450
void GrahamVR_Networking_GrahamVRIAPButton___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRIAPButton.<> :: internal AudioSource <BuyProduct>b__31_0(GrahamVRIAPSounds s)
// RVA 0x30D0450-0x30D0464
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton___c___BuyProduct_b__31_0(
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
    return *(_QWORD *)(a2 + 40);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRIAPButton___c___BuyProduct_b__31_1(v11);
}


// ===== GrahamVRIAPButton.<> :: internal AudioSource <BuyProduct>b__31_1(GrahamVRIAPSounds s)
// RVA 0x30D0464-0x30D0478
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton___c___BuyProduct_b__31_1(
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
    return *(_QWORD *)(a2 + 40);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRIAPButton___c___OnPurchaseComplete_b__32_0(v11);
}


// ===== GrahamVRIAPButton.<> :: internal AudioSource <OnPurchaseComplete>b__32_0(GrahamVRIAPSounds s)
// RVA 0x30D0478-0x30D048C
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton___c___OnPurchaseComplete_b__32_0(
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
    return *(_QWORD *)(a2 + 56);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRIAPButton___c___Reward_b__34_0(v11);
}


// ===== GrahamVRIAPButton.<> :: internal AudioSource <Reward>b__34_0(GrahamVRIAPSounds s)
// RVA 0x30D048C-0x30D04A0
__int64 __fastcall GrahamVR_Networking_GrahamVRIAPButton___c___Reward_b__34_0(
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
    return *(_QWORD *)(a2 + 48);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRIAPManager__RestoreEntitlements(v11);
}


