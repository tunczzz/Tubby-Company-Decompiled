// ===== GrahamVR.BTM.GrahamVRBtmCorpseSink :: public static GrahamVRBtmCorpseSink Sink(GameObject go, float after)
// RVA 0x2F4D140-0x2F4D278
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmCorpseSink__Sink(__int64 a1, float a2)
{
  float *v4; // x20
  float v5; // s0
  float v6; // s9
  float v7; // s0
  __int64 v8; // x0
  __int64 v10; // x0

  if ( (byte_6E346A5[453] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmCorpseSink___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_GrahamVRBtmCorpseSink___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E346A5[453] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v4 = nullptr;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a1, 0) & 1) == 0 )
    return (__int64)v4;
  if ( a1 != 0 )
  {
    v4 = (float *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                    a1,
                    M_Method_UnityEngine_GameObject_GetComponent_GrahamVRBtmCorpseSink___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Object__op_Implicit)(v4, 0) & 1) != 0 )
    {
      if ( v4 != nullptr )
      {
        if ( v4[12] < 0.0 )
        {
          v5 = 0.0;
          v6 = v4[8];
          if ( v4[11] >= 0.0 )
            v5 = ((float (__fastcall *)(_QWORD, double))UnityEngine_Time__get_time)(0, 0.0) - v4[11];
          v7 = v5 + a2;
          if ( v6 < v7 )
            v7 = v6;
          v4[8] = v7;
        }
        return (__int64)v4;
      }
    }
    else
    {
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             a1,
             M_Method_UnityEngine_GameObject_AddComponent_GrahamVRBtmCorpseSink___);
      if ( v8 != 0 )
      {
        v4 = (float *)v8;
        *(float *)(v8 + 32) = a2;
        return (__int64)v4;
      }
    }
  }
  v10 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmCorpseSink__Start(v10);
}


// ===== GrahamVR.BTM.GrahamVRBtmCorpseSink :: private void Start()
// RVA 0x2F4D278-0x2F4D2A0
void __fastcall GrahamVR_BTM_GrahamVRBtmCorpseSink__Start(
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
  __int64 v9; // x19
  __int64 v10; // x30

  if ( *(float *)(a1 + 44) < 0.0 )
  {
    *(&a9 - 2) = v10;
    *(&a9 - 1) = v9;
    *(float *)(a1 + 44) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmCorpseSink :: private void Update()
// RVA 0x2F4D2A0-0x2F4DA58
void __fastcall GrahamVR_BTM_GrahamVRBtmCorpseSink__Update(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x20
  __int64 v4; // x0
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x23
  _QWORD *v9; // x20
  __int64 v10; // x26
  __int64 v11; // x8
  unsigned __int64 v12; // x27
  __int64 v13; // x21
  int v14; // w8
  __int64 v15; // x22
  unsigned int v16; // w28
  __int64 v17; // x8
  __int64 v18; // x23
  __int64 v19; // x24
  __int64 v20; // x0
  __int64 v21; // x0
  int v22; // w8
  __int64 v23; // x22
  __int64 v24; // x24
  __int64 v25; // x23
  int v26; // w8
  __int64 v27; // x22
  __int64 v28; // x23
  __int64 v29; // x0
  int v30; // w8
  int v31; // w10
  __int64 v32; // x11
  int v33; // w8
  __int64 v34; // x21
  __int64 v35; // x22
  __int64 v36; // x0
  float v37; // s8
  float v38; // s9
  float v39; // s0
  __int64 v40; // x22
  __int64 v41; // x8
  unsigned __int64 v42; // x23
  float v43; // s11
  __int64 v44; // x21
  float v45; // s8
  float v46; // s1
  float v47; // s9
  float v48; // s2
  float v49; // s10
  __int64 v50; // x20
  __int64 v51; // x23
  __int64 v52; // x8
  unsigned __int64 v53; // x24
  __int64 v54; // x20
  __int64 v55; // x21
  __int64 v56; // x0
  __int64 v57; // x20
  __int64 v58; // x0
  __int64 v59; // x0

  if ( (byte_6E346A5[454] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGoreRagdoll___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Joint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRBtmGoreBody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E346A5[454] = 1;
  }
  if ( *(float *)(a1 + 44) < 0.0 )
    *(float *)(a1 + 44) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  if ( *(float *)(a1 + 48) < 0.0 )
  {
    if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 44)) < *(float *)(a1 + 32) )
      return;
    *(float *)(a1 + 48) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_GrahamVRGoreRagdoll___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v3 = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
    {
      if ( v2 == 0 )
        goto LABEL_117;
      v3 = *(_QWORD *)(v2 + 336);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) == 0 )
      goto LABEL_17;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v4 == 0 )
      goto LABEL_117;
    if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v4, v3, 0) & 1) == 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 2);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v5 == 0 )
        goto LABEL_117;
      v8 = v6;
      if ( v6 != 0 )
      {
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
        if ( v6 == 0 )
          goto LABEL_119;
      }
      if ( *(_DWORD *)(v5 + 24) == 0 )
        goto LABEL_118;
      *(_QWORD *)(v5 + 32) = v8;
      v6 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v5 + 32, v8);
      if ( v3 != 0 )
      {
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v3, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
        if ( v6 == 0 )
          goto LABEL_119;
      }
      if ( (*(_DWORD *)(v5 + 24) & 0xFFFFFFFE) == 0 )
        goto LABEL_118;
      *(_QWORD *)(v5 + 40) = v3;
      v7 = v5 + 40;
    }
    else
    {
LABEL_17:
      v5 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 1);
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v5 == 0 )
        goto LABEL_117;
      v3 = v6;
      if ( v6 != 0 )
      {
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v6, *(_QWORD *)(*(_QWORD *)v5 + 64LL));
        if ( v6 == 0 )
          goto LABEL_119;
      }
      if ( *(_DWORD *)(v5 + 24) == 0 )
      {
LABEL_118:
        v6 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v6);
