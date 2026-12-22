// ===== GrahamVR.Company.GrahamVRMenuSettingsPage :: protected override void BuildUI(RectTransform root)
// RVA 0x2FF987C-0x2FF9AA8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuSettingsPage__BuildUI(_QWORD *a1, __int64 a2, double a3)
{
  __int64 v5; // x0
  long double v6; // q0
  __int64 v7; // x0
  __int64 *v8; // x21
  double v9; // d0
  __int64 v10; // x0
  long double v11; // q0
  __int64 v12; // x0
  __int64 *v13; // x22
  __int64 v14; // x0
  _QWORD *v15; // x23
  __int64 v16; // x0
  _QWORD *v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v22; // x0

  if ( (unk_6E34D0F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuSettingsPage_AddSubPage_GrahamVRMenuOptionsPage___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuSettingsPage_AddSubPage_GrahamVRMenuTeamPage___);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Settings_Button);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Settings);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Credits);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Credits_Button);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Options);
    unk_6E34D0F = 1;
  }
  v5 = a1[4];
  if ( v5 != 0 )
  {
    LODWORD(a3) = -1028653056;
    *(__n128 *)&v6 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                       v5,
                       StringLiteral_Settings_Button,
                       a2,
                       StringLiteral_Settings,
                       1,
                       a3,
                       168.0,
                       168.0,
                       36.0);
    a1[8] = v7;
    v8 = a1 + 8;
    ((void (__fastcall *)(_QWORD *, __int64, long double))unk_2D838E4)(a1 + 8, v7, v6);
    v10 = a1[4];
    if ( v10 != 0 )
    {
      LODWORD(v9) = 1118830592;
      *(__n128 *)&v11 = GrahamVR_Company_GrahamVRMenu__CreateButton(
                          v10,
                          StringLiteral_Credits_Button,
                          a2,
                          StringLiteral_Credits,
                          1,
                          v9,
                          168.0,
                          168.0,
                          36.0);
      a1[9] = v12;
      v13 = a1 + 9;
      ((void (__fastcall *)(_QWORD *, __int64, long double))unk_2D838E4)(a1 + 9, v12, v11);
      v14 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD, _QWORD))GrahamVR_Company_GrahamVRMenuSettingsPage__AddSubPage_object_)(
              a1,
              a2,
              StringLiteral_Options,
              M_Method_GrahamVR_Company_GrahamVRMenuSettingsPage_AddSubPage_GrahamVRMenuOptionsPage___);
      a1[6] = v14;
      v15 = a1 + 6;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 6, v14);
      v16 = ((__int64 (__fastcall *)(_QWORD *, __int64, __int64, _QWORD))GrahamVR_Company_GrahamVRMenuSettingsPage__AddSubPage_object_)(
              a1,
              a2,
              StringLiteral_Credits,
              M_Method_GrahamVR_Company_GrahamVRMenuSettingsPage_AddSubPage_GrahamVRMenuTeamPage___);
      a1[7] = v16;
      v17 = a1 + 7;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(v17, v16);
      if ( *v15 != 0 )
      {
        v18 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(*v15, 0);
        if ( v18 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v18, 1, 0);
          if ( *v17 != 0 )
          {
            v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(*v17, 0);
            if ( v19 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v19, 0, 0);
              v20 = *v8;
              if ( *v8 != 0 )
              {
                *(_BYTE *)(v20 + 129) = 1;
                *(_BYTE *)(v20 + 192) = 1;
                GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(v20);
                if ( *v13 != 0 )
                  return GrahamVR_Company_GrahamVRMenuButton__SnapVisuals(*v13);
              }
            }
          }
        }
      }
    }
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuSettingsPage__OnBind(v22);
}


