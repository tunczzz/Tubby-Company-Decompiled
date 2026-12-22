// ===== RootMotion.FinalIK.TwistSolver :: public void Initiate()
// RVA 0x2ED7A58-0x2ED7FA8
__int64 __fastcall RootMotion_FinalIK_TwistSolver__Initiate(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x20
  __int64 v3; // x20
  __int64 *v4; // x21
  __int64 v5; // x0
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 *v8; // x20
  __int64 v9; // x0
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x0
  __int64 v13; // x22
  __int64 v14; // x0
  __int64 v15; // x0
  __int64 v16; // x8
  __int64 v17; // x21
  __int64 v18; // x25
  __int64 v19; // x22
  __int64 v20; // x23
  __int64 v21; // x9
  __int64 v22; // x0
  __int64 v23; // x22
  __int64 v24; // x21
  __int64 v25; // x8
  __int64 v26; // x9
  __int64 v27; // x21
  __int64 v28; // x8
  __int64 v29; // x0
  __int64 v30; // x21
  float v31; // s0
  float v32; // s1
  float v33; // s2
  __int64 v34; // x0
  float v35; // s8
  float v36; // s9
  float v37; // s10
  float v38; // s0
  float v39; // s1
  float v40; // s2
  float v41; // s0
  __int64 v42; // x0
  int v43; // s1
  int v44; // s2
  __int64 v45; // x0
  float v46; // s0
  __int64 v47; // x8
  int v48; // s1
  int v49; // s2
  __int64 v50; // x0
  float v51; // s0
  __int64 v52; // x8
  int v53; // s1
  int v54; // s2
  __int64 v55; // x0
  __int64 v56; // x0
  float v57; // s0
  __int64 v58; // x8
  int v59; // s1
  int v60; // s2
  int v61; // s3
  __int64 v62; // x0
  __int64 v63; // x8
  __int64 v64; // x23
  __int64 v65; // x22
  int v66; // w9
  __int64 v67; // x0
  __int64 v68; // x24
  int v69; // s0
  int v70; // s1
  int v71; // s2
  int v72; // s3
  _DWORD *v73; // x8
  __int64 v74; // x0
  __int64 v75; // x0

  v1 = result;
  if ( (byte_6E343DF[396] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Debug_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion___TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    ((void (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TwistRelaxer_solver_has_unassigned_Transform__TwistRelaxer_c);
    result = ((__int64 (__fastcall *)(void *))unk_2D83938)(&StringLiteral_TwistRelaxer_has_no_children_assigned_);
    byte_6E343DF[396] = 1;
  }
  if ( *(_BYTE *)(v1 + 112) == 0 )
  {
    v2 = *(_QWORD *)(v1 + 16);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v2, 0, 0) & 1) != 0 )
    {
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      goto UnityEngine_Debug$$LogError_0;
    }
    v4 = (__int64 *)(v1 + 24);
    v3 = *(_QWORD *)(v1 + 24);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v3, 0, 0) & 1) != 0 )
    {
      v5 = *(_QWORD *)(v1 + 16);
      if ( v5 == 0 )
        goto LABEL_68;
      v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_parent)(v5, 0);
      *v4 = v6;
      ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 24, v6);
    }
    v8 = (__int64 *)(v1 + 32);
    v7 = *(_QWORD *)(v1 + 32);
    if ( v7 == 0 )
      goto LABEL_68;
    if ( *(_QWORD *)(v7 + 24) != 0 )
      goto LABEL_38;
    v9 = *(_QWORD *)(v1 + 16);
    if ( v9 == 0 )
      goto LABEL_68;
    if ( (unsigned int)((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_childCount)(v9, 0) != 0 )
    {
      v10 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 1);
      if ( *(_QWORD *)(v1 + 16) == 0 )
        goto LABEL_68;
      v11 = v10;
      v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))UnityEngine_Transform__GetChild)(
              *(_QWORD *)(v1 + 16),
              0,
              0);
      if ( v11 == 0 )
        goto LABEL_68;
      v13 = v12;
      if ( v12 != 0 )
      {
        v14 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AB8)(v12, *(_QWORD *)(*(_QWORD *)v11 + 64LL));
        if ( v14 == 0 )
          goto LABEL_71;
      }
      if ( *(_DWORD *)(v11 + 24) != 0 )
      {
        *(_QWORD *)(v11 + 32) = v13;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v11 + 32, v13);
        *v8 = v11;
        ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 32, v11);
        goto LABEL_38;
      }
