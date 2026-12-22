// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: public void CaptureBase()
// RVA 0x2FE3AC0-0x2FE3B54
void __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton__CaptureBase(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x0
  int v4; // s1
  int v5; // s2
  int v6; // s3
  __int64 v7; // x0

  if ( (unk_6E34C6C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C6C = 1;
  }
  v2 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0) & 1) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 48);
    if ( v3 != 0 )
    {
      *(float *)(a1 + 80) = (*(float (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 664LL))(
                              v3,
                              *(_QWORD *)(*(_QWORD *)v3 + 672LL));
      *(_DWORD *)(a1 + 84) = v4;
      *(_DWORD *)(a1 + 88) = v5;
      *(_DWORD *)(a1 + 92) = v6;
      *(_BYTE *)(a1 + 100) = 1;
    }
    else
    {
      v7 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRFrostbitePassSeason__get_EndsUtc(v7);
    }
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: public void SetBaseColour(Color c)
// RVA 0x2FE3C38-0x2FE3D14
void __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton__SetBaseColour(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5)
{
  __int64 v10; // x0
  __int64 v11; // x20
  char v12; // w0
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x0

  if ( (unk_6E34C6F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C6F = 1;
  }
  v10 = M_UnityEngine_Object_TypeInfo;
  *(float *)(a1 + 80) = a2;
  *(float *)(a1 + 84) = a3;
  v11 = *(_QWORD *)(a1 + 48);
  *(float *)(a1 + 88) = a4;
  *(float *)(a1 + 92) = a5;
  if ( *(_DWORD *)(v10 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v11, 0, 0);
  v13 = *(_QWORD *)(a1 + 48);
  *(_BYTE *)(a1 + 100) = v12 & 1;
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) == 0 )
    goto LABEL_8;
  v14 = *(_QWORD *)(a1 + 48);
  if ( v14 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, float, float, float, float))(*(_QWORD *)v14 + 680LL))(
      v14,
      *(_QWORD *)(*(_QWORD *)v14 + 688LL),
      a2,
      a3,
      a4,
      a5);
LABEL_8:
    GrahamVR_Company_GrahamVRFrostbitePassButton__Tint(a1);
    return;
  }
  v15 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Company_GrahamVRFrostbitePass___ctor(v15);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: private void Awake()
