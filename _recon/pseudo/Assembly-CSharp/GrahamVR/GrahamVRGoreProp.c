// ===== GrahamVR.GrahamVRGoreProp :: private bool get_Networked()
// RVA 0x30418A0-0x3041970
__int64 __fastcall GrahamVR_GrahamVRGoreProp__get_Networked(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E34EBD & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E34EBD = 1;
  }
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) == 0 )
    return 0;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) == 0 )
    return 0;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v3 != 0 )
    return *(_DWORD *)(v3 + 148) != 0;
  v5 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreProp__get_InControl(v5);
}


// ===== GrahamVR.GrahamVRGoreProp :: private bool get_InControl()
// RVA 0x3041970-0x30419B0
__int64 __fastcall GrahamVR_GrahamVRGoreProp__get_InControl(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (GrahamVR_GrahamVRGoreProp__get_Networked(a1) & 1) == 0 )
    return 1;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v2 != 0 )
    return *(_BYTE *)(v2 + 104) != 0;
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreProp__get_Tracked(v4);
}


// ===== GrahamVR.GrahamVRGoreProp :: private int get_Tracked()
// RVA 0x30419B0-0x30419CC
__int64 __fastcall GrahamVR_GrahamVRGoreProp__get_Tracked(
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
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 136);
  if ( v10 != 0 )
    return (unsigned int)(*(_DWORD *)(v10 + 24) + 2);
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreProp__Start(v12);
}


// ===== GrahamVR.GrahamVRGoreProp :: private void Start()
// RVA 0x30419CC-0x30419D0
// attributes: thunk
__int64 __fastcall GrahamVR_GrahamVRGoreProp__Start(__int64 a1)
{
  return GrahamVR_GrahamVRGoreProp__Spawn(a1);
}


// ===== GrahamVR.GrahamVRGoreProp :: private void Spawn()
// RVA 0x30419D0-0x3041E98
__int64 __fastcall GrahamVR_GrahamVRGoreProp__Spawn(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  float v6; // s8
  float v7; // s1
  float v8; // s9
  float v9; // s2
  float v10; // s10
  __int64 v11; // x0
  float v12; // s11
  float v13; // s1
  float v14; // s12
  float v15; // s2
  float v16; // s13
  float v17; // s3
  float v18; // s14
  __int64 v19; // x20
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 *v23; // x21
  __int64 v24; // x0
  int v25; // w8
  __int64 v26; // x0
  __int64 v27; // x0
  __int64 v28; // x8
  __int64 v29; // x8
  __int64 v30; // x0
  __int64 v31; // x8
  __int64 v32; // x20
  __int64 v33; // x21
  __int64 v34; // x20
  __int64 v35; // x21
  __int64 v37; // x0
  __int64 v38; // x1

  if ( (unk_6E34EBE & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRGoreRagdoll_Limb__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreProp_OnSevered__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreProp_OnSplit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____2);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Resources_Load_GameObject___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Body);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral____no_body_here_);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___no_Resources_);
    unk_6E34EBE = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Resources__Load_object_)(
         *(_QWORD *)(a1 + 40),
         M_Method_UnityEngine_Resources_Load_GameObject___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD))System_String__Concat_5)(
           v3,
           StringLiteral___no_Resources_,
           *(_QWORD *)(a1 + 40),
           StringLiteral____no_body_here_,
           0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Debug__LogWarning_0)(v4, a1, 0);
    goto UnityEngine_Behaviour$$set_enabled;
  }
  v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v5 != 0 )
  {
    v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
    v8 = v7;
    v10 = v9;
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v11 != 0 )
    {
      v12 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v11, 0);
      v14 = v13;
      v16 = v15;
      v18 = v17;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v19 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Object__Instantiate_object__2)(
              v2,
              M_Method_UnityEngine_Object_Instantiate_GameObject____2,
              v6,
              v8,
              v10,
              v12,
              v14,
              v16,
              v18);
      v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0);
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Concat_3)(v20, StringLiteral__Body, 0);
      if ( v19 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__set_name)(v19, v21, 0);
        v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                v19,
                M_Method_UnityEngine_GameObject_GetComponent_GrahamVRGoreRagdoll___);
        *(_QWORD *)(a1 + 128) = v22;
        v23 = (__int64 *)(a1 + 128);
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v22);
        if ( (((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(
                *(_QWORD *)(a1 + 128),
                0,
                0)
            & 1) != 0 )
        {
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v19, 0);
UnityEngine_Behaviour$$set_enabled:
          JUMPOUT(0x62ECFC4);
        }
        v24 = *v23;
        if ( *v23 != 0 )
        {
          v25 = *(_DWORD *)(a1 + 64);
          *(_BYTE *)(v24 + 256) = 0;
          *(_DWORD *)(v24 + 316) = v25;
          GrahamVR_GrahamVRGoreRagdoll__Paint(
            v24,
            0,
            *(float *)(a1 + 48),
            *(float *)(a1 + 52),
            *(float *)(a1 + 56),
            *(float *)(a1 + 60));
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v19, 0);
          GrahamVR_GrahamVRGoreProp__AddAntenna(a1, v26);
          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
          v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                  v19,
                  1,
                  M_Method_UnityEngine_GameObject_GetComponentsInChildren_Rigidbody____0);
          *(_QWORD *)(a1 + 136) = v27;
          ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v27);
          v28 = *(_QWORD *)(a1 + 128);
          if ( v28 != 0 )
          {
            *(_QWORD *)(a1 + 144) = *(_QWORD *)(v28 + 384);
            ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
            *(_QWORD *)(a1 + 160) = 0;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 160, 0);
            *(_QWORD *)(a1 + 152) = 0;
            ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 152, 0);
            v29 = *(_QWORD *)(a1 + 136);
            *(_DWORD *)(a1 + 168) = 0;
            *(_DWORD *)(a1 + 176) = -1082130432;
            *(_BYTE *)(a1 + 208) = 0;
            if ( v29 != 0 )
            {
              v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                      M_UnityEngine_Vector3___TypeInfo,
                      (unsigned int)(*(_DWORD *)(v29 + 24) + 2));
              *(_QWORD *)(a1 + 192) = v30;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 192, v30);
              v31 = *(_QWORD *)(a1 + 136);
              if ( v31 != 0 )
              {
                *(_QWORD *)(a1 + 200) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                                          M_UnityEngine_Quaternion___TypeInfo,
                                          (unsigned int)(*(_DWORD *)(v31 + 24) + 2));
                ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 200);
                v32 = *(_QWORD *)(a1 + 128);
                v33 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_GrahamVRGoreRagdoll_Limb__TypeInfo);
                ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
                  v33,
                  a1,
                  M_Method_GrahamVR_GrahamVRGoreProp_OnSevered__,
                  0);
                if ( v32 != 0 )
                {
                  GrahamVR_GrahamVRGoreRagdoll__add_Severed(v32, v33, 0);
                  v34 = *(_QWORD *)(a1 + 128);
                  v35 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
                  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
                    v35,
                    a1,
                    M_Method_GrahamVR_GrahamVRGoreProp_OnSplit__,
                    0);
                  if ( v34 != 0 )
                    return GrahamVR_GrahamVRGoreRagdoll__add_TorsoSplitOpen(v34, v35, 0);
                }
              }
            }
          }
        }
      }
    }
  }
  v37 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreProp__AddAntenna(v37, v38);
}


