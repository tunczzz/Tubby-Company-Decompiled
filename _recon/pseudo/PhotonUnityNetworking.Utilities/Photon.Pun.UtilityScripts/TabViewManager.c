// ===== Photon.Pun.UtilityScripts.TabViewManager :: private void Start()
// RVA 0x56BE3C8-0x56BE600
__int64 __fastcall Photon_Pun_UtilityScripts_TabViewManager__Start(_QWORD *a1)
{
  __int64 v2; // x21
  __int64 *v3; // x20
  __int64 result; // x0
  __int64 v5; // x24
  unsigned __int64 v6; // x25
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 v11; // x1
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x22
  __int64 v15; // x23
  __int64 v16; // x0

  if ( (unk_6E3FB73 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Toggle__TabViewManager_Tab___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Toggle__TabViewManager_Tab__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Toggle__TabViewManager_Tab__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0__Start_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    unk_6E3FB73 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Toggle__TabViewManager_Tab__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__object____ctor)(
    v2,
    M_Method_System_Collections_Generic_Dictionary_Toggle__TabViewManager_Tab___ctor__);
  a1[8] = v2;
  v3 = a1 + 8;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 8, v2);
  v5 = a1[5];
  if ( v5 != 0 )
  {
    if ( *(int *)(v5 + 24) < 1 )
      return result;
    v6 = 0;
    while ( 1 )
    {
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v7, 0);
      if ( v7 == 0 )
        break;
      *(_QWORD *)(v7 + 24) = a1;
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD *))unk_2D838E4)(v7 + 24, a1);
      if ( v6 >= *(unsigned int *)(v5 + 24) )
        goto LABEL_24;
      *(_QWORD *)(v7 + 16) = *(_QWORD *)(v5 + 32 + 8 * v6);
      v9 = v7 + 16;
      result = ((__int64 (__fastcall *)(__int64))unk_2D838E4)(v7 + 16);
      if ( *(_QWORD *)(v7 + 16) == 0 )
        break;
      result = *v3;
      if ( *v3 == 0 )
        break;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__object___set_Item)(
                 result,
                 *(_QWORD *)(*(_QWORD *)(v7 + 16) + 24LL),
                 *(_QWORD *)(v7 + 16),
                 M_Method_System_Collections_Generic_Dictionary_Toggle__TabViewManager_Tab__set_Item__);
      if ( *(_QWORD *)v9 == 0 )
        break;
      result = *(_QWORD *)(*(_QWORD *)v9 + 32LL);
      if ( result == 0 )
        break;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(result, 0);
      if ( *(_QWORD *)v9 == 0 )
        break;
      v10 = *(_QWORD *)(*(_QWORD *)v9 + 24LL);
      if ( v10 == 0 )
        break;
      if ( result == 0 )
        break;
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                 result,
                 *(unsigned __int8 *)(v10 + 288),
                 0);
      v11 = *(_QWORD *)v9;
      if ( *(_QWORD *)v9 == 0 )
        break;
      v12 = *(_QWORD *)(v11 + 24);
      if ( v12 == 0 )
        break;
      if ( *(_BYTE *)(v12 + 288) != 0 )
      {
        a1[7] = v11;
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 7);
        v11 = *(_QWORD *)v9;
        if ( *(_QWORD *)v9 == 0 )
          break;
      }
      v13 = *(_QWORD *)(v11 + 24);
      if ( v13 == 0 )
        break;
      v14 = *(_QWORD *)(v13 + 280);
      v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
                 v15,
                 v7,
                 M_Method_Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0__Start_b__0__,
                 0);
      if ( v14 == 0 )
        break;
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent_bool___AddListener)(
                 v14,
                 v15,
                 M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
      if ( (__int64)++v6 >= *(int *)(v5 + 24) )
        return result;
    }
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_24:
  v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v8);
  return Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0___ctor(v16);
}


