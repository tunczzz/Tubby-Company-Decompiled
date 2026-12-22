// ===== Liv.Lck.UI.LckScreenButton :: public void OnPointerEnter(PointerEventData eventData)
// RVA 0x4E6A23C-0x4E6A288
void __fastcall Liv_Lck_UI_LckScreenButton__OnPointerEnter(__int64 a1)
{
  float *v1; // x8
  __int64 v3; // x0
  __int64 v4; // x0
  float v5; // s0
  float v6; // s1
  float v7; // s2
  float v8; // s3

  if ( *(_BYTE *)(a1 + 64) == 0 )
  {
    v1 = *(float **)(a1 + 32);
    if ( v1 != nullptr
      && (Liv_Lck_UI_LckScreenButton__SetIconColor(a1, v1[10], v1[11], v1[12], v1[13]), (v3 = *(_QWORD *)(a1 + 56)) != 0) )
    {
      Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v3, 4, 0);
    }
    else
    {
      v4 = ((__int64 (*)(void))unk_2D83BE0)();
      Liv_Lck_UI_LckScreenButton__SetIconColor(v4, v5, v6, v7, v8);
    }
  }
}


// ===== Liv.Lck.UI.LckScreenButton :: private void SetIconColor(Color color)
// RVA 0x4E6A288-0x4E6A34C
__int64 __fastcall Liv_Lck_UI_LckScreenButton__SetIconColor(__int64 a1, float a2, float a3, float a4, float a5)
{
  __int64 v10; // x20
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (byte_6E38B37[1985] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1985] = 1;
  }
  v10 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
  if ( (result & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 48);
    if ( v12 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v12 + 680LL))(
               v12,
               *(_QWORD *)(*(_QWORD *)v12 + 688LL),
               a2,
               a3,
               a4,
               a5);
    }
    else
    {
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckScreenButton__OnPointerDown(v13);
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckScreenButton :: public void OnPointerDown(PointerEventData eventData)
// RVA 0x4E6A34C-0x4E6A3BC
__int64 __fastcall Liv_Lck_UI_LckScreenButton__OnPointerDown(__int64 result, __int64 a2)
{
  float *v2; // x8
  __int64 v3; // x19
  __int64 v5; // x0
  __int64 v6; // x0

  if ( *(_BYTE *)(result + 64) == 0 )
  {
    v2 = *(float **)(result + 32);
    v3 = result;
    if ( v2 != nullptr )
    {
      Liv_Lck_UI_LckScreenButton__SetIconColor(result, v2[14], v2[15], v2[16], v2[17]);
      v5 = *(_QWORD *)(v3 + 56);
      if ( v5 != 0 )
      {
        Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v5, 2, 0);
        if ( a2 != 0 )
        {
          *(_QWORD *)(v3 + 72) = *(_QWORD *)(a2 + 32);
          JUMPOUT(0x2D838E4);
        }
      }
    }
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckScreenButton__OnPointerUp(v6);
  }
  return result;
}


// ===== Liv.Lck.UI.LckScreenButton :: public void OnPointerUp(PointerEventData eventData)
// RVA 0x4E6A3BC-0x4E6A478
__int64 __fastcall Liv_Lck_UI_LckScreenButton__OnPointerUp(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  float *v5; // x8
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x0

  v3 = result;
  if ( (byte_6E38B37[1981] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1981] = 1;
  }
  if ( *(_BYTE *)(v3 + 64) == 0 )
  {
    v4 = *(_QWORD *)(v3 + 56);
    if ( v4 == 0
      || (Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v4, 3, 0), (v5 = *(float **)(v3 + 32)) == nullptr)
      || (Liv_Lck_UI_LckScreenButton__SetIconColor(v3, v5[10], v5[11], v5[12], v5[13]), a2 == 0) )
    {
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckScreenButton__SetDefaultButtonColors(v8);
    }
    v6 = *(_QWORD *)(v3 + 72);
    v7 = *(_QWORD *)(a2 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v6, v7, 0);
    if ( (result & 1) != 0 )
    {
      v8 = v3;
      return Liv_Lck_UI_LckScreenButton__SetDefaultButtonColors(v8);
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckScreenButton :: public void SetDefaultButtonColors()
// RVA 0x4E6A478-0x4E6A494
__int64 __fastcall Liv_Lck_UI_LckScreenButton__SetDefaultButtonColors(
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
  float *v10; // x8
  __int64 v12; // x0

  v10 = *(float **)(a1 + 32);
  if ( v10 != nullptr )
    return Liv_Lck_UI_LckScreenButton__SetIconColor(a1, v10[6], v10[7], v10[8], v10[9]);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckScreenButton__OnPointerExit(v12);
}


// ===== Liv.Lck.UI.LckScreenButton :: public void OnPointerExit(PointerEventData eventData)
// RVA 0x4E6A494-0x4E6A4BC
__int64 __fastcall Liv_Lck_UI_LckScreenButton__OnPointerExit(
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
  __int64 v9; // x30
  float *v10; // x8
  __int64 v11; // x0

  if ( *(_BYTE *)(result + 64) == 0 )
  {
    v10 = *(float **)(result + 32);
    if ( v10 != nullptr )
    {
      return Liv_Lck_UI_LckScreenButton__SetIconColor(result, v10[6], v10[7], v10[8], v10[9]);
    }
    else
    {
      *(&a9 - 2) = v9;
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return Liv_Lck_UI_LckScreenButton__OnTriggerEnter(v11);
    }
  }
  return result;
}


// ===== Liv.Lck.UI.LckScreenButton :: private void OnTriggerEnter(Collider other)
// RVA 0x4E6A4BC-0x4E6A5E4
__int64 __fastcall Liv_Lck_UI_LckScreenButton__OnTriggerEnter(__int64 result, __int64 a2)
{
  __int64 v3; // x19
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 Instance; // x0
  __int64 v7; // x0
  _BYTE *v8; // x8
  float *v9; // x9
  __int64 v10; // x0
  __int64 v11; // x8
  __int64 v12; // x0

  v3 = result;
  if ( (byte_6E38B37[1982] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[1982] = 1;
  }
  if ( *(_BYTE *)(v3 + 64) == 0 )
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
            result = Liv_Lck_UI_LckScreenButton__IsValidTap(v3);
            if ( (result & 1) == 0 )
              return result;
            v8 = *(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL);
            if ( *v8 != 0 )
              return result;
            v9 = *(float **)(v3 + 32);
            *v8 = 1;
            *(_BYTE *)(v3 + 65) = 1;
            if ( v9 != nullptr )
            {
              Liv_Lck_UI_LckScreenButton__SetIconColor(v3, v9[14], v9[15], v9[16], v9[17]);
              v10 = *(_QWORD *)(v3 + 56);
              if ( v10 != 0 )
              {
                Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v10, 2, 0);
                v11 = *(_QWORD *)(v3 + 40);
                if ( v11 != 0 && *(_QWORD *)(v11 + 256) != 0 )
                  JUMPOUT(0x6307610);
              }
            }
          }
        }
      }
    }
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckScreenButton__IsValidTap(v12);
  }
  return result;
}


