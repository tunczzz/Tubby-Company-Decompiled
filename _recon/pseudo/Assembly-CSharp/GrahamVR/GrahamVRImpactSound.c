// ===== GrahamVR.GrahamVRImpactSound :: private void Start()
// RVA 0x2EFA454-0x2EFA59C
__int64 __fastcall GrahamVR_GrahamVRImpactSound__Start(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 result; // x0
  __int64 v9; // x0

  if ( (unk_6E34643 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34643 = 1;
  }
  v2 = (__int64 *)(a1 + 32);
  v3 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    *(_QWORD *)(a1 + 32) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v4);
  }
  v5 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
           a1,
           M_Method_UnityEngine_Component_GetComponentInParent_Rigidbody___);
    *(_QWORD *)(a1 + 48) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v6);
  }
  v7 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v7, 0);
  if ( (result & 1) != 0 )
  {
    if ( *v2 != 0 )
      JUMPOUT(0x6297B64);
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRImpactSound__FixedUpdate(v9);
  }
  return result;
}


// ===== GrahamVR.GrahamVRImpactSound :: private void FixedUpdate()
// RVA 0x2EFA59C-0x2EFA61C
void __fastcall GrahamVR_GrahamVRImpactSound__FixedUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  int v4; // s1
  int v5; // s2
  __int64 v6; // x0

  if ( (unk_6E34644 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34644 = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 != 0 )
    {
      *(float *)(a1 + 192) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v3, 0);
      *(_DWORD *)(a1 + 196) = v4;
      *(_DWORD *)(a1 + 200) = v5;
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_GrahamVRImpactSound__OnTriggerEnter(v6);
    }
  }
}


// ===== GrahamVR.GrahamVRImpactSound :: private void OnTriggerEnter(Collider other)
// RVA 0x2EFA61C-0x2EFA704
__int64 __fastcall GrahamVR_GrahamVRImpactSound__OnTriggerEnter(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x21
  char v6; // w21
  __int64 v7; // x0
  __int64 v8; // x1

  if ( (unk_6E34645 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34645 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0);
  if ( (result & 1) != 0 )
  {
    if ( a2 == 0 )
      goto LABEL_15;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_gameObject)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
    if ( (result & 1) == 0 )
      return result;
    if ( v5 == 0 )
    {
LABEL_15:
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRImpactSound__sk(v7, v8);
    }
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v5, 0);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__get_value)(a1 + 72, 0);
    if ( (((unsigned int)result >> v6) & 1) != 0 )
    {
      v7 = a1;
      v8 = a2;
      return GrahamVR_GrahamVRImpactSound__sk(v7, v8);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRImpactSound :: private void sk(Collider other)
// RVA 0x2EFA704-0x2EFAA04
void __fastcall GrahamVR_GrahamVRImpactSound__sk(__int64 a1, __int64 a2)
{
  long double v4; // q0
  long double v5; // q1
  float v6; // s9
  float v7; // s10
  float v8; // s8
  float v9; // s0
  float v10; // s1
  float v11; // s9
  float v12; // s3
  float v13; // s0
  bool v14; // nf
  float v15; // s8
  __int64 v16; // x0
  __int64 v17; // x20
  __int64 v18; // x20
  __int64 v19; // x1
  __int64 v20; // x0
  __int64 v21; // x21
  __int64 v22; // x21
  __int64 v23; // x0
  int v24; // w8
  unsigned int v25; // w21
  float v26; // s0
  float v27; // s9
  float v28; // s0
  __int64 v29; // x0
  __int64 v30; // x1

  if ( (unk_6E34647 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_ImpactSound__no_audio_clips_assigned_);
    unk_6E34647 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) < (float)(*(float *)(a1 + 188) + *(float *)(a1 + 68)) )
    return;
  if ( byte_6E343E2[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343E2[0] = 1;
  }
  v6 = *(float *)(a1 + 192);
  v7 = *(float *)(a1 + 196);
  v8 = *(float *)(a1 + 200);
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v9 = sqrtf((float)((float)(v6 * v6) + (float)(v7 * v7)) + (float)(v8 * v8));
  if ( *(_BYTE *)(a1 + 76) != 0 && v9 < *(float *)(a1 + 80) )
    return;
  v10 = *(float *)(a1 + 64);
  v11 = 1.0;
  if ( v10 > 0.0 )
  {
    v12 = 1.0;
    if ( (float)(v9 / v10) <= 1.0 )
      v12 = v9 / v10;
    if ( (float)(v9 / v10) >= 0.0 )
      v11 = v12;
    else
      v11 = 0.0;
  }
  v13 = v9 / fmaxf(v10, 0.0001);
  LODWORD(v5) = *(_DWORD *)(a1 + 56);
  if ( v13 <= *(float *)&v5 )
    *(float *)&v5 = v13;
  v14 = v13 < *(float *)(a1 + 60);
  *(float *)&v4 = v11;
  if ( v14 )
    v15 = *(float *)(a1 + 60);
  else
    v15 = *(float *)&v5;
  GrahamVR_GrahamVRImpactSound__Buzz(a1, v4, v5);
  if ( *(_BYTE *)(a1 + 76) == 0 )
    goto LABEL_25;
  v16 = GrahamVR_GrahamVRImpactSound__SurfaceFor(a1, a2);
  v17 = v16;
  if ( v16 != 0 )
  {
    if ( (GrahamVR_GrahamVRImpactSound_SurfaceClips__get_HasAny(v16) & 1) != 0 )
    {
      v17 = GrahamVR_GrahamVRImpactSound_SurfaceClips__Pick(v17, v11);
      goto LABEL_26;
    }
LABEL_25:
    v17 = 0;
  }
LABEL_26:
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v17, 0, 0) & 1) != 0 )
  {
    v18 = *(_QWORD *)(a1 + 40);
    if ( v18 == 0 || (v19 = *(_QWORD *)(v18 + 24)) == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A9D44);
    }
    v20 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v19, 0);
    if ( (unsigned int)v20 >= *(_DWORD *)(v18 + 24) )
    {
LABEL_49:
      v29 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v20);
      GrahamVR_GrahamVRImpactSound__SurfaceFor(v29, v30);
      return;
    }
    v17 = *(_QWORD *)(v18 + 8LL * (int)v20 + 32);
  }
  v21 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0) & 1) != 0 )
  {
    v22 = *(_QWORD *)(a1 + 32);
    v23 = ((__int64 (__fastcall *)(_QWORD, float, float))UnityEngine_Random__Range)(
            0,
            *(float *)(a1 + 84),
            *(float *)(a1 + 88));
    if ( v22 != 0 )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__set_pitch)(v22, 0);
      v23 = *(_QWORD *)(a1 + 32);
      if ( v23 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD, float))UnityEngine_AudioSource__PlayOneShot_0)(v23, v17, 0, v15);
        *(float *)(a1 + 188) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
        v24 = GrahamVR_GrahamVRImpactSound__ResolveHand(a1);
        v23 = *(_QWORD *)(a1 + 32);
        v25 = v24 == 1 ? 1 : 2;
        if ( v23 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_volume)(v23, 0);
          v23 = *(_QWORD *)(a1 + 32);
          if ( v23 != 0 )
          {
            v27 = v26;
            v28 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_pitch)(v23, 0);
            GrahamVR_Networking_GrahamVRNetworkSounds__Send(v25, v17, 0, v15 * v27, v28);
            return;
          }
        }
      }
    }
    v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v23);
    goto LABEL_49;
  }
}