// ===== GrahamVR.Company.GrahamVRMenuSettingsPage :: protected override void OnBind()
// RVA 0x2FF9AA8-0x2FF9BBC
__int64 __fastcall GrahamVR_Company_GrahamVRMenuSettingsPage__OnBind(__int64 a1)
{
  _QWORD *v2; // x0
  _QWORD *v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x1
  __int64 v11; // x0

  if ( (unk_6E34D10 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuSettingsPage__OnBind_b__7_0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_Company_GrahamVRMenuSettingsPage__OnBind_b__7_1__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_TypeInfo);
    unk_6E34D10 = 1;
  }
  v2 = *(_QWORD **)(a1 + 48);
  if ( v2 == nullptr )
    goto LABEL_11;
  GrahamVR_Company_GrahamVRMenuPage__Bind(v2, *(_QWORD *)(a1 + 32));
  v3 = *(_QWORD **)(a1 + 56);
  if ( v3 == nullptr )
    goto LABEL_11;
  GrahamVR_Company_GrahamVRMenuPage__Bind(v3, *(_QWORD *)(a1 + 32));
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 == 0 )
    goto LABEL_11;
  v5 = *(_QWORD *)(v4 + 112);
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
    v6,
    a1,
    M_Method_GrahamVR_Company_GrahamVRMenuSettingsPage__OnBind_b__7_0__,
    0);
  if ( v5 == 0 )
    goto LABEL_11;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v5, v6, 0);
  v7 = *(_QWORD *)(a1 + 72);
  if ( v7 != 0
    && (v8 = *(_QWORD *)(v7 + 112),
        v9 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_TypeInfo),
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction___ctor)(
          v9,
          a1,
          M_Method_GrahamVR_Company_GrahamVRMenuSettingsPage__OnBind_b__7_1__,
          0),
        v8 != 0) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Events_UnityEvent__AddListener)(v8, v9, 0);
    v10 = *(unsigned __int8 *)(a1 + 80);
    v11 = a1;
  }
  else
  {
LABEL_11:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  return GrahamVR_Company_GrahamVRMenuSettingsPage__Show(v11, v10);
}


// ===== GrahamVR.Company.GrahamVRMenuSettingsPage :: private void Show(bool credits)
// RVA 0x2FF9BBC-0x2FF9C54
__int64 __fastcall GrahamVR_Company_GrahamVRMenuSettingsPage__Show(__int64 a1, char a2)
{
  char v2; // w21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v11; // x0

  v2 = a2 & 1;
  if ( *(_BYTE *)(a1 + 80) != (a2 & 1) )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 == 0 )
      goto LABEL_9;
    GrahamVR_Company_GrahamVRMenu__LockPresses(v5, 0.25);
  }
  v6 = *(_QWORD *)(a1 + 48);
  *(_BYTE *)(a1 + 80) = v2;
  if ( v6 != 0 )
  {
    v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v6, 0);
    if ( v7 != 0 )
    {
      ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_GameObject__SetActive)(v7, (a2 & 1) == 0, 0);
      v8 = *(_QWORD *)(a1 + 56);
      if ( v8 != 0 )
      {
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v8, 0);
        if ( v9 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v9, a2 & 1, 0);
          return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 424LL))(
                   a1,
                   *(_QWORD *)(*(_QWORD *)a1 + 432LL));
        }
      }
    }
  }
LABEL_9:
  v11 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Company_GrahamVRMenuSettingsPage__Refresh(v11);
}


// ===== GrahamVR.Company.GrahamVRMenuSettingsPage :: public override void Refresh()
// RVA 0x2FF9C54-0x2FF9C90
__int64 __fastcall GrahamVR_Company_GrahamVRMenuSettingsPage__Refresh(__int64 result)
{
  __int64 v1; // x9
  char v2; // w8
  __int64 v3; // x10
  __int64 v4; // x0

  v1 = *(_QWORD *)(result + 64);
  if ( v1 != 0
    && (v2 = *(_BYTE *)(result + 80),
        v3 = *(_QWORD *)(result + 72),
        *(_BYTE *)(v1 + 192) = 1,
        *(_BYTE *)(v1 + 129) = v2 ^ 1,
        v3 != 0) )
  {
    *(_BYTE *)(v3 + 129) = v2;
    *(_BYTE *)(v3 + 192) = 1;
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuSettingsPage___ctor(v4);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMenuSettingsPage :: public void .ctor()
// RVA 0x2FF9C90-0x2FF9C98
void GrahamVR_Company_GrahamVRMenuSettingsPage___ctor()
{
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Company.GrahamVRMenuSettingsPage :: private void <OnBind>b__7_0()
// RVA 0x2FF9C98-0x2FF9CA0
__int64 __fastcall GrahamVR_Company_GrahamVRMenuSettingsPage___OnBind_b__7_0(__int64 a1)
{
  return GrahamVR_Company_GrahamVRMenuSettingsPage__Show(a1, 0);
}


// ===== GrahamVR.Company.GrahamVRMenuSettingsPage :: private void <OnBind>b__7_1()
// RVA 0x2FF9CA0-0x2FF9CA8
__int64 __fastcall GrahamVR_Company_GrahamVRMenuSettingsPage___OnBind_b__7_1(__int64 a1)
{
  return GrahamVR_Company_GrahamVRMenuSettingsPage__Show(a1, 1);
}


