// ===== GrahamVR.Networking.GrahamVRATM :: public GrahamVRATM.State get_Current()
// RVA 0x30C4688-0x30C4690
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__get_Current(__int64 a1)
{
  return *(unsigned int *)(a1 + 232);
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void set_Current(GrahamVRATM.State value)
// RVA 0x30C4690-0x30C4698
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__set_Current(__int64 result, int a2)
{
  *(_DWORD *)(result + 232) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void Start()
// RVA 0x30C4698-0x30C4968
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__Start(__int64 a1)
{
  _QWORD *v1; // x23
  _QWORD *v2; // x24
  _QWORD *v3; // x25
  _QWORD *v4; // x26
  __int64 v6; // x8
  unsigned __int64 v7; // x29
  __int64 v8; // x20
  __int64 v9; // x0
  __int64 v10; // x9
  __int64 v11; // x21
  __int64 v12; // x8
  __int64 v13; // x21
  __int64 v14; // x22
  __int64 v15; // x20
  __int64 v16; // x20
  __int64 v17; // x20
  __int64 v18; // x21
  __int64 v20; // x0

  if ( (unk_6E351C6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM_FetchPrices__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM_RefreshBalance__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__DisplayClass36_0__Start_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM___c__DisplayClass36_0_TypeInfo);
    unk_6E351C6 = 1;
  }
  v6 = *(_QWORD *)(a1 + 96);
  if ( v6 == 0 )
    goto LABEL_19;
  v2 = &M_UnityEngine_Object_TypeInfo;
  v1 = &M_System_Action_TypeInfo;
  v3 = &M_Method_GrahamVR_Networking_GrahamVRATM_RefreshBalance__;
  v4 = &M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
  v7 = 0;
  do
  {
    if ( (__int64)v7 >= *(int *)(v6 + 24) )
      goto LABEL_20;
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRATM___c__DisplayClass36_0_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v8, 0);
    if ( v8 == 0 )
      break;
    *(_QWORD *)(v8 + 24) = a1;
    v9 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 24, a1);
    v6 = *(_QWORD *)(a1 + 96);
    *(_DWORD *)(v8 + 16) = v7;
    if ( v6 == 0 )
      break;
    if ( v7 >= *(unsigned int *)(v6 + 24) )
      goto LABEL_32;
    v10 = *(_QWORD *)(v6 + 8 * v7 + 32);
    if ( v10 != 0 )
    {
      v11 = *(_QWORD *)(v10 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
      v6 = *(_QWORD *)(a1 + 96);
      if ( (v9 & 1) != 0 )
      {
        if ( v6 == 0 )
          break;
        if ( v7 >= *(unsigned int *)(v6 + 24) )
        {
LABEL_32:
          v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v9);
          return GrahamVR_Networking_GrahamVRATM___c__DisplayClass36_0___ctor(v20);
        }
        v12 = *(_QWORD *)(v6 + 8 * v7 + 32);
        if ( v12 == 0 )
          break;
        v13 = *(_QWORD *)(v12 + 40);
        v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
          v14,
          v8,
          M_Method_GrahamVR_Networking_GrahamVRATM___c__DisplayClass36_0__Start_b__0__,
          0);
        if ( v13 == 0 )
          break;
        GrahamVR_Networking_GrahamVRATMKey__add_Pressed(v13, v14);
        v6 = *(_QWORD *)(a1 + 96);
      }
    }
    ++v7;
  }
  while ( v6 != 0 );
LABEL_19:
  while ( 1 )
  {
    ((void (*)(void))unk_2D83BE0)();
LABEL_20:
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(v15, a1, *v3, 0);
    if ( *(_DWORD *)(*v4 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    GrahamVR_Networking_GrahamVRPlayFab__add_Changed(v15, 0);
    v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(v16, a1, *v3, 0);
    GrahamVR_Networking_GrahamVRPlayFab__add_InventoryUpdated(v16, 0);
    if ( byte_6E346A5[308] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    v17 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    if ( *(_DWORD *)(*v2 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) == 0 )
      break;
    if ( v17 != 0 )
    {
      if ( *(_BYTE *)(v17 + 104) != 0 )
      {
        GrahamVR_Networking_GrahamVRATM__FetchPrices(a1);
      }
      else
      {
        v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(*v1);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
          v18,
          a1,
          M_Method_GrahamVR_Networking_GrahamVRATM_FetchPrices__,
          0);
        GrahamVR_Networking_GrahamVRMetaAuth__add_OnAuthComplete(v17, v18);
      }
      break;
    }
  }
  GrahamVR_Networking_GrahamVRATM__DrawPacks(a1);
  return GrahamVR_Networking_GrahamVRATM__Show(a1, 0);
}


// ===== GrahamVRATM.<> :: public void .ctor()
// RVA 0x30C4968-0x30C4970
void GrahamVR_Networking_GrahamVRATM___c__DisplayClass36_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void FetchPrices()
// RVA 0x30C4A0C-0x30C4C74
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__FetchPrices(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x1
  __int64 v5; // x21
  __int64 v6; // x8
  unsigned __int64 v7; // x22
  __int64 v8; // x25
  __int64 v9; // x8
  __int64 v10; // x9
  __int64 v11; // x10
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x1

  if ( (unk_6E351D2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_ProductList__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM__FetchPrices_b__48_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string___ctor__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_string__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_string__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_Oculus_Platform_Request_ProductList__OnComplete__);
    unk_6E351D2 = 1;
  }
  if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( byte_6E346A5[321] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    byte_6E346A5[321] = 1;
  }
  result = M_Oculus_Platform_Core_TypeInfo;
  if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_Oculus_Platform_Core_TypeInfo;
  }
  if ( **(_BYTE **)(result + 184) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_string__TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
               v3,
               M_Method_System_Collections_Generic_List_string___ctor__);
    v5 = *(_QWORD *)(a1 + 96);
    if ( v5 == 0 )
      goto LABEL_28;
    v6 = *(_QWORD *)(v5 + 24);
    if ( (int)v6 >= 1 )
    {
      v7 = 0;
      while ( v7 < (unsigned int)v6 )
      {
        v8 = *(_QWORD *)(v5 + 32 + 8 * v7);
        if ( v8 != 0 )
        {
          result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(v8 + 16), 0);
          if ( (result & 1) == 0 )
          {
            if ( v3 == 0 )
              goto LABEL_28;
            v9 = *(_QWORD *)(v3 + 16);
            v4 = *(_QWORD *)(v8 + 16);
            v10 = M_Method_System_Collections_Generic_List_string__Add__;
            ++*(_DWORD *)(v3 + 28);
            if ( v9 == 0 )
              goto LABEL_28;
            v11 = *(int *)(v3 + 24);
            if ( (unsigned int)v11 >= *(_DWORD *)(v9 + 24) )
            {
              result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                         v3,
                         v4,
                         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 32) + 192LL) + 112LL));
            }
            else
            {
              v12 = v9 + 8 * v11;
              *(_DWORD *)(v3 + 24) = v11 + 1;
              *(_QWORD *)(v12 + 32) = v4;
              result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v12 + 32);
            }
          }
        }
        LODWORD(v6) = *(_DWORD *)(v5 + 24);
        if ( (__int64)++v7 >= (int)v6 )
          goto LABEL_22;
      }
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      goto LABEL_28;
    }
