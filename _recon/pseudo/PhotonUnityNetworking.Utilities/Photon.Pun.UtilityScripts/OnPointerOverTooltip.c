// ===== Photon.Pun.UtilityScripts.OnPointerOverTooltip :: private void OnDestroy()
// RVA 0x56BE234-0x56BE2B8
__int64 __fastcall Photon_Pun_UtilityScripts_OnPointerOverTooltip__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3FB70 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_TypeInfo);
    unk_6E3FB70 = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_TypeInfo + 184LL);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  if ( v2 != 0 )
    return Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__RemoveFocus(v2, v3);
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Photon_Pun_UtilityScripts_OnPointerOverTooltip__UnityEngine_EventSystems_IPointerExitHandler_OnPointerExit(v5);
}


// ===== Photon.Pun.UtilityScripts.OnPointerOverTooltip :: private void UnityEngine.EventSystems.IPointerExitHandler.OnPointerExit(PointerEventData eventData)
// RVA 0x56BE2B8-0x56BE33C
__int64 __fastcall Photon_Pun_UtilityScripts_OnPointerOverTooltip__UnityEngine_EventSystems_IPointerExitHandler_OnPointerExit(
        __int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3FB71 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_TypeInfo);
    unk_6E3FB71 = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_TypeInfo + 184LL);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  if ( v2 != 0 )
    return Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__RemoveFocus(v2, v3);
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Photon_Pun_UtilityScripts_OnPointerOverTooltip__UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter(v5);
}


// ===== Photon.Pun.UtilityScripts.OnPointerOverTooltip :: private void UnityEngine.EventSystems.IPointerEnterHandler.OnPointerEnter(PointerEventData eventData)
// RVA 0x56BE33C-0x56BE3C0
__int64 __fastcall Photon_Pun_UtilityScripts_OnPointerOverTooltip__UnityEngine_EventSystems_IPointerEnterHandler_OnPointerEnter(
        __int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E3FB72 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_TypeInfo);
    unk_6E3FB72 = 1;
  }
  v2 = **(_QWORD **)(M_Photon_Pun_UtilityScripts_PointedAtGameObjectInfo_TypeInfo + 184LL);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  if ( v2 != 0 )
    return Photon_Pun_UtilityScripts_PointedAtGameObjectInfo__SetFocus(v2, v3);
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Photon_Pun_UtilityScripts_OnPointerOverTooltip___ctor(v5);
}


// ===== Photon.Pun.UtilityScripts.OnPointerOverTooltip :: public void .ctor()
// RVA 0x56BE3C0-0x56BE3C8
void Photon_Pun_UtilityScripts_OnPointerOverTooltip___ctor()
{
  JUMPOUT(0x62F49EC);
}