// ===== GrahamVR.GrahamVRGoreProp :: private void AddAntenna(Transform body)
// RVA 0x3041E98-0x304210C
__int64 __fastcall GrahamVR_GrahamVRGoreProp__AddAntenna(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x20
  __int64 v9; // x23
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x0
  __int64 v18; // x0

  if ( (unk_6E34EBF & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Bone_005);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Antenna);
    unk_6E34EBF = 1;
  }
  v4 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  if ( a2 == 0
    || (v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
               a2,
               1,
               M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0)) == 0 )
  {
LABEL_26:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_27:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
    return GrahamVR_GrahamVRGoreProp__OnDestroy(v18);
  }
  v7 = *(_DWORD *)(v6 + 24);
  v8 = v6;
  if ( v7 >= 1 )
  {
    v9 = 0;
    while ( (unsigned int)v9 < v7 )
    {
      v10 = *(_QWORD *)(v8 + 32 + 8 * v9);
      if ( v10 == 0 )
        goto LABEL_26;
      v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v8 + 32 + 8 * v9), 0);
      v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(
             v11,
             StringLiteral_Bone_005,
             0);
      if ( (v6 & 1) != 0 )
        goto LABEL_15;
      v7 = *(_DWORD *)(v8 + 24);
      if ( (int)++v9 >= v7 )
        goto LABEL_14;
    }
    goto LABEL_27;
  }
LABEL_14:
  v10 = 0;
LABEL_15:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0);
  if ( (result & 1) == 0 )
  {
    v12 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(v12, StringLiteral_Antenna, 0);
    if ( v12 != 0 )
    {
      v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v12, 0);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v13, v10, 0, 0);
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v12, 0);
        if ( v14 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
            v14,
            0,
            *(float *)(a1 + 88),
            *(float *)(a1 + 92),
            *(float *)(a1 + 96));
          v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v12, 0);
          if ( v15 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
              v15,
              0,
              *(float *)(a1 + 100),
              *(float *)(a1 + 104),
              *(float *)(a1 + 108),
              *(float *)(a1 + 112));
            v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v12, 0);
            if ( v16 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                v16,
                0,
                *(float *)(a1 + 116),
                *(float *)(a1 + 120),
                *(float *)(a1 + 124));
              v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v12,
                      M_Method_UnityEngine_GameObject_AddComponent_MeshFilter___);
              if ( v17 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_MeshFilter__set_sharedMesh)(
                  v17,
                  *(_QWORD *)(a1 + 72),
                  0);
                if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                       v12,
                       M_Method_UnityEngine_GameObject_AddComponent_MeshRenderer___) != 0 )
                  JUMPOUT(0x62BC544);
              }
            }
          }
        }
      }
    }
    goto LABEL_26;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreProp :: private void OnDestroy()
// RVA 0x304210C-0x30421B4
__int64 __fastcall GrahamVR_GrahamVRGoreProp__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E34EC0 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EC0 = 1;
  }
  v2 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 128);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGoreProp__Part(v5);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreProp :: private Rigidbody Part(int i)
// RVA 0x30421B4-0x30421FC
__int64 __fastcall GrahamVR_GrahamVRGoreProp__Part(__int64 a1, unsigned int a2)
{
  __int64 v2; // x8
  unsigned int v3; // w9
  __int64 v4; // x8
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 136);
  if ( v2 != 0 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    if ( (int)v3 <= (int)a2 )
    {
      v4 = a1 + 152;
      if ( v3 != a2 )
        v4 = a1 + 160;
      return *(_QWORD *)v4;
    }
    if ( v3 > a2 )
    {
      v4 = v2 + 8LL * (int)a2 + 32;
      return *(_QWORD *)v4;
    }
  }
  else
  {
    a1 = ((__int64 (*)(void))unk_2D83BE0)();
  }
  v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(a1);
  return GrahamVR_GrahamVRGoreProp__FindHands(v6);
}


// ===== GrahamVR.GrahamVRGoreProp :: private void FindHands()
// RVA 0x30421FC-0x30423F0
void __fastcall GrahamVR_GrahamVRGoreProp__FindHands(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x8
  int v4; // w2
  int v5; // w9
  __int64 v6; // x0
  int v7; // w8
  __int64 v8; // x20
  unsigned int v9; // w26
  __int64 v10; // x8
  __int64 v11; // x21
  __int64 v12; // x22
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x10
  __int64 v16; // x8
  __int64 v17; // x0

  if ( (unk_6E34EC1 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Clear__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EC1 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 180) )
  {
    v2 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v3 = *(_QWORD *)(a1 + 184);
    *(float *)(a1 + 180) = v2 + 1.0;
    if ( v3 == 0 )
      goto LABEL_24;
    v4 = *(_DWORD *)(v3 + 24);
    v5 = *(_DWORD *)(v3 + 28) + 1;
    *(_DWORD *)(v3 + 24) = 0;
    *(_DWORD *)(v3 + 28) = v5;
    if ( v4 >= 1 )
      ((void (__fastcall *)(_QWORD, _QWORD))System_Array__Clear)(*(_QWORD *)(v3 + 16), 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
           0,
           0,
           M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    if ( v6 == 0 )
    {
LABEL_24:
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_25:
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
      GrahamVR_GrahamVRGoreProp__Holding(v17);
      return;
    }
    v7 = *(_DWORD *)(v6 + 24);
    v8 = v6;
    if ( v7 >= 1 )
    {
      v9 = 0;
      while ( v9 < v7 )
      {
        v10 = v8 + 8LL * (int)v9;
        v11 = *(_QWORD *)(v10 + 32);
        if ( v11 == 0 )
          goto LABEL_24;
        v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                *(_QWORD *)(v10 + 32),
                M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0);
        if ( (v6 & 1) != 0 )
        {
          v13 = *(_QWORD *)(a1 + 184);
          if ( v13 == 0 )
            goto LABEL_24;
          v14 = *(_QWORD *)(v13 + 16);
          ++*(_DWORD *)(v13 + 28);
          if ( v14 == 0 )
            goto LABEL_24;
          v15 = *(int *)(v13 + 24);
          if ( (unsigned int)v15 >= *(_DWORD *)(v14 + 24) )
          {
            v6 = ((__int64 (*)(void))System_Collections_Generic_List_object___AddWithResize)();
          }
          else
          {
            v16 = v14 + 8 * v15;
            *(_DWORD *)(v13 + 24) = v15 + 1;
            *(_QWORD *)(v16 + 32) = v11;
            v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v11);
          }
        }
        v7 = *(_DWORD *)(v8 + 24);
        if ( (int)++v9 >= v7 )
          return;
      }
      goto LABEL_25;
    }
  }
}


