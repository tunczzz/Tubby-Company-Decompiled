// ===== Photon.Pun.Demo.PunBasics.PlayerAnimatorManager :: private void Start()
// RVA 0x56A1430-0x56A1488
void __fastcall Photon_Pun_Demo_PunBasics_PlayerAnimatorManager__Start(__int64 a1)
{
  if ( (unk_6E3FA63 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Animator___);
    unk_6E3FA63 = 1;
  }
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_Animator___);
  JUMPOUT(0x2D838E4);
}


// ===== Photon.Pun.Demo.PunBasics.PlayerAnimatorManager :: private void Update()
// RVA 0x56A1488-0x56A16BC
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall Photon_Pun_Demo_PunBasics_PlayerAnimatorManager__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        int a17)
{
  __int64 photonView; // x0
  __int64 result; // x0
  __int64 v20; // x20
  __int64 v21; // x0
  __int64 v22; // x0
  float v23; // s8
  float v24; // s0
  __int64 v25; // x20
  float v26; // s9
  float v27; // s0
  __int64 v28; // x0

  if ( (unk_6E3FA64 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Vertical);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Speed);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Jump);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Horizontal);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Fire2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Direction);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Base_Layer_Run);
    unk_6E3FA64 = 1;
  }
  a17 = 0;
  a15 = 0u;
  a16 = 0u;
  photonView = Photon_Pun_MonoBehaviourPun__get_photonView(a1);
  if ( photonView == 0 )
    goto LABEL_22;
  if ( *(_BYTE *)(photonView + 104) != 0 )
    goto LABEL_25;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = Photon_Pun_PhotonNetwork__get_IsConnected();
  if ( (result & 1) == 0 )
  {
LABEL_25:
    v20 = *(_QWORD *)(a1 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0);
    if ( (result & 1) != 0 )
    {
      v21 = *(_QWORD *)(a1 + 48);
      if ( v21 != 0 )
      {
        ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD, _QWORD))UnityEngine_Animator__GetCurrentAnimatorStateInfo)(
          (__int64 *)((char *)&a10 + 4),
          v21,
          0,
          0);
        a15 = *(_OWORD *)((char *)&a10 + 4);
        a16 = *(_OWORD *)((char *)&a12 + 4);
        a17 = HIDWORD(a14);
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD, _QWORD))UnityEngine_AnimatorStateInfo__IsName)(
                &a15,
                StringLiteral_Base_Layer_Run,
                0)
            & 1) != 0
          && (((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetButtonDown)(StringLiteral_Fire2, 0) & 1) != 0 )
        {
          v22 = *(_QWORD *)(a1 + 48);
          if ( v22 == 0 )
            goto LABEL_22;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Animator__SetTrigger)(v22, StringLiteral_Jump, 0);
        }
        v23 = ((float (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxis)(StringLiteral_Horizontal, 0);
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Input__GetAxis)(StringLiteral_Vertical, 0);
        if ( *(_QWORD *)(a1 + 48) != 0 )
        {
          if ( v24 < 0.0 )
            v24 = 0.0;
          ((void (__fastcall *)(float))UnityEngine_Animator__SetFloat)((float)(v23 * v23) + (float)(v24 * v24));
          v25 = *(_QWORD *)(a1 + 48);
          v26 = *(float *)(a1 + 40);
          ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
          if ( v25 != 0 )
            return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float))UnityEngine_Animator__SetFloat_0)(
                     v25,
                     StringLiteral_Direction,
                     0,
                     v23,
                     v26,
                     v27);
        }
      }
LABEL_22:
      v28 = ((__int64 (*)(void))unk_2D83BE0)();
      return Photon_Pun_Demo_PunBasics_PlayerAnimatorManager___ctor(v28);
    }
  }
  return result;
}


// ===== Photon.Pun.Demo.PunBasics.PlayerAnimatorManager :: public void .ctor()
// RVA 0x56A16BC-0x56A16CC
void __fastcall Photon_Pun_Demo_PunBasics_PlayerAnimatorManager___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 40) = 1048576000;
  Photon_Pun_MonoBehaviourPun___ctor();
}


