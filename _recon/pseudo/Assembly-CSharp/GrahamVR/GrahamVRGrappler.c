// ===== GrahamVR.GrahamVRGrappler :: private void IgnoreMyBody()
// RVA 0x3091924-0x3091AEC
__int64 __fastcall GrahamVR_GrahamVRGrappler__IgnoreMyBody(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x19
  __int64 v5; // x8
  __int64 v6; // x20
  unsigned __int64 v7; // x24
  __int64 v8; // x8
  unsigned __int64 v9; // x27
  __int64 v10; // x21
  __int64 v11; // x22
  __int64 v12; // x0

  if ( (unk_6E35078 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E35078 = 1;
  }
  *(_BYTE *)(a1 + 386) = 1;
  v2 = ((__int64 (*)(void))GrahamVR_GrahamVRGrappler__LocalRigRoot)();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
               a1,
               1,
               M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    if ( v2 == 0
      || (v4 = result,
          (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                      v2,
                      1,
                      M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0)) == 0) )
    {
LABEL_28:
      v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
      return GrahamVR_GrahamVRGrappler__LocalRigRoot(v12);
    }
    v5 = *(_QWORD *)(result + 24);
    v6 = result;
    if ( (int)v5 >= 1 )
    {
      v7 = 0;
      while ( v7 < (unsigned int)v5 )
      {
        if ( v4 == 0 )
          goto LABEL_28;
        v8 = *(_QWORD *)(v4 + 24);
        if ( (int)v8 >= 1 )
        {
          v9 = 0;
          v10 = *(_QWORD *)(v6 + 8 * v7 + 32);
          while ( v9 < (unsigned int)v8 )
          {
            v11 = *(_QWORD *)(v4 + 32 + 8 * v9);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
            if ( (result & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v10, 0, 0);
              if ( (result & 1) != 0 )
              {
                if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                           v11,
                           v10,
                           1,
                           0);
              }
            }
            LODWORD(v8) = *(_DWORD *)(v4 + 24);
            if ( (__int64)++v9 >= (int)v8 )
              goto LABEL_25;
          }
          break;
        }
LABEL_25:
        LODWORD(v5) = *(_DWORD *)(v6 + 24);
        if ( (__int64)++v7 >= (int)v5 )
          return result;
      }
      result = ((__int64 (*)(void))unk_2D83BE8)();
      goto LABEL_28;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private static Transform LocalRigRoot()
// RVA 0x3091AEC-0x3091B84
__int64 GrahamVR_GrahamVRGrappler__LocalRigRoot()
{
  __int64 v0; // x19
  __int64 v2; // x0

  if ( (unk_6E35093 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35093 = 1;
  }
  v0 = GrahamVR_GrahamVRGrappler__LocalMove();
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0) & 1) == 0 )
    return 0;
  if ( v0 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v0, 0) != 0 )
    JUMPOUT(0x6302E38);
  v2 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGrappler__get_Networked(v2);
}


// ===== GrahamVR.GrahamVRGrappler :: private bool get_Networked()
// RVA 0x3091B84-0x3091C54
__int64 __fastcall GrahamVR_GrahamVRGrappler__get_Networked(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v5; // x0

  if ( (unk_6E35079 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    unk_6E35079 = 1;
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
  return GrahamVR_GrahamVRGrappler__get_InControl(v5);
}


// ===== GrahamVR.GrahamVRGrappler :: private bool get_InControl()
// RVA 0x3091C54-0x3091C94
__int64 __fastcall GrahamVR_GrahamVRGrappler__get_InControl(__int64 a1)
{
  __int64 v2; // x0
  __int64 v4; // x0

  if ( (GrahamVR_GrahamVRGrappler__get_Networked(a1) & 1) == 0 )
    return 1;
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
  if ( v2 != 0 )
    return *(_BYTE *)(v2 + 104) != 0;
  v4 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGrappler__Awake(v4);
}


// ===== GrahamVR.GrahamVRGrappler :: private void Awake()
// RVA 0x3091C94-0x3092188
__int64 __fastcall GrahamVR_GrahamVRGrappler__Awake(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x20
  __int64 v9; // x8
  __int64 v10; // x1
  __int64 v11; // x9
  __int64 v12; // x10
  __int64 v13; // x0
  __int64 v14; // x0
  int v15; // w8
  __int64 v16; // x21
  unsigned int v17; // w28
  __int64 v18; // x8
  __int64 v19; // x23
  __int64 v20; // x22
  __int64 v21; // x0
  __int64 v22; // x0
  __int64 v23; // x8
  __int64 v24; // x1
  char v25; // w8
  __int64 v26; // x8
  __int64 v27; // x2
  __int64 v28; // x8
  __int64 v29; // x9
  __int64 v30; // x10
  __int64 v31; // x0
  __int64 v32; // x0
  int v33; // w8
  __int64 v34; // x20
  unsigned int v35; // w22
  __int64 v36; // x8
  __int64 v37; // x21
  __int64 v38; // x0
  char v39; // w8
  __int64 v40; // x0
  char v41; // w8
  __int64 v42; // x0
  char v43; // w8
  __int64 v45; // x0

  if ( (unk_6E3507A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabData__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabData__Contains__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabData__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabData___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGrabData__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Circle);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Cylinder_001);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ShootPoint);
    unk_6E3507A = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
  a1[33] = v2;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 33, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
  a1[34] = v3;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 34, v3);
  v4 = a1[34];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) == 0 )
  {
    v7 = a1[34];
    if ( v7 != 0 )
      goto LABEL_10;
LABEL_47:
    v14 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_48;
  }
  v5 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
  if ( v5 == 0 )
    goto LABEL_47;
  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
         v5,
         M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
  a1[34] = v6;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 34, v6);
  v7 = a1[34];
  if ( v7 == 0 )
    goto LABEL_47;
  *(_BYTE *)(v7 + 34) = 1;
LABEL_10:
  *(_BYTE *)(v7 + 32) = 1;
  v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGrabData__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
    v8,
    M_Method_System_Collections_Generic_List_GrahamVRGrabData___ctor__);
  if ( v8 == 0 )
    goto LABEL_47;
  v9 = *(_QWORD *)(v8 + 16);
  v10 = a1[34];
  v11 = M_Method_System_Collections_Generic_List_GrahamVRGrabData__Add__;
  ++*(_DWORD *)(v8 + 28);
  if ( v9 == 0 )
    goto LABEL_47;
  v12 = *(int *)(v8 + 24);
  if ( (unsigned int)v12 >= *(_DWORD *)(v9 + 24) )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
      v8,
      v10,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 32) + 192LL) + 112LL));
  }
  else
  {
    v13 = v9 + 8 * v12;
    *(_DWORD *)(v8 + 24) = v12 + 1;
    *(_QWORD *)(v13 + 32) = v10;
    ((void (__fastcall *)(__int64))unk_2D838E4)(v13 + 32);
  }
  v14 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
  if ( v14 == 0 )
    goto LABEL_47;
  v15 = *(_DWORD *)(v14 + 24);
  v16 = v14;
  if ( v15 >= 1 )
  {
    v17 = 0;
    while ( v17 < v15 )
    {
      v18 = v16 + 8LL * (int)v17;
      v19 = *(_QWORD *)(v18 + 32);
      if ( v19 == 0 )
        goto LABEL_47;
      v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Collider__get_isTrigger)(*(_QWORD *)(v18 + 32), 0);
      if ( (v14 & 1) == 0 )
      {
        v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v19,
                M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v20, 0, 0) & 1) != 0 )
        {
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v19, 0);
          if ( v21 == 0 )
            goto LABEL_47;
          v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                  v21,
                  M_Method_UnityEngine_GameObject_AddComponent_GrahamVRGrabData___);
          v23 = a1[34];
          if ( v23 == 0 )
            goto LABEL_47;
          v20 = v22;
          if ( v22 == 0 )
            goto LABEL_47;
          v24 = *(_QWORD *)(v23 + 40);
          v25 = *(_BYTE *)(v23 + 34);
          *(_QWORD *)(v22 + 40) = v24;
          *(_BYTE *)(v22 + 34) = v25;
          ((void (*)(void))unk_2D838E4)();
          v26 = a1[34];
          if ( v26 == 0 )
            goto LABEL_47;
          *(_QWORD *)(v20 + 48) = *(_QWORD *)(v26 + 48);
          ((void (__fastcall *)(__int64))unk_2D838E4)(v20 + 48);
        }
        else if ( v20 == 0 )
        {
          goto LABEL_47;
        }
        v27 = M_Method_System_Collections_Generic_List_GrahamVRGrabData__Contains__;
        *(_BYTE *)(v20 + 32) = 1;
        v14 = ((__int64 (__fastcall *)(__int64, __int64, __int64))System_Collections_Generic_List_object___Contains)(
                v8,
                v20,
                v27);
        if ( (v14 & 1) == 0 )
        {
          v28 = *(_QWORD *)(v8 + 16);
          v29 = M_Method_System_Collections_Generic_List_GrahamVRGrabData__Add__;
          ++*(_DWORD *)(v8 + 28);
          if ( v28 == 0 )
            goto LABEL_47;
          v30 = *(int *)(v8 + 24);
          if ( (unsigned int)v30 >= *(_DWORD *)(v28 + 24) )
          {
            v14 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                    v8,
                    v20,
                    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 32) + 192LL) + 112LL));
          }
          else
          {
            v31 = v28 + 8 * v30;
            *(_DWORD *)(v8 + 24) = v30 + 1;
            *(_QWORD *)(v31 + 32) = v20;
            v14 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v31 + 32, v20);
          }
        }
      }
      v15 = *(_DWORD *)(v16 + 24);
      if ( (int)++v17 >= v15 )
        goto LABEL_36;
    }
    goto LABEL_48;
  }
LABEL_36:
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
          v8,
          M_Method_System_Collections_Generic_List_GrahamVRGrabData__ToArray__);
  a1[35] = v32;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 35, v32);
  v14 = ((__int64 (__fastcall *)(_QWORD *, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
  if ( v14 == 0 )
    goto LABEL_47;
  v33 = *(_DWORD *)(v14 + 24);
  v34 = v14;
  if ( v33 < 1 )
  {
LABEL_46:
    GrahamVR_GrahamVRGrappler__AlignToBarrel(a1);
    return GrahamVR_GrahamVRGrappler__BuildRope(a1);
  }
  v35 = 0;
  while ( v35 < v33 )
  {
    v36 = v34 + 8LL * (int)v35;
    v37 = *(_QWORD *)(v36 + 32);
    if ( v37 == 0 )
      goto LABEL_47;
    v38 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v36 + 32), 0);
    v39 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
            v38,
            StringLiteral_Cylinder_001,
            0);
    v14 = (__int64)(a1 + 36);
    if ( (v39 & 1) != 0
      || (v40 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v37, 0),
          v41 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(
                  v40,
                  StringLiteral_Circle,
                  0),
          v14 = (__int64)(a1 + 38),
          (v41 & 1) != 0)
      || (v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v37, 0),
          v43 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v42,
                  StringLiteral_ShootPoint,
                  0),
          v14 = (__int64)(a1 + 37),
          (v43 & 1) != 0) )
    {
      *(_QWORD *)v14 = v37;
      v14 = ((__int64 (*)(void))unk_2D838E4)();
    }
    v33 = *(_DWORD *)(v34 + 24);
    if ( (int)++v35 >= v33 )
      goto LABEL_46;
  }
LABEL_48:
  v45 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v14);
  return GrahamVR_GrahamVRGrappler__AlignToBarrel(v45);
}


// ===== GrahamVR.GrahamVRGrappler :: public void AlignToBarrel()
// RVA 0x3092188-0x3092CB8
__int64 __fastcall GrahamVR_GrahamVRGrappler__AlignToBarrel(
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
        __int64 a22,
        __int64 a23,
        unsigned __int64 a24)
{
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x20
  __int64 v28; // x0
  int v29; // w8
  __int64 v30; // x20
  unsigned int v31; // w24
  __int64 v32; // x8
  __int64 v33; // x21
  __int64 v34; // x0
  int v35; // w8
  __int64 v36; // x21
  unsigned int v37; // w25
  __int64 v38; // x8
  __int64 v39; // x20
  __int64 v40; // x0
  __int64 v41; // x21
  char v42; // w0
  __int64 v43; // x21
  __int64 v44; // x8
  __int64 v45; // x21
  char v46; // w0
  __int64 v47; // x8
  __int64 *v48; // x8
  __int64 v49; // x0
  float v50; // s9
  float v51; // s1
  float v52; // s8
  float v53; // s2
  float v54; // s10
  __int64 v55; // x22
  __int64 v56; // x0
  float v57; // s13
  float v58; // s1
  float v59; // s11
  float v60; // s2
  float v61; // s12
  __int64 v62; // x22
  __int64 v63; // x22
  __int64 v64; // x0
  __int64 v65; // x0
  __int64 v66; // x10
  float v67; // s9
  float v68; // s8
  float v69; // s11
  unsigned int v70; // s10
  float v71; // s13
  float v72; // s12
  float v73; // s1
  float *v74; // x10
  float *v75; // x8
  float *v76; // x9
  float *v77; // x10
  float *v78; // x10
  float *v79; // x10
  float v80; // s11
  float v81; // s14
  float v82; // s15
  __int64 v83; // x0
  float v84; // s10
  float v85; // s11
  float v86; // s1
  float v87; // s14
  float v88; // s2
  float v89; // s15
  float v90; // s0
  float v91; // s14
  float v92; // s8
  float *v93; // x8
  float v94; // s11
  __int64 v95; // x0
  float v96; // s10
  float v97; // s1
  float v98; // s12
  float v99; // s2
  float v100; // s13
  float v101; // s0
  float v102; // s1
  float v103; // s2
  float v104; // s0
  __int64 v105; // x0
  float v106; // s15
  float v107; // s12
  float v108; // s1
  float v109; // s13
  float v110; // s2
  float v111; // s14
  float v112; // s0
  __int64 v113; // x0
  long double v114; // q3
  long double v115; // q4
  long double v116; // q5
  float v117; // s14
  float v118; // s1
  float v119; // s15
  float v120; // s2
  float v121; // s11
  float v122; // s12
  float v123; // s0
  __int64 v124; // x0
  float v125; // s1
  float v126; // s2
  float v127; // s0
  float v128; // s0
  _DWORD *v129; // x8
  float v130; // s8
  float v131; // s1
  float v132; // s9
  float v133; // s2
  float v134; // s10
  float v135; // s3
  float v136; // s14
  __int64 v137; // x20
  __int64 v138; // x0
  __int64 v139; // x20
  __int64 result; // x0
  __int64 v141; // x8
  __int64 v142; // x20
  __int64 v143; // x8
  __int64 v144; // x0
  __int64 v145; // x8
  __int64 v146; // x20
  __int64 v147; // x8
  __int64 v148; // x0
  __int64 v149; // x0
  float v150; // [xsp+0h] [xbp+0h]
  float v151; // [xsp+4h] [xbp+4h]
  float v152; // [xsp+8h] [xbp+8h]
  float v153; // [xsp+Ch] [xbp+Ch]
  float v154; // [xsp+10h] [xbp+10h]
  float v155; // [xsp+14h] [xbp+14h]

  if ( (unk_6E3507B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_LineRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SkinnedMeshRenderer_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_ShootPoint);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_GlassTube);
    unk_6E3507B = 1;
  }
  v25 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v25, 0, 0) & 1) != 0 )
  {
    v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            a1,
            M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    *(_QWORD *)(a1 + 272) = v26;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 272, v26);
  }
  v27 = *(_QWORD *)(a1 + 296);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0) & 1) != 0 )
  {
    v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
            a1,
            1,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Transform____0);
    if ( v28 == 0 )
      goto LABEL_152;
    v29 = *(_DWORD *)(v28 + 24);
    v30 = v28;
    if ( v29 >= 1 )
    {
      v31 = 0;
      while ( v31 < v29 )
      {
        v32 = v30 + 8LL * (int)v31;
        v33 = *(_QWORD *)(v32 + 32);
        if ( v33 == 0 )
          goto LABEL_152;
        v34 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v32 + 32), 0);
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                v34,
                StringLiteral_ShootPoint,
                0);
        if ( (v28 & 1) != 0 )
        {
          *(_QWORD *)(a1 + 296) = v33;
          v28 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 296, v33);
        }
        v29 = *(_DWORD *)(v30 + 24);
        if ( (int)++v31 >= v29 )
          goto LABEL_18;
      }
      goto LABEL_153;
    }
  }
LABEL_18:
  v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
          a1,
          1,
          M_Method_UnityEngine_Component_GetComponentsInChildren_Renderer____0);
  if ( v28 == 0 )
    goto LABEL_152;
  v35 = *(_DWORD *)(v28 + 24);
  v36 = v28;
  if ( v35 >= 1 )
  {
    v37 = 0;
    while ( v37 < v35 )
    {
      v38 = v36 + 8LL * (int)v37;
      v39 = *(_QWORD *)(v38 + 32);
      if ( v39 == 0 )
        goto LABEL_152;
      v40 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Object__get_name)(*(_QWORD *)(v38 + 32), 0);
      if ( v40 == 0 )
        goto LABEL_152;
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v40, StringLiteral_GlassTube, 0);
      if ( (v28 & 1) != 0 && *(_QWORD *)v39 != M_UnityEngine_LineRenderer_TypeInfo )
        goto LABEL_28;
      v35 = *(_DWORD *)(v36 + 24);
      if ( (int)++v37 >= v35 )
        goto LABEL_27;
    }
    goto LABEL_153;
  }
LABEL_27:
  v39 = 0;
LABEL_28:
  v41 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v42 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v41, 0, 0);
  v43 = 0;
  if ( (v42 & 1) != 0 )
  {
    v44 = *(_QWORD *)(a1 + 272);
    if ( v44 == 0 )
      goto LABEL_152;
    v45 = *(_QWORD *)(v44 + 48);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v46 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v45, 0, 0);
    v47 = *(_QWORD *)(a1 + 272);
    if ( (v46 & 1) != 0 )
    {
      if ( v47 == 0 )
        goto LABEL_152;
      v48 = (__int64 *)(v47 + 48);
    }
    else
    {
      if ( v47 == 0 )
        goto LABEL_152;
      v48 = (__int64 *)(v47 + 40);
    }
    v43 = *v48;
  }
  v49 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v49 == 0 )
    goto LABEL_152;
  v50 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v49, 0);
  v52 = v51;
  v54 = v53;
  v55 = *(_QWORD *)(a1 + 296);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v55, 0, 0) & 1) != 0 )
  {
    v56 = *(_QWORD *)(a1 + 296);
    if ( v56 == 0 )
      goto LABEL_152;
  }
  else
  {
    v56 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v56 == 0 )
      goto LABEL_152;
  }
  v57 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v56, 0);
  v59 = v58;
  v61 = v60;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v62 = 0;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v39, 0, 0) & 1) != 0 )
  {
    if ( v39 == 0 )
      goto LABEL_152;
    v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
            v39,
            M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v63, 0, 0) & 1) != 0 )
    {
      v64 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
              v39,
              M_Method_UnityEngine_Component_GetComponent_MeshFilter___);
      if ( v64 == 0 )
        goto LABEL_152;
      v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MeshFilter__get_sharedMesh)(v64, 0);
      goto LABEL_56;
    }
    v66 = *(unsigned __int8 *)(M_UnityEngine_SkinnedMeshRenderer_TypeInfo + 304LL);
    if ( *(unsigned __int8 *)(*(_QWORD *)v39 + 304LL) >= (unsigned int)v66
      && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v39 + 200LL) + 8 * v66 - 8) == M_UnityEngine_SkinnedMeshRenderer_TypeInfo )
    {
      v65 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v39, 0);
