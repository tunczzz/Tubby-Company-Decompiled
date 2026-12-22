// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: public void add_Grabbed(Action value)
// RVA 0x309ABCC-0x309AC68
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__add_Grabbed(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E350AE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E350AE = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 40;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return GrahamVR_Scrap_GrahamVRNetGrabbable__remove_Grabbed(v10);
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: public void remove_Grabbed(Action value)
// RVA 0x309AC68-0x309AD04
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__remove_Grabbed(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E350AF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E350AF = 1;
  }
  v6 = *(_QWORD *)(a1 + 40);
  v4 = a1 + 40;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return GrahamVR_Scrap_GrahamVRNetGrabbable__add_Released(v10);
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: public void add_Released(Action value)
// RVA 0x309AD04-0x309ADA0
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__add_Released(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E350B0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E350B0 = 1;
  }
  v6 = *(_QWORD *)(a1 + 48);
  v4 = a1 + 48;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return GrahamVR_Scrap_GrahamVRNetGrabbable__remove_Released(v10);
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: public void remove_Released(Action value)
// RVA 0x309ADA0-0x309AE3C
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__remove_Released(__int64 a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x21
  __int64 v6; // t1
  _QWORD *v7; // x0
  __int64 result; // x0
  bool v9; // zf
  __int64 v10; // x0

  if ( (unk_6E350B1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    unk_6E350B1 = 1;
  }
  v6 = *(_QWORD *)(a1 + 48);
  v4 = a1 + 48;
  v5 = v6;
  while ( 1 )
  {
    v7 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v5, a2, 0);
    if ( v7 != nullptr && *v7 != M_System_Action_TypeInfo )
      break;
    result = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64))unk_2DBC578)(v4, v7, v5);
    v9 = result == v5;
    v5 = result;
    if ( v9 )
      return result;
  }
  v10 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v7);
  return GrahamVR_Scrap_GrahamVRNetGrabbable__get_HeldByMe(v10);
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: public bool get_HeldByMe()
// RVA 0x309AE3C-0x309AE44
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__get_HeldByMe(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 56);
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: private void set_HeldByMe(bool value)
// RVA 0x309AE44-0x309AE4C
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__set_HeldByMe(__int64 result, char a2)
{
  *(_BYTE *)(result + 56) = a2;
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: public bool get_EverHeldByMe()
// RVA 0x309AE4C-0x309AE54
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__get_EverHeldByMe(__int64 a1)
{
  return *(unsigned __int8 *)(a1 + 57);
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: private void set_EverHeldByMe(bool value)
// RVA 0x309AE54-0x309AE5C
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__set_EverHeldByMe(__int64 result, char a2)
{
  *(_BYTE *)(result + 57) = a2;
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: public bool get_Networked()
// RVA 0x309AE5C-0x309AF2C
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__get_Networked(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E350B2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E350B2 = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v3 != 0 )
    return *(_DWORD *)(v3 + 148) != 0;
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRNetGrabbable__get_InControl(v5);
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: public bool get_InControl()
// RVA 0x309AF2C-0x309AF6C
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__get_InControl(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (GrahamVR_Scrap_GrahamVRNetGrabbable__get_Networked(a1) & 1) == 0 )
    return 1;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v2 != 0 )
    return *(_BYTE *)(v2 + 104) != 0;
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_Scrap_GrahamVRNetGrabbable__Awake(v4);
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: private void Awake()
// RVA 0x309AF6C-0x309B000
void __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__Awake(__int64 a1)
{
  if ( (unk_6E350B3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData____0);
    unk_6E350B3 = 1;
  }
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                           a1,
                           1,
                           M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData____0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: private void Update()
// RVA 0x309B000-0x309B1AC
__int64 __fastcall GrahamVR_Scrap_GrahamVRNetGrabbable__Update(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x8
  unsigned __int64 v4; // x22
  __int64 v5; // x20
  __int64 v6; // x8
  __int64 result; // x0
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x0

  if ( (unk_6E350B4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E350B4 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 == 0 )
    goto LABEL_30;
  v3 = *(_QWORD *)(v2 + 24);
  if ( (int)v3 < 1 )
  {
LABEL_13:
    if ( *(_BYTE *)(a1 + 56) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 48);
      if ( v6 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(v6 + 24))(*(_QWORD *)(v6 + 64), *(_QWORD *)(v6 + 40));
    }
    *(_BYTE *)(a1 + 56) = 0;
    result = GrahamVR_Scrap_GrahamVRNetGrabbable__get_Networked(a1);
    if ( (result & 1) == 0 )
      return result;
    v8 = *(_QWORD *)(a1 + 72);
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0) != 0 && v8 != 0 )
      JUMPOUT(0x637D588);
LABEL_30:
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Scrap_GrahamVRNetGrabbable___ctor(v10);
  }
  v4 = 0;
  while ( 1 )
  {
    if ( v4 >= (unsigned int)v3 )
    {
      ((void (*)(void))unk_2D83BE8)();
      goto LABEL_30;
    }
    v5 = *(_QWORD *)(v2 + 32 + 8 * v4);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) != 0 )
    {
      if ( v5 == 0 )
        goto LABEL_30;
      if ( *(_BYTE *)(v5 + 33) != 0 )
        break;
    }
    LODWORD(v3) = *(_DWORD *)(v2 + 24);
    if ( (__int64)++v4 >= (int)v3 )
      goto LABEL_13;
  }
  if ( *(_BYTE *)(a1 + 56) == 0 )
  {
    v9 = *(_QWORD *)(a1 + 40);
    *(_BYTE *)(a1 + 57) = 1;
    if ( v9 != 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(v9 + 24))(*(_QWORD *)(v9 + 64), *(_QWORD *)(v9 + 40));
  }
  *(_BYTE *)(a1 + 56) = 1;
  result = GrahamVR_Scrap_GrahamVRNetGrabbable__get_Networked(a1);
  if ( (result & 1) != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    if ( result == 0 )
      goto LABEL_30;
    if ( *(_BYTE *)(result + 104) == 0 )
    {
      if ( ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0) != 0 )
        JUMPOUT(0x56893AC);
      goto LABEL_30;
    }
  }
  return result;
}


// ===== GrahamVR.Scrap.GrahamVRNetGrabbable :: public void .ctor()
// RVA 0x309B1AC-0x309B1B4
void GrahamVR_Scrap_GrahamVRNetGrabbable___ctor()
{
  JUMPOUT(0x568A750);
}


