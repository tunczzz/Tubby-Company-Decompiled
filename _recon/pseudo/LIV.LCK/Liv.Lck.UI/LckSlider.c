// ===== Liv.Lck.UI.LckSlider :: public void add_OnValueChanged(Action<float> value)
// RVA 0x4E6A9AC-0x4E6AA5C
__int64 __fastcall Liv_Lck_UI_LckSlider__add_OnValueChanged(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[1987] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float__TypeInfo);
    byte_6E38B37[1987] = 1;
  }
  v6 = *(_QWORD *)(a1 + 88);
  v4 = a1 + 88;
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
  return Liv_Lck_UI_LckSlider__remove_OnValueChanged(v12);
}


// ===== Liv.Lck.UI.LckSlider :: public void remove_OnValueChanged(Action<float> value)
// RVA 0x4E6AA5C-0x4E6AB0C
__int64 __fastcall Liv_Lck_UI_LckSlider__remove_OnValueChanged(__int64 a1, __int64 a2)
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

  if ( (byte_6E38B37[1988] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_float__TypeInfo);
    byte_6E38B37[1988] = 1;
  }
  v6 = *(_QWORD *)(a1 + 88);
  v4 = a1 + 88;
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
  return Liv_Lck_UI_LckSlider__get_Value(v12);
}


// ===== Liv.Lck.UI.LckSlider :: public float get_Value()
// RVA 0x4E6AB0C-0x4E6AB40
void __fastcall Liv_Lck_UI_LckSlider__get_Value(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 1048LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 1056LL));
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_UI_LckSlider__GetValue(v2);
  }
}


// ===== Liv.Lck.UI.LckSlider :: private float GetValue()
// RVA 0x4E6AB40-0x4E6AB74
void __fastcall Liv_Lck_UI_LckSlider__GetValue(__int64 a1)
{
  __int64 v1; // x0
  __int64 v2; // x0

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v1 + 1048LL))(v1, *(_QWORD *)(*(_QWORD *)v1 + 1056LL));
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_UI_LckSlider__Start(v2);
  }
}


// ===== Liv.Lck.UI.LckSlider :: private void Start()
// RVA 0x4E6AB74-0x4E6ACE4
__int64 __fastcall Liv_Lck_UI_LckSlider__Start(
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
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v23; // x0

  if ( (byte_6E38B37[1989] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Liv_Lck_UI_LckSlider_ChangeValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_float__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_float__AddListener__);
    byte_6E38B37[1989] = 1;
  }
  v11 = *(_QWORD *)(a1 + 40);
  HIDWORD(a10) = 0;
  if ( v11 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v11 + 1064LL))(
      v11,
      *(_QWORD *)(*(_QWORD *)v11 + 1072LL),
      *(float *)(a1 + 48));
    v12 = *(_QWORD *)(a1 + 40);
    if ( v12 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Slider__set_minValue)(v12, 0, *(float *)(a1 + 52));
      v13 = *(_QWORD *)(a1 + 40);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Slider__set_maxValue)(v13, 0, *(float *)(a1 + 56));
        v14 = *(_QWORD *)(a1 + 40);
        if ( v14 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Slider__set_wholeNumbers)(
            v14,
            *(unsigned __int8 *)(a1 + 60),
            0);
          v15 = *(_QWORD *)(a1 + 40);
          if ( v15 != 0 )
          {
            v16 = *(_QWORD *)(v15 + 296);
            v17 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_float__TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_float____ctor)(
              v17,
              a1,
              M_Method_Liv_Lck_UI_LckSlider_ChangeValue__,
              0);
            if ( v16 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent_float___AddListener)(
                v16,
                v17,
                M_Method_UnityEngine_Events_UnityEvent_float__AddListener__);
              v18 = *(_QWORD *)(a1 + 40);
              if ( v18 != 0 )
              {
                v19 = *(_QWORD *)(a1 + 72);
                HIDWORD(a10) = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 1048LL))(
                                 v18,
                                 *(_QWORD *)(*(_QWORD *)v18 + 1056LL));
                v20 = ((__int64 (__fastcall *)(char *, _QWORD))System_Single__ToString)((char *)&a10 + 4, 0);
                if ( v19 != 0 )
                {
                  (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v19 + 1368LL))(
                    v19,
                    v20,
                    *(_QWORD *)(*(_QWORD *)v19 + 1376LL));
                  v21 = *(_QWORD *)(a1 + 80);
                  if ( v21 != 0 )
                    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v21 + 1368LL))(
                             v21,
                             *(_QWORD *)(a1 + 32),
                             *(_QWORD *)(*(_QWORD *)v21 + 1376LL));
                }
              }
            }
          }
        }
      }
    }
  }
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckSlider__OnValidate(v23);
}