LABEL_56:
      v62 = v65;
      goto LABEL_60;
    }
    v62 = 0;
  }
LABEL_60:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v62, 0, 0) & 1) != 0 )
  {
    if ( v62 == 0 )
      goto LABEL_152;
    ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Mesh__get_bounds)(&a12, v62, 0);
    v67 = *((float *)&a13 + 1);
    v68 = *((float *)&a14 + 1);
    LODWORD(v69) = a14;
    v71 = *((float *)&a12 + 1);
    v70 = a13;
    v72 = *(float *)&a12;
    v73 = *((float *)&a14 + 1) + *((float *)&a14 + 1);
    if ( (float)(v67 + v67) < (float)(v69 + v69) || (float)(*((float *)&a13 + 1) + *((float *)&a13 + 1)) < v73 )
    {
      if ( (float)(*(float *)&a14 + *(float *)&a14) >= v73 )
      {
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v79 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v75 = v79 + 6;
        v76 = v79 + 7;
        v77 = v79 + 8;
      }
      else
      {
        if ( unk_6E343E5 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E343E5 = 1;
        }
        v78 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v75 = v78 + 18;
        v76 = v78 + 19;
        v77 = v78 + 20;
      }
    }
    else
    {
      if ( unk_6E343DE == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        unk_6E343DE = 1;
      }
      v74 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v75 = v74 + 15;
      v76 = v74 + 16;
      v77 = v74 + 17;
    }
    if ( v39 == 0 )
      goto LABEL_152;
    a24 = __PAIR64__(v70, LODWORD(v69));
    v80 = *v77;
    v81 = *v76;
    v82 = *v75;
    v83 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
    if ( v83 == 0 )
      goto LABEL_152;
    v84 = v82;
    v152 = v81;
    v153 = v80;
    v85 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformDirection)(
            v83,
            0,
            v82,
            v81,
            v80);
    v87 = v86;
    v89 = v88;
    if ( byte_6E3446D[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E3446D[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v154 = v67;
    v155 = v68;
    v90 = sqrtf((float)(v89 * v89) + (float)((float)(v85 * v85) + (float)(v87 * v87)));
    if ( v90 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v93 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v50 = *v93;
      v91 = v93[1];
      v92 = v93[2];
    }
    else
    {
      v50 = v85 / v90;
      v91 = v87 / v90;
      v92 = v89 / v90;
    }
    v94 = v84;
    v95 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
    if ( v95 == 0 )
      goto LABEL_152;
    v96 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
            v95,
            0,
            v72,
            v71,
            *((float *)&a24 + 1));
    v98 = v97;
    v100 = v99;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v43, 0, 0) & 1) != 0 )
    {
      if ( v43 == 0 )
        goto LABEL_152;
    }
    else
    {
      v43 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v43 == 0 )
        goto LABEL_152;
    }
    v101 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v43, 0);
    *((float *)&a24 + 1) = v96;
    v150 = v100;
    v151 = v98;
    v104 = (float)(v92 * (float)(v100 - v103))
         + (float)((float)(v50 * (float)(v96 - v101)) + (float)(v91 * (float)(v98 - v102)));
    if ( v104 >= 0.0 )
      v54 = v92;
    else
      v54 = -v92;
    if ( v104 >= 0.0 )
      v52 = v91;
    else
      v52 = -v91;
    if ( v104 < 0.0 )
      v50 = -v50;
    v105 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v39, 0);
    if ( v105 == 0 )
      goto LABEL_152;
    v106 = (float)(*(float *)&a24 * v152) + (float)(v154 * v94);
    v107 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_lossyScale)(v105, 0);
    v109 = v108;
    v111 = v110;
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v112 = (float)((float)((float)(v155 * v153) + v106)
                 * sqrtf((float)(v111 * v111) + (float)((float)(v107 * v107) + (float)(v109 * v109))))
         / 1.7321;
    v57 = *((float *)&a24 + 1) + (float)(v50 * v112);
    v59 = v151 + (float)(v52 * v112);
    v61 = v150 + (float)(v54 * v112);
  }
  a24 = __PAIR64__(LODWORD(v59), LODWORD(v61));
  v113 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v113 == 0 )
    goto LABEL_152;
  v117 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v113, 0);
  v119 = v118;
  v121 = v120;
  if ( byte_6E346A5[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E346A5[1] = 1;
  }
  v122 = (float)(v54 * v54) + (float)((float)(v52 * v52) + (float)(v50 * v50));
  if ( v122 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
  {
    v123 = (float)(v54 * v121) + (float)((float)(v50 * v117) + (float)(v52 * v119));
    v117 = v117 - (float)((float)(v50 * v123) / v122);
    v119 = v119 - (float)((float)(v52 * v123) / v122);
    v121 = v121 - (float)((float)(v54 * v123) / v122);
  }
  if ( (float)((float)((float)(v117 * v117) + (float)(v119 * v119)) + (float)(v121 * v121)) < 0.0001 )
  {
    v124 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v124 == 0 )
      goto LABEL_152;
    v117 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v124, 0);
    v119 = v125;
    v121 = v126;
    if ( byte_6E346A5[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[1] = 1;
    }
    if ( v122 >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
    {
      v127 = (float)(v54 * v121) + (float)((float)(v50 * v117) + (float)(v52 * v119));
      v117 = v117 - (float)((float)(v50 * v127) / v122);
      v119 = v119 - (float)((float)(v52 * v127) / v122);
      v121 = v121 - (float)((float)(v54 * v127) / v122);
    }
  }
  if ( byte_6E3446D[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E3446D[0] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v128 = sqrtf((float)(v121 * v121) + (float)((float)(v119 * v119) + (float)(v117 * v117)));
  if ( v128 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v129 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    LODWORD(v114) = *v129;
    LODWORD(v115) = v129[1];
    LODWORD(v116) = v129[2];
  }
  else
  {
    *(float *)&v114 = v117 / v128;
    *(float *)&v115 = v119 / v128;
    *(float *)&v116 = v121 / v128;
  }
  v130 = ((float (__fastcall *)(_QWORD, float, float, float, long double, long double, long double))UnityEngine_Quaternion__LookRotation)(
           0,
           v50,
           v52,
           v54,
           v114,
           v115,
           v116);
  v132 = v131;
  v134 = v133;
  v136 = v135;
  v137 = *(_QWORD *)(a1 + 296);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v137, 0, 0) & 1) != 0 )
  {
    v138 = *(_QWORD *)(a1 + 296);
    if ( v138 == 0 )
      goto LABEL_152;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v138,
      0,
      v57,
      *((float *)&a24 + 1),
      *(float *)&a24,
      v130,
      v132,
      v134,
      v136);
  }
  v139 = *(_QWORD *)(a1 + 272);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v139, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  v141 = *(_QWORD *)(a1 + 272);
  if ( v141 == 0 )
    goto LABEL_152;
  v142 = *(_QWORD *)(v141 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v142, 0, 0) & 1) != 0 )
  {
    v143 = *(_QWORD *)(a1 + 272);
    if ( v143 == 0 )
      goto LABEL_152;
    v144 = *(_QWORD *)(v143 + 48);
    if ( v144 == 0 )
      goto LABEL_152;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
      v144,
      0,
      v130,
      v132,
      v134,
      v136);
  }
  v145 = *(_QWORD *)(a1 + 272);
  if ( v145 == 0 )
  {
LABEL_152:
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_153:
    v149 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
    return GrahamVR_GrahamVRGrappler__BuildRope(v149);
  }
  v146 = *(_QWORD *)(v145 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v146, 0, 0);
  if ( (result & 1) != 0 )
  {
    v147 = *(_QWORD *)(a1 + 272);
    if ( v147 == 0 )
      goto LABEL_152;
    v148 = *(_QWORD *)(v147 + 40);
    if ( v148 == 0 )
      goto LABEL_152;
    return ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
             v148,
             0,
             v130,
             v132,
             v134,
             v136);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void BuildRope()
// RVA 0x3092CB8-0x3093170
__int64 __fastcall GrahamVR_GrahamVRGrappler__BuildRope(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x21
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x0
  __int64 v9; // x21
  __int64 v10; // x21
  __int64 v11; // x22
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E35084 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_LineRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Grapple_Hook);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Grapple_Rope);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blob);
    unk_6E35084 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v2,
         StringLiteral_Grapple_Rope,
         0);
  if ( v2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v2, 0);
    v3 = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v4, v3, 0, 0);
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
             v2,
             M_Method_UnityEngine_GameObject_AddComponent_LineRenderer___);
      a1[39] = v5;
      ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 39, v5);
      v3 = a1[39];
      if ( v3 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_positionCount)(v3, 20, 0);
        v3 = a1[39];
        if ( v3 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_useWorldSpace)(v3, 1, 0);
          v3 = a1[39];
          if ( v3 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_LineRenderer__set_widthMultiplier)(v3, 0, 0.018);
            v3 = a1[39];
            if ( v3 != 0 )
            {
              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_numCapVertices)(v3, 2, 0);
              v3 = a1[39];
              if ( v3 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v3, 0, 0);
                v3 = a1[39];
                if ( v3 != 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v3, 0, 0);
                  v3 = a1[39];
                  if ( v3 != 0 )
                  {
                    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                           v3,
                           a1[9],
                           0);
                    v6 = a1[39];
                    if ( v6 != 0 )
                    {
                      ((void (__fastcall *)(_QWORD, _QWORD, float, float, float, float))UnityEngine_LineRenderer__set_endColor)(
                        a1[39],
                        0,
                        0.22,
                        0.17,
                        0.12,
                        1.0);
                      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_LineRenderer__set_startColor)(
                        v6,
                        0,
                        0.22,
                        0.17,
                        0.12,
                        1.0);
                      v3 = a1[39];
                      if ( v3 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v3, 0, 0);
                        v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
                        v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
                               v7,
                               StringLiteral_Grapple_Hook,
                               0);
                        if ( v7 != 0 )
                        {
                          v8 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v7, 0);
                          a1[40] = v8;
                          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 40, v8);
                          v9 = a1[40];
                          v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v2, 0);
                          if ( v9 != 0 )
                          {
                            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                              v9,
                              v3,
                              0,
                              0);
                            v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__CreatePrimitive)(0, 0);
                            if ( v3 != 0 )
                            {
                              v10 = v3;
                              v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                                      v3,
                                      M_Method_UnityEngine_GameObject_GetComponent_Collider___);
                              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v11, 0);
                              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(
                                v10,
                                StringLiteral_Blob,
                                0);
                              v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                     v10,
                                     0);
                              if ( v3 != 0 )
                              {
                                ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                                  v3,
                                  a1[40],
                                  0,
                                  0);
                                v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(
                                       v10,
                                       0);
                                if ( v3 != 0 )
                                {
                                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                                    v3,
                                    0,
                                    0.09,
                                    0.09,
                                    0.05);
                                  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                                         v10,
                                         M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
                                  if ( v3 != 0 )
                                  {
                                    v12 = v3;
                                    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                                      v3,
                                      a1[9],
                                      0);
                                    v13 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
                                    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(
                                           v13,
                                           0);
                                    if ( v13 != 0 )
                                    {
                                      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                                        v13,
                                        StringLiteral__Color,
                                        0,
                                        0.75,
                                        0.12,
                                        0.12,
                                        1.0);
                                      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                                        v12,
                                        v13,
                                        0);
                                      v3 = a1[40];
                                      if ( v3 != 0 )
                                      {
                                        v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                               v3,
                                               0);
                                        if ( v3 != 0 )
                                        {
                                          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(
                                            v3,
                                            0,
                                            0);
                                          v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                                                  v2,
                                                  M_Method_UnityEngine_GameObject_AddComponent_AudioSource___);
                                          a1[41] = v14;
                                          ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 41, v14);
                                          v3 = a1[41];
                                          if ( v3 != 0 )
                                          {
                                            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_AudioSource__set_clip)(
                                              v3,
                                              a1[14],
                                              0);
                                            v3 = a1[41];
                                            if ( v3 != 0 )
                                            {
                                              ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_loop)(
                                                v3,
                                                1,
                                                0);
                                              v3 = a1[41];
                                              if ( v3 != 0 )
                                              {
                                                ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_spatialBlend)(
                                                  v3,
                                                  0,
                                                  1.0);
                                                v3 = a1[41];
                                                if ( v3 != 0 )
                                                {
                                                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_minDistance)(
                                                    v3,
                                                    0,
                                                    1.0);
                                                  v3 = a1[41];
                                                  if ( v3 != 0 )
                                                  {
                                                    ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_maxDistance)(
                                                      v3,
                                                      0,
                                                      20.0);
                                                    v3 = a1[41];
                                                    if ( v3 != 0 )
                                                    {
                                                      ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(
                                                        v3,
                                                        0,
                                                        0.45);
                                                      v3 = a1[41];
                                                      if ( v3 != 0 )
                                                        JUMPOUT(0x6297B64);
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v15 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_GrahamVRGrappler__get_MuzzlePoint(v15);
}


// ===== GrahamVR.GrahamVRGrappler :: private Vector3 get_MuzzlePoint()
// RVA 0x3093170-0x3093230
__int64 __fastcall GrahamVR_GrahamVRGrappler__get_MuzzlePoint(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 v4; // x0

  if ( (unk_6E3507C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3507C = 1;
  }
  v2 = *(_QWORD *)(a1 + 296);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 296) != 0 )
      goto UnityEngine_Transform$$get_position;
LABEL_14:
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGrappler__Centre(v4);
  }
  v3 = *(_QWORD *)(a1 + 288);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) == 0 )
  {
    if ( ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0) != 0 )
UnityEngine_Transform$$get_position:
      JUMPOUT(0x6301240);
    goto LABEL_14;
  }
  v4 = *(_QWORD *)(a1 + 288);
  return GrahamVR_GrahamVRGrappler__Centre(v4);
}


// ===== GrahamVR.GrahamVRGrappler :: private static Vector3 Centre(Transform t)
// RVA 0x3093230-0x30932F8
_QWORD *__fastcall GrahamVR_GrahamVRGrappler__Centre(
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
  __int64 v11; // x20
  __int64 v13; // x0

  if ( (unk_6E35095 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35095 = 1;
  }
  if ( a1 == 0 )
  {
LABEL_11:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return (_QWORD *)GrahamVR_GrahamVRGrappler__get_MuzzleDirection(v13);
  }
  v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_Renderer___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) != 0 )
  {
    if ( v11 != 0 )
      return ((_QWORD *(__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(
               &a10,
               v11,
               0);
    goto LABEL_11;
  }
  return (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
}


// ===== GrahamVR.GrahamVRGrappler :: private Vector3 get_MuzzleDirection()
// RVA 0x30932F8-0x30934C8
__int64 __fastcall GrahamVR_GrahamVRGrappler__get_MuzzleDirection(__int64 *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 result; // x0
  __int64 v5; // x20
  __int64 v6; // x20
  __int64 v7; // x1
  __int64 v8; // x2
  __int64 v9; // x3
  __int64 v10; // x4
  __int64 v11; // x5
  __int64 v12; // x6
  __int64 v13; // x7
  float v14; // s0
  float v15; // s8
  float v16; // s1
  float v17; // s9
  float v18; // s2
  float v19; // s10
  __int64 v20; // x1
  __int64 v21; // x2
  __int64 v22; // x3
  __int64 v23; // x4
  __int64 v24; // x5
  __int64 v25; // x6
  __int64 v26; // x7
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s11

  if ( (unk_6E3507D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3507D = 1;
  }
  v2 = a1[37];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = a1[37];
    if ( v3 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v3, 0);
    goto LABEL_22;
  }
  v5 = a1[36];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) != 0 )
  {
    v6 = a1[38];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
    {
      GrahamVR_GrahamVRGrappler__Centre(a1[36], v7, v8, v9, v10, v11, v12, v13);
      v15 = v14;
      v17 = v16;
      v19 = v18;
      GrahamVR_GrahamVRGrappler__Centre(a1[38], v20, v21, v22, v23, v24, v25, v26);
      v30 = (float)((float)(v19 - v29) * (float)(v19 - v29))
          + (float)((float)((float)(v15 - v27) * (float)(v15 - v27)) + (float)((float)(v17 - v28) * (float)(v17 - v28)));
      if ( v30 > 0.0001 )
      {
        if ( byte_6E3446D[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E3446D[0] = 1;
        }
        result = M_System_Math_TypeInfo;
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          result = ((__int64 (*)(void))unk_2D83AB4)();
        if ( sqrtf(v30) <= 0.00001 )
          goto LABEL_23;
        return result;
      }
    }
  }
  v3 = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v3 != 0 )
    return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v3, 0);
LABEL_22:
  result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_23:
  if ( byte_6E343DF[0] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private bool Aim(out RaycastHit best)
// RVA 0x30934C8-0x3093780
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGrappler__Aim(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        int a12)
{
  float v14; // s0
  float v15; // s8
  float v16; // s1
  float v17; // s9
  float v18; // s2
  float v19; // s10
  float v20; // s0
  float v21; // s11
  float v22; // s1
  float v23; // s12
  float v24; // s2
  float v25; // s14
  float v26; // s13
  __int64 v27; // x21
  __int64 v28; // x0
  __int64 v29; // x8
  float v30; // s8
  __int64 v31; // x22
  char v32; // w27
  unsigned __int64 v33; // x24
  __int64 v34; // x28
  __int128 v35; // q0
  __int128 v36; // q1
  __int64 v37; // x9
  __int64 v38; // x23
  __int64 v39; // x23
  __int128 v40; // q1
  __int128 v41; // q2
  __int64 v43; // x0

  if ( (unk_6E3507E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3507E = 1;
  }
  *(__int128 *)((char *)&a10 + 12) = 0u;
  a9 = 0u;
  a10 = 0u;
  *a2 = 0u;
  a2[1] = 0u;
  *(_OWORD *)((char *)a2 + 28) = 0u;
  GrahamVR_GrahamVRGrappler__get_MuzzlePoint(a1);
  v15 = v14;
  v17 = v16;
  v19 = v18;
  GrahamVR_GrahamVRGrappler__get_MuzzleDirection((__int64 *)a1);
  v21 = v20;
  v23 = v22;
  v25 = v24;
  v26 = *(float *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v27 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastAll)(
          4294967291LL,
          1,
          0,
          v15,
          v17,
          v19,
          v21,
          v23,
          v25,
          v26);
  v28 = GrahamVR_GrahamVRGrappler__LocalRigRoot();
  if ( v27 == 0 )
  {
LABEL_28:
    v28 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v28);
LABEL_29:
    v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v28);
    return GrahamVR_GrahamVRGrappler__Update(v43);
  }
  v29 = *(_QWORD *)(v27 + 24);
  if ( (int)v29 >= 1 )
  {
    v30 = 3.4028e38;
    v31 = v28;
    v32 = 0;
    v33 = 0;
    v34 = v27 + 32;
    while ( v33 < (unsigned int)v29 )
    {
      v35 = *(_OWORD *)v34;
      v36 = *(_OWORD *)(v34 + 16);
      v37 = *(_QWORD *)(v34 + 32);
      a12 = *(_DWORD *)(v34 + 40);
      a11 = v37;
      a9 = v35;
      a10 = v36;
      v28 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a9, 0);
      if ( v28 == 0 )
        goto LABEL_28;
      v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v28, 0);
      v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v38 == 0 )
        goto LABEL_28;
      v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v38, v28, 0);
      if ( (v28 & 1) == 0 )
      {
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v31, 0, 0) & 1) == 0 )
          goto LABEL_18;
        v28 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a9, 0);
        if ( v28 == 0 )
          goto LABEL_28;
        v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v28, 0);
        if ( v28 == 0 )
          goto LABEL_28;
        v28 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Transform__IsChildOf)(v28, v31, 0);
        if ( (v28 & 1) == 0 )
        {
LABEL_18:
          v28 = ((__int64 (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_collider)(&a9, 0);
          if ( v28 == 0 )
            goto LABEL_28;
          v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                  v28,
                  M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          v28 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v39, 0, 0);
          if ( (v28 & 1) == 0
            && ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a9, 0) < v30 )
          {
            v30 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_distance)(&a9, 0);
            v40 = a10;
            v41 = *(__int128 *)((char *)&a10 + 12);
            v32 = 1;
            *a2 = a9;
            a2[1] = v40;
            *(_OWORD *)((char *)a2 + 28) = v41;
          }
        }
      }
      LODWORD(v29) = *(_DWORD *)(v27 + 24);
      ++v33;
      v34 += 44;
      if ( (__int64)v33 >= (int)v29 )
        return v32 & 1;
    }
    goto LABEL_29;
  }
  v32 = 0;
  return v32 & 1;
}


