// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: public static float get_CooldownLeft()
// RVA 0x2F71708-0x2F71760
float GrahamVR_BTM_GrahamVRBtmMonsterAbilities__get_CooldownLeft()
{
  __int64 v0; // x0

  if ( (unk_6E34934 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    unk_6E34934 = 1;
  }
  v0 = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  }
  return **(float **)(v0 + 184);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private static void set_CooldownLeft(float value)
// RVA 0x2F71760-0x2F717C4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities__set_CooldownLeft(float a1)
{
  __int64 result; // x0

  if ( (unk_6E34935 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    unk_6E34935 = 1;
  }
  result = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  }
  **(float **)(result + 184) = a1;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: public static float get_CooldownTotal()
// RVA 0x2F717C4-0x2F7181C
float GrahamVR_BTM_GrahamVRBtmMonsterAbilities__get_CooldownTotal()
{
  __int64 v0; // x0

  if ( (unk_6E34936 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    unk_6E34936 = 1;
  }
  v0 = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  }
  return *(float *)(*(_QWORD *)(v0 + 184) + 4LL);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private static void set_CooldownTotal(float value)
// RVA 0x2F7181C-0x2F71880
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities__set_CooldownTotal(float a1)
{
  __int64 result; // x0

  if ( (unk_6E34937 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    unk_6E34937 = 1;
  }
  result = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  }
  *(float *)(*(_QWORD *)(result + 184) + 4LL) = a1;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private void Update()
// RVA 0x2F71880-0x2F71D68
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Update(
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
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        int a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38)
{
  __int64 v38; // x19
  __int64 LocalMonster; // x20
  float v40; // s8
  float v41; // s0
  float v42; // s8
  __int64 v43; // x0
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x21
  char v47; // w21
  int v48; // w8
  __int64 Head; // x20
  __int64 v50; // x0
  float v51; // s0
  float v52; // s1
  float v53; // s2
  float v54; // s8
  float v55; // s9
  float v56; // s10
  float v57; // s0
  float v58; // s3
  float v59; // s8
  float v60; // s1
  float v61; // s9
  float v62; // s2
  float v63; // s10
  float *v64; // x8
  float v65; // s11
  float v66; // s12
  float v67; // s13
  float v68; // s1
  float v69; // s0
  __int64 v70; // x20
  __int64 v71; // x21
  int v72; // s1
  int v73; // s2
  __int64 v74; // x0
  __int64 v75; // x22
  __int64 v76; // x22
  __int64 v77; // x19
  __int64 v78; // x19
  __int64 v79; // x0
  __int64 v80; // x1

  v38 = a1;
  if ( (unk_6E34938 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_CommonUsages_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    a1 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Knock);
    unk_6E34938 = 1;
  }
  LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster(a1);
  GrahamVR_BTM_GrahamVRBtmMonsterAbilities__ApplyStats(v38, LocalMonster);
  v40 = *(float *)(v38 + 84);
  v41 = v40 - ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  if ( v41 >= 0.0 )
    v42 = v41;
  else
    v42 = 0.0;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3494C == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    unk_6E3494C = 1;
  }
  v43 = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v43 = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  }
  **(float **)(v43 + 184) = v42;
  if ( LocalMonster == 0 || (GrahamVR_BTM_GrahamVRBtmTestRoom__get_LocalTesting(0) & 1) != 0 )
  {
    *(_BYTE *)(v38 + 96) = 0;
    return;
  }
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v44 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( v44 == 0 )
    goto LABEL_48;
  ((void (__fastcall *)(__int64 *, __int64, __int64))memcpy)(&a21, v44 + 120, 80);
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmRoundProps_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a11, &a21, 80);
  if ( GrahamVR_BTM_GrahamVRBtmRoundProps__PrepLeft(&a11, 0) > 0.0 )
    return;
  v45 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  if ( *(_DWORD *)(M_UnityEngine_XR_CommonUsages_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v45 = M_UnityEngine_XR_CommonUsages_TypeInfo;
  }
  v46 = *(_QWORD *)(*(_QWORD *)(v45 + 184) + 8LL);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRPCInput_TypeInfo);
  v47 = GrahamVR_GrahamVRPCInput__Button(5, v46, 0) & 1;
  if ( v47 != 0
    && *(_BYTE *)(v38 + 96) == 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(v38 + 84) )
  {
    GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Use(v38, *(unsigned int *)(LocalMonster + 152));
  }
  v48 = *(_DWORD *)(v38 + 92);
  *(_BYTE *)(v38 + 96) = v47;
  if ( v48 != 3 || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(v38 + 88) )
    return;
  Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Head, 0) & 1) != 0 )
  {
    v50 = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
    if ( v50 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v50, 0);
      goto LABEL_38;
    }