// ===== GrahamVR.GrahamVRGoreProp :: private bool Holding(GrahamVRGrabPhysics h)
// RVA 0x30423F0-0x3042548
__int64 __fastcall GrahamVR_GrahamVRGoreProp__Holding(__int64 a1, __int64 a2)
{
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x20
  _BOOL4 v7; // w22
  __int64 v9; // x8
  signed int v10; // w21
  int v11; // w8
  __int64 v12; // x23
  __int64 v13; // x0

  if ( (unk_6E34EC2 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EC2 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    return 0;
  if ( a2 != 0 )
  {
    if ( *(_BYTE *)(a2 + 120) == 0 )
      return 0;
    v4 = *(_QWORD *)(a2 + 112);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
      return 0;
    v5 = *(_QWORD *)(a2 + 112);
    if ( v5 != 0 )
    {
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v5, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v6, 0, 0) & 1) != 0 )
        return 0;
      v9 = *(_QWORD *)(a1 + 136);
      if ( v9 != 0 )
      {
        v10 = 0;
        do
        {
          v11 = *(_DWORD *)(v9 + 24) + 2;
          v7 = v10 < v11;
          if ( v10 >= v11 )
            return v7;
          v12 = GrahamVR_GrahamVRGoreProp__Part(a1, v10);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v12, v6, 0) & 1) != 0 )
            return v7;
          v9 = *(_QWORD *)(a1 + 136);
          ++v10;
        }
        while ( v9 != 0 );
      }
    }
  }
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGoreProp__AnyLocalHold(v13);
}


// ===== GrahamVR.GrahamVRGoreProp :: private bool AnyLocalHold()
// RVA 0x3042548-0x3042684
__int64 __fastcall GrahamVR_GrahamVRGoreProp__AnyLocalHold(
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
        __int64 *a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  __int64 v16; // x0
  char v17; // w20
  __int64 v19; // x0
  __int64 v20; // x19
  int v21; // w1
  __int64 v22; // x19
  __int64 v23; // x0
  __int64 v24; // x0

  if ( (unk_6E34EC3 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    unk_6E34EC3 = 1;
  }
  v16 = *(_QWORD *)(a1 + 184);
  a12 = 0;
  a13 = 0;
  a14 = 0;
  if ( v16 != 0 )
  {
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a12,
      v16,
      M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    a10 = 0;
    a11 = &a12;
    do
      v17 = ((__int64 (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
              &a12,
              M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    while ( (v17 & 1) != 0 && (GrahamVR_GrahamVRGoreProp__Holding(a1, a14) & 1) == 0 );
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
      &a12,
      M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    return v17 & 1;
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  v20 = v19;
  if ( v21 == 1 )
  {
    v22 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v19);
    a10 = v22;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int64 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
    if ( v22 == 0 )
    {
      v17 = 0;
      return v17 & 1;
    }
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v22);
  }
  ((void (__fastcall *)(__int64 *))unk_296AD78)(&a10);
  v23 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v20);
  v24 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v23);
  return GrahamVR_GrahamVRGoreProp__FixedUpdate(v24);
}


// ===== GrahamVR.GrahamVRGoreProp :: private void FixedUpdate()
// RVA 0x3042684-0x3042AC4
void __fastcall GrahamVR_GrahamVRGoreProp__FixedUpdate(__int64 a1)
{
  __int64 v1; // x24
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x20
  __int64 v6; // x1
  __int64 v7; // x2
  __int64 v8; // x3
  __int64 v9; // x4
  __int64 v10; // x5
  __int64 v11; // x6
  __int64 v12; // x7
  unsigned __int64 v13; // x20
  __int64 v14; // x0
  __int64 v15; // x0
  int v16; // w0
  __int64 v17; // x8
  signed int v18; // w21
  char v19; // w25
  __int64 v20; // x22
  __int64 v21; // x22
  int32x2_t v22; // d8
  __int64 v23; // x8
  __int64 v24; // x21
  __int64 v25; // x0
  float32x2_t v26; // d0
  unsigned __int32 v27; // s1
  float v28; // s2
  __int64 v29; // x8
  float32x2_t *v30; // x8
  double v31; // d0
  __int64 v32; // x8
  __int64 v33; // x0

  if ( (unk_6E34EC4 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPC_GoreReset);
    unk_6E34EC4 = 1;
  }
  v3 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) == 0 )
  {
    if ( (*(_BYTE *)(a1 + 169) & 0x80) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 152);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
      {
        v5 = *(_QWORD *)(a1 + 160);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
          GrahamVR_GrahamVRGoreProp__FindHalves(a1);
      }
    }
    GrahamVR_GrahamVRGoreProp__FindHands(a1);
    LODWORD(v13) = GrahamVR_GrahamVRGoreProp__AnyLocalHold(a1, v6, v7, v8, v9, v10, v11, v12);
    if ( (v13 & 1) != 0 && (GrahamVR_GrahamVRGoreProp__get_Networked(a1) & 1) != 0 )
    {
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      if ( v14 == 0 )
        goto LABEL_31;
      if ( *(_BYTE *)(v14 + 104) == 0 )
      {
        v15 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
        if ( v15 == 0 )
          goto LABEL_31;
        ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonView__RequestOwnership)(v15, 0);
      }
    }
    v16 = GrahamVR_GrahamVRGoreProp__get_InControl(a1);
    v17 = *(_QWORD *)(a1 + 136);
    if ( v17 != 0 )
    {
      LODWORD(v1) = v13 | v16;
      v18 = 0;
      v19 = (v13 | v16) ^ 1;
      do
      {
        if ( v18 >= *(_DWORD *)(v17 + 24) + 2 )
          goto LABEL_32;
        v20 = GrahamVR_GrahamVRGoreProp__Part(a1, v18);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) != 0 )
        {
          if ( v20 == 0 )
            break;
          if ( (((unsigned int)v1
               ^ (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v20, 0))
              & 1) == 0 )
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v20, v19 & 1, 0);
        }
        v17 = *(_QWORD *)(a1 + 136);
        ++v18;
      }
      while ( v17 != 0 );
    }
