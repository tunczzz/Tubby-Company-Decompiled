// ===== RootMotion.FinalIK.VRIKRootController :: public void Calibrate()
// RVA 0x2EF6074-0x2EF6288
void __fastcall RootMotion_FinalIK_VRIKRootController__Calibrate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x8
  _QWORD *v6; // x20
  __int64 v7; // x8
  __int64 v8; // x8
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x8
  __int64 v13; // x21
  float v14; // s0
  float v15; // s1
  float v16; // s2
  float v17; // s3
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x0
  float v21; // s8
  float v22; // s9
  float v23; // s10
  float v24; // s11
  long double v25; // q0
  float v26; // s1
  float v27; // s2
  int v28; // s1
  int v29; // s2

  if ( (byte_6E343DF[598] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_VRIK_found_on_VRIKRootController_s_GameObject_);
    byte_6E343DF[598] = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A99F8);
  }
  v3 = *(_QWORD *)(a1 + 72);
  if ( v3 == 0 )
    goto LABEL_27;
  v4 = *(_QWORD *)(v3 + 72);
  if ( v4 == 0 )
    goto LABEL_27;
  v5 = *(_QWORD *)(v4 + 232);
  if ( v5 == 0 )
    goto LABEL_27;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(v5 + 112);
  v6 = (_QWORD *)(a1 + 48);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  v7 = *(_QWORD *)(a1 + 72);
  if ( v7 == 0 )
    goto LABEL_27;
  v8 = *(_QWORD *)(v7 + 72);
  if ( v8 == 0 )
    goto LABEL_27;
  v9 = *(_QWORD *)(v8 + 256);
  if ( v9 == 0 )
    goto LABEL_27;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v9 + 72);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 == 0 )
    goto LABEL_27;
  v11 = *(_QWORD *)(v10 + 72);
  if ( v11 == 0 )
    goto LABEL_27;
  v12 = *(_QWORD *)(v11 + 264);
  if ( v12 == 0 )
    goto LABEL_27;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v12 + 72);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v13 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v13, 0, 0) & 1) != 0 )
  {
    if ( *v6 != 0 )
    {
      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(*v6, 0);
      ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
      v18 = *(_QWORD *)(a1 + 72);
      if ( v18 != 0 )
      {
        v19 = *(_QWORD *)(v18 + 64);
        if ( v19 != 0 )
        {
          v20 = *(_QWORD *)(v19 + 16);
          if ( v20 != 0 )
          {
            v21 = v14;
            v22 = v15;
            v23 = v16;
            v24 = v17;
            v25 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_right)(v20, 0);
            *(float *)(a1 + 32) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                                    0,
                                    v21,
                                    v22,
                                    v23,
                                    v24,
                                    *(float *)&v25,
                                    v26,
                                    v27);
            *(_DWORD *)(a1 + 36) = v28;
            *(_DWORD *)(a1 + 40) = v29;
            return;
          }
        }
      }
    }
LABEL_27:
    ((void (*)(void))unk_2D83BE0)();
    JUMPOUT(0x2EF6288);
  }
}


// ===== RootMotion.FinalIK.VRIKRootController :: public void Calibrate(VRIKCalibrator.CalibrationData data)
// RVA 0x2EF6FB4-0x2EF7154
__n128 __fastcall RootMotion_FinalIK_VRIKRootController__Calibrate_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        double a9,
        double a10,
        double a11,
        double a12,
        double a13,
        double a14,
        double a15,
        double a16,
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
        __int64 a34,
        __int64 a35,
        float a36,
        __int64 a37,
        float a38)
{
  __int64 v32; // x21
  __int64 v33; // x8
  __int64 v34; // x8
  __int64 v35; // x8
  __int64 v36; // x8
  __int64 v37; // x8
  __int64 v38; // x8
  __int64 v39; // x8
  __int64 v40; // x8
  __int64 v41; // x8
  __int64 v42; // x21
  __n128 result; // q0
  int v44; // s1
  __int64 v45; // x0
  __int64 v46; // x1
  __int64 v47; // x2
  __int64 v48; // x3
  __int64 v49; // x4
  __int64 v50; // x5
  __int64 v51; // x6
  __int64 v52; // x7
  float v53; // s0
  double v54; // d1
  double v55; // d2
  double v56; // d3
  double v57; // d4
  double v58; // d5
  double v59; // d6
  double v60; // d7

  if ( (byte_6E343DF[599] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_No_VRIK_found_on_VRIKRootController_s_GameObject_);
    byte_6E343DF[599] = 1;
  }
  v32 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v32, 0, 0) & 1) != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Debug_TypeInfo);
    JUMPOUT(0x62A99F8);
  }
  v33 = *(_QWORD *)(a1 + 72);
  if ( v33 == 0 )
    goto LABEL_24;
  v34 = *(_QWORD *)(v33 + 72);
  if ( v34 == 0 )
    goto LABEL_24;
  v35 = *(_QWORD *)(v34 + 232);
  if ( v35 == 0 )
    goto LABEL_24;
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(v35 + 112);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  v36 = *(_QWORD *)(a1 + 72);
  if ( v36 == 0 )
    goto LABEL_24;
  v37 = *(_QWORD *)(v36 + 72);
  if ( v37 == 0 )
    goto LABEL_24;
  v38 = *(_QWORD *)(v37 + 256);
  if ( v38 == 0 )
    goto LABEL_24;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(v38 + 72);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 56);
  v39 = *(_QWORD *)(a1 + 72);
  if ( v39 == 0 )
    goto LABEL_24;
  v40 = *(_QWORD *)(v39 + 72);
  if ( v40 == 0 )
    goto LABEL_24;
  v41 = *(_QWORD *)(v40 + 264);
  if ( v41 == 0 )
    goto LABEL_24;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v41 + 72);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v42 = *(_QWORD *)(a1 + 48);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v42, 0, 0) & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      result.n128_u64[0] = *(_QWORD *)(a2 + 88);
      v44 = *(_DWORD *)(a2 + 96);
      *(_QWORD *)(a1 + 32) = result.n128_u64[0];
      *(_DWORD *)(a1 + 40) = v44;
      return result;
    }