// ===== GrahamVR.GrahamVRGrappler :: private void Update()
// RVA 0x3093780-0x30939D0
__int64 __fastcall GrahamVR_GrahamVRGrappler__Update(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x21
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x8
  unsigned __int64 v11; // x23
  char v12; // w24
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v16; // x0

  if ( (unk_6E3507F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3507F = 1;
  }
  v2 = GrahamVR_GrahamVRGrappler__HeldBy(a1);
  *(_QWORD *)(a1 + 376) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 376, v2);
  v3 = *(_QWORD *)(a1 + 376);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0
    && *(_BYTE *)(a1 + 386) == 0 )
  {
    GrahamVR_GrahamVRGrappler__IgnoreMyBody(a1);
  }
  v4 = *(_QWORD *)(a1 + 376);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0
    && (GrahamVR_GrahamVRGrappler__get_Networked(a1) & 1) != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    if ( v5 == 0 )
      goto LABEL_45;
    if ( *(_BYTE *)(v5 + 104) != 0 )
      goto LABEL_16;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(a1, 0);
    if ( v5 == 0 )
    {
LABEL_45:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      return GrahamVR_GrahamVRGrappler__HeldBy(v16);
    }
    ((void (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonView__RequestOwnership)(v5, 0);
  }
LABEL_16:
  v6 = *(_QWORD *)(a1 + 264);
  if ( (GrahamVR_GrahamVRGrappler__get_InControl(a1) & 1) != 0 )
  {
    v5 = 0;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 376);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
  }
  if ( v6 == 0 )
    goto LABEL_45;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v6, v5 & 1, 0);
  if ( *(_BYTE *)(a1 + 385) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 376);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0);
  }
  else
  {
    v5 = 1;
  }
  v9 = *(_QWORD *)(a1 + 280);
  if ( v9 == 0 )
    goto LABEL_45;
  v10 = *(_QWORD *)(v9 + 24);
  if ( (int)v10 >= 1 )
  {
    v11 = 0;
    v12 = v5 & 1;
    while ( v11 < (unsigned int)v10 )
    {
      v13 = *(_QWORD *)(v9 + 32 + 8 * v11);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v5 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0);
      if ( (v5 & 1) != 0 )
      {
        if ( v13 == 0 )
          goto LABEL_45;
        *(_BYTE *)(v13 + 32) = v12;
      }
      LODWORD(v10) = *(_DWORD *)(v9 + 24);
      if ( (__int64)++v11 >= (int)v10 )
        goto LABEL_37;
    }
    v5 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_45;
  }
LABEL_37:
  v14 = *(_QWORD *)(a1 + 376);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
  {
    GrahamVR_GrahamVRGrappler__HandleTrigger(a1);
  }
  else if ( *(_BYTE *)(a1 + 384) != 0 )
  {
    *(_BYTE *)(a1 + 384) = 0;
    GrahamVR_GrahamVRGrappler__Release(a1);
  }
  GrahamVR_GrahamVRGrappler__TickRope(a1);
  return GrahamVR_GrahamVRGrappler__UpdateAim(a1);
}


// ===== GrahamVR.GrahamVRGrappler :: private GrahamVRGrabPhysics HeldBy()
// RVA 0x30939D0-0x3093CD8
__int64 __fastcall GrahamVR_GrahamVRGrappler__HeldBy(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  int v4; // w8
  __int64 v5; // x21
  __int64 v6; // x20
  int v7; // w8
  unsigned int v8; // w27
  __int64 v9; // x8
  __int64 v10; // x22
  __int64 v11; // x23
  __int64 v12; // x8
  __int64 v13; // x9
  __int64 v14; // x10
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x23
  __int64 v18; // x8
  unsigned __int64 v19; // x25
  __int64 v20; // x20
  __int64 v21; // x21
  __int64 v22; // x0
  __int64 v23; // x21
  __int64 v24; // x22
  __int64 v26; // x0

  if ( (unk_6E35091 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35091 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 368) )
  {
    v3 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v4 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
    *(float *)(a1 + 368) = v3 + 2.0;
    if ( v4 == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
           0,
           0,
           M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRGrabPhysics____0);
    v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_GrahamVRGrabPhysics__TypeInfo);
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object____ctor)(
           v6,
           M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics___ctor__);
    if ( v5 == 0 )
      goto LABEL_41;
    v7 = *(_DWORD *)(v5 + 24);
    if ( v7 >= 1 )
    {
      v8 = 0;
      while ( v8 < v7 )
      {
        v9 = v5 + 8LL * (int)v8;
        v10 = *(_QWORD *)(v9 + 32);
        if ( v10 == 0 )
          goto LABEL_41;
        v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
                *(_QWORD *)(v9 + 32),
                M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v11, 0, 0);
        if ( (v2 & 1) != 0 )
        {
          if ( v6 == 0 )
            goto LABEL_41;
          v12 = *(_QWORD *)(v6 + 16);
          v13 = M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__Add__;
          ++*(_DWORD *)(v6 + 28);
          if ( v12 == 0 )
            goto LABEL_41;
          v14 = *(int *)(v6 + 24);
          if ( (unsigned int)v14 >= *(_DWORD *)(v12 + 24) )
          {
            v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_List_object___AddWithResize)(
                   v6,
                   v10,
                   *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 32) + 192LL) + 112LL));
          }
          else
          {
            v15 = v12 + 8 * v14;
            *(_DWORD *)(v6 + 24) = v14 + 1;
            *(_QWORD *)(v15 + 32) = v10;
            v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v15 + 32, v10);
          }
        }
        v7 = *(_DWORD *)(v5 + 24);
        if ( (int)++v8 >= v7 )
          goto LABEL_20;
      }
      goto LABEL_42;
    }
LABEL_20:
    if ( v6 == 0 )
      goto LABEL_41;
    v16 = ((__int64 (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_object___ToArray)(
            v6,
            M_Method_System_Collections_Generic_List_GrahamVRGrabPhysics__ToArray__);
    *(_QWORD *)(a1 + 360) = v16;
    v2 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 360, v16);
  }
  v17 = *(_QWORD *)(a1 + 360);
  if ( v17 == 0 )
  {
LABEL_41:
    v2 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
LABEL_42:
    v26 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v2);
    return GrahamVR_GrahamVRGrappler__HandleTrigger(v26);
  }
  v18 = *(_QWORD *)(v17 + 24);
  if ( (int)v18 >= 1 )
  {
    v19 = 0;
    while ( v19 < (unsigned int)v18 )
    {
      v20 = *(_QWORD *)(v17 + 32 + 8 * v19);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
      if ( (v2 & 1) != 0 )
      {
        if ( v20 == 0 )
          goto LABEL_41;
        if ( *(_BYTE *)(v20 + 120) != 0 )
        {
          v21 = *(_QWORD *)(v20 + 112);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v21, 0, 0);
          if ( (v2 & 1) != 0 )
          {
            v2 = *(_QWORD *)(v20 + 112);
            if ( v2 == 0 )
              goto LABEL_41;
            v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Joint__get_connectedBody)(v2, 0);
            v23 = *(_QWORD *)(a1 + 264);
            v24 = v22;
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            v2 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v24, v23, 0);
            if ( (v2 & 1) != 0 )
              return v20;
          }
        }
      }
      LODWORD(v18) = *(_DWORD *)(v17 + 24);
      if ( (__int64)++v19 >= (int)v18 )
        return 0;
    }
    goto LABEL_42;
  }
  return 0;
}


// ===== GrahamVR.GrahamVRGrappler :: private void HandleTrigger()
// RVA 0x3093CD8-0x3093D98
void __fastcall GrahamVR_GrahamVRGrappler__HandleTrigger(__int64 a1)
{
  __int64 v2; // x8
  unsigned int v3; // w20
  long double v4; // q0
  __int64 v5; // x0

  if ( (unk_6E35080 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRPCInput_TypeInfo);
    unk_6E35080 = 1;
  }
  v2 = *(_QWORD *)(a1 + 376);
  if ( v2 == 0 )
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_14;
  }
  if ( *(_DWORD *)(v2 + 60) != 0 )
    v3 = 5;
  else
    v3 = 4;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRPCInput_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_GrahamVR_GrahamVRPCInput_TypeInfo);
  v4 = GrahamVR_GrahamVRPCInput__Trigger(v3);
  if ( *(float *)&v4 <= 0.6 )
  {
    if ( *(_BYTE *)(a1 + 384) == 0 )
      return;
    v5 = a1;
    *(_BYTE *)(a1 + 384) = 0;
LABEL_14:
    GrahamVR_GrahamVRGrappler__Release(v5);
    return;
  }
  if ( *(_BYTE *)(a1 + 384) == 0 )
  {
    *(_BYTE *)(a1 + 384) = 1;
    GrahamVR_GrahamVRGrappler__Fire(a1);
  }
}


// ===== GrahamVR.GrahamVRGrappler :: private void Release()
// RVA 0x3093D98-0x3093E9C
__int64 __fastcall GrahamVR_GrahamVRGrappler__Release(__int64 result)
{
  __int64 v1; // x19
  int v2; // w8
  __int64 v3; // x19
  __int64 v4; // x20
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0

  v1 = result;
  if ( (unk_6E35082 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Empty_object___);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_RPC_Release);
    unk_6E35082 = 1;
  }
  v2 = *(_DWORD *)(v1 + 204);
  if ( v2 != 0 && v2 != 3 )
  {
    GrahamVR_GrahamVRGrappler__StopRope(v1);
    result = GrahamVR_GrahamVRGrappler__get_Networked(v1);
    if ( (result & 1) != 0 )
    {
      v3 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v1, 0);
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
      return GrahamVR_GrahamVRGrappler__TickRope(v8);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void TickRope()
// RVA 0x3093E9C-0x3094254
__int64 __fastcall GrahamVR_GrahamVRGrappler__TickRope(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        float a18)
{
  __int64 v10; // x19
  int v11; // w8
  float v12; // s0
  float v13; // s8
  float v14; // s1
  float v15; // s9
  float v16; // s2
  float v17; // s10
  float v18; // s11
  float v19; // s13
  float v20; // s12
  int v21; // w8
  float v22; // s0
  float v23; // s11
  float v24; // s12
  float v25; // s1
  float v26; // s0
  int v27; // w8
  long double v28; // q0
  float v29; // s1
  float v30; // s4
  long double v31; // q3
  long double v32; // q4
  long double v33; // q5
  float v34; // s11
  float v35; // s13
  float v36; // s12
  int v37; // s1
  int v38; // s2
  __int64 v39; // x0
  float v40; // s11
  float v41; // s4
  float v42; // s0
  float v43; // s2
  float v44; // s0
  float v45; // s11
  float v46; // s12
  float v47; // s0
  float v48; // s11
  float v49; // s4
  float v50; // s0
  float v51; // s2
  bool v52; // cc
  float v53; // s2
  float v54; // s0
  __int64 v55; // x0
  __int64 v56; // x0
  __int64 v57; // x20
  __int64 v58; // x0
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x0

  v10 = result;
  if ( (unk_6E35087 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35087 = 1;
  }
  v11 = *(_DWORD *)(v10 + 204);
  a18 = 0.0;
  a17 = 0;
  if ( v11 != 0 )
  {
    GrahamVR_GrahamVRGrappler__get_MuzzlePoint(v10);
    v13 = v12;
    v15 = v14;
    v17 = v16;
    v18 = *(float *)(v10 + 208);
    v19 = *(float *)(v10 + 212);
    v20 = *(float *)(v10 + 216);
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v21 = *(_DWORD *)(v10 + 204);
    v22 = sqrtf(
            (float)((float)(v17 - v20) * (float)(v17 - v20))
          + (float)((float)((float)(v13 - v18) * (float)(v13 - v18)) + (float)((float)(v15 - v19) * (float)(v15 - v19))));
    *(float *)(v10 + 240) = v22;
    if ( v21 != 3 )
    {
      if ( v21 == 2 )
      {
        v40 = *(float *)(v10 + 244);
        *(float *)(v10 + 236) = v22;
        v41 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 4.0;
        v42 = -v41;
        v43 = vabds_f32(0.0, v40);
        if ( (float)(0.0 - v40) >= 0.0 )
          v42 = v41;
        v44 = v40 + v42;
        if ( v43 <= v41 )
          v44 = 0.0;
        *(float *)(v10 + 244) = v44;
        return GrahamVR_GrahamVRGrappler__Draw(v10, v13, v15, v17);
      }
      if ( v21 != 1 )
        return GrahamVR_GrahamVRGrappler__Draw(v10, v13, v15, v17);
      v23 = *(float *)(v10 + 236);
      v24 = *(float *)(v10 + 44);
      v25 = v23 + (float)(v24 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0));
      v26 = *(float *)(v10 + 240);
      *(float *)(v10 + 236) = v25;
      if ( v25 < v26 )
        return GrahamVR_GrahamVRGrappler__Draw(v10, v13, v15, v17);
      v27 = *(unsigned __int8 *)(v10 + 232);
      *(float *)(v10 + 236) = v26;
      if ( v27 == 0 )
      {
        GrahamVR_GrahamVRGrappler__Play(
          *(_QWORD *)(v10 + 104),
          *(float *)(v10 + 208),
          *(float *)(v10 + 212),
          *(float *)(v10 + 216),
          0.8);
        *(_DWORD *)(v10 + 204) = 3;
        return GrahamVR_GrahamVRGrappler__Draw(v10, v13, v15, v17);
      }
      *(_DWORD *)(v10 + 204) = 2;
      v28 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v30 = *(float *)(v10 + 208);
      v29 = *(float *)(v10 + 212);
      *(_DWORD *)(v10 + 248) = LODWORD(v28);
      GrahamVR_GrahamVRGrappler__Play(*(_QWORD *)(v10 + 96), v30, v29, *(float *)(v10 + 216), 1.0);
      LODWORD(v31) = *(_DWORD *)(v10 + 220);
      LODWORD(v32) = *(_DWORD *)(v10 + 224);
      LODWORD(v33) = *(_DWORD *)(v10 + 228);
      v35 = *(float *)(v10 + 212);
      v34 = *(float *)(v10 + 216);
      v36 = *(float *)(v10 + 208);
      if ( (float)((float)((float)(*(float *)&v31 * *(float *)&v31) + (float)(*(float *)&v32 * *(float *)&v32))
                 + (float)(*(float *)&v33 * *(float *)&v33)) <= 0.01 )
      {
        *(float *)&a17 = v13 - v36;
        *((float *)&a17 + 1) = v15 - v35;
        a18 = v17 - v34;
        LODWORD(v31) = ((float (__fastcall *)(__int64 *, _QWORD))unk_2EC4750)(&a17, 0);
        LODWORD(v32) = v37;
        LODWORD(v33) = v38;
      }
      GrahamVR_GrahamVRGrappler__HitFX(v10, v36, v35, v34, v31, v32, v33);
      v39 = *(_QWORD *)(v10 + 328);
      if ( v39 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v39, 0);
        GrahamVR_GrahamVRGrappler__Haptic(v10, 0.8, 0.12);
        return GrahamVR_GrahamVRGrappler__Draw(v10, v13, v15, v17);
      }
LABEL_41:
      v63 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGrappler__UpdateAim(v63);
    }
    v45 = *(float *)(v10 + 236);
    v46 = *(float *)(v10 + 44);
    v47 = v45 + (float)((float)(v46 * -0.8) * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0));
    v48 = *(float *)(v10 + 244);
    *(float *)(v10 + 236) = v47;
    v49 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) * 3.0;
    v50 = -v49;
    v51 = vabds_f32(1.0, v48);
    if ( (float)(1.0 - v48) >= 0.0 )
      v50 = v49;
    v52 = v51 > v49;
    v53 = *(float *)(v10 + 236);
    v54 = v48 + v50;
    if ( !v52 )
      v54 = 1.0;
    *(float *)(v10 + 244) = v54;
    if ( v53 > 0.0 )
      return GrahamVR_GrahamVRGrappler__Draw(v10, v13, v15, v17);
    v55 = *(_QWORD *)(v10 + 312);
    *(_DWORD *)(v10 + 204) = 0;
    if ( v55 == 0 )
      goto LABEL_41;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_enabled)(v55, 0, 0);
    v56 = *(_QWORD *)(v10 + 312);
    if ( v56 == 0 )
      goto LABEL_41;
    v57 = *(_QWORD *)(v10 + 320);
    v58 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v56, 0);
    if ( v57 == 0 )
      goto LABEL_41;
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(v57, v58, 0, 0);
    v59 = *(_QWORD *)(v10 + 320);
    if ( v59 == 0 )
      goto LABEL_41;
    v60 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v59, 0);
    if ( v60 == 0 )
      goto LABEL_41;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v60, 0, 0);
    v61 = *(_QWORD *)(v10 + 288);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v61, 0, 0);
    if ( (result & 1) != 0 )
    {
      v62 = *(_QWORD *)(v10 + 288);
      if ( v62 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v62, 0) != 0 )
        JUMPOUT(0x62F1A18);
      goto LABEL_41;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void UpdateAim()
