// ===== RootMotion.FinalIK.InteractionTrigger :: public int GetBestRangeIndex(Transform character, Transform raycastFrom, RaycastHit raycastHit)
// RVA 0x2EE0D94-0x2EE0F40
// local variable allocation has failed, the output may be wrong!
__int64 __fastcall RootMotion_FinalIK_InteractionTrigger__GetBestRangeIndex(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int128 a11,
        __int128 a12,
        __int128 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v21; // x23
  __int64 v22; // x0
  __int64 v23; // x0
  unsigned int v24; // w23
  __int64 v26; // x8
  __int64 v27; // x25
  float v28; // s8
  int v29; // w9
  __int128 v30; // q1
  __int128 v31; // q2
  __int64 v32; // x24
  __int64 v33; // x0
  __int64 v34; // x0

  if ( (byte_6E343DF[486] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponent_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Using_the_InteractionTrigger_requires_a_Collider_component_);
    byte_6E343DF[486] = 1;
  }
  HIDWORD(a17) = 0;
  v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponent_object_)(
          a1,
          M_Method_UnityEngine_Component_GetComponent_Collider___);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  v22 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v21, 0, 0);
  if ( (v22 & 1) != 0 )
  {
    v23 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
    RootMotion_Warning__Log_0(StringLiteral_Using_the_InteractionTrigger_requires_a_Collider_component_, v23, 0);
    return (unsigned int)-1;
  }
  v26 = *(_QWORD *)(a1 + 32);
  HIDWORD(a17) = 0;
  if ( v26 != 0 )
  {
    v27 = 0;
    v24 = -1;
    v28 = 180.0;
    while ( 1 )
    {
      v29 = *(_DWORD *)(v26 + 24);
      if ( (int)v27 >= v29 )
        return v24;
      if ( (unsigned int)v27 >= v29 )
        goto LABEL_17;
      v30 = a4[1];
      v31 = *(__int128 *)((char *)a4 + 28);
      v32 = *(_QWORD *)(v26 + 8 * v27 + 32);
      a12 = *a4;
      a13 = v30;
      *(__int128 *)((char *)&a13 + 12) = v31;
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a1, 0);
      if ( v32 != 0 )
      {
        a9 = a12;
        a10 = a13;
        *(__int128 *)((char *)&a10 + 12) = *(__int128 *)((char *)&a13 + 12);
        v22 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *, __int64, char *))RootMotion_FinalIK_InteractionTrigger_Range__IsInRange)(
                v32,
                a2,
                a3,
                &a9,
                v33,
                (char *)&a17 + 4);
        v26 = *(_QWORD *)(a1 + 32);
        if ( ((unsigned __int8)v22 & (*((float *)&a17 + 1) <= v28)) != 0 )
        {
          v28 = *((float *)&a17 + 1);
          v24 = v27;
        }
        ++v27;
        if ( v26 != 0 )
          continue;
      }
      break;
    }
  }
  v22 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_17:
  v34 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v22);
  return RootMotion_FinalIK_InteractionSystem__OnDrawGizmosSelected(v34);
}


