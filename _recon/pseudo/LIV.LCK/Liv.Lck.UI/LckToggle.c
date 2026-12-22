// ===== Liv.Lck.UI.LckToggle :: public void SetDisabledState(bool usePressedPosition = False)
// RVA 0x4E66364-0x4E663C0
__int64 __fastcall Liv_Lck_UI_LckToggle__SetDisabledState(
        __int64 a1,
        char a2,
        long double a3,
        long double a4,
        long double a5)
{
  __int64 v6; // x0

  v6 = *(_QWORD *)(a1 + 120);
  *(_BYTE *)(a1 + 180) = 1;
  if ( (a2 & 1) != 0 )
  {
    if ( v6 == 0 )
      goto LABEL_7;
    LODWORD(a4) = *(_DWORD *)(a1 + 92);
    LODWORD(a5) = *(_DWORD *)(a1 + 96);
    LODWORD(a3) = *(_DWORD *)(a1 + 88);
  }
  else
  {
    if ( v6 == 0 )
      goto LABEL_7;
    *(_QWORD *)&a3 = 0;
    *(_QWORD *)&a4 = 0;
    *(_QWORD *)&a5 = 0;
  }
  ((void (__fastcall *)(long double, long double, long double))UnityEngine_RectTransform__set_anchoredPosition3D)(
    a3,
    a4,
    a5);
  if ( *(_QWORD *)(a1 + 136) != 0 )
    JUMPOUT(0x62ECFC4);
LABEL_7:
  ((void (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckMicTogglePermissionHelper__UserSelectedDontShowAgain();
}


// ===== Liv.Lck.UI.LckToggle :: public void RestoreToggleState()
// RVA 0x4E66964-0x4E669A8
__int64 __fastcall Liv_Lck_UI_LckToggle__RestoreToggleState(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(_QWORD *)(a1 + 120);
  *(_BYTE *)(a1 + 180) = 0;
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, double, double, double))UnityEngine_RectTransform__set_anchoredPosition3D)(
      v2,
      0,
      0.0,
      0.0,
      0.0);
    if ( *(_QWORD *)(a1 + 136) != 0 )
      JUMPOUT(0x62ECFC4);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckMicTogglePermissionHelper__PermissionCallbacks_PermissionDenied(v3);
}


// ===== Liv.Lck.UI.LckToggle :: public void RestoreDefaultColors()
// RVA 0x4E66AA8-0x4E66B28
__int64 __fastcall Liv_Lck_UI_LckToggle__RestoreDefaultColors(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v5; // x0

  if ( (byte_6E38B37[2003] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Tuple_LckButtonColors__LckButtonColors__get_Item1__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Tuple_LckButtonColors__LckButtonColors__get_Item2__);
    byte_6E38B37[2003] = 1;
  }
  v2 = a1[10];
  if ( v2 != 0
    && (a1[8] = *(_QWORD *)(v2 + 16), ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 8), (v3 = a1[10]) != 0) )
  {
    a1[9] = *(_QWORD *)(v3 + 24);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 9);
    return Liv_Lck_UI_LckToggle__ValidateMeshColors(a1);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckToggle__RestoreDefaultIcons(v5);
  }
}


// ===== Liv.Lck.UI.LckToggle :: public void RestoreDefaultIcons()
// RVA 0x4E66B28-0x4E66BA8
__int64 __fastcall Liv_Lck_UI_LckToggle__RestoreDefaultIcons(_QWORD *a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v5; // x0

  if ( (byte_6E38B37[2004] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Tuple_Sprite__Sprite__get_Item1__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Tuple_Sprite__Sprite__get_Item2__);
    byte_6E38B37[2004] = 1;
  }
  v2 = a1[7];
  if ( v2 != 0
    && (a1[5] = *(_QWORD *)(v2 + 16), ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 5), (v3 = a1[7]) != 0) )
  {
    a1[6] = *(_QWORD *)(v3 + 24);
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 6);
    return Liv_Lck_UI_LckToggle__ValidateIcon(a1);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckToggle__SetToggleVisualsOn(v5);
  }
}


// ===== Liv.Lck.UI.LckToggle :: public void SetToggleVisualsOn()
// RVA 0x4E66BA8-0x4E66C58
__int64 __fastcall Liv_Lck_UI_LckToggle__SetToggleVisualsOn(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  float *v5; // x8

  if ( (byte_6E38B37[2002] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2002] = 1;
  }
  v2 = a1[17];
  if ( v2 == 0 )
    goto LABEL_15;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v2, 1, 0);
  v3 = a1[17];
  if ( v3 == 0 )
    goto LABEL_15;
  if ( *(_BYTE *)(v3 + 288) == 0 )
    goto LABEL_11;
  v4 = a1[9];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) == 0 )
    goto LABEL_11;
  v5 = (float *)a1[9];
  if ( v5 == nullptr )
  {
LABEL_15:
    do
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_11:
      v5 = (float *)a1[8];
    }
    while ( v5 == nullptr );
  }
  Liv_Lck_UI_LckToggle__SetMeshColor(a1, v5[6], v5[7], v5[8], v5[9]);
  return Liv_Lck_UI_LckToggle__ValidateIcon(a1);
}


// ===== Liv.Lck.UI.LckToggle :: public void SetCustomColors(LckButtonColors colors, LckButtonColors colorsOn)
// RVA 0x4E66CA8-0x4E66CE0
__int64 __fastcall Liv_Lck_UI_LckToggle__SetCustomColors(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 64) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_QWORD *)(a1 + 72) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, a3);
  return Liv_Lck_UI_LckToggle__ValidateMeshColors(a1);
}


