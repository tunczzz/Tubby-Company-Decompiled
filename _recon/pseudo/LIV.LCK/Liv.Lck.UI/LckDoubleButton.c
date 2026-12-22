// ===== Liv.Lck.UI.LckDoubleButton :: public void add_OnValueChanged(Action<float> value)
// RVA 0x4E68C04-0x4E68CB4
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__add_OnValueChanged(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[1959] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float__TypeInfo);
    byte_6E38B37[1959] = 1;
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
    v8 = M_System_Action_float__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_float__TypeInfo);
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
  return Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(v12, v13);
}


// ===== Liv.Lck.UI.LckDoubleButton :: public void remove_OnValueChanged(Action<float> value)
// RVA 0x4E68CB4-0x4E68D64
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__remove_OnValueChanged(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[1960] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float__TypeInfo);
    byte_6E38B37[1960] = 1;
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
    v8 = M_System_Action_float__TypeInfo;
    v9 = v7;
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v7, M_System_Action_float__TypeInfo);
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
  return Liv_Lck_UI_LckDoubleButton__get_Value(v12);
}


// ===== Liv.Lck.UI.LckDoubleButton :: public float get_Value()
// RVA 0x4E68D64-0x4E68D70
float __fastcall Liv_Lck_UI_LckDoubleButton__get_Value(__int64 a1)
{
  return (float)*(int *)(a1 + 56);
}


// ===== Liv.Lck.UI.LckDoubleButton :: private void OnEnable()
// RVA 0x4E68D70-0x4E68FB4
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__OnEnable(__int64 a1)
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

  if ( (byte_6E38B37[1961] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckDoubleButton_OnEnter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckDoubleButton_OnExit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckDoubleButton_OnPressDown__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckDoubleButton_OnPressUp__);
    byte_6E38B37[1961] = 1;
  }
  Liv_Lck_UI_LckDoubleButton__SetMinMaxVisuals(a1);
  v2 = *(_QWORD *)(a1 + 64);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
         v3,
         a1,
         M_Method_Liv_Lck_UI_LckDoubleButton_OnEnter__,
         0);
  if ( v2 != 0 )
  {
    Liv_Lck_UI_LckDoubleButtonTrigger__add_OnEnter(v2, v3);
    v5 = *(_QWORD *)(a1 + 64);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
           v6,
           a1,
           M_Method_Liv_Lck_UI_LckDoubleButton_OnPressDown__,
           0);
    if ( v5 != 0 )
    {
      Liv_Lck_UI_LckDoubleButtonTrigger__add_OnDown(v5, v6);
      v7 = *(_QWORD *)(a1 + 64);
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__bool__TypeInfo);
      v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__bool____ctor)(
             v8,
             a1,
             M_Method_Liv_Lck_UI_LckDoubleButton_OnPressUp__,
             0);
      if ( v7 != 0 )
      {
        Liv_Lck_UI_LckDoubleButtonTrigger__add_OnUp(v7, v8);
        v9 = *(_QWORD *)(a1 + 64);
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
        v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
               v10,
               a1,
               M_Method_Liv_Lck_UI_LckDoubleButton_OnExit__,
               0);
        if ( v9 != 0 )
        {
          Liv_Lck_UI_LckDoubleButtonTrigger__add_OnExit(v9, v10);
          v11 = *(_QWORD *)(a1 + 72);
          v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
          v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
                 v12,
                 a1,
                 M_Method_Liv_Lck_UI_LckDoubleButton_OnEnter__,
                 0);
          if ( v11 != 0 )
          {
            Liv_Lck_UI_LckDoubleButtonTrigger__add_OnEnter(v11, v12);
            v13 = *(_QWORD *)(a1 + 72);
            v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
            v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
                   v14,
                   a1,
                   M_Method_Liv_Lck_UI_LckDoubleButton_OnPressDown__,
                   0);
            if ( v13 != 0 )
            {
              Liv_Lck_UI_LckDoubleButtonTrigger__add_OnDown(v13, v14);
              v15 = *(_QWORD *)(a1 + 72);
              v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__bool__TypeInfo);
              v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__bool____ctor)(
                     v16,
                     a1,
                     M_Method_Liv_Lck_UI_LckDoubleButton_OnPressUp__,
                     0);
              if ( v15 != 0 )
              {
                Liv_Lck_UI_LckDoubleButtonTrigger__add_OnUp(v15, v16);
                v17 = *(_QWORD *)(a1 + 72);
                v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
                v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
                       v18,
                       a1,
                       M_Method_Liv_Lck_UI_LckDoubleButton_OnExit__,
                       0);
                if ( v17 != 0 )
                  return Liv_Lck_UI_LckDoubleButtonTrigger__add_OnExit(v17, v18);
              }
            }
          }
        }
      }
    }
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
  return Liv_Lck_UI_LckDoubleButton__SetMinMaxVisuals(v20);
}