LABEL_24:
    v45 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_VRIKCalibrator__Calibrate_1(
             v45,
             v46,
             v47,
             v48,
             v53,
             v49,
             v50,
             v51,
             v52,
             v54,
             v55,
             v56,
             v57,
             v58,
             v59,
             v60,
             a17,
             a18,
             a19,
             a20,
             a21,
             a22,
             a23,
             a24,
             a25,
             a26,
             a27,
             a28,
             a29,
             a30,
             a31,
             a32,
             a33,
             a34,
             a35,
             a36,
             a37,
             a38);
  }
  return result;
}


// ===== RootMotion.FinalIK.VRIKRootController :: public Vector3 get_pelvisTargetRight()
// RVA 0x2EF8A74-0x2EF8A80
float __fastcall RootMotion_FinalIK_VRIKRootController__get_pelvisTargetRight(__int64 a1)
{
  return *(float *)(a1 + 32);
}


// ===== RootMotion.FinalIK.VRIKRootController :: private void set_pelvisTargetRight(Vector3 value)
// RVA 0x2EF8A80-0x2EF8A8C
float *__fastcall RootMotion_FinalIK_VRIKRootController__set_pelvisTargetRight(
        float *result,
        float a2,
        float a3,
        float a4)
{
  result[8] = a2;
  result[9] = a3;
  result[10] = a4;
  return result;
}


// ===== RootMotion.FinalIK.VRIKRootController :: private void Awake()
// RVA 0x2EF8A8C-0x2EF8BA4
void __fastcall RootMotion_FinalIK_VRIKRootController__Awake(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x20
  __int64 v7; // t1
  __int64 v8; // x22
  _QWORD *v9; // x0
  _QWORD *v10; // x8
  __int64 v11; // x1
  __int64 v12; // x0

  if ( (byte_6E343DF[597] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_VRIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_VRIKRootController_OnPreUpdate__);
    byte_6E343DF[597] = 1;
  }
  v2 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
         a1,
         M_Method_UnityEngine_Component_GetComponent_VRIK___);
  *(_QWORD *)(a1 + 72) = v2;
  v3 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v2);
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 72);
    if ( v5 != 0 )
    {
      v7 = *(_QWORD *)(v5 + 56);
      v6 = (_QWORD *)(v5 + 56);
      v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
      ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
        v8,
        a1,
        M_Method_RootMotion_FinalIK_VRIKRootController_OnPreUpdate__,
        0);
      v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v7, v8, 0);
      v10 = v9;
      if ( v9 != nullptr )
      {
        v11 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
        if ( *v9 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
        {
          *v6 = v9;
          if ( *v9 == v11 )
            goto LABEL_10;
        }
        ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
      }
      *v6 = 0;
LABEL_10:
      ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v6, v10);
      RootMotion_FinalIK_VRIKRootController__Calibrate(a1);
      return;
    }
  }
  v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v3);
  RootMotion_FinalIK_VRIKRootController__OnPreUpdate(v12);
}