// ===== TabViewManager.<> :: public void .ctor()
// RVA 0x56BE600-0x56BE608
void Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== Photon.Pun.UtilityScripts.TabViewManager :: public void SelectTab(string id)
// RVA 0x56BE608-0x56BE6A0
__int64 __fastcall Photon_Pun_UtilityScripts_TabViewManager__SelectTab(__int64 result, __int64 a2)
{
  __int64 v2; // x20
  int v3; // w8
  __int64 v5; // x21
  __int64 v6; // x23
  __int64 v7; // x0

  v2 = *(_QWORD *)(result + 40);
  if ( v2 == 0 )
  {
LABEL_10:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_11:
    v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return Photon_Pun_UtilityScripts_TabViewManager__OnTabSelected(v7);
  }
  v3 = *(_DWORD *)(v2 + 24);
  if ( v3 >= 1 )
  {
    v5 = 0;
    while ( (unsigned int)v5 < v3 )
    {
      v6 = *(_QWORD *)(v2 + 32 + 8 * v5);
      if ( v6 == 0 )
        goto LABEL_10;
      result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__op_Equality)(
                 *(_QWORD *)(v6 + 16),
                 a2,
                 0);
      if ( (result & 1) != 0 )
      {
        if ( *(_QWORD *)(v6 + 24) != 0 )
          JUMPOUT(0x65DD374);
        goto LABEL_10;
      }
      v3 = *(_DWORD *)(v2 + 24);
      if ( (int)++v5 >= v3 )
        return result;
    }
    goto LABEL_11;
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.TabViewManager :: private void OnTabSelected(TabViewManager.Tab tab)
// RVA 0x56BE6A0-0x56BE7C0
__int64 __fastcall Photon_Pun_UtilityScripts_TabViewManager__OnTabSelected(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 *v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E3FB74 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Toggle__TabViewManager_Tab__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Linq_Enumerable_FirstOrDefault_Toggle___);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string__Invoke__);
    unk_6E3FB74 = 1;
  }
  v3 = a1 + 7;
  v2 = a1[7];
  if ( v2 != 0 )
  {
    v4 = *(_QWORD *)(v2 + 32);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v5, 0, 0);
        v6 = a1[4];
        if ( v6 != 0 )
        {
          v7 = a1[8];
          v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_ToggleGroup__ActiveToggles)(v6, 0);
          v9 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Linq_Enumerable__FirstOrDefault_object_)(
                 v8,
                 M_Method_System_Linq_Enumerable_FirstOrDefault_Toggle___);
          if ( v7 != 0 )
          {
            v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___get_Item)(
                    v7,
                    v9,
                    M_Method_System_Collections_Generic_Dictionary_Toggle__TabViewManager_Tab__get_Item__);
            *v3 = v10;
            ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 7, v10);
            if ( *v3 != 0 )
            {
              v11 = *(_QWORD *)(*v3 + 32);
              if ( v11 != 0 )
              {
                v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v11, 0);
                if ( v12 != 0 )
                {
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v12, 1, 0);
                  if ( a1[7] != 0 && a1[6] != 0 )
                    JUMPOUT(0x435FF74);
                }
              }
            }
          }
        }
      }
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_TabViewManager___ctor(v13);
}


// ===== Photon.Pun.UtilityScripts.TabViewManager :: public void .ctor()
// RVA 0x56BE7C0-0x56BE7C8
void Photon_Pun_UtilityScripts_TabViewManager___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== TabViewManager.TabChangeEvent :: public void .ctor()
// RVA 0x56BE7C8-0x56BE810
void Photon_Pun_UtilityScripts_TabViewManager_TabChangeEvent___ctor()
{
  if ( (unk_6E3FB75 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_string___ctor__);
    unk_6E3FB75 = 1;
  }
  JUMPOUT(0x435FCF4);
}


// ===== TabViewManager.Tab :: public void .ctor()
// RVA 0x56BE810-0x56BE868
void __fastcall Photon_Pun_UtilityScripts_TabViewManager_Tab___ctor(__int64 a1)
{
  if ( (unk_6E3FB76 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3FB76 = 1;
  }
  *(_QWORD *)(a1 + 16) = StringLiteral_;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 16);
  JUMPOUT(0x5238978);
}


// ===== TabViewManager.<> :: internal void <Start>b__0(bool isSelected)
// RVA 0x56BE868-0x56BE884
__int64 __fastcall Photon_Pun_UtilityScripts_TabViewManager___c__DisplayClass7_0___Start_b__0(
        __int64 result,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  _QWORD *v10; // x0
  __int64 v11; // x0

  if ( (a2 & 1) != 0 )
  {
    v10 = *(_QWORD **)(result + 24);
    if ( v10 != nullptr )
    {
      return Photon_Pun_UtilityScripts_TabViewManager__OnTabSelected(v10);
    }
    else
    {
      *(&a9 - 2) = v9;
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_UtilityScripts_TextButtonTransition__Awake(v11);
    }
  }
  return result;
}