// ===== Liv.Lck.UI.LckDoubleButton :: private void SetMinMaxVisuals()
// RVA 0x4E68FB4-0x4E690AC
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__SetMinMaxVisuals(__int64 result)
{
  int v1; // w8
  __int64 v2; // x19
  float *v3; // x8
  __int64 v4; // x9
  __int64 v5; // x0
  float *v6; // x8
  __int64 v7; // x9
  __int64 v8; // x0
  float *v9; // x8
  __int64 v10; // x9
  __int64 v11; // x0
  float *v12; // x8
  __int64 v13; // x9
  __int64 v14; // x0
  __int64 v15; // x0

  v1 = *(_DWORD *)(result + 56);
  v2 = result;
  if ( v1 == *(_DWORD *)(result + 48) )
  {
    v3 = *(float **)(result + 40);
    if ( v3 == nullptr
      || (v4 = *(_QWORD *)(result + 64)) == 0
      || (v5 = *(_QWORD *)(v4 + 80)) == 0
      || ((*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v5 + 680LL))(
            v5,
            *(_QWORD *)(*(_QWORD *)v5 + 688LL),
            v3[22],
            v3[23],
            v3[24],
            v3[25]),
          (v6 = *(float **)(v2 + 40)) == nullptr)
      || (v7 = *(_QWORD *)(v2 + 64)) == 0
      || (v8 = *(_QWORD *)(v7 + 72)) == 0 )
    {
LABEL_18:
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckDoubleButton__OnDisable(v15);
    }
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v8 + 680LL))(
               v8,
               *(_QWORD *)(*(_QWORD *)v8 + 688LL),
               v6[6],
               v6[7],
               v6[8],
               v6[9]);
    v1 = *(_DWORD *)(v2 + 56);
  }
  if ( v1 == *(_DWORD *)(v2 + 52) )
  {
    v9 = *(float **)(v2 + 40);
    if ( v9 != nullptr )
    {
      v10 = *(_QWORD *)(v2 + 72);
      if ( v10 != 0 )
      {
        v11 = *(_QWORD *)(v10 + 80);
        if ( v11 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v11 + 680LL))(
            v11,
            *(_QWORD *)(*(_QWORD *)v11 + 688LL),
            v9[22],
            v9[23],
            v9[24],
            v9[25]);
          v12 = *(float **)(v2 + 40);
          if ( v12 != nullptr )
          {
            v13 = *(_QWORD *)(v2 + 72);
            if ( v13 != 0 )
            {
              v14 = *(_QWORD *)(v13 + 72);
              if ( v14 != 0 )
                return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v14 + 680LL))(
                         v14,
                         *(_QWORD *)(*(_QWORD *)v14 + 688LL),
                         v12[6],
                         v12[7],
                         v12[8],
                         v12[9]);
            }
          }
        }
      }
    }
    goto LABEL_18;
  }
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButton :: private void OnDisable()
// RVA 0x4E690AC-0x4E692E8
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__OnDisable(__int64 a1)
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

  if ( (byte_6E38B37[1962] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_bool__bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckDoubleButton_OnEnter__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckDoubleButton_OnExit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckDoubleButton_OnPressDown__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckDoubleButton_OnPressUp__);
    byte_6E38B37[1962] = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
  v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
         v3,
         a1,
         M_Method_Liv_Lck_UI_LckDoubleButton_OnEnter__,
         0);
  if ( v2 != 0 )
  {
    Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnEnter(v2, v3);
    v5 = *(_QWORD *)(a1 + 64);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
    v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
           v6,
           a1,
           M_Method_Liv_Lck_UI_LckDoubleButton_OnPressDown__,
           0);
    if ( v5 != 0 )
    {
      Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnDown(v5, v6);
      v7 = *(_QWORD *)(a1 + 64);
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__bool__TypeInfo);
      v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__bool____ctor)(
             v8,
             a1,
             M_Method_Liv_Lck_UI_LckDoubleButton_OnPressUp__,
             0);
      if ( v7 != 0 )
      {
        Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnUp(v7, v8);
        v9 = *(_QWORD *)(a1 + 64);
        v10 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
        v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
               v10,
               a1,
               M_Method_Liv_Lck_UI_LckDoubleButton_OnExit__,
               0);
        if ( v9 != 0 )
        {
          Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnExit(v9, v10);
          v11 = *(_QWORD *)(a1 + 72);
          v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
          v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
                 v12,
                 a1,
                 M_Method_Liv_Lck_UI_LckDoubleButton_OnEnter__,
                 0);
          if ( v11 != 0 )
          {
            Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnEnter(v11, v12);
            v13 = *(_QWORD *)(a1 + 72);
            v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
            v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
                   v14,
                   a1,
                   M_Method_Liv_Lck_UI_LckDoubleButton_OnPressDown__,
                   0);
            if ( v13 != 0 )
            {
              Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnDown(v13, v14);
              v15 = *(_QWORD *)(a1 + 72);
              v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__bool__TypeInfo);
              v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool__bool____ctor)(
                     v16,
                     a1,
                     M_Method_Liv_Lck_UI_LckDoubleButton_OnPressUp__,
                     0);
              if ( v15 != 0 )
              {
                Liv_Lck_UI_LckDoubleButtonTrigger__remove_OnUp(v15, v16);
                v17 = *(_QWORD *)(a1 + 72);
                v18 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_bool__TypeInfo);
                v4 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_bool____ctor)(
                       v18,
                       a1,
                       M_Method_Liv_Lck_UI_LckDoubleButton_OnExit__,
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
  return Liv_Lck_UI_LckDoubleButton__OnEnter(v20);
}


