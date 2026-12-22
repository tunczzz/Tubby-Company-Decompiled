// ===== GrahamVR.GrahamGoreOrgan :: private void Start()
// RVA 0x2F0BDF8-0x2F0BE34
void __fastcall GrahamVR_GrahamGoreOrgan__Start(__int64 a1)
{
  __int64 v2; // x0
  int v3; // s1
  int v4; // s2
  __int64 v5; // x0

  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  if ( v2 != 0 )
  {
    *(float *)(a1 + 36) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v2, 0);
    *(_DWORD *)(a1 + 40) = v3;
    *(_DWORD *)(a1 + 44) = v4;
    *(float *)(a1 + 56) = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  }
  else
  {
    v5 = ((__int64 (*)(void))unk_2D83BE0)();
    GrahamVR_GrahamGoreOrgan__Update(v5);
  }
}


// ===== GrahamVR.GrahamGoreOrgan :: private void Update()
// RVA 0x2F0BE34-0x2F0BF60
__int64 __fastcall GrahamVR_GrahamGoreOrgan__Update(float *a1)
{
  float v1; // s8
  float v2; // s9
  float v4; // s0
  float v5; // s2
  float v6; // s9
  float v7; // s8
  float v8; // s0
  float v9; // s1
  float v10; // s0
  float v11; // s0
  __int64 v12; // x0
  float v13; // s0
  float v14; // s9
  float v15; // s8
  __int64 v16; // x0

  v2 = a1[12];
  v1 = a1[13];
  v4 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v5 = v2 * -260.0;
  v6 = a1[12];
  v7 = v1 + (float)(v4 * (float)(v5 + (float)(v1 * -9.0)));
  a1[13] = v7;
  v8 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
  v9 = 0.3;
  v10 = v6 + (float)(v7 * v8);
  if ( v10 <= 0.3 )
    v9 = v10;
  if ( v10 >= -0.3 )
    v11 = v9;
  else
    v11 = -0.3;
  a1[12] = v11;
  v12 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Time__get_time)(0);
  v14 = a1[8];
  if ( v14 > 0.0 )
  {
    v15 = v13 - a1[14];
    ((void (__fastcall *)(__int64, float))sinf)(v12, v15 * 9.0);
  }
  if ( ((__int64 (__fastcall *)(float *, _QWORD))UnityEngine_Component__get_transform)(a1, 0) != 0 )
    JUMPOUT(0x6301A68);
  v16 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_GrahamGoreOrgan__OnCollisionEnter(v16);
}


// ===== GrahamVR.GrahamGoreOrgan :: private void OnCollisionEnter(Collision c)
// RVA 0x2F0BF60-0x2F0C018
__int64 __fastcall GrahamVR_GrahamGoreOrgan__OnCollisionEnter(__int64 a1, __int64 a2)
{
  float v3; // s11
  float v4; // s8
  float v5; // s1
  float v6; // s9
  float v7; // s2
  float v8; // s10
  __int64 result; // x0
  __int64 v10; // x0

  if ( a2 != 0 )
  {
    v3 = *(float *)(a1 + 52);
    v4 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Collision__get_relativeVelocity)(a2, 0);
    v6 = v5;
    v8 = v7;
    if ( byte_6E343E2[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343E2[0] = 1;
    }
    result = M_System_Math_TypeInfo;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      result = ((__int64 (*)(void))unk_2D83AB4)();
    *(float *)(a1 + 52) = v3
                        + (float)(fminf(sqrtf((float)(v8 * v8) + (float)((float)(v4 * v4) + (float)(v6 * v6))), 5.0)
                                * 1.6);
  }
  else
  {
    v10 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_GrahamGoreOrgan___ctor(v10);
  }
  return result;
}


// ===== GrahamVR.GrahamGoreOrgan :: public void .ctor()
// RVA 0x2F0C018-0x2F0C020
void GrahamVR_GrahamGoreOrgan___ctor()
{
  JUMPOUT(0x62F49EC);
}