LABEL_70:
      v14 = ((__int64 (*)(void))unk_2D83BE8)();
LABEL_71:
      v74 = ((__int64 (__fastcall *)(__int64))unk_2D83C04)(v14);
      v75 = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83AA4)(v74, 0);
      return RootMotion_FinalIK_TwistRelaxer__Update(v75);
    }
    if ( *v4 == 0 )
      goto LABEL_68;
    v15 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
            *v4,
            M_Method_UnityEngine_Component_GetComponentsInChildren_Transform___);
    if ( v15 == 0 )
      goto LABEL_68;
    v16 = *(_QWORD *)(v15 + 24);
    v17 = v15;
    if ( (int)v16 >= 2 )
    {
      v18 = 5;
      while ( 1 )
      {
        if ( v18 - 4 >= (unsigned __int64)(unsigned int)v16 )
          goto LABEL_70;
        v19 = *(_QWORD *)(v17 + 8 * v18);
        v20 = *(_QWORD *)(v1 + 16);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(v19, v20, 0) & 1) != 0 )
          break;
        LODWORD(v16) = *(_DWORD *)(v17 + 24);
        v21 = v18 - 3;
        ++v18;
        if ( v21 >= (int)v16 )
          goto LABEL_38;
      }
      v22 = ((__int64 (__fastcall *)(_QWORD, __int64))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 1);
      if ( (unsigned int)(v18 - 4) >= *(_DWORD *)(v17 + 24) )
        goto LABEL_70;
      v23 = v22;
      if ( v22 == 0 )
        goto LABEL_68;
      v24 = *(_QWORD *)(v17 + 8 * v18);
      ((void (__fastcall *)(__int64, __int64))unk_296A450)(v22, v24);
      ((void (__fastcall *)(__int64, _QWORD, __int64))unk_296A484)(v23, 0, v24);
    }