// ===== Liv.Lck.UI.LckToggle :: public void SetCustomIcons(Sprite icon, Sprite iconOn)
// RVA 0x4E66CE0-0x4E66D18
__int64 __fastcall Liv_Lck_UI_LckToggle__SetCustomIcons(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 40) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  *(_QWORD *)(a1 + 48) = a3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, a3);
  return Liv_Lck_UI_LckToggle__ValidateIcon(a1);
}


// ===== Liv.Lck.UI.LckToggle :: public bool get_IsDisabled()
// RVA 0x4E6AFCC-0x4E6AFD4
__int64 __fastcall Liv_Lck_UI_LckToggle__get_IsDisabled(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 180);
}


// ===== Liv.Lck.UI.LckToggle :: private void set_IsDisabled(bool value)
// RVA 0x4E6AFD4-0x4E6AFDC
__int64 __fastcall Liv_Lck_UI_LckToggle__set_IsDisabled(__int64 result, char a2)
{
  *(_BYTE *)(result + 180) = a2;
  return result;
}


// ===== Liv.Lck.UI.LckToggle :: private void Awake()
// RVA 0x4E6AFDC-0x4E6B0C4
void __fastcall Liv_Lck_UI_LckToggle__Awake(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x22
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x22

  if ( (byte_6E38B37[1992] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Tuple_Sprite__Sprite___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Tuple_LckButtonColors__LckButtonColors___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Tuple_Sprite__Sprite__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Tuple_LckButtonColors__LckButtonColors__TypeInfo);
    byte_6E38B37[1992] = 1;
  }
  v2 = a1[8];
  v3 = a1[9];
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Tuple_LckButtonColors__LckButtonColors__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Tuple_object__object____ctor)(
    v4,
    v2,
    v3,
    M_Method_System_Tuple_LckButtonColors__LckButtonColors___ctor__);
  a1[10] = v4;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 10, v4);
  v5 = a1[5];
  v6 = a1[6];
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Tuple_Sprite__Sprite__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))System_Tuple_object__object____ctor)(
    v7,
    v5,
    v6,
    M_Method_System_Tuple_Sprite__Sprite___ctor__);
  a1[7] = v7;
  JUMPOUT(0x2D838E4);
}


// ===== Liv.Lck.UI.LckToggle :: private void Start()
// RVA 0x4E6B0C4-0x4E6B170
__int64 __fastcall Liv_Lck_UI_LckToggle__Start(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x8
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // x0

  if ( (byte_6E38B37[1993] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckToggle_OnToggleValueChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    byte_6E38B37[1993] = 1;
  }
  v2 = Liv_Lck_UI_LckToggle__ValidateMeshColors(a1);
  v3 = *(_QWORD *)(a1 + 136);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 280);
    v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
           v5,
           a1,
           M_Method_Liv_Lck_UI_LckToggle_OnToggleValueChanged__,
           0);
    if ( v4 != 0 )
      JUMPOUT(0x435E48C);
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
  return Liv_Lck_UI_LckToggle__ValidateMeshColors(v6);
}


// ===== Liv.Lck.UI.LckToggle :: private void ValidateMeshColors()
// RVA 0x4E6B170-0x4E6B2B0
__int64 __fastcall Liv_Lck_UI_LckToggle__ValidateMeshColors(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x21
  __int64 v5; // x8
  __int64 v6; // x20
  float *v7; // x8

  if ( (byte_6E38B37[2007] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    byte_6E38B37[2007] = 1;
  }
  v2 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 168) == 0 )
    {
      v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v4, 0);
      *(_QWORD *)(a1 + 168) = v4;
      result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v4);
    }
    if ( *(_DWORD *)(a1 + 176) == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__Color, 0);
      *(_DWORD *)(a1 + 176) = result;
    }
    v5 = *(_QWORD *)(a1 + 136);
    if ( v5 == 0 )
      return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    if ( *(_BYTE *)(v5 + 288) == 0 )
      goto LABEL_18;
    v6 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0);
    if ( (result & 1) != 0 )
    {
      v7 = *(float **)(a1 + 72);
      if ( v7 == nullptr )
        return ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    }
    else
    {
LABEL_18:
      v7 = *(float **)(a1 + 64);
      if ( v7 == nullptr )
        return ((__int64 (__fastcall *)(_QWORD))unk_2D83BE0)(result);
    }
    return Liv_Lck_UI_LckToggle__SetMeshColor(a1, v7[6], v7[7], v7[8], v7[9]);
  }
  return result;
}


// ===== Liv.Lck.UI.LckToggle :: public void OnToggleValueChanged(bool value)
// RVA 0x4E6B2B0-0x4E6B368
__int64 __fastcall Liv_Lck_UI_LckToggle__OnToggleValueChanged(__int64 a1, char a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x0

  if ( (byte_6E38B37[1994] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1994] = 1;
  }
  Liv_Lck_UI_LckToggle__ValidateIcon(a1);
  Liv_Lck_UI_LckToggle__ValidateColors(a1);
  v4 = Liv_Lck_UI_LckToggle__ValidateMeshColors(a1);
  v5 = *(_QWORD *)(a1 + 136);
  if ( v5 == 0 )
    goto LABEL_11;
  v6 = *(_QWORD *)(v5 + 272);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) != 0 && (a2 & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 120);
    if ( v4 != 0 )
      JUMPOUT(0x630082C);
