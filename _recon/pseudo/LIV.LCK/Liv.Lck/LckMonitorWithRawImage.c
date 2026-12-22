// ===== Liv.Lck.LckMonitorWithRawImage :: public override void SetRenderTexture(RenderTexture renderTexture)
// RVA 0x4E1E5F8-0x4E1E7D4
void __fastcall Liv_Lck_LckMonitorWithRawImage__SetRenderTexture(__int64 a1, __int64 a2)
{
  __int64 v4; // x8
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x20
  __int64 v11; // x0

  if ( (byte_6E38B37[785] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckLog_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_LckMonitorWithRawImage_has_no_Raw_Image_assigned_);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMonitorW);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_SetRenderTexture);
    byte_6E38B37[785] = 1;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v4 + 24))(*(_QWORD *)(v4 + 64), a2, *(_QWORD *)(v4 + 40));
  v5 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_Liv_Lck_LckLog_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    Liv_Lck_LckLog__LogWarning(
      StringLiteral_LckMonitorWithRawImage_has_no_Raw_Image_assigned_,
      StringLiteral_SetRenderTexture,
      StringLiteral___Packages_tv_liv_lck_Runtime_Scripts_Components_LckMonitorW,
      0x14u);
    return;
  }
  v6 = *(_QWORD *)(a1 + 48);
  if ( v6 == 0
    || (((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_UI_RawImage__set_texture)(v6, a2, 0),
        (v7 = *(_QWORD *)(a1 + 48)) == 0) )
  {
LABEL_22:
    v11 = ((__int64 (*)(void))unk_2D83BE0)();
    Liv_Lck_LckMonitorWithRawImage__OnDisable(v11);
    return;
  }
  (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v7 + 680LL))(
    v7,
    *(_QWORD *)(*(_QWORD *)v7 + 688LL),
    1.0,
    1.0,
    1.0,
    1.0);
  if ( *(_BYTE *)(a1 + 56) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0) & 1) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 48);
      if ( v8 != 0 )
      {
        v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_UI_Graphic__get_rectTransform)(v8, 0);
        if ( a2 != 0 )
        {
          v10 = v9;
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 392LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 400LL));
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 424LL))(a2, *(_QWORD *)(*(_QWORD *)a2 + 432LL));
          if ( v10 != 0 )
            JUMPOUT(0x6300504);
        }
      }
      goto LABEL_22;
    }
  }
}


// ===== Liv.Lck.LckMonitorWithRawImage :: private void OnDisable()
// RVA 0x4E1E7D4-0x4E1E8B0
__int64 __fastcall Liv_Lck_LckMonitorWithRawImage__OnDisable(__int64 *a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (byte_6E38B37[786] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Liv_Lck_LckMediator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E38B37[786] = 1;
  }
  if ( *(_DWORD *)(M_Liv_Lck_LckMediator_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  Liv_Lck_LckMediator__UnregisterMonitor(a1);
  v2 = a1[6];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = a1[6];
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, double, double, double, float))(*(_QWORD *)v4 + 680LL))(
        v4,
        *(_QWORD *)(*(_QWORD *)v4 + 688LL),
        0.0,
        0.0,
        0.0,
        1.0);
      if ( a1[6] != 0 )
        JUMPOUT(0x65CF220);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Liv_Lck_LckMonitorWithRawImage___ctor(v5);
  }
  return result;
}


// ===== Liv.Lck.LckMonitorWithRawImage :: public void .ctor()
// RVA 0x4E1E8B0-0x4E1E8B8
void Liv_Lck_LckMonitorWithRawImage___ctor()
{
  JUMPOUT(0x62F49EC);
}