// RVA 0x3094254-0x30947E4
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGrappler__UpdateAim(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25)
{
  __int64 v26; // x20
  int v27; // w8
  __int64 v28; // x20
  __int64 result; // x0
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x20
  __int64 v34; // x2
  __int64 v35; // x3
  __int64 v36; // x4
  __int64 v37; // x5
  __int64 v38; // x6
  __int64 v39; // x7
  char v40; // w20
  float v41; // s0
  float v42; // s8
  float v43; // s1
  float v44; // s12
  float v45; // s2
  float v46; // s11
  float v47; // s0
  float v48; // s1
  float v49; // s2
  float v50; // s14
  float v51; // s1
  float v52; // s13
  float v53; // s2
  float v54; // s10
  float v55; // s0
  float v56; // s2
  float v57; // s9
  float v58; // s1
  float v59; // s3
  float v60; // s0
  float v61; // s15
  float v62; // s13
  float v63; // s1
  float v64; // s0
  float v65; // s0
  float v66; // s1
  float v67; // s1
  float v68; // s14
  float v69; // s0
  float v70; // s12
  float v71; // s8
  __int64 v72; // x0
  __int64 v73; // x0
  __int64 v74; // x20
  int v75; // w21
  __int64 v76; // x22
  __int64 v77; // x0
  __int64 v78; // x20
  __int64 v79; // x20
  __int64 v85; // x8
  double v86; // d0
  __int64 v87; // x20
  __int64 v88; // x0
  __int64 v89; // x0
  __int64 v90; // x0
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  float v95; // [xsp+Ch] [xbp+Ch]
  float v96; // [xsp+10h] [xbp+10h]
  float v97; // [xsp+14h] [xbp+14h]
  float v98; // [xsp+18h] [xbp+18h]
  float v99; // [xsp+1Ch] [xbp+1Ch]
  float v100; // [xsp+20h] [xbp+20h]

  if ( (unk_6E35088 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MaterialPropertyBlock_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__Color);
    unk_6E35088 = 1;
  }
  v26 = *(_QWORD *)(a1 + 376);
  v27 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  *(__int128 *)((char *)&a13 + 12) = 0u;
  a12 = 0u;
  a13 = 0u;
  if ( v27 == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v26, 0, 0) & 1) != 0
    && *(_DWORD *)(a1 + 204) == 0 )
  {
    v33 = *(_QWORD *)(a1 + 344);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v33, 0, 0) & 1) != 0 )
      GrahamVR_GrahamVRGrappler__MakeAim(a1);
    v40 = GrahamVR_GrahamVRGrappler__Aim(a1, (__int64)&a12, v34, v35, v36, v37, v38, v39);
    GrahamVR_GrahamVRGrappler__get_MuzzlePoint(a1);
    v42 = v41;
    v44 = v43;
    v46 = v45;
    GrahamVR_GrahamVRGrappler__get_MuzzleDirection((__int64 *)a1);
    if ( (v40 & 1) != 0 )
    {
      v50 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a12, 0);
      v52 = v51;
      v54 = v53;
      v55 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a12, 0);
      v57 = v56;
      v98 = v58;
      v99 = v55;
    }
    else
    {
      v59 = *(float *)(a1 + 40);
      v57 = -v49;
      v50 = v42 + (float)(v47 * v59);
      v52 = v44 + (float)(v48 * v59);
      v54 = v46 + (float)(v49 * v59);
      v98 = -v48;
      v99 = -v47;
    }
    if ( byte_6E343DF[1] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[1] = 1;
    }
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v60 = v44 - v52;
    v61 = v52;
    v62 = v50;
    v63 = *(float *)(a1 + 40);
    v64 = (float)((float)(v46 - v54) * (float)(v46 - v54))
        + (float)((float)(v60 * v60) + (float)((float)(v42 - v50) * (float)(v42 - v50)));
    if ( v63 < 1.0 )
      v63 = 1.0;
    v65 = sqrtf(v64) / v63;
    if ( v65 <= 1.0 )
      v66 = v65;
    else
      v66 = 1.0;
    v67 = (float)(v66 * 0.29) + 0.06;
    if ( v65 >= 0.0 )
      v68 = v67;
    else
      v68 = 0.06;
    v69 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
    v70 = ((float (__fastcall *)(float))sinf)(v69 * 6.0);
    if ( (v40 & 1) != 0 )
    {
      v71 = 0.5;
      v97 = 1.0;
      v95 = 0.3;
      v96 = 0.95;
    }
    else
    {
      v71 = 0.3;
      v95 = 1.0;
      v96 = 0.6;
      v97 = 0.3;
    }
    v72 = *(_QWORD *)(a1 + 344);
    if ( v72 != 0 )
    {
      v73 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v72, 0);
      if ( v73 != 0 )
      {
        v74 = v73;
        v100 = (float)((float)(v70 * 0.08) + 1.0) * v68;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
          v73,
          0,
          v62 + (float)(v99 * 0.01),
          v61 + (float)(v98 * 0.01),
          v54 + (float)(v57 * 0.01));
        ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(0, v99, v98, v57);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v74, 0);
        v75 = 0;
        while ( 1 )
        {
          v76 = *(_QWORD *)(a1 + 344);
          ((void (__fastcall *)(char *, __int64 *, float))sincosf)(
            (char *)&a25 + 4,
            &a25,
            (float)((float)((float)v75 / 28.0) * 3.1416) + (float)((float)((float)v75 / 28.0) * 3.1416));
          ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__TransformPoint)(
            v74,
            0,
            v100 * *(float *)&a25,
            v100 * *((float *)&a25 + 1),
            v100 * 0.0);
          if ( v76 == 0 )
            break;
          ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_LineRenderer__SetPosition)(
            v76,
            (unsigned int)v75++,
            0);
          if ( v75 == 28 )
          {
            v77 = *(_QWORD *)(a1 + 344);
            if ( v77 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_LineRenderer__set_widthMultiplier)(
                v77,
                0,
                v100 * 0.12);
              v78 = *(_QWORD *)(a1 + 344);
              if ( v78 != 0 )
              {
                ((void (__fastcall *)(_QWORD, _QWORD, float, float, float, float))UnityEngine_LineRenderer__set_endColor)(
                  *(_QWORD *)(a1 + 344),
                  0,
                  v95,
                  v97,
                  v71,
                  v96);
                ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_LineRenderer__set_startColor)(
                  v78,
                  0,
                  v95,
                  v97,
                  v71,
                  v96);
                v79 = *(_QWORD *)(a1 + 352);
                if ( unk_6E34639 == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                  unk_6E34639 = 1;
                }
                if ( v79 != 0 )
                {
                  __asm { FMOV            V1.2S, #0.25 }
                  v85 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
                  v86 = vmul_f32(vmul_n_f32(*(float32x2_t *)(v85 + 12), v100), _D1).n64_f64[0];
                  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_localScale)(
                    v79,
                    0,
                    v86,
                    *((float *)&v86 + 1),
                    (float)(v100 * *(float *)(v85 + 20)) * 0.25);
                  v87 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_MaterialPropertyBlock_TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_MaterialPropertyBlock___ctor)(v87, 0);
                  if ( v87 != 0 )
                  {
                    ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_MaterialPropertyBlock__SetColor)(
                      v87,
                      StringLiteral__Color,
                      0,
                      v95,
                      v97,
                      v71,
                      v96);
                    v88 = *(_QWORD *)(a1 + 352);
                    if ( v88 != 0 )
                    {
                      v89 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                              v88,
                              M_Method_UnityEngine_Component_GetComponent_Renderer___);
                      if ( v89 != 0 )
                      {
                        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__SetPropertyBlock)(
                          v89,
                          v87,
                          0);
                        v90 = *(_QWORD *)(a1 + 344);
                        if ( v90 != 0 )
                        {
                          v91 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v90, 0);
                          if ( v91 != 0 )
                          {
                            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(
                                       v91,
                                       0);
                            if ( (result & 1) != 0 )
                              return result;
                            v92 = *(_QWORD *)(a1 + 344);
                            if ( v92 != 0 )
                            {
                              v93 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(
                                      v92,
                                      0);
                              if ( v93 != 0 )
                                return ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(
                                         v93,
                                         1,
                                         0);
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LABEL_58;
          }
        }
      }
    }
    goto LABEL_58;
  }
  v28 = *(_QWORD *)(a1 + 344);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0);
  if ( (result & 1) != 0 )
  {
    v30 = *(_QWORD *)(a1 + 344);
    if ( v30 == 0
      || (v31 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v30, 0)) == 0 )
    {
LABEL_58:
      v94 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGrappler__Fire(v94);
    }
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v31, 0);
    if ( (result & 1) != 0 )
    {
      v32 = *(_QWORD *)(a1 + 344);
      if ( v32 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v32, 0) != 0 )
        JUMPOUT(0x62F1A18);
      goto LABEL_58;
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void Fire()
// RVA 0x30947E4-0x3094AA0
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGrappler__Fire(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int64 a10,
        __int64 a11,
        unsigned __int64 a12,
        __int128 a13,
        __int128 a14)
{
  __int64 v14; // x20
  int v15; // w8
  unsigned int v16; // w19
  float v17; // s11
  float v18; // s1
  float v19; // s13
  float v20; // s2
  float v21; // s12
  float v22; // s8
  float v23; // s1
  float v24; // s10
  float v25; // s2
  float v26; // s9
  float v27; // s0
  float v28; // s8
  float v29; // s1
  float v30; // s9
  float v31; // s2
  float v32; // s10
  float v33; // s3
  float v34; // s0
  float v35; // s1
  float v36; // s2
  float v37; // s0
  float v38; // s1
  float v39; // s2
  __int64 v40; // x20
  __int64 v41; // x21
  __int64 v42; // x0
  __int64 v43; // x22
  __int64 v44; // x0
  __int64 v45; // x0
  __int64 v46; // x19
  __int64 v47; // x0
  __int64 v48; // x19
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x1
  float v52; // s0
  float v53; // s1
  float v54; // s2
  float v55; // s3
  float v56; // s4
  float v57; // s5

  v14 = result;
  if ( (unk_6E35081 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_object___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_RPC_Fire);
    unk_6E35081 = 1;
  }
  v15 = *(_DWORD *)(v14 + 204);
  *(__int128 *)((char *)&a14 + 12) = 0u;
  a13 = 0u;
  a14 = 0u;
  if ( v15 == 0 )
  {
    v16 = GrahamVR_GrahamVRGrappler__Aim(v14, (__int64)&a13, a3, a4, a5, a6, a7, a8) & 1;
    if ( v16 != 0 )
    {
      v17 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_point)(&a13, 0);
      v19 = v18;
      v21 = v20;
      v22 = ((float (__fastcall *)(__int128 *, _QWORD))UnityEngine_RaycastHit__get_normal)(&a13, 0);
      v24 = v23;
      v26 = v25;
    }
    else
    {
      GrahamVR_GrahamVRGrappler__get_MuzzlePoint(v14);
      v28 = v27;
      v30 = v29;
      v32 = v31;
      GrahamVR_GrahamVRGrappler__get_MuzzleDirection((__int64 *)v14);
      v33 = *(float *)(v14 + 40);
      v17 = v28 + (float)(v34 * v33);
      v19 = v30 + (float)(v35 * v33);
      v21 = v32 + (float)(v36 * v33);
      GrahamVR_GrahamVRGrappler__get_MuzzleDirection((__int64 *)v14);
      v22 = -v37;
      v24 = -v38;
      v26 = -v39;
    }
    GrahamVR_GrahamVRGrappler__StartRope(v14, v16, v17, v19, v21, v22, v24, v26);
    GrahamVR_GrahamVRGrappler__Haptic(v14, 0.6, 0.08);
    result = GrahamVR_GrahamVRGrappler__get_Networked(v14);
    if ( (result & 1) != 0 )
    {
      v40 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_MonoBehaviourPun__get_photonView)(v14, 0);
      v41 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_object___TypeInfo, 3);
      *((float *)&a11 + 1) = v17;
      a12 = __PAIR64__(LODWORD(v21), LODWORD(v19));
      v42 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a11 + 4);
      if ( v41 != 0 )
      {
        v43 = v42;
        if ( v42 != 0 )
        {
          v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v42, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
          if ( v44 == 0 )
            goto LABEL_23;
        }
        if ( *(_DWORD *)(v41 + 24) == 0 )
          goto LABEL_21;
        *(_QWORD *)(v41 + 32) = v43;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 32, v43);
        LOBYTE(a11) = v16;
        v45 = ((__int64 (__fastcall *)(_QWORD, __int64 *))unk_2D83ABC)(unk_6E4F630, &a11);
        v46 = v45;
        if ( v45 != 0 )
        {
          v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v45, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
          if ( v44 == 0 )
            goto LABEL_23;
        }
        if ( (*(_DWORD *)(v41 + 24) & 0xFFFFFFFE) == 0 )
          goto LABEL_21;
        *(_QWORD *)(v41 + 40) = v46;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 40, v46);
        *((float *)&a9 + 1) = v22;
        a10 = __PAIR64__(LODWORD(v26), LODWORD(v24));
        v47 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(M_UnityEngine_Vector3_TypeInfo, (char *)&a9 + 4);
        v48 = v47;
        if ( v47 != 0 )
        {
          v44 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v47, *(_QWORD *)(*(_QWORD *)v41 + 64LL));
          if ( v44 == 0 )
            goto LABEL_23;
        }
        if ( *(_DWORD *)(v41 + 24) > 2u )
        {
          *(_QWORD *)(v41 + 48) = v48;
          v42 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v41 + 48, v48);
          if ( v40 != 0 )
            return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, _QWORD))Photon_Pun_PhotonView__RPC)(
                     v40,
                     StringLiteral_RPC_Fire,
                     1,
                     v41,
                     0);
        }
        else
        {
LABEL_21:
          v42 = ((__int64 (*)(void))unk_2D83BE8)();
        }
      }
      v44 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v42);
LABEL_23:
      v49 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v44);
      v50 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v49, 0);
      return GrahamVR_GrahamVRGrappler__StartRope(v50, v51, v52, v53, v54, v55, v56, v57);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void StartRope(Vector3 p, bool hit, Vector3 n)
// RVA 0x3094AA0-0x3094D34
__int64 __fastcall GrahamVR_GrahamVRGrappler__StartRope(
        __int64 a1,
        char a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  char v15; // w20
  float v16; // s0
  float v17; // s8
  float v18; // s1
  float v19; // s9
  float v20; // s2
  float v21; // s10
  __int64 v22; // x0
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x0
  __int64 v26; // x0
  long double v27; // q0
  long double v28; // q1
  long double v29; // q2
  float v30; // s13
  float v31; // s12
  float v32; // s11
  float v33; // s2
  _DWORD *v34; // x8
  __int64 v35; // x20
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v39; // x0
  float v40; // s0
  float v41; // s1

  v15 = a2 & 1;
  if ( (unk_6E35085 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35085 = 1;
  }
  *(float *)(a1 + 208) = a3;
  *(float *)(a1 + 212) = a4;
  *(_BYTE *)(a1 + 232) = v15;
  *(float *)(a1 + 216) = a5;
  *(float *)(a1 + 220) = a6;
  *(float *)(a1 + 224) = a7;
  *(float *)(a1 + 228) = a8;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 244) = 1065353216;
  GrahamVR_GrahamVRGrappler__get_MuzzlePoint(a1);
  v17 = v16;
  v19 = v18;
  v21 = v20;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v22 = *(_QWORD *)(a1 + 312);
  *(_DWORD *)(a1 + 204) = 1;
  *(float *)(a1 + 240) = sqrtf(
                           (float)((float)(v21 - a5) * (float)(v21 - a5))
                         + (float)((float)((float)(v17 - a3) * (float)(v17 - a3))
                                 + (float)((float)(v19 - a4) * (float)(v19 - a4))));
  if ( v22 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Renderer__set_enabled)(v22, 1, 0);
    v23 = *(_QWORD *)(a1 + 320);
    if ( v23 != 0 )
    {
      v24 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v23, 0);
      if ( v24 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v24, 1, 0);
        v25 = *(_QWORD *)(a1 + 320);
        if ( v25 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(v25, 0, 1, 0);
          v26 = *(_QWORD *)(a1 + 320);
          if ( v26 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v26,
              0,
              v17,
              v19,
              v21);
            if ( byte_6E3446D[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
              byte_6E3446D[0] = 1;
            }
            v30 = a3 - v17;
            v31 = a4 - v19;
            v32 = a5 - v21;
            if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v33 = sqrtf((float)(v32 * v32) + (float)((float)(v30 * v30) + (float)(v31 * v31)));
            if ( v33 <= 0.00001 )
            {
              if ( byte_6E343DF[0] == 0 )
              {
                ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
                byte_6E343DF[0] = 1;
              }
              v34 = *(_DWORD **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
              LODWORD(v27) = *v34;
              LODWORD(v28) = v34[1];
              LODWORD(v29) = v34[2];
            }
            else
            {
              *(float *)&v27 = v30 / v33;
              *(float *)&v28 = v31 / v33;
              *(float *)&v29 = v32 / v33;
            }
            GrahamVR_GrahamVRGrappler__UsePlunger(a1, v27, v28, v29);
            v35 = *(_QWORD *)(a1 + 288);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v35, 0, 0) & 1) == 0 )
              goto LABEL_27;
            v36 = *(_QWORD *)(a1 + 288);
            if ( v36 != 0 )
            {
              v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v36, 0);
              if ( v37 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v37, 0, 0);
LABEL_27:
                GrahamVR_GrahamVRGrappler__Play(*(_QWORD *)(a1 + 88), v17, v19, v21, 0.8);
                return GrahamVR_GrahamVRGrappler__MuzzleFX(a1);
              }
            }
          }
        }
      }
    }
  }
  v39 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGrappler__Haptic(v39, v40, v41);
}