LABEL_11:
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Liv_Lck_UI_LckToggle__ValidateIcon(v8);
  }
  return result;
}


// ===== Liv.Lck.UI.LckToggle :: private void ValidateIcon()
// RVA 0x4E6B368-0x4E6B5D4
__int64 __fastcall Liv_Lck_UI_LckToggle__ValidateIcon(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (byte_6E38B37[2006] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2006] = 1;
  }
  v2 = a1[16];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = a1[5];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) != 0 )
    {
      v4 = a1[17];
      if ( v4 != 0 )
      {
        if ( *(_BYTE *)(v4 + 288) != 0 )
        {
          v5 = a1[6];
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
          {
            if ( a1[16] == 0 )
              goto LABEL_51;
LABEL_35:
            ((void (*)(void))UnityEngine_UI_Image__set_sprite)();
            v16 = a1[16];
            if ( v16 == 0 )
              goto LABEL_51;
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v16, 0);
            if ( v17 == 0 )
              goto LABEL_51;
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v17, 0) & 1) == 0 )
            {
              v18 = a1[16];
              if ( v18 == 0 )
                goto LABEL_51;
              v19 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v18, 0);
              if ( v19 == 0 )
                goto LABEL_51;
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v19, 1, 0);
            }
            v20 = a1[13];
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0);
            if ( (result & 1) != 0 )
            {
              v21 = a1[13];
              if ( v21 == 0 )
                goto LABEL_51;
              v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v21, 0);
              if ( v22 == 0 )
                goto LABEL_51;
              result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v22, 0);
              if ( (result & 1) != 0 )
              {
                v23 = a1[13];
                if ( v23 == 0
                  || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v23, 0) == 0 )
                {
                  goto LABEL_51;
                }
UnityEngine_GameObject$$SetActive:
                JUMPOUT(0x62F1A18);
              }
            }
            return result;
          }
        }
        if ( a1[16] != 0 )
          goto LABEL_35;
      }
