// ===== Photon.Pun.UtilityScripts.PointedAtGameObjectInfo :: private void Start()
// RVA 0x56B2D64-0x56B2E7C
void __fastcall Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (unk_6E3FB00 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_PointedAtGameObjectInfo_is_already_featured_in_the_scene__ga);
    unk_6E3FB00 = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Debug__LogWarning)(
      StringLiteral_PointedAtGameObjectInfo_is_already_featured_in_the_scene__ga,
      0);
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v3, 0);
  }
  **(_QWORD **)(M_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_TypeInfo + 184LL) = a1;
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.UtilityScripts.PointedAtGameObjectInfo :: public void SetFocus(PhotonView pv)
// RVA 0x56B2E7C-0x56B316C
__int64 __fastcall Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__SetFocus(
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
  char v12; // w0
  __int64 v13; // x1
  char v14; // w0
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 IsRoomView; // x0
  __int64 v19; // x22
  __int64 v20; // x22
  __int64 *v21; // x8
  __int64 v22; // x23
  __int64 v23; // x22
  __int64 *v24; // x8
  __int64 v25; // x19
  __int64 v26; // x0
  __int64 v28; // x0
  __int64 v29; // x0
  __int64 v30; // x1

  if ( (unk_6E3FB01 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_id__0__own___1___2__3_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_scn);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__mine);
    unk_6E3FB01 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  v13 = 0;
  if ( (v12 & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_35;
    v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
  }
  if ( a1 == 0 )
    goto LABEL_35;
  *(_QWORD *)(a1 + 40) = v13;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v14 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a2, 0, 0);
  v15 = *(_QWORD *)(a1 + 32);
  if ( (v14 & 1) == 0 )
  {
    if ( v15 != 0 )
      return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15 + 1512LL))(
               v15,
               **(_QWORD **)(unk_6E4F698 + 184LL),
               *(_QWORD *)(*(_QWORD *)v15 + 1520LL));
    goto LABEL_35;
  }
  v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
  if ( a2 == 0
    || (v17 = v16,
        HIDWORD(a10) = *(_DWORD *)(a2 + 148),
        IsRoomView = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4),
        v17 == 0) )
  {
LABEL_35:
    IsRoomView = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_36;
  }
  v19 = IsRoomView;
  if ( IsRoomView != 0 )
  {
    IsRoomView = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(IsRoomView, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
    if ( IsRoomView == 0 )
      goto LABEL_37;
  }
  if ( *(_DWORD *)(v17 + 24) != 0 )
  {
    *(_QWORD *)(v17 + 32) = v19;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 32, v19);
    LODWORD(a10) = *(_DWORD *)(a2 + 136);
    IsRoomView = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a10);
    v20 = IsRoomView;
    if ( IsRoomView != 0 )
    {
      IsRoomView = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(
                     IsRoomView,
                     *(_QWORD *)(*(_QWORD *)v17 + 64LL));
      if ( IsRoomView == 0 )
        goto LABEL_37;
    }
    if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFE) != 0 )
    {
      *(_QWORD *)(v17 + 40) = v20;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 40, v20);
      IsRoomView = Photon_Pun_PhotonView__get_IsRoomView(a2, 0);
      v21 = (__int64 *)&StringLiteral_scn;
      if ( (IsRoomView & 1) == 0 )
        v21 = &StringLiteral_;
      v22 = *v21;
      v23 = StringLiteral_id__0__own___1___2__3_;
      if ( *v21 != 0 )
      {
        IsRoomView = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v22, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
        if ( IsRoomView == 0 )
          goto LABEL_37;
      }
      if ( *(_DWORD *)(v17 + 24) > 2u )
      {
        *(_QWORD *)(v17 + 48) = v22;
        IsRoomView = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 48, v22);
        if ( *(_BYTE *)(a2 + 104) != 0 )
          v24 = (__int64 *)&StringLiteral__mine;
        else
          v24 = &StringLiteral_;
        v25 = *v24;
        if ( *v24 != 0 )
        {
          IsRoomView = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v25, *(_QWORD *)(*(_QWORD *)v17 + 64LL));
          if ( IsRoomView == 0 )
            goto LABEL_37;
        }
        if ( (*(_DWORD *)(v17 + 24) & 0xFFFFFFFC) != 0 )
        {
          *(_QWORD *)(v17 + 56) = v25;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 56, v25);
          v26 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__Format_2)(v23, v17, 0);
          if ( v15 != 0 )
            return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v15 + 1512LL))(
                     v15,
                     v26,
                     *(_QWORD *)(*(_QWORD *)v15 + 1520LL));
          goto LABEL_35;
        }
      }
    }
  }
LABEL_36:
  IsRoomView = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(IsRoomView);
LABEL_37:
  v28 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(IsRoomView);
  v29 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v28, 0);
  return Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__RemoveFocus(v29, v30);
}


// ===== Photon.Pun.UtilityScripts.PointedAtGameObjectInfo :: public void RemoveFocus(PhotonView pv)
// RVA 0x56B316C-0x56B3258
__int64 __fastcall Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__RemoveFocus(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 result; // x0
  __int64 v8; // x0
  __int64 v9; // x0

  if ( (unk_6E3FB02 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB02 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) == 0 )
  {
    if ( a2 == 0 )
    {
LABEL_13:
      v9 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__LateUpdate(v9);
    }
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
    v5 = *(_QWORD *)(a1 + 40);
    v6 = v4;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v6, v5, 0);
    if ( (result & 1) == 0 )
      return result;
  }
  v8 = *(_QWORD *)(a1 + 32);
  if ( v8 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 1512LL))(
             v8,
             **(_QWORD **)(unk_6E4F698 + 184LL),
             *(_QWORD *)(*(_QWORD *)v8 + 1520LL));
  goto LABEL_13;
}


// ===== Photon.Pun.UtilityScripts.PointedAtGameObjectInfo :: private void LateUpdate()
// RVA 0x56B3258-0x56B331C
__int64 __fastcall Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x19
  __int64 v8; // x0

  if ( (unk_6E3FB03 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB03 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
    v6 = *(_QWORD *)(a1 + 40);
    if ( v6 != 0 )
    {
      v7 = v5;
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
      if ( v7 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Camera__WorldToScreenPoint_0)(v7, 0);
        if ( v4 != 0 )
          JUMPOUT(0x630131C);
      }
    }
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
    return Photon_Pun_UtilityScripts_PointedAtGameObjectInfo___ctor(v8);
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.PointedAtGameObjectInfo :: public void .ctor()
// RVA 0x56B331C-0x56B3324
void Photon_Pun_UtilityScripts_PointedAtGameObjectInfo___ctor()
{
  JUMPOUT(0x62F49EC);
}


