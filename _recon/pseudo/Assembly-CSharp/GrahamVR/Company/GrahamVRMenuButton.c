// ===== GrahamVR.Company.GrahamVRMenuButton :: public void set_Selected(bool value)
// RVA 0x2FF1FA4-0x2FF1FB4
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__set_Selected(__int64 result, char a2)
{
  *(_BYTE *)(result + 129) = a2;
  *(_BYTE *)(result + 192) = 1;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public Func<bool> get_PressGate()
// RVA 0x2FF2DB0-0x2FF2DB8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__get_PressGate(__int64 a1)
{
  return *(_QWORD *)(a1 + 152);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public void set_PressGate(Func<bool> value)
// RVA 0x2FF2DB8-0x2FF2DC0
void __fastcall GrahamVR_Company_GrahamVRMenuButton__set_PressGate(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 152) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public Action<bool> get_PressFeedback()
// RVA 0x2FF2DC0-0x2FF2DC8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__get_PressFeedback(__int64 a1)
{
  return *(_QWORD *)(a1 + 160);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public void set_PressFeedback(Action<bool> value)
// RVA 0x2FF2DC8-0x2FF2DD0
void __fastcall GrahamVR_Company_GrahamVRMenuButton__set_PressFeedback(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 160) = a2;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public Color get_Accent()
// RVA 0x2FF2DD0-0x2FF2DDC
float __fastcall GrahamVR_Company_GrahamVRMenuButton__get_Accent(__int64 a1)
{
  return *(float *)(a1 + 132);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public void set_Accent(Color value)
// RVA 0x2FF2DDC-0x2FF2DF0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__set_Accent(
        __int64 result,
        float a2,
        float a3,
        float a4,
        float a5)
{
  *(float *)(result + 132) = a2;
  *(float *)(result + 136) = a3;
  *(float *)(result + 140) = a4;
  *(float *)(result + 144) = a5;
  *(_BYTE *)(result + 192) = 1;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public bool get_Interactable()
// RVA 0x2FF2DF0-0x2FF2DF8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__get_Interactable(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 128);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public void set_Interactable(bool value)
// RVA 0x2FF2DF8-0x2FF2E08
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__set_Interactable(__int64 result, char a2)
{
  *(_BYTE *)(result + 128) = a2;
  *(_BYTE *)(result + 192) = 1;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public bool get_Selected()
// RVA 0x2FF2E08-0x2FF2E10
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__get_Selected(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 129);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public bool get_Danger()
// RVA 0x2FF2E10-0x2FF2E18
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__get_Danger(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 130);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public void set_Danger(bool value)
// RVA 0x2FF2E18-0x2FF2E28
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__set_Danger(__int64 result, char a2)
{
  *(_BYTE *)(result + 130) = a2;
  *(_BYTE *)(result + 192) = 1;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public void SetLabelMaterials(Material normal, Material glowing)
// RVA 0x2FF2E28-0x2FF2E58
void __fastcall GrahamVR_Company_GrahamVRMenuButton__SetLabelMaterials(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a1 + 88) = a2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  *(_QWORD *)(a1 + 96) = a3;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public void MousePress()
// RVA 0x2FF2E58-0x2FF2FF0
void __fastcall GrahamVR_Company_GrahamVRMenuButton__MousePress(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  char v4; // w0
  __int64 v5; // x20
  __int64 v6; // x8
  float v7; // s0
  float v8; // s1
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x3
  __int64 v12; // x4
  __int64 v13; // x5
  __int64 v14; // x6
  __int64 v15; // x7
  __int64 v16; // x0
  __int64 v17; // x8
  __int64 v18; // x0

  if ( (unk_6E34CE9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CE9 = 1;
  }
  if ( *(_BYTE *)(a1 + 128) != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 172) )
  {
    v2 = *(_QWORD *)(a1 + 120);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
      goto LABEL_10;
    v3 = *(_QWORD *)(a1 + 120);
    if ( v3 == 0 )
      goto LABEL_25;
    GrahamVR_Company_GrahamVRMenu__TryBeginPress(v3);
    if ( (v4 & 1) != 0 )
    {
LABEL_10:
      v5 = *(_QWORD *)(a1 + 120);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) == 0
        || (v6 = *(_QWORD *)(a1 + 152)) == 0
        || ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(v6 + 24))(*(_QWORD *)(v6 + 64), *(_QWORD *)(v6 + 40)) & 1) != 0 )
      {
        v7 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
        v8 = *(float *)(a1 + 40);
        *(_DWORD *)(a1 + 184) = 1065353216;
        *(_BYTE *)(a1 + 192) = 1;
        *(float *)(a1 + 172) = v7 + v8;
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( v9 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
          GrahamVR_GrahamVRUISound__Play(0);
          v10 = *(_QWORD *)(a1 + 120);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0) & 1) == 0 )
          {
            v17 = *(_QWORD *)(a1 + 160);
            if ( v17 != 0 )
              (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v17 + 24))(
                *(_QWORD *)(v17 + 64),
                0,
                *(_QWORD *)(v17 + 40));
            goto LABEL_24;
          }
          v16 = *(_QWORD *)(a1 + 120);
          if ( v16 != 0 )
          {
            GrahamVR_Company_GrahamVRMenu__PlayPressFeedback(v16, 0, 0, v11, v12, v13, v14, v15);
LABEL_24:
            if ( *(_QWORD *)(a1 + 112) != 0 )
              JUMPOUT(0x6307610);
          }
        }
LABEL_25:
        v18 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_Company_GrahamVRMenuButton__OnTriggerEnter(v18);
      }
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: private void OnTriggerEnter(Collider other)
// RVA 0x2FF2FF0-0x2FF31E4
void __fastcall GrahamVR_Company_GrahamVRMenuButton__OnTriggerEnter(__int64 a1, __int64 a2)
{
  int v4; // w8
  int v5; // w9
  __int64 v6; // x21
  __int64 v7; // x0
  char v8; // w0
  __int64 v9; // x21
  __int64 v10; // x8
  float v11; // s0
  float v12; // s1
  __int64 v13; // x0
  __int64 v14; // x21
  __int64 v15; // x21
  char v16; // w0
  __int64 v17; // x3
  __int64 v18; // x4
  __int64 v19; // x5
  __int64 v20; // x6
  __int64 v21; // x7
  __int64 v22; // x21
  char IsLeftHand; // w0
  __int64 v24; // x0

  if ( (unk_6E34CEA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CEA = 1;
  }
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0) & 1) == 0 )
  {
    if ( a2 == 0 )
      goto LABEL_28;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
            a2,
            *(_QWORD *)(a1 + 32),
            0)
        & 1) != 0 )
    {
      v4 = *(_DWORD *)(a1 + 168);
      v5 = *(unsigned __int8 *)(a1 + 128);
      *(_BYTE *)(a1 + 192) = 1;
      *(_DWORD *)(a1 + 168) = v4 + 1;
      if ( v5 != 0 && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 172) )
      {
        v6 = *(_QWORD *)(a1 + 120);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) == 0 )
          goto LABEL_13;
        v7 = *(_QWORD *)(a1 + 120);
        if ( v7 == 0 )
          goto LABEL_28;
        GrahamVR_Company_GrahamVRMenu__TryBeginPress(v7);
        if ( (v8 & 1) != 0 )
        {
LABEL_13:
          v9 = *(_QWORD *)(a1 + 120);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v9, 0, 0) & 1) == 0
            || (v10 = *(_QWORD *)(a1 + 152)) == 0
            || ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(v10 + 24))(*(_QWORD *)(v10 + 64), *(_QWORD *)(v10 + 40)) & 1) != 0 )
          {
            v11 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
            v12 = *(float *)(a1 + 40);
            *(_DWORD *)(a1 + 184) = 1065353216;
            *(float *)(a1 + 172) = v11 + v12;
            v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v13 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
              GrahamVR_GrahamVRUISound__Play(0);
              v14 = *(_QWORD *)(a1 + 120);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) == 0 )
              {
                v22 = *(_QWORD *)(a1 + 160);
                if ( v22 != 0 )
                {
                  IsLeftHand = GrahamVR_Company_GrahamVRMenuButton__IsLeftHand(a2);
                  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(v22 + 24))(
                    *(_QWORD *)(v22 + 64),
                    IsLeftHand & 1,
                    *(_QWORD *)(v22 + 40));
                }
                goto LABEL_27;
              }
              v15 = *(_QWORD *)(a1 + 120);
              v16 = GrahamVR_Company_GrahamVRMenuButton__IsLeftHand(a2);
              if ( v15 != 0 )
              {
                GrahamVR_Company_GrahamVRMenu__PlayPressFeedback(v15, v16 & 1, 0, v17, v18, v19, v20, v21);
LABEL_27:
                if ( *(_QWORD *)(a1 + 112) != 0 )
                  JUMPOUT(0x6307610);
              }
            }