LABEL_51:
      v24 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckToggle__ValidateColors(v24);
    }
  }
  v6 = a1[16];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
  {
    v7 = a1[16];
    if ( v7 == 0 )
      goto LABEL_51;
    v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v7, 0);
    if ( v8 == 0 )
      goto LABEL_51;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v8, 0) & 1) != 0 )
    {
      v9 = a1[16];
      if ( v9 == 0 )
        goto LABEL_51;
      v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v9, 0);
      if ( v10 == 0 )
        goto LABEL_51;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v10, 0, 0);
    }
  }
  v11 = a1[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
  if ( (result & 1) != 0 )
  {
    v13 = a1[13];
    if ( v13 == 0 )
      goto LABEL_51;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v13, 0);
    if ( v14 == 0 )
      goto LABEL_51;
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v14, 0);
    if ( (result & 1) == 0 )
    {
      v15 = a1[13];
      if ( v15 == 0 || ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v15, 0) == 0 )
        goto LABEL_51;
      goto UnityEngine_GameObject$$SetActive;
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckToggle :: private void ValidateColors()
// RVA 0x4E6B5D4-0x4E6B9E8
__int64 __fastcall Liv_Lck_UI_LckToggle__ValidateColors(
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
        unsigned __int64 a31,
        unsigned __int64 a32,
        unsigned __int64 a33,
        unsigned __int64 a34,
        unsigned __int64 a35,
        unsigned __int64 a36,
        unsigned __int64 a37,
        unsigned __int64 a38,
        unsigned __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        unsigned __int64 a53,
        unsigned __int64 a54,
        unsigned __int64 a55,
        unsigned __int64 a56,
        unsigned __int64 a57,
        unsigned __int64 a58,
        unsigned __int64 a59,
        unsigned __int64 a60,
        unsigned __int64 a61,
        unsigned __int64 a62,
        __int64 a63,
        unsigned __int64 a64)
{
  unsigned __int64 a65; // [xsp+1C0h] [xbp+1C0h]
  unsigned __int64 a66; // [xsp+1C8h] [xbp+1C8h]
  unsigned __int64 a67; // [xsp+1D0h] [xbp+1D0h]
  unsigned __int64 a68; // [xsp+1D8h] [xbp+1D8h]
  unsigned __int64 a69; // [xsp+1E0h] [xbp+1E0h]
  unsigned __int64 a70; // [xsp+1E8h] [xbp+1E8h]
  unsigned __int64 a71; // [xsp+1F0h] [xbp+1F0h]
  unsigned __int64 a72; // [xsp+1F8h] [xbp+1F8h]
  __int64 v73; // x20
  __int64 result; // x0
  __int64 v75; // x8
  __int64 v76; // x20
  char v77; // w0
  _DWORD *v78; // x9
  int v79; // s0
  unsigned __int64 v80; // x20
  __int64 v81; // x0
  __int64 v82; // x8
  unsigned int v83; // s15
  unsigned int v84; // s9
  unsigned int v85; // s13
  unsigned int v86; // s11
  unsigned int v87; // s14
  unsigned int v88; // s8
  unsigned int v89; // s10
  unsigned int v90; // s12
  int v91; // s0
  _DWORD *v92; // x9
  int v93; // s0
  __int64 v94; // x20
  __int64 v95; // x0
  __int64 v96; // x8
  unsigned int v97; // s15
  unsigned int v98; // s9
  unsigned int v99; // s13
  unsigned int v100; // s11
  unsigned int v101; // s14
  unsigned int v102; // s8
  unsigned int v103; // s10
  unsigned int v104; // s12
  int v105; // s0
  __int64 v106; // x0
  unsigned int v107; // [xsp+28h] [xbp+28h]
  unsigned int v108; // [xsp+28h] [xbp+28h]
  unsigned int v109; // [xsp+2Ch] [xbp+2Ch]
  unsigned int v110; // [xsp+2Ch] [xbp+2Ch]
  unsigned int v111; // [xsp+30h] [xbp+30h]
  unsigned int v112; // [xsp+30h] [xbp+30h]
  unsigned int v113; // [xsp+34h] [xbp+34h]
  unsigned int v114; // [xsp+34h] [xbp+34h]
  unsigned int v115; // [xsp+38h] [xbp+38h]
  unsigned int v116; // [xsp+38h] [xbp+38h]
  unsigned int v117; // [xsp+3Ch] [xbp+3Ch]
  unsigned int v118; // [xsp+3Ch] [xbp+3Ch]
  unsigned int v119; // [xsp+40h] [xbp+40h]
  unsigned int v120; // [xsp+40h] [xbp+40h]
  unsigned int v121; // [xsp+44h] [xbp+44h]
  unsigned int v122; // [xsp+44h] [xbp+44h]
  unsigned int v123; // [xsp+48h] [xbp+48h]
  unsigned int v124; // [xsp+48h] [xbp+48h]
  unsigned int v125; // [xsp+4Ch] [xbp+4Ch]
  unsigned int v126; // [xsp+4Ch] [xbp+4Ch]

  if ( (byte_6E38B37[2005] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_ColorBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2005] = 1;
  }
  v73 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v73, 0);
  if ( (result & 1) != 0 )
  {
    v75 = a1[17];
    if ( v75 == 0 )
      goto LABEL_28;
    if ( *(_BYTE *)(v75 + 288) != 0 )
    {
      v76 = a1[9];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v77 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v76, 0);
      v75 = a1[17];
      if ( (v77 & 1) != 0 )
      {
        if ( v75 != 0 )
        {
          v78 = (_DWORD *)a1[9];
          if ( v78 != nullptr )
          {
            v79 = v78[7];
            v80 = *(_QWORD *)(v75 + 164);
            v81 = M_UnityEngine_UI_ColorBlock_TypeInfo;
            LODWORD(STACK[0x2AC]) = v78[6];
            LODWORD(STACK[0x2A8]) = v79;
            v123 = v78[9];
            v125 = v78[8];
            if ( *(_DWORD *)(v81 + 228) != 0 || (((void (*)(void))unk_2D83AB4)(), (v78 = (_DWORD *)a1[9]) != nullptr) )
            {
              v82 = a1[17];
              if ( v82 != 0 )
              {
                v83 = v78[13];
                v84 = v78[14];
                v85 = v78[10];
                v87 = v78[20];
                v86 = v78[21];
                v117 = v78[15];
                v119 = v78[12];
                v113 = v78[11];
                v115 = v78[16];
                v88 = v78[18];
                v121 = v78[17];
                v89 = v78[23];
                v109 = v78[22];
                v111 = v78[19];
                v90 = v78[25];
                v107 = v78[24];
                ((void (__fastcall *)(unsigned __int64 *, __int64, __int64))memmove)(&STACK[0x208], v82 + 84, 88);
                LODWORD(a63) = STACK[0x2AC];
                HIDWORD(a63) = STACK[0x2A8];
                a67 = __PAIR64__(v117, v84);
                a65 = __PAIR64__(v113, v85);
                a64 = __PAIR64__(v123, v125);
                a69 = __PAIR64__(v111, v88);
                a66 = __PAIR64__(v83, v119);
                a68 = __PAIR64__(v121, v115);
                a70 = __PAIR64__(v86, v87);
                a71 = __PAIR64__(v89, v109);
                a72 = __PAIR64__(v90, v107);
                STACK[0x200] = v80;
                result = ((__int64 (__fastcall *)(unsigned __int64 *, __int64 *, _QWORD))UnityEngine_UI_ColorBlock__op_Inequality)(
                           &STACK[0x208],
                           &a63,
                           0);
                if ( (result & 1) == 0 )
                  return result;
                if ( a1[17] != 0 )
                {
                  LODWORD(a52) = STACK[0x2AC];
                  v91 = STACK[0x2A8];
                  a57 = __PAIR64__(v121, v115);
                  HIDWORD(a52) = v91;
                  a60 = __PAIR64__(v89, v109);
                  a53 = __PAIR64__(v123, v125);
                  a54 = __PAIR64__(v113, v85);
                  a61 = __PAIR64__(v90, v107);
                  a55 = __PAIR64__(v83, v119);
                  a62 = v80;
                  a56 = __PAIR64__(v117, v84);
                  a58 = __PAIR64__(v111, v88);
                  a59 = __PAIR64__(v86, v87);
                  return ((__int64 (*)(void))UnityEngine_UI_Selectable__set_colors)();
                }
              }
            }
          }
        }
LABEL_28:
        v106 = ((__int64 (*)(void))unk_2D83BE0)();
        return Liv_Lck_UI_LckToggle__OnPointerEnter(v106);
      }
      if ( v75 == 0 )
        goto LABEL_28;
    }
    v92 = (_DWORD *)a1[8];
    if ( v92 != nullptr )
    {
      v93 = v92[7];
      v94 = *(_QWORD *)(v75 + 164);
      v95 = M_UnityEngine_UI_ColorBlock_TypeInfo;
      LODWORD(STACK[0x2AC]) = v92[6];
      LODWORD(STACK[0x2A8]) = v93;
      v124 = v92[9];
      v126 = v92[8];
      if ( *(_DWORD *)(v95 + 228) != 0 || (((void (*)(void))unk_2D83AB4)(), (v92 = (_DWORD *)a1[8]) != nullptr) )
      {
        v96 = a1[17];
        if ( v96 != 0 )
        {
          v97 = v92[13];
          v98 = v92[14];
          v99 = v92[10];
          v101 = v92[20];
          v100 = v92[21];
          v118 = v92[15];
          v120 = v92[12];
          v114 = v92[11];
          v116 = v92[16];
          v102 = v92[18];
          v122 = v92[17];
          v103 = v92[23];
          v110 = v92[22];
          v112 = v92[19];
          v104 = v92[25];
          v108 = v92[24];
          ((void (__fastcall *)(__int64 *, __int64, __int64))memmove)(&a41, v96 + 84, 88);
          v105 = STACK[0x2A8];
          LODWORD(a30) = STACK[0x2AC];
          HIDWORD(a30) = v105;
          a31 = __PAIR64__(v124, v126);
          a34 = __PAIR64__(v118, v98);
          a32 = __PAIR64__(v114, v99);
          a36 = __PAIR64__(v112, v102);
          a38 = __PAIR64__(v103, v110);
          a33 = __PAIR64__(v97, v120);
          a35 = __PAIR64__(v122, v116);
          a37 = __PAIR64__(v100, v101);
          a39 = __PAIR64__(v104, v108);
          a40 = v94;
          result = ((__int64 (__fastcall *)(__int64 *, __int64 *, _QWORD))UnityEngine_UI_ColorBlock__op_Inequality)(
                     &a41,
                     &a30,
                     0);
          if ( (result & 1) == 0 )
            return result;
          if ( a1[17] != 0 )
            return ((__int64 (*)(void))UnityEngine_UI_Selectable__set_colors)();
        }
      }
    }
    goto LABEL_28;
  }
  return result;
}


