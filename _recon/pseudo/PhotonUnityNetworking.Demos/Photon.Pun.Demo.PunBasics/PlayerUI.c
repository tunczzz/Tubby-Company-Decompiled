// ===== Photon.Pun.Demo.PunBasics.PlayerUI :: private void Awake()
// RVA 0x56A22F0-0x56A23C0
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerUI__Awake(__int64 a1)
{
  __int64 v2; // x19
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (unk_6E3FA70 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_CanvasGroup___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Canvas);
    unk_6E3FA70 = 1;
  }
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_CanvasGroup___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__Find)(StringLiteral_Canvas, 0);
  if ( v3 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
      v3,
      M_Method_UnityEngine_GameObject_GetComponent_Transform___);
    if ( v2 != 0 )
      JUMPOUT(0x6301CCC);
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return Photon_Pun_Demo_PunBasics_PlayerUI__Update(v4);
}


// ===== Photon.Pun.Demo.PunBasics.PlayerUI :: private void Update()
// RVA 0x56A23C0-0x56A24B8
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerUI__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 result; // x0
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E3FA71 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA71 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    JUMPOUT(0x62F80BC);
  }
  v3 = *(_QWORD *)(a1 + 56);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0);
  if ( (result & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    if ( v5 != 0 && (v6 = *(_QWORD *)(a1 + 56)) != 0 )
    {
      return (*(__int64 (__fastcall **)(__int64, _QWORD, float))(*(_QWORD *)v6 + 1064LL))(
               v6,
               *(_QWORD *)(*(_QWORD *)v6 + 1072LL),
               *(float *)(v5 + 40));
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_PunBasics_PlayerUI__LateUpdate(v7);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.PlayerUI :: private void LateUpdate()
// RVA 0x56A24B8-0x56A25F8
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerUI__LateUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  char v5; // w0
  long double v6; // q0
  __int64 v7; // x20
  __int64 result; // x0
  __int64 v9; // x0
  float v10; // s0
  float v11; // s3
  float v12; // s1
  int v13; // s2
  __int64 v14; // x20
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E3FA72 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3FA72 = 1;
  }
  v2 = *(_QWORD *)(a1 + 88);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 88);
    if ( v3 == 0
      || (v4 = *(_QWORD *)(a1 + 96),
          v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Renderer__get_isVisible)(v3, 0),
          v4 == 0) )
    {
LABEL_19:
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_PunBasics_PlayerUI__SetTarget(v16);
    }
    *(_QWORD *)&v6 = 0;
    if ( (v5 & 1) != 0 )
      *(float *)&v6 = 1.0;
    ((void (__fastcall *)(__int64, _QWORD, long double))UnityEngine_CanvasGroup__set_alpha)(v4, 0, v6);
  }
  v7 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
  if ( (result & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 80);
    if ( v9 != 0 )
    {
      v10 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v9, 0);
      v11 = *(float *)(a1 + 72);
      *(float *)(a1 + 104) = v10;
      *(float *)(a1 + 108) = v12 + v11;
      *(_DWORD *)(a1 + 112) = v13;
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      v15 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Camera__get_main)(0);
      if ( v15 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Camera__WorldToScreenPoint_0)(
          v15,
          0,
          *(float *)(a1 + 104),
          *(float *)(a1 + 108),
          *(float *)(a1 + 112));
        if ( v14 != 0 )
          JUMPOUT(0x630131C);
      }
    }
    goto LABEL_19;
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.PlayerUI :: public void SetTarget(PlayerManager _target)
// RVA 0x56A25F8-0x56A2818
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerUI__SetTarget(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x20
  __int64 result; // x0
  __int64 v12; // x0
  __int64 v13; // x19
  __int64 photonView; // x0
  __int64 v15; // x8
  __int64 v16; // x0

  if ( (unk_6E3FA73 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_CharacterController___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__Color_Red__b_Missing__b___Color__PlayMakerManager_target_fo);
    unk_6E3FA73 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    JUMPOUT(0x62A99F8);
  }
  *(_QWORD *)(a1 + 64) = a2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, a2);
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 == 0 )
    goto LABEL_26;
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         v4,
         M_Method_UnityEngine_Component_GetComponent_Transform___);
  *(_QWORD *)(a1 + 80) = v5;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v5);
  v6 = *(_QWORD *)(a1 + 64);
  if ( v6 == 0 )
    goto LABEL_26;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
         v6,
         M_Method_UnityEngine_Component_GetComponentInChildren_Renderer___);
  *(_QWORD *)(a1 + 88) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v7);
  v8 = *(_QWORD *)(a1 + 64);
  if ( v8 == 0 )
    goto LABEL_26;
  v9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         v8,
         M_Method_UnityEngine_Component_GetComponent_CharacterController___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
  {
    if ( v9 != 0 )
    {
      *(float *)(a1 + 72) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_CharacterController__get_height)(v9, 0);
      goto LABEL_17;
    }
LABEL_26:
    v16 = ((__int64 (*)(void))unk_2D83BE0)();
    return Photon_Pun_Demo_PunBasics_PlayerUI___ctor(v16);
  }
LABEL_17:
  v10 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
  if ( (result & 1) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 64);
    if ( v12 != 0 )
    {
      v13 = *(_QWORD *)(a1 + 48);
      photonView = Photon_Pun_MonoBehaviourPun__get_photonView(v12);
      if ( photonView != 0 )
      {
        v15 = *(_QWORD *)(photonView + 128);
        if ( v15 != 0 && v13 != 0 )
          return (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 1512LL))(
                   v13,
                   *(_QWORD *)(v15 + 32),
                   *(_QWORD *)(*(_QWORD *)v13 + 1520LL));
      }
    }
    goto LABEL_26;
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.PlayerUI :: public void .ctor()
// RVA 0x56A2818-0x56A2830
void __fastcall Photon_Pun_Demo_PunBasics_PlayerUI___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 32) = 0x41F0000000000000LL;
  JUMPOUT(0x62F49EC);
}