// ===== RootMotion.FinalIK.VRIKRootController :: private void OnPreUpdate()
// RVA 0x2EF8BA4-0x2EF8F6C
__int64 __fastcall RootMotion_FinalIK_VRIKRootController__OnPreUpdate(_QWORD *a1)
{
  __int64 result; // x0
  __int64 v3; // x20
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 v7; // x20
  float v8; // s0
  __int64 v9; // x8
  __int64 v10; // x8
  __int64 v11; // x0
  float v12; // s8
  float v13; // s1
  __int64 v14; // x0
  float v15; // s9
  __int64 v16; // x0
  float v17; // s0
  float v18; // s1
  float v19; // s2
  __int64 v20; // x8
  __int64 v21; // x8
  __int64 v22; // x0
  float v23; // s8
  float v24; // s9
  float v25; // s10
  float v26; // s0
  float v27; // s1
  float v28; // s2
  __int64 v29; // x8
  __int64 v30; // x8
  __int64 v31; // x20
  __int64 v32; // x8
  __int64 v33; // x8
  __int64 v34; // x20
  float v35; // s0
  float v36; // s1
  float v37; // s2
  __int64 v38; // x0
  float v39; // s8
  float v40; // s9
  float v41; // s10
  float v42; // s0
  float v43; // s1
  float v44; // s2
  __int64 v45; // x8
  __int64 v46; // x8
  __int64 v47; // x8
  float v48; // s3
  float v49; // s4
  float v50; // s0
  float v51; // s1
  float v52; // s2
  __int64 v53; // x8
  __int64 v54; // x8
  float v55; // s0
  float v56; // s1
  float v57; // s2
  float v58; // s3
  __int64 v59; // x0
  float v60; // s8
  float v61; // s9
  float v62; // s10
  float v63; // s11
  float v64; // s0
  float v65; // s1
  float v66; // s2
  float v67; // s3
  __int64 v68; // x8
  __int64 v69; // x8
  __int64 v70; // x20
  __int64 v71; // x20
  __int64 v72; // x8
  __int64 v73; // x8
  __int64 v74; // x0
  __int64 v75; // x20
  __int64 v76; // x0
  __int64 v77; // x0

  if ( (byte_6E343DF[600] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[600] = 1;
  }
  result = ((__int64 (__fastcall *)(_QWORD *, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) != 0 )
  {
    v3 = a1[6];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v3, 0, 0) & 1) != 0 )
    {
      v4 = a1[9];
      if ( v4 != 0 )
      {
        v5 = *(_QWORD *)(v4 + 64);
        if ( v5 != 0 )
        {
          v6 = a1[6];
          if ( v6 != 0 )
          {
            v7 = *(_QWORD *)(v5 + 16);
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v6, 0);
            v9 = a1[9];
            if ( v9 != 0 )
            {
              v10 = *(_QWORD *)(v9 + 64);
              if ( v10 != 0 )
              {
                v11 = *(_QWORD *)(v10 + 16);
                if ( v11 != 0 )
                {
                  v12 = v8;
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v11, 0);
                  v14 = a1[6];
                  if ( v14 != 0 )
                  {
                    v15 = v13;
                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v14, 0);
                    if ( v7 != 0 )
                    {
                      ((void (__fastcall *)(__int64, _QWORD, float, float))UnityEngine_Transform__set_position)(
                        v7,
                        0,
                        v12,
                        v15);
                      v16 = a1[6];
                      if ( v16 != 0 )
                      {
                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v16, 0);
                        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
                        v20 = a1[9];
                        if ( v20 != 0 )
                        {
                          v21 = *(_QWORD *)(v20 + 64);
                          if ( v21 != 0 )
                          {
                            v22 = *(_QWORD *)(v21 + 16);
                            if ( v22 != 0 )
                            {
                              v23 = v17;
                              v24 = v18;
                              v25 = v19;
                              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v22, 0);
                              v29 = a1[9];
                              if ( v29 != 0 )
                              {
                                v30 = *(_QWORD *)(v29 + 64);
                                if ( v30 != 0 )
                                {
                                  v31 = *(_QWORD *)(v30 + 16);
                                  ((void (__fastcall *)(_QWORD, float, double, float))UnityEngine_Quaternion__LookRotation_0)(
                                    0,
                                    (float)(v24 * v28) - (float)(v25 * v27),
                                    0.0,
                                    (float)(v23 * v27) - (float)(v24 * v26));
                                  if ( v31 != 0 )
                                  {
                                    ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__set_rotation)(v31, 0);
                                    v32 = a1[9];
                                    if ( v32 != 0 )
                                    {
                                      v33 = *(_QWORD *)(v32 + 64);
                                      if ( v33 != 0 )
                                      {
                                        v34 = *(_QWORD *)(v33 + 24);
                                        if ( v34 != 0 )
                                        {
                                          ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(
                                            *(_QWORD *)(v33 + 24),
                                            0);
                                          v38 = a1[6];
                                          if ( v38 != 0 )
                                          {
                                            v39 = v35;
                                            v40 = v36;
                                            v41 = v37;
                                            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                              v38,
                                              0);
                                            v45 = a1[9];
                                            if ( v45 != 0 )
                                            {
                                              v46 = *(_QWORD *)(v45 + 72);
                                              if ( v46 != 0 )
                                              {
                                                v47 = *(_QWORD *)(v46 + 232);
                                                if ( v47 != 0 )
                                                {
                                                  v48 = 1.0;
                                                  v49 = *(float *)(v47 + 120);
                                                  v50 = v42 - v39;
                                                  v51 = v43 - v40;
                                                  v52 = v44 - v41;
                                                  if ( v49 <= 1.0 )
                                                    v48 = *(float *)(v47 + 120);
                                                  if ( v49 < 0.0 )
                                                    v48 = 0.0;
                                                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                                                    v34,
                                                    0,
                                                    v39 + (float)(v50 * v48),
                                                    v40 + (float)(v51 * v48),
                                                    v41 + (float)(v52 * v48));
                                                  v53 = a1[9];
                                                  if ( v53 != 0 )
                                                  {
                                                    v54 = *(_QWORD *)(v53 + 64);
                                                    if ( v54 != 0 && *(_QWORD *)(v54 + 24) != 0 )
                                                    {
                                                      ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(
                                                        *(_QWORD *)(v54 + 24),
                                                        0);
                                                      v59 = a1[6];
                                                      if ( v59 != 0 )
                                                      {
                                                        v60 = v55;
                                                        v61 = v56;
                                                        v62 = v57;
                                                        v63 = v58;
                                                        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                                          v59,
                                                          0);
                                                        v68 = a1[9];
                                                        if ( v68 != 0 )
                                                        {
                                                          v69 = *(_QWORD *)(v68 + 72);
                                                          if ( v69 != 0 && *(_QWORD *)(v69 + 232) != 0 )
                                                          {
                                                            ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
                                                              0,
                                                              v60,
                                                              v61,
                                                              v62,
                                                              v63,
                                                              v64,
                                                              v65,
                                                              v66,
                                                              v67);
                                                            JUMPOUT(0x63014D8);
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LABEL_54:
      v77 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_VRIKRootController__OnDestroy(v77);
    }
    v70 = a1[7];
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v70, 0, 0);
    if ( (result & 1) != 0 )
    {
      v71 = a1[8];
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v71, 0, 0);
      if ( (result & 1) != 0 )
      {
        v72 = a1[9];
        if ( v72 != 0 )
        {
          v73 = *(_QWORD *)(v72 + 64);
          if ( v73 != 0 )
          {
            v74 = a1[7];
            if ( v74 != 0 )
            {
              v75 = *(_QWORD *)(v73 + 16);
              ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v74, 0);
              v76 = a1[8];
              if ( v76 != 0 )
              {
                ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v76, 0);
                if ( v75 != 0 )
                  JUMPOUT(0x630131C);
              }
            }
          }
        }
        goto LABEL_54;
      }
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.VRIKRootController :: private void OnDestroy()
// RVA 0x2EF8F6C-0x2EF9094
__int64 __fastcall RootMotion_FinalIK_VRIKRootController__OnDestroy(__int64 a1)
{
  __int64 v2; // x20
  __int64 result; // x0
  __int64 v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x20
  __int64 v7; // t1
  __int64 v8; // x22
  _QWORD *v9; // x0
  __int64 v10; // x1
  __int64 v11; // x0

  if ( (byte_6E343DF[601] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_VRIKRootController_OnPreUpdate__);
    byte_6E343DF[601] = 1;
  }
  v2 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
  if ( (result & 1) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 72);
    if ( v4 == 0 || (v5 = *(_QWORD *)(v4 + 72)) == 0 )
    {
      v11 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_VRIKRootController___ctor(v11);
    }
    v7 = *(_QWORD *)(v5 + 56);
    v6 = (_QWORD *)(v5 + 56);
    v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
      v8,
      a1,
      M_Method_RootMotion_FinalIK_VRIKRootController_OnPreUpdate__,
      0);
    v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v7, v8, 0);
    if ( v9 != nullptr )
    {
      v10 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
      if ( *v9 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
      *v6 = v9;
      if ( *v9 != v10 )
        return ((__int64 (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
    }
    else
    {
      *v6 = 0;
    }
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== RootMotion.FinalIK.VRIKRootController :: public void .ctor()
// RVA 0x2EF9094-0x2EF909C
void RootMotion_FinalIK_VRIKRootController___ctor()
{
  JUMPOUT(0x62F49EC);
}