// ===== Liv.Lck.UI.LckToggle :: public void OnPointerEnter(PointerEventData eventData)
// RVA 0x4E6B9E8-0x4E6BAA8
void __fastcall Liv_Lck_UI_LckToggle__OnPointerEnter(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  float *v4; // x8
  __int64 v5; // x0
  __int64 v6; // x0
  float v7; // s0
  float v8; // s1
  float v9; // s2
  float v10; // s3

  if ( (byte_6E38B37[1995] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1995] = 1;
  }
  if ( *(_BYTE *)(a1 + 180) == 0 )
  {
    v2 = *(_QWORD *)(a1 + 136);
    if ( v2 != 0 )
    {
      if ( *(_BYTE *)(v2 + 288) != 0 )
      {
        v3 = *(_QWORD *)(a1 + 72);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) != 0 )
        {
          v4 = *(float **)(a1 + 72);
          if ( v4 == nullptr )
            goto LABEL_14;
LABEL_12:
          Liv_Lck_UI_LckToggle__SetMeshColor(a1, v4[10], v4[11], v4[12], v4[13]);
          v5 = *(_QWORD *)(a1 + 144);
          if ( v5 != 0 )
          {
            Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v5, 4, 0);
            return;
          }
          goto LABEL_14;
        }
      }
      v4 = *(float **)(a1 + 64);
      if ( v4 != nullptr )
        goto LABEL_12;
    }
LABEL_14:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_UI_LckToggle__SetMeshColor(v6, v7, v8, v9, v10);
  }
}


// ===== Liv.Lck.UI.LckToggle :: private void SetMeshColor(Color color)
// RVA 0x4E6BAA8-0x4E6BB70
__int64 __fastcall Liv_Lck_UI_LckToggle__SetMeshColor(__int64 a1, float a2, float a3, float a4, float a5)
{
  __int64 v10; // x0
  __int64 *v11; // x20
  __int64 v12; // x21
  __int64 v13; // x0

  if ( (byte_6E38B37[2009] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    byte_6E38B37[2009] = 1;
  }
  v11 = (__int64 *)(a1 + 168);
  v10 = *(_QWORD *)(a1 + 168);
  if ( v10 != 0
    || (v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo),
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v12, 0),
        *v11 = v12,
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 168, v12),
        v10 = *v11,
        *v11 != 0) )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor_0)(
      v10,
      *(unsigned int *)(a1 + 176),
      0,
      a2,
      a3,
      a4,
      a5);
    if ( *(_QWORD *)(a1 + 112) != 0 )
      JUMPOUT(0x62BB0D4);
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckToggle__OnPointerDown(v13);
}