LABEL_31:
    while ( 1 )
    {
      ((void (*)(void))unk_2D83BE0)();
LABEL_32:
      if ( (v1 & 1) == 0 )
        break;
      if ( *(float *)(a1 + 68) <= 0.0
        || *(float *)(a1 + 176) <= 0.0
        || (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 176)) <= *(float *)(a1 + 68) )
      {
        return;
      }
      if ( (GrahamVR_GrahamVRGoreProp__get_Networked(a1) & 1) != 0 )
      {
        if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_IsMasterClient)(0) & 1) == 0
          || (((unsigned int)v13 ^ 1) & 1) == 0 )
        {
          return;
        }
      }
      else if ( (v13 & 1) != 0 )
      {
        return;
      }
      if ( (GrahamVR_GrahamVRGoreProp__get_Networked(a1) & 1) == 0 )
      {
        GrahamVR_GrahamVRGoreProp__ResetBody(a1);
        return;
      }
      a1 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      ((void (__fastcall *)(_QWORD))unk_296ADA8)(M_Method_System_Array_Empty_object___);
      if ( a1 != 0 )
        JUMPOUT(0x5689E7C);
    }
    if ( *(_BYTE *)(a1 + 208) != 0 )
    {
      v21 = 0;
      v1 = 0;
      v22.n64_u64[0] = vdup_n_s32(0x3EB33333u).n64_u64[0];
      v13 = 0;
      while ( (__int64)v13 < *(_DWORD *)(v17 + 24) + 2 )
      {
        v23 = *(_QWORD *)(a1 + 192);
        if ( v23 == 0 )
          goto LABEL_31;
        if ( (__int64)v13 >= *(int *)(v23 + 24) )
          break;
        v24 = GrahamVR_GrahamVRGoreProp__Part(a1, v13);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v24, 0, 0) & 1) == 0 )
        {
          if ( v24 == 0 )
            goto LABEL_31;
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v24, 0);
          v29 = *(_QWORD *)(a1 + 192);
          if ( v29 == 0 )
            goto LABEL_31;
          if ( v13 >= *(unsigned int *)(v29 + 24) )
            goto LABEL_63;
          v26.n64_u32[1] = v27;
          v30 = (float32x2_t *)(v29 + v1);
          v31 = vadd_f32(v26, vmul_f32(vsub_f32(v30[4], v26), v22)).n64_f64[0];
          ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Rigidbody__MovePosition)(
            v24,
            0,
            v31,
            *((float *)&v31 + 1),
            v28 + (float)((float)(v30[5].n64_f32[0] - v28) * 0.35));
          v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v24, 0);
          v32 = *(_QWORD *)(a1 + 200);
          if ( v32 == 0 )
            goto LABEL_31;
          if ( v13 >= *(unsigned int *)(v32 + 24) )
          {
LABEL_63:
            v33 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v25);
            GrahamVR_GrahamVRGoreProp__FindHalves(v33);
            return;
          }
          ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Slerp)(0);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__MoveRotation)(v24, 0);
        }
        v17 = *(_QWORD *)(a1 + 136);
        ++v13;
        v1 += 12;
        v21 += 16;
        if ( v17 == 0 )
          goto LABEL_31;
      }
    }
  }
}


// ===== GrahamVR.GrahamVRGoreProp :: private void FindHalves()
// RVA 0x3042AC4-0x3042E70
__int64 __fastcall GrahamVR_GrahamVRGoreProp__FindHalves(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x8
  __int64 v16; // x20
  __int64 result; // x0
  __int64 v18; // x0
  __int64 v19; // x20
  __int64 v20; // x8
  __int64 v21; // x9
  int *v22; // x10
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x20
  __int64 v26; // x8
  __int64 v27; // x9
  _DWORD *v28; // x10
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x20
  __int64 v32; // x9
  __int64 v33; // x0
  __int64 v34; // x0
  __int64 *v35; // x8
  __int64 *i; // x21
  __int64 v37; // x8
  __int64 v38; // x20
  __int64 v39; // x9
  int *v40; // x10
  __int64 v41; // x0
  __int64 v42; // x0
  __int64 v43; // x19
  int v44; // w1
  __int64 v45; // x0
  __int64 v46; // x0

  if ( (unk_6E34EC5 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_IDisposable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_IEnumerator_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Torso_Right);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Torso_Left);
    unk_6E34EC5 = 1;
  }
  v15 = a1[16];
  a13 = 0;
  a14 = 0;
  if ( v15 == 0 )
    goto LABEL_47;
  v16 = *(_QWORD *)(v15 + 336);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v16, 0, 0);
  if ( (result & 1) == 0 )
  {
    if ( v16 == 0 )
      goto LABEL_47;
    v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__GetEnumerator)(v16, 0);
    a14 = v18;
    a10 = nullptr;
    a11 = &a14;
    a12 = &a13;
    if ( v18 != 0 )
    {
      v19 = v18;
      while ( 1 )
      {
        v20 = *(_QWORD *)v19;
        v21 = *(unsigned __int16 *)(*(_QWORD *)v19 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)v19 + 302LL) != 0 )
        {
          v22 = (int *)(*(_QWORD *)(v20 + 176) + 8LL);
          while ( *((_QWORD *)v22 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v21;
            v22 += 4;
            if ( v21 == 0 )
              goto LABEL_14;
          }
          v23 = v20 + 16LL * *v22 + 312;
        }
        else
        {
LABEL_14:
          v23 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(
                  v19,
                  M_System_Collections_IEnumerator_TypeInfo,
                  0);
        }
        v24 = (*(__int64 (__fastcall **)(__int64, _QWORD))v23)(v19, *(_QWORD *)(v23 + 8));
        if ( (v24 & 1) == 0 )
          goto LABEL_33;
        v25 = a14;
        if ( a14 == 0 )
          goto LABEL_46;
        v26 = *(_QWORD *)a14;
        v27 = *(unsigned __int16 *)(*(_QWORD *)a14 + 302LL);
        if ( *(_WORD *)(*(_QWORD *)a14 + 302LL) != 0 )
        {
          v28 = (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL);
          while ( *((_QWORD *)v28 - 1) != M_System_Collections_IEnumerator_TypeInfo )
          {
            --v27;
            v28 += 4;
            if ( v27 == 0 )
              goto LABEL_22;
          }
          v29 = v26 + 16LL * (*v28 + 1) + 312;
        }
        else
        {
LABEL_22:
          v29 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64))unk_2DBCD4C)(
                  a14,
                  M_System_Collections_IEnumerator_TypeInfo,
                  1);
        }
        v30 = (*(__int64 (__fastcall **)(__int64, _QWORD))v29)(v25, *(_QWORD *)(v29 + 8));
        v31 = v30;
        if ( v30 == 0 )
          goto LABEL_45;
        v32 = *(unsigned __int8 *)(M_UnityEngine_Transform_TypeInfo + 304LL);
        if ( *(unsigned __int8 *)(*(_QWORD *)v30 + 304LL) < (unsigned int)v32
          || *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v30 + 200LL) + 8 * v32 - 8) != M_UnityEngine_Transform_TypeInfo )
        {
          break;
        }
        v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v30, 0);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v33,
                StringLiteral_Torso_Left,
                0)
            & 1) != 0 )
        {
          a1[19] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                     v31,
                     M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
          ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 19);
        }
        else
        {
          v34 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v31, 0);
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v34,
                  StringLiteral_Torso_Right,
                  0)
              & 1) != 0 )
          {
            a1[20] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                       v31,
                       M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
            ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 20);
          }
        }
        v19 = a14;
        if ( a14 == 0 )
          goto LABEL_32;
      }
      v30 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v30);
