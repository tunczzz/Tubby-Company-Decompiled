// ===== GrahamVR.Company.GrahamVRImpactSound :: private void Start()
// RVA 0x302EA44-0x302EB8C
__int64 __fastcall GrahamVR_Company_GrahamVRImpactSound__Start(__int64 a1)
{
  __int64 *v2; // x19
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x22
  __int64 v6; // x0
  __int64 v7; // x20
  __int64 result; // x0
  __int64 v9; // x0

  if ( (unk_6E34E03 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_AudioSource___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E03 = 1;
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
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_Rigidbody___);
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
    return GrahamVR_Company_GrahamVRImpactSound__FixedUpdate(v9);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRImpactSound :: private void FixedUpdate()
// RVA 0x302EB8C-0x302EC0C
void __fastcall GrahamVR_Company_GrahamVRImpactSound__FixedUpdate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  int v4; // s1
  int v5; // s2
  __int64 v6; // x0

  if ( (unk_6E34E04 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E04 = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v2, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 != 0 )
    {
      *(float *)(a1 + 80) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v3, 0);
      *(_DWORD *)(a1 + 84) = v4;
      *(_DWORD *)(a1 + 88) = v5;
    }
    else
    {
      v6 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRImpactSound__OnTriggerEnter(v6);
    }
  }
}


// ===== GrahamVR.Company.GrahamVRImpactSound :: private void OnTriggerEnter(Collider other)
// RVA 0x302EC0C-0x302ECF0
__int64 __fastcall GrahamVR_Company_GrahamVRImpactSound__OnTriggerEnter(__int64 a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v5; // x20
  char v6; // w20
  __int64 v7; // x0

  if ( (unk_6E34E05 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34E05 = 1;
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
      return GrahamVR_Company_GrahamVRImpactSound__sk(v7);
    }
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_layer)(v5, 0);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_LayerMask__get_value)(a1 + 72, 0);
    if ( (((unsigned int)result >> v6) & 1) != 0 )
    {
      v7 = a1;
      return GrahamVR_Company_GrahamVRImpactSound__sk(v7);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRImpactSound :: private void sk()
// RVA 0x302ECF0-0x302EECC
void __fastcall GrahamVR_Company_GrahamVRImpactSound__sk(__int64 a1)
{
  __int64 v2; // x8
  float v3; // s8
  float32x2_t v4; // d9
  unsigned __int64 v5; // d1
  __int64 v6; // x20
  float v7; // s0
  float v8; // s1
  float v9; // s8
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x0

  if ( (unk_6E34E06 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_audio_clips_assigned_);
    unk_6E34E06 = 1;
  }
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0) >= (float)(*(float *)(a1 + 76) + *(float *)(a1 + 68)) )
  {
    v2 = *(_QWORD *)(a1 + 40);
    if ( v2 == 0 || *(_QWORD *)(v2 + 24) == 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      JUMPOUT(0x62A6F24);
    }
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v3 = *(float *)(a1 + 80);
    v4.n64_u64[0] = *(unsigned __int64 *)(a1 + 84);
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v5 = vmul_f32(v4, v4).n64_u64[0];
    v6 = *(_QWORD *)(a1 + 40);
    v7 = sqrtf((float)((float)(v3 * v3) + *(float *)&v5) + *((float *)&v5 + 1)) / *(float *)(a1 + 64);
    v8 = *(float *)(a1 + 56);
    if ( v7 <= v8 )
      v8 = v7;
    if ( v7 >= *(float *)(a1 + 60) )
      v9 = v8;
    else
      v9 = *(float *)(a1 + 60);
    if ( v6 != 0 )
    {
      v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Random__Range_0)(
              0,
              *(unsigned int *)(v6 + 24),
              0);
      if ( (unsigned int)v10 >= *(_DWORD *)(v6 + 24) )
      {
LABEL_29:
        v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v10);
        GrahamVR_Company_GrahamVRImpactSound___ctor(v16);
        return;
      }
      v11 = *(_QWORD *)(a1 + 32);
      v12 = *(_QWORD *)(v6 + 8LL * (int)v10 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) == 0 )
        return;
      v13 = *(_QWORD *)(a1 + 32);
      if ( v13 != 0 )
      {
        ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_clip)(v13, v12, 0);
        v14 = *(_QWORD *)(a1 + 32);
        if ( v14 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, float))UnityEngine_AudioSource__set_volume)(v14, 0, v9);
          v15 = *(_QWORD *)(a1 + 32);
          if ( v15 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__Play_0)(v15, 0);
            *(float *)(a1 + 76) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
            return;
          }
        }
      }
    }
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    goto LABEL_29;
  }
}


// ===== GrahamVR.Company.GrahamVRImpactSound :: public void .ctor()
// RVA 0x302EECC-0x302EED4
void GrahamVR_Company_GrahamVRImpactSound___ctor()
{
  JUMPOUT(0x62F49EC);
}


