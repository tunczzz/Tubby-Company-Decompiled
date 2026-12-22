// ===== Photon.Chat.DemoChat.Utilities.TextToggleIsOnTransition :: public void OnEnable()
// RVA 0x304085C-0x3040934
__int64 __fastcall Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition__OnEnable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  __int64 v6; // x21
  __int64 v7; // x0

  if ( (unk_6E34EAA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Text___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition_OnValueChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__AddListener__);
    unk_6E34EAA = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Text___);
  *(_QWORD *)(a1 + 40) = v2;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, v2);
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 280);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    v3 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
           v6,
           a1,
           M_Method_Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition_OnValueChanged__,
           0);
    if ( v5 != 0 )
      JUMPOUT(0x435E48C);
  }
  v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition__OnDisable(v7);
}


// ===== Photon.Chat.DemoChat.Utilities.TextToggleIsOnTransition :: public void OnDisable()
// RVA 0x3040934-0x30409D8
__int64 __fastcall Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition__OnDisable(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0

  if ( (unk_6E34EAB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition_OnValueChanged__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_UnityEngine_Events_UnityEvent_bool__RemoveListener__);
    unk_6E34EAB = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 280);
    v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Events_UnityAction_bool__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Events_UnityAction_bool____ctor)(
      v4,
      a1,
      M_Method_Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition_OnValueChanged__,
      0);
    if ( v3 != 0 )
      JUMPOUT(0x435E4C8);
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition__OnValueChanged(v5);
}


// ===== Photon.Chat.DemoChat.Utilities.TextToggleIsOnTransition :: public void OnValueChanged(bool isOn)
// RVA 0x30409D8-0x3040A68
__int64 __fastcall Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition__OnValueChanged(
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
  float *v12; // x9
  float *v13; // x10
  float *v14; // x11
  float *v15; // x8
  __int64 v17; // x0

  v11 = *(_QWORD *)(a1 + 40);
  if ( (a2 & 1) != 0 )
  {
    if ( *(_BYTE *)(a1 + 112) != 0 )
    {
      v12 = (float *)(a1 + 80);
      v13 = (float *)(a1 + 84);
      v14 = (float *)(a1 + 88);
      v15 = (float *)(a1 + 92);
    }
    else
    {
      v12 = (float *)(a1 + 96);
      v13 = (float *)(a1 + 100);
      v14 = (float *)(a1 + 104);
      v15 = (float *)(a1 + 108);
    }
  }
  else if ( *(_BYTE *)(a1 + 112) != 0 )
  {
    v12 = (float *)(a1 + 48);
    v13 = (float *)(a1 + 52);
    v14 = (float *)(a1 + 56);
    v15 = (float *)(a1 + 60);
  }
  else
  {
    v12 = (float *)(a1 + 64);
    v13 = (float *)(a1 + 68);
    v14 = (float *)(a1 + 72);
    v15 = (float *)(a1 + 76);
  }
  if ( v11 != 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v11 + 680LL))(
             v11,
             *(_QWORD *)(*(_QWORD *)v11 + 688LL),
             *v12,
             *v13,
             *v14,
             *v15);
  *(&a9 - 2) = v9;
  v17 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition__OnPointerEnter(v17);
}


// ===== Photon.Chat.DemoChat.Utilities.TextToggleIsOnTransition :: public void OnPointerEnter(PointerEventData eventData)
// RVA 0x3040A68-0x3040ADC
__int64 __fastcall Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition__OnPointerEnter(__int64 a1)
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
  return Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition__OnPointerExit(v9);
}


// ===== Photon.Chat.DemoChat.Utilities.TextToggleIsOnTransition :: public void OnPointerExit(PointerEventData eventData)
// RVA 0x3040ADC-0x3040B4C
__int64 __fastcall Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition__OnPointerExit(__int64 a1)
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
  return Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition___ctor(v9);
}


// ===== Photon.Chat.DemoChat.Utilities.TextToggleIsOnTransition :: public void .ctor()
// RVA 0x3040B4C-0x3040B68
void __fastcall Photon_Chat_DemoChat_Utilities_TextToggleIsOnTransition___ctor(_OWORD *a1)
{
  __asm { FMOV            V0.4S, #1.0 }
  a1[5] = unk_1131F70;
  a1[6] = unk_1131F70;
  a1[3] = _Q0;
  a1[4] = unk_1131F70;
  JUMPOUT(0x62F49EC);
}


