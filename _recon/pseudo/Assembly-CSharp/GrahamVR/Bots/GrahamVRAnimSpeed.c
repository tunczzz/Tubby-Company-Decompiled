// ===== GrahamVR.Bots.GrahamVRAnimSpeed :: private void Start()
// RVA 0x30A718C-0x30A7260
__int64 __fastcall GrahamVR_Bots_GrahamVRAnimSpeed__Start(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  __int64 v4; // x0
  __int64 v5; // x21
  int v6; // s1
  int v7; // s2
  __int64 result; // x0
  __int64 v9; // x0

  if ( (unk_6E35124 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35124 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
    v4 = M_UnityEngine_Object_TypeInfo;
    v5 = *(_QWORD *)(a1 + 48);
    *(float *)(a1 + 32) = v3;
    *(_DWORD *)(a1 + 36) = v6;
    *(_DWORD *)(a1 + 40) = v7;
    if ( *(_DWORD *)(v4 + 228) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0);
    if ( (result & 1) != 0 )
    {
      *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                               a1,
                               M_Method_UnityEngine_Component_GetComponentInChildren_Animator___);
      JUMPOUT(0x2D838E4);
    }
  }
  else
  {
    v9 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_Bots_GrahamVRAnimSpeed__Update(v9);
  }
  return result;
}


// ===== GrahamVR.Bots.GrahamVRAnimSpeed :: private void Update()
// RVA 0x30A7260-0x30A743C
void __fastcall GrahamVR_Bots_GrahamVRAnimSpeed__Update(__int64 a1)
{
  __int64 v2; // x0
  float v3; // s0
  float v4; // s11
  float v5; // s12
  float v6; // s8
  float v7; // s2
  float v8; // s9
  float v9; // s10
  float v10; // s8
  float v11; // s9
  __int64 v12; // x20
  __int64 v13; // x0
  __int64 v14; // x20
  __int64 v15; // x20
  __int64 v16; // x0
  float v17; // s8
  unsigned int v18; // w21
  float v19; // s0
  __int64 v20; // x0
  int v21; // s1
  int v22; // s2
  __int64 v23; // x0

  if ( (unk_6E35125 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRAnimSpeed_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E35125 = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 == 0 )
    goto LABEL_23;
  v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v2, 0);
  v4 = *(float *)(a1 + 32);
  v5 = *(float *)(a1 + 40);
  v6 = v3;
  v8 = v7;
  v9 = 0.0;
  if ( ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0) > 0.0 )
  {
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    v10 = v6 - v4;
    v11 = v8 - v5;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v9 = sqrtf((float)(v10 * v10) + (float)(v11 * v11))
       / ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  }
  v12 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0) & 1) != 0 )
  {
    v13 = *(_QWORD *)(a1 + 48);
    if ( v13 == 0 )
      goto LABEL_23;
    v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__get_runtimeAnimatorController)(v13, 0);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v14, 0, 0) & 1) != 0 )
    {
      v15 = *(_QWORD *)(a1 + 48);
      v16 = M_GrahamVR_Bots_GrahamVRAnimSpeed_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_Bots_GrahamVRAnimSpeed_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v16 = M_GrahamVR_Bots_GrahamVRAnimSpeed_TypeInfo;
      }
      v17 = *(float *)(a1 + 44);
      v18 = **(_DWORD **)(v16 + 184);
      ((void (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
      if ( v15 == 0 )
        goto LABEL_23;
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, float, float, float))UnityEngine_Animator__SetFloat_2)(
        v15,
        v18,
        0,
        v9 * v17,
        0.15,
        v19);
    }
  }
  v20 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v20 != 0 )
  {
    *(float *)(a1 + 32) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v20, 0);
    *(_DWORD *)(a1 + 36) = v21;
    *(_DWORD *)(a1 + 40) = v22;
    return;
  }
LABEL_23:
  v23 = ((__int64 (*)(void))unk_2D83BE0)();
  GrahamVR_Bots_GrahamVRAnimSpeed___ctor(v23);
}


// ===== GrahamVR.Bots.GrahamVRAnimSpeed :: public void .ctor()
// RVA 0x30A743C-0x30A744C
void __fastcall GrahamVR_Bots_GrahamVRAnimSpeed___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 44) = 1065353216;
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.Bots.GrahamVRAnimSpeed :: private static void .cctor()
// RVA 0x30A744C-0x30A74B4
__int64 GrahamVR_Bots_GrahamVRAnimSpeed___cctor()
{
  __int64 result; // x0

  if ( (unk_6E35126 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Bots_GrahamVRAnimSpeed_TypeInfo);
    ((void (__fastcall *)(__int64 *))unk_2D83938)(&StringLiteral_Speed);
    unk_6E35126 = 1;
  }
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Animator__StringToHash)(StringLiteral_Speed, 0);
  **(_DWORD **)(M_GrahamVR_Bots_GrahamVRAnimSpeed_TypeInfo + 184LL) = result;
  return result;
}


