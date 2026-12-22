// ===== GrahamVR.Company.GrahamVRMolotovCollision :: private void Awake()
// RVA 0x302F160-0x302F19C
__int64 __fastcall GrahamVR_Company_GrahamVRMolotovCollision__Awake(__int64 a1)
{
  __int64 result; // x0
  __int64 v2; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(result + 104) == 0 )
      JUMPOUT(0x62ECFC4);
  }
  else
  {
    v2 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRMolotovCollision__OnCollisionEnter(v2);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRMolotovCollision :: private void OnCollisionEnter(Collision collision)
// RVA 0x302F19C-0x302F418
void __fastcall GrahamVR_Company_GrahamVRMolotovCollision__OnCollisionEnter(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  char v5; // w21
  float v6; // s0
  float v7; // s1
  float v8; // s2
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  float v14; // s8
  float v15; // s1
  float v16; // s9
  float v17; // s2
  float v18; // s10
  float *v19; // x8
  float v20; // s11
  float v21; // s12
  float v22; // s13
  float v23; // s14
  __int64 v24; // x0

  if ( (unk_6E34E09 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Weapons_);
    unk_6E34E09 = 1;
  }
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0) & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_25;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_gameObject)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
      return;
    if ( v4 == 0 )
    {
LABEL_25:
      v24 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRMolotovCollision___ctor(v24);
      return;
    }
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v4, 0);
    if ( (((unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__get_value)(a1 + 52, 0) >> v5)
        & 1) != 0 )
    {
      v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
      if ( sqrtf((float)(v8 * v8) + (float)((float)(v6 * v6) + (float)(v7 * v7))) >= *(float *)(a1 + 48) )
      {
        v9 = *(_QWORD *)(a1 + 40);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) == 0 )
        {
LABEL_21:
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
          if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
          JUMPOUT(0x567DCE4);
        }
        v10 = *(_QWORD *)(a1 + 40);
        if ( v10 != 0 )
        {
          v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v10, 0);
          v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_String__Concat_3)(
                  StringLiteral_Weapons_,
                  v11,
                  0);
          v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v13 != 0 )
          {
            v14 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v13, 0);
            v16 = v15;
            v18 = v17;
            if ( unk_6E343E4 == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
              unk_6E343E4 = 1;
            }
            v19 = *(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
            v20 = *v19;
            v21 = v19[1];
            v22 = v19[2];
            v23 = v19[3];
            if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, float, float, float, float, float, float, float))Photon_Pun_PhotonNetwork__Instantiate)(
              v12,
              0,
              0,
              0,
              v14,
              v16,
              v18,
              v20,
              v21,
              v22,
              v23);
            goto LABEL_21;
          }
        }
        goto LABEL_25;
      }
    }
  }
}


// ===== GrahamVR.Company.GrahamVRMolotovCollision :: public void .ctor()
// RVA 0x302F418-0x302F420
void GrahamVR_Company_GrahamVRMolotovCollision___ctor()
{
  JUMPOUT(0x568A860);
}