LABEL_45:
      v24 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v30);
LABEL_46:
      ((void (__fastcall *)(__int64))unk_2D83BE0)(v24);
LABEL_47:
      ((void (*)(void))unk_2D83BE0)();
      goto LABEL_48;
    }
LABEL_32:
    ((void (*)(void))unk_2D83BE0)();
LABEL_33:
    a1 = nullptr;
    v35 = &a14;
    for ( i = &a13; ; i = a12 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(*v35, M_System_IDisposable_TypeInfo);
      *i = result;
      if ( result != 0 )
      {
        v37 = *(_QWORD *)result;
        v38 = result;
        v39 = *(unsigned __int16 *)(*(_QWORD *)result + 302LL);
        if ( *(_WORD *)(*(_QWORD *)result + 302LL) != 0 )
        {
          v40 = (int *)(*(_QWORD *)(v37 + 176) + 8LL);
          while ( *((_QWORD *)v40 - 1) != M_System_IDisposable_TypeInfo )
          {
            --v39;
            v40 += 4;
            if ( v39 == 0 )
              goto LABEL_39;
          }
          v41 = v37 + 16LL * *v40 + 312;
        }
        else
        {
LABEL_39:
          v41 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))unk_2DBCD4C)(result, M_System_IDisposable_TypeInfo, 0);
        }
        result = (*(__int64 (__fastcall **)(__int64, _QWORD))v41)(v38, *(_QWORD *)(v41 + 8));
      }
      if ( a1 == nullptr )
        break;
LABEL_48:
      v42 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BD8)(a1);
      v43 = v42;
      if ( v44 != 1 )
      {
        ((void (__fastcall *)(_QWORD **))unk_296B638)(&a10);
        v45 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v43);
        v46 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v45);
        return GrahamVR_GrahamVRGoreProp__ResetBody(v46);
      }
      a1 = *(_QWORD **)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v42);
      a10 = a1;
      ((void (*)(void))__cxa_end_catch)();
      v35 = a11;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGoreProp :: private void ResetBody()
// RVA 0x3042E70-0x3043114
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGoreProp__ResetBody(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  _QWORD *v14; // x21
  _QWORD *v15; // x23
  __int64 v17; // x0
  __int64 v18; // x20
  _QWORD *v19; // x20
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x22
  __int64 v23; // x21
  __int64 v25; // x0
  __int64 v26; // x20
  int v27; // w1
  __int64 v28; // x20
  __int64 v29; // x0
  __int64 v30; // x0

  if ( (unk_6E34EC9 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_GrahamVRGoreRagdoll_Limb__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Action_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__get_Current__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreProp_OnSevered__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGoreProp_OnSplit__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EC9 = 1;
  }
  v17 = *(_QWORD *)(a1 + 184);
  a13 = 0u;
  a14 = 0;
  if ( v17 != 0 )
  {
    v15 = &M_UnityEngine_Object_TypeInfo;
    v14 = &M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))System_Collections_Generic_List_object___GetEnumerator)(
      &a10,
      v17,
      M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__GetEnumerator__);
    a14 = a12;
    a13 = *(_OWORD *)&a10;
    a10 = 0;
    a11 = &a13;
    while ( 1 )
    {
      do
      {
        if ( (((__int64 (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___MoveNext)(
                &a13,
                M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__MoveNext__)
            & 1) == 0 )
        {
          ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(
            &a13,
            M_Method_System_Collections_Generic_List_Enumerator_GrahamVRGrabPhysics__Dispose__);
          goto LABEL_10;
        }
        v18 = a14;
      }
      while ( (GrahamVR_GrahamVRGoreProp__Holding(a1, a14) & 1) == 0 );
      if ( v18 == 0 )
        break;
      GrahamVR_GrahamVRGrabPhysics__ForceRelease(v18, 0);
    }
    ((void (*)(void))unk_2D83BE0)();
  }
  while ( 1 )
  {
    v25 = ((__int64 (*)(void))unk_2D83BE0)();
    v26 = v25;
    if ( v27 != 1 )
      break;
    v28 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v25);
    a10 = v28;
    ((void (*)(void))__cxa_end_catch)();
    ((void (__fastcall *)(__int128 *, _QWORD))System_Collections_Generic_List_Enumerator_object___Dispose)(a11, *v14);
    if ( v28 != 0 )
    {
      v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v28);
      break;
    }
LABEL_10:
    v19 = (_QWORD *)(a1 + 128);
    v20 = *(_QWORD *)(a1 + 128);
    if ( *(_DWORD *)(*v15 + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0) & 1) == 0 )
      return GrahamVR_GrahamVRGoreProp__Spawn(a1);
    v14 = *(_QWORD **)(a1 + 128);
    v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_GrahamVRGoreRagdoll_Limb__TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action_object____ctor)(
      v21,
      a1,
      M_Method_GrahamVR_GrahamVRGoreProp_OnSevered__,
      0);
    if ( v14 != nullptr )
    {
      GrahamVR_GrahamVRGoreRagdoll__remove_Severed(v14, v21, 0);
      v14 = *(_QWORD **)(a1 + 128);
      v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Action_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Action___ctor)(
        v22,
        a1,
        M_Method_GrahamVR_GrahamVRGoreProp_OnSplit__,
        0);
      if ( v14 != nullptr )
      {
        GrahamVR_GrahamVRGoreRagdoll__remove_TorsoSplitOpen(v14, v22, 0);
        if ( *v19 != 0 )
        {
          v23 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(*v19, 0);
          if ( *(_DWORD *)(*v15 + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v15);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v23, 0);
          *v19 = 0;
          ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 128, 0);
          return GrahamVR_GrahamVRGoreProp__Spawn(a1);
        }
      }
    }
  }
  ((void (__fastcall *)(__int64 *))unk_296AD78)(&a10);
  v29 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v26);
  v30 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v29);
  return GrahamVR_GrahamVRGoreProp__OnSevered(v30);
}