// ===== GrahamVR.GrahamVRImpactSound :: private GrahamVRImpactSound.SurfaceClips SurfaceFor(Collider other)
// RVA 0x2EFAA04-0x2EFACF0
__int64 __fastcall GrahamVR_GrahamVRImpactSound__SurfaceFor(_QWORD *a1, __int64 a2)
{
  __int64 v4; // x20
  __int64 v5; // x22
  __int64 v6; // x0
  unsigned int v7; // w0
  _QWORD *v8; // x8
  __int64 *v9; // x8
  __int64 v10; // x20
  __int64 v12; // x0

  if ( (unk_6E34646 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Plastic);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Ground);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Glass);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Metal);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Snow);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Untagged);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Carpet);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Concrete);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Wood);
    unk_6E34646 = 1;
  }
  if ( a2 != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_tag)(a2, 0);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v4, StringLiteral_Untagged, 0)
        & 1) == 0 )
      goto LABEL_10;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(a2, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0) & 1) == 0 )
    {
LABEL_10:
      v7 = ((__int64 (__fastcall *)(__int64, _QWORD))PrivateImplementationDetails___ComputeStringHash_2)(v4, 0);
      if ( v7 > 0x34C985C3 )
      {
        if ( v7 > 0x98333FDE )
        {
          if ( v7 == -1454296708 )
          {
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v4,
                    StringLiteral_Metal,
                    0)
                & 1) != 0 )
            {
              v8 = a1 + 14;
              goto LABEL_33;
            }
            return a1[12];
          }
          if ( v7 != -491437666 )
            return a1[12];
          v9 = &StringLiteral_Ground;
        }
        else
        {
          if ( v7 == -1748980277 )
          {
            if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                    v4,
                    StringLiteral_Glass,
                    0)
                & 1) != 0 )
            {
              v8 = a1 + 15;
              goto LABEL_33;
            }
            return a1[12];
          }
          if ( v7 != -1741471778 )
            return a1[12];
          v9 = &StringLiteral_Concrete;
        }
      }
      else if ( v7 > 0x4E13588 )
      {
        if ( v7 != 180877170 )
        {
          if ( v7 == 885622211
            && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(
                  v4,
                  StringLiteral_Plastic,
                  0)
              & 1) != 0 )
          {
            v8 = a1 + 16;
            goto LABEL_33;
          }
          return a1[12];
        }
        v9 = &StringLiteral_Carpet;
      }
      else
      {
        if ( v7 != 78706450 )
        {
          if ( v7 == 81868168
            && (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__op_Equality)(v4, StringLiteral_Wood, 0)
              & 1) != 0 )
          {
            v8 = a1 + 13;
LABEL_33:
            v10 = *v8;
            if ( *v8 != 0 && (GrahamVR_GrahamVRImpactSound_SurfaceClips__get_HasAny(*v8) & 1) != 0 )
              return v10;
            return a1[12];
          }
          return a1[12];
        }
        v9 = &StringLiteral_Snow;
      }
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_String__op_Equality)(v4, *v9, 0) & 1) != 0 )
      {
        v8 = a1 + 17;
        goto LABEL_33;
      }
      return a1[12];
    }
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(a2, 0);
    if ( v6 != 0 )
    {
      v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_tag)(v6, 0);
      goto LABEL_10;
    }
  }
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamVRImpactSound_SurfaceClips__get_HasAny(v12);
}