LABEL_48:
    v79 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_BTM_GrahamVRBtmMonsterAbilities__ApplyStats(v79, v80);
    return;
  }
  v51 = ((float (__fastcall *)(_QWORD))unk_2EE99E4)(0);
LABEL_38:
  v54 = v51;
  v55 = v52;
  v56 = v53;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v57 = GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Flat(v54, v55, v56);
  v58 = *(float *)(v38 + 64);
  v59 = v57 * v58;
  v61 = v60 * v58;
  v63 = v62 * v58;
  if ( byte_6E343E6[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343E6[0] = 1;
  }
  v64 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v65 = v64[6];
  v66 = v64[7];
  v67 = v64[8];
  GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Body();
  v69 = 0.0;
  if ( v68 <= 0.0 )
    v69 = v68;
  GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(
    0,
    v59 + (float)(v65 * v69),
    v61 + (float)(v66 * v69),
    v63 + (float)(v67 * v69));
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) > *(float *)(v38 + 136) )
  {
    *(float *)(v38 + 136) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + 0.2;
    v70 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v38, 0);
    v71 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
    LODWORD(a21) = GrahamVR_Company_GrahamVRLocalPlayer__get_Center(0);
    HIDWORD(a21) = v72;
    a22 = v73;
    v74 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, &a21);
    if ( v71 != 0 )
    {
      v75 = v74;
      ((void (__fastcall *)(__int64, __int64))unk_296A450)(v71, v74);
      ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v71, 0, v75);
      HIDWORD(a38) = *(_DWORD *)(v38 + 72);
      v76 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a38 + 4);
      ((void (__fastcall *)(__int64, __int64))unk_296A450)(v71, v76);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v71, 1, v76);
      LODWORD(a38) = *(_DWORD *)(v38 + 76);
      v77 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a38);
      ((void (__fastcall *)(__int64, __int64))unk_296A450)(v71, v77);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v71, 2, v77);
      HIDWORD(a10) = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
      v78 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F650, (char *)&a10 + 4);
      ((void (__fastcall *)(__int64, __int64))unk_296A450)(v71, v78);
      ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v71, 3, v78);
      if ( v70 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
          v70,
          StringLiteral_RPC_Knock,
          0,
          v71,
          0);
        return;
      }
    }
    goto LABEL_48;
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private void ApplyStats(GrahamVRBtmMonsterCatalog.Monster m)
// RVA 0x2F71D68-0x2F71EFC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities__ApplyStats(__int64 a1, __int64 a2)
{
  __int64 Movement; // x21
  __int64 result; // x0
  _QWORD *v6; // x8
  __int64 v7; // x23
  __int64 v8; // d0
  __int64 v9; // x0
  float v10; // s8
  float v11; // s0
  float v12; // s0
  float v13; // s1
  __int64 v14; // x0
  __int64 v15; // x1

  if ( (unk_6E3493E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_string___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    unk_6E3493E = 1;
  }
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Movement, 0);
  if ( (result & 1) != 0 )
  {
    v6 = &StringLiteral_;
    if ( a2 != 0 )
      v6 = (_QWORD *)(a2 + 16);
    v7 = *v6;
    result = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_String__op_Equality)(*v6, *(_QWORD *)(a1 + 128), 0);
    if ( (result & 1) == 0 )
    {
      LODWORD(v8) = *(_DWORD *)(a1 + 100);
      if ( *(float *)&v8 < 0.0 )
      {
        if ( Movement == 0 )
          goto LABEL_27;
        v8 = *(_QWORD *)(Movement + 32);
        *(_QWORD *)(a1 + 100) = v8;
      }
      if ( a2 != 0 )
      {
        v9 = *(_QWORD *)(a1 + 120);
        if ( *(float *)(a1 + 108) >= 0.1 )
          v10 = *(float *)(a1 + 108);
        else
          v10 = 0.1;
        if ( v9 == 0
          || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Array__IndexOf_object_)(
                v9,
                *(_QWORD *)(a2 + 16),
                M_Method_System_Array_IndexOf_string___)
            & 0x80000000) != 0 )
        {
          v11 = *(float *)(a1 + 112);
          if ( v11 < 0.1 )
            v11 = 0.1;
          v10 = v10 * v11;
        }
        if ( Movement != 0 )
        {
          v12 = v10 * (float)(*(float *)(a2 + 136) / 3.5);
          v13 = *(float *)(a1 + 104) * v12;
          *(float *)(Movement + 32) = *(float *)(a1 + 100) * v12;
LABEL_26:
          *(float *)(Movement + 36) = v13;
          *(_QWORD *)(a1 + 128) = v7;
          JUMPOUT(0x2D838E4);
        }
      }
      else if ( Movement != 0 )
      {
        v13 = *(float *)(a1 + 104);
        *(_DWORD *)(Movement + 32) = v8;
        goto LABEL_26;
      }
