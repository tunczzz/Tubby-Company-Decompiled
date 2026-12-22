// ===== GrahamVR.GrahamVRGrabPhysics :: private void IgnoreRig(Rigidbody body, bool ignore)
// RVA 0x3056A50-0x3056D44
__int64 __fastcall GrahamVR_GrahamVRGrabPhysics__IgnoreRig(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x0
  int v15; // w9
  int v16; // w8
  __int64 v17; // x0
  __int64 result; // x0
  __int64 v19; // x0
  __int64 v20; // x0
  __int64 v21; // x0
  __int64 v22; // x21
  __int64 v23; // x8
  __int64 v24; // x19
  unsigned __int64 v25; // x26
  __int64 v26; // x8
  unsigned __int64 v27; // x22
  __int64 v28; // x23
  __int64 v29; // x24
  __int64 v30; // x25
  __int64 v31; // x0

  LOBYTE(a10) = a3;
  if ( (unk_6E34F16 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__int__Remove__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__int__TryGetValue__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__int__set_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34F16 = 1;
  }
  v12 = M_GrahamVR_GrahamVRGrabPhysics_TypeInfo;
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGrabPhysics_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v12 = M_GrahamVR_GrahamVRGrabPhysics_TypeInfo;
  }
  v13 = **(_QWORD **)(v12 + 184);
  if ( v13 == 0 )
    goto LABEL_43;
  ((void (__fastcall *)(__int64, __int64, char *, _QWORD))System_Collections_Generic_Dictionary_object__int___TryGetValue)(
    v13,
    a2,
    (char *)&a10 + 4,
    M_Method_System_Collections_Generic_Dictionary_Rigidbody__int__TryGetValue__);
  v14 = M_GrahamVR_GrahamVRGrabPhysics_TypeInfo;
  v15 = HIDWORD(a10) - 1;
  if ( (a10 & 1) != 0 )
    v15 = HIDWORD(a10) + 1;
  v16 = *(_DWORD *)(M_GrahamVR_GrahamVRGrabPhysics_TypeInfo + 228LL);
  HIDWORD(a10) = v15;
  if ( v15 < 1 )
  {
    if ( v16 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_GrahamVR_GrahamVRGrabPhysics_TypeInfo;
    }
    v19 = **(_QWORD **)(v14 + 184);
    if ( v19 == 0 )
      goto LABEL_43;
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Collections_Generic_Dictionary_object__int___Remove)(
               v19,
               a2,
               M_Method_System_Collections_Generic_Dictionary_Rigidbody__int__Remove__);
  }
  else
  {
    if ( v16 == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v14 = M_GrahamVR_GrahamVRGrabPhysics_TypeInfo;
    }
    v17 = **(_QWORD **)(v14 + 184);
    if ( v17 == 0 )
      goto LABEL_43;
    result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__int___set_Item)(
               v17,
               a2,
               HIDWORD(a10),
               M_Method_System_Collections_Generic_Dictionary_Rigidbody__int__set_Item__);
  }
  if ( HIDWORD(a10) != (a10 & 1) )
    return result;
  if ( a2 == 0
    || (((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Rigidbody__set_maxDepenetrationVelocity)(a2, 0, 2.0),
        (v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0)) == 0)
    || (v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v20, 0)) == 0
    || (v22 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                v21,
                1,
                M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0),
        (result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object_)(
                    a2,
                    1,
                    M_Method_UnityEngine_Component_GetComponentsInChildren_Collider____0)) == 0) )
  {
LABEL_43:
    v31 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGrabPhysics__Awake(v31);
  }
  v23 = *(_QWORD *)(result + 24);
  v24 = result;
  if ( (int)v23 >= 1 )
  {
    v25 = 0;
    while ( v25 < (unsigned int)v23 )
    {
      if ( v22 == 0 )
        goto LABEL_43;
      v26 = *(_QWORD *)(v22 + 24);
      if ( (int)v26 >= 1 )
      {
        v27 = 0;
        v28 = *(_QWORD *)(v24 + 8 * v25 + 32);
        while ( v27 < (unsigned int)v26 )
        {
          v29 = *(_QWORD *)(v22 + 32 + 8 * v27);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v28, v29, 0);
          if ( (result & 1) != 0 )
          {
            if ( v28 == 0 )
              goto LABEL_43;
            v30 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v28, 0);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
            result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v30, a2, 0);
            if ( (result & 1) != 0 )
            {
              if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                         v28,
                         v29,
                         a10 & 1,
                         0);
            }
          }
          LODWORD(v26) = *(_DWORD *)(v22 + 24);
          if ( (__int64)++v27 >= (int)v26 )
            goto LABEL_40;
        }
        break;
      }