LABEL_22:
    if ( v3 == 0 )
    {
LABEL_28:
      v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83BE0)(result, v4);
      return GrahamVR_Networking_GrahamVRMetaAuth__add_OnAuthComplete(v16, v17);
    }
    if ( *(_DWORD *)(v3 + 24) != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
              v3,
              M_Method_System_Collections_Generic_List_string__ToArray__);
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_IAP__GetProductsBySKU)(v13, 0);
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_ProductList__TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
                 v15,
                 a1,
                 M_Method_GrahamVR_Networking_GrahamVRATM__FetchPrices_b__48_0__,
                 0);
      if ( v14 != 0 )
        JUMPOUT(0x4167FD0);
      goto LABEL_28;
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void DrawPacks()
// RVA 0x30C4D10-0x30C4F04
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__DrawPacks(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x21
  __int64 v3; // x8
  unsigned __int64 v4; // x22
  __int64 v5; // x19
  __int64 v6; // x20
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x1
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x19
  char v20; // w0
  __int64 v21; // x0
  __int64 v22; // x1

  v1 = result;
  if ( (unk_6E351D3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E351D3 = 1;
  }
  v2 = *(_QWORD *)(v1 + 96);
  if ( v2 == 0 )
  {
LABEL_30:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_31:
    v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_Networking_GrahamVRATM__Show(v21, v22);
  }
  v3 = *(_QWORD *)(v2 + 24);
  if ( (int)v3 >= 1 )
  {
    v4 = 0;
    while ( v4 < (unsigned int)v3 )
    {
      v5 = *(_QWORD *)(v2 + 32 + 8 * v4);
      if ( v5 != 0 )
      {
        v6 = *(_QWORD *)(v5 + 48);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
        {
          v7 = *(_QWORD *)(v5 + 48);
          v8 = GrahamVR_Networking_GrahamVRATM__N(*(unsigned int *)(v5 + 24));
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v8, StringLiteral__GD, 0);
          if ( v7 == 0 )
            goto LABEL_30;
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 1368LL))(
            v7,
            v9,
            *(_QWORD *)(*(_QWORD *)v7 + 1376LL));
        }
        v10 = *(_QWORD *)(v5 + 56);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0) & 1) != 0 )
        {
          v11 = *(_QWORD *)(v5 + 56);
          v12 = GrahamVR_Networking_GrahamVRATM__Price();
          if ( v11 == 0 )
            goto LABEL_30;
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 1368LL))(
            v11,
            v12,
            *(_QWORD *)(*(_QWORD *)v11 + 1376LL));
        }
        v13 = *(_QWORD *)(v5 + 64);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
        if ( (result & 1) != 0 )
        {
          v14 = *(_QWORD *)(v5 + 64);
          if ( v14 == 0 )
            goto LABEL_30;
          v15 = *(_QWORD *)(v5 + 32) != 0 ? *(_QWORD *)(v5 + 32) : StringLiteral_;
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 1368LL))(
            v14,
            v15,
            *(_QWORD *)(*(_QWORD *)v14 + 1376LL));
          v16 = *(_QWORD *)(v5 + 64);
          if ( v16 == 0 )
            goto LABEL_30;
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v16, 0);
          v18 = *(_QWORD *)(v5 + 32);
          v19 = v17;
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v18, 0);
          if ( v19 == 0 )
            goto LABEL_30;
          result = ((__int64 (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(
                     v19,
                     (v20 & 1) == 0,
                     0);
        }
      }
      LODWORD(v3) = *(_DWORD *)(v2 + 24);
      if ( (__int64)++v4 >= (int)v3 )
        return result;
    }
    goto LABEL_31;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void Show(GrahamVRATM.State s)
// RVA 0x30C4F04-0x30C50D0
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__Show(__int64 a1, int a2)
{
  float v4; // s0
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x21
  __int64 v10; // x21
  __int64 v11; // x1
  __int64 v13; // x0

  if ( (unk_6E351CA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351CA = 1;
  }
  *(_DWORD *)(a1 + 232) = a2;
  *(float *)(a1 + 236) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v5 = M_UnityEngine_Object_TypeInfo;
  v6 = *(_QWORD *)(a1 + 32);
  *(float *)(a1 + 240) = v4;
  if ( *(_DWORD *)(v5 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 32) == 0 )
      goto LABEL_33;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
  }
  v7 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 40) == 0 )
      goto LABEL_33;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
  }
  v8 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v8, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 48) == 0 )
      goto LABEL_33;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
  }
  v9 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 56) == 0 )
      goto LABEL_33;
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
  }
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 64) == 0 )
    {
LABEL_33:
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRATM__OnDestroy(v13);
    }
    ((void (*)(void))UnityEngine_GameObject__SetActive)();
  }
  if ( a2 == 1 )
  {
    GrahamVR_Networking_GrahamVRATM__DrawPacks(a1);
    v11 = 1;
  }
  else
  {
    v11 = 0;
    if ( a2 == 0 )
      *(_DWORD *)(a1 + 244) = -1;
  }
  GrahamVR_Networking_GrahamVRATM__LightRows(a1, v11);
  return GrahamVR_Networking_GrahamVRATM__RefreshBalance(a1);
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void OnDestroy()
// RVA 0x30C50D0-0x30C5290
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x1

  if ( (unk_6E351C7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM_FetchPrices__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM_RefreshBalance__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351C7 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v2,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRATM_RefreshBalance__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_Networking_GrahamVRPlayFab__remove_Changed(v2, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
    v3,
    a1,
    M_Method_GrahamVR_Networking_GrahamVRATM_RefreshBalance__,
    0);
  GrahamVR_Networking_GrahamVRPlayFab__remove_InventoryUpdated(v3, 0);
  if ( byte_6E346A5[308] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
    byte_6E346A5[308] = 1;
  }
  v4 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( byte_6E346A5[308] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo);
      byte_6E346A5[308] = 1;
    }
    v6 = **(_QWORD **)(M_GrahamVR_Networking_GrahamVRMetaAuth_TypeInfo + 184LL);
    v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
    v8 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
           v7,
           a1,
           M_Method_GrahamVR_Networking_GrahamVRATM_FetchPrices__,
           0);
    if ( v6 != 0 )
    {
      v9 = v6;
      v10 = v7;
    }
    else
    {
      v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v8);
    }
    return GrahamVR_Networking_GrahamVRMetaAuth__remove_OnAuthComplete(v9, v10);
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void Press(int i)
// RVA 0x30C532C-0x30C5664
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__Press(__int64 a1, unsigned int a2)
{
  float v4; // s0
  int v5; // w8
  __int64 v6; // x0
  __int64 *v7; // x8
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x0
  __int64 v11; // x0
  int v12; // w1
  __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x0
  __int64 *v22; // x8
  __int64 v23; // x20
  __int64 v24; // x21
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 *v28; // x8
  __int64 v29; // x21
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x1

  if ( (unk_6E351C8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__Press_b__38_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__Press_b__38_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__Press_b__38_2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__Press_b__38_3__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo);
    unk_6E351C8 = 1;
  }
  v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v5 = *(_DWORD *)(a1 + 232);
  *(float *)(a1 + 240) = v4;
  if ( (unsigned int)(v5 - 3) < 2 )
  {
    v13 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v13 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
    }
    v14 = *(__int64 **)(v13 + 184);
    v15 = v14[3];
    if ( v15 == 0 )
    {
      if ( *(_DWORD *)(v13 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v14 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
      }
      v16 = *v14;
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
        v15,
        v16,
        M_Method_GrahamVR_Networking_GrahamVRATM___c__Press_b__38_2__,
        0);
      v17 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
      *(_QWORD *)(v17 + 24) = v15;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 24, v15);
    }
    GrahamVR_Networking_GrahamVRATM__Sound(a1, v15);
    v11 = a1;
    v12 = 0;
    *(_DWORD *)(a1 + 244) = -1;
    return GrahamVR_Networking_GrahamVRATM__Show(v11, v12);
  }
  if ( v5 != 1 )
  {
    if ( v5 == 0 )
    {
      v6 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v6 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
      }
      v7 = *(__int64 **)(v6 + 184);
      v8 = v7[1];
      if ( v8 == 0 )
      {
        if ( *(_DWORD *)(v6 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v7 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
        }
        v9 = *v7;
        v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
          v8,
          v9,
          M_Method_GrahamVR_Networking_GrahamVRATM___c__Press_b__38_0__,
          0);
        v10 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
        *(_QWORD *)(v10 + 8) = v8;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 8, v8);
      }
      GrahamVR_Networking_GrahamVRATM__Sound(a1, v8);
      v11 = a1;
      v12 = 1;
      return GrahamVR_Networking_GrahamVRATM__Show(v11, v12);
    }
    v27 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v27 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
    }
    v28 = *(__int64 **)(v27 + 184);
    v23 = v28[4];
    if ( v23 != 0 )
      goto LABEL_39;
    if ( *(_DWORD *)(v27 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v28 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
    }
    v29 = *v28;
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
      v23,
      v29,
      M_Method_GrahamVR_Networking_GrahamVRATM___c__Press_b__38_3__,
      0);
    v30 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
    *(_QWORD *)(v30 + 32) = v23;
    v26 = v30 + 32;
    goto LABEL_38;
  }
  if ( (a2 & 0x80000000) == 0 )
  {
    v19 = *(_QWORD *)(a1 + 96);
    if ( v19 == 0 )
    {
      v31 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRATM__Sound(v31, v32);
    }
    if ( *(_DWORD *)(v19 + 24) > (signed int)a2 )
    {
      v20 = *(_QWORD *)(v19 + 8LL * a2 + 32);
      if ( v20 != 0
        && (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(*(_QWORD *)(v20 + 16), 0) & 1) == 0 )
      {
        *(_DWORD *)(a1 + 244) = a2;
        return GrahamVR_Networking_GrahamVRATM__Buy(a1);
      }
    }
  }
  v21 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v21 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
  }
  v22 = *(__int64 **)(v21 + 184);
  v23 = v22[2];
  if ( v23 == 0 )
  {
    if ( *(_DWORD *)(v21 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v22 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
    }
    v24 = *v22;
    v23 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
      v23,
      v24,
      M_Method_GrahamVR_Networking_GrahamVRATM___c__Press_b__38_1__,
      0);
    v25 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
    *(_QWORD *)(v25 + 16) = v23;
    v26 = v25 + 16;
LABEL_38:
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v26, v23);
  }
