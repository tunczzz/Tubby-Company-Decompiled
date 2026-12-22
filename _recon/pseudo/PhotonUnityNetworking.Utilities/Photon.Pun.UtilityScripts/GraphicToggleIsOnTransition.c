// ===== Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition :: public void OnPointerEnter(PointerEventData eventData)
// RVA 0x56BDF3C-0x56BDFB0
__int64 __fastcall Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnPointerEnter(__int64 a1)
{
  __int64 v1; // x9
  __int64 v3; // x0
  float *v4; // x9
  float *v5; // x10
  float *v6; // x11
  float *v7; // x8
  __int64 v9; // x0

  v1 = *(_QWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 112) = 1;
  if ( v1 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( *(_BYTE *)(v1 + 288) != 0 )
    {
      v4 = (float *)(a1 + 80);
      v5 = (float *)(a1 + 84);
      v6 = (float *)(a1 + 88);
      v7 = (float *)(a1 + 92);
      if ( v3 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v3 + 680LL))(
                 v3,
                 *(_QWORD *)(*(_QWORD *)v3 + 688LL),
                 *v4,
                 *v5,
                 *v6,
                 *v7);
    }
    else
    {
      v4 = (float *)(a1 + 96);
      v5 = (float *)(a1 + 100);
      v6 = (float *)(a1 + 104);
      v7 = (float *)(a1 + 108);
      if ( v3 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v3 + 680LL))(
                 v3,
                 *(_QWORD *)(*(_QWORD *)v3 + 688LL),
                 *v4,
                 *v5,
                 *v6,
                 *v7);
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnPointerExit(v9);
}


// ===== Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition :: public void OnPointerExit(PointerEventData eventData)
// RVA 0x56BDFB0-0x56BE020
__int64 __fastcall Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnPointerExit(__int64 a1)
{
  __int64 v1; // x9
  __int64 v3; // x0
  float *v4; // x9
  float *v5; // x10
  float *v6; // x11
  float *v7; // x8
  __int64 v9; // x0

  v1 = *(_QWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 112) = 0;
  if ( v1 != 0 )
  {
    v3 = *(_QWORD *)(a1 + 40);
    if ( *(_BYTE *)(v1 + 288) != 0 )
    {
      v4 = (float *)(a1 + 48);
      v5 = (float *)(a1 + 52);
      v6 = (float *)(a1 + 56);
      v7 = (float *)(a1 + 60);
      if ( v3 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v3 + 680LL))(
                 v3,
                 *(_QWORD *)(*(_QWORD *)v3 + 688LL),
                 *v4,
                 *v5,
                 *v6,
                 *v7);
    }
    else
    {
      v4 = (float *)(a1 + 64);
      v5 = (float *)(a1 + 68);
      v6 = (float *)(a1 + 72);
      v7 = (float *)(a1 + 76);
      if ( v3 != 0 )
        return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v3 + 680LL))(
                 v3,
                 *(_QWORD *)(*(_QWORD *)v3 + 688LL),
                 *v4,
                 *v5,
                 *v6,
                 *v7);
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnEnable(v9);
}


// ===== Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition :: public void OnEnable()
// RVA 0x56BE020-0x56BE10C
__int64 __fastcall Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x1

  if ( (unk_6E3FB6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Graphic___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_OnValueChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    unk_6E3FB6E = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Graphic___);
  *(_QWORD *)(a1 + 40) = v2;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    v3 = Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnValueChanged(a1, *(unsigned __int8 *)(v4 + 288));
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 != 0 )
    {
      v6 = *(_QWORD *)(v5 + 280);
      v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
      v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
             v7,
             a1,
             M_Method_Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_OnValueChanged__,
             0);
      if ( v6 != 0 )
        JUMPOUT(0x435E48C);
    }
  }
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnValueChanged(v8, v9);
}


// ===== Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition :: public void OnValueChanged(bool isOn)
// RVA 0x56BE10C-0x56BE174
__int64 __fastcall Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnValueChanged(
        __int64 a1,
        char a2,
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
  float *v12; // x11
  float *v13; // x10
  float *v14; // x12
  float *v15; // x9
  float *v16; // x13
  float *v17; // x14
  float *v18; // x15
  float *v19; // x8
  __int64 v21; // x0

  v11 = *(_QWORD *)(a1 + 40);
  v12 = (float *)(a1 + 80);
  v13 = (float *)(a1 + 84);
  v14 = (float *)(a1 + 88);
  v15 = (float *)(a1 + 92);
  v16 = (float *)(a1 + 64);
  v17 = (float *)(a1 + 76);
  v18 = (float *)(a1 + 68);
  v19 = (float *)(a1 + 72);
  if ( (a2 & 1) != 0 )
    v19 = v14;
  else
    v15 = v17;
  if ( (a2 & 1) == 0 )
  {
    v13 = v18;
    v12 = v16;
  }
  if ( v11 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v11 + 680LL))(
             v11,
             *(_QWORD *)(*(_QWORD *)v11 + 688LL),
             *v12,
             *v13,
             *v19,
             *v15);
  *(&a9 - 2) = v9;
  v21 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnDisable(v21);
}


// ===== Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition :: public void OnDisable()
// RVA 0x56BE174-0x56BE218
__int64 __fastcall Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E3FB6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_OnValueChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__RemoveListener__);
    unk_6E3FB6F = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 280);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
      v4,
      a1,
      M_Method_Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition_OnValueChanged__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435E4C8);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition___ctor(v5);
}


// ===== Photon.Pun.UtilityScripts.GraphicToggleIsOnTransition :: public void .ctor()
// RVA 0x56BE218-0x56BE234
void __fastcall Photon_Pun_UtilityScripts_GraphicToggleIsOnTransition___ctor(_OWORD *a1)
{
  __asm { FMOV            V0.4S, #1.0 }
  a1[5] = unk_1131F70;
  a1[6] = unk_1131F70;
  a1[3] = _Q0;
  a1[4] = unk_1131F70;
  JUMPOUT(0x62F49EC);
}


