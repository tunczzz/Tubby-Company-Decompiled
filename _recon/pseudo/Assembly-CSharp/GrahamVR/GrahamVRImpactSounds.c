// ===== GrahamVR.GrahamVRImpactSounds :: private void Awake()
// RVA 0x2EFB170-0x2EFB38C
__int64 __fastcall GrahamVR_GrahamVRImpactSounds__Awake(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 *v6; // x20
  __int64 v7; // x19
  __int64 v8; // x20
  __int64 v9; // x0

  if ( (unk_6E34649 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_PhotonView___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Impact_Audio);
    unk_6E34649 = 1;
  }
  *(_QWORD *)(a1 + 96) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                           a1,
                           M_Method_UnityEngine_Component_GetComponent_PhotonView___);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 96);
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
             v2,
             StringLiteral_Impact_Audio,
             0);
  if ( v2 == 0 )
    goto LABEL_18;
  v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v2, 0);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v4 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v4, result, 0, 0);
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v2,
         M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
  *(_QWORD *)(a1 + 88) = v5;
  v6 = (__int64 *)(a1 + 88);
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 88, v5);
  result = *(_QWORD *)(a1 + 88);
  if ( result == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_playOnAwake)(result, 0, 0);
  result = *v6;
  if ( *v6 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(result, 0, 1.0);
  result = *v6;
  if ( *v6 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_rolloffMode)(result, 1, 0);
  result = *v6;
  if ( *v6 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(result, 0, 1.0);
  result = *v6;
  if ( *v6 == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(
    result,
    0,
    *(float *)(a1 + 84));
  result = *(_QWORD *)(a1 + 88);
  if ( result == 0 )
    goto LABEL_18;
  ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_dopplerLevel)(result, 0, 0.0);
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_AudioSource___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0);
  if ( (result & 1) != 0 )
  {
    if ( v7 != 0 )
    {
      v8 = *v6;
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_outputAudioMixerGroup)(v7, 0);
      if ( v8 != 0 )
        JUMPOUT(0x6297364);
    }
LABEL_18:
    v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRImpactSounds__get_Networked(v9);
  }
  return result;
}


// ===== GrahamVR.GrahamVRImpactSounds :: private bool get_Networked()
// RVA 0x2EFB38C-0x2EFB440
__int64 __fastcall GrahamVR_GrahamVRImpactSounds__get_Networked(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v5; // x0

  if ( (unk_6E3464A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E3464A = 1;
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 != 0 )
  {
    if ( *(_DWORD *)(v3 + 148) != 0 )
    {
      if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x567586C);
    }
    return 0;
  }
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRImpactSounds__OnCollisionEnter(v5);
}


// ===== GrahamVR.GrahamVRImpactSounds :: private void OnCollisionEnter(Collision c)
// RVA 0x2EFB440-0x2EFB798
void __fastcall GrahamVR_GrahamVRImpactSounds__OnCollisionEnter(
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
        __int64 a12)
{
  __int64 v14; // x8
  __int64 v15; // x0
  float v16; // s8
  float v17; // s1
  float v18; // s9
  float v19; // s2
  float v20; // s10
  float v21; // s8
  __int64 *v22; // x8
  __int64 v23; // x9
  _BOOL4 v24; // w20
  __int64 v25; // x21
  float v26; // s0
  __int64 v27; // x1
  unsigned int v28; // w0
  float v29; // s3
  float v30; // s1
  float v31; // s2
  float v32; // s4
  unsigned int v33; // w22
  float v34; // s4
  float v35; // s2
  float v36; // s3
  float v37; // s2
  float v38; // s9
  long double v39; // q0
  int v40; // s8
  __int64 v41; // x19
  __int64 v42; // x21
  __int64 v43; // x0
  __int64 v44; // x20
  __int64 v45; // x20
  __int64 v46; // x20
  __int64 v47; // x20
  __int64 v48; // x0
  __int64 v49; // x1
  __int64 v50; // x2
  float v51; // s0
  float v52; // s1

  if ( (unk_6E3464B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Impact);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E3464B = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 104) )
  {
    if ( (GrahamVR_GrahamVRImpactSounds__get_Networked(a1) & 1) != 0 )
    {
      v14 = *(_QWORD *)(a1 + 96);
      if ( v14 == 0 )
        goto LABEL_34;
      if ( *(_BYTE *)(v14 + 104) == 0 )
        return;
    }
    if ( a2 == 0 )
      goto LABEL_34;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_collider)(a2, 0);
    if ( v15 == 0 )
      goto LABEL_34;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Component__CompareTag)(
            v15,
            StringLiteral_HandTag,
            0)
        & 1) == 0 )
    {
      v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
      v18 = v17;
      v20 = v19;
      if ( byte_6E343E2[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343E2[0] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v21 = sqrtf((float)(v20 * v20) + (float)((float)(v16 * v16) + (float)(v18 * v18)));
      if ( v21 >= *(float *)(a1 + 56) )
      {
        if ( v21 >= *(float *)(a1 + 60) && (v22 = (__int64 *)(a1 + 48), (v23 = *(_QWORD *)(a1 + 48)) != 0) )
        {
          v24 = *(_QWORD *)(v23 + 24) != 0;
          if ( (unsigned int)*(_QWORD *)(v23 + 24) == 0 )
            v22 = (__int64 *)(a1 + 40);
        }
        else
        {
          v24 = false;
          v22 = (__int64 *)(a1 + 40);
        }
        v25 = *v22;
        if ( *v22 != 0 && *(_QWORD *)(v25 + 24) != 0 )
        {
          v26 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          v27 = *(unsigned int *)(v25 + 24);
          *(float *)(a1 + 104) = v26 + *(float *)(a1 + 80);
          v28 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v27, 0);
          v29 = *(float *)(a1 + 64);
          v30 = 0.0;
          v31 = *(float *)(a1 + 56);
          v32 = 0.0;
          v33 = v28;
          if ( v31 != v29 )
          {
            v34 = v21 - v31;
            v35 = v29 - v31;
            v36 = 1.0;
            v37 = v34 / v35;
            v32 = 0.0;
            if ( v37 <= 1.0 )
              v36 = v37;
            if ( v37 >= 0.0 )
              v32 = v36;
          }
          if ( v32 >= 0.0 )
            v30 = v32;
          v38 = *(float *)(a1 + 68) * (float)((float)(v30 * 0.85) + 0.15);
          v39 = ((long double (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(
                  0,
                  *(float *)(a1 + 72),
                  *(float *)(a1 + 76));
          v40 = LODWORD(v39);
          GrahamVR_GrahamVRImpactSounds__Play(a1, v24, v33, v38, *(float *)&v39);
          if ( (GrahamVR_GrahamVRImpactSounds__get_Networked(a1) & 1) != 0 )
          {
            v41 = *(_QWORD *)(a1 + 96);
            v42 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 4);
            BYTE4(a12) = v24;
            v43 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a12 + 4);
            if ( v42 != 0 )
            {
              v44 = v43;
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v42, v43);
              ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v42, 0, v44);
              LOBYTE(a12) = v33;
              v45 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F620, &a12);
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v42, v45);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v42, 1, v45);
              *((float *)&a10 + 1) = v38;
              v46 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v42, v46);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v42, 2, v46);
              LODWORD(a10) = v40;
              v47 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F680, &a10);
              ((void (__fastcall *)(__int64, __int64))unk_296A450)(v42, v47);
              ((void (__fastcall *)(__int64, __int64, __int64))unk_296A484)(v42, 3, v47);
              if ( v41 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                  v41,
                  StringLiteral_RPC_Impact,
                  1,
                  v42,
                  0);
                return;
              }
            }