// ===== Liv.Lck.UI.LckDoubleButton :: public void OnEnter(bool isIncrease)
// RVA 0x4E692E8-0x4E69378
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__OnEnter(__int64 result, char a2)
{
  int v2; // w8
  __int64 v3; // x19
  float *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x0
  __int64 v7; // x0

  v2 = *(_DWORD *)(result + 56);
  v3 = result;
  if ( (a2 & 1) != 0 )
  {
    if ( v2 == *(_DWORD *)(result + 48) )
      return result;
    v4 = *(float **)(result + 40);
    if ( v4 == nullptr )
      goto LABEL_13;
    v5 = *(_QWORD *)(result + 64);
    if ( v5 == 0 )
      goto LABEL_13;
  }
  else
  {
    if ( v2 == *(_DWORD *)(result + 52) )
      return result;
    v4 = *(float **)(result + 40);
    if ( v4 == nullptr )
      goto LABEL_13;
    v5 = *(_QWORD *)(result + 72);
    if ( v5 == 0 )
      goto LABEL_13;
  }
  v6 = *(_QWORD *)(v5 + 72);
  if ( v6 == 0 )
  {
LABEL_13:
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckDoubleButton__CheckIfValueIsMinOrMax(v7);
  }
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v6 + 680LL))(
    v6,
    *(_QWORD *)(*(_QWORD *)v6 + 688LL),
    v4[10],
    v4[11],
    v4[12],
    v4[13]);
  result = *(_QWORD *)(v3 + 96);
  if ( result != 0 )
    return Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(result, 4, 0);
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButton :: private bool CheckIfValueIsMinOrMax(bool isIncrease)
// RVA 0x4E69378-0x4E693A4
bool __fastcall Liv_Lck_UI_LckDoubleButton__CheckIfValueIsMinOrMax(_DWORD *a1, char a2)
{
  int v2; // w9

  if ( (a2 & 1) != 0 )
    v2 = a1[12];
  else
    v2 = a1[13];
  return a1[14] == v2;
}


