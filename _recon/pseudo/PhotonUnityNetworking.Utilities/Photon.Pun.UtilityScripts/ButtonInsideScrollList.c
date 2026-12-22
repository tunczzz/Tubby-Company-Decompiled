// ===== Photon.Pun.UtilityScripts.ButtonInsideScrollList :: private void Start()
// RVA 0x56BDD28-0x56BDD80
void __fastcall Photon_Pun_UtilityScripts_ButtonInsideScrollList__Start(__int64 a1)
{
  if ( (unk_6E3FB6A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_ScrollRect___);
    unk_6E3FB6A = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponentInParent_ScrollRect___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.UtilityScripts.ButtonInsideScrollList :: private void UnityEngine.EventSystems.IPointerDownHandler.OnPointerDown(PointerEventData eventData)
// RVA 0x56BDD80-0x56BDE20
__int64 __fastcall Photon_Pun_UtilityScripts_ButtonInsideScrollList__UnityEngine_EventSystems_IPointerDownHandler_OnPointerDown(
        __int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3FB6B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB6B = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 != 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 968LL))(v4, *(_QWORD *)(*(_QWORD *)v4 + 976LL));
      if ( *(_QWORD *)(a1 + 32) != 0 )
        JUMPOUT(0x62ECFC4);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_ButtonInsideScrollList__UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp(v5);
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.ButtonInsideScrollList :: private void UnityEngine.EventSystems.IPointerUpHandler.OnPointerUp(PointerEventData eventData)
// RVA 0x56BDE20-0x56BDEBC
__int64 __fastcall Photon_Pun_UtilityScripts_ButtonInsideScrollList__UnityEngine_EventSystems_IPointerUpHandler_OnPointerUp(
        __int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3FB6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB6C = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v4, 0);
      if ( (result & 1) != 0 )
        return result;
      if ( *(_QWORD *)(a1 + 32) != 0 )
        JUMPOUT(0x62ECFC4);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_UtilityScripts_ButtonInsideScrollList___ctor(v5);
  }
  return result;
}


// ===== Photon.Pun.UtilityScripts.ButtonInsideScrollList :: public void .ctor()
// RVA 0x56BDEBC-0x56BDEC4
void Photon_Pun_UtilityScripts_ButtonInsideScrollList___ctor()
{
  JUMPOUT(0x62F49EC);
}


