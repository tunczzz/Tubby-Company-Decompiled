// ===== Liv.Lck.UI.LckChoiceButton :: public void add_OnSelectionChanged(Action<int> value)
// RVA 0x4E67A30-0x4E67AE0
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__add_OnSelectionChanged(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[1952] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__TypeInfo);
    byte_6E38B37[1952] = 1;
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
    v8 = M_System_Action_int__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_int__TypeInfo);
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
  return Liv_Lck_UI_LckChoiceButton__remove_OnSelectionChanged(v12, v13);
}


// ===== Liv.Lck.UI.LckChoiceButton :: public void remove_OnSelectionChanged(Action<int> value)
// RVA 0x4E67AE0-0x4E67B90
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__remove_OnSelectionChanged(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[1953] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_int__TypeInfo);
    byte_6E38B37[1953] = 1;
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
    v8 = M_System_Action_int__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_int__TypeInfo);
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
  return Liv_Lck_UI_LckChoiceButton__get_SelectedIndex(v12);
}


// ===== Liv.Lck.UI.LckChoiceButton :: public int get_SelectedIndex()
// RVA 0x4E67B90-0x4E67B98
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__get_SelectedIndex(__int64 a1)
{
  return *(unsigned int *)(a1 + 64);
}


// ===== Liv.Lck.UI.LckChoiceButton :: public void set_SelectedIndex(int value)
// RVA 0x4E67B98-0x4E67BA8
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__set_SelectedIndex(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2 > 0;
  return Liv_Lck_UI_LckChoiceButton__UpdateVisuals();
}


// ===== Liv.Lck.UI.LckChoiceButton :: public void SetSelectedIndex(int index)
// RVA 0x4E67BA8-0x4E67BB8
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__SetSelectedIndex(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2 > 0;
  return Liv_Lck_UI_LckChoiceButton__UpdateVisuals();
}


// ===== Liv.Lck.UI.LckChoiceButton :: private void OnEnable()
// RVA 0x4E67BB8-0x4E67DFC
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__OnEnable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x20
  __int64 v18; // x21
  __int64 v20; // x0
  __int64 v21; // x1

  if ( (byte_6E38B37[1954] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckChoiceButton_OnEnter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckChoiceButton_OnExit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckChoiceButton_OnPressDown__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckChoiceButton_OnPressUp__);
    byte_6E38B37[1954] = 1;
  }
  v2 = *(_QWORD *)(a1 + 128);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
         v3,
         a1,
         M_Method_Liv_Lck_UI_LckChoiceButton_OnEnter__,
         0);
  if ( v2 == 0 )
    goto LABEL_12;
  Liv_Lck_UI_LckDoubleButtonTrigger__add_OnEnter(v2, v3);
  v5 = *(_QWORD *)(a1 + 128);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
         v6,
         a1,
         M_Method_Liv_Lck_UI_LckChoiceButton_OnPressDown__,
         0);
  if ( v5 == 0 )
    goto LABEL_12;
  Liv_Lck_UI_LckDoubleButtonTrigger__add_OnDown(v5, v6);
  v7 = *(_QWORD *)(a1 + 128);
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__bool____ctor)(
         v8,
         a1,
         M_Method_Liv_Lck_UI_LckChoiceButton_OnPressUp__,
         0);
  if ( v7 == 0 )
    goto LABEL_12;
  Liv_Lck_UI_LckDoubleButtonTrigger__add_OnUp(v7, v8);
  v9 = *(_QWORD *)(a1 + 128);
  v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
         v10,
         a1,
         M_Method_Liv_Lck_UI_LckChoiceButton_OnExit__,
         0);
  if ( v9 == 0 )
    goto LABEL_12;
  Liv_Lck_UI_LckDoubleButtonTrigger__add_OnExit(v9, v10);
  v11 = *(_QWORD *)(a1 + 136);
  v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
         v12,
         a1,
         M_Method_Liv_Lck_UI_LckChoiceButton_OnEnter__,
         0);
  if ( v11 == 0 )
    goto LABEL_12;
  Liv_Lck_UI_LckDoubleButtonTrigger__add_OnEnter(v11, v12);
  v13 = *(_QWORD *)(a1 + 136);
  v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
         v14,
         a1,
         M_Method_Liv_Lck_UI_LckChoiceButton_OnPressDown__,
         0);
  if ( v13 == 0 )
    goto LABEL_12;
  Liv_Lck_UI_LckDoubleButtonTrigger__add_OnDown(v13, v14);
  v15 = *(_QWORD *)(a1 + 136);
  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__bool____ctor)(
         v16,
         a1,
         M_Method_Liv_Lck_UI_LckChoiceButton_OnPressUp__,
         0);
  if ( v15 == 0 )
    goto LABEL_12;
  Liv_Lck_UI_LckDoubleButtonTrigger__add_OnUp(v15, v16);
  v17 = *(_QWORD *)(a1 + 136);
  v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
         v18,
         a1,
         M_Method_Liv_Lck_UI_LckChoiceButton_OnExit__,
         0);
  if ( v17 != 0 )
  {
    Liv_Lck_UI_LckDoubleButtonTrigger__add_OnExit(v17, v18);
    return Liv_Lck_UI_LckChoiceButton__UpdateVisuals(a1);
  }
  else
  {
LABEL_12:
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
    return Liv_Lck_UI_LckDoubleButtonTrigger__add_OnEnter(v20, v21);
  }
}


