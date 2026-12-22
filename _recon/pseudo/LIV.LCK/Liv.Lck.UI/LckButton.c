// ===== Liv.Lck.UI.LckButton :: private void Awake()
// RVA 0x4E66EF0-0x4E66F80
__int64 __fastcall Liv_Lck_UI_LckButton__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x19
  __int64 result; // x0

  if ( (byte_6E38B37[1947] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    byte_6E38B37[1947] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v2, 0);
  *(_QWORD *)(a1 + 112) = v2;
  v3 = a1 + 112;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v3, v2);
  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Shader__PropertyToID)(StringLiteral__Color, 0);
  *(_DWORD *)(v3 + 8) = result;
  return result;
}


// ===== Liv.Lck.UI.LckButton :: public void SetLabelText(string text)
// RVA 0x4E66F80-0x4E66FA0
__int64 __fastcall Liv_Lck_UI_LckButton__SetLabelText(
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
  __int64 v13; // x1

  v10 = *(_QWORD *)(a1 + 48);
  if ( v10 != 0 )
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v10 + 1368LL))(
             v10,
             a2,
             *(_QWORD *)(*(_QWORD *)v10 + 1376LL));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckButton__SetIsDisabled(v12, v13);
}


// ===== Liv.Lck.UI.LckButton :: public void SetIsDisabled(bool isDisabled)
// RVA 0x4E66FA0-0x4E6709C
__int64 __fastcall Liv_Lck_UI_LckButton__SetIsDisabled(
        __int64 a1,
        char a2,
        long double a3,
        long double a4,
        long double a5,
        long double a6)
{
  __int64 v7; // x0
  _DWORD *v9; // x8
  _DWORD *v10; // x8
  _DWORD *v11; // x10
  _DWORD *v12; // x8
  _DWORD *v13; // x9
  _DWORD *v14; // x11
  _DWORD *v15; // x10
  __int64 v16; // x0

  LODWORD(a6) = 1.0;
  LODWORD(a5) = 1.0;
  LODWORD(a4) = 1.0;
  LODWORD(a3) = 1.0;
  v7 = *(_QWORD *)(a1 + 56);
  *(_BYTE *)(a1 + 124) = a2;
  if ( (a2 & 1) != 0 )
  {
    v9 = *(_DWORD **)(a1 + 40);
    if ( v9 == nullptr )
      goto LABEL_17;
    LODWORD(a3) = v9[10];
    LODWORD(a4) = v9[11];
    LODWORD(a5) = v9[12];
    LODWORD(a6) = v9[13];
  }
  if ( v7 == 0 )
    goto LABEL_17;
  (*(void (__fastcall **)(__int64, _QWORD, long double, long double, long double, long double))(*(_QWORD *)v7 + 680LL))(
    v7,
    *(_QWORD *)(*(_QWORD *)v7 + 688LL),
    a3,
    a4,
    a5,
    a6);
  LODWORD(a6) = 1.0;
  LODWORD(a5) = 1.0;
  v7 = *(_QWORD *)(a1 + 48);
  LODWORD(a4) = 1.0;
  LODWORD(a3) = 1.0;
  if ( (a2 & 1) != 0 )
  {
    v10 = *(_DWORD **)(a1 + 40);
    if ( v10 == nullptr )
      goto LABEL_17;
    LODWORD(a3) = v10[10];
    LODWORD(a4) = v10[11];
    LODWORD(a5) = v10[12];
    LODWORD(a6) = v10[13];
  }
  if ( v7 == 0 )
    goto LABEL_17;
  (*(void (__fastcall **)(__int64, _QWORD, long double, long double, long double, long double))(*(_QWORD *)v7 + 680LL))(
    v7,
    *(_QWORD *)(*(_QWORD *)v7 + 688LL),
    a3,
    a4,
    a5,
    a6);
  v7 = *(_QWORD *)(a1 + 80);
  if ( v7 == 0 )
    goto LABEL_17;
  v7 = ((__int64 (__fastcall *)(__int64, bool, _QWORD))UnityEngine_UI_Selectable__set_interactable)(
         v7,
         (a2 & 1) == 0,
         0);
  v11 = *(_DWORD **)(a1 + 40);
  if ( (a2 & 1) == 0 )
  {
    if ( v11 != nullptr )
    {
      v12 = v11 + 6;
      v13 = v11 + 7;
      v14 = v11 + 8;
      v15 = v11 + 9;
      goto LABEL_15;
    }
LABEL_17:
    v16 = ((__int64 (__fastcall *)(__int64, long double, long double, long double, long double))unk_2D83BE0)(
            v7,
            a3,
            a4,
            a5,
            a6);
    return Liv_Lck_UI_LckButton__SetMeshColor(v16, a3, a4, a5, a6);
  }
  if ( v11 == nullptr )
    goto LABEL_17;
  v12 = v11 + 22;
  v13 = v11 + 23;
  v14 = v11 + 24;
  v15 = v11 + 25;
LABEL_15:
  v16 = a1;
  LODWORD(a3) = *v12;
  LODWORD(a4) = *v13;
  LODWORD(a5) = *v14;
  LODWORD(a6) = *v15;
  return Liv_Lck_UI_LckButton__SetMeshColor(v16, a3, a4, a5, a6);
}