// ===== Liv.Lck.UI.LckDoubleButton :: public void OnPressDown(bool isIncrease)
// RVA 0x4E693C4-0x4E6962C
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__OnPressDown(__int64 result, char a2)
{
  __int64 v3; // x19
  int v4; // w8
  float *v5; // x8
  __int64 v6; // x9
  __int64 v7; // x0
  long double v8; // q0
  long double v9; // q1
  long double v10; // q2
  int v11; // w9
  int v12; // w8
  int v13; // w9
  __int64 v14; // x0
  float *v15; // x8
  __int64 v16; // x9
  __int64 v17; // x0
  float *v18; // x8
  __int64 v19; // x9
  __int64 v20; // x0
  int v21; // w8
  int v22; // w9
  int v23; // w9
  float *v24; // x8
  __int64 v25; // x9
  __int64 v26; // x0
  __int64 v27; // x0
  _QWORD *v28; // x8
  __int64 v29; // x21
  __int64 v30; // x0
  _QWORD *v31; // x8
  __int64 v32; // x8
  __int64 v33; // x0

  v3 = result;
  if ( (byte_6E38B37[1963] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_MAX);
    byte_6E38B37[1963] = 1;
  }
  v4 = *(_DWORD *)(v3 + 56);
  if ( (a2 & 1) == 0 )
  {
    if ( v4 == *(_DWORD *)(v3 + 52) )
      return result;
    v18 = *(float **)(v3 + 40);
    if ( v18 == nullptr )
      goto LABEL_37;
    v19 = *(_QWORD *)(v3 + 72);
    if ( v19 == 0 )
      goto LABEL_37;
    v20 = *(_QWORD *)(v19 + 72);
    if ( v20 == 0 )
      goto LABEL_37;
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v20 + 680LL))(
      v20,
      *(_QWORD *)(*(_QWORD *)v20 + 688LL),
      v18[14],
      v18[15],
      v18[16],
      v18[17]);
    v21 = *(_DWORD *)(v3 + 52);
    v22 = *(_DWORD *)(v3 + 56);
    if ( v22 != v21 )
    {
      v23 = v22 - *(_DWORD *)(v3 + 60);
      *(_DWORD *)(v3 + 56) = v23;
      if ( v23 == v21 )
      {
        v24 = *(float **)(v3 + 40);
        if ( v24 == nullptr )
          goto LABEL_37;
        v25 = *(_QWORD *)(v3 + 72);
        if ( v25 == 0 )
          goto LABEL_37;
        v26 = *(_QWORD *)(v25 + 80);
        if ( v26 == 0 )
          goto LABEL_37;
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v26 + 680LL))(
          v26,
          *(_QWORD *)(*(_QWORD *)v26 + 688LL),
          v24[22],
          v24[23],
          v24[24],
          v24[25]);
      }
      v27 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v3 + 56, 0);
      v28 = *(_QWORD **)(v3 + 88);
      if ( v28 == nullptr )
        goto LABEL_37;
      (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD, __int64, _QWORD))(*v28 + 1368LL))(
        v28,
        *(_QWORD *)(v3 + 88),
        v27,
        *(_QWORD *)(*v28 + 1376LL));
    }
    v29 = *(_QWORD *)(v3 + 80);
    *(_QWORD *)&v8 = 0;
    LODWORD(v9) = 1041168949;
    *(_QWORD *)&v10 = 0;
    goto LABEL_31;
  }
  if ( v4 == *(_DWORD *)(v3 + 48) )
    return result;
  v5 = *(float **)(v3 + 40);
  if ( v5 == nullptr )
    goto LABEL_37;
  v6 = *(_QWORD *)(v3 + 64);
  if ( v6 == 0 )
    goto LABEL_37;
  v7 = *(_QWORD *)(v6 + 72);
  if ( v7 == 0 )
    goto LABEL_37;
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v7 + 680LL))(
    v7,
    *(_QWORD *)(*(_QWORD *)v7 + 688LL),
    v5[14],
    v5[15],
    v5[16],
    v5[17]);
  v11 = *(_DWORD *)(v3 + 56);
  v12 = *(_DWORD *)(v3 + 48);
  if ( v11 != v12 )
  {
    v13 = *(_DWORD *)(v3 + 60) + v11;
    *(_DWORD *)(v3 + 56) = v13;
    if ( v13 == v12 )
    {
      v14 = *(_QWORD *)(v3 + 88);
      if ( v14 == 0 )
        goto LABEL_37;
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v14 + 1368LL))(
        v14,
        StringLiteral_MAX,
        *(_QWORD *)(*(_QWORD *)v14 + 1376LL));
      v15 = *(float **)(v3 + 40);
      if ( v15 == nullptr )
        goto LABEL_37;
      v16 = *(_QWORD *)(v3 + 64);
      if ( v16 == 0 )
        goto LABEL_37;
      v17 = *(_QWORD *)(v16 + 80);
      if ( v17 == 0 )
        goto LABEL_37;
      (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v17 + 680LL))(
        v17,
        *(_QWORD *)(*(_QWORD *)v17 + 688LL),
        v15[22],
        v15[23],
        v15[24],
        v15[25]);
      goto LABEL_30;
    }
    v30 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(v3 + 56, 0);
    v31 = *(_QWORD **)(v3 + 88);
    if ( v31 != nullptr )
    {
      (*(void (__fastcall **)(_QWORD *__return_ptr, _QWORD, __int64, _QWORD))(*v31 + 1368LL))(
        v31,
        *(_QWORD *)(v3 + 88),
        v30,
        *(_QWORD *)(*v31 + 1376LL));
      goto LABEL_30;
    }