// ===== Liv.Lck.UI.LckChoiceButton :: private void UpdateVisuals()
// RVA 0x4E680BC-0x4E682B8
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__UpdateVisuals(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x8
  float *v8; // x8
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 result; // x0
  __int64 v12; // x8
  float *v13; // x8
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (byte_6E38B37[1956] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_UI_LckChoiceButton_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1956] = 1;
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 96);
    if ( *(_DWORD *)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v3 == 0 )
      goto LABEL_34;
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v3 + 680LL))(
      v3,
      *(_QWORD *)(*(_QWORD *)v3 + 688LL),
      **(float **)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 184LL) + 8LL),
      *(float *)(*(_QWORD *)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 184LL) + 12LL));
  }
  v4 = *(_QWORD *)(a1 + 104);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 104);
    if ( *(_DWORD *)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( v5 == 0 )
      goto LABEL_34;
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v5 + 680LL))(
      v5,
      *(_QWORD *)(*(_QWORD *)v5 + 688LL),
      **(float **)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 184LL),
      *(float *)(*(_QWORD *)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 184LL) + 4LL),
      *(float *)(*(_QWORD *)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 184LL) + 8LL),
      *(float *)(*(_QWORD *)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 184LL) + 12LL));
  }
  v6 = *(_QWORD *)(a1 + 112);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
  {
    v7 = 72;
    if ( *(_DWORD *)(a1 + 64) == 0 )
      v7 = 80;
    v8 = *(float **)(a1 + v7);
    if ( v8 != nullptr )
    {
      v9 = *(_QWORD *)(a1 + 112);
      if ( v9 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v9 + 680LL))(
          v9,
          *(_QWORD *)(*(_QWORD *)v9 + 688LL),
          v8[6],
          v8[7],
          v8[8],
          v8[9]);
        goto LABEL_25;
      }
    }
LABEL_34:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckChoiceButton__OnDisable(v15);
  }
LABEL_25:
  v10 = *(_QWORD *)(a1 + 120);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
  if ( (result & 1) != 0 )
  {
    v12 = 72;
    if ( *(_DWORD *)(a1 + 64) == 1 )
      v12 = 80;
    v13 = *(float **)(a1 + v12);
    if ( v13 != nullptr )
    {
      v14 = *(_QWORD *)(a1 + 120);
      if ( v14 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v14 + 680LL))(
                 v14,
                 *(_QWORD *)(*(_QWORD *)v14 + 688LL),
                 v13[6],
                 v13[7],
                 v13[8],
                 v13[9]);
    }
    goto LABEL_34;
  }
  return result;
}