// ===== Liv.Lck.UI.LckSlider :: private void OnValidate()
// RVA 0x4E6ACE4-0x4E6ADE8
__int64 __fastcall Liv_Lck_UI_LckSlider__OnValidate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E38B37[1990] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1990] = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 80);
    if ( v3 == 0 )
      goto LABEL_18;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v3 + 1368LL))(
      v3,
      *(_QWORD *)(a1 + 32),
      *(_QWORD *)(*(_QWORD *)v3 + 1376LL));
  }
  v4 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 40);
    if ( v5 == 0
      || (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Slider__set_minValue)(v5, 0, *(float *)(a1 + 52)),
          (v6 = *(_QWORD *)(a1 + 40)) == 0)
      || (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_UI_Slider__set_maxValue)(v6, 0, *(float *)(a1 + 56)),
          (v7 = *(_QWORD *)(a1 + 40)) == 0)
      || (((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_UI_Slider__set_wholeNumbers)(
            v7,
            *(unsigned __int8 *)(a1 + 60),
            0),
          (v8 = *(_QWORD *)(a1 + 40)) == 0) )
    {
LABEL_18:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckSlider__UpdateValueText(v9);
    }
    (*(void (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v8 + 1064LL))(
      v8,
      *(_QWORD *)(*(_QWORD *)v8 + 1072LL),
      *(float *)(a1 + 48));
  }
  v9 = a1;
  return Liv_Lck_UI_LckSlider__UpdateValueText(v9);
}


// ===== Liv.Lck.UI.LckSlider :: private void UpdateValueText()
// RVA 0x4E6ADE8-0x4E6AF6C
__int64 __fastcall Liv_Lck_UI_LckSlider__UpdateValueText(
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
  __int64 result; // x0
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x0
  float v16; // s0
  unsigned int v17; // w8
  __int64 v18; // x0
  float v19; // s0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0

  if ( (byte_6E38B37[1991] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_N_0_);
    byte_6E38B37[1991] = 1;
  }
  v11 = *(_QWORD *)(a1 + 40);
  a10 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
  if ( (result & 1) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 72);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
    if ( (result & 1) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 72);
      v15 = *(_QWORD *)(a1 + 40);
      if ( *(_BYTE *)(a1 + 60) != 0 )
      {
        if ( v15 == 0 )
          goto LABEL_20;
        v16 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 1048LL))(
                v15,
                *(_QWORD *)(*(_QWORD *)v15 + 1056LL))
            * *(float *)(a1 + 68);
        v17 = v16 == INFINITY ? 0x80000000 : (int)v16;
        HIDWORD(a10) = v17;
        v18 = ((__int64 (__fastcall *)(char *, _QWORD))System_Int32__ToString)((char *)&a10 + 4, 0);
        if ( v14 == 0 )
          goto LABEL_20;
      }
      else if ( v15 == 0
             || (v19 = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 1048LL))(
                         v15,
                         *(_QWORD *)(*(_QWORD *)v15 + 1056LL))
                     * *(float *)(a1 + 68),
                 HIDWORD(a9) = *(_DWORD *)(a1 + 64),
                 *(float *)&a10 = v19,
                 v20 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a9 + 4),
                 v21 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Format)(
                         StringLiteral_N_0_,
                         v20,
                         0),
                 v18 = ((__int64 (__fastcall *)(__int64 *, __int64, _QWORD))System_Single__ToString_1)(&a10, v21, 0),
                 v14 == 0) )
      {
LABEL_20:
        v22 = ((__int64 (*)(void))unk_2D83BE0)();
        return Liv_Lck_UI_LckSlider__ChangeValue(v22);
      }
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v14 + 1368LL))(
               v14,
               v18,
               *(_QWORD *)(*(_QWORD *)v14 + 1376LL));
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckSlider :: public void ChangeValue(float value)
// RVA 0x4E6AF6C-0x4E6AFB0
__int64 __fastcall Liv_Lck_UI_LckSlider__ChangeValue(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        float a9)
{
  __int64 result; // x0
  __int64 v12; // x8

  result = Liv_Lck_UI_LckSlider__UpdateValueText(a1, a2, a3, a4, a5, a6, a7, a8);
  v12 = *(_QWORD *)(a1 + 88);
  if ( v12 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, float))(v12 + 24))(
             *(_QWORD *)(v12 + 64),
             *(_QWORD *)(v12 + 40),
             a9);
  return result;
}


// ===== Liv.Lck.UI.LckSlider :: public void .ctor()
// RVA 0x4E6AFB0-0x4E6AFCC
void __fastcall Liv_Lck_UI_LckSlider___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 56) = 1065353216;
  *(_QWORD *)(a1 + 64) = 0x3F80000000000002LL;
  JUMPOUT(0x62F49EC);
}