// ===== GrahamVRImpactSound.SurfaceClips :: public bool get_HasAny()
// RVA 0x2EFACF0-0x2EFAD38
bool __fastcall GrahamVR_GrahamVRImpactSound_SurfaceClips__get_HasAny(_QWORD *a1)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v4; // x8

  v1 = a1[2];
  if ( v1 != 0 && *(_QWORD *)(v1 + 24) != 0 )
    return true;
  v2 = a1[3];
  if ( v2 != 0 && *(_QWORD *)(v2 + 24) != 0 )
    return true;
  v4 = a1[4];
  return v4 != 0 && *(_DWORD *)(v4 + 24) != 0;
}


// ===== GrahamVR.GrahamVRImpactSound :: private void Buzz(float strength01)
// RVA 0x2EFAD38-0x2EFAE48
__int64 __fastcall GrahamVR_GrahamVRImpactSound__Buzz(
        __int64 result,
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
        __int64 a12,
        int a13)
{
  int v13; // w8
  __int64 v15; // x19
  __int64 v16; // x0
  __int64 v17; // x1
  long double v18; // q0
  long double v19; // q2
  float v20; // s0
  float v21; // s1
  float v22; // s1
  float v23; // s1

  v13 = *(unsigned __int8 *)(result + 144);
  a11 = 0;
  a12 = 0;
  a13 = 0;
  if ( v13 != 0 )
  {
    v15 = result;
    if ( *(float *)(result + 152) > 0.0 && *(float *)(result + 156) > 0.0 )
    {
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(result + 168, 0) & 1) == 0 )
      {
        if ( (unsigned int)GrahamVR_GrahamVRImpactSound__ResolveHand(v15) == 1 )
          v16 = 4;
        else
          v16 = 5;
        *(_QWORD *)(v15 + 168) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(
                                   v16,
                                   0);
        *(_QWORD *)(v15 + 176) = v17;
      }
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevice__get_isValid)(v15 + 168, 0);
      if ( (result & 1) != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, __int64 *, _QWORD))UnityEngine_XR_InputDevice__TryGetHapticCapabilities)(
                   v15 + 168,
                   &a11,
                   0);
        if ( (result & 1) != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64 *, _QWORD))UnityEngine_XR_HapticCapabilities__get_supportsImpulse)(
                     &a11,
                     0);
          if ( (result & 1) != 0 )
          {
            v20 = *(float *)(v15 + 152);
            if ( *(_BYTE *)(v15 + 160) != 0 )
            {
              v21 = 1.0;
              if ( a2 <= 1.0 )
                v21 = a2;
              v22 = (float)(v21 * 0.6) + 0.6;
              if ( a2 < 0.0 )
                v22 = 0.6;
              v20 = v22 * v20;
            }
            v23 = 1.0;
            *(_QWORD *)&v19 = 0;
            if ( v20 <= 1.0 )
              v23 = v20;
            if ( v20 >= 0.0 )
              *(float *)&v18 = v23;
            else
              *(float *)&v18 = 0.0;
            return ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double, float, long double))UnityEngine_XR_InputDevice__SendHapticImpulse)(
                     v15 + 168,
                     0,
                     0,
                     v18,
                     *(float *)(v15 + 156),
                     v19);
          }
        }
      }
    }
  }
  return result;
}