// ===== Liv.Lck.UI.LckChoiceButton :: private void OnDisable()
// RVA 0x4E682B8-0x4E684F4
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x21
  __int64 v9; // x20
  __int64 v10; // x21
  __int64 v11; // x20
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v14; // x21
  __int64 v15; // x20
  __int64 v16; // x21
  __int64 v17; // x20
  __int64 v18; // x21
  __int64 v20; // x0
  __int64 v21; // x1

  if ( (byte_6E38B37[1955] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckChoiceButton_OnEnter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckChoiceButton_OnExit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckChoiceButton_OnPressDown__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckChoiceButton_OnPressUp__);
    byte_6E38B37[1955] = 1;
  }
  v2 = *(_QWORD *)(a1 + 128);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
         v3,
         a1,
         M_Method_Liv_Lck_UI_LckChoiceButton_OnEnter__,
         0);
  if ( v2 != 0 )
  {
    Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnEnter(v2, v3);
    v5 = *(_QWORD *)(a1 + 128);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
           v6,
           a1,
           M_Method_Liv_Lck_UI_LckChoiceButton_OnPressDown__,
           0);
    if ( v5 != 0 )
    {
      Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnDown(v5, v6);
      v7 = *(_QWORD *)(a1 + 128);
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__bool__TypeInfo);
      v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__bool____ctor)(
             v8,
             a1,
             M_Method_Liv_Lck_UI_LckChoiceButton_OnPressUp__,
             0);
      if ( v7 != 0 )
      {
        Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnUp(v7, v8);
        v9 = *(_QWORD *)(a1 + 128);
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
        v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
               v10,
               a1,
               M_Method_Liv_Lck_UI_LckChoiceButton_OnExit__,
               0);
        if ( v9 != 0 )
        {
          Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnExit(v9, v10);
          v11 = *(_QWORD *)(a1 + 136);
          v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
          v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
                 v12,
                 a1,
                 M_Method_Liv_Lck_UI_LckChoiceButton_OnEnter__,
                 0);
          if ( v11 != 0 )
          {
            Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnEnter(v11, v12);
            v13 = *(_QWORD *)(a1 + 136);
            v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
            v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
                   v14,
                   a1,
                   M_Method_Liv_Lck_UI_LckChoiceButton_OnPressDown__,
                   0);
            if ( v13 != 0 )
            {
              Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnDown(v13, v14);
              v15 = *(_QWORD *)(a1 + 136);
              v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__bool__TypeInfo);
              v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__bool____ctor)(
                     v16,
                     a1,
                     M_Method_Liv_Lck_UI_LckChoiceButton_OnPressUp__,
                     0);
              if ( v15 != 0 )
              {
                Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnUp(v15, v16);
                v17 = *(_QWORD *)(a1 + 136);
                v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
                v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
                       v18,
                       a1,
                       M_Method_Liv_Lck_UI_LckChoiceButton_OnExit__,
                       0);
                if ( v17 != 0 )
                  return Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnExit(v17, v18);
              }
            }
          }
        }
      }
    }
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnEnter(v20, v21);
}


// ===== Liv.Lck.UI.LckChoiceButton :: public void SelectLeft()
// RVA 0x4E687B4-0x4E68804
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__SelectLeft(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8

  if ( *(_DWORD *)(result + 64) != 0 )
  {
    v1 = result;
    *(_DWORD *)(result + 64) = 0;
    Liv_Lck_UI_LckChoiceButton__UpdateVisuals(result);
    v2 = *(_QWORD *)(v1 + 32);
    if ( v2 != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v2 + 24))(*(_QWORD *)(v2 + 64), 0, *(_QWORD *)(v2 + 40));
    result = *(_QWORD *)(v1 + 144);
    if ( result != 0 )
      return Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(result, 2, 0);
  }
  return result;
}


// ===== Liv.Lck.UI.LckChoiceButton :: public void SelectRight()
// RVA 0x4E68804-0x4E6885C
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__SelectRight(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x19
  __int64 v10; // x30
  __int64 v11; // x19
  __int64 v12; // x8

  if ( *(_DWORD *)(result + 64) != 1 )
  {
    *(&a9 - 2) = v10;
    *(&a9 - 1) = v9;
    v11 = result;
    *(_DWORD *)(result + 64) = 1;
    Liv_Lck_UI_LckChoiceButton__UpdateVisuals(result);
    v12 = *(_QWORD *)(v11 + 32);
    if ( v12 != 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v12 + 24))(*(_QWORD *)(v12 + 64), 1, *(_QWORD *)(v12 + 40));
    result = *(_QWORD *)(v11 + 144);
    if ( result != 0 )
      return Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(result, 2, 0);
  }
  return result;
}