// ===== Liv.Lck.UI.LckButton :: private void SetMeshColor(Color color)
// RVA 0x4E6709C-0x4E670D4
__int64 __fastcall Liv_Lck_UI_LckButton__SetMeshColor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MaterialPropertyBlock__SetColor_0)(
      v2,
      *(unsigned int *)(a1 + 120),
      0);
    if ( *(_QWORD *)(a1 + 64) != 0 )
      JUMPOUT(0x62BB0D4);
  }
  v3 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckButton__OnPointerEnter(v3);
}


// ===== Liv.Lck.UI.LckButton :: public void OnPointerEnter(PointerEventData eventData)
// RVA 0x4E670D4-0x4E67120
__int64 __fastcall Liv_Lck_UI_LckButton__OnPointerEnter(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  if ( *(_BYTE *)(result + 124) == 0 )
  {
    v1 = result;
    if ( *(_QWORD *)(result + 40) != 0 && (Liv_Lck_UI_LckButton__SetMeshColor(result), (v2 = *(_QWORD *)(v1 + 88)) != 0) )
    {
      return Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v2, 4, 0);
    }
    else
    {
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckButton__OnPointerDown(v3);
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckButton :: public void OnPointerDown(PointerEventData eventData)
// RVA 0x4E67120-0x4E671B0
__int64 __fastcall Liv_Lck_UI_LckButton__OnPointerDown(__int64 result, __int64 a2)
{
  _QWORD *v2; // x19
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( *(_BYTE *)(result + 124) == 0 )
  {
    v2 = (_QWORD *)result;
    v3 = *(_QWORD *)(result + 72);
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, double, double, float))UnityEngine_RectTransform__set_anchoredPosition3D)(
        v3,
        0,
        0.0,
        0.0,
        40.0);
      if ( v2[5] != 0 )
      {
        Liv_Lck_UI_LckButton__SetMeshColor((__int64)v2);
        v5 = v2[11];
        if ( v5 != 0 )
        {
          Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v5, 2, 0);
          if ( a2 != 0 )
          {
            v2[12] = *(_QWORD *)(a2 + 32);
            JUMPOUT(0x2D838E4);
          }
        }
      }
    }
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckButton__OnPointerUp(v6);
  }
  return result;
}


// ===== Liv.Lck.UI.LckButton :: public void OnPointerUp(PointerEventData eventData)
// RVA 0x4E671B0-0x4E672B4
__int64 __fastcall Liv_Lck_UI_LckButton__OnPointerUp(__int64 result, __int64 a2)
{
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x22
  __int64 v8; // x0
  __int64 v9; // x0

  v3 = result;
  if ( (byte_6E38B37[1948] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1948] = 1;
  }
  if ( *(_BYTE *)(v3 + 124) == 0 )
  {
    v4 = *(_QWORD *)(v3 + 72);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, double, double, double))UnityEngine_RectTransform__set_anchoredPosition3D)(
        v4,
        0,
        0.0,
        0.0,
        0.0);
      v5 = *(_QWORD *)(v3 + 88);
      if ( v5 != 0 )
      {
        Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v5, 3, 0);
        if ( a2 != 0 )
        {
          v6 = *(_QWORD *)(v3 + 96);
          v7 = *(_QWORD *)(a2 + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v6, v7, 0) & 1) != 0 )
          {
            v8 = *(_QWORD *)(v3 + 80);
            if ( v8 != 0 )
              return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v8 + 968LL))(
                       v8,
                       a2,
                       *(_QWORD *)(*(_QWORD *)v8 + 976LL));
          }
          else if ( *(_QWORD *)(v3 + 40) != 0 )
          {
            return Liv_Lck_UI_LckButton__SetMeshColor(v3);
          }
        }
      }
    }
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckButton__OnPointerExit(v9);
  }
  return result;
}