// ===== RootMotion.FinalIK.InteractionTrigger :: private void OpenUserManual()
// RVA 0x2EE265C-0x2EE26C4
void RootMotion_FinalIK_InteractionTrigger__OpenUserManual()
{
  if ( (byte_6E343DF[481] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_page10_html);
    byte_6E343DF[481] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTrigger :: private void OpenScriptReference()
// RVA 0x2EE26C4-0x2EE272C
void RootMotion_FinalIK_InteractionTrigger__OpenScriptReference()
{
  if ( (byte_6E343DF[482] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___www_root_motion_com_finalikdox_html_class_root_motion_14);
    byte_6E343DF[482] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTrigger :: private void OpenTutorial4()
// RVA 0x2EE272C-0x2EE2794
void RootMotion_FinalIK_InteractionTrigger__OpenTutorial4()
{
  if ( (byte_6E343DF[483] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___www_youtube_com_watch_v__TDZpNjt2mk_index_15_list_PL);
    byte_6E343DF[483] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTrigger :: private void SupportGroup()
// RVA 0x2EE2794-0x2EE27FC
void RootMotion_FinalIK_InteractionTrigger__SupportGroup()
{
  if ( (byte_6E343DF[484] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_https___groups_google_com_forum___forum_final_ik);
    byte_6E343DF[484] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTrigger :: private void ASThread()
// RVA 0x2EE27FC-0x2EE2864
void RootMotion_FinalIK_InteractionTrigger__ASThread()
{
  if ( (byte_6E343DF[485] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Application_TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_http___forum_unity3d_com_threads_final_ik_full_body_ik_aim_l);
    byte_6E343DF[485] = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Application_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  JUMPOUT(0x62A1D08);
}


// ===== RootMotion.FinalIK.InteractionTrigger :: public void .ctor()
// RVA 0x2EE2900-0x2EE2964
void __fastcall RootMotion_FinalIK_InteractionTrigger___ctor(__int64 a1)
{
  if ( (byte_6E343DF[487] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_RootMotion_FinalIK_InteractionTrigger_Range___TypeInfo);
    byte_6E343DF[487] = 1;
  }
  *(_QWORD *)(a1 + 32) = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                           M_RootMotion_FinalIK_InteractionTrigger_Range___TypeInfo,
                           0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 32);
  JUMPOUT(0x62F49EC);
}


// ===== InteractionTrigger.Range :: public bool IsInRange(Transform character, Transform raycastFrom, RaycastHit raycastHit, Transform trigger, out float maxError)
// RVA 0x2EE2864-0x2EE2900
// local variable allocation has failed, the output may be wrong!
void __fastcall RootMotion_FinalIK_InteractionTrigger_Range__IsInRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int64 a5,
        float *a6,
        __int64 a7,
        __int64 a8,
        __int128 a9,
        __int128 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14)
{
  __int64 v15; // x0
  __int64 v19; // x0
  __int128 v20; // q1
  __int128 v21; // q2
  float v22; // s0
  __int64 v23; // x0

  v15 = *(_QWORD *)(a1 + 32);
  *a6 = 0.0;
  if ( v15 == 0 )
    goto LABEL_9;
  if ( (RootMotion_FinalIK_InteractionTrigger_CharacterPosition__IsInRange(v15, a2, a5, (char *)&a14 + 4) & 1) == 0 )
    return;
  v19 = *(_QWORD *)(a1 + 40);
  if ( v19 == 0 )
  {
LABEL_9:
    v23 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_InteractionTrigger___ctor(v23);
    return;
  }
  v20 = a4[1];
  v21 = *(__int128 *)((char *)a4 + 28);
  a9 = *a4;
  a10 = v20;
  *(__int128 *)((char *)&a10 + 12) = v21;
  if ( (RootMotion_FinalIK_InteractionTrigger_CameraPosition__IsInRange(v19, a3, &a9) & 1) != 0 )
  {
    v22 = *((float *)&a14 + 1);
    if ( *((float *)&a14 + 1) <= *(float *)&a14 )
      v22 = *(float *)&a14;
    *a6 = v22;
  }
}


// ===== InteractionTrigger.CharacterPosition :: public Vector3 get_offset3D()
// RVA 0x2EE2964-0x2EE2970
float __fastcall RootMotion_FinalIK_InteractionTrigger_CharacterPosition__get_offset3D(__int64 a1)
{
  return *(float *)(a1 + 20);
}


// ===== InteractionTrigger.CharacterPosition :: public Vector3 get_direction3D()
// RVA 0x2EE2970-0x2EE2A30
void __fastcall RootMotion_FinalIK_InteractionTrigger_CharacterPosition__get_direction3D(__int64 a1)
{
  float v1; // s8

  v1 = *(float *)(a1 + 28);
  if ( byte_6E343DF[7] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[7] = 1;
  }
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
    0,
    v1,
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL),
    *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL));
  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  JUMPOUT(0x62E04C8);
}


// ===== InteractionTrigger.CharacterPosition :: public bool IsInRange(Transform character, Transform trigger, out float error)
// RVA 0x2EE2A30-0x2EE3074
__int64 __fastcall RootMotion_FinalIK_InteractionTrigger_CharacterPosition__IsInRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        float *a4,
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
        unsigned __int64 a25,
        float a26,
        __int128 a27,
        unsigned __int64 a28,
        float a29)
{
  int v21; // w8
  float v26; // s1
  float v27; // s8
  float v28; // s2
  float v29; // s10
  float v30; // s9
  __int64 v31; // x8
  float v32; // s3
  unsigned int v33; // s4
  float v34; // s5
  unsigned int v35; // s1
  float v36; // s2
  float v37; // s10
  float v38; // s1
  float v39; // s11
  float v40; // s2
  float v41; // s13
  float v42; // s3
  float v43; // s14
  long double v44; // q0
  float v45; // s1
  float v46; // s9
  float v47; // s2
  float v48; // s12
  float v49; // s14
  float v50; // s1
  float v51; // s13
  float v52; // s2
  float v53; // s12
  float v54; // s1
  float v55; // s2
  float v56; // s1
  float v57; // s2
  float v58; // s11
  float v59; // s15
  float v60; // s1
  float v61; // s8
  float v62; // s2
  float v63; // s9
  float32x2_t v64; // d4
  float v65; // s10
  int32x2_t v66; // d0
  __int64 v67; // x8
  float32x2_t v68; // d9
  float v69; // s8
  float v70; // s1
  int v71; // w8
  float v72; // s0
  float32x2_t v73; // d9
  float v74; // s8
  float v75; // s8
  float v76; // s9
  float v77; // s8
  float v78; // s8
  float v79; // s9
  float32x2_t v80; // d10
  unsigned __int64 v81; // d1
  __int64 result; // x0
  float v83; // s0
  float v84; // s1
  float v85; // s0
  float v86; // s0
  float v87; // s1
  float v88; // s2
  int v89; // s1
  float v90; // s2
  float v91; // s8
  float v92; // s1
  float v93; // s9
  float v94; // s2
  float v95; // s10
  float v96; // s0
  float v97; // s1
  float v98; // s2
  float v99; // s1
  float v100; // s2
  long double v101; // q0
  unsigned int v102; // s1
  float v103; // s2
  long double v104; // q0
  float v105; // s8
  float v106; // s1
  float v107; // s9
  float v108; // s2
  float v109; // s10
  long double v110; // q0
  float v111; // s1
  float v112; // s2
  float v113; // s0
  float v114; // s1
  __int64 v115; // x0
  unsigned __int64 v116; // [xsp+0h] [xbp+0h]
  float v117; // [xsp+18h] [xbp+18h]
  float v118; // [xsp+1Ch] [xbp+1Ch]
  float v119; // [xsp+20h] [xbp+20h]
  float v120; // [xsp+28h] [xbp+28h]
  float v121; // [xsp+2Ch] [xbp+2Ch]
  float v122; // [xsp+30h] [xbp+30h]
  float v123; // [xsp+34h] [xbp+34h]
  float32x2_t v124; // [xsp+38h] [xbp+38h]

  v21 = *(unsigned __int8 *)(a1 + 16);
  a29 = 0.0;
  a28 = 0;
  DWORD2(a27) = 0;
  *(_QWORD *)&a27 = 0;
  a26 = 0.0;
  a25 = 0;
  *a4 = 0.0;
  if ( v21 == 0 )
    return 1;
  *a4 = 180.0;
  if ( *(float *)(a1 + 36) <= 0.0 || *(float *)(a1 + 32) <= 0.0 )
    return 0;
  if ( a3 != 0 )
  {
    v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a3, 0);
    v29 = v28;
    if ( *(_BYTE *)(a1 + 41) != 0 )
      v30 = 0.0;
    else
      v30 = v26;
    if ( byte_6E343DF[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343DF[0] = 1;
    }
    v31 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    if ( (float)((float)((float)(v29 - *(float *)(v31 + 8)) * (float)(v29 - *(float *)(v31 + 8)))
               + (float)((float)((float)(v27 - *(float *)v31) * (float)(v27 - *(float *)v31))
                       + (float)((float)(v30 - *(float *)(v31 + 4)) * (float)(v30 - *(float *)(v31 + 4))))) < 1.0e-10 )
      return 0;
    if ( *(_BYTE *)(a1 + 41) != 0 )
    {
      if ( byte_6E343DF[7] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[7] = 1;
        v31 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      v32 = *(float *)(v31 + 24);
      v33 = *(_DWORD *)(v31 + 28);
      v34 = *(float *)(v31 + 32);
    }
    else
    {
      v32 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(a3, 0);
      v33 = v35;
      v34 = v36;
    }
    a28 = __PAIR64__(v33, LODWORD(v32));
    a29 = v34;
    v37 = ((float (__fastcall *)(_QWORD, float, float, float))UnityEngine_Quaternion__LookRotation)(0, v27, v30, v29);
    v39 = v38;
    v41 = v40;
    v43 = v42;
    v44 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
    v46 = v45;
    v48 = v47;
    v122 = v39;
    v123 = v37;
    v120 = v43;
    v121 = v41;
    v49 = *(float *)&v44
        + ((float (__fastcall *)(_QWORD, float, float, float, float, float, double, float))UnityEngine_Quaternion__op_Multiply_0)(
            0,
            v37,
            v39,
            v41,
            v43,
            *(float *)(a1 + 20),
            0.0,
            *(float *)(a1 + 24));
    v51 = v46 + v50;
    v53 = v48 + v52;
    v119 = v49;
    v117 = v53;
    v118 = v46 + v50;
    if ( *(_BYTE *)(a1 + 40) != 0 )
    {
      v49 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
      v51 = v54;
      v53 = v55;
    }
    if ( a2 != 0 )
    {
      *(float *)&a27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0) - v49;
      *((float *)&a27 + 1) = v56 - v51;
      *((float *)&a27 + 2) = v57 - v53;
      ((void (__fastcall *)(unsigned __int64 *, __int128 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(&a28, &a27, 0);
      v58 = *((float *)&a27 + 2);
      v124.n64_u64[0] = a27;
      v59 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
      v61 = v60;
      v63 = v62;
      v64.n64_u64[0] = a27;
      v65 = *((float *)&a27 + 2);
      if ( byte_6E343DF[145] == 0 )
      {
        v116 = a27;
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        v64.n64_u64[0] = v116;
        byte_6E343DF[145] = 1;
      }
      v66.n64_u64[0] = vmul_f32(v64, v64).n64_u64[0];
      v66.n64_f32[0] = (float)(v65 * v65) + vaddv_f32(v66);
      if ( v66.n64_f32[0] >= **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) )
      {
        v70 = (float)((float)(v63 - v53) * v65)
            + (float)((float)((float)(v59 - v49) * v64.n64_f32[0]) + vmuls_lane_f32(v61 - v51, v64, 1));
        v68.n64_u64[0] = vdiv_f32(vmul_n_f32(v64, v70), vdup_lane_s32(v66, 0)).n64_u64[0];
        v69 = (float)(v65 * v70) / v66.n64_f32[0];
      }
      else
      {
        if ( byte_6E343DF[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343DF[0] = 1;
        }
        v67 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v68.n64_u64[0] = *(unsigned __int64 *)v67;
        v69 = *(float *)(v67 + 8);
      }
      if ( byte_6E343DF[3] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[3] = 1;
      }
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v71 = *(unsigned __int8 *)(a1 + 40);
      v72 = sqrtf(vaddv_f32(vmul_f32(v68, v68)) + (float)(v69 * v69));
      v73.n64_u64[0] = vmul_n_f32(v124, v72).n64_u64[0];
      v74 = v58 * v72;
      *(float32x2_t *)&a27 = v73;
      *((float *)&a27 + 2) = v58 * v72;
      if ( v71 == 0 )
      {
        if ( byte_6E343DF[3] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
          v73.n64_u64[0] = a27;
          v74 = *((float *)&a27 + 2);
          byte_6E343DF[3] = 1;
        }
        if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( sqrtf(vaddv_f32(vmul_f32(v73, v73)) + (float)(v74 * v74)) > *(float *)(a1 + 36) )
          return 0;
        goto LABEL_47;
      }
      if ( byte_6E343DF[526] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[526] = 1;
      }
      v75 = *(float *)(a1 + 20);
      v76 = *(float *)(a1 + 24);
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v77 = (float)(v75 * v75) + (float)(v76 * v76);
      if ( byte_6E343DF[3] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
        byte_6E343DF[3] = 1;
      }
      v78 = sqrtf(v77);
      v79 = *(float *)&a27;
      v80.n64_u64[0] = *(unsigned __int64 *)((char *)&a27 + 4);
      if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      v81 = vmul_f32(v80, v80).n64_u64[0];
      result = 0;
      v83 = (float)((float)(v79 * v79) + *(float *)&v81) + *((float *)&v81 + 1);
      v84 = *(float *)(a1 + 36);
      v85 = sqrtf(v83);
      if ( v85 >= (float)(v78 - v84) && v85 <= (float)(v78 + v84) )
      {
LABEL_47:
        RootMotion_FinalIK_InteractionTrigger_CharacterPosition__get_direction3D(a1);
        LODWORD(a25) = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
                         0,
                         v123,
                         v122,
                         v121,
                         v120,
                         v86,
                         v87,
                         v88);
        HIDWORD(a25) = v89;
        a26 = v90;
        ((void (__fastcall *)(unsigned __int64 *, unsigned __int64 *, _QWORD))UnityEngine_Vector3__OrthoNormalize)(
          &a28,
          &a25,
          0);
        if ( *(_BYTE *)(a1 + 40) != 0 )
        {
          v91 = v119 - ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a3, 0);
          v93 = v118 - v92;
          v95 = v117 - v94;
          v96 = ((float (__fastcall *)(_QWORD))loc_2EB189C)(0);
          if ( (float)((float)((float)(v95 - v98) * (float)(v95 - v98))
                     + (float)((float)((float)(v91 - v96) * (float)(v91 - v96))
                             + (float)((float)(v93 - v97) * (float)(v93 - v97)))) < 1.0e-10 )
          {
            v91 = ((float (__fastcall *)(_QWORD))loc_2EE99E4)(0);
            v93 = v99;
            v95 = v100;
          }
          ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
            0,
            v91,
            v93,
            v95,
            *(float *)&a28,
            *((float *)&a28 + 1),
            a29);
          ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
          v101 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
          *(_QWORD *)&a27 = __PAIR64__(v102, LODWORD(v101));
          *((float *)&a27 + 2) = v103;
          v104 = ((long double (__fastcall *)(long double, float))atan2f)(v101, v103);
          ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
            0,
            *(float *)&v104 * 57.296,
            *(float *)&a28,
            *((float *)&a28 + 1),
            a29);
          v105 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
          v107 = v106;
          a25 = __PAIR64__(LODWORD(v106), LODWORD(v105));
          v109 = v108;
          a26 = v108;
        }
        else
        {
          v107 = *((float *)&a25 + 1);
          LODWORD(v105) = a25;
          v109 = a26;
        }
        v110 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(a2, 0);
        v113 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2EE9A28)(
                 0,
                 v105,
                 v107,
                 v109,
                 *(float *)&v110,
                 v111,
                 v112);
        v114 = *(float *)(a1 + 32);
        if ( v113 > v114 )
          return 0;
        *a4 = (float)(v113 / v114) * 180.0;
        return 1;
      }
      return result;
    }
  }
  v115 = ((__int64 (*)(void))unk_2D83BE0)();
  return RootMotion_FinalIK_InteractionTrigger_CharacterPosition___ctor(v115);
}


// ===== InteractionTrigger.CharacterPosition :: public void .ctor()
// RVA 0x2EE3074-0x2EE3088
void __fastcall RootMotion_FinalIK_InteractionTrigger_CharacterPosition___ctor(__int64 a1)
{
  *(_QWORD *)(a1 + 32) = 0x3F00000042340000LL;
  JUMPOUT(0x5238978);
}


// ===== InteractionTrigger.CameraPosition :: public Quaternion GetRotation()
// RVA 0x2EE3088-0x2EE3200
void __fastcall RootMotion_FinalIK_InteractionTrigger_CameraPosition__GetRotation(__int64 a1)
{
  __int64 v2; // x0
  __int64 v3; // x0
  float v4; // s1
  long double v5; // q3
  long double v6; // q4
  long double v7; // q5
  float v8; // s8
  float v9; // s2
  float v10; // s10
  float v11; // s9
  __int64 v12; // x8
  __int64 v13; // x0
  __int64 v14; // x0
  int v15; // s1
  int v16; // s2
  __int64 v17; // x0
  __int64 v18; // x1
  __int64 v19; // x2

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_20;
  v3 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v2, 0);
  if ( v3 == 0 )
    goto LABEL_20;
  v8 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_forward)(v3, 0);
  v10 = v9;
  if ( *(_BYTE *)(a1 + 44) != 0 )
    v11 = 0.0;
  else
    v11 = v4;
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v12 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  if ( (float)((float)((float)(v10 - *(float *)(v12 + 8)) * (float)(v10 - *(float *)(v12 + 8)))
             + (float)((float)((float)(v8 - *(float *)v12) * (float)(v8 - *(float *)v12))
                     + (float)((float)(v11 - *(float *)(v12 + 4)) * (float)(v11 - *(float *)(v12 + 4))))) >= 1.0e-10 )
  {
    if ( *(_BYTE *)(a1 + 44) != 0 )
    {
      if ( byte_6E343DF[7] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
        byte_6E343DF[7] = 1;
        v12 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
      }
      LODWORD(v5) = *(_DWORD *)(v12 + 24);
      LODWORD(v6) = *(_DWORD *)(v12 + 28);
      LODWORD(v7) = *(_DWORD *)(v12 + 32);
      goto LABEL_19;
    }
    v13 = *(_QWORD *)(a1 + 16);
    if ( v13 != 0 )
    {
      v14 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v13, 0);
      if ( v14 != 0 )
      {
        LODWORD(v5) = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_up)(v14, 0);
        LODWORD(v6) = v15;
        LODWORD(v7) = v16;
LABEL_19:
        ((void (__fastcall *)(_QWORD, float, float, float, long double, long double, long double))UnityEngine_Quaternion__LookRotation)(
          0,
          v8,
          v11,
          v10,
          v5,
          v6,
          v7);
        return;
      }
    }