LABEL_40:
      LODWORD(v23) = *(_DWORD *)(v24 + 24);
      if ( (__int64)++v25 >= (int)v23 )
        return result;
    }
    ((void (*)(void))unk_2D83BE8)();
    goto LABEL_43;
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private void Awake()
// RVA 0x3056D44-0x3056E90
__int64 __fastcall GrahamVR_GrahamVRGrabPhysics__Awake(__int64 a1)
{
  __int64 v2; // x21
  __int64 v3; // x0
  unsigned int v4; // w21
  __int64 v5; // x20
  __int64 result; // x0
  __int64 v7; // x1
  __int64 v8; // x0

  if ( (unk_6E34F17 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice__get_Count___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_InputDevice__get_Item___0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F17 = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    *(_QWORD *)(a1 + 64) = v3;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v3);
  }
  if ( *(_DWORD *)(a1 + 60) == 1 )
    v4 = 576;
  else
    v4 = 320;
  v5 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_List_InputDevice__TypeInfo_0);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_List_InputDevice____ctor)(
    v5,
    M_Method_System_Collections_Generic_List_InputDevice___ctor___0);
  result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_XR_InputDevices__GetDevicesWithCharacteristics)(
             v4,
             v5,
             0);
  if ( v5 != 0 )
  {
    if ( *(int *)(v5 + 24) >= 1 )
    {
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_List_InputDevice___get_Item)(
                 v5,
                 0,
                 M_Method_System_Collections_Generic_List_InputDevice__get_Item___0);
      *(_QWORD *)(a1 + 192) = result;
      *(_QWORD *)(a1 + 200) = v7;
    }
  }
  else
  {
    v8 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    return GrahamVR_GrahamVRGrabPhysics__FixedUpdate(v8);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private void FixedUpdate()
// RVA 0x3056E90-0x30570AC
__int64 __fastcall GrahamVR_GrahamVRGrabPhysics__FixedUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  __int64 v4; // x20
  __int64 result; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  float v8; // s0
  float v9; // s1
  float v10; // s2
  __int64 v11; // x0
  float v12; // s8
  float v13; // s9
  float v14; // s10
  __int64 v15; // x0
  float v16; // s11
  float v17; // s1
  float v18; // s12
  float v19; // s2
  float v20; // s13
  __int64 v21; // x0
  __int64 v22; // x1

  if ( (unk_6E34F18 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F18 = 1;
  }
  if ( *(_BYTE *)(a1 + 120) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 128);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 128);
      if ( v3 == 0 )
        goto LABEL_33;
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
             v3,
             M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) != 0 )
      {
        if ( v4 == 0 )
          goto LABEL_33;
        if ( *(_BYTE *)(v4 + 32) == 0 )
          GrahamVR_GrahamVRGrabPhysics__ReleaseObject(a1, 0);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 208) != 0 )
  {
    if ( *(_BYTE *)(a1 + 120) != 0 )
      goto LABEL_19;
    result = GrahamVR_GrahamVRGrabPhysics__TryGrabNearestObject(a1);
  }
  else
  {
    result = GrahamVR_GrahamVRGrabPhysics__HandleNormalGrabbing(a1);
  }
  if ( *(_BYTE *)(a1 + 120) == 0 )
    return result;