LABEL_39:
  v31 = a1;
  v32 = v23;
  return GrahamVR_Networking_GrahamVRATM__Sound(v31, v32);
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void Sound(Func<GrahamVRIAPSounds, AudioSource> which)
// RVA 0x30C5664-0x30C5690
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__Sound(__int64 a1, __int64 a2)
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
    return GrahamVR_Networking_GrahamVRATM__Buy(v5);
  }
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void Buy()
// RVA 0x30C5690-0x30C5830
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__Buy(__int64 a1)
{
  __int64 v1; // x19
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x0
  __int64 *v5; // x8
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v10; // x1
  __int64 v11; // x0
  __int64 v12; // x0

  v1 = a1;
  if ( (unk_6E351C9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__Buy_b__39_0__);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo);
    unk_6E351C9 = 1;
  }
  v2 = *(unsigned int *)(v1 + 244);
  if ( (v2 & 0x80000000) != 0 )
    goto LABEL_8;
  v3 = *(_QWORD *)(v1 + 96);
  if ( v3 == 0 )
    goto LABEL_19;
  if ( (int)v2 < *(_DWORD *)(v3 + 24)
    && *(_QWORD *)(v3 + 8 * v2 + 32) != 0
    && **(_BYTE **)(M_GrahamVR_Networking_GrahamVRATM_TypeInfo + 184LL) == 0 )
  {
    v10 = *(_QWORD *)(v1 + 248);
    if ( v10 == 0
      || (a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StopCoroutine_0)(
                 v1,
                 v10,
                 0),
          (v3 = *(_QWORD *)(v1 + 96)) != 0) )
    {
      if ( *(_DWORD *)(v1 + 244) < *(_DWORD *)(v3 + 24) )
      {
        v11 = GrahamVR_Networking_GrahamVRATM__BuyFlow(v1);
        *(_QWORD *)(v1 + 248) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(
                                  v1,
                                  v11,
                                  0);
        JUMPOUT(0x2D838E4);
      }
      goto LABEL_20;
    }
LABEL_19:
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_20:
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
    return GrahamVR_Networking_GrahamVRATM__BuyFlow(v12);
  }
LABEL_8:
  v4 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
  }
  v5 = *(__int64 **)(v4 + 184);
  v6 = v5[5];
  if ( v6 == 0 )
  {
    if ( *(_DWORD *)(v4 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
    }
    v7 = *v5;
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
      v6,
      v7,
      M_Method_GrahamVR_Networking_GrahamVRATM___c__Buy_b__39_0__,
      0);
    v8 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
    *(_QWORD *)(v8 + 40) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 40, v6);
  }
  return GrahamVR_Networking_GrahamVRATM__Sound(v1, v6);
}


// ===== GrahamVR.Networking.GrahamVRATM :: private IEnumerator BuyFlow(GrahamVRATM.Pack p)
// RVA 0x30C5830-0x30C58B8
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__BuyFlow(__int64 a1, __int64 a2)
{
  __int64 v4; // x21

  if ( (unk_6E351CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43_TypeInfo);
    unk_6E351CD = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v4, 0);
  *(_DWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, a1);
  *(_QWORD *)(v4 + 40) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, a2);
  return v4;
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void LightRows(bool live)
// RVA 0x30C58B8-0x30C5A44
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__LightRows(__int64 result, char a2)
{
  __int64 v3; // x20
  __int64 v4; // x22
  __int64 v5; // x8
  unsigned __int64 v6; // x23
  _QWORD *v7; // x27
  char v8; // w26
  __int64 v9; // x21
  long double v10; // q0
  long double v11; // q1
  __int64 v12; // x0
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 v15; // x11
  __int64 v16; // x12
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0

  v3 = result;
  if ( (unk_6E351CB & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351CB = 1;
  }
  v4 = *(_QWORD *)(v3 + 96);
  if ( v4 == 0 )
  {
LABEL_32:
    v20 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRATM__RefreshBalance(v20);
  }
  v5 = *(_QWORD *)(v4 + 24);
  if ( (int)v5 >= 1 )
  {
    v6 = 0;
    while ( v6 < (unsigned int)v5 )
    {
      v7 = *(_QWORD **)(v4 + 32 + 8 * v6);
      if ( v7 != nullptr )
      {
        if ( (a2 & 1) != 0 )
          v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrWhiteSpace)(v7[2], 0) ^ 1;
        else
          v8 = 0;
        v9 = v7[9];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0) & 1) != 0 )
        {
          v12 = v7[9];
          if ( v12 == 0 )
            goto LABEL_32;
          v13 = 216;
          if ( (v8 & 1) != 0 )
            v13 = 200;
          v14 = 220;
          if ( (v8 & 1) != 0 )
            v14 = 204;
          v15 = 224;
          if ( (v8 & 1) != 0 )
          {
            v15 = 208;
            v16 = 212;
          }
          else
          {
            v16 = 228;
          }
          LODWORD(v10) = *(_DWORD *)(v3 + v13);
          LODWORD(v11) = *(_DWORD *)(v3 + v14);
          (*(void (__fastcall **)(long double, long double, float, float))(*(_QWORD *)v12 + 680LL))(
            v10,
            v11,
            *(float *)(v3 + v15),
            *(float *)(v3 + v16));
        }
        v17 = v7[10];
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0);
        if ( (result & 1) != 0 )
        {
          v18 = v7[10];
          if ( v18 == 0 )
            goto LABEL_32;
          v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
          if ( v19 == 0 )
            goto LABEL_32;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v19, v8 & 1, 0);
        }
      }
      LODWORD(v5) = *(_DWORD *)(v4 + 24);
      if ( (__int64)++v6 >= (int)v5 )
        return result;
    }
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_32;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void RefreshBalance()
// RVA 0x30C5A44-0x30C5BF4
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__RefreshBalance(__int64 a1)
{
  __int64 result; // x0
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x8
  unsigned __int64 v8; // x22
  __int64 v9; // x19
  __int64 v10; // x0

  if ( (unk_6E351D4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NOT_SIGNED_IN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_BALANCE__);
    unk_6E351D4 = 1;
  }
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = GrahamVR_Networking_GrahamVRPlayFab__get_LoggedIn(0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[533] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
      byte_6E346A5[533] = 1;
    }
    v3 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v3 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
    }
    v4 = GrahamVR_Networking_GrahamVRATM__N(*(unsigned int *)(*(_QWORD *)(v3 + 184) + 56LL));
    result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
               StringLiteral_BALANCE__,
               v4,
               StringLiteral__GD,
               0);
    v5 = result;
  }
  else
  {
    v5 = StringLiteral_NOT_SIGNED_IN;
  }
  v6 = *(_QWORD *)(a1 + 104);
  if ( v6 == 0 )
  {
LABEL_26:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRATM__Update(v10);
  }
  v7 = *(_QWORD *)(v6 + 24);
  if ( (int)v7 >= 1 )
  {
    v8 = 0;
    while ( v8 < (unsigned int)v7 )
    {
      v9 = *(_QWORD *)(v6 + 32 + 8 * v8);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0);
      if ( (result & 1) != 0 )
      {
        if ( v9 == 0 )
          goto LABEL_26;
        result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v9 + 1368LL))(
                   v9,
                   v5,
                   *(_QWORD *)(*(_QWORD *)v9 + 1376LL));
      }
      LODWORD(v7) = *(_DWORD *)(v6 + 24);
      if ( (__int64)++v8 >= (int)v7 )
        return result;
    }
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_26;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void Update()
// RVA 0x30C5BF4-0x30C60AC
void __fastcall GrahamVR_Networking_GrahamVRATM__Update(__int64 a1)
{
  float v2; // s0
  int v3; // w8
  float v4; // s8
  float v5; // s0
  __int64 v6; // x20
  __int64 v7; // x0
  float v8; // s0
  __int64 v9; // x20
  long double v10; // q0
  long double v11; // q2
  __int64 v12; // x20
  __int64 v13; // x20
  float v14; // s0
  float v15; // s8
  __int64 v16; // x20
  float v17; // s1
  __int64 v18; // x20
  float v19; // s9
  float v20; // s0
  float v21; // s1
  float v22; // s0
  __int64 v23; // x20
  __int64 v24; // x20
  __int64 v25; // x20
  float v26; // s0
  float v27; // s10
  __int64 v28; // x20
  float v29; // s9
  float v30; // s0
  float v31; // s8
  float v32; // s0
  float v33; // s9
  long double v34; // q0
  __int64 v35; // x20
  __int64 v36; // x19
  float v37; // s0
  __int64 v38; // x0

  if ( (unk_6E351CC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Graphic___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E351CC = 1;
  }
  ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v3 = *(_DWORD *)(a1 + 232);
  if ( v3 <= 1 )
  {
    if ( v3 != 0 )
    {
      if ( v3 == 1
        && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 240)) > *(float *)(a1 + 184) )
      {
        goto LABEL_49;
      }
      return;
    }
    v25 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v25, 0) & 1) != 0 )
    {
      v26 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v27 = *(float *)(a1 + 80);
      v28 = *(_QWORD *)(a1 + 72);
      v29 = v26;
      v7 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      if ( v28 == 0 )
        goto LABEL_64;
      v31 = v30;
      v32 = fabsf(((float (__fastcall *)(__int64, float))cosf)(v7, v29 * v27));
      if ( v32 >= 0.04 )
        v33 = v32;
      else
        v33 = 0.04;
      v34 = ((long double (__fastcall *)(float))sinf)(v31 * 1.7);
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v28,
        0,
        v33 * (float)((float)(*(float *)&v34 * 0.03) + 1.0),
        (float)(*(float *)&v34 * 0.03) + 1.0,
        (float)(*(float *)&v34 * 0.03) + 1.0);
    }
    v35 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v35, 0) & 1) == 0 )
      return;
    v36 = *(_QWORD *)(a1 + 88);
    v7 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    if ( v36 != 0 )
    {
      ((void (__fastcall *)(__int64, float))sinf)(v7, v37 * 2.2);
      JUMPOUT(0x60C0EA4);
    }
    goto LABEL_64;
  }
  if ( v3 == 2 )
  {
    v6 = *(_QWORD *)(a1 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
    {
      v7 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v9 = *(_QWORD *)(a1 + 112);
      if ( v9 == 0 )
        goto LABEL_64;
      *(float *)&v10 = fabsf(((float (__fastcall *)(__int64, float))cosf)(v7, v8 * 5.0));
      LODWORD(v11) = 1.0;
      if ( *(float *)&v10 < 0.06 )
        *(float *)&v10 = 0.06;
      ((void (__fastcall *)(__int64, _QWORD, long double, float, long double))UnityEngine_Transform__set_localScale)(
        v9,
        0,
        v10,
        1.0,
        v11);
    }
    v12 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0) & 1) == 0 )
      return;
    v13 = *(_QWORD *)(a1 + 120);
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v7 = *(_QWORD *)(a1 + 120);
    if ( v7 != 0 )
    {
      v15 = v14;
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RectTransform__get_anchoredPosition)(v7, 0);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, float))sinf)(v7, v15 * 2.2);
        JUMPOUT(0x6300370);
      }
    }