// ===== GrahamVR.GrahamVRGrappler :: private void Haptic(float a, float t)
// RVA 0x3094D34-0x3094E08
__int64 __fastcall GrahamVR_GrahamVRGrappler__Haptic(
        __int64 a1,
        float a2,
        float a3,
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
  __int64 v15; // x20
  __int64 result; // x0
  __int64 v17; // x8
  __int64 v18; // x0
  __int64 v19; // x1
  __int64 v20; // x0

  if ( (unk_6E35094 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35094 = 1;
  }
  v15 = *(_QWORD *)(a1 + 376);
  a11 = 0;
  a12 = 0;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0);
  if ( (result & 1) == 0 )
  {
    v17 = *(_QWORD *)(a1 + 376);
    if ( v17 != 0 )
    {
      if ( *(_DWORD *)(v17 + 60) != 0 )
        v18 = 5;
      else
        v18 = 4;
      a11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v18, 0);
      a12 = v19;
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(&a11, 0);
      if ( (result & 1) != 0 )
        return ((__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
                 &a11,
                 0,
                 0,
                 a2,
                 a3);
    }
    else
    {
      v20 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGrappler__StopRope(v20);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void StopRope()
// RVA 0x3094E08-0x3094E74
__int64 __fastcall GrahamVR_GrahamVRGrappler__StopRope(__int64 a1)
{
  __int64 result; // x0
  int v3; // w8
  __int64 v4; // x0
  float v5; // s0
  float v6; // s1
  __int64 v7; // x0

  result = GrahamVR_GrahamVRGrappler__ResumeMove(a1, 1);
  v3 = *(_DWORD *)(a1 + 204);
  if ( v3 != 0 )
  {
    if ( v3 == 2 )
      GrahamVR_GrahamVRGrappler__Play(
        *(_QWORD *)(a1 + 120),
        *(float *)(a1 + 208),
        *(float *)(a1 + 212),
        *(float *)(a1 + 216),
        0.7);
    v4 = *(_QWORD *)(a1 + 328);
    if ( v4 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Stop_0)(v4, 0);
      v5 = *(float *)(a1 + 236);
      v6 = *(float *)(a1 + 240);
      *(_DWORD *)(a1 + 204) = 3;
      if ( v5 >= v6 )
        v5 = v6;
      *(float *)(a1 + 236) = v5;
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGrappler__RPC_Fire(v7);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void RPC_Fire(Vector3 p, bool hit, Vector3 n)
// RVA 0x3094E74-0x3094E78
// attributes: thunk
__int64 __fastcall GrahamVR_GrahamVRGrappler__RPC_Fire(
        __int64 a1,
        char a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float a8)
{
  return GrahamVR_GrahamVRGrappler__StartRope(a1, a2, a3, a4, a5, a6, a7, a8);
}


// ===== GrahamVR.GrahamVRGrappler :: private void RPC_Release()
// RVA 0x3094E78-0x3094E7C
// attributes: thunk
__int64 __fastcall GrahamVR_GrahamVRGrappler__RPC_Release(__int64 a1)
{
  return GrahamVR_GrahamVRGrappler__StopRope(a1);
}


// ===== GrahamVR.GrahamVRGrappler :: private void FixedUpdate()
// RVA 0x3094E7C-0x309521C
__int64 __fastcall GrahamVR_GrahamVRGrappler__FixedUpdate(
        __int64 result,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
        __int64 a17,
        float a18)
{
  __int64 v10; // x19
  int v11; // w8
  __int64 v12; // x20
  __int64 v13; // x21
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x0
  __int64 v17; // x21
  __int64 v18; // x0
  float v19; // s0
  float v20; // s1
  float v21; // s2
  float v22; // s9
  float v23; // s10
  float v24; // s8
  float v25; // s8
  float v26; // s1
  float v27; // s9
  float v28; // s2
  float v29; // s10
  long double v30; // q0
  float v31; // s1
  float v32; // s2
  float v33; // s8
  float v34; // s1
  float v35; // s9
  float v36; // s2
  float v37; // s10
  float v38; // s0
  float v39; // s3
  float v40; // s14
  float v41; // s11
  float v42; // s1
  float v43; // s12
  float v44; // s2
  float v45; // s13
  long double v46; // q0
  __int64 v47; // x0

  v10 = result;
  if ( (unk_6E35083 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Camera___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35083 = 1;
  }
  v11 = *(_DWORD *)(v10 + 204);
  a18 = 0.0;
  a17 = 0;
  if ( v11 == 2 )
  {
    v12 = *(_QWORD *)(v10 + 376);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v12, 0, 0);
    if ( (result & 1) == 0 )
    {
      v13 = ((__int64 (*)(void))GrahamVR_GrahamVRGrappler__LocalMove)();
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v13, 0, 0);
      if ( (result & 1) == 0 )
      {
        if ( v13 != 0 )
        {
          v14 = *(_QWORD *)(v13 + 160);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
            v15 = *(_QWORD *)(v13 + 160);
          else
            v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                    v13,
                    M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v15, 0, 0) & 1) != 0 )
            goto LABEL_22;
          if ( v15 != 0 )
          {
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v15, 0) & 1) != 0 )
            {
LABEL_22:
              v16 = v10;
              return GrahamVR_GrahamVRGrappler__Release(v16);
            }
            if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(v13, 0) & 1) != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v13, 0, 0);
              *(_QWORD *)(v10 + 256) = v13;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 256, v13);
            }
            v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                    v13,
                    M_Method_UnityEngine_Component_GetComponentInChildren_Camera___);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0) & 1) == 0 )
            {
              v19 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(v15, 0);
              goto LABEL_33;
            }
            if ( v17 != 0 )
            {
              v18 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v17, 0);
              if ( v18 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
LABEL_33:
                v22 = *(float *)(v10 + 208) - v19;
                v23 = *(float *)(v10 + 212) - v20;
                v24 = *(float *)(v10 + 216) - v21;
                *(float *)&a17 = v22;
                *((float *)&a17 + 1) = v23;
                a18 = v24;
                if ( byte_6E343E2[0] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E343E2[0] = 1;
                }
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( sqrtf((float)((float)(v22 * v22) + (float)(v23 * v23)) + (float)(v24 * v24)) >= *(float *)(v10 + 56)
                  && (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) - *(float *)(v10 + 248)) <= *(float *)(v10 + 60) )
                {
                  v33 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v15, 0);
                  v35 = v34;
                  v37 = v36;
                  v38 = ((float (__fastcall *)(__int64 *, _QWORD))unk_2EC4750)(&a17, 0);
                  v39 = *(float *)(v10 + 48);
                  v40 = *(float *)(v10 + 52);
                  v41 = v38 * v39;
                  v43 = v42 * v39;
                  v45 = v44 * v39;
                  v46 = ((long double (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
                  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))loc_3098D00)(
                    0,
                    v33,
                    v35,
                    v37,
                    v41,
                    v43,
                    v45,
                    v40 * *(float *)&v46);
                  return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_linearVelocity)(v15, 0);
                }
                v25 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v15, 0) * 0.4;
                v27 = v26 * 0.4;
                v29 = v28 * 0.4;
                v30 = ((long double (__fastcall *)(_QWORD))unk_2E9DD4C)(0);
                ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__set_linearVelocity)(
                  v15,
                  0,
                  v25 + (float)(*(float *)&v30 * *(float *)(v10 + 64)),
                  v27 + (float)(v31 * *(float *)(v10 + 64)),
                  v29 + (float)(v32 * *(float *)(v10 + 64)));
                v16 = v10;
                *(_BYTE *)(v10 + 384) = 0;
                return GrahamVR_GrahamVRGrappler__Release(v16);
              }
            }
          }
        }
        v47 = ((__int64 (*)(void))unk_2D83BE0)();
        return GrahamVR_GrahamVRGrappler__LocalMove(v47);
      }
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private static GrahamVRContinuousMovementPhysics LocalMove()
// RVA 0x309521C-0x30953C4
__int64 GrahamVR_GrahamVRGrappler__LocalMove()
{
  __int64 v0; // x19
  __int64 v1; // x0
  __int64 v2; // x20
  __int64 v3; // x0
  int v4; // w8
  __int64 v5; // x19
  unsigned int v6; // w25
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v10; // x0
  long double v11; // q0
  long double v12; // q1
  long double v13; // q2

  if ( (unk_6E35092 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrappler_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRContinuousMovementPhysics____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35092 = 1;
  }
  v0 = **(_QWORD **)(M_GrahamVR_GrahamVRGrappler_TypeInfo + 184LL);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v0, 0, 0) & 1) != 0 )
  {
    v1 = **(_QWORD **)(M_GrahamVR_GrahamVRGrappler_TypeInfo + 184LL);
    if ( v1 == 0 )
    {
LABEL_23:
      v3 = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_24;
    }
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_isActiveAndEnabled)(v1, 0) & 1) != 0 )
      return **(_QWORD **)(M_GrahamVR_GrahamVRGrappler_TypeInfo + 184LL);
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Object__FindObjectsByType_object__0)(
         0,
         0,
         M_Method_UnityEngine_Object_FindObjectsByType_GrahamVRContinuousMovementPhysics____0);
  if ( v3 == 0 )
    goto LABEL_23;
  v4 = *(_DWORD *)(v3 + 24);
  v5 = v3;
  if ( v4 < 1 )
    return 0;
  v6 = 0;
  while ( v6 < v4 )
  {
    v7 = v5 + 8LL * (int)v6;
    v2 = *(_QWORD *)(v7 + 32);
    if ( v2 == 0 )
      goto LABEL_23;
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
           *(_QWORD *)(v7 + 32),
           M_Method_UnityEngine_Component_GetComponentInParent_GrahamVRNetworkPlayer___);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v8, 0, 0);
    if ( (v3 & 1) != 0 )
    {
      **(_QWORD **)(M_GrahamVR_GrahamVRGrappler_TypeInfo + 184LL) = v2;
      ((void (__fastcall *)(_QWORD, __int64))unk_2D838E4)(*(_QWORD *)(M_GrahamVR_GrahamVRGrappler_TypeInfo + 184LL), v2);
      return v2;
    }
    v4 = *(_DWORD *)(v5 + 24);
    if ( (int)++v6 >= v4 )
      return 0;
  }
LABEL_24:
  v10 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v3);
  return GrahamVR_GrahamVRGrappler__UsePlunger(v10, v11, v12, v13);
}


// ===== GrahamVR.GrahamVRGrappler :: private void UsePlunger(Vector3 dir)
// RVA 0x30953C4-0x30958F8
__int64 __fastcall GrahamVR_GrahamVRGrappler__UsePlunger(
        _QWORD *a1,
        float a2,
        float a3,
        float a4,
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
        float32x2_t a17,
        __int128 a18)
{
  __int64 v22; // x20
  __int64 result; // x0
  __int64 v24; // x20
  __int64 v25; // x20
  __int64 v26; // x0
  __int64 v27; // x0
  char v28; // w0
  char v29; // w20
  __int64 v30; // x0
  __int64 v31; // x0
  __int64 v32; // x0
  __int64 v33; // x21
  __int64 v34; // x22
  __int64 v35; // x0
  __int64 v36; // x0
  __int64 v37; // x0
  __int64 v38; // x0
  __int64 v39; // x0
  _QWORD *v40; // x0
  __int64 v41; // x8
  _QWORD *v42; // x20
  unsigned __int64 v43; // x22
  __int64 v44; // x21
  __int64 v45; // x20
  __int64 v46; // x0
  __int64 v47; // x0
  __int64 v48; // x20
  __int64 v49; // x0
  __int64 v50; // x0
  __int64 v51; // x20
  __int64 v52; // x0
  __int64 v53; // x8
  _QWORD *v54; // x20
  __int64 v55; // x0
  int v56; // w8
  float32x2_t v57; // d10
  float v58; // s9
  float32x2_t v59; // d12
  float v60; // s13
  __int64 v61; // x21
  __int64 v62; // x0
  float v63; // s3
  float32x2_t v64; // d16
  float v65; // s2
  float32x2_t v66; // d6
  float32x2_t v67; // d17
  float v68; // s0
  float32x2_t v69; // d4
  int32x2_t v70; // d19
  int32x2_t v71; // d18
  int8x8_t v72; // d6
  float v73; // s2
  float32x2_t v74; // d7
  float v75; // s3
  float32x2_t v76; // d6
  float v77; // s1
  float v78; // s2
  float32x2_t v79; // d5
  float32x2_t v80; // d6
  int32x2_t v81; // d3
  int32x2_t v82; // d7
  float32x2_t v83; // d2
  __int64 v84; // x0
  __int64 v85; // x0
  __int64 v86; // x20
  long double v87; // q0
  float v88; // s2
  __int64 v89; // x0
  unsigned int v90; // s1
  float v91; // s8
  float32x2_t v92; // d0
  unsigned __int32 v93; // s1
  float v94; // s2
  double v95; // d0
  __int64 v96; // x0
  __int64 v97; // x19
  __int64 v98; // x0
  __int64 v99; // x0
  float v100; // s0
  float v101; // s1
  float v102; // s2
  float v103; // s3
  unsigned int v104; // [xsp+0h] [xbp+0h]
  unsigned int v105; // [xsp+10h] [xbp+10h]

  if ( (unk_6E35086 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_Instantiate_GameObject____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Plunger);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Blob);
    unk_6E35086 = 1;
  }
  v22 = a1[36];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v22, 0, 0);
  if ( (result & 1) != 0 )
    return result;
  v24 = a1[42];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v24, 0, 0) & 1) != 0 )
  {
    v25 = a1[42];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v25, 0);
  }
  v26 = a1[36];
  if ( v26 == 0 )
    goto LABEL_67;
  v27 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v26, 0);
  if ( v27 == 0 )
    goto LABEL_67;
  v28 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_activeSelf)(v27, 0);
  if ( a1[36] == 0 )
    goto LABEL_67;
  v29 = v28;
  v30 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_gameObject)(a1[36], 0);
  if ( v30 == 0 )
    goto LABEL_67;
  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__SetActive)(v30, 1, 0);
  v31 = a1[36];
  if ( v31 == 0 )
    goto LABEL_67;
  v32 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v31, 0);
  v33 = a1[40];
  v34 = v32;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v35 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__Instantiate_object__4)(
          v34,
          v33,
          M_Method_UnityEngine_Object_Instantiate_GameObject____0);
  a1[42] = v35;
  ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 42, v35);
  v36 = a1[36];
  if ( v36 == 0 )
    goto LABEL_67;
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v36, 0);
  if ( v37 == 0 )
    goto LABEL_67;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v37, v29 & 1, 0);
  v38 = a1[42];
  if ( v38 == 0 )
    goto LABEL_67;
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v38, StringLiteral_Plunger, 0);
  v39 = a1[42];
  if ( v39 == 0 )
    goto LABEL_67;
  v40 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                    v39,
                    1,
                    M_Method_UnityEngine_GameObject_GetComponentsInChildren_Collider____0);
  if ( v40 == nullptr )
    goto LABEL_67;
  v41 = v40[3];
  v42 = v40;
  if ( (int)v41 >= 1 )
  {
    v43 = 0;
    while ( v43 < (unsigned int)v41 )
    {
      v44 = v42[v43 + 4];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v40 = (_QWORD *)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v44, 0);
      LODWORD(v41) = *((_DWORD *)v42 + 6);
      if ( (__int64)++v43 >= (int)v41 )
        goto LABEL_30;
    }
    goto LABEL_68;
  }
