// ===== RootMotion.AxisTools :: public static Vector3 ToVector3(Axis axis)
// RVA 0x2E87720-0x2E87800
float __fastcall RootMotion_AxisTools__ToVector3(int a1)
{
  __int64 v1; // x8

  if ( a1 == 1 )
  {
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    v1 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL;
  }
  else if ( a1 != 0 )
  {
    if ( byte_6E343DF[6] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[6] = 1;
    }
    v1 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL;
  }
  else
  {
    if ( unk_6E343DE == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      unk_6E343DE = 1;
    }
    v1 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL;
  }
  return *(float *)v1;
}


// ===== RootMotion.AxisTools :: public static Axis ToAxis(Vector3 v)
// RVA 0x2E87800-0x2E87830
__int64 __fastcall RootMotion_AxisTools__ToAxis(float a1, float a2, float a3)
{
  float v3; // s0
  float v4; // s1
  float v5; // s2
  _BOOL4 v6; // w8
  bool v7; // zf
  bool v8; // nf

  v3 = fabsf(a1);
  v4 = fabsf(a2);
  v5 = fabsf(a3);
  v6 = v4 > v3;
  if ( v4 <= v5 )
    v6 = false;
  if ( v5 > v4 )
  {
    v7 = v5 == v3;
    v8 = v5 < v3;
  }
  else
  {
    v7 = true;
    v8 = false;
  }
  if ( v8 || v7 )
    return v6;
  else
    return 2;
}


// ===== RootMotion.AxisTools :: public static Axis GetAxisToPoint(Transform t, Vector3 worldPosition)
// RVA 0x2E87830-0x2E8792C
__int64 RootMotion_AxisTools__GetAxisToPoint()
{
  float AxisVectorToPoint; // s8
  float v1; // s1
  float v2; // s9
  float v3; // s2
  float v4; // s10
  float *v5; // x8

  AxisVectorToPoint = RootMotion_AxisTools__GetAxisVectorToPoint();
  v2 = v1;
  v4 = v3;
  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v5 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v4 - v5[17]) * (float)(v4 - v5[17]))
             + (float)((float)((float)(AxisVectorToPoint - v5[15]) * (float)(AxisVectorToPoint - v5[15]))
                     + (float)((float)(v2 - v5[16]) * (float)(v2 - v5[16])))) < 1.0e-10 )
    return 0;
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
    v5 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  if ( (float)((float)((float)(v4 - v5[8]) * (float)(v4 - v5[8]))
             + (float)((float)((float)(AxisVectorToPoint - v5[6]) * (float)(AxisVectorToPoint - v5[6]))
                     + (float)((float)(v2 - v5[7]) * (float)(v2 - v5[7])))) < 1.0e-10 )
    return 1;
  else
    return 2;
}


// ===== RootMotion.AxisTools :: public static Vector3 GetAxisVectorToPoint(Transform t, Vector3 worldPosition)
// RVA 0x2E8792C-0x2E87978
__int64 __fastcall RootMotion_AxisTools__GetAxisVectorToPoint(__int64 a1, float a2, float a3, float a4)
{
  long double v8; // q0
  float v9; // s1
  float v10; // s2
  __int64 v12; // x0

  if ( a1 != 0 )
  {
    v8 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a1, 0);
    return RootMotion_AxisTools__GetAxisVectorToDirection(a1, a2 - *(float *)&v8, a3 - v9, a4 - v10);
  }
  else
  {
    v12 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_AxisTools__GetAxisToDirection(v12);
  }
}