LABEL_28:
            v24 = ((__int64 (*)(void))unk_2D83BE0)();
            GrahamVR_Company_GrahamVRMenuButton__IsLeftHand(v24);
          }
        }
      }
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: private static bool IsLeftHand(Collider other)
// RVA 0x2FF31E4-0x2FF32DC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__IsLeftHand(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  int v6; // w0
  int v7; // w20
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E34CED & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__l);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_left);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Left);
    unk_6E34CED = 1;
  }
  if ( a1 != 0 )
  {
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    if ( v2 != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v2, 0);
      if ( v3 != 0 )
      {
        v4 = v3;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v3, StringLiteral_left, 0) & 1) != 0
          || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__EndsWith)(v4, StringLiteral__l, 0) & 1) != 0 )
        {
          return 1;
        }
        v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_LayerMask__NameToLayer)(StringLiteral_Left, 0);
        if ( v6 < 0 )
          return 0;
        v7 = v6;
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
        if ( v8 != 0 )
          return (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v8, 0) == v7;
      }
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuButton__OnTriggerExit(v9);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: private void OnTriggerExit(Collider other)
// RVA 0x2FF32DC-0x2FF333C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__OnTriggerExit(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  int v5; // w8
  __int64 v6; // x0
  __int64 v7; // x1

  result = ((__int64 (__fastcall *)(_QWORD, _QWORD))System_String__IsNullOrEmpty)(*(_QWORD *)(a1 + 32), 0);
  if ( (result & 1) == 0 )
  {
    if ( a2 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
                 a2,
                 *(_QWORD *)(a1 + 32),
                 0);
      if ( (result & 1) != 0 )
      {
        v5 = *(_DWORD *)(a1 + 168);
        *(_BYTE *)(a1 + 192) = 1;
        *(_DWORD *)(a1 + 168) = (v5 - 1) & ~((v5 - 1) >> 31);
      }
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(v6, v7);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public void SnapVisuals()
// RVA 0x2FF333C-0x2FF33A8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(__int64 a1)
{
  float v1; // s0
  float v2; // s1
  int v4; // w8
  int v5; // w9
  float v6; // s3
  __int64 result; // x0

  v1 = 0.0;
  v2 = 0.0;
  if ( *(int *)(a1 + 168) >= 1 && *(_BYTE *)(a1 + 128) != 0 )
    v2 = 1.0;
  v4 = *(unsigned __int8 *)(a1 + 129);
  v5 = *(unsigned __int8 *)(a1 + 128);
  *(_DWORD *)(a1 + 184) = 0;
  if ( v4 != 0 )
    v6 = 1.0;
  else
    v6 = 0.0;
  if ( v5 != 0 )
    v1 = 1.0;
  *(float *)(a1 + 176) = v2;
  *(float *)(a1 + 180) = v6;
  *(float *)(a1 + 188) = v1;
  result = GrahamVR_Company_GrahamVRMenuButton__ApplyVisuals();
  *(_BYTE *)(a1 + 192) = 0;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: private void ApplyVisuals(bool forceMaterial)
// RVA 0x2FF33A8-0x2FF3A54
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__ApplyVisuals(
        __int64 a1,
        char a2,
        double a3,
        double a4,
        long double a5)
{
  float v7; // s9
  double v12; // d5
  __int64 v14; // x0
  __int64 v15; // x8
  __int64 v16; // x0
  __int64 v18; // x21
  __int64 result; // x0
  __int64 v20; // x21
  __int64 v21; // x21
  __int64 v22; // x8
  __int64 v23; // x21
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  double v28; // [xsp+20h] [xbp+20h]
  double v29; // [xsp+30h] [xbp+30h]

  if ( (unk_6E34CEB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CEB = 1;
  }
  LODWORD(a5) = 1.0;
  v7 = *(float *)(a1 + 144);
  if ( v7 <= 0.0 )
  {
    v14 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    v15 = *(_QWORD *)(v14 + 184);
    v12 = *(double *)(v15 + 16);
    _D4 = *(double *)(v15 + 24);
  }
  else
  {
    __asm { FMOV            V4.2S, #1.0 }
    v12 = *(double *)(a1 + 132);
    LODWORD(_D4) = *(_DWORD *)(a1 + 140);
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    {
      v28 = *(double *)(a1 + 132);
      v29 = _D4;
      ((void (*)(void))unk_2D83AB4)();
      v12 = v28;
      _D4 = v29;
    }
  }
  if ( *(_BYTE *)(a1 + 130) != 0 )
  {
    v16 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) != 0
      || (((void (__fastcall *)(double, double, long double))unk_2D83AB4)(_D4, v12, a5),
          v16 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo,
          *(_BYTE *)(a1 + 130) != 0) )
    {
      if ( *(_DWORD *)(v16 + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v16 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
      }
      if ( v7 > 0.0 )
        goto LABEL_23;
      goto LABEL_21;
    }
  }
  if ( v7 <= 0.0 )
  {
    v16 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
LABEL_21:
    if ( *(_DWORD *)(v16 + 228) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v16 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
    }
    goto LABEL_23;
  }
  __asm { FMOV            V0.2S, #1.0 }
  v16 = M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo;
LABEL_23:
  if ( *(_DWORD *)(v16 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( *(_DWORD *)(a1 + 44) != 0 )
  {
    GrahamVR_Company_GrahamVRMenuButton__SetColor(*(_QWORD *)(a1 + 56));
    GrahamVR_Company_GrahamVRMenuButton__SetColor(*(_QWORD *)(a1 + 64));
    GrahamVR_Company_GrahamVRMenuButton__SetColor(*(_QWORD *)(a1 + 72));
    return GrahamVR_Company_GrahamVRMenuButton__SetColor(*(_QWORD *)(a1 + 48));
  }
  GrahamVR_Company_GrahamVRMenuButton__SetColor(*(_QWORD *)(a1 + 48));
  GrahamVR_Company_GrahamVRMenuButton__SetColor(*(_QWORD *)(a1 + 80));
  GrahamVR_Company_GrahamVRMenuButton__SetColor(*(_QWORD *)(a1 + 56));
  v18 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0);
  if ( (result & 1) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
    if ( (result & 1) != 0 )
    {
      v21 = *(_QWORD *)(a1 + 96);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
      if ( (result & 1) != 0 )
      {
        v22 = 88;
        if ( *(float *)(a1 + 180) > 0.5 )
          v22 = 96;
        v23 = *(_QWORD *)(a1 + v22);
        if ( (a2 & 1) != 0 )
          goto LABEL_42;
        v24 = *(_QWORD *)(a1 + 48);
        if ( v24 == 0 )
        {
LABEL_46:
          v27 = ((__int64 (*)(void))unk_2D83BE0)();
          return GrahamVR_Company_GrahamVRMenuButton__OnEnable(v27);
        }
        v25 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v24 + 1384LL))(
                v24,
                *(_QWORD *)(*(_QWORD *)v24 + 1392LL));
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v25, v23, 0);
        if ( (result & 1) != 0 )
        {
LABEL_42:
          v26 = *(_QWORD *)(a1 + 48);
          if ( v26 != 0 )
            return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v26 + 1400LL))(
                     v26,
                     v23,
                     *(_QWORD *)(*(_QWORD *)v26 + 1408LL));
          goto LABEL_46;
        }
      }
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: private void OnEnable()
// RVA 0x2FF3A54-0x2FF3A5C
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__OnEnable(__int64 a1)
{
  *(_DWORD *)(a1 + 168) = 0;
  return GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(a1);
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: private void OnDisable()
// RVA 0x2FF3A5C-0x2FF3A64
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__OnDisable(__int64 result)
{
  *(_DWORD *)(result + 168) = 0;
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: private void Update()
// RVA 0x2FF3A64-0x2FF3BB4
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__Update(__int64 result)
{
  __int64 v1; // x19
  float v2; // s0
  float v3; // s2
  float v4; // s4
  float v5; // s8
  bool v6; // cc
  float v7; // s10
  float v8; // s6
  float v9; // s0
  float v10; // s11
  float v11; // s3
  float v12; // s5
  float v13; // s12
  float v14; // s1
  float v15; // s3
  float v16; // s1
  float v17; // s2
  float v18; // s3
  float v19; // s2
  float v20; // s0
  long double v21; // q2
  float v22; // s3
  double v23; // d0
  double v24; // d1
  bool v25; // w8

  if ( *(_BYTE *)(result + 192) != 0 )
  {
    v1 = result;
    ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0);
    v3 = *(float *)(v1 + 176);
    v4 = *(float *)(v1 + 180);
    if ( *(_BYTE *)(v1 + 128) != 0 )
      v5 = 1.0;
    else
      v5 = 0.0;
    v6 = *(_BYTE *)(v1 + 128) == 0 || *(_DWORD *)(v1 + 168) < 1;
    if ( v6 )
      v7 = 0.0;
    else
      v7 = 1.0;
    v8 = v2 * 12.0;
    v9 = -(float)(v2 * 12.0);
    if ( *(_BYTE *)(v1 + 129) != 0 )
      v10 = 1.0;
    else
      v10 = 0.0;
    v11 = vabds_f32(v7, v3);
    v13 = *(float *)(v1 + 184);
    v12 = *(float *)(v1 + 188);
    if ( (float)(v7 - v3) >= 0.0 )
      v14 = v8;
    else
      v14 = v9;
    v6 = v11 > v8;
    v15 = vabds_f32(v10, v4);
    v16 = v3 + v14;
    if ( !v6 )
      v16 = v7;
    if ( (float)(v10 - v4) >= 0.0 )
      v17 = v8;
    else
      v17 = v9;
    v6 = v15 > v8;
    v18 = vabds_f32(v5, v12);
    v19 = v4 + v17;
    if ( !v6 )
      v19 = v10;
    if ( (float)(v5 - v12) >= 0.0 )
      v9 = v8;
    *(float *)(v1 + 176) = v16;
    *(float *)(v1 + 180) = v19;
    v20 = v12 + v9;
    if ( v18 <= v8 )
      v20 = v5;
    *(float *)(v1 + 188) = v20;
    v22 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0) * 4.0;
    *(float *)&v23 = -v22;
    *(float *)&v24 = vabds_f32(0.0, v13);
    if ( (float)(0.0 - v13) >= 0.0 )
      *(float *)&v23 = v22;
    *(float *)&v23 = v13 + *(float *)&v23;
    if ( *(float *)&v24 <= v22 )
      *(float *)&v23 = 0.0;
    *(_DWORD *)(v1 + 184) = LODWORD(v23);
    *(float *)&v21 = 0.0 - v13;
    result = GrahamVR_Company_GrahamVRMenuButton__ApplyVisuals(v1, 0, v23, v24, v21);
    v25 = *(float *)(v1 + 176) != v7
       || *(float *)(v1 + 180) != v10
       || *(float *)(v1 + 188) != v5
       || *(float *)(v1 + 184) > 0.0;
    *(_BYTE *)(v1 + 192) = v25;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: private static void SetColor(Graphic graphic, Color color, float alpha)
// RVA 0x2FF3BB4-0x2FF3C98
__int64 __fastcall GrahamVR_Company_GrahamVRMenuButton__SetColor(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        double a5,
        float a6)
{
  __int64 result; // x0
  __int64 v12; // x0

  if ( (unk_6E34CEC & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34CEC = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Company_GrahamVRMenuTheme_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( a1 != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)a1 + 680LL))(
               a1,
               *(_QWORD *)(*(_QWORD *)a1 + 688LL),
               a2,
               a3,
               a4,
               a6);
    }
    else
    {
      v12 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRMenuButton___ctor(v12);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuButton :: public void .ctor()
// RVA 0x2FF3C98-0x2FF3D5C
void __fastcall GrahamVR_Company_GrahamVRMenuButton___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E34CEE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E34CEE = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_HandTag;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v2 = M_UnityEngine_Events_UnityEvent_TypeInfo;
  *(_QWORD *)(a1 + 40) = 0x23E99999ALL;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v3, 0);
  *(_QWORD *)(a1 + 112) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v3);
  *(_QWORD *)(a1 + 140) = 0;
  *(_BYTE *)(a1 + 128) = 1;
  *(_QWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 188) = 1065353216;
  *(_BYTE *)(a1 + 192) = 1;
  JUMPOUT(0x62F49EC);
}


