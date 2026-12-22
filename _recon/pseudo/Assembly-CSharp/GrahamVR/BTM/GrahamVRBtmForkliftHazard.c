// ===== GrahamVR.BTM.GrahamVRBtmForkliftHazard :: private void OnEnable()
// RVA 0x2F5F6C0-0x2F5F7C4
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmForkliftHazard__OnEnable(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x20

  if ( (unk_6E348CD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRForklift__Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmForkliftHazard_MayDrive__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmForkliftHazard_OnExploded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E348CD = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Func_bool____ctor)(
    v2,
    0,
    M_Method_GrahamVR_BTM_GrahamVRBtmForkliftHazard_MayDrive__,
    0);
  v3 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v3 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v4 = *(_QWORD *)(v3 + 184);
  *(_QWORD *)(v4 + 16) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 16, v2);
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_GrahamVRForklift__Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__Vector3____ctor)(
    v5,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmForkliftHazard_OnExploded__,
    0);
  return GrahamVR_GrahamVRForklift__add_Exploded(v5, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmForkliftHazard :: private void OnDisable()
// RVA 0x2F5F7C4-0x2F5F908
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmForkliftHazard__OnDisable(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x20

  if ( (unk_6E348CE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRForklift__Vector3__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Func_bool__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmForkliftHazard_MayDrive__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_BTM_GrahamVRBtmForkliftHazard_OnExploded__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRForklift_TypeInfo);
    unk_6E348CE = 1;
  }
  v2 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v2 = M_GrahamVR_GrahamVRForklift_TypeInfo;
  }
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 184) + 16LL);
  v4 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Func_bool__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))System_Func_bool____ctor)(
    v4,
    0,
    M_Method_GrahamVR_BTM_GrahamVRBtmForkliftHazard_MayDrive__,
    0);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__op_Equality)(v3, v4, 0) & 1) != 0 )
  {
    v5 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v5 = M_GrahamVR_GrahamVRForklift_TypeInfo;
    }
    v6 = *(_QWORD *)(v5 + 184);
    *(_QWORD *)(v6 + 16) = 0;
    ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v6 + 16, 0);
  }
  v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_GrahamVRForklift__Vector3__TypeInfo);
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object__Vector3____ctor)(
    v7,
    a1,
    M_Method_GrahamVR_BTM_GrahamVRBtmForkliftHazard_OnExploded__,
    0);
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRForklift_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  return GrahamVR_GrahamVRForklift__remove_Exploded(v7, 0);
}


// ===== GrahamVR.BTM.GrahamVRBtmForkliftHazard :: private static bool MayDrive()
// RVA 0x2F5F908-0x2F5FA30
__int64 GrahamVR_BTM_GrahamVRBtmForkliftHazard__MayDrive()
{
  __int64 v0; // x19
  __int64 v1; // x0
  char v2; // w8
  __int64 v4; // x0

  if ( (unk_6E348CF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E348CF = 1;
  }
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3494A == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo);
    unk_6E3494A = 1;
  }
  v1 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v1 = M_GrahamVR_BTM_BtmLocalFreeze_TypeInfo;
  }
  if ( **(_BYTE **)(v1 + 184) != 0 )
  {
    v2 = 0;
    return v2 & 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v0, 0) & 1) == 0 )
  {
LABEL_18:
    v2 = 1;
    return v2 & 1;
  }
  if ( v0 != 0 )
  {
    if ( (*(_BYTE *)(v0 + 120) & 1) != 0 )
    {
      v2 = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster(v0, 0) ^ 1;
      return v2 & 1;
    }
    goto LABEL_18;
  }
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmForkliftHazard__Update(v4);
}