// ===== Liv.Lck.UI.LckButton :: public void OnPointerExit(PointerEventData eventData)
// RVA 0x4E672B4-0x4E67308
__int64 __fastcall Liv_Lck_UI_LckButton__OnPointerExit(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0

  if ( *(_BYTE *)(result + 124) == 0 )
  {
    v1 = result;
    if ( *(_QWORD *)(result + 40) != 0 )
    {
      Liv_Lck_UI_LckButton__SetMeshColor(result);
      if ( *(_QWORD *)(v1 + 72) != 0 )
        JUMPOUT(0x630082C);
    }
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckButton__OnTriggerEnter(v2);
  }
  return result;
}


// ===== Liv.Lck.UI.LckButton :: private void OnTriggerEnter(Collider other)
// RVA 0x4E67308-0x4E67450
__int64 __fastcall Liv_Lck_UI_LckButton__OnTriggerEnter(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 Instance; // x0
  __int64 v7; // x0
  _BYTE *v8; // x8
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0

  v3 = result;
  if ( (byte_6E38B37[1949] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[1949] = 1;
  }
  if ( *(_BYTE *)(v3 + 124) == 0 )
  {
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
          v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v3, 0);
          if ( v7 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__ClosestPoint)(a2, 0);
            result = Liv_Lck_UI_LckButton__IsValidTap(v3);
            if ( (result & 1) == 0 )
              return result;
            v8 = *(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL);
            if ( *v8 != 0 )
              return result;
            v9 = *(_QWORD *)(v3 + 72);
            *v8 = 1;
            *(_BYTE *)(v3 + 104) = 1;
            if ( v9 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, double, double, float))UnityEngine_RectTransform__set_anchoredPosition3D)(
                v9,
                0,
                0.0,
                0.0,
                40.0);
              if ( *(_QWORD *)(v3 + 40) != 0 )
              {
                Liv_Lck_UI_LckButton__SetMeshColor(v3);
                v10 = *(_QWORD *)(v3 + 88);
                if ( v10 != 0 )
                {
                  Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v10, 2, 0);
                  v11 = *(_QWORD *)(v3 + 80);
                  if ( v11 != 0 && *(_QWORD *)(v11 + 256) != 0 )
                    JUMPOUT(0x6307610);
                }
              }
            }
          }
        }
      }
    }
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckButton__IsValidTap(v12);
  }
  return result;
}


// ===== Liv.Lck.UI.LckButton :: private bool IsValidTap(Vector3 tapPosition)
// RVA 0x4E67450-0x4E675CC
__int64 __fastcall Liv_Lck_UI_LckButton__IsValidTap(__int64 a1, float a2, float a3, float a4)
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
    return Liv_Lck_UI_LckButton__OnTriggerExit(v28);
  }
}


// ===== Liv.Lck.UI.LckButton :: private void OnTriggerExit(Collider other)
// RVA 0x4E675CC-0x4E676BC
__int64 __fastcall Liv_Lck_UI_LckButton__OnTriggerExit(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 Instance; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  v3 = result;
  if ( (byte_6E38B37[1950] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[1950] = 1;
  }
  if ( *(_BYTE *)(v3 + 124) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_14;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
    if ( v4 == 0 )
      goto LABEL_14;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_tag)(v4, 0);
    Instance = Liv_Lck_Settings_LckSettings__get_Instance();
    if ( Instance == 0 )
      goto LABEL_14;
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
               v5,
               *(_QWORD *)(Instance + 144),
               0);
    if ( (result & 1) != 0 && *(_BYTE *)(v3 + 104) != 0 )
    {
      v7 = *(_QWORD *)(v3 + 72);
      if ( v7 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, double, double, double))UnityEngine_RectTransform__set_anchoredPosition3D)(
          v7,
          0,
          0.0,
          0.0,
          0.0);
        if ( *(_QWORD *)(v3 + 40) != 0 )
        {
          Liv_Lck_UI_LckButton__SetMeshColor(v3);
          v8 = *(_QWORD *)(v3 + 88);
          if ( v8 != 0 )
          {
            result = Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v8, 3, 0);
            *(_BYTE *)(v3 + 104) = 0;
            **(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL) = 0;
            return result;
          }
        }
      }
