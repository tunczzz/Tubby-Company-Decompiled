// ===== Photon.Pun.UtilityScripts.TextButtonTransition :: public void Awake()
// RVA 0x56BE884-0x56BE8DC
void __fastcall Photon_Pun_UtilityScripts_TextButtonTransition__Awake(__int64 a1)
{
  if ( (unk_6E3FB77 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Text___);
    unk_6E3FB77 = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Text___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.UtilityScripts.TextButtonTransition :: public void OnEnable()
// RVA 0x56BE8DC-0x56BE908
__int64 __fastcall Photon_Pun_UtilityScripts_TextButtonTransition__OnEnable(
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
  __int64 v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v11 + 680LL))(
             v11,
             *(_QWORD *)(*(_QWORD *)v11 + 688LL),
             *(float *)(a1 + 48),
             *(float *)(a1 + 52),
             *(float *)(a1 + 56),
             *(float *)(a1 + 60));
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_TextButtonTransition__OnDisable(v13);
}


// ===== Photon.Pun.UtilityScripts.TextButtonTransition :: public void OnDisable()
// RVA 0x56BE908-0x56BE934
__int64 __fastcall Photon_Pun_UtilityScripts_TextButtonTransition__OnDisable(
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
  __int64 v11; // x0
  __int64 v13; // x0

  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v11 + 680LL))(
             v11,
             *(_QWORD *)(*(_QWORD *)v11 + 688LL),
             *(float *)(a1 + 48),
             *(float *)(a1 + 52),
             *(float *)(a1 + 56),
             *(float *)(a1 + 60));
  *(&a9 - 2) = v9;
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_TextButtonTransition__OnPointerEnter(v13);
}


// ===== Photon.Pun.UtilityScripts.TextButtonTransition :: public void OnPointerEnter(PointerEventData eventData)
// RVA 0x56BE934-0x56BE9E4
__int64 __fastcall Photon_Pun_UtilityScripts_TextButtonTransition__OnPointerEnter(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3FB78 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB78 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 == 0 )
    {
LABEL_11:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_UtilityScripts_TextButtonTransition__OnPointerExit(v6);
    }
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 696LL))(
               v3,
               *(_QWORD *)(*(_QWORD *)v3 + 704LL));
    if ( (result & 1) == 0 )
      return result;
  }
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v5 + 680LL))(
             v5,
             *(_QWORD *)(*(_QWORD *)v5 + 688LL),
             *(float *)(a1 + 64),
             *(float *)(a1 + 68),
             *(float *)(a1 + 72),
             *(float *)(a1 + 76));
  goto LABEL_11;
}


// ===== Photon.Pun.UtilityScripts.TextButtonTransition :: public void OnPointerExit(PointerEventData eventData)
// RVA 0x56BE9E4-0x56BEA94
__int64 __fastcall Photon_Pun_UtilityScripts_TextButtonTransition__OnPointerExit(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x0
  __int64 v6; // x0

  if ( (unk_6E3FB79 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FB79 = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( v3 == 0 )
    {
LABEL_11:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_UtilityScripts_TextButtonTransition___ctor(v6);
    }
    result = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 696LL))(
               v3,
               *(_QWORD *)(*(_QWORD *)v3 + 704LL));
    if ( (result & 1) == 0 )
      return result;
  }
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v5 + 680LL))(
             v5,
             *(_QWORD *)(*(_QWORD *)v5 + 688LL),
             *(float *)(a1 + 48),
             *(float *)(a1 + 52),
             *(float *)(a1 + 56),
             *(float *)(a1 + 60));
  goto LABEL_11;
}


// ===== Photon.Pun.UtilityScripts.TextButtonTransition :: public void .ctor()
// RVA 0x56BEA94-0x56BEAAC
void __fastcall Photon_Pun_UtilityScripts_TextButtonTransition___ctor(__int64 a1)
{
  __asm { FMOV            V0.4S, #1.0 }
  *(_OWORD *)(a1 + 48) = _Q0;
  *(_OWORD *)(a1 + 64) = unk_1131F70;
  JUMPOUT(0x62F49EC);
}