LABEL_64:
    v38 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43___ctor(v38);
    return;
  }
  v4 = v2 - *(float *)(a1 + 236);
  if ( v3 != 3 )
  {
    if ( v3 != 4 )
      return;
    v5 = *(float *)(a1 + 192);
    goto LABEL_48;
  }
  v16 = *(_QWORD *)(a1 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v16, 0);
  if ( (v7 & 1) != 0 )
  {
    v17 = 1.0;
    v18 = *(_QWORD *)(a1 + 168);
    if ( (float)(v4 / 0.6) <= 1.0 )
      v17 = v4 / 0.6;
    if ( (float)(v4 / 0.6) >= 0.0 )
      v19 = v17;
    else
      v19 = 0.0;
    if ( unk_6E34639 == 0 )
    {
      v7 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E34639 = 1;
    }
    if ( v18 != 0 )
    {
      v20 = 1.0;
      v21 = 1.0 - (float)((float)(1.0 - v19) * (float)(1.0 - v19));
      if ( v21 <= 1.0 )
        v20 = 1.0 - (float)((float)(1.0 - v19) * (float)(1.0 - v19));
      v22 = (float)(v20 * 0.95) + 0.3;
      if ( v21 < 0.0 )
        v22 = 0.3;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v18,
        0,
        v22 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
        v22 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
        v22 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
      v23 = *(_QWORD *)(a1 + 168);
      v7 = ((__int64 (__fastcall *)(_QWORD, double, double, float))UnityEngine_Quaternion__Internal_FromEulerRad)(
             0,
             0.0,
             0.0,
             (float)(v4 * 25.0) * 0.017453);
      if ( v23 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v23, 0);
        v7 = *(_QWORD *)(a1 + 168);
        if ( v7 != 0 )
        {
          v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                  v7,
                  M_Method_UnityEngine_Component_GetComponent_Graphic___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v24, 0);
          if ( (v7 & 1) == 0 )
            goto LABEL_47;
          if ( v24 != 0 )
          {
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 664LL))(v24, *(_QWORD *)(*(_QWORD *)v24 + 672LL));
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 680LL))(v24, *(_QWORD *)(*(_QWORD *)v24 + 688LL));
            goto LABEL_47;
          }
        }
      }
    }
    goto LABEL_64;
  }
LABEL_47:
  v5 = *(float *)(a1 + 188);
LABEL_48:
  if ( v4 > v5 )
LABEL_49:
    GrahamVR_Networking_GrahamVRATM__Show(a1, 0);
}


// ===== GrahamVRATM.<BuyFlow> :: public void .ctor(int <>1__state)
// RVA 0x30C60AC-0x30C60D4
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void Done(int gold, int balance)
// RVA 0x30C60D4-0x30C62A4
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__Done(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v13; // x0
  __int64 *v14; // x8
  __int64 v15; // x22
  __int64 v16; // x23
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x1
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v24; // x0

  if ( (unk_6E351CE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__Done_b__44_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD);
    unk_6E351CE = 1;
  }
  v13 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v13 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
  }
  v14 = *(__int64 **)(v13 + 184);
  v15 = v14[7];
  if ( v15 == 0 )
  {
    if ( *(_DWORD *)(v13 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
    }
    v16 = *v14;
    v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
      v15,
      v16,
      M_Method_GrahamVR_Networking_GrahamVRATM___c__Done_b__44_0__,
      0);
    v17 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
    *(_QWORD *)(v17 + 56) = v15;
    v13 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v15);
  }
  if ( a1 != 0
    && (GrahamVR_Networking_GrahamVRATM__Sound(a1, v15),
        v18 = GrahamVR_Networking_GrahamVRATM__N(a2),
        v19 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v18, StringLiteral__GD, 0),
        (v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
    a9 = 0;
    a10 = 0;
    ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
      &a9,
      M_Method_System_Nullable_Vector3___ctor__);
    GrahamVR_GrahamVRPurchaseNotice__Success(v19, a9, a10);
    GrahamVR_Networking_GrahamVRATM__Show(a1, 3);
    v20 = *(_QWORD *)(a1 + 248);
    if ( v20 != 0 )
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StopCoroutine_0)(a1, v20, 0);
    v21 = GrahamVR_Networking_GrahamVRATM__CountUp(a1, a2, a3);
    v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v21, 0);
    *(_QWORD *)(a1 + 248) = v22;
    return ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 248, v22);
  }
  else
  {
    v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v13);
    return GrahamVR_Networking_GrahamVRATM__N(v24);
  }
}


// ===== GrahamVR.Networking.GrahamVRATM :: private static string N(int v)
// RVA 0x30C62A4-0x30C6324
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__N(
        int a1,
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
  __int64 v10; // x0

  HIDWORD(a10) = a1;
  if ( (unk_6E351D5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Globalization_CultureInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N0);
    unk_6E351D5 = 1;
  }
  if ( *(_DWORD *)(M_System_Globalization_CultureInfo_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v10 = ((__int64 (__fastcall *)(_QWORD))System_Globalization_CultureInfo__get_InvariantCulture)(0);
  return ((__int64 (__fastcall *)(char *, _QWORD, __int64, _QWORD))System_Int32__ToString_2)(
           (char *)&a10 + 4,
           StringLiteral_N0,
           v10,
           0);
}


// ===== GrahamVR.Networking.GrahamVRATM :: private IEnumerator CountUp(int gold, int balance)
// RVA 0x30C6324-0x30C63A4
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__CountUp(__int64 a1, int a2, int a3)
{
  __int64 v6; // x22

  if ( (unk_6E351CF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM__CountUp_d__45_TypeInfo);
    unk_6E351CF = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRATM__CountUp_d__45_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  *(_DWORD *)(v6 + 16) = 0;
  *(_QWORD *)(v6 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, a1);
  *(_DWORD *)(v6 + 40) = a2;
  *(_DWORD *)(v6 + 44) = a3;
  return v6;
}


// ===== GrahamVRATM.<CountUp> :: public void .ctor(int <>1__state)
// RVA 0x30C63A4-0x30C63CC
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__CountUp_d__45___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void Fail(string why)
// RVA 0x30C63CC-0x30C6528
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__Fail(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 *v5; // x8
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 result; // x0
  __int64 v11; // x0

  if ( (unk_6E351D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__Fail_b__46_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo);
    unk_6E351D0 = 1;
  }
  v4 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v4 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
  }
  v5 = *(__int64 **)(v4 + 184);
  v6 = v5[8];
  if ( v6 == 0 )
  {
    if ( *(_DWORD *)(v4 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
    }
    v7 = *v5;
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
      v6,
      v7,
      M_Method_GrahamVR_Networking_GrahamVRATM___c__Fail_b__46_0__,
      0);
    v8 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
    *(_QWORD *)(v8 + 64) = v6;
    v4 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 64, v6);
  }
  if ( a1 == 0 )
  {
LABEL_16:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return GrahamVR_Networking_GrahamVRATM__Price(v11);
  }
  GrahamVR_Networking_GrahamVRATM__Sound(a1, v6);
  GrahamVR_Networking_GrahamVRATM__Show(a1, 4);
  v9 = *(_QWORD *)(a1 + 176);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v9, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 176);
    if ( v4 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v4 + 1368LL))(
               v4,
               a2,
               *(_QWORD *)(*(_QWORD *)v4 + 1376LL));
    goto LABEL_16;
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRATM :: private string Price(GrahamVRATM.Pack p)
// RVA 0x30C6528-0x30C6588
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__Price(__int64 a1, __int64 a2)
{
  _QWORD *v3; // x19
  __int64 v4; // t1
  _QWORD *v5; // x8
  __int64 v7; // x0

  if ( (unk_6E351D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E351D1 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = *(_QWORD *)(a2 + 88);
    v3 = (_QWORD *)(a2 + 88);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(v4, 0) & 1) != 0 )
      v5 = &StringLiteral_;
    else
      v5 = v3;
    return *v5;
  }
  else
  {
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Networking_GrahamVRIAPSounds__Play(v7);
  }
}


