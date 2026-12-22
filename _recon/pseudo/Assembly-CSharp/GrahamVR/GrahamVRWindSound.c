// ===== GrahamVR.GrahamVRWindSound :: private void Start()
// RVA 0x2EFBDB4-0x2EFBE74
__int64 __fastcall GrahamVR_GrahamVRWindSound__Start(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x0
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x0

  if ( (unk_6E3464F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E3464F = 1;
  }
  v2 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( v4 != 0 )
    {
      ((void (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_AudioSource__set_loop)(v4, 1, 0);
      v5 = *(_QWORD *)(a1 + 40);
      if ( v5 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD, double))UnityEngine_AudioSource__set_volume)(v5, 0, 0.0);
        v6 = *(_QWORD *)(a1 + 40);
        if ( v6 != 0 )
        {
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_AudioSource__get_isPlaying)(v6, 0);
          if ( (result & 1) != 0 )
            return result;
          if ( *(_QWORD *)(a1 + 40) != 0 )
            JUMPOUT(0x629745C);
        }
      }
    }
    v7 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamVRWindSound__Update(v7);
  }
  return result;
}


// ===== GrahamVR.GrahamVRWindSound :: private void Update()
// RVA 0x2EFBE74-0x2EFC020
__int64 __fastcall GrahamVR_GrahamVRWindSound__Update(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x20
  __int64 v5; // x0
  float v6; // s11
  float v7; // s12
  float v8; // s8
  float v9; // s1
  float v10; // s9
  float v11; // s2
  float v12; // s10
  float v13; // s0
  float v14; // s1
  float v15; // s0
  float v16; // s8
  __int64 v17; // x0

  if ( (unk_6E34650 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34650 = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0);
  if ( (result & 1) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v4, 0, 0);
    if ( (result & 1) == 0 )
    {
      v5 = *(_QWORD *)(a1 + 32);
      if ( v5 != 0 )
      {
        v6 = *(float *)(a1 + 48);
        v7 = *(float *)(a1 + 52);
        v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v5, 0);
        v10 = v9;
        v12 = v11;
        if ( byte_6E343E2[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          byte_6E343E2[0] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( v6 == v7 )
        {
          v15 = 0.0;
        }
        else
        {
          v13 = (float)(sqrtf((float)(v12 * v12) + (float)((float)(v8 * v8) + (float)(v10 * v10))) - v6)
              / (float)(v7 - v6);
          v14 = 1.0;
          if ( v13 <= 1.0 )
            v14 = v13;
          if ( v13 >= 0.0 )
            v15 = v14;
          else
            v15 = 0.0;
        }
        if ( *(_QWORD *)(a1 + 40) != 0 )
        {
          if ( v15 >= 0.0 )
            v16 = v15;
          else
            v16 = 0.0;
          ((void (__fastcall *)(float))UnityEngine_AudioSource__set_volume)((float)(v16 * *(float *)(a1 + 56)) + 0.0);
          if ( *(_QWORD *)(a1 + 40) != 0 )
            JUMPOUT(0x6296D68);
        }
      }
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      return GrahamVR_GrahamVRWindSound___ctor(v17);
    }
  }
  return result;
}


// ===== GrahamVR.GrahamVRWindSound :: public void .ctor()
// RVA 0x2EFC020-0x2EFC03C
void __fastcall GrahamVR_GrahamVRWindSound___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 64) = 1069547520;
  *(_OWORD *)(a1 + 48) = unk_1133380;
  JUMPOUT(0x62F49EC);
}