LABEL_30:
  v45 = a1[40];
  ((void (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(0, a2, a3, a4);
  if ( v45 == 0 )
    goto LABEL_67;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v45, 0);
  v46 = a1[42];
  if ( v46 == 0 )
    goto LABEL_67;
  v47 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v46, 0);
  if ( a1[36] == 0 )
    goto LABEL_67;
  v48 = v47;
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(a1[36], 0);
  if ( v48 == 0 )
    goto LABEL_67;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v48, 0);
  v49 = a1[42];
  if ( v49 == 0 )
    goto LABEL_67;
  v50 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v49, 0);
  if ( a1[36] == 0 )
    goto LABEL_67;
  v51 = v50;
  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_lossyScale)(a1[36], 0);
  if ( v51 == 0 )
    goto LABEL_67;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localScale)(v51, 0);
  v52 = a1[42];
  if ( v52 == 0 )
    goto LABEL_67;
  v40 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_GameObject__GetComponentsInChildren_object_)(
                    v52,
                    1,
                    M_Method_UnityEngine_GameObject_GetComponentsInChildren_Renderer____0);
  if ( v40 == nullptr )
    goto LABEL_67;
  v53 = v40[3];
  v54 = v40;
  if ( v53 == 0 )
    goto LABEL_59;
  if ( (_DWORD)v53 == 0 )
  {
LABEL_68:
    v99 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83BE8)(v40);
    return GrahamVR_GrahamVRGrappler__Play(v99, v100, v101, v102, v103);
  }
  v55 = v40[4];
  if ( v55 == 0 )
    goto LABEL_67;
  v40 = ((_QWORD *(__fastcall *)(float32x2_t *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(
          &a17,
          v55,
          0);
  v56 = *((_DWORD *)v54 + 6);
  v57.n64_u64[0] = a17.n64_u64[0];
  v58 = *(float *)&a18;
  if ( v56 >= 1 )
  {
    v59.n64_u64[0] = *(unsigned __int64 *)((char *)&a18 + 4);
    v60 = *((float *)&a18 + 3);
    v61 = 0;
    while ( (unsigned int)v61 < v56 )
    {
      v62 = v54[v61 + 4];
      if ( v62 == 0 )
        goto LABEL_67;
      v40 = ((_QWORD *(__fastcall *)(float32x2_t *__return_ptr, __int64, _QWORD))UnityEngine_Renderer__get_bounds)(
              &a17,
              v62,
              0);
      v63 = v58 - v60;
      v64.n64_u64[0] = vadd_f32(v59, v57).n64_u64[0];
      v65 = *(float *)&a18 - *((float *)&a18 + 3);
      v66.n64_u64[0] = vsub_f32(v57, v59).n64_u64[0];
      v67.n64_u64[0] = vsub_f32(a17, *(float32x2_t *)((char *)&a18 + 4)).n64_u64[0];
      v68 = *(float *)&a18 + *((float *)&a18 + 3);
      v69.n64_u64[0] = vadd_f32(a17, *(float32x2_t *)((char *)&a18 + 4)).n64_u64[0];
      v56 = *((_DWORD *)v54 + 6);
      ++v61;
      v70.n64_u64[0] = vcgt_f32(v64, v67).n64_u64[0];
      v71.n64_u64[0] = vcgt_f32(v67, v66).n64_u64[0];
      if ( (float)(v58 - v60) >= (float)(*(float *)&a18 - *((float *)&a18 + 3)) )
        v63 = *(float *)&a18 - *((float *)&a18 + 3);
      v72.n64_u64[0] = vbsl_s8(v71, v66, v67).n64_u64[0];
      if ( (float)(v60 + v58) > v65 )
        v65 = v60 + v58;
      v73 = (float)(v65 - v63) * 0.5;
      v74.n64_u64[0] = vmul_f32(vsub_f32(vbsl_s8(v70, v64, v67), v72), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
      v75 = v63 + v73;
      v76.n64_u64[0] = vadd_f32(v72, v74).n64_u64[0];
      v77 = v75 - v73;
      v78 = v73 + v75;
      v79.n64_u64[0] = vsub_f32(v76, v74).n64_u64[0];
      v80.n64_u64[0] = vadd_f32(v74, v76).n64_u64[0];
      v81.n64_u64[0] = vcgt_f32(v69, v79).n64_u64[0];
      v82.n64_u64[0] = vcgt_f32(v80, v69).n64_u64[0];
      if ( v77 >= v68 )
        v77 = *(float *)&a18 + *((float *)&a18 + 3);
      if ( v78 > v68 )
        v68 = v78;
      v83.n64_u64[0] = vbsl_s8(v81, v79, v69).n64_u64[0];
      v60 = (float)(v68 - v77) * 0.5;
      v59.n64_u64[0] = vmul_f32(vsub_f32(vbsl_s8(v82, v80, v69), v83), (float32x2_t)0x3F0000003F000000LL).n64_u64[0];
      v58 = v77 + v60;
      v57.n64_u64[0] = vadd_f32(v83, v59).n64_u64[0];
      if ( (int)v61 >= v56 )
        goto LABEL_55;
    }
    goto LABEL_68;
  }
LABEL_55:
  v84 = a1[42];
  if ( v84 == 0
    || (v85 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v84, 0)) == 0
    || (v86 = v85,
        v87 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v85, 0),
        v89 = a1[40],
        v104 = v90,
        v105 = LODWORD(v87),
        v89 == 0) )
  {
LABEL_67:
    v40 = (_QWORD *)((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_68;
  }
  v91 = v88;
  v92.n64_u32[0] = ((__n128 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v89, 0).n128_u32[0];
  v92.n64_u32[1] = v93;
  v95 = vadd_f32((float32x2_t)__PAIR64__(v104, v105), vsub_f32(v92, v57)).n64_f64[0];
  ((void (__fastcall *)(__int64, _QWORD, double, float, float))UnityEngine_Transform__set_position)(
    v86,
    0,
    v95,
    *((float *)&v95 + 1),
    v91 + (float)(v94 - v58));
LABEL_59:
  v96 = a1[40];
  if ( v96 == 0 )
    goto LABEL_67;
  v97 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Transform__Find)(v96, StringLiteral_Blob, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v97, 0, 0);
  if ( (result & 1) != 0 )
  {
    if ( v97 != 0 )
    {
      v98 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v97, 0);
      if ( v98 != 0 )
        return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject__SetActive)(v98, 0, 0);
    }
    goto LABEL_67;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private static void Play(AudioClip clip, Vector3 at, float volume)
// RVA 0x30958F8-0x30959A8
__int64 __fastcall GrahamVR_GrahamVRGrappler__Play(__int64 a1)
{
  __int64 result; // x0

  if ( (unk_6E35096 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35096 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(a1, 0, 0);
  if ( (result & 1) != 0 )
    JUMPOUT(0x6297790);
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void MuzzleFX()
// RVA 0x30959A8-0x3095B44
__int64 __fastcall GrahamVR_GrahamVRGrappler__MuzzleFX(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x20
  __int64 v9; // x20
  unsigned int v10; // w0
  __int64 v11; // x20
  __int64 result; // x0
  __int64 v13; // x0
  __int64 v14; // x1

  if ( (unk_6E3508D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3508D = 1;
  }
  v2 = *(_QWORD *)(a1 + 128);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 128);
    if ( v3 == 0 )
      goto LABEL_28;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v3, 1, 0);
  }
  v4 = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 136);
    if ( v5 == 0 )
      goto LABEL_28;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v5, 1, 0);
  }
  v6 = *(_QWORD *)(a1 + 144);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
  {
    v7 = *(_QWORD *)(a1 + 144);
    if ( v7 == 0 )
      goto LABEL_28;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v7, 3, 0);
  }
  v8 = *(_QWORD *)(a1 + 152);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 152);
    v10 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(3, 6, 0);
    if ( v9 == 0 )
    {
LABEL_28:
      v13 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGrappler__ResumeMove(v13, v14);
    }
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v9, v10, 0);
  }
  v11 = *(_QWORD *)(a1 + 160);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
  if ( (result & 1) != 0 )
  {
    GrahamVR_GrahamVRGrappler__FlashLight(*(_QWORD *)(a1 + 160), *(float *)(a1 + 200), 0.07);
    JUMPOUT(0x62F3C2C);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void ResumeMove(bool carry)
// RVA 0x3095B44-0x3095CA4
__int64 __fastcall GrahamVR_GrahamVRGrappler__ResumeMove(__int64 a1, char a2)
{
  __int64 v4; // x21
  __int64 result; // x0
  __int64 v6; // x8
  __int64 v7; // x21
  char v8; // w8
  __int64 v9; // x0
  __int64 v10; // x21
  __int64 v11; // x0
  __int64 v12; // x0
  __int64 v13; // x0
  float v14; // s0
  float v15; // s1
  float v16; // s2
  long double v17; // q3
  long double v18; // q4
  long double v19; // q5

  if ( (unk_6E35090 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35090 = 1;
  }
  v4 = *(_QWORD *)(a1 + 256);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
  if ( (result & 1) == 0 )
  {
    v6 = *(_QWORD *)(a1 + 256);
    if ( v6 != 0 )
    {
      v7 = *(_QWORD *)(v6 + 160);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v8 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0);
      v9 = *(_QWORD *)(a1 + 256);
      if ( (v8 & 1) != 0 )
      {
        if ( v9 == 0 )
          goto LABEL_24;
        v10 = *(_QWORD *)(v9 + 160);
      }
      else
      {
        if ( v9 == 0 )
          goto LABEL_24;
        v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                v9,
                M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) == 0 )
      {
        if ( v10 == 0 )
          goto LABEL_24;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(v10, 0) & 1) != 0 )
          goto LABEL_23;
      }
      v11 = *(_QWORD *)(a1 + 256);
      if ( v11 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v11, 1, 0);
        if ( (a2 & 1) != 0 )
        {
          v12 = *(_QWORD *)(a1 + 256);
          if ( v12 != 0 )
          {
            GrahamVR_GrahamVRContinuousMovementPhysics__AddKnockback(v12, *(float *)(a1 + 68));
            goto LABEL_23;
          }
          goto LABEL_24;
        }
LABEL_23:
        *(_QWORD *)(a1 + 256) = 0;
        JUMPOUT(0x2D838E4);
      }
    }
LABEL_24:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGrappler__HitFX(v13, v14, v15, v16, v17, v18, v19);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void HitFX(Vector3 at, Vector3 normal)
// RVA 0x3095CA4-0x3096060
__int64 __fastcall GrahamVR_GrahamVRGrappler__HitFX(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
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
        __int64 a22,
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
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42,
        __int64 a43,
        __int64 a44,
        __int64 a45,
        __int64 a46,
        __int64 a47,
        __int64 a48,
        __int64 a49,
        __int64 a50,
        __int64 a51,
        __int64 a52,
        __int64 a53,
        __int64 a54,
        __int64 a55)
{
  float v59; // s1
  float v60; // s13
  float v61; // s2
  float v62; // s12
  float v63; // s8
  float v64; // s14
  float v65; // s11
  float v66; // s15
  float v67; // s10
  float v68; // s3
  float v69; // s9
  __int64 v70; // x20
  float v71; // s15
  float v72; // s11
  char v73; // w20
  __int64 v74; // x0
  __int64 v75; // x0
  __int64 v76; // x0
  __int64 v77; // x21
  __int64 v78; // x0
  __int64 v79; // x0
  __int64 v80; // x20
  unsigned int v81; // w0
  __int64 v82; // x21
  __int64 v83; // x0
  __int64 v84; // x0
  __int64 v85; // x20
  unsigned int v86; // w0
  unsigned int v87; // w0
  unsigned int v88; // w21
  __int64 v89; // x21
  __int64 result; // x0
  __int64 v91; // x0
  __int64 v92; // x0
  __int64 v93; // x0
  __int64 v94; // x0
  float v95; // s0
  float v96; // s1
  float v97; // s2
  float v98; // [xsp+8h] [xbp+8h]
  float v99; // [xsp+Ch] [xbp+Ch]
  float v103; // [xsp+1Ch] [xbp+1Ch]

  if ( (unk_6E3508E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3508E = 1;
  }
  ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a55, 0, 144);
  v99 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(0, a5, a6, a7);
  v60 = v59;
  v62 = v61;
  v63 = a5;
  v64 = a6;
  v98 = a7;
  v65 = a5 * 0.02;
  v66 = a6 * 0.02;
  v67 = a7 * 0.02;
  v69 = v68;
  v70 = *(_QWORD *)(a1 + 168);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v103 = a2 + v65;
  v71 = a3 + v66;
  v72 = a4 + v67;
  v73 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v70, 0, 0);
  if ( (v73 & 1) != 0 )
  {
    v74 = *(_QWORD *)(a1 + 168);
    if ( v74 == 0 )
      goto LABEL_33;
    v75 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v74, 0);
    if ( v75 == 0 )
      goto LABEL_33;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v75,
      0,
      v103,
      v71,
      v72,
      v99,
      v60,
      v62,
      v69);
    v76 = *(_QWORD *)(a1 + 168);
    if ( v76 == 0 )
      goto LABEL_33;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v76, 1, 0);
  }
  v77 = *(_QWORD *)(a1 + 176);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v77, 0, 0) & 1) != 0 )
  {
    v78 = *(_QWORD *)(a1 + 176);
    if ( v78 == 0 )
      goto LABEL_33;
    v79 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v78, 0);
    if ( v79 == 0 )
      goto LABEL_33;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v79,
      0,
      v103,
      v71,
      v72,
      v99,
      v60,
      v62,
      v69);
    v80 = *(_QWORD *)(a1 + 176);
    v81 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(10, 16, 0);
    if ( v80 == 0 )
      goto LABEL_33;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_ParticleSystem__Emit_1)(v80, v81, 0);
    v73 = 1;
  }
  v82 = *(_QWORD *)(a1 + 184);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v82, 0, 0) & 1) != 0 )
  {
    v83 = *(_QWORD *)(a1 + 184);
    if ( v83 == 0 )
      goto LABEL_33;
    v84 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v83, 0);
    if ( v84 == 0 )
      goto LABEL_33;
    ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
      v84,
      0,
      v103,
      v71,
      v72,
      v99,
      v60,
      v62,
      v69);
    v85 = *(_QWORD *)(a1 + 184);
    ((void (__fastcall *)(__int64 *, _QWORD, __int64))memset)(&a55, 0, 144);
    v86 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float))loc_2FA3010)(0, 0.75, 0.74, 0.7, 0.55);
    ((void (__fastcall *)(__int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_EmitParams__set_startColor)(
      &a55,
      v86,
      0);
    ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a37, &a55, 144);
    v87 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Random__Range_0)(3, 5, 0);
    if ( v85 == 0 )
      goto LABEL_33;
    v88 = v87;
    ((void (__fastcall *)(__int64 *, __int64 *, __int64))memcpy)(&a19, &a37, 144);
    ((void (__fastcall *)(__int64, __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem__Emit_2)(v85, &a19, v88, 0);
    v73 = 1;
  }
  v89 = *(_QWORD *)(a1 + 192);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v89, 0, 0);
  if ( (result & 1) != 0 )
  {
    v91 = *(_QWORD *)(a1 + 192);
    if ( v91 == 0
      || (v92 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v91, 0)) == 0 )
    {
LABEL_33:
      v94 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRGrappler__Draw(v94, v95, v96, v97);
    }
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
      v92,
      0,
      (float)(v63 * 0.15) + v103,
      (float)(v64 * 0.15) + v71,
      (float)(v98 * 0.15) + v72);
    v93 = GrahamVR_GrahamVRGrappler__FlashLight(*(_QWORD *)(a1 + 192), *(float *)(a1 + 200) * 0.8, 0.09);
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_MonoBehaviour__StartCoroutine_1)(a1, v93, 0);
  }
  if ( (v73 & 1) == 0 )
    return GrahamVR_GrahamVRGrappler__Sparks(a1, a2, a3, a4, v63, v64, v98);
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void Draw(Vector3 from)
// RVA 0x3096060-0x3096558
__int64 __fastcall GrahamVR_GrahamVRGrappler__Draw(
        float32x2_t *a1,
        long double a2,
        long double a3,
        float a4,
        double a5,
        long double a6,
        long double a7,
        double a8,
        long double a9)
{
  float32x2_t v9; // d6
  float32x2_t v11; // d8
  float v12; // s9
  float32x2_t v14; // d8
  float v15; // s9
  __int64 result; // x0
  int32x2_t v17; // d0
  __int64 v18; // x8
  int32x2_t v19; // d0
  int32x2_t v20; // d11
  float32x2_t v21; // d2
  float32x2_t v22; // d16
  float32x2_t v23; // d0
  float32x2_t v24; // d1
  float32x2_t v25; // d2
  float32x2_t v26; // d8
  float v27; // s9
  float v28; // s10
  float v29; // s8
  int32x2_t v30; // d0
  float v31; // s3
  float32x2_t v32; // d16
  __int64 v33; // x8
  float32x2_t v34; // d1
  float v35; // s4
  float v36; // s5
  float32x2_t v37; // d2
  int v38; // w21
  float32x2_t v39; // d9
  float v40; // s10
  float v41; // s8
  float v42; // s12
  float v43; // s0
  float v44; // s11
  float v45; // s0
  float v46; // s12
  float v47; // s15
  unsigned __int64 v48; // x22
  float32x2_t *v49; // x8
  float v50; // s0
  float v51; // s0
  float v52; // s1
  float v53; // s3
  double v54; // d0
  unsigned __int64 v55; // x0
  unsigned __int64 v56; // x20
  unsigned __int64 v57; // x0
  __int64 v58; // x0
  float v59; // [xsp+8h] [xbp+8h]
  float v60; // [xsp+Ch] [xbp+Ch]
  long double v61; // [xsp+10h] [xbp+10h]
  long double v62[3]; // [xsp+20h] [xbp+20h]
  long double v63; // [xsp+50h] [xbp+50h]
  float v64; // [xsp+68h] [xbp+68h]
  float v65; // [xsp+6Ch] [xbp+6Ch]
  unsigned __int32 v66; // [xsp+70h] [xbp+70h]
  unsigned __int32 v67; // [xsp+70h] [xbp+70h]
  float32x2_t v68; // [xsp+70h] [xbp+70h]
  unsigned __int64 v69; // [xsp+80h] [xbp+80h]
  unsigned __int64 v70; // [xsp+80h] [xbp+80h]
  float v71; // [xsp+80h] [xbp+80h]
  int32x2_t v72; // [xsp+90h] [xbp+90h]
  float32x2_t v73; // [xsp+90h] [xbp+90h]
  float32x2_t v74; // [xsp+A0h] [xbp+A0h]
  float v75; // [xsp+B0h] [xbp+B0h]
  float v76; // [xsp+B0h] [xbp+B0h]

  v9.n64_u64[0] = __PAIR64__(LODWORD(a3), LODWORD(a2));
  v11.n64_u64[0] = a1[26].n64_u64[0];
  v12 = a1[27].n64_f32[0];
  v74.n64_u64[0] = __PAIR64__(LODWORD(a3), LODWORD(a2));
  if ( byte_6E343E2[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    v9.n64_u64[0] = v74.n64_u64[0];
    byte_6E343E2[0] = 1;
  }
  v14.n64_u64[0] = vsub_f32(v11, v9).n64_u64[0];
  v15 = v12 - a4;
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
  {
    result = ((__int64 (*)(void))unk_2D83AB4)();
    v9.n64_u64[0] = v74.n64_u64[0];
  }
  v17.n64_u64[0] = vmul_f32(v14, v14).n64_u64[0];
  v17.n64_f32[0] = sqrtf(vaddv_f32(v17) + (float)(v15 * v15));
  if ( v17.n64_f32[0] >= 0.001 )
  {
    *(float *)&a6 = v15 / v17.n64_f32[0];
    *(float32x2_t *)&a7 = vdiv_f32(v14, vdup_lane_s32(v17, 0));
    v62[0] = a6;
    if ( a1[29].n64_f32[1] < v17.n64_f32[0] )
      v17.n64_u32[0] = a1[29].n64_u32[1];
    v75 = v17.n64_f32[0];
    v63 = a7;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      *(_QWORD *)&a7 = *(_QWORD *)&v63;
      LODWORD(a6) = LODWORD(v62[0]);
      v9.n64_u64[0] = v74.n64_u64[0];
      byte_6E343E6[0] = 1;
    }
    v18 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v19.n64_u64[0] = *(unsigned __int64 *)(v18 + 28);
    v20.n64_u64[0] = vzip1_s32((int32x2_t)__PAIR64__(DWORD1(a7), LODWORD(a6)), *(int32x2_t *)&a7).n64_u64[0];
    v72.n64_u64[0] = __PAIR64__(DWORD1(a7), LODWORD(a6));
    v21.n64_u32[1] = v19.n64_u32[1];
    v21.n64_u32[0] = *(_DWORD *)(v18 + 24);
    v22.n64_u64[0] = vsub_f32(
                       vrev64_s32(vmul_f32((float32x2_t)__PAIR64__(DWORD1(a7), LODWORD(a6)), v21)),
                       vmul_f32(v20, v19)).n64_u64[0];
    v23.n64_u64[0] = vmul_f32(vzip1_s32(*(int32x2_t *)&a7, v22), vzip1_s32(v19, v22)).n64_u64[0];
    v24.n64_u64[0] = vmul_f32(
                       vzip2_s32(*(int32x2_t *)&a7, v22),
                       (float32x2_t)__PAIR64__(v22.n64_u32[1], v21.n64_u32[0])).n64_u64[0];
    v25.n64_u64[0] = vsub_f32(v23, v24).n64_u64[0];
    *(float32x2_t *)&a2 = vadd_f32(vmul_f32(v25, v25), vdup_lane_s32(vadd_f32(v23, v24), 1));
    if ( *(float *)&a2 < 0.01 )
    {
      if ( unk_6E343DE == 0 )
      {
        ((void (__fastcall *)(_QWORD *, double))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo, *(double *)&a2);
        *(_QWORD *)&a7 = *(_QWORD *)&v63;
        LODWORD(a6) = LODWORD(v62[0]);
        v9.n64_u64[0] = v74.n64_u64[0];
        unk_6E343DE = 1;
        v18 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      v22.n64_u64[0] = *(unsigned __int64 *)(v18 + 60);
      v25.n64_u32[0] = *(_DWORD *)(v18 + 68);
    }
    if ( byte_6E3446D[0] == 0 )
    {
      v66 = v25.n64_u32[0];
      v69 = v22.n64_u64[0];
      ((void (__fastcall *)(_QWORD *, long double))unk_2D83938)(&M_System_Math_TypeInfo, a2);
      v25.n64_u32[0] = v66;
      v22.n64_u64[0] = v69;
      *(_QWORD *)&a7 = *(_QWORD *)&v63;
      LODWORD(a6) = LODWORD(v62[0]);
      v9.n64_u64[0] = v74.n64_u64[0];
      byte_6E3446D[0] = 1;
    }
    v26.n64_u64[0] = vmul_n_f32(*(float32x2_t *)&a7, v75).n64_u64[0];
    v27 = *(float *)&a6 * v75;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    {
      v67 = v25.n64_u32[0];
      v70 = v22.n64_u64[0];
      ((void (*)(void))unk_2D83AB4)();
      v25.n64_u32[0] = v67;
      v22.n64_u64[0] = v70;
      *(_QWORD *)&a7 = *(_QWORD *)&v63;
      v9.n64_u64[0] = v74.n64_u64[0];
    }
    v30.n64_u64[0] = vmul_f32(v22, v22).n64_u64[0];
    v28 = *((float *)&a7 + 1);
    *(float32x2_t *)&a9 = vadd_f32(v9, v26);
    v29 = a4 + v27;
    v61 = a9;
    v30.n64_f32[0] = sqrtf((float)(v25.n64_f32[0] * v25.n64_f32[0]) + vaddv_f32(v30));
    if ( v30.n64_f32[0] <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        *(_QWORD *)&a9 = *(_QWORD *)&v61;
        *(_QWORD *)&a7 = *(_QWORD *)&v63;
        v9.n64_u64[0] = v74.n64_u64[0];
        byte_6E343DF[0] = 1;
      }
      v33 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v32.n64_u64[0] = *(unsigned __int64 *)v33;
      v31 = *(float *)(v33 + 8);
    }
    else
    {
      v31 = v25.n64_f32[0] / v30.n64_f32[0];
      v32.n64_u64[0] = vdiv_f32(v22, vdup_lane_s32(v30, 0)).n64_u64[0];
    }
    v34.n64_u32[0] = vdup_lane_s32(v32, 1).n64_u32[0];
    v71 = v31;
    v35 = v28 * v32.n64_f32[0];
    LODWORD(v36) = vmul_lane_f32(*(float32x2_t *)&a7, v32, 1).n64_u32[0];
    v59 = a4 + v27;
    v60 = v28;
    v34.n64_f32[1] = v31;
    v37.n64_u64[0] = vrev64_s32(v72).n64_u64[0];
    v38 = 0;
    v73.n64_u64[0] = v32.n64_u64[0];
    v68.n64_u64[0] = vsub_f32(*(float32x2_t *)&a9, v9).n64_u64[0];
    v39.n64_u64[0] = vsub_f32(vmul_f32(v20, v34), vmul_f32(v37, vext_s8(v34, v32, 4u))).n64_u64[0];
    if ( (float)(v75 / 6.0) <= 1.0 )
      v40 = v75 / 6.0;
    else
      v40 = 1.0;
    v65 = v29 - a4;
    v64 = v35 - v36;
    while ( 1 )
    {
      v41 = a4;
      v42 = (float)v38 / 19.0;
      v43 = 1.0;
      *(_QWORD *)&a3 = 0;
      if ( v42 <= 1.0 )
        v43 = (float)v38 / 19.0;
      if ( v42 < 0.0 )
        v43 = 0.0;
      v76 = v43;
      v44 = ((float (__fastcall *)(float, long double))sinf)(v42 * 3.1416, a3);
      v45 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
      v46 = ((float (__fastcall *)(float))sinf)((float)(v42 * 10.0) + (float)(v45 * -30.0));
      v47 = a1[30].n64_f32[1];
      v48 = a1[39].n64_u64[0];
      if ( byte_6E343E6[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343E6[0] = 1;
      }
      if ( v48 == 0 )
        break;
      v49 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v50 = v47 * (float)(v46 * 0.06);
      a4 = v41;
      v51 = v44 * v50;
      v52 = v40 * (float)(v44 * (float)(v47 * 0.25));
      v53 = (float)((float)(v41 + (float)(v65 * v76)) + (float)(v71 * v51)) + (float)((float)(v64 * v51) * 0.5);
      v54 = vsub_f32(
              vadd_f32(
                vadd_f32(vadd_f32(v74, vmul_n_f32(v68, v76)), vmul_n_f32(v73, v51)),
                vmul_f32(vmul_n_f32(v39, v51), (float32x2_t)0x3F0000003F000000LL)),
              vmul_n_f32(v49[3], v52)).n64_f64[0];
      ((void (__fastcall *)(unsigned __int64, _QWORD, _QWORD, double, float, float))UnityEngine_LineRenderer__SetPosition)(
        v48,
        (unsigned int)v38++,
        0,
        v54,
        *((float *)&v54 + 1),
        v53 - (float)(v52 * v49[4].n64_f32[0]));
      if ( v38 == 20 )
      {
        v55 = a1[40].n64_u64[0];
        if ( v55 != 0 )
        {
          ((void (__fastcall *)(unsigned __int64, _QWORD, long double, float, float))UnityEngine_Transform__set_position)(
            v55,
            0,
            v61,
            *((float *)&v61 + 1),
            v59);
          v56 = a1[40].n64_u64[0];
          ((void (__fastcall *)(_QWORD, long double, float, long double))UnityEngine_Quaternion__LookRotation_0)(
            0,
            v63,
            v60,
            v62[0]);
          if ( v56 != 0 )
          {
            ((void (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Transform__set_rotation)(v56, 0);
            v57 = a1[41].n64_u64[0];
            if ( v57 != 0
              && ((__int64 (__fastcall *)(unsigned __int64, _QWORD))UnityEngine_Component__get_transform)(v57, 0) != 0 )
            {
              JUMPOUT(0x630131C);
            }
          }
        }
        break;
      }
    }
    v58 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGrappler__MakeAim(v58);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void MakeAim()
// RVA 0x3096558-0x3096798
__int64 __fastcall GrahamVR_GrahamVRGrappler__MakeAim(_QWORD *a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x22
  __int64 v7; // x22
  __int64 v8; // x20
  __int64 v9; // x0

  if ( (unk_6E35089 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_LineRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Dot);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Grapple_Aim);
    unk_6E35089 = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_GameObject_TypeInfo);
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
         v2,
         StringLiteral_Grapple_Aim,
         0);
  if ( v2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
           v2,
           M_Method_UnityEngine_GameObject_AddComponent_LineRenderer___);
    a1[43] = v4;
    ((void (__fastcall *)(_QWORD *, __int64))unk_2D838E4)(a1 + 43, v4);
    v3 = a1[43];
    if ( v3 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_useWorldSpace)(v3, 1, 0);
      v3 = a1[43];
      if ( v3 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_loop)(v3, 1, 0);
        v3 = a1[43];
        if ( v3 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_LineRenderer__set_positionCount)(v3, 28, 0);
          v3 = a1[43];
          if ( v3 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(v3, a1[9], 0);
            v3 = a1[43];
            if ( v3 != 0 )
            {
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v3, 0, 0);
              v3 = a1[43];
              if ( v3 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_receiveShadows)(v3, 0, 0);
                v3 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_GameObject__CreatePrimitive)(0, 0);
                if ( v3 != 0 )
                {
                  v5 = v3;
                  v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                         v3,
                         M_Method_UnityEngine_GameObject_GetComponent_Collider___);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v6, 0);
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__set_name)(v5, StringLiteral_Dot, 0);
                  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v5, 0);
                  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v2, 0);
                  if ( v7 != 0 )
                  {
                    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Transform__SetParent_0)(
                      v7,
                      v3,
                      0,
                      0);
                    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                           v5,
                           M_Method_UnityEngine_GameObject_GetComponent_Renderer___);
                    if ( v3 != 0 )
                    {
                      v8 = v3;
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                        v3,
                        a1[9],
                        0);
                      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(
                        v8,
                        0,
                        0);
                      a1[44] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v5, 0);
                      JUMPOUT(0x2D838E4);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v9 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  return GrahamVR_GrahamVRGrappler__OnDestroy(v9);
}