// ===== GrahamVR.Networking.GrahamVRATM :: public void .ctor()
// RVA 0x30C6714-0x30C67F4
void __fastcall GrahamVR_Networking_GrahamVRATM___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E351D6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM_Pack___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_TMPro_TMP_Text___TypeInfo);
    unk_6E351D6 = 1;
  }
  v2 = M_GrahamVR_Networking_GrahamVRATM_Pack___TypeInfo;
  *(_DWORD *)(a1 + 80) = 1066192077;
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 4);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  *(_QWORD *)(a1 + 104) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_TMPro_TMP_Text___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 104);
  *(_DWORD *)(a1 + 128) = 1036831949;
  *(_OWORD *)(a1 + 184) = unk_1130A60;
  *(_OWORD *)(a1 + 200) = unk_1134EB0;
  *(_OWORD *)(a1 + 216) = unk_1132290;
  *(_DWORD *)(a1 + 244) = -1;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Networking.GrahamVRATM :: private void <FetchPrices>b__48_0(Message<ProductList> msg)
// RVA 0x30C67F4-0x30C6B80
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___FetchPrices_b__48_0(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        _QWORD *a9,
        __int64 **a10,
        __int64 a11,
        _QWORD *a12)
{
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x8
  __int64 v19; // x9
  int *v20; // x10
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x9
  int *v25; // x10
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x24
  __int64 v29; // x8
  unsigned __int64 v30; // x25
  __int64 v31; // x21
  __int64 **v32; // x8
  __int64 *v33; // x21
  __int64 v34; // x8
  __int64 v35; // x9
  int *v36; // x10
  __int64 v37; // x0
  __int64 v39; // x0
  __int64 v40; // x20
  int v41; // w1
  __int64 v42; // x0
  __int64 v43; // x0

  if ( (unk_6E351D7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_DeserializableList_Product__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_IEnumerator_Product__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_ATM__Prices__);
    unk_6E351D7 = 1;
  }
  a12 = nullptr;
  if ( a2 != nullptr )
  {
    if ( (((__int64 (__fastcall *)(_QWORD *, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) != 0 )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a2 + 1320LL))(a2, *(_QWORD *)(*a2 + 1328LL));
      if ( v14 != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
          StringLiteral__Graham_ATM__Prices__,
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
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD))DeserializableList_object___GetEnumerator)(
                v15,
                M_Method_DeserializableList_Product__GetEnumerator__);
        a12 = (_QWORD *)v16;
        a9 = nullptr;
        a10 = &a12;
        if ( v16 == 0 )
        {
LABEL_36:
          ((void (*)(void))unk_2D83BE0)();
LABEL_37:
          a2 = nullptr;
          v32 = &a12;
          goto LABEL_38;
        }
        v17 = v16;
        while ( 1 )
        {
          v18 = *(_QWORD *)v17;
          v19 = *(unsigned __int16 *)(*(_QWORD *)v17 + 302LL);
          if ( *(_WORD *)(*(_QWORD *)v17 + 302LL) != 0 )
          {
            v20 = (int *)(*(_QWORD *)(v18 + 176) + 8LL);
            while ( *((_QWORD *)v20 - 1) != M_System_Collections_IEnumerator_TypeInfo )
            {
              --v19;
              v20 += 4;
              if ( v19 == 0 )
                goto LABEL_16;
            }
            v21 = v18 + 16LL * *v20 + 312;
          }
          else
          {
LABEL_16:
            v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                    v17,
                    M_System_Collections_IEnumerator_TypeInfo,
                    0);
          }
          v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))v21)(v17, *(_QWORD *)(v21 + 8));
          if ( (v22 & 1) == 0 )
            goto LABEL_37;
          a2 = a12;
          if ( a12 == nullptr )
            goto LABEL_50;
          v23 = *a12;
          v24 = *(unsigned __int16 *)(*a12 + 302LL);
          if ( *(_WORD *)(*a12 + 302LL) != 0 )
          {
            v25 = (int *)(*(_QWORD *)(v23 + 176) + 8LL);
            while ( *((_QWORD *)v25 - 1) != M_System_Collections_Generic_IEnumerator_Product__TypeInfo )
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
            v26 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))unk_2DBCD4C)(
                    a12,
                    M_System_Collections_Generic_IEnumerator_Product__TypeInfo,
                    0);
          }
          v27 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))v26)(a2, *(_QWORD *)(v26 + 8));
          v28 = *(_QWORD *)(a1 + 96);
          if ( v28 == 0 )
            goto LABEL_51;
          v29 = *(_QWORD *)(v28 + 24);
          if ( (int)v29 >= 1 )
            break;
LABEL_35:
          v17 = (__int64)a12;
          if ( a12 == nullptr )
            goto LABEL_36;
        }
        a2 = (_QWORD *)v27;
        v30 = 0;
        while ( v30 < (unsigned int)v29 )
        {
          v31 = *(_QWORD *)(v28 + 32 + 8 * v30);
          if ( v31 != 0 )
          {
            if ( a2 == nullptr )
              goto LABEL_49;
            if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(
                    *(_QWORD *)(v31 + 16),
                    a2[11],
                    0)
                & 1) != 0 )
            {
              *(_QWORD *)(v31 + 88) = a2[6];
              ((void (__fastcall *)(__int64))unk_2D838E4)(v31 + 88);
            }
          }
          LODWORD(v29) = *(_DWORD *)(v28 + 24);
          if ( (__int64)++v30 >= (int)v29 )
            goto LABEL_35;
        }
        ((void (*)(void))unk_2D83BE8)();
LABEL_49:
        v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_50:
        v27 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v22);
LABEL_51:
        ((void (__fastcall *)(__int64))unk_2D83BE0)(v27);
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  while ( 1 )
  {
    v39 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(a2);
    v40 = v39;
    if ( v41 != 1 )
      break;
    a2 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v39);
    a9 = a2;
    ((void (*)(void))__cxa_end_catch)();
    v32 = a10;
LABEL_38:
    v33 = *v32;
    if ( *v32 != nullptr )
    {
      v34 = *v33;
      v35 = *(unsigned __int16 *)(*v33 + 302);
      if ( *(_WORD *)(*v33 + 302) != 0 )
      {
        v36 = (int *)(*(_QWORD *)(v34 + 176) + 8LL);
        while ( *((_QWORD *)v36 - 1) != M_System_IDisposable_TypeInfo )
        {
          --v35;
          v36 += 4;
          if ( v35 == 0 )
            goto LABEL_43;
        }
        v37 = v34 + 16LL * *v36 + 312;
      }
      else
      {
LABEL_43:
        v37 = ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD))unk_2DBCD4C)(v33, M_System_IDisposable_TypeInfo, 0);
      }
      (*(void (__fastcall **)(__int64 *, _QWORD))v37)(v33, *(_QWORD *)(v37 + 8));
    }
    if ( a2 == nullptr )
      return GrahamVR_Networking_GrahamVRATM__DrawPacks(a1);
  }
  ((void (__fastcall *)(_QWORD **))unk_296A10C)(&a9);
  v42 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v40);
  v43 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v42);
  return GrahamVR_Networking_GrahamVRATM_Pack___ctor(v43);
}


// ===== GrahamVRATM.Pack :: public void .ctor()
// RVA 0x30C6B80-0x30C6B88
void GrahamVR_Networking_GrahamVRATM_Pack___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRATM.<> :: private static void .cctor()
// RVA 0x30C6B88-0x30C6BF0
void GrahamVR_Networking_GrahamVRATM___c___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E351D8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo);
    unk_6E351D8 = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v0, 0);
  **(_QWORD **)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRATM.<> :: public void .ctor()
// RVA 0x30C6BF0-0x30C6BF8
void GrahamVR_Networking_GrahamVRATM___c___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRATM.<> :: internal AudioSource <Press>b__38_0(GrahamVRIAPSounds x)
// RVA 0x30C6BF8-0x30C6C0C
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c___Press_b__38_0(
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
    return *(_QWORD *)(a2 + 32);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRATM___c___Press_b__38_1(v11);
}