// ===== Liv.Lck.UI.LckToggle :: public void OnPointerDown(PointerEventData eventData)
// RVA 0x4E6BB70-0x4E6BC60
void __fastcall Liv_Lck_UI_LckToggle__OnPointerDown(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x8
  __int64 v6; // x21
  float *v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E38B37[1996] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1996] = 1;
  }
  if ( *(_BYTE *)(a1 + 180) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 120);
    if ( v4 == 0 )
      goto LABEL_17;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_RectTransform__set_anchoredPosition3D)(
      v4,
      0,
      *(float *)(a1 + 88),
      *(float *)(a1 + 92),
      *(float *)(a1 + 96));
    v5 = *(_QWORD *)(a1 + 136);
    if ( v5 == 0 )
      goto LABEL_17;
    if ( *(_BYTE *)(v5 + 288) == 0 )
      goto LABEL_13;
    v6 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v6, 0) & 1) != 0 )
    {
      v7 = *(float **)(a1 + 72);
      if ( v7 == nullptr )
        goto LABEL_17;
    }
    else
    {
LABEL_13:
      v7 = *(float **)(a1 + 64);
      if ( v7 == nullptr )
        goto LABEL_17;
    }
    Liv_Lck_UI_LckToggle__SetMeshColor(a1, v7[14], v7[15], v7[16], v7[17]);
    v8 = *(_QWORD *)(a1 + 144);
    if ( v8 != 0 )
    {
      Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v8, 2, 0);
      if ( a2 != 0 )
      {
        *(_QWORD *)(a1 + 160) = *(_QWORD *)(a2 + 32);
        JUMPOUT(0x2D838E4);
      }
      return;
    }
LABEL_17:
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_UI_LckToggle__OnPointerUp(v9);
  }
}


// ===== Liv.Lck.UI.LckToggle :: public void OnPointerUp(PointerEventData eventData)
// RVA 0x4E6BC60-0x4E6BE44
__int64 __fastcall Liv_Lck_UI_LckToggle__OnPointerUp(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x8
  __int64 v5; // x21
  long double v6; // q0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x22
  __int64 v11; // x0
  __int64 v12; // x8
  __int64 v13; // x20
  float *v14; // x9
  __int64 v15; // x8
  __int64 v16; // x20
  float *v17; // x11
  float *v18; // x8
  float *v19; // x9
  float *v20; // x10
  float *v21; // x11
  __int64 v22; // x0

  v3 = result;
  if ( (byte_6E38B37[1997] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1997] = 1;
  }
  if ( *(_BYTE *)(v3 + 180) == 0 )
  {
    v4 = *(_QWORD *)(v3 + 136);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 272);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0
        || *(_BYTE *)(v3 + 100) == 0 )
      {
        v7 = *(_QWORD *)(v3 + 120);
        if ( v7 == 0 )
          goto LABEL_36;
        ((void (__fastcall *)(__int64, _QWORD, double, double, double))UnityEngine_RectTransform__set_anchoredPosition3D)(
          v7,
          0,
          0.0,
          0.0,
          0.0);
        v8 = *(_QWORD *)(v3 + 144);
        if ( v8 == 0 )
          goto LABEL_36;
        *(__n128 *)&v6 = Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v8, 3, 0);
      }
      if ( a2 == 0 )
        goto LABEL_24;
      v9 = *(_QWORD *)(v3 + 160);
      v10 = *(_QWORD *)(a2 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(long double))unk_2D83AB4)(v6);
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD, long double))UnityEngine_Object__op_Inequality)(
              v9,
              v10,
              0,
              v6)
          & 1) != 0 )
      {
        v11 = *(_QWORD *)(v3 + 136);
        if ( v11 == 0 )
          goto LABEL_36;
        (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 1096LL))(
          v11,
          a2,
          *(_QWORD *)(*(_QWORD *)v11 + 1104LL));
        v12 = *(_QWORD *)(v3 + 136);
        if ( v12 == 0 )
          goto LABEL_36;
        if ( *(_BYTE *)(v12 + 288) != 0 )
        {
          v13 = *(_QWORD *)(v3 + 72);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) != 0 )
          {
            v14 = *(float **)(v3 + 72);
            if ( v14 == nullptr )
              goto LABEL_36;
            goto LABEL_34;
          }
        }
        v14 = *(float **)(v3 + 64);
        if ( v14 != nullptr )
        {
LABEL_34:
          v21 = v14 + 9;
          v18 = v14 + 6;
          v20 = v14 + 8;
          v19 = v14 + 7;
          return Liv_Lck_UI_LckToggle__SetMeshColor(v3, *v18, *v19, *v20, *v21);
        }
      }
      else
      {
LABEL_24:
        v15 = *(_QWORD *)(v3 + 136);
        if ( v15 != 0 )
        {
          if ( *(_BYTE *)(v15 + 288) != 0 )
            goto LABEL_31;
          v16 = *(_QWORD *)(v3 + 72);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(long double))unk_2D83AB4)(v6);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, long double))UnityEngine_Object__op_Implicit)(v16, 0, v6) & 1) == 0 )
          {
LABEL_31:
            v17 = *(float **)(v3 + 64);
            if ( v17 == nullptr )
              goto LABEL_36;
          }
          else
          {
            v17 = *(float **)(v3 + 72);
            if ( v17 == nullptr )
              goto LABEL_36;
          }
          v18 = v17 + 10;
          v19 = v17 + 11;
          v20 = v17 + 12;
          v21 = v17 + 13;
          return Liv_Lck_UI_LckToggle__SetMeshColor(v3, *v18, *v19, *v20, *v21);
        }
      }
    }
LABEL_36:
    v22 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckToggle__OnPointerExit(v22);
  }
  return result;
}


