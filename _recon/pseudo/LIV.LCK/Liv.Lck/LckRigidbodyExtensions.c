// ===== Liv.Lck.LckRigidbodyExtensions :: public static void LookAtFromPivotPoint(Rigidbody rigidbody, Vector3 pivot, Vector3 forward, Vector3 position, Quaternion currentRotation)
// RVA 0x4E4F290-0x4E4F4D8
__int64 __fastcall Liv_Lck_LckRigidbodyExtensions__LookAtFromPivotPoint(
        __int64 a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        double a8,
        double a9,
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
        float a34,
        __int64 a35,
        __int64 a36)
{
  float v38; // s0
  float v39; // s10
  float v40; // s9
  float v41; // s8
  float *v42; // x8
  long double v43; // q0
  float v44; // s15
  float v45; // s1
  float v46; // s8
  float v47; // s2
  float v48; // s9
  float v49; // s3
  float v50; // s10
  long double v51; // q0
  float v52; // s3
  float v53; // s2
  float v54; // s1
  __int64 v55; // x0
  float v56; // s0
  float v57; // s1
  float v58; // s2
  __int64 v59; // x0

  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v38 = sqrtf((float)(a7 * a7) + (float)((float)(a5 * a5) + (float)(a6 * a6)));
  if ( v38 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v42 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v39 = *v42;
    v40 = v42[1];
    v41 = v42[2];
  }
  else
  {
    v39 = a5 / v38;
    v40 = a6 / v38;
    v41 = a7 / v38;
  }
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  v43 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
          0,
          v39,
          v40,
          v41,
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  v44 = *(float *)&v43;
  v46 = v45;
  v48 = v47;
  v50 = v49;
  v51 = ((long double (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__Inverse)(
          0,
          *(float *)&a35,
          *((float *)&a35 + 1),
          *(float *)&a36,
          *((float *)&a36 + 1));
  v55 = ((__int64 (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          (float)((float)(v46 * v53) + (float)((float)(v50 * *(float *)&v51) + (float)(v44 * v52))) - (float)(v48 * v54),
          (float)((float)(v48 * *(float *)&v51) + (float)((float)(v50 * v54) + (float)(v46 * v52))) - (float)(v44 * v53),
          (float)((float)(v44 * v54) + (float)((float)(v50 * v53) + (float)(v48 * v52))) - (float)(v46 * *(float *)&v51),
          (float)((float)((float)(v50 * v52) - (float)(v44 * *(float *)&v51)) - (float)(v46 * v54)) - (float)(v48 * v53),
          *(float *)&a33 - a2,
          *((float *)&a33 + 1) - a3,
          a34 - a4);
  if ( a1 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Rigidbody__MovePosition)(
      a1,
      0,
      a2 + v56,
      a3 + v57,
      a4 + v58);
    JUMPOUT(0x637E658);
  }
  v59 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v55);
  return Liv_Lck_UnityAsyncOperationExtensions__AsTask(v59);
}


