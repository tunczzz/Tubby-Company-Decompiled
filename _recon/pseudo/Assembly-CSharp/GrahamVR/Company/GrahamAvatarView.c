// ===== GrahamVR.Company.GrahamAvatarView :: public void Show(GrahamVRMenu menu, string url, string displayName)
// RVA 0x2FF1D7C-0x2FF1FA4
__int64 __fastcall GrahamVR_Company_GrahamAvatarView__Show(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // x23
  __int64 result; // x0
  __int64 v10; // x0
  __int64 v11; // x22
  char v12; // w21
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x23
  __int64 v16; // x0
  __int64 v17; // x22
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E34CE8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___51);
    unk_6E34CE8 = 1;
  }
  v8 = a1[2];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( a2 == 0 )
    goto LABEL_35;
  v10 = *(_QWORD *)(a2 + 328);
  if ( v10 != 0 )
    v11 = GrahamVR_Company_GrahamVRMenuAvatars__Get(v10, a3);
  else
    v11 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
  if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1[3], 0, 0) & 1) != 0 )
  {
    v13 = a1[3];
    if ( v13 == 0 )
      goto LABEL_35;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v13, v12 & 1, 0);
    if ( (v12 & 1) != 0 )
    {
      v14 = a1[3];
      if ( v14 == 0 )
        goto LABEL_35;
      v15 = *(_QWORD *)(v14 + 216);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v15, v11, 0) & 1) != 0 )
      {
        v16 = a1[3];
        if ( v16 == 0 )
          goto LABEL_35;
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_Image__set_sprite)(v16, v11, 0);
      }
    }
  }
  v17 = a1[4];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  v18 = a1[4];
  if ( v18 == 0 )
    goto LABEL_35;
  ((void (__fastcall *)(__int64, bool, _QWORD))UnityEngine_Behaviour__set_enabled)(v18, (v12 & 1) == 0, 0);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))System_String__IsNullOrEmpty)(a4, 0) & 1) != 0 )
  {
    v19 = StringLiteral___51;
  }
  else
  {
    if ( a4 == 0 )
      goto LABEL_35;
    v20 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_String__Substring_0)(a4, 0, 1, 0);
    if ( v20 == 0 )
      goto LABEL_35;
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToUpperInvariant)(v20, 0);
  }
  v21 = a1[4];
  if ( v21 == 0 )
  {
LABEL_35:
    v24 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMenuButton__set_Selected(v24);
  }
  v22 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 1352LL))(
          v21,
          *(_QWORD *)(*(_QWORD *)v21 + 1360LL));
  result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Inequality)(v22, v19, 0);
  if ( (result & 1) != 0 )
  {
    v23 = a1[4];
    if ( v23 != 0 )
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v23 + 1368LL))(
               v23,
               v19,
               *(_QWORD *)(*(_QWORD *)v23 + 1376LL));
    goto LABEL_35;
  }
  return result;
}


// ===== GrahamVR.Company.GrahamAvatarView :: public void .ctor()
// RVA 0x2FF2DA8-0x2FF2DB0
void GrahamVR_Company_GrahamAvatarView___ctor()
{
  JUMPOUT(0x5238978);
}