// ===== GrahamVRATM.<> :: internal AudioSource <Press>b__38_1(GrahamVRIAPSounds x)
// RVA 0x30C6C0C-0x30C6C20
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c___Press_b__38_1(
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
  return GrahamVR_Networking_GrahamVRATM___c___Press_b__38_2(v11);
}


// ===== GrahamVRATM.<> :: internal AudioSource <Press>b__38_2(GrahamVRIAPSounds x)
// RVA 0x30C6C20-0x30C6C34
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c___Press_b__38_2(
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
    return *(_QWORD *)(a2 + 32);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRATM___c___Press_b__38_3(v11);
}


// ===== GrahamVRATM.<> :: internal AudioSource <Press>b__38_3(GrahamVRIAPSounds x)
// RVA 0x30C6C34-0x30C6C48
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c___Press_b__38_3(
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
  return GrahamVR_Networking_GrahamVRATM___c___Buy_b__39_0(v11);
}


// ===== GrahamVRATM.<> :: internal AudioSource <Buy>b__39_0(GrahamVRIAPSounds x)
// RVA 0x30C6C48-0x30C6C5C
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c___Buy_b__39_0(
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
  return GrahamVR_Networking_GrahamVRATM___c___BuyFlow_b__43_0(v11);
}


// ===== GrahamVRATM.<> :: internal AudioSource <BuyFlow>b__43_0(GrahamVRIAPSounds x)
// RVA 0x30C6C5C-0x30C6C70
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c___BuyFlow_b__43_0(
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
    return *(_QWORD *)(a2 + 32);
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRATM___c___Done_b__44_0(v11);
}


// ===== GrahamVRATM.<> :: internal AudioSource <Done>b__44_0(GrahamVRIAPSounds x)
// RVA 0x30C6C70-0x30C6C84
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c___Done_b__44_0(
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
  return GrahamVR_Networking_GrahamVRATM___c___Fail_b__46_0(v11);
}


// ===== GrahamVRATM.<> :: internal AudioSource <Fail>b__46_0(GrahamVRIAPSounds x)
// RVA 0x30C6C84-0x30C6C98
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c___Fail_b__46_0(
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
  return GrahamVR_Networking_GrahamVRATM___c__DisplayClass36_0___Start_b__0(v11);
}


// ===== GrahamVRATM.<> :: internal void <Start>b__0()
// RVA 0x30C6C98-0x30C6CB4
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c__DisplayClass36_0___Start_b__0(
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
    return GrahamVR_Networking_GrahamVRATM__Press(*(_QWORD *)(a1 + 24), *(_DWORD *)(a1 + 16));
  *(&a9 - 2) = v9;
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0___ctor(v11);
}


// ===== GrahamVRATM.<> :: public void .ctor()
// RVA 0x30C6CB4-0x30C6CBC
void GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVRATM.<> :: internal void <BuyFlow>b__1(Message<Purchase> msg)
// RVA 0x30C6CBC-0x30C6DBC
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0___BuyFlow_b__1(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0

  if ( (unk_6E351D9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Graham_ATM__Checkout__);
    unk_6E351D9 = 1;
  }
  **(_BYTE **)(M_GrahamVR_Networking_GrahamVRATM_TypeInfo + 184LL) = 0;
  if ( a2 != 0 )
  {
    *(_BYTE *)(a1 + 16) = (((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0) & 1) == 0;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))Oculus_Platform_Message__get_IsError)(a2, 0);
    if ( (result & 1) == 0 )
    {
LABEL_9:
      *(_BYTE *)(a1 + 17) = 1;
      return result;
    }
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 1320LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 1328LL));
    if ( v5 != 0 )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__Concat_3)(
             StringLiteral__Graham_ATM__Checkout__,
             *(_QWORD *)(v5 + 24),
             0);
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Debug__LogWarning)(v6, 0);
      goto LABEL_9;
    }
  }
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0___BuyFlow_b__2(v7);
}


// ===== GrahamVRATM.<> :: internal void <BuyFlow>b__2(int g)
// RVA 0x30C6DBC-0x30C6DCC
__int64 __fastcall GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0___BuyFlow_b__2(__int64 result, int a2)
{
  *(_DWORD *)(result + 20) = a2;
  *(_BYTE *)(result + 17) = 1;
  return result;
}


// ===== GrahamVRATM.<BuyFlow> :: private void System.IDisposable.Dispose()
// RVA 0x30C6DCC-0x30C6DD0
void GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRATM.<BuyFlow> :: private bool MoveNext()
// RVA 0x30C6DD0-0x30C75F4
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43__MoveNext(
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
  __int64 v10; // x19
  int v11; // w8
  __int64 v12; // x20
  __int64 v13; // x22
  __int64 v14; // x21
  __int64 *v15; // x8
  __int64 v16; // x22
  __int64 v17; // x23
  __int64 v18; // x0
  __int64 v19; // x22
  __int64 v20; // x22
  __int64 v21; // x1
  __int64 v22; // x2
  __int64 v23; // x3
  __int64 v24; // x4
  __int64 v25; // x5
  __int64 v26; // x6
  __int64 v27; // x7
  __int64 v28; // x8
  __int64 v29; // x22
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x0
  __int64 v33; // x23
  __int64 v34; // x21
  __int64 v35; // x22
  __int64 v36; // x8
  __int64 v37; // x19
  __int64 v39; // x1
  __int64 v40; // x2
  __int64 v41; // x3
  __int64 v42; // x4
  __int64 v43; // x5
  __int64 v44; // x6
  __int64 v45; // x7
  __int64 v46; // x8
  __int64 v47; // x0
  __int64 v48; // x19
  __int64 v49; // x0
  __int64 v50; // x2
  __int64 v51; // x3
  __int64 v52; // x1
  __int64 v53; // x21
  __int64 v54; // x21
  __int64 v55; // x22
  __int64 v56; // x8
  __int64 v57; // x19
  __int64 v58; // x1
  __int64 v59; // x2
  __int64 v60; // x3
  __int64 v61; // x4
  __int64 v62; // x5
  __int64 v63; // x6
  __int64 v64; // x7
  __int64 v65; // x8
  __int64 v66; // x0
  __int64 v67; // x19
  int v68; // w21
  __int64 v69; // x1
  __int64 v70; // x2
  __int64 v71; // x3
  __int64 v72; // x4
  __int64 v73; // x5
  __int64 v74; // x6
  __int64 v75; // x7
  __int64 v76; // x8
  __int64 v77; // x0
  __int64 v78; // x19
  __int64 v79; // x0

  v10 = a1;
  if ( (unk_6E351DA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Message_Callback_Purchase__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Nullable_Vector3___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Oculus_Platform_Request_Purchase__OnComplete__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__BuyFlow_b__43_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0__BuyFlow_b__1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0__BuyFlow_b__2__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_OPENING_CHECKOUT___);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PURCHASE_CANCELLED);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Meta_isn_t_ready_yet_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PURCHASE_PENDING);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD_arrives_on_your_next_login_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_META_ISN_T_READY);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_PAID__YOUR_GOLD_ARRIVES_ON_YOUR_NEXT_LOGIN);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_CHECKING_PURCHASE___);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Paid__Your_);
    unk_6E351DA = 1;
  }
  v11 = *(_DWORD *)(v10 + 16);
  v12 = *(_QWORD *)(v10 + 32);
  switch ( v11 )
  {
    case 2:
      *(_DWORD *)(v10 + 16) = -1;
LABEL_63:
      v56 = *(_QWORD *)(v10 + 48);
      if ( v56 != 0 )
      {
        if ( *(_BYTE *)(v56 + 17) != 0 )
          goto LABEL_73;
        if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(v10 + 56) )
        {
          *(_QWORD *)(v10 + 24) = 0;
          v57 = v10 + 24;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v57, 0);
          *(_DWORD *)(v57 - 8) = 2;
          return 1;
        }
        v56 = *(_QWORD *)(v10 + 48);
        if ( v56 != 0 )
        {
LABEL_73:
          v68 = *(_DWORD *)(v56 + 20);
          if ( v68 < 1 )
          {
            if ( v12 != 0 )
            {
              a1 = GrahamVR_Networking_GrahamVRATM__Fail(v12, StringLiteral_PAID__YOUR_GOLD_ARRIVES_ON_YOUR_NEXT_LOGIN);
              v76 = *(_QWORD *)(v10 + 40);
              if ( v76 != 0 )
              {
                v77 = GrahamVR_Networking_GrahamVRATM__N(*(unsigned int *)(v76 + 24), v69, v70, v71, v72, v73, v74, v75);
                v78 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
                        StringLiteral_Paid__Your_,
                        v77,
                        StringLiteral__GD_arrives_on_your_next_login_,
                        0);
                a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
                if ( a1 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
                  a9 = 0;
                  a10 = 0;
                  ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
                    &a9,
                    M_Method_System_Nullable_Vector3___ctor__);
                  GrahamVR_GrahamVRPurchaseNotice__Show(StringLiteral_PURCHASE_PENDING, v78, 2u, a9, a10);
                  return 0;
                }
              }
            }
          }
          else
          {
            if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( byte_6E346A5[533] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
              byte_6E346A5[533] = 1;
            }
            a1 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
            if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              a1 = M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo;
            }
            if ( v12 != 0 )
            {
              GrahamVR_Networking_GrahamVRATM__Done(
                v12,
                (unsigned int)v68,
                *(unsigned int *)(*(_QWORD *)(a1 + 184) + 56LL),
                a4,
                a5,
                a6,
                a7,
                a8);
              return 0;
            }
          }
        }
      }