LABEL_27:
      v14 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Use(v14, v15);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private void Use(GrahamVRBtmMonsterCatalog.Ability ability)
// RVA 0x2F71EFC-0x2F72370
float __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Use(
        __int64 a1,
        int a2,
        float result,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned __int64 a11,
        __int64 a12,
        unsigned __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 Head; // x0
  float v18; // s8
  float v19; // s1
  float v20; // s9
  float v21; // s2
  float v22; // s10
  float32x2_t v23; // d0
  unsigned __int32 v24; // s1
  float v25; // s1
  float v26; // s2
  float v27; // s8
  float32x2_t v28; // d9
  float32x2_t *v34; // x8
  unsigned __int64 v35; // d0
  float v36; // s0
  float v37; // s1
  __int64 v38; // x20
  __int64 v39; // x21
  unsigned int v40; // s1
  unsigned int v41; // s2
  __int64 v42; // x22
  __int64 v43; // x0
  __int64 v44; // x0
  __int64 v45; // x22
  __int64 v46; // x0
  __int64 v47; // x22
  __int64 v48; // x0
  __int64 v49; // x22
  __int64 v50; // x20
  __int64 v51; // x21
  unsigned int v52; // s1
  unsigned int v53; // s2
  __int64 v54; // x22
  float v55; // s1
  float v56; // s0
  float v57; // s8
  __int64 v58; // x0
  float v59; // s0
  float v60; // s1
  float v61; // s2

  if ( (unk_6E3493A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Knock);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_PoundFx);
    unk_6E3493A = 1;
  }
  switch ( a2 )
  {
    case 3:
      *(_DWORD *)(a1 + 92) = 3;
      v55 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(a1 + 68);
      v56 = *(float *)(a1 + 80);
      *(float *)(a1 + 88) = v55;
      GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Cooldown(a1, v56);
      v57 = *(float *)(a1 + 68);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v37 = v57;
      v36 = 0.6;
      goto LABEL_38;
    case 2:
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      v39 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
      HIDWORD(a12) = GrahamVR_Company_GrahamVRLocalPlayer__get_Center(0);
      a13 = __PAIR64__(v41, v40);
      Head = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a12 + 4);
      if ( v39 != 0 )
      {
        v42 = Head;
        if ( Head != 0 )
        {
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Head, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
          if ( v43 == 0 )
            goto LABEL_41;
        }
        if ( *(_DWORD *)(v39 + 24) == 0 )
          goto LABEL_39;
        *(_QWORD *)(v39 + 32) = v42;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 32, v42);
        HIDWORD(a15) = *(_DWORD *)(a1 + 52);
        v44 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a15 + 4);
        v45 = v44;
        if ( v44 != 0 )
        {
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v44, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
          if ( v43 == 0 )
            goto LABEL_41;
        }
        if ( (*(_DWORD *)(v39 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_39;
        *(_QWORD *)(v39 + 40) = v45;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 40, v45);
        LODWORD(a15) = *(_DWORD *)(a1 + 56);
        v46 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a15);
        v47 = v46;
        if ( v46 != 0 )
        {
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v46, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
          if ( v43 == 0 )
            goto LABEL_41;
        }
        if ( *(_DWORD *)(v39 + 24) <= 2u )
          goto LABEL_39;
        *(_QWORD *)(v39 + 48) = v47;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 48, v47);
        LODWORD(a12) = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
        v48 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F650, &a12);
        v49 = v48;
        if ( v48 != 0 )
        {
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v48, *(_QWORD *)(*(_QWORD *)v39 + 64LL));
          if ( v43 == 0 )
            goto LABEL_41;
        }
        if ( (*(_DWORD *)(v39 + 24) & 0xFFFFFFFC) == 0 )
          goto LABEL_39;
        *(_QWORD *)(v39 + 56) = v49;
        Head = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v39 + 56, v49);
        if ( v38 == 0 )
          goto LABEL_40;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
          v38,
          StringLiteral_RPC_Knock,
          0,
          v39,
          0);
        v50 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
        v51 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
        HIDWORD(a10) = GrahamVR_Company_GrahamVRLocalPlayer__get_Center(0);
        a11 = __PAIR64__(v53, v52);
        Head = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a10 + 4);
        if ( v51 == 0 )
          goto LABEL_40;
        v54 = Head;
        if ( Head != 0 )
        {
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(Head, *(_QWORD *)(*(_QWORD *)v51 + 64LL));
          if ( v43 == 0 )
            goto LABEL_41;
        }
        if ( *(_DWORD *)(v51 + 24) != 0 )
        {
          *(_QWORD *)(v51 + 32) = v54;
          Head = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v51 + 32, v54);
          if ( v50 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
              v50,
              StringLiteral_RPC_PoundFx,
              0,
              v51,
              0);
            GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Cooldown(a1, *(float *)(a1 + 60));
            if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Haptic(1.0, 0.4);
            return result;
          }
        }
        else
        {
LABEL_39:
          Head = ((__int64 (*)(void))unk_2D83BE8)();
        }
      }