// ===== GrahamVR.BTM.GrahamVRBtmForkliftHazard :: private void Update()
// RVA 0x2F5FA30-0x2F60004
void __fastcall GrahamVR_BTM_GrahamVRBtmForkliftHazard__Update(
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
  __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x21
  __int64 PlayerByActorId; // x20
  unsigned int LocalActor; // w0
  unsigned __int64 v18; // x24
  __int64 *v19; // x8
  __int64 v20; // x22
  float v21; // s12
  float v22; // s1
  float v23; // s13
  float v24; // s2
  float v25; // s14
  __int64 v26; // x0
  float v27; // s8
  __int64 v28; // x8
  float *v29; // x8
  float v30; // s8
  float v31; // s9
  float v32; // s11
  __int64 v33; // x8
  float *v34; // x8
  float v35; // s0
  __int64 v36; // x8
  float v37; // s9
  __int64 LocalMonster; // x0
  __int64 v39; // x0
  float v40; // s11
  __int64 v41; // x22
  __int64 v42; // x27
  int v43; // w21
  __int64 v44; // x8
  __int64 v45; // x0
  __int64 v46; // x22
  __int64 v47; // x0
  long double v48; // q3
  float v49; // s0
  float v50; // s1
  __int64 v51; // x21
  float v52; // s0
  __int64 v53; // x0
  __int64 v54; // x1
  __int64 v55; // x0
  __int64 v56; // x22
  __int64 v57; // x0
  __int64 v58; // x8
  __int64 v59; // x0

  if ( (unk_6E348D0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRForklift___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreFX_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E348D0 = 1;
  }
  a11 = 0;
  a12 = 0;
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v13 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0) & 1) == 0 )
    return;
  if ( v13 != 0 )
  {
    if ( (*(_BYTE *)(v13 + 120) & 1) == 0 || (GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsMonster(v13, 0) & 1) == 0 )
      return;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v14 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v15 = **(_QWORD **)(v14 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    PlayerByActorId = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) == 0 )
      goto LABEL_22;
    LocalActor = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
    if ( v15 != 0 )
    {
      PlayerByActorId = GrahamVR_Networking_GrahamVRNetworkManager__GetPlayerByActorId(v15, LocalActor, 0);
LABEL_22:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(PlayerByActorId, 0) & 1) == 0 )
        return;
      v18 = 0;
      while ( 1 )
      {
        if ( v18 != 0 )
        {
          v19 = (__int64 *)(PlayerByActorId + 64);
          if ( PlayerByActorId == 0 )
            goto LABEL_91;
        }
        else
        {
          v19 = (__int64 *)(PlayerByActorId + 56);
          if ( PlayerByActorId == 0 )
            goto LABEL_91;
        }
        v20 = *v19;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) != 0 )
        {
          if ( v20 == 0 )
            goto LABEL_91;
          v21 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
          v23 = v22;
          v25 = v24;
          v27 = 0.0;
          if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) > 0.0 )
          {
            v28 = *(_QWORD *)(a1 + 64);
            if ( v28 == 0 )
              goto LABEL_91;
            if ( v18 >= *(unsigned int *)(v28 + 24) )
              goto LABEL_92;
            v29 = (float *)(v28 + 12 * v18);
            v30 = v29[8];
            v31 = v29[9];
            v32 = v29[10];
            if ( byte_6E343E2[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E343E2[0] = 1;
            }
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v27 = sqrtf(
                    (float)((float)((float)(v21 - v30) * (float)(v21 - v30))
                          + (float)((float)(v23 - v31) * (float)(v23 - v31)))
                  + (float)((float)(v25 - v32) * (float)(v25 - v32)))
                / ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
          }
          v33 = *(_QWORD *)(a1 + 64);
          if ( v33 == 0 )
            goto LABEL_91;
          if ( v18 >= *(unsigned int *)(v33 + 24) )
            goto LABEL_92;
          v34 = (float *)(v33 + 12 * v18);
          v34[8] = v21;
          v34[9] = v23;
          v34[10] = v25;
          if ( v27 <= 40.0 && v27 >= *(float *)(a1 + 32) )
          {
            v26 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
            v36 = *(_QWORD *)(a1 + 72);
            if ( v36 == 0 )
              goto LABEL_91;
            if ( v18 >= *(unsigned int *)(v36 + 24) )
              goto LABEL_92;
            if ( v35 >= *(float *)(v36 + 4 * v18 + 32) )
            {
              v37 = *(float *)(a1 + 40);
              LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster(v26);
              if ( LocalMonster != 0 )
              {
                v39 = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster(LocalMonster);
                if ( v39 == 0 )
                  goto LABEL_91;
                v40 = *(float *)(v39 + 140);
              }
              else
              {
                v40 = 1.0;
              }
              v41 = *(_QWORD *)(a1 + 80);
              if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              v26 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float, float, float, float))UnityEngine_Physics__OverlapSphereNonAlloc)(
                      v41,
                      0xFFFFFFFFLL,
                      1,
                      0,
                      v21,
                      v23,
                      v25,
                      v37 * v40);
              if ( (int)v26 >= 1 )
                break;
            }
          }
        }