LABEL_20:
    v17 = ((__int64 (*)(void))unk_2D83BE0)();
    RootMotion_FinalIK_InteractionTrigger_CameraPosition__IsInRange(v17, v18, v19);
    return;
  }
  if ( byte_6E343DF[5] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
}


// ===== InteractionTrigger.CameraPosition :: public bool IsInRange(Transform raycastFrom, RaycastHit hit, Transform trigger, out float error)
// RVA 0x2EE3200-0x2EE3440
__int64 __fastcall RootMotion_FinalIK_InteractionTrigger_CameraPosition__IsInRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        float *a5)
{
  __int64 v9; // x0
  __int64 v10; // x23
  __int64 v12; // x0
  __int64 v13; // x0
  __int64 v14; // x23
  __int64 v15; // x24
  float32x2_t v16; // d9
  float v17; // s8
  float32x2_t *v18; // x8
  float32x2_t v19; // d0
  __int64 v20; // x0
  float v21; // s0
  float v22; // s1
  float v23; // s2
  float v24; // s8
  float v25; // s9
  float v26; // s10
  float v27; // s11
  float v28; // s1
  float v29; // s12
  float v30; // s2
  float v31; // s13
  long double v32; // q0
  float v33; // s1
  float v34; // s2
  float v35; // s0
  float v36; // s1
  __int64 v37; // x0

  if ( (byte_6E343DF[488] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[488] = 1;
  }
  v9 = M_UnityEngine_Object_TypeInfo;
  v10 = *(_QWORD *)(a1 + 16);
  *a5 = 0.0;
  if ( *(_DWORD *)(v9 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v10, 0, 0) & 1) != 0 )
    return 1;
  v12 = M_UnityEngine_Object_TypeInfo;
  *a5 = 180.0;
  if ( *(_DWORD *)(v12 + 228) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(a2, 0, 0) & 1) != 0 )
    return 0;
  v13 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(a3, 0);
  v14 = *(_QWORD *)(a1 + 16);
  v15 = v13;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v15, v14, 0) & 1) != 0
    || ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(a3, 0) > *(float *)(a1 + 36) )
  {
    return 0;
  }
  v16.n64_u64[0] = *(unsigned __int64 *)(a1 + 24);
  v17 = *(float *)(a1 + 32);
  if ( byte_6E343DF[0] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[0] = 1;
  }
  v18 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v19.n64_u64[0] = vsub_f32(v16, (float32x2_t)v18->n64_u64[0]).n64_u64[0];
  if ( (float)((float)((float)(v17 - v18[1].n64_f32[0]) * (float)(v17 - v18[1].n64_f32[0]))
             + vaddv_f32(vmul_f32(v19, v19))) < 1.0e-10
    || *(float *)(a1 + 36) <= 0.0
    || *(float *)(a1 + 40) <= 0.0 )
  {
    return 0;
  }
  RootMotion_FinalIK_InteractionTrigger_CameraPosition__GetRotation(a1);
  v20 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  if ( a2 != 0 )
  {
    v24 = v21;
    v25 = v22;
    v26 = v23;
    v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(a2, 0);
    v29 = v28;
    v31 = v30;
    v32 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_point)(a3, 0);
    v35 = ((float (__fastcall *)(_QWORD, float, float, float, float, float, float))loc_2EE9A28)(
            0,
            v27 - *(float *)&v32,
            v29 - v33,
            v31 - v34,
            v24,
            v25,
            v26);
    v36 = *(float *)(a1 + 40);
    if ( v35 <= v36 )
    {
      *a5 = (float)(v35 / v36) * 180.0;
      return 1;
    }
    return 0;
  }
  v37 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v20);
  return RootMotion_FinalIK_InteractionTrigger_CameraPosition___ctor(v37);
}