LABEL_40:
      v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(Head);
LABEL_41:
      v58 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v43);
      v59 = ((float (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v58, 0);
      return GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Flat(v59, v60, v61);
    case 1:
      Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
      if ( Head != 0 )
      {
        v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(Head, 0);
        v20 = v19;
        v22 = v21;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v23.n64_f32[0] = GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Flat(v18, v20, v22);
        v23.n64_u32[1] = v24;
        v25 = *(float *)(a1 + 40);
        v27 = v26 * v25;
        v28.n64_u64[0] = vmul_n_f32(v23, v25).n64_u64[0];
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        __asm { FMOV            V0.2S, #1.5 }
        v34 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v35 = vadd_f32(v28, vmul_f32(v34[3], _D0)).n64_u64[0];
        GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(
          0,
          *(float *)&v35,
          *((float *)&v35 + 1),
          v27 + (float)(v34[4].n64_f32[0] * 1.5));
        GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Cooldown(a1, *(float *)(a1 + 48));
        v36 = 0.8;
        v37 = 0.15;
LABEL_38:
        GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Haptic(v36, v37);
        return result;
      }
      goto LABEL_40;
    default:
      break;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private static Vector3 Flat(Vector3 v)
// RVA 0x2F72370-0x2F72498
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Flat(long double a1, double a2, float a3)
{
  float v3; // s9
  __int64 result; // x0
  long double v5; // [xsp+0h] [xbp+0h]
  long double v6; // [xsp+0h] [xbp+0h]

  v3 = (float)(*(float *)&a1 * *(float *)&a1) + (float)(a3 * a3);
  if ( v3 <= 0.0001 )
  {
    if ( unk_6E343E5 == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343E5 = 1;
    }
  }
  else
  {
    if ( byte_6E3446D[0] == 0 )
    {
      v5 = a1;
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      a1 = v5;
      byte_6E3446D[0] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v6 = a1;
      result = ((__int64 (*)(void))unk_2D83AB4)();
      a1 = v6;
    }
    if ( sqrtf(v3) <= 0.00001 && byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, a1);
      byte_6E343DF[0] = 1;
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private static Vector3 Body()
// RVA 0x2F72498-0x2F72554
__int64 GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Body()
{
  __int64 Body; // x19
  __int64 result; // x0
  __int64 v2; // x0
  float v3; // s0

  if ( (unk_6E34939 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34939 = 1;
  }
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Body, 0);
  if ( (result & 1) != 0 )
  {
    if ( Body != 0 )
    {
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(Body, 0);
    }
    else
    {
      v2 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Cooldown(v2, v3);
    }
  }
  else if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private void Cooldown(float s)
// RVA 0x2F72554-0x2F725FC
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Cooldown(__int64 a1, float a2)
{
  float v4; // s0
  int v5; // w8
  __int64 result; // x0

  if ( (unk_6E3493B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    unk_6E3493B = 1;
  }
  v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v5 = *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL);
  *(float *)(a1 + 84) = v4 + a2;
  if ( v5 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3494D == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    unk_6E3494D = 1;
  }
  result = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo;
  }
  *(float *)(*(_QWORD *)(result + 184) + 4LL) = a2;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private static void Haptic(float amp, float dur)
// RVA 0x2F725FC-0x2F7265C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Haptic(
        float a1,
        float a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v14; // x1
  __int64 result; // x0

  a11 = 0;
  a12 = 0;
  a11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(5, 0);
  a12 = v14;
  result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
  if ( (result & 1) != 0 )
    return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
             &a11,
             0,
             0,
             a1,
             a2);
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private void RPC_Knock(Vector3 origin, float radius, float force, int monster, PhotonMessageInfo info)
// RVA 0x2F7265C-0x2F72988
// local variable allocation has failed, the output may be wrong!
void GrahamVR_BTM_GrahamVRBtmMonsterAbilities__RPC_Knock(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        ...)
{
  __int64 v22; // x21
  __int64 v23; // x8
  float v24; // s1
  float v25; // s2
  long double v26; // q0
  double v27; // d1
  float v28; // s9
  int vr_top_high; // s10
  int gr_offs; // s11
  int v31; // s2
  unsigned int v32; // s0
  unsigned int v33; // s1
  float v34; // s2
  float v35; // s9
  float32x2_t v36; // d0
  unsigned __int32 v37; // s1
  float v38; // s2
  unsigned __int64 v39; // d0
  __int64 Movement; // x19
  void *v41; // x1
  void *v42; // x1
  __int64 v43; // x0
  float v44; // [xsp+0h] [xbp+0h]
  unsigned int v45; // [xsp+10h] [xbp+10h]
  unsigned int v46; // [xsp+20h] [xbp+20h]
  gcc_va_list va; // [xsp+40h] [xbp+40h] OVERLAPPED BYREF

  if ( (unk_6E3493C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_int___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3493C = 1;
  }
  va_start(va, a16);
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v22 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v22, 0) & 1) != 0 )
  {
    v23 = *(_QWORD *)(a8 + 8);
    if ( v23 != 0 && *(_DWORD *)(v23 + 24) == a7 )
    {
      if ( v22 != 0 )
      {
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Array__IndexOf_int_)(
                *(_QWORD *)(v22 + 160),
                a7,
                M_Method_System_Array_IndexOf_int___)
            & 0x80000000) != 0 )
          return;
        if ( (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor(v22, 0) & 1) == 0 )
          return;
        *(float *)&va[0].__vr_top = GrahamVR_Company_GrahamVRLocalPlayer__get_Center(0) - a1;
        *((float *)&va[0].__vr_top + 1) = v24 - a2;
        *(float *)&va[0].__gr_offs = v25 - a3;
        if ( ((float (__fastcall *)(void **, _QWORD))loc_2F74684)(&va[0].__vr_top, 0) > a4 )
          return;
        vr_top_high = HIDWORD(va[0].__vr_top);
        v28 = *(float *)&va[0].__vr_top;
        gr_offs = va[0].__gr_offs;
        if ( (float)((float)((float)(*(float *)&va[0].__vr_top * *(float *)&va[0].__vr_top)
                           + (float)(*((float *)&va[0].__vr_top + 1) * *((float *)&va[0].__vr_top + 1)))
                   + (float)(*(float *)&gr_offs * *(float *)&gr_offs)) <= 0.01 )
        {
          v28 = ((float (__fastcall *)(_QWORD))unk_2EE99E4)(0);
          vr_top_high = LODWORD(v27);
          gr_offs = v31;
        }
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 228LL) == 0 )
          *(__n128 *)&v26 = ((__n128 (*)(void))unk_2D83AB4)();
        *(float *)&v26 = v28;
        LODWORD(v27) = vr_top_high;
        GrahamVR_BTM_GrahamVRBtmMonsterAbilities__Flat(v26, v27, *(float *)&gr_offs);
        v45 = v33;
        v46 = v32;
        v35 = v34;
        v44 = (float)((float)(((float (__fastcall *)(void **, _QWORD))loc_2F74684)(&va[0].__vr_top, 0) / a4) * -0.5)
            + 1.0;
        v36.n64_f32[0] = ((float (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
        v36.n64_u32[1] = v37;
        v39 = vadd_f32(
                vmul_n_f32(vmul_n_f32((float32x2_t)__PAIR64__(v45, v46), a5), v44),
                vmul_n_f32(vmul_f32(vmul_n_f32(v36, a5), vdup_n_s32(0x3F0CCCCDu)), v44)).n64_u64[0];
        GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(
          0,
          *(float *)&v39,
          *((float *)&v39 + 1),
          (float)((float)(v35 * a5) * v44) + (float)(v44 * (float)((float)(v38 * a5) * 0.55)));
        Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement(0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Movement, 0) & 1) == 0 )
          goto LABEL_23;
        if ( Movement != 0 )
        {
          GrahamVR_GrahamVRContinuousMovementPhysics__AddKnockback(Movement, 0, 0.8);
LABEL_23:
          va[0].__stack = (void *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(
                                    4,
                                    0);
          va[0].__gr_top = v41;
          if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(va, 0) & 1) != 0 )
            ((void (__fastcall *)(__va_list_tag *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
              va,
              0,
              0,
              0.9,
              0.3);
          va[0].__stack = (void *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(
                                    5,
                                    0);
          va[0].__gr_top = v42;
          if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(va, 0) & 1) != 0 )
            ((void (__fastcall *)(__va_list_tag *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
              va,
              0,
              0,
              0.9,
              0.3);
          return;
        }
      }
      v43 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_BTM_GrahamVRBtmMonsterAbilities__RPC_PoundFx(v43);
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private void RPC_PoundFx(Vector3 at)
// RVA 0x2F72988-0x2F72A94
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities__RPC_PoundFx(float a1, float a2, float a3)
{
  __int64 v6; // x0
  __int64 v7; // x19
  __int64 result; // x0
  __int64 v9; // x0
  __int64 v10; // x8
  __int64 v11; // x0

  if ( (unk_6E3493D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3493D = 1;
  }
  v6 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v6 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
  }
  v7 = **(_QWORD **)(v6 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
  if ( (result & 1) != 0 )
  {
    v9 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v9 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
    }
    v10 = **(_QWORD **)(v9 + 184);
    if ( v10 != 0 )
    {
      return GrahamVR_GrahamVRGoreFX__Sound(*(_QWORD *)(v10 + 208), 0, a1, a2, a3, 1.0, 0.08, 14.0);
    }
    else
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_BTM_GrahamVRBtmMonsterAbilities__OnDisable(v11);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private void OnDisable()
// RVA 0x2F72A94-0x2F72A9C
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities__OnDisable(__int64 a1)
{
  return GrahamVR_BTM_GrahamVRBtmMonsterAbilities__ApplyStats(a1, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: public void .ctor()
// RVA 0x2F72A9C-0x2F72B98
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterAbilities___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0

  if ( (unk_6E3493F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_string___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_tinkytank);
    unk_6E3493F = 1;
  }
  v2 = M_string___TypeInfo;
  *(_OWORD *)(a1 + 40) = unk_1133850;
  *(_OWORD *)(a1 + 56) = unk_11333B0;
  *(_QWORD *)(a1 + 72) = 0x411000003FB33333LL;
  *(_DWORD *)(a1 + 80) = 1090519040;
  *(_OWORD *)(a1 + 100) = unk_11324E0;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 1);
  if ( v3 != 0 )
  {
    v4 = v3;
    if ( *(_DWORD *)(v3 + 24) != 0 )
    {
      *(_QWORD *)(v3 + 32) = StringLiteral_tinkytank;
      ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 32);
      *(_QWORD *)(a1 + 120) = v4;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 120, v4);
      *(_QWORD *)(a1 + 128) = StringLiteral_;
      ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 128);
      JUMPOUT(0x568A750);
    }
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return GrahamVR_BTM_GrahamVRBtmMonsterAbilities___cctor(v5);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterAbilities :: private static void .cctor()
// RVA 0x2F72B98-0x2F72BE4
__int64 GrahamVR_BTM_GrahamVRBtmMonsterAbilities___cctor()
{
  __int64 result; // x0

  if ( (unk_6E34940 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo);
    unk_6E34940 = 1;
  }
  *(_DWORD *)(*(_QWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterAbilities_TypeInfo + 184LL) + 4LL) = 1065353216;
  return result;
}