// ===== GrahamVR.GrahamVRGoreProp :: private void OnSevered(GrahamVRGoreRagdoll.Limb l)
// RVA 0x3043114-0x3043288
void __fastcall GrahamVR_GrahamVRGoreProp__OnSevered(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v12; // w0
  float v13; // s0
  char v14; // w20
  __int64 v15; // x19
  __int64 v16; // x21
  __int64 v17; // x0
  __int64 v18; // x20
  __int64 v19; // x0
  __int64 v20; // x0

  if ( (unk_6E34EC6 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_IndexOf_GrahamVRGoreRagdoll_Limb___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_GoreTear);
    unk_6E34EC6 = 1;
  }
  v12 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))System_Array__IndexOf_object_)(
          *(_QWORD *)(a1 + 144),
          a2,
          M_Method_System_Array_IndexOf_GrahamVRGoreRagdoll_Limb___);
  if ( v12 <= 0xE )
  {
    v13 = *(float *)(a1 + 176);
    v14 = v12;
    *(_DWORD *)(a1 + 168) |= 1 << v12;
    if ( v13 < 0.0 )
      *(float *)(a1 + 176) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    if ( *(_BYTE *)(a1 + 172) == 0 && (GrahamVR_GrahamVRGoreProp__get_Networked(a1) & 1) != 0 )
    {
      v15 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
      v16 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 1);
      BYTE4(a10) = v14;
      v17 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a10 + 4);
      if ( v16 != 0 )
      {
        v18 = v17;
        if ( v17 != 0 )
        {
          v17 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v17, *(_QWORD *)(*(_QWORD *)v16 + 64LL));
          if ( v17 == 0 )
            goto LABEL_17;
        }
        if ( *(_DWORD *)(v16 + 24) == 0 )
        {
LABEL_16:
          v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v17);
LABEL_17:
          v19 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v17);
          v20 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v19, 0);
          GrahamVR_GrahamVRGoreProp__OnSplit(v20);
          return;
        }
        *(_QWORD *)(v16 + 32) = v18;
        v17 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 32, v18);
        if ( v15 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
            v15,
            StringLiteral_RPC_GoreTear,
            1,
            v16,
            0);
          return;
        }
      }
      v17 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v17);
      goto LABEL_16;
    }
  }
}


// ===== GrahamVR.GrahamVRGoreProp :: private void OnSplit()
// RVA 0x3043288-0x30433A0
void __fastcall GrahamVR_GrahamVRGoreProp__OnSplit(__int64 a1)
{
  float v2; // s0
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  if ( (unk_6E34EC7 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPC_GoreSplit);
    unk_6E34EC7 = 1;
  }
  v2 = *(float *)(a1 + 176);
  *(_DWORD *)(a1 + 168) |= 0x8000u;
  if ( v2 < 0.0 )
    *(float *)(a1 + 176) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  if ( *(_BYTE *)(a1 + 172) == 0 && (GrahamVR_GrahamVRGoreProp__get_Networked(a1) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    v4 = M_Method_System_Array_Empty_object___;
    v5 = *(_QWORD *)(M_Method_System_Array_Empty_object___ + 56LL);
    if ( v5 == 0 )
    {
      ((void (__fastcall *)(_QWORD))unk_2DBCA74)(M_Method_System_Array_Empty_object___);
      v5 = *(_QWORD *)(v4 + 56);
    }
    v6 = *(_QWORD *)(v5 + 16);
    if ( (*(_WORD *)(v6 + 309) & 1) == 0 )
      v6 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( *(_DWORD *)(v6 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v7 = *(_QWORD *)(*(_QWORD *)(v4 + 56) + 16LL);
    if ( (*(_WORD *)(v7 + 309) & 1) == 0 )
      v7 = ((__int64 (*)(void))unk_2DBCA18)();
    if ( v3 != 0 )
      JUMPOUT(0x5689E7C);
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v7);
    GrahamVR_GrahamVRGoreProp__RPC_GoreTear(v8);
  }
}


// ===== GrahamVR.GrahamVRGoreProp :: private void RPC_GoreTear(byte index)
// RVA 0x30433A0-0x30433AC
__int64 __fastcall GrahamVR_GrahamVRGoreProp__RPC_GoreTear(__int64 a1, char a2)
{
  return GrahamVR_GrahamVRGoreProp__Apply(a1, (unsigned int)(1 << a2));
}


// ===== GrahamVR.GrahamVRGoreProp :: private void Apply(int mask)
// RVA 0x30433AC-0x3043504
void __fastcall GrahamVR_GrahamVRGoreProp__Apply(__int64 a1, unsigned int a2)
{
  __int64 v2; // x20
  __int64 v4; // x21
  __int64 v5; // x8
  unsigned __int64 v6; // x21
  __int64 v7; // x1
  __int64 v8; // x0
  __int64 v9; // x0
  __int64 v10; // x0
  int v11; // w1
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0

  v2 = a2;
  if ( (unk_6E34EC8 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34EC8 = 1;
  }
  v4 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 144);
    *(_BYTE *)(a1 + 172) = 1;
    if ( v5 != 0 )
    {
      v6 = 0;
      while ( v6 <= 0xE && (__int64)v6 < *(int *)(v5 + 24) )
      {
        if ( (((unsigned int)v2 >> v6) & 1) != 0 )
        {
          v7 = *(_QWORD *)(v5 + 8 * v6 + 32);
          if ( v7 != 0 && *(_BYTE *)(v7 + 80) == 0 )
          {
            v8 = *(_QWORD *)(a1 + 128);
            if ( v8 == 0 )
            {
              v9 = ((__int64 (*)(void))unk_2D83BE0)();
              goto LABEL_24;
            }
            GrahamVR_GrahamVRGoreRagdoll__ForceSever(v8, v7, 0, 0);
            v5 = *(_QWORD *)(a1 + 144);
          }
        }
        ++v6;
        if ( v5 == 0 )
          goto LABEL_16;
      }
    }
    else
    {
LABEL_16:
      ((void (*)(void))unk_2D83BE0)();
    }
    if ( (v2 & 0x8000) == 0 )
      goto LABEL_21;
    v9 = *(_QWORD *)(a1 + 128);
    if ( v9 != 0 )
    {
      if ( *(_BYTE *)(v9 + 276) == 0 )
        GrahamVR_GrahamVRGoreRagdoll__ForceSplitTorso(v9, 0);
LABEL_21:
      *(_BYTE *)(a1 + 172) = 0;
      return;
    }
LABEL_24:
    v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v9);
    if ( v11 == 1 )
    {
      v2 = *(_QWORD *)((__int64 (__fastcall *)(__int64))__cxa_begin_catch)(v10);
      ((void (*)(void))__cxa_end_catch)();
      *(_BYTE *)(a1 + 172) = 0;
      if ( v2 == 0 )
        return;
      v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v2);
    }
    *(_BYTE *)(a1 + 172) = 0;
    v12 = ((__int64 (__fastcall *)(__int64))unk_2E7282C)(v10);
    *(_BYTE *)(a1 + 172) = 0;
    if ( v2 == 0 )
      ((void (__fastcall *)(__int64))unk_2E7282C)(v12);
    v13 = ((__int64 (__fastcall *)(__int64))unk_2D83BD8)(v2);
    v14 = ((__int64 (__fastcall *)(__int64))unk_296A100)(v13);
    GrahamVR_GrahamVRGoreProp__RPC_GoreSplit(v14);
  }
}