LABEL_19:
  v6 = *(_QWORD *)(a1 + 136);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0);
  if ( (result & 1) == 0 )
    return result;
  v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v7 == 0
    || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v7, 0),
        (v11 = *(_QWORD *)(a1 + 136)) == 0)
    || (v12 = v8,
        v13 = v9,
        v14 = v10,
        (v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v11, 0)) == 0) )
  {
LABEL_33:
    v21 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRGrabPhysics__ReleaseObject(v21, v22);
  }
  v16 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
  v18 = v17;
  v20 = v19;
  if ( byte_6E343DF[1] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[1] = 1;
  }
  result = M_System_Math_TypeInfo;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    result = ((__int64 (*)(void))unk_2D83AB4)();
  if ( sqrtf(
         (float)((float)(v14 - v20) * (float)(v14 - v20))
       + (float)((float)((float)(v12 - v16) * (float)(v12 - v16)) + (float)((float)(v13 - v18) * (float)(v13 - v18)))) > *(float *)(a1 + 88) )
  {
    v21 = a1;
    v22 = 0;
    return GrahamVR_GrahamVRGrabPhysics__ReleaseObject(v21, v22);
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private void ReleaseObject(bool forced)
// RVA 0x30570AC-0x305745C
void __fastcall GrahamVR_GrahamVRGrabPhysics__ReleaseObject(__int64 a1)
{
  __int64 v2; // x21
  _QWORD *v3; // x20
  __int64 v4; // x22
  _QWORD *v5; // x21
  __int64 v6; // x22
  __int64 v7; // x0
  __int64 v8; // x23
  __int64 v9; // x22
  __int64 v10; // x3
  __int64 v11; // x4
  __int64 v12; // x5
  __int64 v13; // x6
  __int64 v14; // x7
  __int64 v15; // x23
  __int64 v16; // x23
  __int64 v17; // x24
  __int64 v18; // x23
  __int64 v19; // x0
  __int64 v20; // x0
  char v21; // w0
  __int64 v22; // x22
  __int64 v23; // x0
  __int64 v24; // x0
  __int64 v25; // x22
  __int64 v26; // x22
  __int64 v27; // x19
  __int64 v28; // x0

  if ( (unk_6E34F1C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__int__ContainsKey__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34F1C = 1;
  }
  if ( *(_BYTE *)(a1 + 120) != 0 )
  {
    *(_BYTE *)(a1 + 120) = 0;
    v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    v3 = (_QWORD *)(a1 + 136);
    v4 = *(_QWORD *)(a1 + 136);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
      {
        if ( v2 == 0 )
          goto LABEL_56;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v2, 0, 0);
      }
    }
    v5 = (_QWORD *)(a1 + 128);
    v6 = *(_QWORD *)(a1 + 128);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v6, 0, 0) & 1) != 0 )
    {
      if ( *v5 == 0 )
        goto LABEL_56;
      v7 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponent_object_)(
             *v5,
             M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
      v8 = *v3;
      v9 = v7;
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v8, 0, 0) & 1) != 0 )
      {
        GrahamVR_GrahamVRGrabPhysics__IgnoreRig(a1, *(_QWORD *)(a1 + 136), 0, v10, v11, v12, v13, v14);
      }
      else
      {
        v15 = *(_QWORD *)(a1 + 80);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v15, 0, 0) & 1) != 0 )
        {
          v16 = *(_QWORD *)(a1 + 80);
          v17 = *(_QWORD *)(a1 + 128);
          if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))UnityEngine_Physics__IgnoreCollision)(v16, v17, 0, 0);
        }
      }
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v9, 0, 0) & 1) != 0 )
      {
        v18 = *v3;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v18, 0, 0) & 1) != 0 )
        {
          v19 = M_GrahamVR_GrahamVRGrabPhysics_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_GrahamVRGrabPhysics_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            v19 = M_GrahamVR_GrahamVRGrabPhysics_TypeInfo;
          }
          v20 = **(_QWORD **)(v19 + 184);
          if ( v20 == 0 )
            goto LABEL_56;
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__int___ContainsKey)(
                  v20,
                  *v3,
                  M_Method_System_Collections_Generic_Dictionary_Rigidbody__int__ContainsKey__);
        }
        else
        {
          v21 = 0;
        }
        if ( v9 == 0 )
        {
LABEL_56:
          v28 = ((__int64 (*)(void))unk_2D83BE0)();
          GrahamVR_GrahamVRGrabPhysics__HandleNormalGrabbing(v28);
          return;
        }
        *(_BYTE *)(v9 + 33) = v21 & 1;
      }
    }
    v22 = *v3;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v22, 0, 0) & 1) == 0 )
      goto LABEL_48;
    v23 = M_GrahamVR_GrahamVRGrabPhysics_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_GrahamVRGrabPhysics_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v23 = M_GrahamVR_GrahamVRGrabPhysics_TypeInfo;
    }
    v24 = **(_QWORD **)(v23 + 184);
    if ( v24 != 0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_Collections_Generic_Dictionary_object__int___ContainsKey)(
              v24,
              *v3,
              M_Method_System_Collections_Generic_Dictionary_Rigidbody__int__ContainsKey__)
          & 1) != 0 )
      {
LABEL_48:
        v25 = *(_QWORD *)(a1 + 112);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0) & 1) != 0 )
        {
          v26 = *(_QWORD *)(a1 + 112);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Object__Destroy_0)(v26, 0);
        }
        GrahamVR_GrahamVRGrabPhysics__SendHapticFeedback(a1, *(float *)(a1 + 100), *(float *)(a1 + 104));
        *(_QWORD *)(a1 + 128) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 128, 0);
        *(_QWORD *)(a1 + 136) = 0;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(a1 + 136, 0);
        *(_QWORD *)(a1 + 144) = 0;
        v27 = a1 + 144;
        ((void (__fastcall *)(__int64, _QWORD))unk_2D838E4)(v27, 0);
        *(float *)(v27 + 72) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) + *(float *)(v27 + 68);
        return;
      }
      if ( *v3 != 0 )
      {
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(
          *v3,
          *(unsigned __int8 *)(a1 + 184),
          0);
        goto LABEL_48;
      }
    }
    goto LABEL_56;
  }
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private void HandleNormalGrabbing()
// RVA 0x305745C-0x30574AC
void __fastcall GrahamVR_GrahamVRGrabPhysics__HandleNormalGrabbing(__int64 a1)
{
  float v2; // s0

  easyInputs_EasyInputs__GetGripButtonFloat(*(unsigned int *)(a1 + 60), 0);
  if ( v2 <= 0.1 )
  {
    GrahamVR_GrahamVRGrabPhysics__ReleaseObject(a1);
  }
  else if ( *(_BYTE *)(a1 + 120) == 0 )
  {
    GrahamVR_GrahamVRGrabPhysics__TryGrabNearestObject(a1);
  }
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private void HandleTestGrabbing()
// RVA 0x30574AC-0x30574BC
__int64 __fastcall GrahamVR_GrahamVRGrabPhysics__HandleTestGrabbing(__int64 result)
{
  if ( *(_BYTE *)(result + 120) == 0 )
    return GrahamVR_GrahamVRGrabPhysics__TryGrabNearestObject(result);
  return result;
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private void SendHapticFeedback(float amplitude, float duration)
// RVA 0x30574BC-0x305750C
__int64 __fastcall GrahamVR_GrahamVRGrabPhysics__SendHapticFeedback(__int64 a1)
{
  __int64 result; // x0

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(a1 + 192, 0);
  if ( (result & 1) != 0 )
    JUMPOUT(0x65FCE08);
  return result;
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private void TryGrabNearestObject()
// RVA 0x305750C-0x3057D28
void __fastcall GrahamVR_GrahamVRGrabPhysics__TryGrabNearestObject(__int64 a1)
{
  _DWORD *v2; // x20
  __int64 v3; // x0
  float v4; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s2
  float v8; // s11
  float v9; // s10
  __int64 v10; // x21
  __int64 v11; // x0
  int v12; // s0
  int v13; // s1
  int v14; // s2
  __int64 v15; // x22
  __int64 v16; // x0
  int v17; // w8
  unsigned int v18; // w24
  __int64 v19; // x8
  __int64 v20; // x22
  _BYTE *v21; // x20
  __int64 v22; // x0
  _QWORD *v23; // x21
  __int64 v24; // x8
  __int64 v25; // x24
  char v26; // w23
  _QWORD *v27; // x22
  __int64 v28; // x24
  char v29; // w8
  __int64 v30; // x0
  __int64 v31; // x3
  __int64 v32; // x4
  __int64 v33; // x5
  __int64 v34; // x6
  __int64 v35; // x7
  __int64 v36; // x0
  __int64 v37; // x24
  __int64 v38; // x0
  __int64 v39; // x24
  __int64 v40; // x23
  __int64 v41; // x24
  __int64 v42; // x0
  float v43; // s0
  float v44; // s1
  float v45; // s2
  float v46; // s3
  float v47; // s8
  float v48; // s9
  float v49; // s10
  float v50; // s11
  float v51; // s0
  float v52; // s1
  float v53; // s2
  float v54; // s3
  float v55; // s12
  float v56; // s14
  float v57; // s13
  float v58; // s15
  __int64 v59; // x0
  float v60; // s0
  float v61; // s1
  float v62; // s2
  float v63; // s3
  float v64; // s4
  float v65; // s5
  float v66; // s6
  float v67; // s7
  __int64 v68; // x0
  __int64 v69; // x0
  _QWORD *v70; // x22
  __int64 v71; // x0
  __int64 v72; // x0
  __int64 v73; // x23
  __int64 v74; // x0
  __int64 v75; // x22
  __int64 v76; // x0
  __int64 v77; // x22
  __int64 v78; // x0
  __int64 v79; // x22
  __int64 v80; // x0
  int v81; // s1
  int v82; // s2
  __int64 v83; // x0
  float v84; // s0
  __int64 v85; // x0
  int v86; // s1
  int v87; // s2
  int v88; // s3
  __int64 v89; // x22
  int v90; // w9
  __int64 v91; // x20
  __int64 v92; // x20
  __int64 v93; // x21
  __int64 v94; // x0

  if ( (unk_6E34F1A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Array_Sort_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Comparison_Collider__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_GameObject_AddComponent_FixedJoint___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_GrahamVR_GrahamVRGrabPhysics___c__DisplayClass32_0__TryGrabNearestObject_b__0__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics___c__DisplayClass32_0_TypeInfo);
    unk_6E34F1A = 1;
  }
  v2 = (_DWORD *)((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_GrahamVR_GrahamVRGrabPhysics___c__DisplayClass32_0_TypeInfo);
  ((void (__fastcall *)(_DWORD *, _QWORD))System_Object___ctor)(v2, 0);
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= *(float *)(a1 + 216) )
  {
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v3 == 0 )
      goto LABEL_82;
    v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v3, 0);
    v6 = v5;
    v8 = v7;
    v9 = *(float *)(a1 + 56);
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v10 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float, float))UnityEngine_Physics__OverlapSphere)(
            0xFFFFFFFFLL,
            0,
            0,
            v4,
            v6,
            v8,
            v9);
    v11 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v11 == 0
      || (((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0), v2 == nullptr)
      || (v2[4] = v12,
          v2[5] = v13,
          v2[6] = v14,
          v15 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Comparison_Collider__TypeInfo),
          ((void (__fastcall *)(__int64, _DWORD *, _QWORD, _QWORD))System_Comparison_object____ctor)(
            v15,
            v2,
            M_Method_GrahamVR_GrahamVRGrabPhysics___c__DisplayClass32_0__TryGrabNearestObject_b__0__,
            0),
          v16 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Array__Sort_object__3)(
                  v10,
                  v15,
                  M_Method_System_Array_Sort_Collider___),
          v10 == 0) )
    {
LABEL_82:
      v16 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_83:
      v94 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
      GrahamVR_GrahamVRGrabPhysics__Reach(v94);
      return;
    }
    v17 = *(_DWORD *)(v10 + 24);
    if ( v17 >= 1 )
    {
      v18 = 0;
      while ( v18 < v17 )
      {
        v19 = v10 + 8LL * (int)v18;
        v20 = *(_QWORD *)(v19 + 32);
        if ( v20 == 0 )
          goto LABEL_82;
        v21 = (_BYTE *)((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__GetComponent_object_)(
                         *(_QWORD *)(v19 + 32),
                         M_Method_UnityEngine_Component_GetComponent_GrahamVRGrabData___);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
        v16 = ((__int64 (__fastcall *)(_BYTE *, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0);
        if ( (v16 & 1) == 0 )
        {
          if ( v21 == nullptr )
            goto LABEL_82;
          if ( v21[32] != 0 && (v21[33] == 0 || v21[34] != 0) )
          {
            v22 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v20, 0);
            *(_QWORD *)(a1 + 136) = v22;
            v23 = (_QWORD *)(a1 + 136);
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 136, v22);
            *(_QWORD *)(a1 + 128) = v20;
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 128, v20);
            v24 = 48;
            if ( *(_DWORD *)(a1 + 60) == 0 )
              v24 = 40;
            v25 = *(_QWORD *)&v21[v24];
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            v26 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v25, 0, 0);
            if ( (v26 & 1) == 0 )
              v25 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            *(_QWORD *)(a1 + 144) = v25;
            v27 = (_QWORD *)(a1 + 144);
            ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 144, v25);
            v28 = *(_QWORD *)(a1 + 136);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v28, 0, 0) & 1) != 0 )
            {
              if ( *v23 == 0 )
                goto LABEL_82;
              v29 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(*v23, 0);
              v30 = *(_QWORD *)(a1 + 136);
              *(_BYTE *)(a1 + 184) = v29 & 1;
              if ( v30 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v30, 0, 0);
              GrahamVR_GrahamVRGrabPhysics__IgnoreRig(a1, *(_QWORD *)(a1 + 136), 1, v31, v32, v33, v34, v35);
              v36 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( *(_QWORD *)(a1 + 144) == 0 )
                goto LABEL_82;
              v37 = v36;
              ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 144), 0);
              if ( v37 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v37, 0);
              v38 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( *(_QWORD *)(a1 + 144) == 0 )
                goto LABEL_82;
              v39 = v38;
              ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(a1 + 144), 0);
              if ( v39 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v39, 0);
              if ( (v26 & 1) != 0 )
              {
                v40 = *(_QWORD *)(a1 + 144);
                v41 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
                if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v40, v41, 0)
                    & 1) != 0 )
                {
                  v42 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
                  if ( v42 == 0 )
                    goto LABEL_82;
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v42, 0);
                  if ( *v27 == 0 )
                    goto LABEL_82;
                  v47 = v43;
                  v48 = v44;
                  v49 = v45;
                  v50 = v46;
                  ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*v27, 0);
                  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
                  if ( *v23 == 0 )
                    goto LABEL_82;
                  v55 = v51;
                  v56 = v52;
                  v57 = v53;
                  v58 = v54;
                  v59 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Component__get_transform)(*v23, 0);
                  if ( v59 == 0 )
                    goto LABEL_82;
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v59, 0);
                  if ( *v23 == 0 )
                    goto LABEL_82;
                  v64 = (float)((float)(v48 * v57) + (float)((float)(v50 * v55) + (float)(v47 * v58)))
                      - (float)(v49 * v56);
                  v65 = (float)((float)((float)(v50 * v58) - (float)(v47 * v55)) - (float)(v48 * v56))
                      - (float)(v49 * v57);
                  v66 = (float)((float)(v47 * v56) + (float)((float)(v50 * v57) + (float)(v49 * v58)))
                      - (float)(v48 * v55);
                  v67 = (float)((float)(v49 * v55) + (float)((float)(v50 * v56) + (float)(v48 * v58)))
                      - (float)(v47 * v57);
                  ((void (__fastcall *)(_QWORD, _QWORD, float, float, float, float))UnityEngine_Rigidbody__MoveRotation)(
                    *v23,
                    0,
                    (float)((float)(v67 * v62) + (float)((float)(v65 * v60) + (float)(v64 * v63))) - (float)(v66 * v61),
                    (float)((float)(v66 * v60) + (float)((float)(v65 * v61) + (float)(v67 * v63))) - (float)(v64 * v62),
                    (float)((float)(v64 * v61) + (float)((float)(v65 * v62) + (float)(v66 * v63))) - (float)(v67 * v60),
                    (float)((float)((float)(v65 * v63) - (float)(v64 * v60)) - (float)(v67 * v61)) - (float)(v66 * v62));
                  if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                    ((void (*)(void))unk_2D83AB4)();
                  ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
                }
              }
              v68 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a1, 0);
              if ( v68 == 0 )
                goto LABEL_82;
              v69 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__AddComponent_object_)(
                      v68,
                      M_Method_UnityEngine_GameObject_AddComponent_FixedJoint___);
              *(_QWORD *)(a1 + 112) = v69;
              v70 = (_QWORD *)(a1 + 112);
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 112, v69);
              if ( *(_QWORD *)(a1 + 112) == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Joint__set_autoConfigureConnectedAnchor)(
                *(_QWORD *)(a1 + 112),
                0,
                0);
              if ( *v70 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(_QWORD, _QWORD, float))UnityEngine_Joint__set_breakForce)(
                *v70,
                0,
                *(float *)(a1 + 180));
              v71 = *(_QWORD *)(a1 + 112);
              if ( v71 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_Joint__set_breakTorque)(
                v71,
                0,
                *(float *)(a1 + 180));
              v72 = *(_QWORD *)(a1 + 136);
              if ( v72 == 0 )
                goto LABEL_82;
              v73 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v72, 0);
              v74 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( v74 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v74, 0);
              if ( v73 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__InverseTransformPoint)(v73, 0);
              if ( *v70 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Joint__set_connectedAnchor)(*v70, 0);
              if ( *v70 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Joint__set_connectedBody)(*v70, *v23, 0);
            }
            else
            {
              v75 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
                      a1,
                      M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v75, 0, 0) & 1) != 0 )
              {
                if ( v75 == 0 )
                  goto LABEL_82;
                ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Rigidbody__set_isKinematic)(v75, 1, 0);
              }
              v76 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( *(_QWORD *)(a1 + 144) == 0 )
                goto LABEL_82;
              v77 = v76;
              ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 144), 0);
              if ( v77 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_position)(v77, 0);
              v78 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
              if ( *(_QWORD *)(a1 + 144) == 0 )
                goto LABEL_82;
              v79 = v78;
              ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*(_QWORD *)(a1 + 144), 0);
              if ( v79 == 0 )
                goto LABEL_82;
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v79, 0);
            }
            v80 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v80 == 0 )
              goto LABEL_82;
            *(float *)(a1 + 152) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v80, 0);
            *(_DWORD *)(a1 + 156) = v81;
            *(_DWORD *)(a1 + 160) = v82;
            v83 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            if ( v83 == 0 )
              goto LABEL_82;
            v84 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v83, 0);
            v85 = M_UnityEngine_Object_TypeInfo;
            *(float *)(a1 + 164) = v84;
            *(_DWORD *)(a1 + 168) = v86;
            *(_DWORD *)(a1 + 172) = v87;
            *(_DWORD *)(a1 + 176) = v88;
            v89 = *(_QWORD *)(a1 + 80);
            v90 = *(_DWORD *)(v85 + 228);
            *(_BYTE *)(a1 + 120) = 1;
            v21[33] = 1;
            if ( v90 == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v89, 0, 0) & 1) != 0 )
            {
              v91 = *v23;
              if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                ((void (*)(void))unk_2D83AB4)();
              if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v91, 0, 0) & 1) != 0 )
              {
                v92 = *(_QWORD *)(a1 + 80);
                v93 = *(_QWORD *)(a1 + 128);
                if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))UnityEngine_Physics__IgnoreCollision)(
                  v92,
                  v93,
                  1,
                  0);
              }
            }
            GrahamVR_GrahamVRGrabPhysics__SendHapticFeedback(a1);
            GrahamVR_GrahamVRGrabPhysics__PlayGrabSound(a1);
            return;
          }
        }
        v17 = *(_DWORD *)(v10 + 24);
        if ( (int)++v18 >= v17 )
          return;
      }
      goto LABEL_83;
    }
  }
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private static float Reach(Collider c, Vector3 hand)
// RVA 0x3057D28-0x3057F44
// local variable allocation has failed, the output may be wrong!
_QWORD *__fastcall GrahamVR_GrahamVRGrabPhysics__Reach(
        __int64 *a1,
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
        __int128 a16,
        __int64 a17)
{
  __int64 v21; // x8
  unsigned int v22; // w9
  __int64 v23; // x11
  __int64 v24; // x11
  __int64 v25; // x11
  __int64 v26; // x11
  _QWORD *result; // x0
  __int64 v28; // x0

  if ( (unk_6E34F19 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_BoxCollider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_CapsuleCollider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_MeshCollider_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_SphereCollider_TypeInfo);
    unk_6E34F19 = 1;
  }
  a16 = 0u;
  a17 = 0;
  if ( a1 != nullptr )
  {
    v21 = *a1;
    v22 = *(unsigned __int8 *)(*a1 + 304);
    v23 = *(unsigned __int8 *)(M_UnityEngine_BoxCollider_TypeInfo + 304LL);
    if ( v22 >= (unsigned int)v23
      && *(_QWORD *)(*(_QWORD *)(v21 + 200) + 8 * v23 - 8) == M_UnityEngine_BoxCollider_TypeInfo
      || (v24 = *(unsigned __int8 *)(M_UnityEngine_SphereCollider_TypeInfo + 304LL), v22 >= (unsigned int)v24)
      && *(_QWORD *)(*(_QWORD *)(v21 + 200) + 8 * v24 - 8) == M_UnityEngine_SphereCollider_TypeInfo
      || (v25 = *(unsigned __int8 *)(M_UnityEngine_CapsuleCollider_TypeInfo + 304LL), v22 >= (unsigned int)v25)
      && *(_QWORD *)(*(_QWORD *)(v21 + 200) + 8 * v25 - 8) == M_UnityEngine_CapsuleCollider_TypeInfo
      || (v26 = *(unsigned __int8 *)(M_UnityEngine_MeshCollider_TypeInfo + 304LL), v22 >= (unsigned int)v26)
      && *(_QWORD *)(*(_QWORD *)(v21 + 200) + 8 * v26 - 8) == M_UnityEngine_MeshCollider_TypeInfo
      && (((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_MeshCollider__get_convex)(a1, 0) & 1) != 0 )
    {
      ((void (__fastcall *)(__int64 *, _QWORD, float, float, float))UnityEngine_Collider__ClosestPoint)(
        a1,
        0,
        a2,
        a3,
        a4);
    }
    else
    {
      ((void (__fastcall *)(__int64 *__return_ptr, __int64 *, _QWORD))UnityEngine_Collider__get_bounds)(&a13, a1, 0);
      a16 = *(_OWORD *)&a13;
      a17 = a15;
      ((void (__fastcall *)(__int128 *, _QWORD, float, float, float))UnityEngine_Bounds__ClosestPoint)(
        &a16,
        0,
        a2,
        a3,
        a4);
    }
    result = ((_QWORD *(__fastcall *)(__int64 *__return_ptr, __int64 *, _QWORD))UnityEngine_Collider__get_bounds)(
               &a13,
               a1,
               0);
    a16 = *(_OWORD *)&a13;
  }
  else
  {
    v28 = ((__int64 (*)(void))unk_2D83BE0)();
    return (_QWORD *)GrahamVR_GrahamVRGrabPhysics___c__DisplayClass32_0___ctor(v28);
  }
  return result;
}


// ===== GrahamVRGrabPhysics.<> :: public void .ctor()
// RVA 0x3057F44-0x3057F4C
void GrahamVR_GrahamVRGrabPhysics___c__DisplayClass32_0___ctor()
{
  JUMPOUT(0x5238978);
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private void PlayGrabSound()
// RVA 0x3057F4C-0x3058040
__int64 __fastcall GrahamVR_GrahamVRGrabPhysics__PlayGrabSound(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 v6; // x20
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (unk_6E34F1B & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioClip__get_Count__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_List_AudioClip__get_Item__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34F1B = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 != 0 && *(int *)(v4 + 24) >= 1 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Random__Range_0)(0);
      if ( *(_QWORD *)(a1 + 72) != 0 )
      {
        v6 = *(_QWORD *)(a1 + 64);
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))System_Collections_Generic_List_object___get_Item)(
               *(_QWORD *)(a1 + 72),
               (unsigned int)v5,
               M_Method_System_Collections_Generic_List_AudioClip__get_Item__);
        if ( v6 != 0 )
        {
          ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_clip)(v6, v5, 0);
          v5 = *(_QWORD *)(a1 + 64);
          if ( v5 != 0 )
            JUMPOUT(0x629745C);
        }
      }
      v7 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      return GrahamVR_GrahamVRGrabPhysics__ForceRelease(v7, v8);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRGrabPhysics :: public void ForceRelease()
