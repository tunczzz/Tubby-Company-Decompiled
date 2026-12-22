// ===== GrahamVR.Networking.GrahamVRJawMovement :: private void Start()
// RVA 0x30D0D0C-0x30D0E78
__int64 __fastcall GrahamVR_Networking_GrahamVRJawMovement__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 v6; // x0
  __int64 v7; // x0
  __int64 v8; // x0
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x0

  if ( (unk_6E3523A & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral__JawMovement__Blend_shape__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral___not_found_on_);
    unk_6E3523A = 1;
  }
  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 64);
    if ( v4 == 0 )
      goto LABEL_18;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v4, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v5, 0, 0);
    if ( (result & 1) != 0 )
    {
      v6 = *(_QWORD *)(a1 + 64);
      if ( v6 != 0 )
      {
        v7 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_SkinnedMeshRenderer__get_sharedMesh)(v6, 0);
        if ( v7 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Mesh__GetBlendShapeIndex)(
                     v7,
                     *(_QWORD *)(a1 + 72),
                     0);
          *(_DWORD *)(a1 + 96) = result;
          if ( (result & 0x80000000) == 0 )
            return result;
          v8 = *(_QWORD *)(a1 + 64);
          if ( v8 != 0 )
          {
            v9 = *(_QWORD *)(a1 + 72);
            v10 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__get_name)(v8, 0);
            ((void (__fastcall *)(_QWORD, __int64, _QWORD, __int64, _QWORD))System_String__Concat_5)(
              StringLiteral__JawMovement__Blend_shape__,
              v9,
              StringLiteral___not_found_on_,
              v10,
              0);
            if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
              ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
            JUMPOUT(0x62A9D44);
          }
        }
      }
LABEL_18:
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_Networking_GrahamVRJawMovement__Update(v11);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRJawMovement :: private void Update()
// RVA 0x30D0E78-0x30D1058
__int64 __fastcall GrahamVR_Networking_GrahamVRJawMovement__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  long double v5; // q0
  long double v6; // q1
  __int64 v7; // x11
  __int64 v8; // x8
  __int64 v9; // x9
  __int64 v10; // x10
  float *v11; // x11
  float v12; // t1
  __int64 v13; // x20
  float v14; // s1
  float v15; // s2
  float v16; // s8
  __int64 v17; // x0
  float v18; // s0
  __int64 v19; // x20
  __int64 v20; // x20
  __int64 v21; // x0

  if ( (unk_6E3523B & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3523B = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 == 0 )
      goto LABEL_33;
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))UnityEngine_AudioSource__GetOutputData)(
           v4,
           *(_QWORD *)(a1 + 88),
           0,
           0);
    v7 = *(_QWORD *)(a1 + 88);
    if ( v7 == 0 )
      goto LABEL_33;
    *(_QWORD *)&v5 = 0;
    *(_QWORD *)&v6 = 0;
    v8 = *(_QWORD *)(v7 + 24);
    if ( (int)v8 >= 1 )
    {
      v9 = (unsigned int)v8 & ~((int)v8 >> 31);
      v10 = (unsigned int)*(_QWORD *)(v7 + 24);
      v11 = (float *)(v7 + 32);
      while ( v10 != 0 )
      {
        v12 = *v11++;
        --v9;
        --v10;
        *(float *)&v6 = *(float *)&v6 + fabsf(v12);
        if ( v9 == 0 )
          goto LABEL_12;
      }
      v4 = ((__int64 (__fastcall *)(__int64, long double, long double))unk_2D83BE8)(v4, v5, v6);
      goto LABEL_33;
    }
LABEL_12:
    v13 = *(_QWORD *)(a1 + 48);
    v14 = (float)(*(float *)&v6 / (float)(int)v8) * *(float *)(a1 + 40);
    v15 = 1.0;
    if ( v14 <= 1.0 )
      v15 = v14;
    if ( v14 >= 0.0 )
      v16 = v15;
    else
      v16 = 0.0;
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      v5 = ((long double (__fastcall *)(long double))unk_2D83AB4)(v5);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, long double))UnityEngine_Object__op_Inequality)(
            v13,
            0,
            0,
            v5)
        & 1) != 0 )
    {
      v4 = *(_QWORD *)(a1 + 48);
      if ( v4 == 0 )
        goto LABEL_33;
      v17 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_GameObject__get_transform)(v4, 0);
      v18 = 0.0;
      v19 = v17;
      if ( v16 >= 0.0 )
        v18 = v16;
      v4 = ((__int64 (__fastcall *)(_QWORD, float, double, double))UnityEngine_Quaternion__Internal_FromEulerRad)(
             0,
             (float)(*(float *)(a1 + 56) + (float)(v18 * (float)(*(float *)(a1 + 60) - *(float *)(a1 + 56)))) * 0.017453,
             0.0,
             0.0);
      if ( v19 == 0 )
        goto LABEL_33;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_localRotation)(v19, 0);
    }
    v20 = *(_QWORD *)(a1 + 64);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v20, 0, 0);
    if ( (result & 1) != 0 && (*(_DWORD *)(a1 + 96) & 0x80000000) == 0 )
    {
      v4 = *(_QWORD *)(a1 + 64);
      if ( v4 != 0 )
        JUMPOUT(0x62C3DFC);
LABEL_33:
      v21 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v4);
      return GrahamVR_Networking_GrahamVRJawMovement___ctor(v21);
    }
  }
  return result;
}


// ===== GrahamVR.Networking.GrahamVRJawMovement :: public void .ctor()
// RVA 0x30D1058-0x30D1108
void __fastcall GrahamVR_Networking_GrahamVRJawMovement___ctor(__int64 a1)
{
  __int64 v2; // x1
  __int64 v3; // x0

  if ( (unk_6E3523C & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_float___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Mouth);
    unk_6E3523C = 1;
  }
  v2 = StringLiteral_Mouth;
  *(_DWORD *)(a1 + 40) = 1084227584;
  *(_DWORD *)(a1 + 60) = 1114636288;
  *(_QWORD *)(a1 + 72) = v2;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 72);
  v3 = M_float___TypeInfo;
  *(_DWORD *)(a1 + 80) = 1120403456;
  *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v3, 256);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  *(_DWORD *)(a1 + 96) = -1;
  JUMPOUT(0x62F49EC);
}