// ===== RootMotion.AxisTools :: public static Axis GetAxisToDirection(Transform t, Vector3 direction)
// RVA 0x2E87978-0x2E87A74
__int64 __fastcall RootMotion_AxisTools__GetAxisToDirection(__int64 a1, float a2, float a3, float a4)
{
  float v4; // s0
  float v5; // s8
  float v6; // s1
  float v7; // s9
  float v8; // s2
  float v9; // s10
  float *v10; // x8

  RootMotion_AxisTools__GetAxisVectorToDirection(a1, a2, a3, a4);
  v5 = v4;
  v7 = v6;
  v9 = v8;
  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v10 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v9 - v10[17]) * (float)(v9 - v10[17]))
             + (float)((float)((float)(v5 - v10[15]) * (float)(v5 - v10[15]))
                     + (float)((float)(v7 - v10[16]) * (float)(v7 - v10[16])))) < 1.0e-10 )
    return 0;
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
    v10 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  }
  if ( (float)((float)((float)(v9 - v10[8]) * (float)(v9 - v10[8]))
             + (float)((float)((float)(v5 - v10[6]) * (float)(v5 - v10[6]))
                     + (float)((float)(v7 - v10[7]) * (float)(v7 - v10[7])))) < 1.0e-10 )
    return 1;
  else
    return 2;
}


// ===== RootMotion.AxisTools :: public static Vector3 GetAxisVectorToDirection(Transform t, Vector3 direction)
// RVA 0x2E87A74-0x2E87AB8
__int64 __fastcall RootMotion_AxisTools__GetAxisVectorToDirection(__int64 a1)
{
  __int64 v1; // x0

  if ( a1 != 0 )
    v1 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(a1, 0);
  else
    v1 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_AxisTools__GetAxisVectorToDirection_0(v1);
}


// ===== RootMotion.AxisTools :: public static Vector3 GetAxisVectorToDirection(Quaternion r, Vector3 direction)
// RVA 0x2E87AB8-0x2E87D84
float __fastcall RootMotion_AxisTools__GetAxisVectorToDirection_0(
        float a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7)
{
  float v13; // s0
  float v14; // s9
  float v15; // s13
  float v16; // s11
  float *v17; // x8
  float v18; // s14
  float v19; // s0
  float v20; // s1
  float v21; // s1
  float v22; // s12
  float v23; // s9
  float v24; // s13
  float v25; // s2
  float v26; // s11
  float v27; // s0
  float v28; // s1
  float v29; // s8
  float v30; // s0
  float v31; // s2
  float v32; // s12
  float v33; // s15
  float v34; // s0
  float v35; // s1
  float v36; // s2
  float v37; // s0
  float v40; // [xsp+14h] [xbp+14h]
  float v41; // [xsp+18h] [xbp+18h]

  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v13 = sqrtf((float)(a7 * a7) + (float)((float)(a5 * a5) + (float)(a6 * a6)));
  if ( v13 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v17 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v14 = *v17;
    v15 = v17[1];
    v16 = v17[2];
  }
  else
  {
    v14 = a5 / v13;
    v15 = a6 / v13;
    v16 = a7 / v13;
  }
  v18 = a4;
  if ( unk_6E343DE == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v40 = *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 60LL);
  v19 = v14
      * ((float (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a1,
          a2,
          a3,
          a4);
  v21 = v15 * v20;
  v22 = v14;
  v23 = v15;
  v24 = v16;
  v26 = fabsf((float)(v16 * v25) + (float)(v19 + v21));
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v41 = a1;
  v27 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          a1,
          a2,
          a3,
          a4,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  v29 = v22;
  v30 = (float)(v22 * v27) + (float)(v23 * v28);
  v32 = v40;
  v33 = fabsf((float)(v24 * v31) + v30);
  if ( v33 > v26 )
  {
    if ( byte_6E343DF[7] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[7] = 1;
    }
    v32 = *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL);
  }
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v34 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v41,
          a2,
          a3,
          v18,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 76LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 80LL));
  v37 = fabsf((float)(v24 * v36) + (float)((float)(v29 * v34) + (float)(v23 * v35)));
  if ( v37 > v26 && v37 > v33 )
  {
    if ( byte_6E343DF[6] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[6] = 1;
    }
    return *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 72LL);
  }
  return v32;
}


// ===== RootMotion.AxisTools :: public void .ctor()
// RVA 0x2E87D84-0x2E87D8C
void RootMotion_AxisTools___ctor()
{
  JUMPOUT(0x5238978);
}


