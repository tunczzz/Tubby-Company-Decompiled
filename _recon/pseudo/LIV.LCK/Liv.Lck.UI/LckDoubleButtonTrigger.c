// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void add_OnEnter(Action<bool> value)
// RVA 0x4E67DFC-0x4E67EAC
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__add_OnEnter(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 result; // x0

  if ( (byte_6E38B37[1967] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    byte_6E38B37[1967] = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 40;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_bool__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_bool__TypeInfo);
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
  return Liv_Lck_UI_LckDoubleButtonTrigger__add_OnDown(v12, v13);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void add_OnDown(Action<bool> value)
// RVA 0x4E67EAC-0x4E67F5C
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__add_OnDown(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 result; // x0

  if ( (byte_6E38B37[1965] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    byte_6E38B37[1965] = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 32;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_bool__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_bool__TypeInfo);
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
  return Liv_Lck_UI_LckDoubleButtonTrigger__add_OnUp(v12, v13);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void add_OnUp(Action<bool, bool> value)
// RVA 0x4E67F5C-0x4E6800C
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__add_OnUp(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 result; // x0

  if ( (byte_6E38B37[1969] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__bool__TypeInfo);
    byte_6E38B37[1969] = 1;
  }
  v6 = *(_QWORD *)(a1 + 48);
  v4 = a1 + 48;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_bool__bool__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_bool__bool__TypeInfo);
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
  return Liv_Lck_UI_LckDoubleButtonTrigger__add_OnExit(v12, v13);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void add_OnExit(Action<bool> value)
// RVA 0x4E6800C-0x4E680BC
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__add_OnExit(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[1971] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    byte_6E38B37[1971] = 1;
  }
  v6 = *(_QWORD *)(a1 + 56);
  v4 = a1 + 56;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_bool__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_bool__TypeInfo);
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
  return Liv_Lck_UI_LckChoiceButton__UpdateVisuals(v12);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void remove_OnEnter(Action<bool> value)
// RVA 0x4E684F4-0x4E685A4
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnEnter(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 result; // x0

  if ( (byte_6E38B37[1968] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    byte_6E38B37[1968] = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 40;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_bool__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_bool__TypeInfo);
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
  return Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnDown(v12, v13);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void remove_OnDown(Action<bool> value)
// RVA 0x4E685A4-0x4E68654
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnDown(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 result; // x0

  if ( (byte_6E38B37[1966] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    byte_6E38B37[1966] = 1;
  }
  v6 = *(_QWORD *)(a1 + 32);
  v4 = a1 + 32;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_bool__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_bool__TypeInfo);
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
  return Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnUp(v12, v13);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void remove_OnUp(Action<bool, bool> value)
// RVA 0x4E68654-0x4E68704
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnUp(__int64 a1, __int64 a2)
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
  __int64 v13; // x1
  __int64 result; // x0

  if ( (byte_6E38B37[1970] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__bool__TypeInfo);
    byte_6E38B37[1970] = 1;
  }
  v6 = *(_QWORD *)(a1 + 48);
  v4 = a1 + 48;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_bool__bool__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_bool__bool__TypeInfo);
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
  return Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnExit(v12, v13);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void remove_OnExit(Action<bool> value)
// RVA 0x4E68704-0x4E687B4
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnExit(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[1972] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    byte_6E38B37[1972] = 1;
  }
  v6 = *(_QWORD *)(a1 + 56);
  v4 = a1 + 56;
  v5 = v6;
  while ( 1 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 == 0 )
    {
      v10 = 0;
      goto LABEL_8;
    }
    v8 = M_System_Action_bool__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_bool__TypeInfo);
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
  return Liv_Lck_UI_LckChoiceButton__SelectLeft(v12);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void SetBackgroundColor(Color color)
// RVA 0x4E693A4-0x4E693C4
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__SetBackgroundColor(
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
  __int64 v10; // x0
  __int64 v12; // x0
  char v13; // w1

  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 680LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 688LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckDoubleButton__OnPressDown(v12, v13);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void SetIconColor(Color color)
// RVA 0x4E6964C-0x4E6966C
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__SetIconColor(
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
  __int64 v10; // x0
  __int64 v12; // x0
  char v13; // w1
  char v14; // w2
  long double v15; // q0
  long double v16; // q1
  long double v17; // q2
  long double v18; // q3

  v10 = *(_QWORD *)(a1 + 80);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 680LL))(
             v10,
             *(_QWORD *)(*(_QWORD *)v10 + 688LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckDoubleButton__OnPressUp(v12, v13, v14, v15, v16, v17, v18);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void OnPointerDown(PointerEventData eventData)
// RVA 0x4E699EC-0x4E69A14
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__OnPointerDown(__int64 result)
{
  __int64 v1; // x8

  if ( *(_BYTE *)(result + 64) == 0 )
  {
    v1 = *(_QWORD *)(result + 32);
    if ( v1 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v1 + 24))(
               *(_QWORD *)(v1 + 64),
               *(unsigned __int8 *)(result + 65),
               *(_QWORD *)(v1 + 40));
  }
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void OnPointerEnter(PointerEventData eventData)
// RVA 0x4E69A14-0x4E69A3C
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__OnPointerEnter(__int64 result)
{
  __int64 v1; // x8

  if ( *(_BYTE *)(result + 64) == 0 )
  {
    v1 = *(_QWORD *)(result + 40);
    if ( v1 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v1 + 24))(
               *(_QWORD *)(v1 + 64),
               *(unsigned __int8 *)(result + 65),
               *(_QWORD *)(v1 + 40));
  }
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void OnPointerUp(PointerEventData eventData)
// RVA 0x4E69A3C-0x4E69A6C
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__OnPointerUp(__int64 result)
{
  __int64 v1; // x9

  if ( *(_BYTE *)(result + 64) == 0 )
  {
    v1 = *(_QWORD *)(result + 48);
    if ( v1 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v1 + 24))(
               *(_QWORD *)(v1 + 64),
               *(unsigned __int8 *)(result + 65),
               0,
               *(_QWORD *)(v1 + 40));
  }
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void OnPointerExit(PointerEventData eventData)
// RVA 0x4E69A6C-0x4E69A94
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__OnPointerExit(__int64 result)
{
  __int64 v1; // x8

  if ( *(_BYTE *)(result + 64) == 0 )
  {
    v1 = *(_QWORD *)(result + 56);
    if ( v1 != 0 )
      return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v1 + 24))(
               *(_QWORD *)(v1 + 64),
               *(unsigned __int8 *)(result + 65),
               *(_QWORD *)(v1 + 40));
  }
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: private void OnTriggerEnter(Collider other)
// RVA 0x4E69A94-0x4E69B8C
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__OnTriggerEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v8; // x0
  _BYTE *v9; // x9
  __int64 v10; // x8
  __int64 v11; // x0

  if ( (byte_6E38B37[1973] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[1973] = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
    if ( v4 != 0 )
    {
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_tag)(v4, 0);
      Instance = Liv_Lck_Settings_LckSettings__get_Instance();
      if ( Instance != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                   v5,
                   *(_QWORD *)(Instance + 144),
                   0);
        if ( (result & 1) == 0 )
          return result;
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v8 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v8, 0);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__ClosestPoint)(a2, 0);
          result = Liv_Lck_UI_LckDoubleButtonTrigger__IsValidTap(a1);
          if ( (result & 1) != 0 )
          {
            v9 = *(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL);
            if ( *v9 == 0 )
            {
              v10 = *(_QWORD *)(a1 + 32);
              *v9 = 1;
              *(_BYTE *)(a1 + 88) = 1;
              if ( v10 != 0 )
                return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v10 + 24))(
                         *(_QWORD *)(v10 + 64),
                         *(unsigned __int8 *)(a1 + 65),
                         *(_QWORD *)(v10 + 40));
            }
          }
          return result;
        }
      }
    }
  }
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckDoubleButtonTrigger__IsValidTap(v11);
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: private bool IsValidTap(Vector3 tapPosition)
// RVA 0x4E69B8C-0x4E69D08
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__IsValidTap(__int64 a1, float a2, float a3, float a4)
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
      return (float)(v27 * 57.296) < 65.0;
    }
    else
    {
      return 1;
    }
  }
  else
  {
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckDoubleButtonTrigger__OnTriggerExit(v28);
  }
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: private void OnTriggerExit(Collider other)
// RVA 0x4E69D08-0x4E69DC8
__int64 __fastcall Liv_Lck_UI_LckDoubleButtonTrigger__OnTriggerExit(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 Instance; // x0
  __int64 result; // x0
  __int64 v8; // x8
  __int64 v9; // x0

  if ( (byte_6E38B37[1974] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[1974] = 1;
  }
  if ( a2 != 0
    && (v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0)) != 0
    && (v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_tag)(v4, 0),
        (Instance = Liv_Lck_Settings_LckSettings__get_Instance()) != 0) )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
               v5,
               *(_QWORD *)(Instance + 144),
               0);
    if ( (result & 1) != 0 && *(_BYTE *)(a1 + 88) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 48);
      if ( v8 != 0 )
        result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))(v8 + 24))(
                   *(_QWORD *)(v8 + 64),
                   *(unsigned __int8 *)(a1 + 65),
                   1,
                   *(_QWORD *)(v8 + 40));
      *(_BYTE *)(a1 + 88) = 0;
      **(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL) = 0;
    }
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckDoubleButtonTrigger___ctor(v9);
  }
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButtonTrigger :: public void .ctor()
// RVA 0x4E69DC8-0x4E69DD0
void Liv_Lck_UI_LckDoubleButtonTrigger___ctor()
{
  JUMPOUT(0x62F49EC);
}