// ===== GrahamVR.GrahamVRGrappler :: private void OnDestroy()
// RVA 0x3096798-0x3096AA0
__int64 __fastcall GrahamVR_GrahamVRGrappler__OnDestroy(_QWORD *a1)
{
  __int64 v2; // x0
  __int64 v3; // x21
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x21
  __int64 v7; // x21
  __int64 v8; // x21
  __int64 v9; // x8
  unsigned __int64 v10; // x22
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x20
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 result; // x0
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E3508A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Component___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3508A = 1;
  }
  GrahamVR_GrahamVRGrappler__ResumeMove((__int64)a1, 0);
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Component___TypeInfo, 4);
  if ( v2 == 0 )
    goto LABEL_47;
  v3 = a1[21];
  v4 = v2;
  if ( v3 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[21], *(_QWORD *)(*(_QWORD *)v2 + 64LL));
    if ( v5 == 0 )
      goto LABEL_48;
  }
  if ( *(_DWORD *)(v4 + 24) == 0 )
    goto LABEL_46;
  *(_QWORD *)(v4 + 32) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 32, v3);
  v6 = a1[22];
  if ( v6 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[22], *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v5 == 0 )
      goto LABEL_48;
  }
  if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_46;
  *(_QWORD *)(v4 + 40) = v6;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 40, v6);
  v7 = a1[23];
  if ( v7 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[23], *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v5 == 0 )
      goto LABEL_48;
  }
  if ( *(_DWORD *)(v4 + 24) <= 2u )
    goto LABEL_46;
  *(_QWORD *)(v4 + 48) = v7;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 48, v7);
  v8 = a1[24];
  if ( v8 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[24], *(_QWORD *)(*(_QWORD *)v4 + 64LL));
    if ( v5 == 0 )
      goto LABEL_48;
  }
  if ( (*(_DWORD *)(v4 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_46;
  *(_QWORD *)(v4 + 56) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v4 + 56, v8);
  v9 = *(_QWORD *)(v4 + 24);
  if ( (int)v9 >= 1 )
  {
    v10 = 0;
    while ( v10 < (unsigned int)v9 )
    {
      v11 = *(_QWORD *)(v4 + 32 + 8 * v10);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v2 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
      if ( (v2 & 1) != 0 )
      {
        if ( v11 == 0 )
          goto LABEL_47;
        v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v11, 0);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v12, 0);
      }
      LODWORD(v9) = *(_DWORD *)(v4 + 24);
      if ( (__int64)++v10 >= (int)v9 )
        goto LABEL_27;
    }
LABEL_46:
    v2 = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_47;
  }
LABEL_27:
  v13 = a1[43];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
  {
    v2 = a1[43];
    if ( v2 == 0 )
      goto LABEL_47;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v14, 0);
  }
  v15 = a1[40];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  v2 = a1[40];
  if ( v2 == 0 )
  {
LABEL_47:
    v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v2);
LABEL_48:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v5);
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
    return GrahamVR_GrahamVRGrappler__OnDisable(v19);
  }
  v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v2, 0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0);
  if ( (result & 1) != 0 )
  {
    v2 = a1[40];
    if ( v2 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v2, 0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      JUMPOUT(0x62F80BC);
    }
    goto LABEL_47;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void OnDisable()
// RVA 0x3096AA0-0x3096B40
__int64 __fastcall GrahamVR_GrahamVRGrappler__OnDisable(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0

  if ( (unk_6E3508B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3508B = 1;
  }
  GrahamVR_GrahamVRGrappler__ResumeMove(a1, 0);
  v2 = *(_QWORD *)(a1 + 344);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 344);
    if ( v4 != 0 && ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(v4, 0) != 0 )
      JUMPOUT(0x62F1A18);
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGrappler__Start(v5);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private void Start()
// RVA 0x3096B40-0x3096F20
__int64 __fastcall GrahamVR_GrahamVRGrappler__Start(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x8
  unsigned __int64 v5; // x23
  __int64 v6; // x21
  __int64 v7; // x20
  __int64 v8; // x20
  __int64 v9; // x21
  __int64 v10; // x20
  __int64 v11; // x0
  __int64 v12; // x21
  __int64 v13; // x21
  __int64 v14; // x19
  __int64 v15; // x8
  unsigned __int64 v16; // x21
  __int64 v17; // x19
  __int64 v18; // x0
  __int64 v19; // x0
  float v20; // s0
  float v21; // s1

  if ( (unk_6E3508C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Component___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_ParticleSystem___TypeInfo);
    unk_6E3508C = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_ParticleSystem___TypeInfo, 7);
  if ( result == 0 )
    goto LABEL_56;
  v3 = result;
  if ( *(_DWORD *)(result + 24) == 0 )
    goto LABEL_55;
  *(_QWORD *)(result + 32) = a1[16];
  ((void (__fastcall *)(__int64))unk_2D838E4)(result + 32);
  if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_55;
  *(_QWORD *)(v3 + 40) = a1[17];
  ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 40);
  if ( *(_DWORD *)(v3 + 24) <= 2u )
    goto LABEL_55;
  *(_QWORD *)(v3 + 48) = a1[18];
  ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 48);
  if ( (*(_DWORD *)(v3 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_55;
  *(_QWORD *)(v3 + 56) = a1[19];
  ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 56);
  if ( *(_DWORD *)(v3 + 24) <= 4u )
    goto LABEL_55;
  *(_QWORD *)(v3 + 64) = a1[21];
  ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 64);
  if ( *(_DWORD *)(v3 + 24) <= 5u )
    goto LABEL_55;
  *(_QWORD *)(v3 + 72) = a1[22];
  ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 72);
  if ( *(_DWORD *)(v3 + 24) <= 6u )
    goto LABEL_55;
  *(_QWORD *)(v3 + 80) = a1[23];
  ((void (__fastcall *)(__int64))unk_2D838E4)(v3 + 80);
  v4 = *(_QWORD *)(v3 + 24);
  if ( (int)v4 >= 1 )
  {
    v5 = 0;
    while ( v5 < (unsigned int)v4 )
    {
      v6 = *(_QWORD *)(v3 + 32 + 8 * v5);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v6 == 0 )
          goto LABEL_56;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_isPlaying)(v6, 0) & 1) == 0 )
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystem__Play)(v6, 1, 0);
      }
      LODWORD(v4) = *(_DWORD *)(v3 + 24);
      if ( (__int64)++v5 >= (int)v4 )
        goto LABEL_21;
    }
    goto LABEL_55;
  }
LABEL_21:
  v7 = a1[20];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
  {
    result = a1[20];
    if ( result == 0 )
      goto LABEL_56;
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(result, 0, 0);
  }
  v8 = a1[24];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
  {
    result = a1[24];
    if ( result != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(result, 0, 0);
      goto LABEL_31;
    }
LABEL_56:
    v11 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_57:
    v18 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v11);
    v19 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v18, 0);
    return GrahamVR_GrahamVRGrappler__FlashLight(v19, v20, v21);
  }
LABEL_31:
  result = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Component___TypeInfo, 4);
  if ( result == 0 )
    goto LABEL_56;
  v9 = a1[21];
  v10 = result;
  if ( v9 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[21], *(_QWORD *)(*(_QWORD *)result + 64LL));
    if ( v11 == 0 )
      goto LABEL_57;
  }
  if ( *(_DWORD *)(v10 + 24) == 0 )
    goto LABEL_55;
  *(_QWORD *)(v10 + 32) = v9;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 32, v9);
  v12 = a1[22];
  if ( v12 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[22], *(_QWORD *)(*(_QWORD *)v10 + 64LL));
    if ( v11 == 0 )
      goto LABEL_57;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFE) == 0 )
    goto LABEL_55;
  *(_QWORD *)(v10 + 40) = v12;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 40, v12);
  v13 = a1[23];
  if ( v13 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(a1[23], *(_QWORD *)(*(_QWORD *)v10 + 64LL));
    if ( v11 == 0 )
      goto LABEL_57;
  }
  if ( *(_DWORD *)(v10 + 24) <= 2u )
    goto LABEL_55;
  *(_QWORD *)(v10 + 48) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 48, v13);
  v14 = a1[24];
  if ( v14 != 0 )
  {
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v14, *(_QWORD *)(*(_QWORD *)v10 + 64LL));
    if ( v11 == 0 )
      goto LABEL_57;
  }
  if ( (*(_DWORD *)(v10 + 24) & 0xFFFFFFFC) == 0 )
    goto LABEL_55;
  *(_QWORD *)(v10 + 56) = v14;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v10 + 56, v14);
  v15 = *(_QWORD *)(v10 + 24);
  if ( (int)v15 >= 1 )
  {
    v16 = 0;
    while ( v16 < (unsigned int)v15 )
    {
      v17 = *(_QWORD *)(v10 + 32 + 8 * v16);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v17, 0, 0);
      if ( (result & 1) != 0 )
      {
        if ( v17 == 0 )
          goto LABEL_56;
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v17, 0);
        if ( result == 0 )
          goto LABEL_56;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))UnityEngine_Transform__SetParent_0)(
                   result,
                   0,
                   1,
                   0);
      }
      LODWORD(v15) = *(_DWORD *)(v10 + 24);
      if ( (__int64)++v16 >= (int)v15 )
        return result;
    }
LABEL_55:
    result = ((__int64 (*)(void))unk_2D83BE8)();
    goto LABEL_56;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: private static IEnumerator FlashLight(Light l, float peak, float seconds)
// RVA 0x3096F20-0x3096FA0
__int64 __fastcall GrahamVR_GrahamVRGrappler__FlashLight(__int64 a1, float a2, float a3)
{
  __int64 v6; // x20

  if ( (unk_6E3508F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrappler__FlashLight_d__87_TypeInfo);
    unk_6E3508F = 1;
  }
  v6 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGrappler__FlashLight_d__87_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(v6, 0);
  *(_DWORD *)(v6 + 16) = 0;
  *(_QWORD *)(v6 + 32) = a1;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v6 + 32, a1);
  *(float *)(v6 + 40) = a2;
  *(float *)(v6 + 44) = a3;
  return v6;
}


