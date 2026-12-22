// ===== RootMotion.FinalIK.FullBodyBipedIK :: protected override void OpenUserManual()
// RVA 0x2EA1D90-0x2EA1DF8
void RootMotion_FinalIK_FullBodyBipedIK__OpenUserManual()
{
  if ( (byte_6E343DF[185] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page8_html);
    byte_6E343DF[185] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: protected override void OpenScriptReference()
// RVA 0x2EA1DF8-0x2EA1E60
void RootMotion_FinalIK_FullBodyBipedIK__OpenScriptReference()
{
  if ( (byte_6E343DF[186] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_6);
    byte_6E343DF[186] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: private void OpenSetupTutorial()
// RVA 0x2EA1E60-0x2EA1EC8
void RootMotion_FinalIK_FullBodyBipedIK__OpenSetupTutorial()
{
  if ( (byte_6E343DF[187] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_7__IafZGwvI);
    byte_6E343DF[187] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: private void OpenInspectorTutorial()
// RVA 0x2EA1EC8-0x2EA1F30
void RootMotion_FinalIK_FullBodyBipedIK__OpenInspectorTutorial()
{
  if ( (byte_6E343DF[188] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v_tgRMsTphjJo);
    byte_6E343DF[188] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: private void SupportGroup()
// RVA 0x2EA1F30-0x2EA1F98
void RootMotion_FinalIK_FullBodyBipedIK__SupportGroup()
{
  if ( (byte_6E343DF[189] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[189] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: private void ASThread()
// RVA 0x2EA1F98-0x2EA2000
void RootMotion_FinalIK_FullBodyBipedIK__ASThread()
{
  if ( (byte_6E343DF[190] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[190] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: public void SetReferences(BipedReferences references, Transform rootNode)
// RVA 0x2EA2000-0x2EA2040
__int64 __fastcall RootMotion_FinalIK_FullBodyBipedIK__SetReferences(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // x20
  _QWORD *v5; // x0
  __int64 v7; // x0

  *(_QWORD *)(a1 + 64) = a2;
  v4 = a1 + 64;
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 64);
  v5 = *(_QWORD **)(v4 + 8);
  if ( v5 != nullptr )
    return RootMotion_FinalIK_IKSolverFullBodyBiped__SetToReferences(v5, *(__int64 **)v4, a3);
  v7 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_FullBodyBipedIK__GetIKSolver(v7);
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: public override IKSolver GetIKSolver()
// RVA 0x2EA2040-0x2EA2048
__int64 __fastcall RootMotion_FinalIK_FullBodyBipedIK__GetIKSolver(__int64 a1)
{
  return *(_QWORD *)(a1 + 72);
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: public bool ReferencesError(ref string errorMessage)
// RVA 0x2EA2048-0x2EA2204
__int64 __fastcall RootMotion_FinalIK_FullBodyBipedIK__ReferencesError(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x8
  __int64 v5; // x8
  __int64 v6; // x8
  __int64 v7; // x21
  _QWORD *v8; // x24
  __int64 v10; // x8
  __int64 v11; // x9
  __int64 v12; // x21
  __int64 v13; // x22
  __int64 v14; // x8
  unsigned __int64 v15; // x25
  __int64 v16; // x8
  unsigned __int64 v17; // x10
  __int64 v18; // x9
  __int64 v19; // x21
  __int64 v20; // x22
  __int64 v21; // x0

  if ( (byte_6E343DF[191] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_Root_Node_bone_is_null__can_not_initiate_the_solver_);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_References_has_no_spine_bones_assigned__can_not_initiate_the);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_The_Root_Node_has_to_be_one_of_the_bones_in_the_Spine_or_the);
    byte_6E343DF[191] = 1;
  }
  if ( (RootMotion_BipedReferences__SetupError(*(_QWORD **)(a1 + 64), a2) & 1) != 0 )
    return 1;
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)(v4 + 136);
    if ( v5 != 0 )
    {
      if ( *(_QWORD *)(v5 + 24) == 0 )
      {
        v8 = &StringLiteral_References_has_no_spine_bones_assigned__can_not_initiate_the;
        goto LABEL_13;
      }
      v6 = *(_QWORD *)(a1 + 72);
      if ( v6 != 0 )
      {
        v7 = *(_QWORD *)(v6 + 208);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v7, 0, 0) & 1) != 0 )
        {
          v8 = &StringLiteral_Root_Node_bone_is_null__can_not_initiate_the_solver_;
LABEL_13:
          *a2 = *v8;
          ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a2);
          return 1;
        }
        v10 = *(_QWORD *)(a1 + 72);
        if ( v10 != 0 )
        {
          v11 = *(_QWORD *)(a1 + 64);
          if ( v11 != 0 )
          {
            v12 = *(_QWORD *)(v10 + 208);
            v13 = *(_QWORD *)(v11 + 24);
            if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v12, v13, 0) & 1) == 0 )
              return 0;
            v14 = *(_QWORD *)(a1 + 64);
            if ( v14 != 0 )
            {
              v15 = 0;
              v8 = &StringLiteral_The_Root_Node_has_to_be_one_of_the_bones_in_the_Spine_or_the;
              do
              {
                v16 = *(_QWORD *)(v14 + 136);
                if ( v16 == 0 )
                  break;
                v17 = *(unsigned int *)(v16 + 24);
                if ( (__int64)v15 >= (int)v17 )
                  goto LABEL_13;
                v18 = *(_QWORD *)(a1 + 72);
                if ( v18 == 0 )
                  break;
                if ( v15 >= v17 )
                {
                  v21 = ((__int64 (*)(void))unk_2D83BE8)();
                  return RootMotion_FinalIK_FullBodyBipedIK__ReferencesWarning(v21);
                }
                v19 = *(_QWORD *)(v18 + 208);
                v20 = *(_QWORD *)(v16 + 8 * v15 + 32);
                if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
                  ((void (*)(void))unk_2D83AB4)();
                if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Equality)(v19, v20, 0)
                    & 1) != 0 )
                  return 0;
                v14 = *(_QWORD *)(a1 + 64);
                ++v15;
              }
              while ( v14 != 0 );
            }
          }
        }
      }
    }
  }
  ((void (*)(void))unk_2D83BE0)();
  return 0;
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: public bool ReferencesWarning(ref string warningMessage)
// RVA 0x2EA2204-0x2EA26C8
__int64 __fastcall RootMotion_FinalIK_FullBodyBipedIK__ReferencesWarning(__int64 a1, _QWORD *a2)
{
  __int64 v4; // x8
  __int64 v5; // x0
  float v6; // s0
  float v7; // s1
  float v8; // s2
  __int64 v9; // x8
  __int64 v10; // x0
  float v11; // s14
  float v12; // s15
  float v13; // s8
  float v14; // s0
  float v15; // s1
  float v16; // s2
  __int64 v17; // x8
  __int64 v18; // x0
  float v19; // s9
  float v20; // s10
  float v21; // s11
  float v22; // s0
  float v23; // s1
  float v24; // s2
  __int64 v25; // x8
  __int64 v26; // x0
  float v27; // s12
  float v28; // s2
  float v29; // s13
  float v30; // s1
  float v31; // s9
  float v32; // s10
  float v33; // s11
  float v34; // s0
  float v35; // s8
  float v36; // s9
  float v37; // s10
  float *v38; // x8
  float v39; // s11
  float v40; // s12
  float v41; // s13
  float v42; // s2
  float v43; // s0
  float v44; // s1
  float v45; // s2
  float *v46; // x8
  _QWORD *v47; // x8
  __int64 v48; // x8
  __int64 v49; // x0
  float v50; // s0
  float v51; // s1
  float v52; // s2
  __int64 v53; // x8
  __int64 v54; // x0
  float v55; // s12
  float v56; // s15
  float v57; // s8
  float v58; // s0
  float v59; // s1
  float v60; // s2
  __int64 v61; // x8
  __int64 v62; // x0
  float v63; // s9
  float v64; // s10
  float v65; // s11
  float v66; // s0
  float v67; // s2
  __int64 v68; // x8
  float v69; // s1
  __int64 v70; // x0
  float v71; // s0
  float v72; // s1
  float v73; // s2
  float v74; // s9
  float v75; // s10
  float v76; // s11
  float v77; // s0
  float v78; // s8
  float v79; // s9
  float v80; // s10
  float *v81; // x8
  float v82; // s11
  float v83; // s12
  float v84; // s15
  float v85; // s2
  float v86; // s0
  float v87; // s1
  float v88; // s2
  float *v89; // x8
  __int64 v91; // x0
  float v92; // [xsp+8h] [xbp+8h]
  float v93; // [xsp+Ch] [xbp+Ch]
  float v94; // [xsp+10h] [xbp+10h]
  float v95; // [xsp+10h] [xbp+10h]
  float v96; // [xsp+14h] [xbp+14h]
  float v97; // [xsp+14h] [xbp+14h]
  float v98; // [xsp+18h] [xbp+18h]
  float v99; // [xsp+18h] [xbp+18h]
  float v100; // [xsp+1Ch] [xbp+1Ch]
  float v101; // [xsp+1Ch] [xbp+1Ch]

  if ( (byte_6E343DF[192] & 1) == 0 )
  {
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_The_root_node__the_left_upper_arm_and_the_right_upper_arm_bo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_The_root_node__the_left_thigh_and_the_right_thigh_bones_shou);
    byte_6E343DF[192] = 1;
  }
  if ( (RootMotion_BipedReferences__SetupWarning(*(_QWORD **)(a1 + 64), (__int64)a2) & 1) != 0 )
    return 1;
  v4 = *(_QWORD *)(a1 + 64);
  if ( v4 == 0 )
    goto LABEL_63;
  v5 = *(_QWORD *)(v4 + 104);
  if ( v5 == 0 )
    goto LABEL_63;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v5, 0);
  v9 = *(_QWORD *)(a1 + 64);
  if ( v9 == 0 )
    goto LABEL_63;
  v10 = *(_QWORD *)(v9 + 80);
  if ( v10 == 0 )
    goto LABEL_63;
  v11 = v6;
  v12 = v7;
  v13 = v8;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v10, 0);
  v17 = *(_QWORD *)(a1 + 72);
  if ( v17 == 0 )
    goto LABEL_63;
  v18 = *(_QWORD *)(v17 + 208);
  if ( v18 == 0 )
    goto LABEL_63;
  v19 = v14;
  v20 = v15;
  v21 = v16;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v18, 0);
  v25 = *(_QWORD *)(a1 + 64);
  if ( v25 == 0 )
    goto LABEL_63;
  v26 = *(_QWORD *)(v25 + 80);
  v96 = v24;
  v98 = v23;
  v100 = v22;
  if ( v26 == 0 )
    goto LABEL_63;
  v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
  v29 = v28;
  v94 = v30;
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  v31 = v11 - v19;
  v32 = v12 - v20;
  v33 = v13 - v21;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v34 = sqrtf((float)(v33 * v33) + (float)((float)(v31 * v31) + (float)(v32 * v32)));
  if ( v34 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v38 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v35 = *v38;
    v36 = v38[1];
    v37 = v38[2];
  }
  else
  {
    v35 = v31 / v34;
    v36 = v32 / v34;
    v37 = v33 / v34;
  }
  if ( byte_6E343DF[142] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
    byte_6E343DF[142] = 1;
  }
  v39 = v100 - v27;
  v40 = v98 - v94;
  v41 = v96 - v29;
  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v42 = sqrtf((float)(v41 * v41) + (float)((float)(v39 * v39) + (float)(v40 * v40)));
  if ( v42 <= 0.00001 )
  {
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v46 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v43 = *v46;
    v44 = v46[1];
    v45 = v46[2];
  }
  else
  {
    v43 = v39 / v42;
    v44 = v40 / v42;
    v45 = v41 / v42;
  }
  if ( (float)((float)(v37 * v45) + (float)((float)(v35 * v43) + (float)(v36 * v44))) > 0.95 )
  {
    v47 = &StringLiteral_The_root_node__the_left_upper_arm_and_the_right_upper_arm_bo;
LABEL_60:
    *a2 = *v47;
    ((void (__fastcall *)(_QWORD *))unk_2D838E4)(a2);
    return 1;
  }
  v48 = *(_QWORD *)(a1 + 64);
  if ( v48 == 0 )
    goto LABEL_63;
  v49 = *(_QWORD *)(v48 + 56);
  if ( v49 == 0 )
    goto LABEL_63;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v49, 0);
  v53 = *(_QWORD *)(a1 + 64);
  if ( v53 == 0 )
    goto LABEL_63;
  v54 = *(_QWORD *)(v53 + 32);
  if ( v54 == 0 )
    goto LABEL_63;
  v55 = v50;
  v56 = v51;
  v57 = v52;
  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v54, 0);
  v61 = *(_QWORD *)(a1 + 72);
  if ( v61 == 0 )
    goto LABEL_63;
  v62 = *(_QWORD *)(v61 + 208);
  if ( v62 == 0 )
    goto LABEL_63;
  v63 = v58;
  v64 = v59;
  v65 = v60;
  v66 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v62, 0);
  v68 = *(_QWORD *)(a1 + 64);
  v99 = v69;
  v101 = v66;
  if ( v68 == 0 )
    goto LABEL_63;
  v70 = *(_QWORD *)(v68 + 32);
  v97 = v67;
  if ( v70 != 0 )
  {
    v71 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v70, 0);
    v93 = v72;
    v95 = v71;
    v92 = v73;
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    v74 = v55 - v63;
    v75 = v56 - v64;
    v76 = v57 - v65;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v77 = sqrtf((float)(v76 * v76) + (float)((float)(v74 * v74) + (float)(v75 * v75)));
    if ( v77 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v81 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v78 = *v81;
      v79 = v81[1];
      v80 = v81[2];
    }
    else
    {
      v78 = v74 / v77;
      v79 = v75 / v77;
      v80 = v76 / v77;
    }
    if ( byte_6E343DF[142] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
      byte_6E343DF[142] = 1;
    }
    v82 = v101 - v95;
    v83 = v99 - v93;
    v84 = v97 - v92;
    if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v85 = sqrtf((float)(v84 * v84) + (float)((float)(v82 * v82) + (float)(v83 * v83)));
    if ( v85 <= 0.00001 )
    {
      if ( byte_6E343DF[0] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[0] = 1;
      }
      v89 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      v86 = *v89;
      v87 = v89[1];
      v88 = v89[2];
    }
    else
    {
      v86 = v82 / v85;
      v87 = v83 / v85;
      v88 = v84 / v85;
    }
    if ( (float)((float)(v80 * v88) + (float)((float)(v78 * v86) + (float)(v79 * v87))) > 0.95 )
    {
      v47 = &StringLiteral_The_root_node__the_left_thigh_and_the_right_thigh_bones_shou;
      goto LABEL_60;
    }
    return 0;
  }
  else
  {
LABEL_63:
    v91 = ((__int64 (*)(void))unk_2D83BE0)();
    return RootMotion_FinalIK_FullBodyBipedIK__Reinitiate(v91);
  }
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: private void Reinitiate()
// RVA 0x2EA26C8-0x2EA26E4
__int64 __fastcall RootMotion_FinalIK_FullBodyBipedIK__Reinitiate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v9; // x30
  __int64 v10; // x8
  __int64 v12; // x0

  v10 = *(_QWORD *)(a1 + 72);
  if ( v10 != 0 )
    return RootMotion_FinalIK_FullBodyBipedIK__SetReferences(a1, *(_QWORD *)(a1 + 64), *(_QWORD *)(v10 + 208));
  *(&a9 - 2) = v9;
  v12 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_FullBodyBipedIK__AutoDetectReferences(v12);
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: private void AutoDetectReferences()
// RVA 0x2EA26E4-0x2EA27D0
__int64 __fastcall RootMotion_FinalIK_FullBodyBipedIK__AutoDetectReferences(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v11; // x21
  __int64 v12; // x21
  __int64 v13; // x4
  __int64 v14; // x5
  __int64 v15; // x6
  __int64 v16; // x7
  __int64 v17; // x21
  __int64 v18; // x0
  __int64 v20; // x0

  if ( (byte_6E343DF[193] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedReferences_TypeInfo);
    byte_6E343DF[193] = 1;
  }
  v11 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedReferences_TypeInfo);
  RootMotion_BipedReferences___ctor(v11);
  *(_QWORD *)(a1 + 64) = v11;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v11);
  v12 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
  WORD2(a10) = 0;
  ((void (__fastcall *)(char *, __int64, _QWORD, _QWORD))RootMotion_BipedReferences_AutoDetectParams___ctor)(
    (char *)&a10 + 4,
    1,
    0,
    0);
  RootMotion_BipedReferences__AutoDetectReferences(a1 + 64, v12, WORD2(a10), 0, v13, v14, v15, v16);
  v17 = *(_QWORD *)(a1 + 72);
  v18 = RootMotion_FinalIK_IKSolverFullBodyBiped__DetectRootNodeBone(*(_QWORD *)(a1 + 64), 0);
  if ( v17 != 0 )
  {
    *(_QWORD *)(v17 + 208) = v18;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v17 + 208, v18);
    v18 = *(_QWORD *)(a1 + 72);
    if ( v18 != 0 )
      return RootMotion_FinalIK_IKSolverFullBodyBiped__SetToReferences(
               v18,
               *(_QWORD *)(a1 + 64),
               *(_QWORD *)(v18 + 208),
               0);
  }
  v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v18);
  return RootMotion_FinalIK_FullBodyBipedIK___ctor(v20);
}


// ===== RootMotion.FinalIK.FullBodyBipedIK :: public void .ctor()
// RVA 0x2EA27D0-0x2EA287C
__int64 __fastcall RootMotion_FinalIK_FullBodyBipedIK___ctor(__int64 a1)
{
  __int64 v2; // x20
  __int64 v3; // x20

  if ( (byte_6E343DF[194] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_BipedReferences_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_IKSolverFullBodyBiped_TypeInfo);
    byte_6E343DF[194] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_BipedReferences_TypeInfo);
  RootMotion_BipedReferences___ctor(v2);
  *(_QWORD *)(a1 + 64) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 64, v2);
  v3 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_RootMotion_FinalIK_IKSolverFullBodyBiped_TypeInfo);
  RootMotion_FinalIK_IKSolverFullBodyBiped___ctor(v3, 0);
  *(_QWORD *)(a1 + 72) = v3;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v3);
  return RootMotion_SolverManager___ctor(a1, 0);
}