LABEL_89:
        if ( ++v18 == 2 )
          return;
      }
      v42 = 0;
      v43 = v26;
      while ( 1 )
      {
        v44 = *(_QWORD *)(a1 + 80);
        if ( v44 == 0 )
          break;
        if ( (unsigned int)v42 >= *(_DWORD *)(v44 + 24) )
          goto LABEL_92;
        v45 = *(_QWORD *)(v44 + 8 * v42 + 32);
        if ( v45 == 0 )
          break;
        v46 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                v45,
                M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRForklift___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v46, 0);
        if ( (v26 & 1) != 0 )
        {
          v47 = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster(v26);
          if ( v47 != 0 )
          {
            v49 = *(float *)(v47 + 148);
            if ( v49 < 0.6 )
              v49 = 0.6;
          }
          else
          {
            v49 = 1.0;
          }
          if ( v46 == 0 )
            break;
          *(float *)&v48 = v25;
          v50 = v27 / *(float *)(a1 + 32);
          if ( v50 > 2.5 )
            v50 = 2.5;
          GrahamVR_GrahamVRForklift__TakeDamage(v46, 0, v49 * (float)(*(float *)(a1 + 36) * v50), v21, v23, v48);
          v51 = *(_QWORD *)(a1 + 72);
          v26 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
          if ( v51 == 0 )
            break;
          if ( v18 >= *(unsigned int *)(v51 + 24) )
            goto LABEL_92;
          *(float *)(v51 + 4 * v18 + 32) = v52 + *(float *)(a1 + 44);
          if ( v18 != 0 )
            v53 = 5;
          else
            v53 = 4;
          a11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v53, 0);
          a12 = v54;
          if ( (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0) & 1) != 0 )
            ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
              &a11,
              0,
              0,
              0.9,
              0.12);
          v55 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v55 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
          }
          v56 = **(_QWORD **)(v55 + 184);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v56, 0, 0) & 1) != 0 )
          {
            v57 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
            if ( *(_DWORD *)(M_GrahamVR_GrahamVRGoreFX_TypeInfo + 228LL) == 0 )
            {
              ((void (*)(void))unk_2D83AB4)();
              v57 = M_GrahamVR_GrahamVRGoreFX_TypeInfo;
            }
            v58 = **(_QWORD **)(v57 + 184);
            if ( v58 != 0 )
            {
              GrahamVR_GrahamVRGoreFX__Sound(*(_QWORD *)(v58 + 208), 0, v21, v23, v25, 0.6, 0.08, 14.0);
              goto LABEL_89;
            }
            break;
          }
          goto LABEL_89;
        }
        if ( v43 == (_DWORD)++v42 )
          goto LABEL_89;
      }
    }
  }
LABEL_91:
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_92:
  v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
  GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster(v59);
}