LABEL_88:
      v79 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
      return GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43__System_Collections_Generic_IEnumerator_System_Object__get_Current(v79);
    case 1:
      *(_DWORD *)(v10 + 16) = -1;
      goto LABEL_42;
    case 0:
      *(_DWORD *)(v10 + 16) = -1;
      v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v13, 0);
      *(_QWORD *)(v10 + 48) = v13;
      v14 = v10 + 48;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 48, v13);
      a1 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        a1 = M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo;
      }
      v15 = *(__int64 **)(a1 + 184);
      v16 = v15[6];
      if ( v16 == 0 )
      {
        if ( *(_DWORD *)(a1 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v15 = *(__int64 **)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
        }
        v17 = *v15;
        v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_GrahamVRIAPSounds__AudioSource__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Func_object__object____ctor)(
          v16,
          v17,
          M_Method_GrahamVR_Networking_GrahamVRATM___c__BuyFlow_b__43_0__,
          0);
        v18 = *(_QWORD *)(M_GrahamVR_Networking_GrahamVRATM___c_TypeInfo + 184LL);
        *(_QWORD *)(v18 + 48) = v16;
        a1 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v18 + 48, v16);
      }
      if ( v12 == 0 )
        goto LABEL_88;
      GrahamVR_Networking_GrahamVRATM__Sound(v12, v16);
      GrahamVR_Networking_GrahamVRATM__Show(v12, 2);
      v19 = *(_QWORD *)(v12 + 136);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0) & 1) != 0 )
      {
        a1 = *(_QWORD *)(v12 + 136);
        if ( a1 == 0 )
          goto LABEL_88;
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 1368LL))(
          a1,
          StringLiteral_OPENING_CHECKOUT___,
          *(_QWORD *)(*(_QWORD *)a1 + 1376LL));
      }
      v20 = *(_QWORD *)(v12 + 144);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0);
      if ( (a1 & 1) != 0 )
      {
        v28 = *(_QWORD *)(v10 + 40);
        if ( v28 == 0 )
          goto LABEL_88;
        v29 = *(_QWORD *)(v12 + 144);
        v30 = GrahamVR_Networking_GrahamVRATM__N(*(unsigned int *)(v28 + 24), v21, v22, v23, v24, v25, v26, v27);
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v30, StringLiteral__GD, 0);
        if ( v29 == 0 )
          goto LABEL_88;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v29 + 1368LL))(
          v29,
          a1,
          *(_QWORD *)(*(_QWORD *)v29 + 1376LL));
      }
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[533] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo);
        byte_6E346A5[533] = 1;
      }
      if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( byte_6E346A5[321] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Oculus_Platform_Core_TypeInfo);
        byte_6E346A5[321] = 1;
      }
      a1 = M_Oculus_Platform_Core_TypeInfo;
      if ( *(_DWORD *)(M_Oculus_Platform_Core_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        a1 = M_Oculus_Platform_Core_TypeInfo;
      }
      if ( **(_BYTE **)(a1 + 184) == 0 )
      {
        a1 = GrahamVR_Networking_GrahamVRATM__Fail(v12, StringLiteral_META_ISN_T_READY);
        v46 = *(_QWORD *)(v10 + 40);
        if ( v46 == 0 )
          goto LABEL_88;
        v47 = GrahamVR_Networking_GrahamVRATM__N(*(unsigned int *)(v46 + 24), v39, v40, v41, v42, v43, v44, v45);
        v48 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v47, StringLiteral__GD, 0);
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
        if ( a1 == 0 )
          goto LABEL_88;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
        a9 = 0;
        a10 = 0;
        ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
          &a9,
          M_Method_System_Nullable_Vector3___ctor__);
        v49 = v48;
        v50 = a9;
        v51 = a10;
        v52 = StringLiteral_Meta_isn_t_ready_yet_;
LABEL_71:
        GrahamVR_GrahamVRPurchaseNotice__Failed(v49, v52, v50, v51);
        return 0;
      }
      if ( *(_QWORD *)v14 == 0 )
        goto LABEL_88;
      *(_WORD *)(*(_QWORD *)v14 + 16LL) = 0;
      **(_BYTE **)(M_GrahamVR_Networking_GrahamVRATM_TypeInfo + 184LL) = 1;
      v31 = *(_QWORD *)(v10 + 40);
      if ( v31 == 0 )
        goto LABEL_88;
      v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD))Oculus_Platform_IAP__LaunchCheckoutFlow)(*(_QWORD *)(v31 + 16), 0);
      v33 = *(_QWORD *)v14;
      v34 = v32;
      v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Oculus_Platform_Message_Callback_Purchase__TypeInfo);
      a1 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))Oculus_Platform_Message_Callback_object____ctor)(
             v35,
             v33,
             M_Method_GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0__BuyFlow_b__1__,
             0);
      if ( v34 == 0 )
        goto LABEL_88;
      ((void (__fastcall *)(__int64, __int64, _QWORD))Oculus_Platform_Request_object___OnComplete)(
        v34,
        v35,
        M_Method_Oculus_Platform_Request_Purchase__OnComplete__);
      *(float *)(v10 + 56) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 600.0;
LABEL_42:
      v36 = *(_QWORD *)(v10 + 48);
      if ( v36 == 0 )
        goto LABEL_88;
      if ( *(_BYTE *)(v36 + 17) != 0 )
      {
        **(_BYTE **)(M_GrahamVR_Networking_GrahamVRATM_TypeInfo + 184LL) = 0;
      }
      else
      {
        if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < *(float *)(v10 + 56) )
        {
          *(_QWORD *)(v10 + 24) = 0;
          v37 = v10 + 24;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v37, 0);
          *(_DWORD *)(v37 - 8) = 1;
          return 1;
        }
        v36 = *(_QWORD *)(v10 + 48);
        **(_BYTE **)(M_GrahamVR_Networking_GrahamVRATM_TypeInfo + 184LL) = 0;
        if ( v36 == 0 )
          goto LABEL_88;
      }
      if ( *(_BYTE *)(v36 + 16) != 0 )
      {
        if ( v12 == 0 )
          goto LABEL_88;
        v53 = *(_QWORD *)(v12 + 136);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v53, 0);
        if ( (a1 & 1) != 0 )
        {
          a1 = *(_QWORD *)(v12 + 136);
          if ( a1 == 0 )
            goto LABEL_88;
          a1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a1 + 1368LL))(
                 a1,
                 StringLiteral_CHECKING_PURCHASE___,
                 *(_QWORD *)(*(_QWORD *)a1 + 1376LL));
        }
        v54 = *(_QWORD *)(v10 + 48);
        if ( v54 == 0 )
          goto LABEL_88;
        *(_BYTE *)(v54 + 17) = 0;
        *(_DWORD *)(v54 + 20) = 0;
        v55 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_int__TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_int____ctor)(
          v55,
          v54,
          M_Method_GrahamVR_Networking_GrahamVRATM___c__DisplayClass43_0__BuyFlow_b__2__,
          0);
        if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRPlayFab_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        GrahamVR_Networking_GrahamVRPlayFab__RedeemGoldPacks(v55, 0);
        *(float *)(v10 + 56) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(v12 + 196);
        goto LABEL_63;
      }
      if ( v12 == 0 )
        goto LABEL_88;
      a1 = GrahamVR_Networking_GrahamVRATM__Fail(v12, StringLiteral_PURCHASE_CANCELLED);
      v65 = *(_QWORD *)(v10 + 40);
      if ( v65 == 0 )
        goto LABEL_88;
      v66 = GrahamVR_Networking_GrahamVRATM__N(*(unsigned int *)(v65 + 24), v58, v59, v60, v61, v62, v63, v64);
      v67 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v66, StringLiteral__GD, 0);
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v12, 0);
      if ( a1 == 0 )
        goto LABEL_88;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
      a9 = 0;
      a10 = 0;
      ((void (__fastcall *)(__int64 *, _QWORD))System_Nullable_Vector3____ctor)(
        &a9,
        M_Method_System_Nullable_Vector3___ctor__);
      v50 = a9;
      v51 = a10;
      v49 = v67;
      v52 = 0;
      goto LABEL_71;
    default:
      break;
  }
  return 0;
}