// ===== GrahamVRImpactSound.SurfaceClips :: public AudioClip Pick(float strength01)
// RVA 0x2EFAE48-0x2EFAEF4
__int64 __fastcall GrahamVR_GrahamVRImpactSound_SurfaceClips__Pick(__int64 *a1, float a2)
{
  __int64 *v2; // x8
  __int64 v3; // x19
  __int64 v4; // x1
  unsigned int v5; // w0
  __int64 v7; // x0

  if ( a2 <= 0.66 )
  {
    if ( a2 <= 0.33 )
      v2 = a1 + 2;
    else
      v2 = a1 + 3;
  }
  else
  {
    v2 = a1 + 4;
  }
  v3 = *v2;
  if ( *v2 == 0 || (v4 = *(_QWORD *)(v3 + 24)) == 0 )
  {
    v3 = a1[3];
    if ( v3 == 0 || (v4 = *(_QWORD *)(v3 + 24)) == 0 )
    {
      v3 = a1[2];
      if ( v3 == 0 || (v4 = *(_QWORD *)(v3 + 24)) == 0 )
      {
        v3 = a1[4];
        if ( v3 == 0 )
          return 0;
        v4 = *(_QWORD *)(v3 + 24);
        if ( v4 == 0 )
          return 0;
      }
    }
  }
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))UnityEngine_Random__Range_0)(0, v4, 0);
  if ( v5 < *(_DWORD *)(v3 + 24) )
    return *(_QWORD *)(v3 + 8LL * (int)v5 + 32);
  v7 = ((__int64 (*)(void))unk_2D83BE8)();
  return GrahamVR_GrahamVRImpactSound__ResolveHand(v7);
}


// ===== GrahamVR.GrahamVRImpactSound :: private GrahamVRImpactSound.Hand ResolveHand()
// RVA 0x2EFAEF4-0x2EFB12C
__int64 __fastcall GrahamVR_GrahamVRImpactSound__ResolveHand(__int64 a1)
{
  __int64 result; // x0
  __int64 i; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 v8; // x0

  if ( (unk_6E34648 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lhand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_righthand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_left_hand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_right_hand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_left);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_right);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_rhand);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_lefthand);
    unk_6E34648 = 1;
  }
  result = *(unsigned int *)(a1 + 148);
  if ( (_DWORD)result == 0 )
  {
    result = *(unsigned int *)(a1 + 184);
    if ( (_DWORD)result == 0 )
    {
      *(_DWORD *)(a1 + 184) = 2;
      for ( i = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
            ;
            i = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v4, 0) )
      {
        v4 = i;
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v4, 0, 0) & 1) == 0 )
          return *(unsigned int *)(a1 + 184);
        if ( v4 == 0 )
          break;
        v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v4, 0);
        if ( v5 == 0 )
          break;
        v6 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v5, 0);
        if ( v6 == 0 )
          break;
        v7 = v6;
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v6, StringLiteral_lhand, 0)
            & 1) != 0
          || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v7, StringLiteral_left, 0) & 1) != 0
          || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v7, StringLiteral_lefthand, 0)
            & 1) != 0
          || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v7, StringLiteral_left_hand, 0)
            & 1) != 0 )
        {
          result = 1;
LABEL_23:
          *(_DWORD *)(a1 + 184) = result;
          return result;
        }
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v7, StringLiteral_rhand, 0)
            & 1) != 0
          || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__StartsWith)(v7, StringLiteral_right, 0)
            & 1) != 0
          || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v7, StringLiteral_righthand, 0)
            & 1) != 0
          || (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(
                v7,
                StringLiteral_right_hand,
                0)
            & 1) != 0 )
        {
          result = 2;
          goto LABEL_23;
        }
      }
      v8 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRImpactSound___ctor(v8);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRImpactSound :: public void .ctor()
// RVA 0x2EFB12C-0x2EFB168
void __fastcall GrahamVR_GrahamVRImpactSound___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 80) = 1051931443;
  *(_BYTE *)(a1 + 76) = 1;
  *(_BYTE *)(a1 + 144) = 1;
  *(_QWORD *)(a1 + 84) = 0x3F8A3D713F6B851FLL;
  *(_QWORD *)(a1 + 152) = 0x3DCCCCCD3F000000LL;
  *(_BYTE *)(a1 + 160) = 1;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVRImpactSound.SurfaceClips :: public void .ctor()
// RVA 0x2EFB168-0x2EFB170
void GrahamVR_GrahamVRImpactSound_SurfaceClips___ctor()
{
  JUMPOUT(0x5238978);
}