// ===== GrahamVR.GrahamVRGoreProp :: private void RPC_GoreSplit()
// RVA 0x3043504-0x304350C
void __fastcall GrahamVR_GrahamVRGoreProp__RPC_GoreSplit(__int64 a1)
{
  GrahamVR_GrahamVRGoreProp__Apply(a1, 0x8000u);
}


// ===== GrahamVR.GrahamVRGoreProp :: private void RPC_GoreReset()
// RVA 0x304350C-0x3043510
// attributes: thunk
__int64 __fastcall GrahamVR_GrahamVRGoreProp__RPC_GoreReset(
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
        __int128 *a11,
        __int64 a12,
        __int128 a13,
        __int64 a14)
{
  return GrahamVR_GrahamVRGoreProp__ResetBody(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
}


// ===== GrahamVR.GrahamVRGoreProp :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x3043510-0x30439FC
void __fastcall GrahamVR_GrahamVRGoreProp__OnPhotonSerializeView(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        unsigned __int64 a11,
        __int64 a12)
{
  _QWORD *v12; // x25
  __int64 v15; // x21
  __int64 v16; // x8
  int v17; // w26
  __int64 v18; // x0
  unsigned int v19; // w21
  __int64 v20; // x0
  _BYTE *v21; // x0
  unsigned __int64 v22; // x22
  unsigned __int64 v23; // x23
  __int64 v24; // x27
  __int64 v25; // x0
  __int64 v26; // x0
  __int64 v27; // d8
  int v28; // s9
  __int64 v29; // x0
  __int64 v30; // x0
  __int64 v31; // x8
  unsigned __int64 v32; // x9
  __int64 v33; // x8
  __int128 v34; // q0
  __int64 v35; // x8
  char v36; // w0
  int v37; // w8
  __int64 v38; // x8
  __int64 v39; // x23
  __int64 v40; // x24
  __int64 v41; // x21
  __int64 v42; // x8
  __int64 v43; // x8
  __int64 v44; // x0
  __int64 v45; // x0
  unsigned int i; // w21
  __int64 v47; // x24
  int v48; // s0
  unsigned int v49; // s1
  unsigned int v50; // s2
  __int64 v51; // x0
  int *v52; // x8
  __int64 v53; // x0
  int v54; // s0
  unsigned int v55; // s1
  unsigned int v56; // s2
  int v57; // s3
  __int64 v58; // x0
  int *v59; // x8
  __int64 v60; // x0
  __int64 v61; // x0

  if ( (unk_6E34ECA & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34ECA = 1;
  }
  if ( a2 == 0 )
    goto LABEL_49;
  v12 = &M_UnityEngine_Object_TypeInfo;
  if ( *(_BYTE *)(a2 + 36) != 0 )
  {
    v15 = *(_QWORD *)(a1 + 128);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
    {
      v16 = *(_QWORD *)(a1 + 136);
      if ( v16 != 0 )
      {
        v17 = *(_DWORD *)(v16 + 24) + 2;
        goto LABEL_51;
      }
LABEL_49:
      ((void (*)(void))unk_2D83BE0)();
    }
    v17 = 0;
LABEL_51:
    WORD2(a10) = *(_DWORD *)(a1 + 168);
    v44 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F640, (char *)&a10 + 4);
    ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v44, 0);
    BYTE4(a12) = v17;
    v45 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F620, (char *)&a12 + 4);
    ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v45, 0);
    if ( v17 >= 1 )
    {
      for ( i = 0; i != v17; ++i )
      {
        v47 = GrahamVR_GrahamVRGoreProp__Part(a1, i);
        if ( *(_DWORD *)(*v12 + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(*v12);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v47, 0, 0) & 1) != 0 )
        {
          if ( v47 == 0 )
            goto LABEL_49;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v47, 0);
          v51 = M_UnityEngine_Vector3_TypeInfo;
        }
        else
        {
          if ( byte_6E343DF[0] == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
            byte_6E343DF[0] = 1;
          }
          v51 = M_UnityEngine_Vector3_TypeInfo;
          v52 = *(int **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
          v48 = *v52;
          v49 = v52[1];
          v50 = v52[2];
        }
        HIDWORD(a10) = v48;
        a11 = __PAIR64__(v50, v49);
        v53 = ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v51, (char *)&a10 + 4);
        ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v53, 0);
        if ( *(_DWORD *)(*v12 + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v47, 0, 0) & 1) != 0 )
        {
          if ( v47 == 0 )
            goto LABEL_49;
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_rotation)(v47, 0);
          v58 = M_UnityEngine_Quaternion_TypeInfo;
        }
        else
        {
          if ( unk_6E343E4 == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
            unk_6E343E4 = 1;
          }
          v58 = M_UnityEngine_Quaternion_TypeInfo;
          v59 = *(int **)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
          v54 = *v59;
          v55 = v59[1];
          v56 = v59[2];
          v57 = v59[3];
        }
        HIDWORD(a10) = v54;
        a11 = __PAIR64__(v56, v55);
        LODWORD(a12) = v57;
        v60 = ((__int64 (__fastcall *)(__int64, char *))unk_2D83ABC)(v58, (char *)&a10 + 4);
        ((void (__fastcall *)(unsigned __int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v60, 0);
      }
    }
    return;
  }
  v18 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v18 == 0 )
    goto LABEL_49;
  if ( *(_QWORD *)(*(_QWORD *)v18 + 64LL) != *(_QWORD *)(unk_6E4F640 + 64LL) )
    goto LABEL_71;
  v19 = *(unsigned __int16 *)((__int64 (*)(void))unk_2D83AC0)();
  v20 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
  if ( v20 == 0 )
    goto LABEL_49;
  if ( *(_QWORD *)(*(_QWORD *)v20 + 64LL) == *(_QWORD *)(unk_6E4F620 + 64LL) )
  {
    v21 = (_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
    v22 = (unsigned __int8)*v21;
    if ( *v21 != 0 )
    {
      v23 = 0;
      v24 = 32;
      do
      {
        v25 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
        if ( v25 == 0 )
          goto LABEL_49;
        if ( *(_QWORD *)(*(_QWORD *)v25 + 64LL) != *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 64LL) )
          goto LABEL_71;
        v26 = ((__int64 (*)(void))unk_2D83AC0)();
        v27 = *(_QWORD *)v26;
        v28 = *(_DWORD *)(v26 + 8);
        v29 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
        if ( v29 == 0 )
          goto LABEL_49;
        if ( *(_QWORD *)(*(_QWORD *)v29 + 64LL) != *(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 64LL) )
          goto LABEL_71;
        v30 = ((__int64 (*)(void))unk_2D83AC0)();
        v31 = *(_QWORD *)(a1 + 192);
        if ( v31 == 0 )
          goto LABEL_49;
        v32 = *(unsigned int *)(v31 + 24);
        if ( (__int64)v23 < (int)v32 )
        {
          if ( v23 >= v32 )
            goto LABEL_72;
          v33 = v31 + v24;
          v34 = *(_OWORD *)v30;
          *(_QWORD *)v33 = v27;
          *(_DWORD *)(v33 + 8) = v28;
          v35 = *(_QWORD *)(a1 + 200);
          if ( v35 == 0 )
            goto LABEL_49;
          if ( v23 >= *(unsigned int *)(v35 + 24) )
            goto LABEL_72;
          *(_OWORD *)(v35 + 16 * v23 + 32) = v34;
        }
        ++v23;
        v24 += 12;
      }
      while ( v22 != v23 );
    }
    a2 = *(_QWORD *)(a1 + 128);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v36 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0);
    if ( (_DWORD)v22 == 0 || (v36 & 1) != 0 )
      return;
    if ( (v19 & ~*(_DWORD *)(a1 + 168)) != 0 )
      GrahamVR_GrahamVRGoreProp__Apply(a1, v19);
    v37 = *(unsigned __int8 *)(a1 + 208);
    *(_BYTE *)(a1 + 208) = 1;
    if ( v37 != 0 || (GrahamVR_GrahamVRGoreProp__get_InControl(a1) & 1) != 0 )
      return;
    v38 = *(_QWORD *)(a1 + 136);
    if ( v38 == 0 )
      goto LABEL_49;
    v39 = 0;
    v40 = 0;
    a2 = 0;
    while ( a2 < v22 && (__int64)a2 < *(_DWORD *)(v38 + 24) + 2 )
    {
      v41 = GrahamVR_GrahamVRGoreProp__Part(a1, a2);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      v30 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0);
      if ( (v30 & 1) != 0 )
      {
        v42 = *(_QWORD *)(a1 + 192);
        if ( v42 == 0 )
          goto LABEL_49;
        if ( a2 >= *(unsigned int *)(v42 + 24) )
          goto LABEL_72;
        if ( v41 == 0 )
          goto LABEL_49;
        v30 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_position)(
                v41,
                0,
                *(float *)(v42 + v40 + 32),
                *(float *)(v42 + v40 + 36),
                *(float *)(v42 + v40 + 40));
        v43 = *(_QWORD *)(a1 + 200);
        if ( v43 == 0 )
          goto LABEL_49;
        if ( a2 >= *(unsigned int *)(v43 + 24) )
          goto LABEL_72;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Rigidbody__set_rotation)(
          v41,
          0,
          *(float *)(v43 + v39 + 32),
          *(float *)(v43 + v39 + 36),
          *(float *)(v43 + v39 + 40),
          *(float *)(v43 + v39 + 44));
      }
      v38 = *(_QWORD *)(a1 + 136);
      ++a2;
      v40 += 12;
      v39 += 16;
      if ( v38 == 0 )
        goto LABEL_49;
    }
  }
  else
  {
LABEL_71:
    v30 = ((__int64 (*)(void))unk_2D83F60)();
LABEL_72:
    v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v30);
    GrahamVR_GrahamVRGoreProp___ctor(v61);
  }
}