// ===== Liv.Lck.UI.LckScreenButton :: private bool IsValidTap(Vector3 tapPosition)
// RVA 0x4E6A5E4-0x4E6A760
__int64 __fastcall Liv_Lck_UI_LckScreenButton__IsValidTap(__int64 a1, float a2, float a3, float a4)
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
    return Liv_Lck_UI_LckScreenButton__OnTriggerExit(v28);
  }
}


// ===== Liv.Lck.UI.LckScreenButton :: private void OnTriggerExit(Collider other)
// RVA 0x4E6A760-0x4E6A834
void __fastcall Liv_Lck_UI_LckScreenButton__OnTriggerExit(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 Instance; // x0
  float *v7; // x8
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (byte_6E38B37[1983] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_Tablet_LCKCameraController_TypeInfo);
    byte_6E38B37[1983] = 1;
  }
  if ( *(_BYTE *)(a1 + 64) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_13;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
    if ( v4 == 0 )
      goto LABEL_13;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_tag)(v4, 0);
    Instance = Liv_Lck_Settings_LckSettings__get_Instance();
    if ( Instance == 0 )
      goto LABEL_13;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
            v5,
            *(_QWORD *)(Instance + 144),
            0)
        & 1) != 0
      && *(_BYTE *)(a1 + 65) != 0 )
    {
      v7 = *(float **)(a1 + 32);
      if ( v7 != nullptr )
      {
        Liv_Lck_UI_LckScreenButton__SetIconColor(a1, v7[6], v7[7], v7[8], v7[9]);
        v8 = *(_QWORD *)(a1 + 56);
        if ( v8 != 0 )
        {
          Liv_Lck_LckDiscreetAudioController__PlayDiscreetAudioClip(v8, 3, 0);
          *(_BYTE *)(a1 + 65) = 0;
          **(_BYTE **)(M_Liv_Lck_Tablet_LCKCameraController_TypeInfo + 184LL) = 0;
          return;
        }
      }
LABEL_13:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      Liv_Lck_UI_LckScreenButton__DisableForDuration(v9);
    }
  }
}


// ===== Liv.Lck.UI.LckScreenButton :: public void DisableForDuration(float duration)
// RVA 0x4E6A834-0x4E6A8D4
__int64 __fastcall Liv_Lck_UI_LckScreenButton__DisableForDuration(__int64 a1)
{
  float *v2; // x8
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E38B37[1984] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ReEnableButton);
    byte_6E38B37[1984] = 1;
  }
  v2 = *(float **)(a1 + 32);
  *(_BYTE *)(a1 + 64) = 1;
  if ( v2 != nullptr )
  {
    Liv_Lck_UI_LckScreenButton__SetIconColor(a1, v2[6], v2[7], v2[8], v2[9]);
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v3, 0);
      if ( v4 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v4, 0, 0);
        JUMPOUT(0x62F3280);
      }
    }
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Liv_Lck_UI_LckScreenButton__ReEnableButton(v5);
}


// ===== Liv.Lck.UI.LckScreenButton :: private void ReEnableButton()
// RVA 0x4E6A8D4-0x4E6A90C
__int64 __fastcall Liv_Lck_UI_LckScreenButton__ReEnableButton(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 != 0 && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v2, 0)) != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v3, 1, 0);
    *(_BYTE *)(a1 + 64) = 0;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_UI_LckScreenButton__OnValidate(v5);
  }
  return result;
}


// ===== Liv.Lck.UI.LckScreenButton :: private void OnValidate()
// RVA 0x4E6A90C-0x4E6A9A4
__int64 __fastcall Liv_Lck_UI_LckScreenButton__OnValidate(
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
  __int64 v10; // x20
  __int64 result; // x0
  __int64 v12; // x20
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7

  if ( (byte_6E38B37[1986] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[1986] = 1;
  }
  v10 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v10, 0);
  if ( (result & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v12, 0);
    if ( (result & 1) != 0 )
      return Liv_Lck_UI_LckScreenButton__SetDefaultButtonColors(a1, v13, v14, v15, v16, v17, v18, v19, a9);
  }
  return result;
}


// ===== Liv.Lck.UI.LckScreenButton :: public void .ctor()
// RVA 0x4E6A9A4-0x4E6A9AC
void Liv_Lck_UI_LckScreenButton___ctor()
{
  JUMPOUT(0x62F49EC);
}