LABEL_37:
    v33 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckDoubleButton__UpdateValueText(v33);
  }
LABEL_30:
  *(_QWORD *)&v8 = 0;
  *(_QWORD *)&v10 = 0;
  v29 = *(_QWORD *)(v3 + 80);
  LODWORD(v9) = -1106314699;
LABEL_31:
  ((void (__fastcall *)(_QWORD, long double, long double, long double))UnityEngine_Quaternion__Internal_FromEulerRad)(
    0,
    v8,
    v9,
    v10);
  if ( v29 == 0 )
    goto LABEL_37;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v29, 0);
  result = *(_QWORD *)(v3 + 96);
  if ( result != 0 )
    result = Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(result, 2, 0);
  v32 = *(_QWORD *)(v3 + 32);
  if ( v32 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, float))(v32 + 24))(
             *(_QWORD *)(v32 + 64),
             *(_QWORD *)(v32 + 40),
             (float)*(int *)(v3 + 56));
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButton :: private void UpdateValueText(string text)
// RVA 0x4E6962C-0x4E6964C
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__UpdateValueText(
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

  v10 = *(_QWORD *)(a1 + 88);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 1368LL))(
             v10,
             a2,
             *(_QWORD *)(*(_QWORD *)v10 + 1376LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckDoubleButtonTrigger__SetIconColor(v12);
}


// ===== Liv.Lck.UI.LckDoubleButton :: public void OnPressUp(bool isIncrease, bool usingCollider = False)
// RVA 0x4E6966C-0x4E69800
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__OnPressUp(
        __int64 a1,
        char a2,
        char a3,
        long double a4,
        long double a5,
        long double a6,
        long double a7)
{
  int v7; // w8
  __int64 v9; // x19
  int v11; // w9
  __int64 v12; // x20
  __int64 v14; // x8
  __int64 v15; // x8
  _DWORD *v16; // x8
  __int64 v17; // x9
  __int64 v18; // x9
  __int64 v19; // x0
  __int64 v20; // x19
  __int64 v21; // x0

  v7 = *(_DWORD *)(a1 + 56);
  v9 = a1;
  if ( (a2 & 1) == 0 )
  {
    if ( v7 != *(_DWORD *)(a1 + 52) )
    {
      v11 = *(_DWORD *)(a1 + 48);
      goto LABEL_8;
    }
LABEL_5:
    v12 = *(_QWORD *)(a1 + 80);
    a1 = ((__int64 (__fastcall *)(_QWORD, double, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
           0,
           0.0,
           0.0,
           0.0);
    if ( v12 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v12, 0);
      return Liv_Lck_UI_LckDoubleButton__SetMinMaxVisuals(v9);
    }
    goto LABEL_30;
  }
  v11 = *(_DWORD *)(a1 + 48);
  if ( v7 == v11 )
    goto LABEL_5;
LABEL_8:
  if ( v7 != v11 )
  {
    v14 = *(_QWORD *)(a1 + 64);
    if ( v14 == 0 )
      goto LABEL_30;
    a1 = *(_QWORD *)(v14 + 80);
    if ( a1 == 0 )
      goto LABEL_30;
    a1 = (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a1 + 680LL))(
           a1,
           *(_QWORD *)(*(_QWORD *)a1 + 688LL),
           1.0,
           1.0,
           1.0,
           1.0);
    v7 = *(_DWORD *)(v9 + 56);
  }
  if ( v7 != *(_DWORD *)(v9 + 52) )
  {
    v15 = *(_QWORD *)(v9 + 72);
    if ( v15 == 0 )
      goto LABEL_30;
    a1 = *(_QWORD *)(v15 + 80);
    if ( a1 == 0 )
      goto LABEL_30;
    a1 = (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a1 + 680LL))(
           a1,
           *(_QWORD *)(*(_QWORD *)a1 + 688LL),
           1.0,
           1.0,
           1.0,
           1.0);
  }
  v16 = *(_DWORD **)(v9 + 40);
  if ( (a2 & 1) != 0 )
  {
    v17 = *(_QWORD *)(v9 + 64);
    if ( (a3 & 1) != 0 )
    {
LABEL_18:
      if ( v16 != nullptr && v17 != 0 )
      {
        a1 = *(_QWORD *)(v17 + 72);
        if ( a1 != 0 )
        {
          LODWORD(a4) = v16[6];
          LODWORD(a5) = v16[7];
          v18 = *(_QWORD *)a1;
          LODWORD(a6) = v16[8];
          LODWORD(a7) = v16[9];
LABEL_27:
          (*(void (__fastcall **)(long double, long double, long double, long double))(v18 + 680))(a4, a5, a6, a7);
          v19 = *(_QWORD *)(v9 + 96);
          if ( v19 != 0 )
            Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v19, 3, 0);
          v20 = *(_QWORD *)(v9 + 80);
          a1 = ((__int64 (__fastcall *)(_QWORD, double, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                 0,
                 0.0,
                 0.0,
                 0.0);
          if ( v20 != 0 )
            JUMPOUT(0x630165C);
          goto LABEL_30;
        }
      }
      goto LABEL_30;
    }
  }
  else
  {
    v17 = *(_QWORD *)(v9 + 72);
    if ( (a3 & 1) != 0 )
      goto LABEL_18;
  }
  if ( v16 != nullptr && v17 != 0 )
  {
    a1 = *(_QWORD *)(v17 + 72);
    if ( a1 != 0 )
    {
      LODWORD(a4) = v16[10];
      LODWORD(a5) = v16[11];
      v18 = *(_QWORD *)a1;
      LODWORD(a6) = v16[12];
      LODWORD(a7) = v16[13];
      goto LABEL_27;
    }
  }
LABEL_30:
  v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(a1);
  return Liv_Lck_UI_LckDoubleButton__OnExit(v21);
}


// ===== Liv.Lck.UI.LckDoubleButton :: public void OnExit(bool isIncrease)
// RVA 0x4E69800-0x4E698A4
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__OnExit(__int64 result, char a2)
{
  int v2; // w8
  __int64 v3; // x19
  float *v4; // x8
  __int64 v5; // x9
  __int64 v6; // x0
  __int64 v7; // x19
  __int64 v8; // x0

  v2 = *(_DWORD *)(result + 56);
  v3 = result;
  if ( (a2 & 1) != 0 )
  {
    if ( v2 != *(_DWORD *)(result + 48) )
    {
      v4 = *(float **)(result + 40);
      if ( v4 == nullptr || (v5 = *(_QWORD *)(result + 64)) == 0 )
      {
LABEL_12:
        v8 = ((__int64 (*)(void))unk_2D83BE0)();
        return Liv_Lck_UI_LckDoubleButton__OnApplicationFocus(v8);
      }
LABEL_10:
      v6 = *(_QWORD *)(v5 + 72);
      if ( v6 != 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v6 + 680LL))(
          v6,
          *(_QWORD *)(*(_QWORD *)v6 + 688LL),
          v4[6],
          v4[7],
          v4[8],
          v4[9]);
        v7 = *(_QWORD *)(v3 + 80);
        ((void (__fastcall *)(_QWORD, double, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
          0,
          0.0,
          0.0,
          0.0);
        if ( v7 != 0 )
          JUMPOUT(0x630165C);
      }
      goto LABEL_12;
    }
  }
  else if ( v2 != *(_DWORD *)(result + 52) )
  {
    v4 = *(float **)(result + 40);
    if ( v4 == nullptr )
      goto LABEL_12;
    v5 = *(_QWORD *)(result + 72);
    if ( v5 == 0 )
      goto LABEL_12;
    goto LABEL_10;
  }
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButton :: private void OnApplicationFocus(bool focus)
// RVA 0x4E698A4-0x4E69948
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__OnApplicationFocus(__int64 result, char a2)
{
  float *v2; // x8
  _QWORD *v3; // x19
  __int64 v4; // x9
  __int64 v5; // x0
  float *v6; // x8
  __int64 v7; // x9
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 v10; // x0

  if ( (a2 & 1) != 0 )
  {
    v2 = *(float **)(result + 40);
    v3 = (_QWORD *)result;
    if ( v2 != nullptr )
    {
      v4 = *(_QWORD *)(result + 64);
      if ( v4 != 0 )
      {
        v5 = *(_QWORD *)(v4 + 72);
        if ( v5 != 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v5 + 680LL))(
            v5,
            *(_QWORD *)(*(_QWORD *)v5 + 688LL),
            v2[6],
            v2[7],
            v2[8],
            v2[9]);
          v6 = (float *)v3[5];
          if ( v6 != nullptr )
          {
            v7 = v3[9];
            if ( v7 != 0 )
            {
              v8 = *(_QWORD *)(v7 + 72);
              if ( v8 != 0 )
              {
                (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v8 + 680LL))(
                  v8,
                  *(_QWORD *)(*(_QWORD *)v8 + 688LL),
                  v6[6],
                  v6[7],
                  v6[8],
                  v6[9]);
                v9 = v3[10];
                ((void (__fastcall *)(_QWORD, double, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
                  0,
                  0.0,
                  0.0,
                  0.0);
                if ( v9 != 0 )
                  JUMPOUT(0x630165C);
              }
            }
          }
        }
      }
    }
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckDoubleButton__OnValidate(v10);
  }
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButton :: private void OnValidate()
// RVA 0x4E69948-0x4E699E4
__int64 __fastcall Liv_Lck_UI_LckDoubleButton__OnValidate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  _QWORD *v5; // x8
  __int64 v6; // x0

  if ( (byte_6E38B37[1964] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1964] = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
  if ( (result & 1) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Int32__ToString)(a1 + 56, 0);
    v5 = *(_QWORD **)(a1 + 88);
    if ( v5 != nullptr )
    {
      return (__int64)(*(_QWORD *(__fastcall **)(_QWORD *__return_ptr, _QWORD *, __int64, _QWORD))(*v5 + 1368LL))(
                        v5,
                        v5,
                        v4,
                        *(_QWORD *)(*v5 + 1376LL));
    }
    else
    {
      v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
      return Liv_Lck_UI_LckDoubleButton___ctor(v6);
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckDoubleButton :: public void .ctor()
// RVA 0x4E699E4-0x4E699EC
void Liv_Lck_UI_LckDoubleButton___ctor()
{
  JUMPOUT(0x62F49EC);
}