// ===== Liv.Lck.UI.LckChoiceButton :: private void OnEnter(bool isRight)
// RVA 0x4E6885C-0x4E688E0
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__OnEnter(__int64 a1, char a2)
{
  __int64 v2; // x8
  int v3; // w9
  float **v5; // x9
  float *v6; // x9
  __int64 v7; // x0
  __int64 result; // x0
  __int64 v9; // x0

  v2 = 112;
  v3 = *(_DWORD *)(a1 + 64);
  if ( (a2 & 1) == 0 )
  {
    if ( v3 == 0 )
      goto LABEL_3;
LABEL_5:
    v5 = (float **)(a1 + 72);
    goto LABEL_6;
  }
  v2 = 120;
  if ( v3 != 1 )
    goto LABEL_5;
LABEL_3:
  v5 = (float **)(a1 + 80);
LABEL_6:
  v6 = *v5;
  if ( v6 != nullptr && (v7 = *(_QWORD *)(a1 + v2)) != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v7 + 680LL))(
      v7,
      *(_QWORD *)(*(_QWORD *)v7 + 688LL),
      v6[10],
      v6[11],
      v6[12],
      v6[13]);
    result = *(_QWORD *)(a1 + 144);
    if ( result != 0 )
      return Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(result, 4, 0);
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckChoiceButton__GetColorsForSide(v9);
  }
  return result;
}


// ===== Liv.Lck.UI.LckChoiceButton :: private LckButtonColors GetColorsForSide(bool isRight)
// RVA 0x4E688E0-0x4E68908
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__GetColorsForSide(__int64 a1, char a2)
{
  int v2; // w8
  __int64 v3; // x8

  v2 = *(_DWORD *)(a1 + 64);
  if ( (a2 & 1) == 0 )
  {
    if ( v2 == 0 )
      goto LABEL_3;
LABEL_5:
    v3 = a1 + 72;
    return *(_QWORD *)v3;
  }
  if ( v2 != 1 )
    goto LABEL_5;
LABEL_3:
  v3 = a1 + 80;
  return *(_QWORD *)v3;
}


// ===== Liv.Lck.UI.LckChoiceButton :: private void OnPressDown(bool isRight)
// RVA 0x4E68908-0x4E689D4
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__OnPressDown(__int64 updated, char a2)
{
  __int64 v2; // x9
  int v3; // w8
  __int64 v5; // x20
  __int64 v6; // x19
  __int64 v7; // x8
  float **v8; // x8
  float *v9; // x8
  __int64 result; // x0
  __int64 v11; // x0

  v2 = 112;
  v3 = a2 & 1;
  if ( (a2 & 1) != 0 )
    v2 = 120;
  v5 = *(_QWORD *)(updated + v2);
  v6 = updated;
  if ( *(_DWORD *)(updated + 64) != v3 )
  {
    *(_DWORD *)(updated + 64) = v3;
    updated = Liv_Lck_UI_LckChoiceButton__UpdateVisuals(updated);
    v7 = *(_QWORD *)(v6 + 32);
    if ( v7 != 0 )
      updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v7 + 24))(
                  *(_QWORD *)(v7 + 64),
                  *(unsigned int *)(v6 + 64),
                  *(_QWORD *)(v7 + 40));
    v3 = *(_DWORD *)(v6 + 64);
  }
  if ( (a2 & 1) == 0 )
  {
    if ( v3 == 0 )
      goto LABEL_9;
LABEL_11:
    v8 = (float **)(v6 + 72);
    goto LABEL_12;
  }
  if ( v3 != 1 )
    goto LABEL_11;
LABEL_9:
  v8 = (float **)(v6 + 80);
LABEL_12:
  v9 = *v8;
  if ( v9 != nullptr && v5 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v5 + 680LL))(
      v5,
      *(_QWORD *)(*(_QWORD *)v5 + 688LL),
      v9[14],
      v9[15],
      v9[16],
      v9[17]);
    result = *(_QWORD *)(v6 + 144);
    if ( result != 0 )
      return Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(result, 2, 0);
  }
  else
  {
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(updated);
    return Liv_Lck_UI_LckChoiceButton__OnPressUp(v11);
  }
  return result;
}