LABEL_34:
            v48 = ((__int64 (*)(void))unk_2D83BE0)();
            GrahamVR_GrahamVRImpactSounds__Play(v48, v49, v50, v51, v52);
          }
        }
      }
    }
  }
}


// ===== GrahamVR.GrahamVRImpactSounds :: private void Play(bool hard, int index, float vol, float pitch)
// RVA 0x2EFB798-0x2EFB8BC
__int64 __fastcall GrahamVR_GrahamVRImpactSounds__Play(__int64 a1, char a2, unsigned int a3, double a4, float a5)
{
  bool v9; // zf
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 result; // x0
  unsigned int v14; // w8
  __int64 v15; // x21
  __int64 v16; // x0
  __int64 v17; // x0

  if ( (unk_6E3464C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3464C = 1;
  }
  v9 = (a2 & 1) == 0;
  v10 = 40;
  v11 = *(_QWORD *)(a1 + 88);
  if ( !v9 )
    v10 = 48;
  v12 = *(_QWORD *)(a1 + v10);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0);
  if ( (result & 1) != 0 && v12 != 0 )
  {
    v14 = *(_DWORD *)(v12 + 24);
    if ( (int)v14 > (int)a3 )
    {
      if ( v14 <= a3 )
        goto LABEL_19;
      v15 = *(_QWORD *)(v12 + 8LL * (int)a3 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v15, 0);
      if ( (result & 1) != 0 )
      {
        v16 = *(_QWORD *)(a1 + 88);
        if ( v16 == 0 )
        {
LABEL_20:
          v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
          return GrahamVR_GrahamVRImpactSounds__RPC_Impact(v17);
        }
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_pitch)(v16, 0, a5);
        if ( *(_DWORD *)(v12 + 24) > a3 )
        {
          v16 = *(_QWORD *)(a1 + 88);
          if ( v16 != 0 )
            JUMPOUT(0x6297490);
          goto LABEL_20;
        }
LABEL_19:
        v16 = ((__int64 (*)(void))unk_2D83BE8)();
        goto LABEL_20;
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRImpactSounds :: private void RPC_Impact(bool hard, byte index, float vol, float pitch)
// RVA 0x2EFB8BC-0x2EFB8C4
__int64 __fastcall GrahamVR_GrahamVRImpactSounds__RPC_Impact(
        __int64 a1,
        char a2,
        unsigned __int8 a3,
        double a4,
        float a5)
{
  return GrahamVR_GrahamVRImpactSounds__Play(a1, a2, a3, a4, a5);
}


// ===== GrahamVR.GrahamVRImpactSounds :: public void .ctor()
// RVA 0x2EFB8C4-0x2EFB8EC
void __fastcall GrahamVR_GrahamVRImpactSounds___ctor(__int64 a1)
{
  *(_OWORD *)(a1 + 56) = *(_OWORD *)&flt_1131A50[116];
  *(_QWORD *)(a1 + 72) = 0x3F8A3D713F6B851FLL;
  *(_QWORD *)(a1 + 80) = 0x418000003DA3D70ALL;
  JUMPOUT(0x568A750);
}


