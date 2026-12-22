// ===== RootMotion.FinalIK.GrounderBipedIK :: protected override void OpenUserManual()
// RVA 0x2E9845C-0x2E984C4
void RootMotion_FinalIK_GrounderBipedIK__OpenUserManual()
{
  if ( (byte_6E343DF[106] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page9_html);
    byte_6E343DF[106] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: protected override void OpenScriptReference()
// RVA 0x2E984C4-0x2E9852C
void RootMotion_FinalIK_GrounderBipedIK__OpenScriptReference()
{
  if ( (byte_6E343DF[107] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_7);
    byte_6E343DF[107] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: public override void ResetPosition()
// RVA 0x2E9852C-0x2E98598
__int64 __fastcall RootMotion_FinalIK_GrounderBipedIK__ResetPosition(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x8
  int v5; // s1
  __int64 v6; // x0

  v2 = *(_QWORD *)(a1 + 40);
  if ( v2 != 0 )
  {
    result = RootMotion_FinalIK_Grounding__Reset(v2, 0);
    if ( byte_6E343DF[0] == 0 )
    {
      result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v4 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v5 = *(_DWORD *)(v4 + 8);
    *(_QWORD *)(a1 + 136) = *(_QWORD *)v4;
    *(_DWORD *)(a1 + 144) = v5;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_GrounderBipedIK__IsReadyToInitiate(v6);
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: private bool IsReadyToInitiate()
// RVA 0x2E98598-0x2E98640
__int64 __fastcall RootMotion_FinalIK_GrounderBipedIK__IsReadyToInitiate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x9
  __int64 v6; // x8
  __int64 v8; // x0

  if ( (byte_6E343DF[108] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[108] = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    return 0;
  v3 = *(_QWORD *)(a1 + 80);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 72);
    if ( v4 != 0 )
    {
      v5 = *(_QWORD *)(v4 + 16);
      if ( v5 != 0 )
      {
        if ( *(_BYTE *)(v5 + 36) != 0 )
        {
          v6 = *(_QWORD *)(v4 + 24);
          if ( v6 != 0 )
            return *(unsigned __int8 *)(v6 + 36) != 0;
          goto LABEL_13;
        }
        return 0;
      }
    }
  }
LABEL_13:
  v8 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_GrounderBipedIK__Update(v8);
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: private void Update()
// RVA 0x2E98640-0x2E98698
__int64 __fastcall RootMotion_FinalIK_GrounderBipedIK__Update(__int64 result)
{
  float v1; // s0
  float v2; // s1
  __int64 v3; // x19

  v1 = 1.0;
  v2 = *(float *)(result + 32);
  if ( v2 <= 1.0 )
    v1 = *(float *)(result + 32);
  if ( v2 < 0.0 )
    v1 = 0.0;
  *(float *)(result + 32) = v1;
  if ( v1 > 0.0 )
  {
    v3 = result;
    if ( *(_BYTE *)(result + 72) == 0 )
    {
      result = RootMotion_FinalIK_GrounderBipedIK__IsReadyToInitiate(result);
      if ( (result & 1) != 0 )
        return RootMotion_FinalIK_GrounderBipedIK__Initiate(v3);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: private void Initiate()
// RVA 0x2E98698-0x2E989F0
__int64 __fastcall RootMotion_FinalIK_GrounderBipedIK__Initiate(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  __int64 *v4; // x20
  __int64 v5; // x0
  __int64 v6; // x8
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 v11; // x8
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x21
  __int64 v15; // x9
  __int64 v16; // x8
  __int64 v17; // x8
  __int64 v18; // x20
  _QWORD *v19; // x20
  __int64 v20; // t1
  __int64 v21; // x22
  _QWORD *v22; // x0
  _QWORD *v23; // x8
  __int64 v24; // x1
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 v28; // t1
  __int64 v29; // x22
  _QWORD *v30; // x0
  __int64 v31; // x1
  __int64 v32; // x8
  __int64 v33; // x8
  float v34; // s0
  __int64 v35; // x8
  int v36; // s1
  int v37; // s2
  __int64 v38; // x8
  __int64 result; // x0
  __int64 v40; // x0
  __int64 v41; // x0

  if ( (byte_6E343DF[109] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderBipedIK_OnPostSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderBipedIK_OnSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[109] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 2);
  *(_QWORD *)(a1 + 96) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 96, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 2);
  *(_QWORD *)(a1 + 104) = v3;
  v4 = (__int64 *)(a1 + 104);
  v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v3);
  v6 = *(_QWORD *)(a1 + 80);
  if ( v6 == 0 )
    goto LABEL_44;
  v7 = *(_QWORD *)(v6 + 64);
  if ( v7 == 0 )
    goto LABEL_44;
  v8 = *(_QWORD *)(a1 + 96);
  if ( v8 == 0 )
    goto LABEL_44;
  v9 = *(_QWORD *)(v7 + 48);
  if ( v9 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v9, *(_QWORD *)(*(_QWORD *)v8 + 64LL));
    if ( v5 == 0 )
      goto LABEL_46;
  }
  if ( *(_DWORD *)(v8 + 24) == 0 )
    goto LABEL_45;
  *(_QWORD *)(v8 + 32) = v9;
  v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v8 + 32, v9);
  v10 = *(_QWORD *)(a1 + 80);
  if ( v10 == 0 )
    goto LABEL_44;
  v11 = *(_QWORD *)(v10 + 64);
  if ( v11 == 0 )
    goto LABEL_44;
  v12 = *(_QWORD *)(a1 + 96);
  if ( v12 == 0 )
    goto LABEL_44;
  v13 = *(_QWORD *)(v11 + 72);
  if ( v13 != 0 )
  {
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v13, *(_QWORD *)(*(_QWORD *)v12 + 64LL));
    if ( v5 == 0 )
      goto LABEL_46;
  }
  if ( (*(_DWORD *)(v12 + 24) & 0xFFFFFFFE) != 0 )
  {
    *(_QWORD *)(v12 + 40) = v13;
    v5 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v12 + 40, v13);
    v14 = *v4;
    if ( byte_6E343DF[5] == 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
      byte_6E343DF[5] = 1;
    }
    if ( v14 == 0 )
      goto LABEL_44;
    if ( *(_DWORD *)(v14 + 24) != 0 )
    {
      *(_OWORD *)(v14 + 32) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
      v15 = *v4;
      if ( *v4 == 0 )
        goto LABEL_44;
      if ( (*(_DWORD *)(v15 + 24) & 0xFFFFFFFE) != 0 )
      {
        *(_OWORD *)(v15 + 48) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
        v16 = *(_QWORD *)(a1 + 80);
        if ( v16 != 0 )
        {
          v17 = *(_QWORD *)(v16 + 72);
          if ( v17 != 0 )
          {
            v18 = *(_QWORD *)(v17 + 48);
            if ( v18 != 0 )
            {
              v20 = *(_QWORD *)(v18 + 56);
              v19 = (_QWORD *)(v18 + 56);
              v21 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
                v21,
                a1,
                M_Method_RootMotion_FinalIK_GrounderBipedIK_OnSolverUpdate__,
                0);
              v22 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v20, v21, 0);
              v23 = v22;
              if ( v22 != nullptr )
              {
                v24 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
                if ( *v22 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
                  goto LABEL_35;
                *v19 = v22;
                if ( *v22 != v24 )
                  goto LABEL_35;
              }
              else
              {
                *v19 = 0;
              }
              v5 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v19, v22);
              v25 = *(_QWORD *)(a1 + 80);
              if ( v25 != 0 )
              {
                v26 = *(_QWORD *)(v25 + 72);
                if ( v26 != 0 )
                {
                  v27 = *(_QWORD *)(v26 + 24);
                  if ( v27 != 0 )
                  {
                    v28 = *(_QWORD *)(v27 + 64);
                    v19 = (_QWORD *)(v27 + 64);
                    v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
                    ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
                      v29,
                      a1,
                      M_Method_RootMotion_FinalIK_GrounderBipedIK_OnPostSolverUpdate__,
                      0);
                    v30 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(
                                      v28,
                                      v29,
                                      0);
                    v23 = v30;
                    if ( v30 == nullptr )
                    {
LABEL_36:
                      *v19 = 0;
                      goto LABEL_37;
                    }
                    v31 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
                    if ( *v30 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
                    {
                      *v19 = v30;
                      if ( *v30 == v31 )
                      {
LABEL_37:
                        v5 = ((__int64 (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v19, v23);
                        v32 = *(_QWORD *)(a1 + 80);
                        if ( v32 != 0 )
                        {
                          v33 = *(_QWORD *)(v32 + 64);
                          if ( v33 != 0 )
                          {
                            v5 = *(_QWORD *)(v33 + 24);
                            if ( v5 != 0 )
                            {
                              v34 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                                      v5,
                                      0);
                              v35 = *(_QWORD *)(a1 + 80);
                              *(float *)(a1 + 112) = v34;
                              *(_DWORD *)(a1 + 116) = v36;
                              *(_DWORD *)(a1 + 120) = v37;
                              if ( v35 != 0 )
                              {
                                v38 = *(_QWORD *)(v35 + 64);
                                if ( v38 != 0 )
                                {
                                  v5 = *(_QWORD *)(a1 + 40);
                                  if ( v5 != 0 )
                                  {
                                    result = RootMotion_FinalIK_Grounding__Initiate(
                                               v5,
                                               *(_QWORD *)(v38 + 16),
                                               *(_QWORD *)(a1 + 96),
                                               0);
                                    *(_BYTE *)(a1 + 72) = 1;
                                    return result;
                                  }
                                }
                              }
                            }
                          }
                        }
                        goto LABEL_44;
                      }
                    }
LABEL_35:
                    ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v23);
                    goto LABEL_36;
                  }
                }
              }
            }
          }
        }
LABEL_44:
        v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v5);
      }
    }
  }
LABEL_45:
  v5 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v5);
LABEL_46:
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v5);
  v41 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v40, 0);
  return RootMotion_FinalIK_GrounderBipedIK__OnDisable(v41);
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: private void OnDisable()
// RVA 0x2E989F0-0x2E98A30
__int64 __fastcall RootMotion_FinalIK_GrounderBipedIK__OnDisable(__int64 result)
{
  __int64 v1; // x8
  __int64 v2; // x8
  __int64 v3; // x9
  __int64 v4; // x8
  __int64 v5; // x0

  if ( *(_BYTE *)(result + 72) != 0 )
  {
    v1 = *(_QWORD *)(result + 80);
    if ( v1 != 0
      && (v2 = *(_QWORD *)(v1 + 72)) != 0
      && (v3 = *(_QWORD *)(v2 + 16)) != 0
      && (v4 = *(_QWORD *)(v2 + 24), *(_DWORD *)(v3 + 32) = 0, v4 != 0) )
    {
      *(_DWORD *)(v4 + 32) = 0;
    }
    else
    {
      v5 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_GrounderBipedIK__OnSolverUpdate(v5);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: private void OnSolverUpdate()
// RVA 0x2E98A30-0x2E98EC0
__int64 __fastcall RootMotion_FinalIK_GrounderBipedIK__OnSolverUpdate(__int64 a1)
{
  __int64 result; // x0
  float v3; // s0
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  float v7; // s0
  float v8; // s1
  float v9; // s2
  __int64 v10; // x8
  __int64 v11; // x8
  int v12; // s1
  int v13; // s2
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x20
  float v18; // s0
  float v19; // s1
  float v20; // s2
  __int64 v21; // x8
  float *v22; // x8
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x8
  __int64 v27; // x8
  __int64 v28; // x8
  __int64 v29; // x8
  float v30; // s0
  float v31; // s3
  float v32; // s9
  unsigned __int32 v33; // s1
  float32x2_t v34; // d0
  float v35; // s1
  float32x2_t v36; // d12
  float v37; // s2
  float32x2_t v38; // d11
  float v39; // s10
  float v40; // s0
  __int64 v41; // x8
  float v42; // s0
  float v43; // s1
  bool v44; // nf
  float32x2_t v45; // d0
  __int64 v46; // x8
  float v47; // s0
  float v48; // s1
  float v49; // s2
  float v50; // s3
  __int64 v51; // x8
  __int64 v52; // x8
  float v53; // s12
  float v54; // s13
  float v55; // s14
  float v56; // s15
  float v57; // s0
  float v58; // s1
  float v59; // s2
  float v60; // s3
  long double up; // q0
  long double v62; // q1
  long double v63; // q2
  float v64; // s0
  float v65; // s1
  float v66; // s2
  float v67; // s3
  __int64 v68; // x8
  __int64 v69; // x8
  __int64 v70; // x8
  __int64 v71; // x20
  float v72; // s8
  float v73; // s10
  float v74; // s9
  float v75; // s11
  long double v76; // q0
  float v77; // s3
  float v78; // s2
  float v79; // s1
  __int64 v80; // x8
  __int64 v81; // x8
  __int64 v82; // x8
  __int64 v83; // x8
  __int64 v84; // x8
  __int64 v85; // x8
  __int64 v86; // x8
  __int64 v87; // x0
  __int64 v88; // x1
  __int64 v89; // x2
  float v90; // [xsp+8h] [xbp+8h]
  float v91; // [xsp+Ch] [xbp+Ch]
  float v92; // [xsp+58h] [xbp+58h]
  float v93; // [xsp+5Ch] [xbp+5Ch]

  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Behaviour__get_enabled)(a1, 0);
  if ( (result & 1) != 0 )
  {
    v3 = *(float *)(a1 + 32);
    if ( v3 <= 0.0 )
    {
      if ( *(float *)(a1 + 148) <= 0.0 )
        return result;
      result = RootMotion_FinalIK_GrounderBipedIK__OnDisable(a1);
      v3 = *(float *)(a1 + 32);
    }
    v4 = *(_QWORD *)(a1 + 48);
    *(float *)(a1 + 148) = v3;
    if ( v4 != 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v4 + 24))(*(_QWORD *)(v4 + 64), *(_QWORD *)(v4 + 40));
    v5 = *(_QWORD *)(a1 + 80);
    if ( v5 == 0 )
      goto LABEL_65;
    v6 = *(_QWORD *)(v5 + 64);
    if ( v6 == 0 )
      goto LABEL_65;
    result = *(_QWORD *)(v6 + 24);
    if ( result == 0 )
      goto LABEL_65;
    v7 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(result, 0);
    v10 = *(_QWORD *)(a1 + 80);
    if ( (float)((float)((float)(v9 - *(float *)(a1 + 132)) * (float)(v9 - *(float *)(a1 + 132)))
               + (float)((float)((float)(v7 - *(float *)(a1 + 124)) * (float)(v7 - *(float *)(a1 + 124)))
                       + (float)((float)(v8 - *(float *)(a1 + 128)) * (float)(v8 - *(float *)(a1 + 128))))) < 1.0e-10 )
    {
      if ( v10 == 0 )
        goto LABEL_65;
      v14 = *(_QWORD *)(v10 + 64);
      if ( v14 == 0 )
        goto LABEL_65;
      result = *(_QWORD *)(v14 + 24);
      if ( result == 0 )
        goto LABEL_65;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
        result,
        0,
        *(float *)(a1 + 112),
        *(float *)(a1 + 116),
        *(float *)(a1 + 120));
    }
    else
    {
      if ( v10 == 0 )
        goto LABEL_65;
      v11 = *(_QWORD *)(v10 + 64);
      if ( v11 == 0 )
        goto LABEL_65;
      result = *(_QWORD *)(v11 + 24);
      if ( result == 0 )
        goto LABEL_65;
      *(float *)(a1 + 112) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(
                               result,
                               0);
      *(_DWORD *)(a1 + 116) = v12;
      *(_DWORD *)(a1 + 120) = v13;
    }
    result = *(_QWORD *)(a1 + 40);
    if ( result != 0 )
    {
      result = RootMotion_FinalIK_Grounding__Update(result, 0);
      v15 = *(_QWORD *)(a1 + 80);
      if ( v15 != 0 )
      {
        v16 = *(_QWORD *)(v15 + 64);
        if ( v16 != 0 )
        {
          v17 = *(_QWORD *)(v16 + 24);
          if ( v17 != 0 )
          {
            result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(
                       *(_QWORD *)(v16 + 24),
                       0);
            v21 = *(_QWORD *)(a1 + 40);
            if ( v21 != 0 )
            {
              v22 = *(float **)(v21 + 96);
              if ( v22 != nullptr )
              {
                result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                           v17,
                           0,
                           v18 + (float)(v22[4] * *(float *)(a1 + 32)),
                           v19 + (float)(v22[5] * *(float *)(a1 + 32)),
                           v20 + (float)(v22[6] * *(float *)(a1 + 32)));
                v23 = *(_QWORD *)(a1 + 80);
                if ( v23 != 0 )
                {
                  v24 = *(_QWORD *)(v23 + 72);
                  if ( v24 != 0 )
                  {
                    result = RootMotion_FinalIK_GrounderBipedIK__SetLegIK(a1, *(_QWORD *)(v24 + 16), 0);
                    v25 = *(_QWORD *)(a1 + 80);
                    if ( v25 != 0 )
                    {
                      v26 = *(_QWORD *)(v25 + 72);
                      if ( v26 != 0 )
                      {
                        result = RootMotion_FinalIK_GrounderBipedIK__SetLegIK(a1, *(_QWORD *)(v26 + 24), 1);
                        if ( *(float *)(a1 + 88) == 0.0 )
                          goto LABEL_62;
                        v27 = *(_QWORD *)(a1 + 80);
                        if ( v27 != 0 )
                        {
                          v28 = *(_QWORD *)(v27 + 64);
                          if ( v28 != 0 )
                          {
                            v29 = *(_QWORD *)(v28 + 136);
                            if ( v29 != 0 )
                            {
                              if ( *(_QWORD *)(v29 + 24) == 0 )
                                goto LABEL_62;
                              v30 = *(float *)(a1 + 92);
                              if ( v30 < 0.0 )
                                v30 = 0.0;
                              *(float *)(a1 + 92) = v30;
                              RootMotion_FinalIK_Grounder__GetSpineOffsetTarget(a1);
                              v31 = *(float *)(a1 + 32);
                              v32 = *(float *)(a1 + 144);
                              v34.n64_u32[1] = v33;
                              v35 = *(float *)(a1 + 88);
                              v36.n64_u64[0] = *(unsigned __int64 *)(a1 + 136);
                              v38.n64_u64[0] = vmul_n_f32(vmul_n_f32(v34, v31), v35).n64_u64[0];
                              v39 = (float)((float)(v37 * v31) * v35) - v32;
                              v40 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                              v41 = *(_QWORD *)(a1 + 80);
                              v42 = v40 * *(float *)(a1 + 92);
                              v43 = 1.0;
                              if ( v42 <= 1.0 )
                                v43 = v42;
                              v44 = v42 < 0.0;
                              v45.n64_u64[0] = vsub_f32(v38, v36).n64_u64[0];
                              if ( v44 )
                                v43 = 0.0;
                              *(float32x2_t *)(a1 + 136) = vadd_f32(v36, vmul_n_f32(v45, v43));
                              *(float *)(a1 + 144) = v32 + (float)(v39 * v43);
                              if ( v41 != 0 )
                              {
                                v46 = *(_QWORD *)(v41 + 64);
                                if ( v46 != 0 )
                                {
                                  result = *(_QWORD *)(v46 + 80);
                                  if ( result != 0 )
                                  {
                                    result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                               result,
                                               0);
                                    v51 = *(_QWORD *)(a1 + 80);
                                    if ( v51 != 0 )
                                    {
                                      v52 = *(_QWORD *)(v51 + 64);
                                      if ( v52 != 0 )
                                      {
                                        result = *(_QWORD *)(v52 + 104);
                                        if ( result != 0 )
                                        {
                                          v53 = v47;
                                          v54 = v48;
                                          v55 = v49;
                                          v56 = v50;
                                          v57 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(
                                                  result,
                                                  0);
                                          result = *(_QWORD *)(a1 + 40);
                                          v92 = v58;
                                          v93 = v57;
                                          v90 = v60;
                                          v91 = v59;
                                          if ( result != 0 )
                                          {
                                            up = RootMotion_FinalIK_Grounding__get_up(result, 0);
                                            result = ((__int64 (__fastcall *)(_QWORD, long double, long double, long double, float, float, float))UnityEngine_Quaternion__FromToRotation)(
                                                       0,
                                                       up,
                                                       v62,
                                                       v63,
                                                       *(float *)&up + *(float *)(a1 + 136),
                                                       *(float *)&v62 + *(float *)(a1 + 140),
                                                       *(float *)&v63 + *(float *)(a1 + 144));
                                            v68 = *(_QWORD *)(a1 + 80);
                                            if ( v68 != 0 )
                                            {
                                              v69 = *(_QWORD *)(v68 + 64);
                                              if ( v69 != 0 )
                                              {
                                                v70 = *(_QWORD *)(v69 + 136);
                                                if ( v70 != 0 )
                                                {
                                                  if ( *(_DWORD *)(v70 + 24) == 0 )
                                                  {
LABEL_66:
                                                    v87 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                                                    return RootMotion_FinalIK_GrounderBipedIK__SetLegIK(v87, v88, v89);
                                                  }
                                                  v71 = *(_QWORD *)(v70 + 32);
                                                  if ( v71 != 0 )
                                                  {
                                                    v72 = v64;
                                                    v73 = v65;
                                                    v74 = v66;
                                                    v75 = v67;
                                                    v76 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_rotation)(
                                                            *(_QWORD *)(v70 + 32),
                                                            0);
                                                    result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                                                               v71,
                                                               0,
                                                               (float)((float)(v73 * v78)
                                                                     + (float)((float)(v75 * *(float *)&v76)
                                                                             + (float)(v72 * v77)))
                                                             - (float)(v74 * v79),
                                                               (float)((float)(v74 * *(float *)&v76)
                                                                     + (float)((float)(v75 * v79) + (float)(v73 * v77)))
                                                             - (float)(v72 * v78),
                                                               (float)((float)(v72 * v79)
                                                                     + (float)((float)(v75 * v78) + (float)(v74 * v77)))
                                                             - (float)(v73 * *(float *)&v76),
                                                               (float)((float)((float)(v75 * v77)
                                                                             - (float)(v72 * *(float *)&v76))
                                                                     - (float)(v73 * v79))
                                                             - (float)(v74 * v78));
                                                    v80 = *(_QWORD *)(a1 + 80);
                                                    if ( v80 != 0 )
                                                    {
                                                      v81 = *(_QWORD *)(v80 + 64);
                                                      if ( v81 != 0 )
                                                      {
                                                        result = *(_QWORD *)(v81 + 80);
                                                        if ( result != 0 )
                                                        {
                                                          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                                                                     result,
                                                                     0,
                                                                     v53,
                                                                     v54,
                                                                     v55,
                                                                     v56);
                                                          v82 = *(_QWORD *)(a1 + 80);
                                                          if ( v82 != 0 )
                                                          {
                                                            v83 = *(_QWORD *)(v82 + 64);
                                                            if ( v83 != 0 )
                                                            {
                                                              result = *(_QWORD *)(v83 + 104);
                                                              if ( result != 0 )
                                                              {
                                                                result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                                                                           result,
                                                                           0,
                                                                           v93,
                                                                           v92,
                                                                           v91,
                                                                           v90);
                                                                v84 = *(_QWORD *)(a1 + 80);
                                                                if ( v84 != 0 )
                                                                {
                                                                  v85 = *(_QWORD *)(v84 + 72);
                                                                  if ( v85 != 0 )
                                                                  {
                                                                    result = *(_QWORD *)(v85 + 56);
                                                                    if ( result != 0 )
                                                                    {
                                                                      result = RootMotion_FinalIK_IKSolverLookAt__SetDirty(
                                                                                 result,
                                                                                 0);
LABEL_62:
                                                                      v86 = *(_QWORD *)(a1 + 56);
                                                                      if ( v86 != 0 )
                                                                        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v86 + 24))(
                                                                                 *(_QWORD *)(v86 + 64),
                                                                                 *(_QWORD *)(v86 + 40));
                                                                      return result;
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
              }
            }
          }
        }
      }
    }
LABEL_65:
    result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
    goto LABEL_66;
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: private void SetLegIK(IKSolverLimb limb, int index)
// RVA 0x2E98EC0-0x2E98F80
__int64 __fastcall RootMotion_FinalIK_GrounderBipedIK__SetLegIK(__int64 result, __int64 a2, unsigned int a3)
{
  __int64 v3; // x8
  __int64 v5; // x19
  __int64 v6; // x0
  __int64 v8; // x23
  int v9; // s0
  int v10; // s1
  int v11; // s2
  int v12; // s3
  _DWORD *v13; // x8
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x8
  int v17; // s1
  __int64 v18; // x0

  v3 = *(_QWORD *)(result + 96);
  if ( v3 == 0 )
    goto LABEL_12;
  if ( *(_DWORD *)(v3 + 24) <= a3 )
    goto LABEL_13;
  v5 = result;
  v6 = *(_QWORD *)(v3 + 8LL * (int)a3 + 32);
  if ( v6 == 0 )
    goto LABEL_12;
  v8 = *(_QWORD *)(v5 + 104);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v6, 0);
  if ( v8 == 0 )
    goto LABEL_12;
  if ( *(_DWORD *)(v8 + 24) > a3 )
  {
    v13 = (_DWORD *)(v8 + 16LL * (int)a3);
    v13[8] = v9;
    v13[9] = v10;
    v13[10] = v11;
    v13[11] = v12;
    v14 = *(_QWORD *)(v5 + 40);
    if ( v14 == 0 || (v15 = *(_QWORD *)(v14 + 88)) == 0 )
    {
LABEL_12:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_13;
    }
    if ( *(_DWORD *)(v15 + 24) > a3 )
    {
      v16 = *(_QWORD *)(v15 + 8LL * (int)a3 + 32);
      if ( v16 != 0 && a2 != 0 )
      {
        v17 = *(_DWORD *)(v16 + 28);
        *(_QWORD *)(a2 + 20) = *(_QWORD *)(v16 + 20);
        *(_DWORD *)(a2 + 28) = v17;
        *(_DWORD *)(a2 + 32) = *(_DWORD *)(v5 + 32);
        return result;
      }
      goto LABEL_12;
    }
  }
LABEL_13:
  v18 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
  return RootMotion_FinalIK_GrounderBipedIK__OnPostSolverUpdate(v18);
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: private void OnPostSolverUpdate()
// RVA 0x2E98F80-0x2E99170
void __fastcall RootMotion_FinalIK_GrounderBipedIK__OnPostSolverUpdate(__int64 a1)
{
  __int64 v2; // x8
  unsigned int v3; // w22
  unsigned int v4; // w9
  __int64 v5; // x21
  __int64 v6; // x8
  __int64 v7; // x8
  float *v8; // x8
  float v9; // s0
  float v10; // s1
  float v11; // s2
  float v12; // s3
  __int64 v13; // x8
  float *v14; // x8
  float v15; // s4
  float v16; // s7
  float v17; // s5
  float v18; // s6
  __int64 v19; // x8
  __int64 v20; // x8
  __int64 v21; // x0
  float v22; // s0
  __int64 v23; // x8
  int v24; // s1
  int v25; // s2
  __int64 v26; // x0

  if ( *(float *)(a1 + 32) > 0.0 && (((__int64 (*)(void))UnityEngine_Behaviour__get_enabled)() & 1) != 0 )
  {
    v2 = *(_QWORD *)(a1 + 96);
    if ( v2 != 0 )
    {
      v3 = 0;
      while ( 1 )
      {
        v4 = *(_DWORD *)(v2 + 24);
        if ( (int)v3 >= (int)v4 )
          goto LABEL_18;
        if ( v3 >= v4 )
          break;
        v5 = *(_QWORD *)(v2 + 8LL * (int)v3 + 32);
        if ( byte_6E343DF[5] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
          byte_6E343DF[5] = 1;
        }
        v6 = *(_QWORD *)(a1 + 40);
        if ( v6 == 0 )
          goto LABEL_17;
        v7 = *(_QWORD *)(v6 + 88);
        if ( v7 == 0 )
          goto LABEL_17;
        if ( v3 >= *(_DWORD *)(v7 + 24) )
          break;
        v8 = *(float **)(v7 + 8LL * (int)v3 + 32);
        if ( v8 == nullptr )
          goto LABEL_17;
        ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
          0,
          **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
          *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
          v8[8],
          v8[9],
          v8[10],
          v8[11]);
        v13 = *(_QWORD *)(a1 + 104);
        if ( v13 == 0 )
          goto LABEL_17;
        if ( v3 >= *(_DWORD *)(v13 + 24) )
          break;
        if ( v5 != 0 )
        {
          v14 = (float *)(v13 + 16LL * (int)v3++);
          v15 = v14[8];
          v16 = v14[9];
          v18 = v14[10];
          v17 = v14[11];
          ((void (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
            v5,
            0,
            (float)((float)((float)(v9 * v17) + (float)(v12 * v15)) + (float)(v10 * v18)) - (float)(v11 * v16),
            (float)((float)(v11 * v15) + (float)((float)(v10 * v17) + (float)(v12 * v16))) - (float)(v9 * v18),
            (float)((float)(v9 * v16) + (float)((float)(v11 * v17) + (float)(v12 * v18))) - (float)(v10 * v15),
            (float)((float)((float)(v12 * v17) - (float)(v9 * v15)) - (float)(v10 * v16)) - (float)(v11 * v18));
          v2 = *(_QWORD *)(a1 + 96);
          if ( v2 != 0 )
            continue;
        }
        goto LABEL_17;
      }
      v26 = ((__int64 (*)(void))unk_2D83BE8)();
      RootMotion_FinalIK_GrounderBipedIK__OnDestroy(v26);
    }
    else
    {
      while ( 1 )
      {
LABEL_17:
        ((void (*)(void))unk_2D83BE0)();
LABEL_18:
        v19 = *(_QWORD *)(a1 + 80);
        if ( v19 != 0 )
        {
          v20 = *(_QWORD *)(v19 + 64);
          if ( v20 != 0 )
          {
            v21 = *(_QWORD *)(v20 + 24);
            if ( v21 != 0 )
              break;
          }
        }
      }
      v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v21, 0);
      v23 = *(_QWORD *)(a1 + 64);
      *(float *)(a1 + 124) = v22;
      *(_DWORD *)(a1 + 128) = v24;
      *(_DWORD *)(a1 + 132) = v25;
      if ( v23 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(v23 + 24))(*(_QWORD *)(v23 + 64), *(_QWORD *)(v23 + 40));
    }
  }
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: private void OnDestroy()
// RVA 0x2E99170-0x2E99340
__int64 __fastcall RootMotion_FinalIK_GrounderBipedIK__OnDestroy(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x20
  _QWORD *v6; // x20
  __int64 v7; // t1
  __int64 v8; // x22
  _QWORD *v9; // x0
  _QWORD *v10; // x8
  __int64 v11; // x1
  __int64 v12; // x8
  __int64 v13; // x8
  __int64 v14; // x20
  __int64 v15; // t1
  __int64 v16; // x22
  _QWORD *v17; // x0
  __int64 v18; // x1
  __int64 v19; // x0

  v1 = result;
  if ( (byte_6E343DF[110] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderBipedIK_OnPostSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderBipedIK_OnSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[110] = 1;
  }
  if ( *(_BYTE *)(v1 + 72) != 0 )
  {
    v2 = *(_QWORD *)(v1 + 80);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v2, 0, 0);
    if ( (result & 1) != 0 )
    {
      v3 = *(_QWORD *)(v1 + 80);
      if ( v3 != 0 )
      {
        v4 = *(_QWORD *)(v3 + 72);
        if ( v4 != 0 )
        {
          v5 = *(_QWORD *)(v4 + 48);
          if ( v5 != 0 )
          {
            v7 = *(_QWORD *)(v5 + 56);
            v6 = (_QWORD *)(v5 + 56);
            v8 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
              v8,
              v1,
              M_Method_RootMotion_FinalIK_GrounderBipedIK_OnSolverUpdate__,
              0);
            v9 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v7, v8, 0);
            v10 = v9;
            if ( v9 != nullptr )
            {
              v11 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
              if ( *v9 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
                goto LABEL_22;
              *v6 = v9;
              if ( *v9 != v11 )
                goto LABEL_22;
            }
            else
            {
              *v6 = 0;
            }
            ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v6, v9);
            v12 = *(_QWORD *)(v1 + 80);
            if ( v12 != 0 )
            {
              v13 = *(_QWORD *)(v12 + 72);
              if ( v13 != 0 )
              {
                v14 = *(_QWORD *)(v13 + 24);
                if ( v14 != 0 )
                {
                  v15 = *(_QWORD *)(v14 + 64);
                  v6 = (_QWORD *)(v14 + 64);
                  v16 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
                  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
                    v16,
                    v1,
                    M_Method_RootMotion_FinalIK_GrounderBipedIK_OnPostSolverUpdate__,
                    0);
                  v17 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(
                                    v15,
                                    v16,
                                    0);
                  v10 = v17;
                  if ( v17 == nullptr )
                  {
LABEL_23:
                    *v6 = 0;
                    goto LABEL_26;
                  }
                  v18 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
                  if ( *v17 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
                  {
                    *v6 = v17;
                    if ( *v17 == v18 )
LABEL_26:
                      JUMPOUT(0x2D838E4);
                  }
LABEL_22:
                  ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v10);
                  goto LABEL_23;
                }
              }
            }
          }
        }
      }
      v19 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_GrounderBipedIK___ctor(v19);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderBipedIK :: public void .ctor()
// RVA 0x2E99340-0x2E993E4
void __fastcall RootMotion_FinalIK_GrounderBipedIK___ctor(_QWORD *a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[111] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[111] = 1;
  }
  v2 = M_UnityEngine_Transform___TypeInfo;
  a1[11] = 0x4040000040E00000LL;
  a1[12] = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 2);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 12);
  a1[13] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Quaternion___TypeInfo, 2);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 13);
  RootMotion_FinalIK_Grounder___ctor((__int64)a1);
}