// ===== Liv.Lck.UI.LckChoiceButton :: private void OnPressUp(bool isRight, bool usingCollider)
// RVA 0x4E689D4-0x4E68A8C
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__OnPressUp(__int64 a1, char a2, char a3)
{
  __int64 v3; // x8
  int v4; // w9
  float **v6; // x9
  __int64 v7; // x0
  float *v8; // x11
  float *v9; // x8
  float *v10; // x9
  float *v11; // x10
  float *v12; // x11
  __int64 result; // x0
  __int64 v14; // x0

  v3 = 112;
  v4 = *(_DWORD *)(a1 + 64);
  if ( (a2 & 1) != 0 )
  {
    v3 = 120;
    if ( v4 == 1 )
    {
LABEL_3:
      v6 = (float **)(a1 + 80);
      goto LABEL_6;
    }
  }
  else if ( v4 == 0 )
  {
    goto LABEL_3;
  }
  v6 = (float **)(a1 + 72);
LABEL_6:
  v7 = *(_QWORD *)(a1 + v3);
  v8 = *v6;
  if ( (a3 & 1) != 0 )
  {
    if ( v8 != nullptr )
    {
      v9 = v8 + 6;
      v10 = v8 + 7;
      v11 = v8 + 8;
      v12 = v8 + 9;
      goto LABEL_11;
    }
LABEL_15:
    v14 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    return Liv_Lck_UI_LckChoiceButton__OnExit(v14);
  }
  if ( v8 == nullptr )
    goto LABEL_15;
  v9 = v8 + 10;
  v10 = v8 + 11;
  v11 = v8 + 12;
  v12 = v8 + 13;
LABEL_11:
  if ( v7 == 0 )
    goto LABEL_15;
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v7 + 680LL))(
    v7,
    *(_QWORD *)(*(_QWORD *)v7 + 688LL),
    *v9,
    *v10,
    *v11,
    *v12);
  result = *(_QWORD *)(a1 + 144);
  if ( result != 0 )
    return Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(result, 3, 0);
  return result;
}


// ===== Liv.Lck.UI.LckChoiceButton :: private void OnExit(bool isRight)
// RVA 0x4E68A8C-0x4E68A90
// attributes: thunk
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__OnExit(__int64 a1)
{
  return Liv_Lck_UI_LckChoiceButton__UpdateVisuals(a1);
}


// ===== Liv.Lck.UI.LckChoiceButton :: private void OnApplicationFocus(bool focus)
// RVA 0x4E68A90-0x4E68A9C
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__OnApplicationFocus(__int64 a1, char a2)
{
  if ( (a2 & 1) != 0 )
    return Liv_Lck_UI_LckChoiceButton__UpdateVisuals(a1);
  return a1;
}


// ===== Liv.Lck.UI.LckChoiceButton :: private void OnValidate()
// RVA 0x4E68A9C-0x4E68BB0
__int64 __fastcall Liv_Lck_UI_LckChoiceButton__OnValidate(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v9; // x0

  if ( (byte_6E38B37[1957] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1957] = 1;
  }
  v2 = a1[11];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = a1[11];
    if ( v3 == 0 )
      goto LABEL_19;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 1368LL))(
      v3,
      a1[5],
      *(_QWORD *)(*(_QWORD *)v3 + 1376LL));
  }
  v4 = a1[12];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = a1[12];
    if ( v5 == 0 )
      goto LABEL_19;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 1368LL))(
      v5,
      a1[6],
      *(_QWORD *)(*(_QWORD *)v5 + 1376LL));
  }
  v6 = a1[13];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) == 0 )
    return Liv_Lck_UI_LckChoiceButton__UpdateVisuals((__int64)a1);
  v7 = a1[13];
  if ( v7 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v7 + 1368LL))(
      v7,
      a1[7],
      *(_QWORD *)(*(_QWORD *)v7 + 1376LL));
    return Liv_Lck_UI_LckChoiceButton__UpdateVisuals((__int64)a1);
  }
LABEL_19:
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckChoiceButton___ctor(v9);
}


// ===== Liv.Lck.UI.LckChoiceButton :: public void .ctor()
// RVA 0x4E68BB0-0x4E68BB8
void Liv_Lck_UI_LckChoiceButton___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== Liv.Lck.UI.LckChoiceButton :: private static void .cctor()
// RVA 0x4E68BB8-0x4E68C04
long double Liv_Lck_UI_LckChoiceButton___cctor()
{
  long double result; // q0

  if ( (byte_6E38B37[1958] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_UI_LckChoiceButton_TypeInfo);
    byte_6E38B37[1958] = 1;
  }
  __asm { FMOV            V0.4S, #1.0 }
  *(long double *)*(_QWORD *)(M_Liv_Lck_UI_LckChoiceButton_TypeInfo + 184LL) = result;
  return result;
}