// ===== GrahamVR.BTM.GrahamVRBtmForkliftHazard :: private void OnExploded(GrahamVRForklift f, Vector3 at)
// RVA 0x2F601C0-0x2F607BC
// local variable allocation has failed, the output may be wrong!
__int64 GrahamVR_BTM_GrahamVRBtmForkliftHazard__OnExploded(
        float *a1,
        float a2,
        float a3,
        float a4,
        double a5,
        double a6,
        double a7,
        double a8,
        double a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        ...)
{
  __int64 v20; // x20
  __int64 result; // x0
  float Center; // s11
  float v23; // s1
  float v24; // s12
  float v25; // s2
  float v26; // s13
  float v27; // s1
  int v28; // s0
  float v29; // s14
  float v30; // s13
  float v31; // s12
  float32x2_t v32; // d0
  unsigned __int32 v33; // s1
  int v34; // s2
  float v35; // s3
  float v36; // s4
  float v37; // s5
  float32x2_t v38; // d11
  float v39; // s15
  float32x2_t *v40; // x8
  unsigned __int64 v41; // d0
  __int64 Movement; // x20
  float v43; // s15
  float v44; // s12
  float v45; // s13
  __int64 v46; // x8
  __int64 v47; // x20
  unsigned __int64 v48; // x22
  void *v49; // x1
  __int64 v50; // x0
  __int64 v51; // x20
  __int64 v52; // x3
  __int64 v53; // x4
  __int64 v54; // x5
  __int64 v55; // x6
  __int64 v56; // x7
  float v57; // s11
  float v58; // s0
  int v59; // w23
  __int64 Head; // x19
  float v61; // s0
  float v62; // s1
  float v63; // s2
  float v64; // s8
  __int64 v65; // x0
  _QWORD *v66; // x8
  int32x2_t *v67; // x19
  __int64 v68; // x4
  __int64 v69; // x5
  __int64 v70; // x6
  __int64 v71; // x7
  unsigned __int64 v72; // x8
  unsigned int v73; // w21
  unsigned __int64 v74; // x24
  unsigned __int32 v75; // w22
  __int64 v76; // x3
  __int64 v77; // x0
  float v78; // [xsp+0h] [xbp+0h]
  gcc_va_list va; // [xsp+10h] [xbp+10h] OVERLAPPED BYREF
  __int64 v80; // [xsp+78h] [xbp+78h]

  if ( (unk_6E348D1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_int___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Field__PrivateImplementationDetails__3A35F284094A30EF44C2269D269C777B3C63AF73A4770B4170C82D1A169F70EA);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Field__PrivateImplementationDetails__3C52E07EA6F9C688F7921E6114AC155E13C5922F6FE7DD46E242C18E42262A1E);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_XR_XRNode___TypeInfo);
    unk_6E348D1 = 1;
  }
  va_start(va, a16);
  if ( byte_6E346A5[538] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo);
    byte_6E346A5[538] = 1;
  }
  v20 = **(_QWORD **)(M_GrahamVR_BTM_GrahamVRBtmRoundManager_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0);
  if ( (result & 1) == 0 )
    return result;
  if ( v20 == 0 )
    goto LABEL_76;
  if ( (*(_BYTE *)(v20 + 120) & 1) == 0 )
    return result;
  result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalIsSurvivor(v20, 0);
  if ( (result & 1) == 0 )
    return result;
  Center = GrahamVR_Company_GrahamVRLocalPlayer__get_Center(0);
  v24 = v23;
  v26 = v25;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  v27 = Center - a2;
  *(float *)&v28 = v26 - a4;
  v29 = sqrtf(
          (float)(*(float *)&v28 * *(float *)&v28)
        + (float)((float)(v27 * v27) + (float)((float)(v24 - a3) * (float)(v24 - a3))));
  if ( v29 > a1[14] )
    return result;
  *((float *)&v80 + 1) = v26;
  v30 = v24;
  v31 = Center;
  *(float *)&va[0].__vr_top = Center - a2;
  va[0].__gr_offs = v28;
  HIDWORD(va[0].__vr_top) = 0;
  if ( (float)((float)(v27 * v27) + (float)(*(float *)&v28 * *(float *)&v28)) <= 0.01 )
    v32.n64_f32[0] = ((float (__fastcall *)(_QWORD))unk_2EE99E4)(0);
  else
    ((void (__fastcall *)(void **, _QWORD))unk_2EC4750)(&va[0].__vr_top, 0);
  v36 = a1[14];
  v35 = a1[15];
  va[0].__vr_top = (void *)__PAIR64__(v33, v32.n64_u32[0]);
  v32.n64_u32[1] = v33;
  va[0].__gr_offs = v34;
  v37 = (float)(1.0 - (float)(v29 / v36)) + 0.4;
  v38.n64_u64[0] = vmul_n_f32(vmul_n_f32(v32, v35), v37).n64_u64[0];
  v39 = (float)(*(float *)&v34 * v35) * v37;
  if ( byte_6E343E6[0] == 0 )
  {
    v78 = (float)(1.0 - (float)(v29 / v36)) + 0.4;
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v37 = v78;
    v35 = a1[15];
    byte_6E343E6[0] = 1;
  }
  v40 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v41 = vadd_f32(v38, vmul_n_f32(vmul_f32(vmul_n_f32(v40[3], v35), vdup_n_s32(0x3F19999Au)), v37)).n64_u64[0];
  GrahamVR_Company_GrahamVRLocalPlayer__SetVelocity(
    0,
    *(float *)&v41,
    *((float *)&v41 + 1),
    v39 + (float)(v37 * (float)((float)(v40[4].n64_f32[0] * v35) * 0.6)));
  Movement = GrahamVR_Company_GrahamVRLocalPlayer__get_Movement(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Movement, 0);
  v43 = v31;
  v44 = v30;
  v45 = *((float *)&v80 + 1);
  if ( (result & 1) != 0 )
  {
    if ( Movement == 0 )
      goto LABEL_76;
    GrahamVR_GrahamVRContinuousMovementPhysics__AddKnockback(Movement, 0, 1.0);
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_XR_XRNode___TypeInfo, 2);
  if ( result == 0 )
    goto LABEL_76;
  v46 = *(_QWORD *)(result + 24);
  v47 = result;
  if ( (_DWORD)v46 == 0 )
    goto LABEL_75;
  *(_DWORD *)(result + 32) = 4;
  if ( (_DWORD)v46 == 1 )
    goto LABEL_75;
  *(_DWORD *)(result + 36) = 5;
  if ( (int)v46 >= 1 )
  {
    v48 = 0;
    while ( v48 < (unsigned int)v46 )
    {
      va[0].__stack = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(
                                *(unsigned int *)(v47 + 32 + 4 * v48),
                                0);
      va[0].__gr_top = v49;
      if ( (((__int64 (__fastcall *)(__va_list_tag *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(va, 0) & 1) != 0 )
        ((void (__fastcall *)(__va_list_tag *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
          va,
          0,
          0,
          1.0,
          0.5);
      LODWORD(v46) = *(_DWORD *)(v47 + 24);
      if ( (__int64)++v48 >= (int)v46 )
        goto LABEL_35;
    }
    goto LABEL_75;
  }
LABEL_35:
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E3494B == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo);
    unk_6E3494B = 1;
  }
  v50 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v50 = M_GrahamVR_BTM_GrahamVRBtmDismember_TypeInfo;
  }
  v51 = *(_QWORD *)(*(_QWORD *)(v50 + 184) + 8LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v51, 0);
  if ( (result & 1) == 0 )
    return result;
  if ( v29 <= a1[12] )
  {
    if ( v51 != 0 )
      return GrahamVR_BTM_GrahamVRBtmDismember__RequestBlastWound(v51, 5, 0, v52, v53, v54, v55, v56);
    goto LABEL_76;
  }
  v57 = a1[13];
  ((void (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0);
  if ( v29 <= v57 )
  {
    if ( v58 < 0.5 )
    {
      v59 = 2;
      goto LABEL_53;
    }
  }
  else if ( v58 >= 0.3 )
  {
    v59 = 0;
    goto LABEL_53;
  }
  v59 = 1;
LABEL_53:
  Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Head, 0) & 1) != 0 )
  {
    result = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
    if ( result == 0 )
      goto LABEL_76;
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(result, 0);
  }
  else
  {
    v61 = ((float (__fastcall *)(_QWORD))unk_2ED635C)(0);
  }
  v64 = (float)((float)(a4 - v45) * v63) + (float)((float)((float)(a2 - v43) * v61) + (float)((float)(a3 - v44) * v62));
  v65 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_int___TypeInfo, 4);
  v66 = &M_Field__PrivateImplementationDetails__3C52E07EA6F9C688F7921E6114AC155E13C5922F6FE7DD46E242C18E42262A1E;
  v67 = (int32x2_t *)v65;
  if ( v64 >= 0.0 )
    v66 = &M_Field__PrivateImplementationDetails__3A35F284094A30EF44C2269D269C777B3C63AF73A4770B4170C82D1A169F70EA;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))System_Runtime_CompilerServices_RuntimeHelpers__InitializeArray_0)(
    v65,
    *v66,
    0);
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Random__get_value)(0) < 0.5 )
  {
    if ( v67 != nullptr )
    {
      if ( v67[3].n64_u32[0] >= 2 )
      {
        v67[4].n64_u64[0] = vrev64_s32(v67[4]).n64_u64[0];
        result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
        goto LABEL_66;
      }
LABEL_75:
      result = ((__int64 (*)(void))unk_2D83BE8)();
    }
LABEL_76:
    v77 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_BTM_GrahamVRBtmForkliftHazard___ctor(v77);
  }
  result = GrahamVR_BTM_GrahamVRBtmRoundManager__get_LocalActor(0);
  if ( v67 == nullptr )
    goto LABEL_76;
