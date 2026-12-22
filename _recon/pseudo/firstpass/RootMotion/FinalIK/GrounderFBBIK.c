// ===== RootMotion.FinalIK.GrounderFBBIK :: private void OpenTutorial()
// RVA 0x2E993E4-0x2E9944C
void RootMotion_FinalIK_GrounderFBBIK__OpenTutorial()
{
  if ( (byte_6E343DF[112] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_9MiZiaJorws_index_6_list_PLV);
    byte_6E343DF[112] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: protected override void OpenUserManual()
// RVA 0x2E9944C-0x2E994B4
void RootMotion_FinalIK_GrounderFBBIK__OpenUserManual()
{
  if ( (byte_6E343DF[113] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page9_html);
    byte_6E343DF[113] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: protected override void OpenScriptReference()
// RVA 0x2E994B4-0x2E9951C
void RootMotion_FinalIK_GrounderFBBIK__OpenScriptReference()
{
  if ( (byte_6E343DF[114] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_8);
    byte_6E343DF[114] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: public override void ResetPosition()
// RVA 0x2E9951C-0x2E99588
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__ResetPosition(__int64 a1)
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
    *(_QWORD *)(a1 + 112) = *(_QWORD *)v4;
    *(_DWORD *)(a1 + 120) = v5;
  }
  else
  {
    v6 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_GrounderFBBIK__Reinitiate(v6);
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: public void Reinitiate()
// RVA 0x2E99588-0x2E99594
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__Reinitiate(__int64 result)
{
  *(_BYTE *)(result + 72) = 0;
  *(_BYTE *)(result + 124) = 0;
  return result;
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: private bool IsReadyToInitiate()
// RVA 0x2E99594-0x2E99624
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__IsReadyToInitiate(__int64 a1)
{
  __int64 v2; // x20
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x0

  if ( (byte_6E343DF[115] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[115] = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    return 0;
  v4 = *(_QWORD *)(a1 + 80);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 72);
    if ( v5 != 0 )
      return *(unsigned __int8 *)(v5 + 36) != 0;
  }
  v6 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_GrounderFBBIK__Update(v6);
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: private void Update()
// RVA 0x2E99624-0x2E99684
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__Update(__int64 result)
{
  float v1; // s0
  float v2; // s1
  __int64 v3; // x19

  v1 = 1.0;
  v2 = *(float *)(result + 32);
  *(_BYTE *)(result + 124) = 1;
  if ( v2 <= 1.0 )
    v1 = v2;
  if ( v2 < 0.0 )
    v1 = 0.0;
  *(float *)(result + 32) = v1;
  if ( v1 > 0.0 )
  {
    v3 = result;
    if ( *(_BYTE *)(result + 72) == 0 )
    {
      result = RootMotion_FinalIK_GrounderFBBIK__IsReadyToInitiate(result);
      if ( (result & 1) != 0 )
        return RootMotion_FinalIK_GrounderFBBIK__Initiate(v3);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: private void Initiate()
// RVA 0x2E99684-0x2E99968
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__Initiate(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 leftLegMapping; // x0
  __int64 v5; // x8
  __int64 v6; // x0
  __int64 rightLegMapping; // x0
  __int64 v8; // x0
  __int64 v9; // x8
  __int64 v10; // x0
  __int64 v11; // x20
  __int64 leftFootEffector; // x0
  __int64 v13; // x21
  __int64 v14; // x8
  __int64 v15; // x0
  __int64 v16; // x20
  __int64 v17; // x21
  __int64 v18; // x8
  __int64 v19; // x20
  _QWORD *v20; // x20
  __int64 v21; // t1
  __int64 v22; // x22
  _QWORD *v23; // x0
  _QWORD *v24; // x8
  __int64 v25; // x1
  __int64 v26; // x8
  __int64 v27; // x20
  __int64 v28; // t1
  __int64 v29; // x22
  _QWORD *v30; // x0
  __int64 v31; // x1
  __int64 v32; // x8
  __int64 v33; // x8
  __int64 v34; // x0
  __int64 result; // x0
  __int64 v36; // x0
  __int64 v37; // x0

  if ( (byte_6E343DF[116] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderFBBIK_OnPostSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderFBBIK_OnSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[116] = 1;
  }
  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 == 0 )
    goto LABEL_41;
  v3 = *(_QWORD *)(v2 + 72);
  if ( v3 == 0 )
    goto LABEL_41;
  leftLegMapping = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftLegMapping(v3, 0);
  if ( leftLegMapping == 0 )
    goto LABEL_41;
  v5 = *(_QWORD *)(a1 + 80);
  *(_DWORD *)(leftLegMapping + 48) = 1065353216;
  if ( v5 == 0 )
    goto LABEL_41;
  v6 = *(_QWORD *)(v5 + 72);
  if ( v6 == 0 )
    goto LABEL_41;
  rightLegMapping = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightLegMapping(v6, 0);
  if ( rightLegMapping == 0 )
    goto LABEL_41;
  *(_DWORD *)(rightLegMapping + 48) = 1065353216;
  v8 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 2);
  *(_QWORD *)(a1 + 104) = v8;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 104, v8);
  v9 = *(_QWORD *)(a1 + 80);
  if ( v9 == 0 )
    goto LABEL_41;
  v10 = *(_QWORD *)(v9 + 72);
  if ( v10 == 0 )
    goto LABEL_41;
  v11 = *(_QWORD *)(a1 + 104);
  leftFootEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftFootEffector(v10, 0);
  if ( leftFootEffector == 0 || v11 == 0 )
    goto LABEL_41;
  v13 = *(_QWORD *)(leftFootEffector + 16);
  if ( v13 != 0 )
  {
    leftFootEffector = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                         *(_QWORD *)(leftFootEffector + 16),
                         *(_QWORD *)(*(_QWORD *)v11 + 64LL));
    if ( leftFootEffector == 0 )
      goto LABEL_43;
  }
  if ( *(_DWORD *)(v11 + 24) == 0 )
    goto LABEL_42;
  *(_QWORD *)(v11 + 32) = v13;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, v13);
  v14 = *(_QWORD *)(a1 + 80);
  if ( v14 == 0 )
    goto LABEL_41;
  v15 = *(_QWORD *)(v14 + 72);
  if ( v15 == 0 )
    goto LABEL_41;
  v16 = *(_QWORD *)(a1 + 104);
  leftFootEffector = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightFootEffector(v15, 0);
  if ( leftFootEffector == 0 || v16 == 0 )
    goto LABEL_41;
  v17 = *(_QWORD *)(leftFootEffector + 16);
  if ( v17 != 0 )
  {
    leftFootEffector = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83AB8)(
                         *(_QWORD *)(leftFootEffector + 16),
                         *(_QWORD *)(*(_QWORD *)v16 + 64LL));
    if ( leftFootEffector == 0 )
      goto LABEL_43;
  }
  if ( (*(_DWORD *)(v16 + 24) & 0xFFFFFFFE) != 0 )
  {
    *(_QWORD *)(v16 + 40) = v17;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v16 + 40, v17);
    v18 = *(_QWORD *)(a1 + 80);
    if ( v18 != 0 )
    {
      v19 = *(_QWORD *)(v18 + 72);
      if ( v19 != 0 )
      {
        v21 = *(_QWORD *)(v19 + 56);
        v20 = (_QWORD *)(v19 + 56);
        v22 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
        ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
          v22,
          a1,
          M_Method_RootMotion_FinalIK_GrounderFBBIK_OnSolverUpdate__,
          0);
        v23 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v21, v22, 0);
        v24 = v23;
        if ( v23 != nullptr )
        {
          v25 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
          if ( *v23 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
            goto LABEL_35;
          *v20 = v23;
          if ( *v23 != v25 )
            goto LABEL_35;
        }
        else
        {
          *v20 = 0;
        }
        ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v20, v23);
        v26 = *(_QWORD *)(a1 + 80);
        if ( v26 != 0 )
        {
          v27 = *(_QWORD *)(v26 + 72);
          if ( v27 != 0 )
          {
            v28 = *(_QWORD *)(v27 + 64);
            v20 = (_QWORD *)(v27 + 64);
            v29 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
              v29,
              a1,
              M_Method_RootMotion_FinalIK_GrounderFBBIK_OnPostSolverUpdate__,
              0);
            v30 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Combine)(v28, v29, 0);
            v24 = v30;
            if ( v30 == nullptr )
            {
LABEL_36:
              *v20 = 0;
              goto LABEL_37;
            }
            v31 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
            if ( *v30 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
            {
              *v20 = v30;
              if ( *v30 == v31 )
              {
LABEL_37:
                ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v20, v24);
                v32 = *(_QWORD *)(a1 + 80);
                if ( v32 != 0 )
                {
                  v33 = *(_QWORD *)(v32 + 64);
                  if ( v33 != 0 )
                  {
                    v34 = *(_QWORD *)(a1 + 40);
                    if ( v34 != 0 )
                    {
                      result = RootMotion_FinalIK_Grounding__Initiate(
                                 v34,
                                 *(_QWORD *)(v33 + 16),
                                 *(_QWORD *)(a1 + 104),
                                 0);
                      *(_BYTE *)(a1 + 72) = 1;
                      return result;
                    }
                  }
                }
                goto LABEL_41;
              }
            }
LABEL_35:
            ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v24);
            goto LABEL_36;
          }
        }
      }
    }
LABEL_41:
    leftFootEffector = ((__int64 (*)(void))unk_2D83BE0)();
  }
LABEL_42:
  leftFootEffector = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(leftFootEffector);
LABEL_43:
  v36 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(leftFootEffector);
  v37 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v36, 0);
  return RootMotion_FinalIK_GrounderFBBIK__FixedUpdate(v37);
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: private void FixedUpdate()
// RVA 0x2E99968-0x2E99974
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__FixedUpdate(__int64 result)
{
  *(_BYTE *)(result + 124) = 1;
  return result;
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: private void LateUpdate()
// RVA 0x2E99974-0x2E99980
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__LateUpdate(__int64 result)
{
  *(_BYTE *)(result + 124) = 1;
  return result;
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: private void OnSolverUpdate()
// RVA 0x2E99980-0x2E99CFC
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__OnSolverUpdate(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x8
  __int64 v3; // x0
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x20
  float v7; // s0
  float v8; // s1
  float v9; // s2
  __int64 v10; // x8
  float *v11; // x8
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x8
  __int64 v15; // x8
  __int64 v16; // x8
  __int64 v17; // x0
  __int64 v18; // x8
  __int64 v19; // x8
  __int64 v20; // x8
  float v21; // s0
  float v22; // s3
  float v23; // s9
  unsigned __int32 v24; // s1
  float32x2_t v25; // d0
  float v26; // s1
  float32x2_t v27; // d12
  float v28; // s2
  float32x2_t v29; // d11
  float v30; // s10
  float v31; // s0
  __int64 v32; // x8
  float v33; // s0
  float v34; // s1
  bool v35; // nf
  float32x2_t v36; // d0
  __int64 v37; // x8
  __int64 v38; // x0
  float32x2_t v39; // d0
  unsigned __int32 v40; // s1
  float v41; // s2
  float v42; // s8
  float v43; // s9
  float32x2_t v44; // d10
  __int64 v45; // x8
  unsigned __int64 v46; // d3
  __int64 v47; // x20
  float v48; // s2
  float32x2_t v49; // d9
  float v50; // s8
  int v51; // w10
  unsigned int v52; // w21
  __int64 v53; // x9
  __int64 v54; // x8
  __int64 v55; // x0
  __int64 v56; // x8
  __int64 v57; // x8
  float v58; // s1
  float v59; // s2
  unsigned __int64 v60; // d0
  float v61; // s1
  __int64 v62; // x0
  __int64 v63; // x1
  __int64 v64; // x2
  unsigned __int32 v65; // [xsp+0h] [xbp+0h]
  unsigned __int32 v66; // [xsp+0h] [xbp+0h]
  unsigned __int32 v67; // [xsp+10h] [xbp+10h]
  unsigned __int32 v68; // [xsp+10h] [xbp+10h]

  if ( *(_BYTE *)(result + 124) != 0 )
  {
    v1 = result;
    *(_BYTE *)(result + 124) = 0;
    result = ((__int64 (*)(void))UnityEngine_Behaviour__get_enabled)();
    if ( (result & 1) != 0 && *(float *)(v1 + 32) > 0.0 )
    {
      v2 = *(_QWORD *)(v1 + 48);
      if ( v2 != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(v2 + 24))(*(_QWORD *)(v2 + 64), *(_QWORD *)(v2 + 40));
      v3 = *(_QWORD *)(v1 + 40);
      if ( v3 != 0 )
      {
        RootMotion_FinalIK_Grounding__Update(v3, 0);
        v4 = *(_QWORD *)(v1 + 80);
        if ( v4 != 0 )
        {
          v5 = *(_QWORD *)(v4 + 64);
          if ( v5 != 0 )
          {
            v6 = *(_QWORD *)(v5 + 24);
            if ( v6 != 0 )
            {
              ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(v5 + 24), 0);
              v10 = *(_QWORD *)(v1 + 40);
              if ( v10 != 0 )
              {
                v11 = *(float **)(v10 + 96);
                if ( v11 != nullptr )
                {
                  ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
                    v6,
                    0,
                    v7 + (float)(v11[4] * *(float *)(v1 + 32)),
                    v8 + (float)(v11[5] * *(float *)(v1 + 32)),
                    v9 + (float)(v11[6] * *(float *)(v1 + 32)));
                  v12 = *(_QWORD *)(v1 + 80);
                  if ( v12 != 0 )
                  {
                    v13 = *(_QWORD *)(v12 + 72);
                    if ( v13 != 0 )
                    {
                      result = RootMotion_FinalIK_IKSolverFullBodyBiped__get_leftFootEffector(v13, 0);
                      v14 = *(_QWORD *)(v1 + 40);
                      if ( v14 != 0 )
                      {
                        v15 = *(_QWORD *)(v14 + 88);
                        if ( v15 != 0 )
                        {
                          if ( *(_DWORD *)(v15 + 24) == 0 )
                            goto LABEL_52;
                          RootMotion_FinalIK_GrounderFBBIK__SetLegIK(v1, result, *(_QWORD *)(v15 + 32));
                          v16 = *(_QWORD *)(v1 + 80);
                          if ( v16 != 0 )
                          {
                            v17 = *(_QWORD *)(v16 + 72);
                            if ( v17 != 0 )
                            {
                              result = RootMotion_FinalIK_IKSolverFullBodyBiped__get_rightFootEffector(v17, 0);
                              v18 = *(_QWORD *)(v1 + 40);
                              if ( v18 != 0 )
                              {
                                v19 = *(_QWORD *)(v18 + 88);
                                if ( v19 != 0 )
                                {
                                  if ( (*(_DWORD *)(v19 + 24) & 0xFFFFFFFE) != 0 )
                                  {
                                    result = RootMotion_FinalIK_GrounderFBBIK__SetLegIK(
                                               v1,
                                               result,
                                               *(_QWORD *)(v19 + 40));
                                    if ( *(float *)(v1 + 88) == 0.0 )
                                    {
LABEL_23:
                                      v20 = *(_QWORD *)(v1 + 56);
                                      if ( v20 != 0 )
                                        return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v20 + 24))(
                                                 *(_QWORD *)(v20 + 64),
                                                 *(_QWORD *)(v20 + 40));
                                      return result;
                                    }
                                    v21 = *(float *)(v1 + 92);
                                    if ( v21 < 0.0 )
                                      v21 = 0.0;
                                    *(float *)(v1 + 92) = v21;
                                    RootMotion_FinalIK_Grounder__GetSpineOffsetTarget(v1);
                                    v22 = *(float *)(v1 + 32);
                                    v23 = *(float *)(v1 + 120);
                                    v25.n64_u32[1] = v24;
                                    v26 = *(float *)(v1 + 88);
                                    v27.n64_u64[0] = *(unsigned __int64 *)(v1 + 112);
                                    v29.n64_u64[0] = vmul_n_f32(vmul_n_f32(v25, v22), v26).n64_u64[0];
                                    v30 = (float)((float)(v28 * v22) * v26) - v23;
                                    v31 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_deltaTime)(0);
                                    v32 = *(_QWORD *)(v1 + 80);
                                    v33 = v31 * *(float *)(v1 + 92);
                                    v34 = 1.0;
                                    if ( v33 <= 1.0 )
                                      v34 = v33;
                                    v35 = v33 < 0.0;
                                    v36.n64_u64[0] = vsub_f32(v29, v27).n64_u64[0];
                                    if ( v35 )
                                      v34 = 0.0;
                                    *(float32x2_t *)(v1 + 112) = vadd_f32(v27, vmul_n_f32(v36, v34));
                                    *(float *)(v1 + 120) = v23 + (float)(v30 * v34);
                                    if ( v32 != 0 )
                                    {
                                      v37 = *(_QWORD *)(v32 + 64);
                                      if ( v37 != 0 )
                                      {
                                        v38 = *(_QWORD *)(v37 + 16);
                                        if ( v38 != 0 )
                                        {
                                          ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v38, 0);
                                          v42 = v41;
                                          if ( byte_6E343DF[3] == 0 )
                                          {
                                            v65 = v40;
                                            v67 = v39.n64_u32[0];
                                            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                            v40 = v65;
                                            v39.n64_u32[0] = v67;
                                            byte_6E343DF[3] = 1;
                                          }
                                          v43 = *(float *)(v1 + 112);
                                          v44.n64_u64[0] = *(unsigned __int64 *)(v1 + 116);
                                          result = M_System_Math_TypeInfo;
                                          if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                          {
                                            v66 = v40;
                                            v68 = v39.n64_u32[0];
                                            result = ((__int64 (*)(void))unk_2D83AB4)();
                                            v40 = v66;
                                            v39.n64_u32[0] = v68;
                                          }
                                          v45 = *(_QWORD *)(v1 + 96);
                                          if ( v45 != 0 )
                                          {
                                            v46 = vmul_f32(v44, v44).n64_u64[0];
                                            v39.n64_u32[1] = v40;
                                            v47 = 4;
                                            v48 = sqrtf((float)((float)(v43 * v43) + *(float *)&v46) + *((float *)&v46 + 1));
                                            v49.n64_u64[0] = vmul_n_f32(v39, v48).n64_u64[0];
                                            v50 = v42 * v48;
                                            while ( 1 )
                                            {
                                              v51 = *(_DWORD *)(v45 + 24);
                                              v52 = v47 - 4;
                                              if ( (int)v47 - 4 >= v51 )
                                                goto LABEL_23;
                                              v53 = *(_QWORD *)(v1 + 80);
                                              if ( v53 == 0 )
                                                goto LABEL_51;
                                              if ( v52 >= v51 )
                                                goto LABEL_52;
                                              v54 = *(_QWORD *)(v45 + 8 * v47);
                                              if ( v54 != 0 )
                                              {
                                                v55 = *(_QWORD *)(v53 + 72);
                                                if ( v55 != 0 )
                                                {
                                                  result = RootMotion_FinalIK_IKSolverFullBodyBiped__GetEffector(
                                                             v55,
                                                             *(unsigned int *)(v54 + 16),
                                                             0);
                                                  if ( result != 0 )
                                                  {
                                                    v56 = *(_QWORD *)(v1 + 96);
                                                    if ( v56 != 0 )
                                                    {
                                                      if ( v52 >= *(_DWORD *)(v56 + 24) )
                                                        goto LABEL_52;
                                                      v57 = *(_QWORD *)(v56 + 8 * v47);
                                                      if ( v57 != 0 )
                                                      {
                                                        v58 = *(float *)(v57 + 20);
                                                        v59 = *(float *)(v57 + 24);
                                                        ++v47;
                                                        v60 = vadd_f32(
                                                                *(float32x2_t *)(result + 68),
                                                                vadd_f32(
                                                                  vmul_n_f32(*(float32x2_t *)(v1 + 112), v58),
                                                                  vmul_n_f32(v49, v59))).n64_u64[0];
                                                        v61 = *(float *)(result + 76)
                                                            + (float)((float)(*(float *)(v1 + 120) * v58)
                                                                    + (float)(v50 * v59));
                                                        *(_QWORD *)(result + 68) = v60;
                                                        *(float *)(result + 76) = v61;
                                                        v45 = *(_QWORD *)(v1 + 96);
                                                        if ( v45 != 0 )
                                                          continue;
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                              goto LABEL_51;
                                            }
                                          }
                                        }
                                      }
                                    }
                                    goto LABEL_51;
                                  }
LABEL_52:
                                  v62 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
                                  return RootMotion_FinalIK_GrounderFBBIK__SetLegIK(v62, v63, v64);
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
LABEL_51:
      result = ((__int64 (*)(void))unk_2D83BE0)();
      goto LABEL_52;
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: private void SetLegIK(IKEffector effector, Grounding.Leg leg)
// RVA 0x2E99CFC-0x2E99E80
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__SetLegIK(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // x0
  float32x2_t v7; // d8
  float v8; // s9
  float v9; // s10
  float32x2_t v10; // d11
  float32x2_t v11; // d0
  __int64 v12; // x19
  unsigned __int32 v13; // s1
  float v14; // s2
  float v15; // s1
  float v16; // s2
  int v17; // w8
  __int64 v18; // x0
  __int64 v19; // x0

  if ( a2 != 0 && a3 != 0 )
  {
    v5 = *(_QWORD *)(a2 + 16);
    if ( v5 != 0 )
    {
      v7.n64_u64[0] = *(unsigned __int64 *)(a2 + 68);
      v8 = *(float *)(a2 + 76);
      v9 = *(float *)(a3 + 28);
      v10.n64_u64[0] = *(unsigned __int64 *)(a3 + 20);
      v11.n64_f32[0] = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
      v12 = *(_QWORD *)(a2 + 16);
      v11.n64_u32[1] = v13;
      v15 = v9 - v14;
      v16 = *(float *)(a1 + 32);
      v17 = byte_6E343DF[5];
      *(float *)(a2 + 76) = v8 + (float)(v16 * v15);
      *(float32x2_t *)(a2 + 68) = vadd_f32(v7, vmul_n_f32(vsub_f32(v10, v11), v16));
      if ( v17 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
        byte_6E343DF[5] = 1;
      }
      ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float, float))UnityEngine_Quaternion__Slerp)(
        0,
        **(float **)(M_UnityEngine_Quaternion_TypeInfo + 184LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 4LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 8LL),
        *(float *)(*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL) + 12LL),
        *(float *)(a3 + 32),
        *(float *)(a3 + 36),
        *(float *)(a3 + 40),
        *(float *)(a3 + 44));
      v18 = *(_QWORD *)(a2 + 16);
      if ( v18 != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v18, 0);
        if ( v12 != 0 )
          JUMPOUT(0x63014D8);
      }
    }
  }
  v19 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_GrounderFBBIK__OnDrawGizmosSelected(v19);
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: private void OnDrawGizmosSelected()
// RVA 0x2E99E80-0x2E99FE0
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__OnDrawGizmosSelected(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x21
  __int64 result; // x0

  if ( (byte_6E343DF[117] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInChildren_FullBodyBipedIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentInParent_FullBodyBipedIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_FullBodyBipedIK___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[117] = 1;
  }
  v2 = (__int64 *)(a1 + 80);
  v3 = *(_QWORD *)(a1 + 80);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
  {
    v4 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
           a1,
           M_Method_UnityEngine_Component_GetComponent_FullBodyBipedIK___);
    *(_QWORD *)(a1 + 80) = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v4);
  }
  v5 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v5, 0, 0) & 1) != 0 )
  {
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInParent_object__0)(
           a1,
           M_Method_UnityEngine_Component_GetComponentInParent_FullBodyBipedIK___);
    *(_QWORD *)(a1 + 80) = v6;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 80, v6);
  }
  v7 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0);
  if ( (result & 1) != 0 )
  {
    *(_QWORD *)(a1 + 80) = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentInChildren_object__0)(
                             a1,
                             M_Method_UnityEngine_Component_GetComponentInChildren_FullBodyBipedIK___);
    JUMPOUT(0x2D838E4);
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: private void OnPostSolverUpdate()
// RVA 0x2E99FE0-0x2E99FFC
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__OnPostSolverUpdate(__int64 result)
{
  __int64 v1; // x8

  v1 = *(_QWORD *)(result + 64);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v1 + 24))(*(_QWORD *)(v1 + 64), *(_QWORD *)(v1 + 40));
  return result;
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: private void OnDestroy()
// RVA 0x2E99FFC-0x2E9A1BC
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK__OnDestroy(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x8
  __int64 v4; // x20
  _QWORD *v5; // x20
  __int64 v6; // t1
  __int64 v7; // x22
  _QWORD *v8; // x0
  _QWORD *v9; // x8
  __int64 v10; // x1
  __int64 v11; // x8
  __int64 v12; // x20
  __int64 v13; // t1
  __int64 v14; // x22
  _QWORD *v15; // x0
  __int64 v16; // x1
  __int64 v17; // x0

  v1 = result;
  if ( (byte_6E343DF[118] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderFBBIK_OnPostSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_RootMotion_FinalIK_GrounderFBBIK_OnSolverUpdate__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
    byte_6E343DF[118] = 1;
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
          v6 = *(_QWORD *)(v4 + 56);
          v5 = (_QWORD *)(v4 + 56);
          v7 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
          ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
            v7,
            v1,
            M_Method_RootMotion_FinalIK_GrounderFBBIK_OnSolverUpdate__,
            0);
          v8 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v6, v7, 0);
          v9 = v8;
          if ( v8 != nullptr )
          {
            v10 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
            if ( *v8 != M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
              goto LABEL_20;
            *v5 = v8;
            if ( *v8 != v10 )
              goto LABEL_20;
          }
          else
          {
            *v5 = 0;
          }
          ((void (__fastcall *)(_QWORD *, _QWORD *))unk_2D838E4)(v5, v8);
          v11 = *(_QWORD *)(v1 + 80);
          if ( v11 != 0 )
          {
            v12 = *(_QWORD *)(v11 + 72);
            if ( v12 != 0 )
            {
              v13 = *(_QWORD *)(v12 + 64);
              v5 = (_QWORD *)(v12 + 64);
              v14 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo);
              ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))RootMotion_FinalIK_IKSolver_UpdateDelegate___ctor)(
                v14,
                v1,
                M_Method_RootMotion_FinalIK_GrounderFBBIK_OnPostSolverUpdate__,
                0);
              v15 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64, _QWORD))System_Delegate__Remove)(v13, v14, 0);
              v9 = v15;
              if ( v15 == nullptr )
              {
LABEL_21:
                *v5 = 0;
                goto LABEL_24;
              }
              v16 = M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo;
              if ( *v15 == M_RootMotion_FinalIK_IKSolver_UpdateDelegate_TypeInfo )
              {
                *v5 = v15;
                if ( *v15 == v16 )
LABEL_24:
                  JUMPOUT(0x2D838E4);
              }
LABEL_20:
              ((void (__fastcall *)(_QWORD *))unk_2D83F60)(v9);
              goto LABEL_21;
            }
          }
        }
      }
      v17 = ((__int64 (*)(void))unk_2D83BE0)();
      return RootMotion_FinalIK_GrounderFBBIK___ctor(v17);
    }
  }
  return result;
}