LABEL_38:
    v25 = *v8;
    if ( *v8 == 0 )
      goto LABEL_68;
    v26 = *(_QWORD *)(v25 + 24);
    if ( v26 == 0 )
    {
LABEL_44:
      if ( *(_DWORD *)(M_UnityEngine_Debug_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
UnityEngine_Debug$$LogError_0:
      JUMPOUT(0x62A99F8);
    }
    if ( (_DWORD)v26 != 0 )
    {
      v27 = *(_QWORD *)(v25 + 32);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Equality)(v27, 0, 0) & 1) != 0 )
        goto LABEL_44;
      v28 = *(_QWORD *)(v1 + 32);
      if ( v28 == 0 )
        goto LABEL_68;
      if ( *(_DWORD *)(v28 + 24) != 0 )
      {
        v29 = *(_QWORD *)(v28 + 32);
        if ( v29 == 0 )
          goto LABEL_68;
        v30 = *(_QWORD *)(v1 + 16);
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v29, 0);
        v34 = *(_QWORD *)(v1 + 16);
        if ( v34 == 0 )
          goto LABEL_68;
        v35 = v31;
        v36 = v32;
        v37 = v33;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v34, 0);
        if ( v30 == 0 )
          goto LABEL_68;
        v41 = ((float (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__InverseTransformDirection)(
                v30,
                0,
                v35 - v38,
                v36 - v39,
                v37 - v40);
        v42 = *(_QWORD *)(v1 + 16);
        *(float *)(v1 + 52) = v41;
        *(_DWORD *)(v1 + 56) = v43;
        *(_DWORD *)(v1 + 60) = v44;
        *(_DWORD *)(v1 + 64) = v43;
        *(_DWORD *)(v1 + 68) = v44;
        *(float *)(v1 + 72) = v41;
        if ( v42 == 0 )
          goto LABEL_68;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v42, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
        v45 = *(_QWORD *)(v1 + 24);
        if ( v45 == 0 )
          goto LABEL_68;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v45, 0);
        ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
        v46 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
        v47 = *(_QWORD *)(v1 + 32);
        *(float *)(v1 + 76) = v46;
        *(_DWORD *)(v1 + 80) = v48;
        *(_DWORD *)(v1 + 84) = v49;
        if ( v47 == 0 )
          goto LABEL_68;
        if ( *(_DWORD *)(v47 + 24) != 0 )
        {
          v50 = *(_QWORD *)(v47 + 32);
          if ( v50 != 0 )
          {
            ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v50, 0);
            ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
            v51 = ((float (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
            v52 = *(_QWORD *)(v1 + 32);
            *(float *)(v1 + 88) = v51;
            *(_DWORD *)(v1 + 92) = v53;
            *(_DWORD *)(v1 + 96) = v54;
            if ( v52 != 0 )
            {
              v55 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                      M_UnityEngine_Quaternion___TypeInfo,
                      *(unsigned int *)(v52 + 24));
              *(_QWORD *)(v1 + 104) = v55;
              ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 104, v55);
              v56 = *(_QWORD *)(v1 + 16);
              if ( v56 != 0 )
              {
                v57 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(v56, 0);
                v58 = *(_QWORD *)(v1 + 32);
                *(float *)(v1 + 116) = v57;
                *(_DWORD *)(v1 + 120) = v59;
                *(_DWORD *)(v1 + 124) = v60;
                *(_DWORD *)(v1 + 128) = v61;
                if ( v58 != 0 )
                {
                  v62 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
                          M_UnityEngine_Quaternion___TypeInfo,
                          *(unsigned int *)(v58 + 24));
                  *(_QWORD *)(v1 + 136) = v62;
                  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v1 + 136, v62);
                  v63 = *(_QWORD *)(v1 + 32);
                  if ( v63 != 0 )
                  {
                    v64 = 0;
                    v65 = 0;
                    while ( 1 )
                    {
                      v66 = *(_DWORD *)(v63 + 24);
                      if ( (int)v65 >= v66 )
                        goto LABEL_69;
                      if ( (unsigned int)v65 >= v66 )
                        goto LABEL_70;
                      v67 = *(_QWORD *)(v63 + 8 * v65 + 32);
                      if ( v67 != 0 )
                      {
                        v68 = *(_QWORD *)(v1 + 136);
                        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localRotation)(
                                   v67,
                                   0);
                        if ( v68 != 0 )
                        {
                          if ( (unsigned int)v65++ >= *(_DWORD *)(v68 + 24) )
                            goto LABEL_70;
                          v73 = (_DWORD *)(v68 + v64);
                          v64 += 16;
                          v73[8] = v69;
                          v73[9] = v70;
                          v73[10] = v71;
                          v73[11] = v72;
                          v63 = *v8;
                          if ( *v8 != 0 )
                            continue;
                        }
                      }
                      break;
                    }
                  }
                }
              }
            }
          }
LABEL_68:
          result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_69:
          *(_BYTE *)(v1 + 112) = 1;
          return result;
        }
      }
    }
    goto LABEL_70;
  }
  return result;
}


// ===== RootMotion.FinalIK.TwistSolver :: public void FixTransforms()
// RVA 0x2ED8068-0x2ED8114
__int64 __fastcall RootMotion_FinalIK_TwistSolver__FixTransforms(__int64 a1)
{
  __int64 v2; // x0
  __int64 result; // x0
  __int64 v4; // x9
  __int64 v5; // x8
  __int64 v6; // x10
  int v7; // w11
  __int64 v8; // x11
  __int64 v9; // x20
  __int64 v10; // x0
  __int64 v11; // x21
  __int64 v12; // x0

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
             v2,
             0,
             *(float *)(a1 + 116),
             *(float *)(a1 + 120),
             *(float *)(a1 + 124),
             *(float *)(a1 + 128));
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v5 = 0;
  v6 = 0;
  while ( 1 )
  {
    v7 = *(_DWORD *)(v4 + 24);
    if ( (int)v6 >= v7 )
      break;
    if ( (unsigned int)v6 < v7 )
    {
      v8 = *(_QWORD *)(a1 + 136);
      if ( v8 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v9 = v6 + 1;
      if ( (unsigned int)v6 < *(_DWORD *)(v8 + 24) )
      {
        v10 = *(_QWORD *)(v4 + 8 * v6 + 32);
        if ( v10 != 0 )
        {
          v11 = v5 + 16;
          result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_localRotation)(
                     v10,
                     0,
                     *(float *)(v8 + v5 + 32),
                     *(float *)(v8 + v5 + 36),
                     *(float *)(v8 + v5 + 40),
                     *(float *)(v8 + v5 + 44));
          v4 = *(_QWORD *)(a1 + 32);
          v5 = v11;
          v6 = v9;
          if ( v4 != 0 )
            continue;
        }
        return ((__int64 (*)(void))unk_2D83BE0)();
      }
    }
    v12 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_TwistRelaxer__OnPostUpdate(v12);
  }
  return result;
}