// ===== InteractionTrigger.CameraPosition :: public void .ctor()
// RVA 0x2EE3440-0x2EE34B4
void __fastcall RootMotion_FinalIK_InteractionTrigger_CameraPosition___ctor(__int64 a1)
{
  float32x2_t *v2; // x8
  float32x2_t v3; // d0
  float v4; // s1

  if ( byte_6E343DF[6] == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    byte_6E343DF[6] = 1;
  }
  v2 = *(float32x2_t **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v3.n64_u64[0] = v2[9].n64_u64[0];
  v4 = v2[10].n64_f32[0];
  *(_QWORD *)(a1 + 36) = 0x423400003F000000LL;
  *(float32x2_t *)(a1 + 24) = vneg_f32(v3);
  *(float *)(a1 + 32) = -v4;
  JUMPOUT(0x5238978);
}


// ===== InteractionTrigger.Range :: public void .ctor()
// RVA 0x2EE34B4-0x2EE34C4
void __fastcall RootMotion_FinalIK_InteractionTrigger_Range___ctor(__int64 a1)
{
  *(_BYTE *)(a1 + 24) = 1;
  JUMPOUT(0x5238978);
}


// ===== InteractionTrigger.Range.Interaction :: public void .ctor()
// RVA 0x2EE34C4-0x2EE34CC
void RootMotion_FinalIK_InteractionTrigger_Range_Interaction___ctor()
{
  JUMPOUT(0x5238978);
}