// ===== Liv.Lck.UI.LckToggle :: public void OnPointerExit(PointerEventData eventData)
// RVA 0x4E6BE44-0x4E6BF4C
__int64 __fastcall Liv_Lck_UI_LckToggle__OnPointerExit(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x20
  float *v4; // x8
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x0

  v1 = result;
  if ( (byte_6E38B37[1998] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1998] = 1;
  }
  if ( *(_BYTE *)(v1 + 180) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 136);
    if ( v2 != 0 )
    {
      if ( *(_BYTE *)(v2 + 288) == 0 )
        goto LABEL_12;
      v3 = *(_QWORD *)(v1 + 72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) != 0 )
      {
        v4 = *(float **)(v1 + 72);
        if ( v4 == nullptr )
          goto LABEL_19;
      }
      else
      {
LABEL_12:
        v4 = *(float **)(v1 + 64);
        if ( v4 == nullptr )
          goto LABEL_19;
      }
      Liv_Lck_UI_LckToggle__SetMeshColor(v1, v4[6], v4[7], v4[8], v4[9]);
      v5 = *(_QWORD *)(v1 + 136);
      if ( v5 != 0 )
      {
        v6 = *(_QWORD *)(v5 + 272);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0);
        if ( (result & 1) == 0 && *(_BYTE *)(v1 + 100) != 0 )
          return result;
        if ( *(_QWORD *)(v1 + 120) != 0 )
          JUMPOUT(0x630082C);
      }
    }
LABEL_19:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckToggle__OnTriggerEnter(v7);
  }
  return result;
}


// ===== Liv.Lck.UI.LckToggle :: private void OnTriggerEnter(Collider other)
// RVA 0x4E6BF4C-0x4E6C050
__int64 __fastcall Liv_Lck_UI_LckToggle__OnTriggerEnter(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x21
  __int64 Instance; // x0
  __int64 v6; // x0
  _BYTE *v7; // x8
  __int64 v8; // x0

  v3 = result;
  if ( (byte_6E38B37[1999] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[1999] = 1;
  }
  if ( *(_BYTE *)(v3 + 180) == 0 )
  {
    if ( a2 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
      Instance = Liv_Lck_Settings_LckSettings__get_Instance();
      if ( Instance != 0 && v4 != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__CompareTag)(
                   v4,
                   *(_QWORD *)(Instance + 144),
                   0);
        if ( (result & 1) == 0 )
          return result;
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
        if ( v6 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__ClosestPoint)(a2, 0);
          result = Liv_Lck_UI_LckToggle__IsValidTap(v3);
          if ( (result & 1) == 0 )
            return result;
          v7 = *(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL);
          if ( *v7 != 0 )
            return result;
          *v7 = 1;
          *(_BYTE *)(v3 + 152) = 1;
          Liv_Lck_UI_LckToggle__OnPointerDown(v3, 0);
          if ( *(_QWORD *)(v3 + 136) != 0 )
            JUMPOUT(0x65DD374);
        }
      }
    }
    v8 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckToggle__IsValidTap(v8);
  }
  return result;
}


// ===== Liv.Lck.UI.LckToggle :: private bool IsValidTap(Vector3 tapPosition)
// RVA 0x4E6C050-0x4E6C1CC
__int64 __fastcall Liv_Lck_UI_LckToggle__IsValidTap(__int64 a1, float a2, float a3, float a4)
{
  __int64 v8; // x0
  float v9; // s11
  float v10; // s1
  float v11; // s12
  float v12; // s2
  float v13; // s13
  __int64 v14; // x0
  float v15; // s11
  float v16; // s14
  float v17; // s12
  long double v18; // q1
  long double v19; // q2
  float v20; // s8
  float v21; // s9
  float v22; // s10
  float v23; // s0
  float v25; // s0
  float v26; // s8
  float v27; // s0
  __int64 v28; // x0

  v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v8 != 0
    && (v9 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0),
        v11 = v10,
        v13 = v12,
        (v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) != 0) )
  {
    v15 = a2 - v9;
    v16 = a3 - v11;
    v17 = a4 - v13;
    v20 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v14, 0);
    v21 = *(float *)&v18;
    v22 = *(float *)&v19;
    if ( byte_6E343DF[146] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[146] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v23 = sqrtf(
            (float)((float)(v17 * v17) + (float)((float)(v15 * v15) + (float)(v16 * v16)))
          * (float)((float)(v22 * v22) + (float)((float)(v20 * v20) + (float)(v21 * v21))));
    if ( v23 >= 1.0e-15 )
    {
      LODWORD(v19) = -1.0;
      v25 = (float)((float)((float)(v16 * (float)-v21) - (float)(v15 * v20)) - (float)(v17 * v22)) / v23;
      LODWORD(v18) = 1.0;
      if ( v25 <= 1.0 )
        *(float *)&v18 = v25;
      if ( v25 >= -1.0 )
        v26 = *(float *)&v18;
      else
        v26 = -1.0;
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v27 = ((double (__fastcall *)(double, long double, long double))acos)(v26, v18, v19);
      return (float)(v27 * 57.296) < 90.0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckToggle__OnTriggerExit(v28);
  }
}