// RVA 0x3058040-0x3058048
void __fastcall GrahamVR_GrahamVRGrabPhysics__ForceRelease(__int64 a1)
{
  GrahamVR_GrahamVRGrabPhysics__ReleaseObject(a1);
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private void OnJointBreak(float breakForce)
// RVA 0x3058048-0x3058074
void __fastcall GrahamVR_GrahamVRGrabPhysics__OnJointBreak(__int64 a1)
{
  GrahamVR_GrahamVRGrabPhysics__SendHapticFeedback(a1);
  GrahamVR_GrahamVRGrabPhysics__ReleaseObject(a1);
}


// ===== GrahamVR.GrahamVRGrabPhysics :: public void .ctor()
// RVA 0x3058074-0x30580AC
void __fastcall GrahamVR_GrahamVRGrabPhysics___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 56) = 1036831949;
  *(_OWORD *)(a1 + 92) = unk_11338A0;
  *(_DWORD *)(a1 + 180) = 1176256512;
  *(_DWORD *)(a1 + 212) = 1028443341;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.GrahamVRGrabPhysics :: private static void .cctor()
// RVA 0x30580AC-0x3058144
void GrahamVR_GrahamVRGrabPhysics___cctor()
{
  __int64 v0; // x19

  if ( (unk_6E34F1D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_Rigidbody__int___ctor__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Collections_Generic_Dictionary_Rigidbody__int__TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics_TypeInfo);
    unk_6E34F1D = 1;
  }
  v0 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_System_Collections_Generic_Dictionary_Rigidbody__int__TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))System_Collections_Generic_Dictionary_object__int____ctor)(
    v0,
    M_Method_System_Collections_Generic_Dictionary_Rigidbody__int___ctor__);
  **(_QWORD **)(M_GrahamVR_GrahamVRGrabPhysics_TypeInfo + 184LL) = v0;
  JUMPOUT(0x2D838E4);
}


// ===== GrahamVRGrabPhysics.<> :: internal int <TryGrabNearestObject>b__0(Collider a, Collider b)
// RVA 0x3058144-0x30581F8
__int64 __fastcall GrahamVR_GrahamVRGrabPhysics___c__DisplayClass32_0___TryGrabNearestObject_b__0(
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
  int v12; // s0
  __int64 v13; // x1
  __int64 v14; // x2
  __int64 v15; // x3
  __int64 v16; // x4
  __int64 v17; // x5
  __int64 v18; // x6
  __int64 v19; // x7

  if ( (unk_6E34F1E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_GrahamVRGrabPhysics_TypeInfo);
    unk_6E34F1E = 1;
  }
  HIDWORD(a10) = 0;
  if ( *(_DWORD *)(M_GrahamVR_GrahamVRGrabPhysics_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  GrahamVR_GrahamVRGrabPhysics__Reach(a2, a2, a3, a4, a5, a6, a7, a8);
  HIDWORD(a10) = v12;
  GrahamVR_GrahamVRGrabPhysics__Reach(a3, v13, v14, v15, v16, v17, v18, v19);
  return ((__int64 (__fastcall *)(char *, _QWORD))System_Single__CompareTo_0)((char *)&a10 + 4, 0);
}