LABEL_119:
        v58 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v6);
        v59 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v58, 0);
        GrahamVR_BTM_GrahamVRBtmCorpseSink___ctor(v59);
        return;
      }
      *(_QWORD *)(v5 + 32) = v3;
      v7 = v5 + 32;
    }
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v7, v3);
    *(_QWORD *)(a1 + 56) = v5;
    v9 = (_QWORD *)(a1 + 56);
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 56, v5);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0);
    if ( (v6 & 1) != 0 )
    {
      if ( v2 == 0 )
        goto LABEL_117;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v2, 0, 0);
    }
    v10 = *v9;
    if ( *v9 != 0 )
    {
      v11 = *(_QWORD *)(v10 + 24);
      if ( (int)v11 >= 1 )
      {
        v12 = 0;
        while ( v12 < (unsigned int)v11 )
        {
          v13 = *(_QWORD *)(v10 + 8 * v12 + 32);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v13, 0);
          if ( (v6 & 1) != 0 )
          {
            if ( v13 == 0 )
              goto LABEL_117;
            v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                   v13,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_Joint___);
            if ( v6 == 0 )
              goto LABEL_117;
            v14 = *(_DWORD *)(v6 + 24);
            v15 = v6;
            if ( v14 >= 1 )
            {
              v16 = 0;
              while ( v16 < v14 )
              {
                v17 = v15 + 8LL * (int)v16;
                v18 = *(_QWORD *)(v17 + 32);
                if ( v18 == 0 )
                  goto LABEL_117;
                v19 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Joint__get_connectedBody)(
                        *(_QWORD *)(v17 + 32),
                        0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v19, 0);
                if ( (v6 & 1) != 0 )
                {
                  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v18, 0);
                  if ( v20 == 0 )
                    goto LABEL_117;
                  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
                  if ( v21 == 0 )
                    goto LABEL_117;
                  v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v21, v13, 0);
                  if ( (v6 & 1) == 0 )
                  {
                    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                      ((void (*)(void))unk_2D83AB4)();
                    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v18, 0);
                  }
                }
                v14 = *(_DWORD *)(v15 + 24);
                if ( (int)++v16 >= v14 )
                  goto LABEL_58;
              }
              goto LABEL_118;
            }
LABEL_58:
            v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                   v13,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
            if ( v6 == 0 )
              goto LABEL_117;
            v22 = *(_DWORD *)(v6 + 24);
            v23 = v6;
            if ( v22 >= 1 )
            {
              v24 = 0;
              while ( (unsigned int)v24 < v22 )
              {
                v25 = *(_QWORD *)(v23 + 32 + 8 * v24);
                if ( v25 == 0 )
                  goto LABEL_117;
                ((void (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
                  *(_QWORD *)(v23 + 32 + 8 * v24),
                  1,
                  0);
                v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_detectCollisions)(
                       v25,
                       0,
                       0);
                v22 = *(_DWORD *)(v23 + 24);
                if ( (int)++v24 >= v22 )
                  goto LABEL_64;
              }
              goto LABEL_118;
            }
LABEL_64:
            v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                   v13,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
            if ( v6 == 0 )
              goto LABEL_117;
            v26 = *(_DWORD *)(v6 + 24);
            v27 = v6;
            if ( v26 >= 1 )
            {
              v28 = 0;
              while ( (unsigned int)v28 < v26 )
              {
                v29 = *(_QWORD *)(v27 + 32 + 8 * v28);
                if ( v29 == 0 )
                  goto LABEL_117;
                v6 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Collider__set_enabled)(v29, 0, 0);
                v26 = *(_DWORD *)(v27 + 24);
                if ( (int)++v28 >= v26 )
                  goto LABEL_70;
              }
              goto LABEL_118;
            }