// ===== Liv.Lck.UI.LckToggle :: private void OnTriggerExit(Collider other)
// RVA 0x4E6C1CC-0x4E6C240
__int64 __fastcall Liv_Lck_UI_LckToggle__OnTriggerExit(__int64 result)
{
  __int64 v1; // x19

  v1 = result;
  if ( (byte_6E38B37[2000] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[2000] = 1;
  }
  if ( *(_BYTE *)(v1 + 180) == 0 && *(_BYTE *)(v1 + 152) != 0 )
  {
    Liv_Lck_UI_LckToggle__OnPointerUp(v1, 0);
    result = Liv_Lck_UI_LckToggle__OnPointerExit(v1);
    *(_BYTE *)(v1 + 152) = 0;
    **(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL) = 0;
  }
  return result;
}


// ===== Liv.Lck.UI.LckToggle :: private void OnApplicationFocus(bool focus)
// RVA 0x4E6C240-0x4E6C334
__int64 __fastcall Liv_Lck_UI_LckToggle__OnApplicationFocus(
        __int64 result,
        char a2,
        long double a3,
        long double a4,
        long double a5)
{
  __int64 v6; // x19
  int v7; // w8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x20
  float *v11; // x8

  v6 = result;
  if ( (byte_6E38B37[2001] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2001] = 1;
  }
  if ( (a2 & 1) != 0 )
  {
    v7 = *(unsigned __int8 *)(v6 + 100);
    *(_BYTE *)(v6 + 152) = 0;
    if ( v7 == 0 )
      goto LABEL_10;
    v8 = *(_QWORD *)(v6 + 136);
    if ( v8 == 0 )
      goto LABEL_18;
    if ( *(_BYTE *)(v8 + 288) != 0 )
    {
      if ( *(_QWORD *)(v6 + 120) == 0 )
        goto LABEL_18;
      LODWORD(a4) = *(_DWORD *)(v6 + 92);
      LODWORD(a5) = *(_DWORD *)(v6 + 96);
      LODWORD(a3) = *(_DWORD *)(v6 + 88);
    }
    else
    {
LABEL_10:
      if ( *(_QWORD *)(v6 + 120) == 0 )
        goto LABEL_18;
      *(_QWORD *)&a3 = 0;
      *(_QWORD *)&a4 = 0;
      *(_QWORD *)&a5 = 0;
    }
    ((void (__fastcall *)(long double, long double, long double))UnityEngine_RectTransform__set_anchoredPosition3D)(
      a3,
      a4,
      a5);
    v9 = *(_QWORD *)(v6 + 136);
    if ( v9 != 0 )
    {
      if ( *(_BYTE *)(v9 + 288) == 0 )
        goto LABEL_19;
      v10 = *(_QWORD *)(v6 + 72);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0) & 1) == 0 )
        goto LABEL_19;
      v11 = *(float **)(v6 + 72);
      if ( v11 != nullptr )
        return Liv_Lck_UI_LckToggle__SetMeshColor(v6, v11[6], v11[7], v11[8], v11[9]);
    }
    do
    {
LABEL_18:
      ((void (*)(void))unk_2D83BE0)();
LABEL_19:
      v11 = *(float **)(v6 + 64);
    }
    while ( v11 == nullptr );
    return Liv_Lck_UI_LckToggle__SetMeshColor(v6, v11[6], v11[7], v11[8], v11[9]);
  }
  return result;
}


// ===== Liv.Lck.UI.LckToggle :: public void SetToggleVisualsOff()
// RVA 0x4E6C334-0x4E6C378
__int64 __fastcall Liv_Lck_UI_LckToggle__SetToggleVisualsOff(_QWORD *a1)
{
  __int64 v2; // x0
  float *v3; // x8
  __int64 v5; // x0

  v2 = a1[17];
  if ( v2 != 0
    && (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Toggle__SetIsOnWithoutNotify)(v2, 0, 0),
        (v3 = (float *)a1[8]) != nullptr) )
  {
    Liv_Lck_UI_LckToggle__SetMeshColor((__int64)a1, v3[6], v3[7], v3[8], v3[9]);
    return Liv_Lck_UI_LckToggle__ValidateIcon(a1);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckToggle__OnValidate(v5);
  }
}


// ===== Liv.Lck.UI.LckToggle :: private void OnValidate()
// RVA 0x4E6C378-0x4E6C478
__int64 __fastcall Liv_Lck_UI_LckToggle__OnValidate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 v7; // x0
  __int64 v8; // x1
  __int64 v9; // x2
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v16; // x0

  if ( (byte_6E38B37[2008] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[2008] = 1;
  }
  v2 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 104);
    if ( v3 == 0 )
      goto LABEL_18;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 1368LL))(
      v3,
      *(_QWORD *)(a1 + 32),
      *(_QWORD *)(*(_QWORD *)v3 + 1376LL));
  }
  v4 = *(_QWORD *)(a1 + 136);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 272);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0
      || *(_BYTE *)(a1 + 100) == 0 )
    {
      goto LABEL_17;
    }
    v6 = *(_QWORD *)(a1 + 136);
    if ( v6 != 0 )
    {
      if ( *(_BYTE *)(v6 + 288) == 0 )
      {
LABEL_17:
        Liv_Lck_UI_LckToggle__ValidateIcon((_QWORD *)a1);
        Liv_Lck_UI_LckToggle__ValidateColors(a1, v8, v9, v10, v11, v12, v13, v14);
        return Liv_Lck_UI_LckToggle__ValidateMeshColors(a1);
      }
      v7 = *(_QWORD *)(a1 + 120);
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, double, double, float))UnityEngine_RectTransform__set_anchoredPosition3D)(
          v7,
          0,
          0.0,
          0.0,
          40.0);
        goto LABEL_17;
      }
    }
  }
LABEL_18:
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckToggle___ctor(v16);
}


// ===== Liv.Lck.UI.LckToggle :: public void .ctor()
// RVA 0x4E6C478-0x4E6C48C
void __fastcall Liv_Lck_UI_LckToggle___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 88) = 0;
  *(_DWORD *)(a1 + 96) = 1109393408;
  JUMPOUT(0x62F49EC);
}