// ===== RootMotion.FinalIK.GrounderFBBIK :: public void .ctor()
// RVA 0x2E9A1BC-0x2E9A260
void __fastcall RootMotion_FinalIK_GrounderFBBIK___ctor(_QWORD *a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[119] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_GrounderFBBIK_SpineEffector___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[119] = 1;
  }
  v2 = M_RootMotion_FinalIK_GrounderFBBIK_SpineEffector___TypeInfo;
  a1[11] = 0x4040000040000000LL;
  a1[12] = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 12);
  a1[13] = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 2);
  ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a1 + 13);
  RootMotion_FinalIK_Grounder___ctor((__int64)a1);
}


// ===== GrounderFBBIK.SpineEffector :: public void .ctor()
// RVA 0x2E9A260-0x2E9A270
void __fastcall RootMotion_FinalIK_GrounderFBBIK_SpineEffector___ctor(__int64 a1)
{
  *(_DWORD *)(a1 + 20) = 1065353216;
  JUMPOUT(0x5238978);
}


// ===== GrounderFBBIK.SpineEffector :: public void .ctor(FullBodyBipedEffector effectorType, float horizontalWeight, float verticalWeight)
// RVA 0x2E9A270-0x2E9A2B4
__int64 __fastcall RootMotion_FinalIK_GrounderFBBIK_SpineEffector___ctor_0(__int64 a1, int a2, float a3, float a4)
{
  __int64 result; // x0

  *(_DWORD *)(a1 + 20) = 1065353216;
  result = ((__int64 (*)(void))System_Object___ctor)();
  *(_DWORD *)(a1 + 16) = a2;
  *(float *)(a1 + 20) = a3;
  *(float *)(a1 + 24) = a4;
  return result;
}