LABEL_70:
            v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
                   v13,
                   M_Method_UnityEngine_Component_GetComponentsInChildren_GrahamVRGrabData___);
            if ( v6 == 0 )
              goto LABEL_117;
            v30 = *(_DWORD *)(v6 + 24);
            if ( v30 >= 1 )
            {
              v31 = 0;
              while ( v30 != v31 )
              {
                v32 = *(_QWORD *)(v6 + 8LL * v31 + 32);
                if ( v32 == 0 )
                  goto LABEL_117;
                ++v31;
                *(_BYTE *)(v32 + 32) = 0;
                if ( (v30 & ~(v30 >> 31)) == v31 )
                  goto LABEL_76;
              }
              goto LABEL_118;
            }
          }
LABEL_76:
          LODWORD(v11) = *(_DWORD *)(v10 + 24);
          if ( (__int64)++v12 >= (int)v11 )
            goto LABEL_77;
        }
        goto LABEL_118;
      }
LABEL_77:
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object_)(
             0,
             M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRBtmGoreBody___);
      if ( v6 != 0 )
      {
        v33 = *(_DWORD *)(v6 + 24);
        v34 = v6;
        if ( v33 >= 1 )
        {
          v35 = 0;
          while ( (unsigned int)v35 < v33 )
          {
            v36 = *(_QWORD *)(v34 + 32 + 8 * v35);
            if ( v36 == 0 )
              goto LABEL_117;
            v6 = GrahamVR_BTM_GrahamVRBtmGoreBody__DropAllIn(v36, *v9, 0);
            v33 = *(_DWORD *)(v34 + 24);
            if ( (int)++v35 >= v33 )
              goto LABEL_85;
          }
          goto LABEL_118;
        }
        goto LABEL_85;
      }
    }
LABEL_117:
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_118;
  }
LABEL_85:
  v38 = *(float *)(a1 + 36);
  v37 = *(float *)(a1 + 40);
  v6 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v40 = *(_QWORD *)(a1 + 56);
  if ( v40 == 0 )
    goto LABEL_117;
  v41 = *(_QWORD *)(v40 + 24);
  if ( (int)v41 >= 1 )
  {
    v42 = 0;
    v43 = (float)(v37 / v38) * v39;
    while ( v42 < (unsigned int)v41 )
    {
      v44 = *(_QWORD *)(v40 + 32 + 8 * v42);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v44, 0);
      if ( (v6 & 1) != 0 )
      {
        if ( v44 == 0 )
          goto LABEL_117;
        v45 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v44, 0);
        v47 = v46;
        v49 = v48;
        if ( byte_6E3446D[2] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E3446D[2] = 1;
        }
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
               v44,
               0,
               v45 + (float)(v43 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 36LL)),
               v47 + (float)(v43 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 40LL)),
               v49 + (float)(v43 * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 44LL)));
      }
      LODWORD(v41) = *(_DWORD *)(v40 + 24);
      if ( (__int64)++v42 >= (int)v41 )
        goto LABEL_97;
    }
    goto LABEL_118;
  }
LABEL_97:
  if ( (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(a1 + 48)) < *(float *)(a1 + 36) )
    return;
  v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v50, 0);
  v51 = *(_QWORD *)(a1 + 56);
  if ( v51 == 0 )
    goto LABEL_117;
  v52 = *(_QWORD *)(v51 + 24);
  if ( (int)v52 >= 1 )
  {
    v53 = 0;
    while ( v53 < (unsigned int)v52 )
    {
      v54 = *(_QWORD *)(v51 + 32 + 8 * v53);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v54, 0);
      if ( (v6 & 1) != 0 )
      {
        v55 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v54, v55, 0);
        if ( (v6 & 1) != 0 )
        {
          v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
          if ( v54 == 0 )
            goto LABEL_117;
          v6 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v54, v56, 0);
          if ( (v6 & 1) == 0 )
          {
            v57 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v54, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v57, 0);
          }
        }
      }
      LODWORD(v52) = *(_DWORD *)(v51 + 24);
      if ( (__int64)++v53 >= (int)v52 )
        return;
    }
    goto LABEL_118;
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmCorpseSink :: public void .ctor()
// RVA 0x2F4DA58-0x2F4DA74
void __fastcall GrahamVR_BTM_GrahamVRBtmCorpseSink___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 48) = -1082130432;
  *(_OWORD *)(a1 + 32) = unk_1133840;
  JUMPOUT(0x62F49EC);
}