// RVA 0x2FE4738-0x2FE479C
void __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0

  if ( (unk_6E34C6B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
    unk_6E34C6B = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_BoxCollider___);
  if ( v2 != 0 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Collider__set_isTrigger)(v2, 1, 0);
    GrahamVR_Company_GrahamVRFrostbitePassButton__CaptureBase(a1);
  }
  else
  {
    v3 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_Company_GrahamVRFrostbitePassButton__OnDisable(v3);
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: private void OnDisable()
// RVA 0x2FE479C-0x2FE47A4
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton__OnDisable(__int64 a1)
{
  *(_DWORD *)(a1 + 76) = 0;
  return GrahamVR_Company_GrahamVRFrostbitePassButton__Tint(a1);
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: private void Tint()
// RVA 0x2FE47A4-0x2FE48A0
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton__Tint(float32x2_t *a1)
{
  unsigned __int64 v2; // x20
  __int64 result; // x0
  unsigned __int64 v4; // x0
  float v5; // s1
  float v11; // s4
  float32x2_t v12; // d1
  float32x2_t v13; // d3
  double v14; // d0
  __int64 v15; // x0

  if ( (unk_6E34C6E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34C6E = 1;
  }
  v2 = a1[6].n64_u64[0];
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 && a1[12].n64_u8[4] != 0 )
  {
    v4 = a1[6].n64_u64[0];
    if ( v4 != 0 )
    {
      v5 = 0.25;
      if ( a1[9].n64_i32[1] <= 0 )
        v5 = 0.0;
      __asm { FMOV            V3.2S, #1.0 }
      if ( v5 <= (float)(a1[12].n64_f32[0] * 0.6) )
        v5 = a1[12].n64_f32[0] * 0.6;
      if ( v5 <= 1.0 )
        v11 = v5;
      else
        v11 = 1.0;
      _NF = v5 < 0.0;
      v12.n64_u64[0] = a1[10].n64_u64[0];
      v13.n64_u64[0] = vsub_f32(_D3, v12).n64_u64[0];
      if ( _NF )
        v11 = 0.0;
      v14 = vadd_f32(v12, vmul_n_f32(v13, v11)).n64_f64[0];
      return (*(__int64 (__fastcall **)(double, float, float, float))(*(_QWORD *)v4 + 680LL))(
               v14,
               *((float *)&v14 + 1),
               a1[11].n64_f32[0] + (float)((float)(1.0 - a1[11].n64_f32[0]) * v11),
               a1[11].n64_f32[1]);
    }
    else
    {
      v15 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Company_GrahamVRFrostbitePassButton__OnTriggerEnter(v15);
    }
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: private void OnTriggerEnter(Collider other)
// RVA 0x2FE48A0-0x2FE490C
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton__OnTriggerEnter(float32x2_t *a1, __int64 a2)
{
  __int64 result; // x0
  char IsLeft; // w8
  __int64 v6; // x0

  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))UnityEngine_Component__CompareTag)(
               a2,
               a1[4].n64_u64[0],
               0);
    if ( (result & 1) != 0 )
    {
      ++a1[9].n64_u32[1];
      GrahamVR_Company_GrahamVRFrostbitePassButton__Tint(a1);
      IsLeft = GrahamVR_Company_GrahamVRFrostbitePassButton__IsLeft(a2);
      return GrahamVR_Company_GrahamVRFrostbitePassButton__Press(a1, IsLeft & 1);
    }
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePassButton__IsLeft(v6);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: private static bool IsLeft(Collider c)
// RVA 0x2FE490C-0x2FE49B4
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton__IsLeft(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v5; // x0
  __int64 v6; // x1

  if ( (unk_6E34C70 & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral__l);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_left);
    unk_6E34C70 = 1;
  }
  if ( a1 != 0
    && (v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(a1, 0)) != 0
    && (v3 = ((__int64 (__fastcall *)(__int64, _QWORD))System_String__ToLowerInvariant)(v2, 0)) != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))System_String__Contains)(v3, StringLiteral_left, 0) & 1) == 0 )
      JUMPOUT(0x50657D8);
    return 1;
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePassButton__Press(v5, v6);
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: public void Press(bool leftHand = False)
// RVA 0x2FE49B4-0x2FE4AE4
void __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton__Press(
        __int64 a1,
        char a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v12; // w8
  float v13; // s0
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x0
  __int64 v17; // x1
  __int64 v18; // x0
  __int64 v19; // x0

  if ( (unk_6E34C6D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Company_GrahamVRFrostbitePassButton_TypeInfo);
    unk_6E34C6D = 1;
  }
  v12 = *(unsigned __int8 *)(a1 + 56);
  a9 = 0;
  a10 = 0;
  if ( v12 != 0
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 72)
    && ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= **(float **)(M_GrahamVR_Company_GrahamVRFrostbitePassButton_TypeInfo
                                                                                           + 184LL) )
  {
    *(float *)(a1 + 72) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) + *(float *)(a1 + 40);
    v13 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
    v14 = M_GrahamVR_Company_GrahamVRFrostbitePassButton_TypeInfo;
    *(_DWORD *)(a1 + 96) = 1065353216;
    **(float **)(v14 + 184) = v13 + 0.12;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( v15 != 0
      && ((((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0),
           GrahamVR_GrahamVRUISound__Play(0),
           (a2 & 1) != 0)
        ? (v16 = 4)
        : (v16 = 5),
          a9 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_XR_InputDevices__GetDeviceAtXRNode)(v16, 0),
          a10 = v17,
          ((void (__fastcall *)(__int64 *, _QWORD, _QWORD, float, float))UnityEngine_XR_InputDevice__SendHapticImpulse)(
            &a9,
            0,
            0,
            0.35,
            0.04),
          (v18 = *(_QWORD *)(a1 + 64)) != 0) )
    {
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent__Invoke)(v18, 0);
    }
    else
    {
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      GrahamVR_Company_GrahamVRFrostbitePassButton__OnTriggerExit(v19);
    }
  }
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: private void OnTriggerExit(Collider other)
// RVA 0x2FE4AE4-0x2FE4B30
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton__OnTriggerExit(float32x2_t *a1, __int64 a2)
{
  __int64 result; // x0
  __int64 v4; // x0

  if ( a2 != 0 )
  {
    result = ((__int64 (__fastcall *)(__int64, unsigned __int64, _QWORD))UnityEngine_Component__CompareTag)(
               a2,
               a1[4].n64_u64[0],
               0);
    if ( (result & 1) != 0 )
    {
      a1[9].n64_u32[1] = (a1[9].n64_u32[1] - 1) & ~((signed __int32)(a1[9].n64_u32[1] - 1) >> 31);
      return GrahamVR_Company_GrahamVRFrostbitePassButton__Tint(a1);
    }
  }
  else
  {
    v4 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Company_GrahamVRFrostbitePassButton__Update(v4);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: private void Update()
// RVA 0x2FE4B30-0x2FE4B88
__int64 __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton__Update(__int64 result)
{
  float v1; // s8
  float32x2_t *v2; // x19
  float v3; // s0

  v1 = *(float *)(result + 96);
  if ( v1 > 0.0 )
  {
    v2 = (float32x2_t *)result;
    v3 = v1 + (float)(((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledDeltaTime)(0) * -4.0);
    if ( v3 < 0.0 )
      v3 = 0.0;
    v2[12].n64_f32[0] = v3;
    return GrahamVR_Company_GrahamVRFrostbitePassButton__Tint(v2);
  }
  return result;
}


// ===== GrahamVR.Company.GrahamVRFrostbitePassButton :: public void .ctor()
// RVA 0x2FE4B88-0x2FE4C34
void __fastcall GrahamVR_Company_GrahamVRFrostbitePassButton___ctor(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x20

  if ( (unk_6E34C71 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Events_UnityEvent_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_HandTag);
    unk_6E34C71 = 1;
  }
  *(_QWORD *)(a1 + 32) = StringLiteral_HandTag;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  v2 = M_UnityEngine_Events_UnityEvent_TypeInfo;
  *(_BYTE *)(a1 + 56) = 1;
  *(_DWORD *)(a1 + 40) = 1051931443;
  v3 = ((__int64 (__fastcall *)(__int64))unk_2D83BD0)(v2);
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Events_UnityEvent___ctor)(v3, 0);
  *(_QWORD *)(a1 + 64) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v3);
  JUMPOUT(0x62F49EC);
}