LABEL_66:
  v72 = v67[3].n64_u64[0];
  v73 = result;
  if ( (int)v72 >= 1 )
  {
    v74 = 0;
    while ( v74 < (unsigned int)v72 )
    {
      if ( v59 < 1 )
        return result;
      if ( v51 == 0 )
        goto LABEL_76;
      v75 = v67[4].n64_u32[v74];
      result = GrahamVR_BTM_GrahamVRBtmDismember__Has(v51, v73, v75, 0, v68, v69, v70, v71);
      if ( (result & 1) == 0 )
      {
        result = GrahamVR_BTM_GrahamVRBtmDismember__RequestBlastWound(v51, v75, 0, v76, v68, v69, v70, v71);
        --v59;
      }
      LODWORD(v72) = v67[3].n64_u32[0];
      if ( (__int64)++v74 >= (int)v72 )
        return result;
    }
    goto LABEL_75;
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmForkliftHazard :: public void .ctor()
// RVA 0x2F607BC-0x2F6089C
void __fastcall GrahamVR_BTM_GrahamVRBtmForkliftHazard___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E348D2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Collider___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    unk_6E348D2 = 1;
  }
  v2 = M_UnityEngine_Vector3___TypeInfo;
  *(_OWORD *)(a1 + 32) = unk_1134980;
  *(_OWORD *)(a1 + 48) = unk_1130D50;
  *(_QWORD *)(a1 + 64) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 2);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  *(_QWORD *)(a1 + 72) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_float___TypeInfo, 2);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  *(_QWORD *)(a1 + 80) = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Collider___TypeInfo, 16);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 80);
  JUMPOUT(0x62F49EC);
}