// ===== GrahamVRATM.<BuyFlow> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30C75F4-0x30C75FC
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRATM.<BuyFlow> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30C75FC-0x30C7634
__int64 GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRATM.<BuyFlow> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30C7634-0x30C763C
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__BuyFlow_d__43__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRATM.<CountUp> :: private void System.IDisposable.Dispose()
// RVA 0x30C763C-0x30C7640
void GrahamVR_Networking_GrahamVRATM__CountUp_d__45__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRATM.<CountUp> :: private bool MoveNext()
// RVA 0x30C7640-0x30C7A94
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__CountUp_d__45__MoveNext(
        __int64 a1,
        double a2,
        double a3,
        double a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        double a10,
        double a11)
{
  __int64 v10; // x19
  int v11; // w8
  __int64 v12; // x21
  float v13; // s8
  long double v14; // q0
  long double v15; // q1
  float v16; // s0
  bool v17; // nf
  float v18; // s0
  float v19; // s8
  __int64 v20; // x20
  float v21; // s8
  __int64 v22; // x20
  float v23; // s9
  float v24; // s9
  double v25; // d8
  __int64 v26; // x1
  __int64 v27; // x2
  __int64 v28; // x3
  __int64 v29; // x4
  __int64 v30; // x5
  __int64 v31; // x6
  __int64 v32; // x7
  double v33; // d0
  double v34; // d0
  double v35; // d1
  __int64 v36; // x20
  __int64 v37; // x1
  __int64 v38; // x2
  __int64 v39; // x3
  __int64 v40; // x4
  __int64 v41; // x5
  __int64 v42; // x6
  __int64 v43; // x7
  __int64 v44; // x20
  __int64 v45; // x0
  __int64 v46; // x20
  __int64 v47; // x20
  __int64 v48; // x1
  __int64 v49; // x2
  __int64 v50; // x3
  __int64 v51; // x4
  __int64 v52; // x5
  __int64 v53; // x6
  __int64 v54; // x7
  __int64 v55; // x20
  __int64 v56; // x0
  double v58; // d1
  __int64 v59; // x0
  __int64 v60; // x0
  long double v61; // q0
  __int64 v62; // x20
  float v63; // s0
  float v64; // s1
  float *v65; // x21
  float v66; // s9
  float v67; // s1
  long double v68; // q0
  __int64 v69; // x19
  __int64 v70; // x0

  v10 = a1;
  if ( (unk_6E351DB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__GD);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___41);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_NEW_BALANCE__);
    unk_6E351DB = 1;
  }
  v11 = *(_DWORD *)(v10 + 16);
  v12 = *(_QWORD *)(v10 + 32);
  if ( v11 != 1 )
  {
    if ( v11 == 0 )
    {
      v13 = 0.0;
      *(_DWORD *)(v10 + 48) = 0;
      *(_DWORD *)(v10 + 16) = -1;
      goto LABEL_7;
    }
    return 0;
  }
  v13 = *(float *)(v10 + 48);
  *(_DWORD *)(v10 + 16) = -1;
  if ( v13 >= 1.0 )
  {
    if ( v12 == 0 )
      goto LABEL_62;
    v36 = *(_QWORD *)(v12 + 152);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v36, 0) & 1) != 0 )
    {
      v44 = *(_QWORD *)(v12 + 152);
      v45 = GrahamVR_Networking_GrahamVRATM__N(*(unsigned int *)(v10 + 40), v37, v38, v39, v40, v41, v42, v43);
      a1 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
             StringLiteral___41,
             v45,
             StringLiteral__GD,
             0);
      if ( v44 == 0 )
        goto LABEL_62;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v44 + 1368LL))(
        v44,
        a1,
        *(_QWORD *)(*(_QWORD *)v44 + 1376LL));
      a1 = *(_QWORD *)(v12 + 152);
      if ( a1 == 0 )
        goto LABEL_62;
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_transform)(a1, 0);
      v46 = a1;
      if ( unk_6E34639 == 0 )
      {
        a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( v46 == 0 )
        goto LABEL_62;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v46,
        0,
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 12LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 16LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 20LL));
    }
    v47 = *(_QWORD *)(v12 + 160);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v47, 0) & 1) != 0 )
    {
      v55 = *(_QWORD *)(v12 + 160);
      v56 = GrahamVR_Networking_GrahamVRATM__N(*(unsigned int *)(v10 + 44), v48, v49, v50, v51, v52, v53, v54);
      a1 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
             StringLiteral_NEW_BALANCE__,
             v56,
             StringLiteral__GD,
             0);
      if ( v55 == 0 )
        goto LABEL_62;
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v55 + 1368LL))(
        v55,
        a1,
        *(_QWORD *)(*(_QWORD *)v55 + 1376LL));
    }
    return 0;
  }
LABEL_7:
  *(float *)&v14 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) / 1.4;
  *(float *)&v15 = v13 + *(float *)&v14;
  *(float *)(v10 + 48) = v13 + *(float *)&v14;
  if ( (float)(v13 + *(float *)&v14) <= 1.0 )
    v16 = v13 + *(float *)&v14;
  else
    v16 = 1.0;
  v17 = *(float *)&v15 < 0.0;
  LODWORD(v15) = 3.0;
  *(float *)&v14 = 1.0 - v16;
  if ( v17 )
    *(float *)&v14 = 1.0;
  a1 = ((__int64 (__fastcall *)(long double, long double))powf)(v14, v15);
  if ( v12 == 0 )
    goto LABEL_62;
  v19 = v18;
  v20 = *(_QWORD *)(v12 + 152);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) == 0 )
    goto LABEL_61;
  v21 = 1.0 - v19;
  v22 = *(_QWORD *)(v12 + 152);
  v23 = (float)*(int *)(v10 + 40);
  if ( byte_6E346A5[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E346A5[0] = 1;
  }
  v24 = v21 * v23;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v25 = v24;
  ((void (__fastcall *)(double *, double))modf)(&a11, v24);
  if ( v24 >= 0.0 )
  {
    if ( v33 != 0.5 )
    {
      v34 = floor(v25 + 0.5);
      goto LABEL_46;
    }
    v35 = 1.0;
    v34 = a11;
  }
  else
  {
    if ( v33 != -0.5 )
    {
      v34 = ceil(v25 + -0.5);
      goto LABEL_46;
    }
    v34 = a11;
    v35 = -1.0;
  }
  v58 = v34 + v35;
  if ( ((__int64)v34 & 1) != 0 )
    v34 = v58;
LABEL_46:
  if ( v34 == INFINITY )
    v59 = 0x80000000LL;
  else
    v59 = (unsigned int)(int)v34;
  v60 = GrahamVR_Networking_GrahamVRATM__N(v59, v26, v27, v28, v29, v30, v31, v32);
  a1 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))System_String__Concat_4)(
         StringLiteral___41,
         v60,
         StringLiteral__GD,
         0);
  if ( v22 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v22 + 1368LL))(
      v22,
      a1,
      *(_QWORD *)(*(_QWORD *)v22 + 1376LL));
    a1 = *(_QWORD *)(v12 + 152);
    if ( a1 != 0 )
    {
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))TMPro_TMP_Text__get_transform)(a1, 0);
      v62 = a1;
      if ( unk_6E34639 == 0 )
      {
        a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E34639 = 1;
      }
      if ( v62 != 0 )
      {
        v63 = *(float *)(v10 + 48);
        if ( v63 <= 1.0 )
          v64 = *(float *)(v10 + 48);
        else
          v64 = 1.0;
        v65 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v66 = v65[5];
        v67 = v64 * 3.1416;
        if ( v63 >= 0.0 )
          *(float *)&v61 = v67;
        else
          *(float *)&v61 = 0.0;
        v68 = ((long double (__fastcall *)(long double))sinf)(v61);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v62,
          0,
          v65[3] * (float)((float)(*(float *)&v68 * 0.12) + 1.0),
          v65[4] * (float)((float)(*(float *)&v68 * 0.12) + 1.0),
          v66 * (float)((float)(*(float *)&v68 * 0.12) + 1.0));
LABEL_61:
        *(_QWORD *)(v10 + 24) = 0;
        v69 = v10 + 24;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v69, 0);
        *(_DWORD *)(v69 - 8) = 1;
        return 1;
      }
    }
  }
LABEL_62:
  v70 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return GrahamVR_Networking_GrahamVRATM__CountUp_d__45__System_Collections_Generic_IEnumerator_System_Object__get_Current(v70);
}


// ===== GrahamVRATM.<CountUp> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x30C7A94-0x30C7A9C
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__CountUp_d__45__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRATM.<CountUp> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x30C7A9C-0x30C7AD4
__int64 GrahamVR_Networking_GrahamVRATM__CountUp_d__45__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_Networking_GrahamVRATM__CountUp_d__45_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_Networking_GrahamVRATM__CountUp_d__45__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRATM.<CountUp> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30C7AD4-0x30C7ADC
__int64 __fastcall GrahamVR_Networking_GrahamVRATM__CountUp_d__45__System_Collections_IEnumerator_get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