// ===== GrahamVR.GrahamVRGrappler :: private void Sparks(Vector3 at, Vector3 normal)
// RVA 0x3096FA0-0x3097624
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall GrahamVR_GrahamVRGrappler__Sparks(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int128 a15,
        __int128 a16,
        __int128 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int128 a28,
        int a29,
        __int64 a30,
        __int64 a31,
        int a32,
        __int128 a33,
        __int128 a34,
        __int128 a35,
        __int64 a36,
        __int128 a37,
        __int128 a38,
        __int128 a39,
        __int128 a40,
        __int128 a41,
        __int128 a42,
        __int128 a43,
        __int128 a44,
        __int128 a45,
        __int128 a46,
        __int128 a47,
        __int64 a48,
        __int128 a49,
        __int128 a50,
        __int128 a51,
        __int64 a52,
        __int128 a53)
{
  __int64 v60; // x0
  __int64 v61; // x20
  __int64 v62; // x0
  __int64 v63; // x21
  float v64; // s0
  float v65; // s1
  float v66; // s2
  float v67; // s3
  __int64 v68; // x21
  __int128 v69; // q1
  __int128 v70; // q1
  __int128 v71; // q1
  __int64 v72; // x22
  __int128 v73; // q0
  __int128 v74; // q2
  __int128 v75; // q1
  __int64 v76; // x22
  __int64 v77; // x23
  __int128 v78; // q0
  __int128 v79; // q0
  __int64 v80; // x24
  __int64 v81; // x22
  __int64 v83; // x0

  if ( (unk_6E35097 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_ParticleSystem_Burst___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_ParticleSystem___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_GetComponent_ParticleSystemRenderer___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GameObject_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GradientAlphaKey___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_GradientColorKey___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Gradient_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Grapple_Sparks);
    unk_6E35097 = 1;
  }
  v60 = M_UnityEngine_GameObject_TypeInfo;
  STACK[0x308] = 0;
  STACK[0x2C8] = 0;
  STACK[0x2C0] = 0;
  STACK[0x2B8] = 0;
  v61 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v60);
  v62 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_GameObject___ctor)(
          v61,
          StringLiteral_Grapple_Sparks,
          0);
  if ( v61 != 0 )
  {
    v63 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v61, 0);
    v62 = ((__int64 (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation_0)(0, a5, a6, a7);
    if ( v63 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Transform__SetPositionAndRotation)(
        v63,
        0,
        a2,
        a3,
        a4,
        v64,
        v65,
        v66,
        v67);
      v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
              v61,
              M_Method_UnityEngine_GameObject_AddComponent_ParticleSystem___);
      if ( v62 != 0 )
      {
        v68 = v62;
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_ParticleSystem__Stop)(v62, 1, 0, 0);
        STACK[0x308] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_main)(v68, 0);
        ((void (__fastcall *)(unsigned __int64 *, _QWORD, float))UnityEngine_ParticleSystem_MainModule__set_duration)(
          &STACK[0x308],
          0,
          0.3);
        ((void (__fastcall *)(unsigned __int64 *, _QWORD, _QWORD))UnityEngine_ParticleSystem_MainModule__set_loop)(
          &STACK[0x308],
          0,
          0);
        *(_OWORD *)&STACK[0x290] = 0u;
        *(_OWORD *)&STACK[0x2A0] = 0u;
        ((void (__fastcall *)(unsigned __int64 *, _QWORD, double, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_1)(
          &STACK[0x290],
          0,
          COERCE_DOUBLE(1041865114),
          0.4);
        v69 = *(_OWORD *)&STACK[0x2A0];
        *(_OWORD *)&STACK[0x270] = *(_OWORD *)&STACK[0x290];
        *(_OWORD *)&STACK[0x280] = v69;
        ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startLifetime)(
          &STACK[0x308],
          &STACK[0x270],
          0);
        *(_OWORD *)&STACK[0x250] = 0u;
        *(_OWORD *)&STACK[0x260] = 0u;
        ((void (__fastcall *)(unsigned __int64 *, _QWORD, float, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_1)(
          &STACK[0x250],
          0,
          1.5,
          4.5);
        v70 = *(_OWORD *)&STACK[0x260];
        *(_OWORD *)&STACK[0x230] = *(_OWORD *)&STACK[0x250];
        *(_OWORD *)&STACK[0x240] = v70;
        ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startSpeed)(
          &STACK[0x308],
          &STACK[0x230],
          0);
        *(_OWORD *)&STACK[0x210] = 0u;
        *(_OWORD *)&STACK[0x220] = 0u;
        ((void (__fastcall *)(unsigned __int64 *, _QWORD, double, float))UnityEngine_ParticleSystem_MinMaxCurve___ctor_1)(
          &STACK[0x210],
          0,
          COERCE_DOUBLE(1011129254),
          0.03);
        v71 = *(_OWORD *)&STACK[0x220];
        a53 = *(_OWORD *)&STACK[0x210];
        *(_OWORD *)&STACK[0x200] = v71;
        ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startSize)(
          &STACK[0x308],
          &a53,
          0);
        a52 = 0;
        a50 = 0u;
        a51 = 0u;
        a49 = 0u;
        ((void (__fastcall *)(__int128 *, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_ParticleSystem_MinMaxGradient___ctor_1)(
          &a49,
          0,
          1.0,
          0.85,
          0.4,
          1.0,
          1.0,
          1.0,
          0.85,
          1.0);
        a45 = a49;
        a46 = a50;
        a47 = a51;
        a48 = a52;
        ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_startColor)(
          &STACK[0x308],
          &a45,
          0);
        ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, float))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
          &a43,
          0,
          1.2);
        a41 = a43;
        a42 = a44;
        ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_MainModule__set_gravityModifier)(
          &STACK[0x308],
          &a41,
          0);
        ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_MainModule__set_maxParticles)(
          &STACK[0x308],
          40,
          0);
        ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_MainModule__set_simulationSpace)(
          &STACK[0x308],
          1,
          0);
        STACK[0x2C8] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_emission)(v68, 0);
        ((void (__fastcall *)(__int128 *__return_ptr, _QWORD, double))UnityEngine_ParticleSystem_MinMaxCurve__op_Implicit)(
          &a39,
          0,
          0.0);
        a37 = a39;
        a38 = a40;
        ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_EmissionModule__set_rateOverTime)(
          &STACK[0x2C8],
          &a37,
          0);
        v72 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_ParticleSystem_Burst___TypeInfo, 1);
        a36 = 0;
        a34 = 0u;
        a35 = 0u;
        a33 = 0u;
        v62 = ((__int64 (__fastcall *)(__int128 *, __int64, _QWORD, double))UnityEngine_ParticleSystem_Burst___ctor)(
                &a33,
                28,
                0,
                0.0);
        if ( v72 != 0 )
        {
          if ( *(_DWORD *)(v72 + 24) == 0 )
          {
LABEL_20:
            v83 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v62);
            return GrahamVR_GrahamVRGrappler__FlashLight_d__87___ctor(v83);
          }
          v74 = a34;
          v73 = a35;
          v75 = a33;
          *(_QWORD *)(v72 + 80) = a36;
          *(_OWORD *)(v72 + 64) = v73;
          *(_OWORD *)(v72 + 32) = v75;
          *(_OWORD *)(v72 + 48) = v74;
          ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_EmissionModule__SetBursts)(
            &STACK[0x2C8],
            v72,
            0);
          STACK[0x2C0] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_shape)(v68, 0);
          ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_ShapeModule__set_shapeType)(
            &STACK[0x2C0],
            4,
            0);
          ((void (__fastcall *)(unsigned __int64 *, _QWORD, float))UnityEngine_ParticleSystem_ShapeModule__set_angle)(
            &STACK[0x2C0],
            0,
            55.0);
          ((void (__fastcall *)(unsigned __int64 *, _QWORD, float))UnityEngine_ParticleSystem_ShapeModule__set_radius)(
            &STACK[0x2C0],
            0,
            0.02);
          STACK[0x2B8] = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__get_colorOverLifetime)(
                           v68,
                           0);
          ((void (__fastcall *)(unsigned __int64 *, __int64, _QWORD))UnityEngine_ParticleSystem_ColorOverLifetimeModule__set_enabled)(
            &STACK[0x2B8],
            1,
            0);
          v76 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_UnityEngine_Gradient_TypeInfo);
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Gradient___ctor)(v76, 0);
          v77 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_GradientColorKey___TypeInfo, 2);
          a30 = 0;
          a31 = 0;
          a32 = 0;
          v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float, float, float, float, double))UnityEngine_GradientColorKey___ctor)(
                  &a30,
                  0,
                  1.0,
                  1.0,
                  1.0,
                  1.0,
                  0.0);
          if ( v77 != 0 )
          {
            if ( *(_DWORD *)(v77 + 24) == 0 )
              goto LABEL_20;
            v78 = *(_OWORD *)&a30;
            *(_DWORD *)(v77 + 48) = a32;
            *(_OWORD *)(v77 + 32) = v78;
            a28 = 0u;
            a29 = 0;
            v62 = ((__int64 (__fastcall *)(__int128 *, _QWORD, float, float, float, float, float))UnityEngine_GradientColorKey___ctor)(
                    &a28,
                    0,
                    1.0,
                    0.5,
                    0.1,
                    1.0,
                    1.0);
            if ( (*(_DWORD *)(v77 + 24) & 0xFFFFFFFE) == 0 )
              goto LABEL_20;
            v79 = a28;
            *(_DWORD *)(v77 + 68) = a29;
            *(_OWORD *)(v77 + 52) = v79;
            v80 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_GradientAlphaKey___TypeInfo, 2);
            a27 = 0;
            v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD, float, double))UnityEngine_GradientAlphaKey___ctor)(
                    &a27,
                    0,
                    1.0,
                    0.0);
            if ( v80 != 0 )
            {
              if ( *(_DWORD *)(v80 + 24) == 0 )
                goto LABEL_20;
              *(_QWORD *)(v80 + 32) = a27;
              a26 = 0;
              v62 = ((__int64 (__fastcall *)(__int64 *, _QWORD, double, float))UnityEngine_GradientAlphaKey___ctor)(
                      &a26,
                      0,
                      0.0,
                      1.0);
              if ( (*(_DWORD *)(v80 + 24) & 0xFFFFFFFE) == 0 )
                goto LABEL_20;
              *(_QWORD *)(v80 + 40) = a26;
              if ( v76 != 0 )
              {
                ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Gradient__SetKeys)(
                  v76,
                  v77,
                  v80,
                  0);
                ((void (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_ParticleSystem_MinMaxGradient__op_Implicit_0)(
                  &a19,
                  v76,
                  0);
                a15 = *(_OWORD *)&a19;
                a16 = *(_OWORD *)&a21;
                a17 = *(_OWORD *)&a23;
                a18 = a25;
                ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_ParticleSystem_ColorOverLifetimeModule__set_color)(
                  &STACK[0x2B8],
                  &a15,
                  0);
                v62 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__GetComponent_object_)(
                        v61,
                        M_Method_UnityEngine_GameObject_GetComponent_ParticleSystemRenderer___);
                if ( v62 != 0 )
                {
                  v81 = v62;
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_sharedMaterial)(
                    v62,
                    *(_QWORD *)(a1 + 80),
                    0);
                  ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_ParticleSystemRenderer__set_renderMode)(
                    v81,
                    1,
                    0);
                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_ParticleSystemRenderer__set_velocityScale)(
                    v81,
                    0,
                    0.04);
                  ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_ParticleSystemRenderer__set_lengthScale)(
                    v81,
                    0,
                    1.5);
                  ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Renderer__set_shadowCastingMode)(v81, 0, 0);
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_ParticleSystem__Play_0)(v68, 0);
                  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  return ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_Object__Destroy)(v61, 0, 1.5);
                }
              }
            }
          }
        }
      }
    }
  }
  v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v62);
  goto LABEL_20;
}


// ===== GrahamVRGrappler.<FlashLight> :: public void .ctor(int <>1__state)
// RVA 0x3097624-0x309764C
__int64 __fastcall GrahamVR_GrahamVRGrappler__FlashLight_d__87___ctor(__int64 a1, int a2)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_DWORD *)(a1 + 16) = a2;
  return result;
}


// ===== GrahamVR.GrahamVRGrappler :: public void OnPhotonSerializeView(PhotonStream stream, PhotonMessageInfo info)
// RVA 0x309764C-0x309773C
_BYTE *__fastcall GrahamVR_GrahamVRGrappler__OnPhotonSerializeView(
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
  __int64 v12; // x20
  __int64 v13; // x0
  _BYTE *result; // x0
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E35098 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35098 = 1;
  }
  if ( a2 == 0 )
    goto LABEL_12;
  if ( *(_BYTE *)(a2 + 36) == 0 )
  {
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))Photon_Pun_PhotonStream__ReceiveNext)(a2, 0);
    if ( v15 != 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)v15 + 64LL) == *(_QWORD *)(unk_6E4F630 + 64LL) )
      {
        result = (_BYTE *)((__int64 (*)(void))unk_2D83AC0)();
        *(_BYTE *)(a1 + 385) = *result;
        return result;
      }
LABEL_13:
      v16 = ((__int64 (__fastcall *)(__int64))unk_2D83F60)(v15);
      return (_BYTE *)GrahamVR_GrahamVRGrappler___ctor(v16);
    }
LABEL_12:
    v15 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_13;
  }
  v12 = *(_QWORD *)(a1 + 376);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  BYTE4(a10) = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1;
  v13 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F630, (char *)&a10 + 4);
  return (_BYTE *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))Photon_Pun_PhotonStream__SendNext)(a2, v13, 0);
}


// ===== GrahamVR.GrahamVRGrappler :: public void .ctor()
// RVA 0x309773C-0x30977F8
void __fastcall GrahamVR_GrahamVRGrappler___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x0

  if ( (unk_6E35099 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabData___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics___TypeInfo);
    unk_6E35099 = 1;
  }
  v2 = M_GrahamVR_GrahamVRGrabData___TypeInfo;
  *(_DWORD *)(a1 + 200) = 1077936128;
  *(_OWORD *)(a1 + 40) = unk_11330E0;
  *(_OWORD *)(a1 + 56) = unk_1134E80;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  *(_QWORD *)(a1 + 280) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 280, v3);
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_GrahamVR_GrahamVRGrabPhysics___TypeInfo, 0);
  *(_QWORD *)(a1 + 360) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 360, v4);
  JUMPOUT(0x568A750);
}


// ===== GrahamVRGrappler.<FlashLight> :: private void System.IDisposable.Dispose()
// RVA 0x30977F8-0x30977FC
void GrahamVR_GrahamVRGrappler__FlashLight_d__87__System_IDisposable_Dispose()
{
  ;
}


// ===== GrahamVRGrappler.<FlashLight> :: private bool MoveNext()
// RVA 0x30977FC-0x309797C
__int64 __fastcall GrahamVR_GrahamVRGrappler__FlashLight_d__87__MoveNext(__int64 a1)
{
  int v2; // w8
  __int64 v3; // x0
  float v4; // s0
  float v5; // s1
  float v6; // s8
  __int64 v7; // x20
  __int64 v8; // x0
  __int64 v9; // x19
  __int64 v11; // x20
  __int64 v12; // x0
  __int64 v13; // x0

  if ( (unk_6E3509A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3509A = 1;
  }
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 == 1 )
  {
    v6 = *(float *)(a1 + 52);
    *(_DWORD *)(a1 + 16) = -1;
    v5 = v6 + ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
    *(float *)(a1 + 52) = v5;
  }
  else
  {
    if ( v2 != 0 )
      return 0;
    v3 = *(_QWORD *)(a1 + 32);
    *(_DWORD *)(a1 + 16) = -1;
    if ( v3 == 0 )
      goto LABEL_20;
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Behaviour__set_enabled)(v3, 1, 0);
    v4 = ((float (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(0, 0.85, 1.0);
    v5 = 0.0;
    *(float *)(a1 + 48) = v4;
    *(_DWORD *)(a1 + 52) = 0;
  }
  if ( v5 < *(float *)(a1 + 44) )
  {
    v7 = *(_QWORD *)(a1 + 32);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v7, 0, 0) & 1) != 0 )
    {
      v8 = *(_QWORD *)(a1 + 32);
      if ( v8 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Light__set_intensity)(
          v8,
          0,
          (float)(1.0 - (float)(*(float *)(a1 + 52) / *(float *)(a1 + 44)))
        * (float)(*(float *)(a1 + 48) * *(float *)(a1 + 40)));
        *(_QWORD *)(a1 + 24) = 0;
        v9 = a1 + 24;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v9, 0);
        *(_DWORD *)(v9 - 8) = 1;
        return 1;
      }
      goto LABEL_20;
    }
  }
  v11 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0) & 1) == 0 )
    return 0;
  v12 = *(_QWORD *)(a1 + 32);
  if ( v12 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Behaviour__set_enabled)(v12, 0, 0);
    return 0;
  }
LABEL_20:
  v13 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRGrappler__FlashLight_d__87__System_Collections_Generic_IEnumerator_System_Object__get_Current(v13);
}


// ===== GrahamVRGrappler.<FlashLight> :: private object System.Collections.Generic.IEnumerator<System.Object>.get_Current()
// RVA 0x309797C-0x3097984
__int64 __fastcall GrahamVR_GrahamVRGrappler__FlashLight_d__87__System_Collections_Generic_IEnumerator_System_Object__get_Current(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


// ===== GrahamVRGrappler.<FlashLight> :: private void System.Collections.IEnumerator.Reset()
// RVA 0x3097984-0x30979BC
__int64 GrahamVR_GrahamVRGrappler__FlashLight_d__87__System_Collections_IEnumerator_Reset()
{
  __int64 v0; // x0
  __int64 v1; // x19
  __int64 v2; // x0
  __int64 v3; // x0

  v0 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_System_NotSupportedException_TypeInfo);
  v1 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v0);
  ((void (__fastcall *)(__int64, _QWORD))System_NotSupportedException___ctor)(v1, 0);
  v2 = ((__int64 (__fastcall *)(void *))unk_2D8394C)(&M_Method_GrahamVR_GrahamVRGrappler__FlashLight_d__87_System_Collections_IEnumerator_Reset__);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83AA4)(v1, v2);
  return GrahamVR_GrahamVRGrappler__FlashLight_d__87__System_Collections_IEnumerator_get_Current(v3);
}


// ===== GrahamVRGrappler.<FlashLight> :: private object System.Collections.IEnumerator.get_Current()
// RVA 0x30979BC-0x30979C4
__int64 __fastcall GrahamVR_GrahamVRGrappler__FlashLight_d__87__System_Collections_IEnumerator_get_Current(__int64 a1)
{
  return *(_QWORD *)(a1 + 24);
}