// ===== GrahamVR.GrahamVRGoreProp :: public void .ctor()
// RVA 0x30439FC-0x3043C14
void __fastcall GrahamVR_GrahamVRGoreProp___ctor(__int64 a1)
{
  int v2; // w8
  int v3; // w8
  __int64 v4; // x0
  __int64 v5; // x8
  int v6; // s1
  __int64 v7; // x0
  __int64 v8; // x20

  if ( (unk_6E34ECB & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Rigidbody___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Gore_GoreTubby);
    unk_6E34ECB = 1;
  }
  *(_QWORD *)(a1 + 40) = StringLiteral_Gore_GoreTubby;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 40);
  v2 = unk_6E343E4;
  *(_QWORD *)(a1 + 64) = 0x42F0000000000029LL;
  *(long double *)(a1 + 48) = byte_1132210[2];
  if ( v2 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    unk_6E343E4 = 1;
  }
  v3 = unk_6E34639;
  *(_OWORD *)(a1 + 100) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E34639 = 1;
  }
  v4 = M_UnityEngine_Rigidbody___TypeInfo;
  v5 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v6 = *(_DWORD *)(v5 + 20);
  *(_QWORD *)(a1 + 116) = *(_QWORD *)(v5 + 12);
  *(_DWORD *)(a1 + 124) = v6;
  *(_QWORD *)(a1 + 136) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v4, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 136);
  *(_QWORD *)(a1 + 144) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                            M_GrahamVR_GrahamVRGoreRagdoll_Limb___TypeInfo,
                            0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 144);
  v7 = M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo;
  *(_DWORD *)(a1 + 176) = -1082130432;
  v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v7);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
  *(_QWORD *)(a1 + 184) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 184, v8);
  *(_QWORD *)(a1 + 192) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Vector3___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 192);
  *(_QWORD *)(a1 + 200) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 200);
  JUMPOUT(0x568A750);
}