LABEL_14:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckButton__OnApplicationFocus(v9);
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckButton :: private void OnApplicationFocus(bool focus)
// RVA 0x4E676BC-0x4E67724
__int64 __fastcall Liv_Lck_UI_LckButton__OnApplicationFocus(__int64 result, char a2)
{
  __int64 v2; // x19
  __int64 v3; // x0
  long double v4; // q0
  long double v5; // q1
  long double v6; // q2
  long double v7; // q3
  __int64 v8; // x0

  if ( (a2 & 1) != 0 )
  {
    v2 = result;
    v3 = *(_QWORD *)(result + 72);
    *(_BYTE *)(v2 + 104) = 0;
    if ( v3 != 0
      && (((void (__fastcall *)(__int64, _QWORD, double, double, double))UnityEngine_RectTransform__set_anchoredPosition3D)(
            v3,
            0,
            0.0,
            0.0,
            0.0),
          *(_QWORD *)(v2 + 40) != 0) )
    {
      result = Liv_Lck_UI_LckButton__SetMeshColor(v2);
      if ( *(_BYTE *)(v2 + 124) != 0 )
        return Liv_Lck_UI_LckButton__SetIsDisabled(v2, 1, v4, v5, v6, v7);
    }
    else
    {
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckButton__OnValidate(v8);
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckButton :: private void OnValidate()
// RVA 0x4E67724-0x4E67A20
__int64 __fastcall Liv_Lck_UI_LckButton__OnValidate(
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
        unsigned __int64 a18,
        unsigned __int64 a19,
        unsigned __int64 a20,
        unsigned __int64 a21,
        unsigned __int64 a22,
        unsigned __int64 a23,
        unsigned __int64 a24,
        unsigned __int64 a25,
        unsigned __int64 a26,
        unsigned __int64 a27,
        __int64 a28,
        unsigned __int64 a29,
        unsigned __int64 a30,
        unsigned __int64 a31,
        unsigned __int64 a32,
        unsigned __int64 a33,
        unsigned __int64 a34,
        unsigned __int64 a35,
        unsigned __int64 a36,
        unsigned __int64 a37,
        unsigned __int64 a38,
        __int64 a39,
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
        __int64 a53,
        __int64 a54,
        __int64 a55,
        __int64 a56,
        __int64 a57,
        __int64 a58,
        __int64 a59,
        __int64 a60)
{
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x20
  __int64 v64; // x20
  __int64 v65; // x9
  _DWORD *v66; // x8
  int v67; // s0
  __int64 v68; // x20
  __int64 v69; // x9
  unsigned int v70; // s15
  unsigned int v71; // s9
  unsigned int v72; // s13
  unsigned int v73; // s11
  unsigned int v74; // s14
  unsigned int v75; // s8
  unsigned int v76; // s10
  unsigned int v77; // s12
  __int64 v78; // x0
  __int64 v79; // x20
  __int64 result; // x0
  __int64 v81; // x20
  __int64 v82; // x0
  unsigned int v83; // [xsp+20h] [xbp+20h]
  unsigned int v84; // [xsp+24h] [xbp+24h]
  unsigned int v85; // [xsp+28h] [xbp+28h]
  unsigned int v86; // [xsp+2Ch] [xbp+2Ch]
  unsigned int v87; // [xsp+30h] [xbp+30h]
  unsigned int v88; // [xsp+34h] [xbp+34h]
  unsigned int v89; // [xsp+38h] [xbp+38h]
  unsigned int v90; // [xsp+3Ch] [xbp+3Ch]
  unsigned int v91; // [xsp+40h] [xbp+40h]
  unsigned int v92; // [xsp+44h] [xbp+44h]

  if ( (byte_6E38B37[1951] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_UI_ColorBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1951] = 1;
  }
  v61 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v61, 0) & 1) != 0 )
  {
    v62 = a1[6];
    if ( v62 == 0 )
      goto LABEL_28;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v62 + 1368LL))(
      v62,
      a1[4],
      *(_QWORD *)(*(_QWORD *)v62 + 1376LL));
  }
  v63 = a1[5];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v63, 0) & 1) != 0 )
  {
    v64 = a1[10];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v64, 0) & 1) != 0 )
    {
      v65 = a1[10];
      if ( v65 == 0 )
        goto LABEL_28;
      v66 = (_DWORD *)a1[5];
      if ( v66 == nullptr )
        goto LABEL_28;
      v67 = v66[7];
      v68 = *(_QWORD *)(v65 + 164);
      HIDWORD(a60) = v66[6];
      LODWORD(a60) = v67;
      v91 = v66[9];
      v92 = v66[8];
      if ( *(_DWORD *)(M_UnityEngine_UI_ColorBlock_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v66 = (_DWORD *)a1[5];
        if ( v66 == nullptr )
          goto LABEL_28;
      }
      v69 = a1[10];
      if ( v69 == 0 )
        goto LABEL_28;
      v70 = v66[13];
      v71 = v66[14];
      v72 = v66[10];
      v74 = v66[20];
      v73 = v66[21];
      v88 = v66[15];
      v89 = v66[12];
      v86 = v66[11];
      v87 = v66[16];
      v75 = v66[18];
      v90 = v66[17];
      v76 = v66[23];
      v84 = v66[22];
      v85 = v66[19];
      v77 = v66[25];
      v83 = v66[24];
      ((void (__fastcall *)(__int64 *, __int64, __int64))memmove)(&a40, v69 + 84, 88);
      a29 = __PAIR64__(a60, HIDWORD(a60));
      a30 = __PAIR64__(v91, v92);
      a33 = __PAIR64__(v88, v71);
      a31 = __PAIR64__(v86, v72);
      a35 = __PAIR64__(v85, v75);
      a37 = __PAIR64__(v76, v84);
      a32 = __PAIR64__(v70, v89);
      a34 = __PAIR64__(v90, v87);
      a36 = __PAIR64__(v73, v74);
      a38 = __PAIR64__(v77, v83);
      a39 = v68;
      if ( (((__int64 (__fastcall *)(__int64 *, unsigned __int64 *, _QWORD))UnityEngine_UI_ColorBlock__op_Inequality)(
              &a40,
              &a29,
              0)
          & 1) != 0 )
      {
        v78 = a1[10];
        if ( v78 == 0 )
          goto LABEL_28;
        a28 = v68;
        a18 = __PAIR64__(a60, HIDWORD(a60));
        a19 = __PAIR64__(v91, v92);
        a20 = __PAIR64__(v86, v72);
        a21 = __PAIR64__(v70, v89);
        a22 = __PAIR64__(v88, v71);
        a23 = __PAIR64__(v90, v87);
        a24 = __PAIR64__(v85, v75);
        a25 = __PAIR64__(v73, v74);
        a26 = __PAIR64__(v76, v84);
        a27 = __PAIR64__(v77, v83);
        ((void (__fastcall *)(__int64, unsigned __int64 *, _QWORD))UnityEngine_UI_Selectable__set_colors)(v78, &a18, 0);
      }
    }
  }
  v79 = a1[8];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v79, 0);
  if ( (result & 1) != 0 )
  {
    v81 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v81, 0);
    a1[14] = v81;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 14, v81);
    if ( a1[5] != 0 )
      return Liv_Lck_UI_LckButton__SetMeshColor((__int64)a1);
LABEL_28:
    v82 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckButton___ctor(v82);
  }
  return result;
}


// ===== Liv.Lck.UI.LckButton :: public void .ctor()
// RVA 0x4E67A20-0x4E67A28
void Liv_Lck_UI_LckButton___ctor()
{
  JUMPOUT(0x62F49EC);
}