// ===== RootMotion.FinalIK.TwistSolver :: public void Relax()
// RVA 0x2ED81C4-0x2ED8788
__int64 __fastcall RootMotion_FinalIK_TwistSolver__Relax(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x0
  float v3; // s0
  float v4; // s8
  float v5; // s9
  float v6; // s1
  float v7; // s11
  float v8; // s2
  float v9; // s10
  float v10; // s3
  long double v11; // q0
  float v12; // s1
  float v13; // s2
  float v14; // s0
  float v15; // s1
  float v16; // s2
  float v17; // s3
  __int64 v18; // x0
  float v19; // s12
  float v20; // s14
  float v21; // s13
  float v22; // s15
  long double v23; // q0
  float v24; // s3
  float v25; // s2
  float v26; // s1
  __int64 v27; // x0
  float v28; // s0
  __int64 v29; // x0
  float v30; // s1
  float v31; // s2
  float v32; // s0
  float v33; // s1
  float v34; // s2
  __int64 v35; // x8
  __int64 v36; // x0
  float v37; // s3
  float v38; // s4
  float v39; // s1
  float v40; // s9
  float v41; // s10
  float v42; // s0
  float v43; // s2
  __int64 v44; // x0
  float v45; // s1
  float v46; // s11
  long double v47; // q0
  float v48; // s2
  float v49; // s1
  float v50; // s0
  float v51; // s1
  float v52; // s2
  __int64 v53; // x8
  __int64 v54; // x0
  float v55; // s9
  float v56; // s8
  float v57; // s10
  float v58; // s11
  long double v59; // q0
  float v60; // s3
  float v61; // s2
  float v62; // s1
  long double v63; // q0
  float v64; // s1
  float v65; // s2
  long double v66; // q0
  float v67; // s15
  float v68; // s1
  float v69; // s12
  float v70; // s2
  float v71; // s13
  long double v72; // q0
  float v73; // s1
  float v74; // s2
  long double v75; // q0
  float v76; // s2
  float v77; // s0
  __int64 v78; // x8
  __int64 v79; // x20
  __int64 v80; // x21
  float v81; // s12
  int v82; // w9
  __int64 v83; // x0
  __int64 v84; // x22
  int v85; // s0
  int v86; // s1
  int v87; // s2
  int v88; // s3
  _DWORD *v89; // x8
  __int64 v90; // x20
  float v91; // s13
  long double v92; // q0
  float v93; // s1
  float v94; // s2
  float v95; // s0
  float v96; // s1
  float v97; // s2
  float v98; // s3
  __int64 v99; // x9
  __int64 v100; // x8
  __int64 v101; // x10
  int v102; // w11
  __int64 v103; // x11
  __int64 v104; // x20
  __int64 v105; // x0
  __int64 v106; // x21
  __int64 v107; // x0
  float v108; // [xsp+4h] [xbp+4h]
  float v109; // [xsp+8h] [xbp+8h]
  float v110; // [xsp+Ch] [xbp+Ch]
  float v111; // [xsp+10h] [xbp+10h]
  float v112; // [xsp+18h] [xbp+18h]
  float v113; // [xsp+1Ch] [xbp+1Ch]
  float v114; // [xsp+20h] [xbp+20h]
  float v115; // [xsp+24h] [xbp+24h]
  float v116; // [xsp+28h] [xbp+28h]
  float v117; // [xsp+2Ch] [xbp+2Ch]
  float v118; // [xsp+2Ch] [xbp+2Ch]
  float v119; // [xsp+78h] [xbp+78h]
  float v120; // [xsp+7Ch] [xbp+7Ch]

  if ( *(_BYTE *)(result + 112) == 0 )
    return result;
  v1 = result;
  if ( *(float *)(result + 40) <= 0.0 )
    return result;
  v2 = *(_QWORD *)(result + 16);
  if ( v2 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v3 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v2, 0);
  v4 = *(float *)(v1 + 48);
  v5 = v3;
  v7 = v6;
  v9 = v8;
  v114 = v10;
  v11 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
    0,
    v4,
    *(float *)&v11,
    v12,
    v13);
  v18 = *(_QWORD *)(v1 + 24);
  if ( v18 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v19 = v14;
  v20 = v15;
  v21 = v16;
  v22 = v17;
  v23 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v18, 0);
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
    0,
    (float)((float)(v20 * v25) + (float)((float)(v22 * *(float *)&v23) + (float)(v19 * v24))) - (float)(v21 * v26),
    (float)((float)(v21 * *(float *)&v23) + (float)((float)(v22 * v26) + (float)(v20 * v24))) - (float)(v19 * v25),
    (float)((float)(v19 * v26) + (float)((float)(v22 * v25) + (float)(v21 * v24))) - (float)(v20 * *(float *)&v23),
    (float)((float)((float)(v22 * v24) - (float)(v19 * *(float *)&v23)) - (float)(v20 * v26)) - (float)(v21 * v25),
    *(float *)(v1 + 76),
    *(float *)(v1 + 80),
    *(float *)(v1 + 84));
  v27 = *(_QWORD *)(v1 + 16);
  if ( v27 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v28 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v27, 0);
  v29 = *(_QWORD *)(v1 + 24);
  v116 = v30;
  v117 = v28;
  v115 = v31;
  if ( v29 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v29, 0);
  v35 = *(_QWORD *)(v1 + 32);
  if ( v35 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  if ( *(_DWORD *)(v35 + 24) == 0 )
  {
LABEL_34:
    v107 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return RootMotion_FinalIK_TwistRelaxer__LateUpdate(v107);
  }
  v36 = *(_QWORD *)(v35 + 32);
  v112 = v7;
  v113 = v34;
  if ( v36 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v37 = v33;
  v38 = v9;
  v39 = v5;
  v40 = v32;
  v41 = v37;
  v108 = v38;
  v109 = v39;
  v42 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v36, 0);
  v44 = *(_QWORD *)(v1 + 16);
  v110 = v45;
  v111 = v42;
  if ( v44 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v46 = v43;
  v47 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v44, 0);
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__FromToRotation)(
    0,
    v117 - v40,
    v116 - v41,
    v115 - v113,
    v111 - *(float *)&v47,
    v110 - v49,
    v46 - v48);
  result = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  v53 = *(_QWORD *)(v1 + 32);
  if ( v53 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  if ( *(_DWORD *)(v53 + 24) == 0 )
    goto LABEL_34;
  v54 = *(_QWORD *)(v53 + 32);
  v118 = v52;
  v119 = v51;
  v120 = v50;
  if ( v54 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v55 = (float)((float)(v108 * v20) + (float)((float)(v109 * v22) + (float)(v114 * v19))) - (float)(v112 * v21);
  v56 = (float)((float)(v109 * v21) + (float)((float)(v112 * v22) + (float)(v114 * v20))) - (float)(v108 * v19);
  v57 = (float)((float)(v112 * v19) + (float)((float)(v108 * v22) + (float)(v114 * v21))) - (float)(v109 * v20);
  v58 = (float)((float)((float)(v114 * v22) - (float)(v109 * v19)) - (float)(v112 * v20)) - (float)(v108 * v21);
  v59 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v54, 0);
  v63 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          (float)((float)(v20 * v61) + (float)((float)(v22 * *(float *)&v59) + (float)(v19 * v60))) - (float)(v21 * v62),
          (float)((float)(v21 * *(float *)&v59) + (float)((float)(v22 * v62) + (float)(v20 * v60))) - (float)(v19 * v61),
          (float)((float)(v19 * v62) + (float)((float)(v22 * v61) + (float)(v21 * v60))) - (float)(v20 * *(float *)&v59),
          (float)((float)((float)(v22 * v60) - (float)(v19 * *(float *)&v59)) - (float)(v20 * v62)) - (float)(v21 * v61),
          *(float *)(v1 + 88),
          *(float *)(v1 + 92),
          *(float *)(v1 + 96));
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Vector3__Slerp)(
    0,
    v120,
    v119,
    v118,
    *(float *)&v63,
    v64,
    v65,
    *(float *)(v1 + 44));
  v66 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v55,
          v56,
          v57,
          v58,
          *(float *)(v1 + 64),
          *(float *)(v1 + 68),
          *(float *)(v1 + 72));
  v67 = *(float *)&v66;
  v69 = v68;
  v71 = v70;
  v72 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v55,
          v56,
          v57,
          v58,
          *(float *)(v1 + 52),
          *(float *)(v1 + 56),
          *(float *)(v1 + 60));
  ((void (__fastcall *)(_QWORD, float, float, float, float, float, float))UnityEngine_Quaternion__LookRotation)(
    0,
    v67,
    v69,
    v71,
    *(float *)&v72,
    v73,
    v74);
  ((void (__fastcall *)(_QWORD))UnityEngine_Quaternion__Inverse)(0);
  v75 = ((long double (__fastcall *)(_QWORD))UnityEngine_Quaternion__op_Multiply_0)(0);
  result = ((__int64 (__fastcall *)(long double, float))atan2f)(v75, v76);
  v78 = *(_QWORD *)(v1 + 32);
  if ( v78 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v79 = 0;
  v80 = 0;
  v81 = v77 * 57.296;
  while ( 1 )
  {
    v82 = *(_DWORD *)(v78 + 24);
    if ( (int)v80 >= v82 )
      break;
    if ( (unsigned int)v80 >= v82 )
      goto LABEL_34;
    v83 = *(_QWORD *)(v78 + 8 * v80 + 32);
    if ( v83 != 0 )
    {
      v84 = *(_QWORD *)(v1 + 104);
      result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_rotation)(v83, 0);
      if ( v84 != 0 )
      {
        if ( (unsigned int)v80++ >= *(_DWORD *)(v84 + 24) )
          goto LABEL_34;
        v89 = (_DWORD *)(v84 + v79);
        v79 += 16;
        v89[8] = v85;
        v89[9] = v86;
        v89[10] = v87;
        v89[11] = v88;
        v78 = *(_QWORD *)(v1 + 32);
        if ( v78 != 0 )
          continue;
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
  v90 = *(_QWORD *)(v1 + 16);
  v91 = *(float *)(v1 + 40);
  v92 = ((long double (__fastcall *)(_QWORD, float, float, float, float, float, float, float))UnityEngine_Quaternion__op_Multiply_0)(
          0,
          v55,
          v56,
          v57,
          v58,
          *(float *)(v1 + 52),
          *(float *)(v1 + 56),
          *(float *)(v1 + 60));
  ((void (__fastcall *)(_QWORD, float, float, float, float))UnityEngine_Quaternion__AngleAxis)(
    0,
    v81 * v91,
    *(float *)&v92,
    v93,
    v94);
  if ( v90 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
             v90,
             0,
             (float)((float)(v57 * v96) + (float)((float)(v55 * v98) + (float)(v58 * v95))) - (float)(v56 * v97),
             (float)((float)(v55 * v97) + (float)((float)(v56 * v98) + (float)(v58 * v96))) - (float)(v57 * v95),
             (float)((float)(v56 * v95) + (float)((float)(v57 * v98) + (float)(v58 * v97))) - (float)(v55 * v96),
             (float)((float)((float)(v58 * v98) - (float)(v55 * v95)) - (float)(v56 * v96)) - (float)(v57 * v97));
  v99 = *(_QWORD *)(v1 + 32);
  if ( v99 == 0 )
    return ((__int64 (*)(void))unk_2D83BE0)();
  v100 = 0;
  v101 = 0;
  while ( 1 )
  {
    v102 = *(_DWORD *)(v99 + 24);
    if ( (int)v101 >= v102 )
      return result;
    if ( (unsigned int)v101 >= v102 )
      goto LABEL_34;
    v103 = *(_QWORD *)(v1 + 104);
    if ( v103 != 0 )
    {
      v104 = v101 + 1;
      if ( (unsigned int)v101 >= *(_DWORD *)(v103 + 24) )
        goto LABEL_34;
      v105 = *(_QWORD *)(v99 + 8 * v101 + 32);
      if ( v105 != 0 )
      {
        v106 = v100 + 16;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float, float))UnityEngine_Transform__set_rotation)(
                   v105,
                   0,
                   *(float *)(v103 + v100 + 32),
                   *(float *)(v103 + v100 + 36),
                   *(float *)(v103 + v100 + 40),
                   *(float *)(v103 + v100 + 44));
        v99 = *(_QWORD *)(v1 + 32);
        v100 = v106;
        v101 = v104;
        if ( v99 != 0 )
          continue;
      }
    }
    return ((__int64 (*)(void))unk_2D83BE0)();
  }
}


// ===== RootMotion.FinalIK.TwistSolver :: public void .ctor()
// RVA 0x2ED89D0-0x2ED8B00
__int64 __fastcall RootMotion_FinalIK_TwistSolver___ctor(__int64 a1)
{
  __int64 v2; // x0
  int v3; // w8
  int v4; // w10
  __int64 v5; // x8
  __int64 v6; // x9
  int v7; // s1
  __int64 v8; // x8
  int v9; // w9
  int v10; // s1
  __int64 result; // x0

  if ( (byte_6E343DF[394] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[394] = 1;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  *(_QWORD *)(a1 + 32) = v2;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v2);
  v3 = unk_6E343DE;
  *(_QWORD *)(a1 + 40) = 0x3F0000003F800000LL;
  if ( v3 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v4 = byte_6E343DF[6];
  v5 = M_UnityEngine_Vector3_TypeInfo;
  v6 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v7 = *(_DWORD *)(v6 + 68);
  *(_QWORD *)(a1 + 52) = *(_QWORD *)(v6 + 60);
  *(_DWORD *)(a1 + 60) = v7;
  if ( v4 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v5 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[6] = 1;
  }
  v8 = *(_QWORD *)(v5 + 184);
  v9 = byte_6E343DF[5];
  v10 = *(_DWORD *)(v8 + 80);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v8 + 72);
  *(_DWORD *)(a1 + 72) = v10;
  if ( v9 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  *(_OWORD *)(a1 + 116) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 40) = 0x3F0000003F800000LL;
  return result;
}


// ===== RootMotion.FinalIK.TwistSolver :: public void .ctor(Transform t)
// RVA 0x2ED8B00-0x2ED8C4C
__int64 __fastcall RootMotion_FinalIK_TwistSolver___ctor_0(__int64 a1, __int64 a2)
{
  __int64 v4; // x0
  int v5; // w8
  int v6; // w10
  __int64 v7; // x8
  __int64 v8; // x9
  int v9; // s1
  __int64 v10; // x8
  int v11; // w9
  int v12; // s1
  __int64 v13; // x20
  __int64 result; // x0

  if ( (byte_6E343DF[395] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Transform___TypeInfo);
    byte_6E343DF[395] = 1;
  }
  v4 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(M_UnityEngine_Transform___TypeInfo, 0);
  *(_QWORD *)(a1 + 32) = v4;
  ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 32, v4);
  v5 = unk_6E343DE;
  *(_QWORD *)(a1 + 40) = 0x3F0000003F800000LL;
  if ( v5 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    unk_6E343DE = 1;
  }
  v6 = byte_6E343DF[6];
  v7 = M_UnityEngine_Vector3_TypeInfo;
  v8 = *(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL);
  v9 = *(_DWORD *)(v8 + 68);
  *(_QWORD *)(a1 + 52) = *(_QWORD *)(v8 + 60);
  *(_DWORD *)(a1 + 60) = v9;
  if ( v6 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
    v7 = M_UnityEngine_Vector3_TypeInfo;
    byte_6E343DF[6] = 1;
  }
  v10 = *(_QWORD *)(v7 + 184);
  v11 = byte_6E343DF[5];
  v12 = *(_DWORD *)(v10 + 80);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(v10 + 72);
  *(_DWORD *)(a1 + 72) = v12;
  if ( v11 == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Quaternion_TypeInfo);
    byte_6E343DF[5] = 1;
  }
  *(_OWORD *)(a1 + 116) = *(_OWORD *)*(_QWORD *)(M_UnityEngine_Quaternion_TypeInfo + 184LL);
  ((void (__fastcall *)(__int64, _QWORD))System_Object___ctor)(a1, 0);
  *(_QWORD *)(a1 + 16) = a2;
  v13 = a1 + 16;
  result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(v13, a2);
  *(_QWORD *)(v13 + 24) = 0x3F0000003F800000LL;
  return result;
}


