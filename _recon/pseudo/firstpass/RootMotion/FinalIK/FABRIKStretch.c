// ===== RootMotion.FinalIK.FABRIKStretch :: private void Start()
// RVA 0x2EEDF80-0x2EEE098
__int64 __fastcall RootMotion_FinalIK_FABRIKStretch__Start(__int64 a1)
{
  __int64 v2; // x8
  __int64 v3; // x8
  __int64 v4; // x8
  __int64 v5; // x0
  __int64 result; // x0
  __int64 v7; // x8
  __int64 v8; // x21
  __int64 v9; // x22
  __int64 v10; // x8
  __int64 v11; // x8
  int v12; // w9
  __int64 v13; // x8
  __int64 v14; // x0
  __int64 v15; // x24
  int v16; // s0
  int v17; // s1
  int v18; // s2
  _DWORD *v19; // x8
  __int64 v20; // x0

  if ( (byte_6E343DF[555] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[555] = 1;
  }
  v2 = *(_QWORD *)(a1 + 32);
  if ( v2 != 0 )
  {
    v3 = *(_QWORD *)(v2 + 64);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD *)(v3 + 112);
      if ( v4 != 0 )
      {
        v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))unk_2D83A24)(
               M_UnityEngine_Vector3___TypeInfo,
               (unsigned int)(*(_DWORD *)(v4 + 24) - 1));
        *(_QWORD *)(a1 + 48) = v5;
        result = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 48, v5);
        v7 = *(_QWORD *)(a1 + 32);
        if ( v7 != 0 )
        {
          v8 = 0;
          v9 = 5;
          do
          {
            v10 = *(_QWORD *)(v7 + 64);
            if ( v10 == 0 )
              break;
            v11 = *(_QWORD *)(v10 + 112);
            if ( v11 == 0 )
              break;
            v12 = *(_DWORD *)(v11 + 24);
            if ( (int)v9 - 4 >= v12 )
              return result;
            if ( (int)v9 - 4 >= (unsigned int)v12 )
              goto LABEL_19;
            v13 = *(_QWORD *)(v11 + 8 * v9);
            if ( v13 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v14 = *(_QWORD *)(v13 + 16);
            if ( v14 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            v15 = *(_QWORD *)(a1 + 48);
            result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localPosition)(v14, 0);
            if ( v15 == 0 )
              return ((__int64 (*)(void))unk_2D83BE0)();
            if ( (unsigned int)(v9 - 5) >= *(_DWORD *)(v15 + 24) )
            {
LABEL_19:
              v20 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
              return RootMotion_FinalIK_FABRIKStretch__LateUpdate(v20);
            }
            v19 = (_DWORD *)(v15 + v8);
            v8 += 12;
            ++v9;
            v19[8] = v16;
            v19[9] = v17;
            v19[10] = v18;
            v7 = *(_QWORD *)(a1 + 32);
          }
          while ( v7 != 0 );
        }
      }
    }
  }
  return ((__int64 (*)(void))unk_2D83BE0)();
}


// ===== RootMotion.FinalIK.FABRIKStretch :: private void LateUpdate()
// RVA 0x2EEE098-0x2EEE43C
__int64 __fastcall RootMotion_FinalIK_FABRIKStretch__LateUpdate(__int64 result)
{
  __int64 v1; // x19
  __int64 v2; // x9
  __int64 v3; // x8
  __int64 v4; // x21
  __int64 v5; // x9
  __int64 v6; // x11
  int v7; // w12
  __int64 v8; // x11
  __int64 v9; // x9
  __int64 v10; // x0
  __int64 v11; // x22
  __int64 v12; // x20
  __int64 v13; // x8
  __int64 v14; // x8
  __int64 v15; // x0
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s8
  float v20; // s9
  float v21; // s10
  float *v22; // x9
  __int64 v23; // x8
  __int64 v24; // x8
  __int64 v25; // x8
  __int64 v26; // x0
  float v27; // s11
  float v28; // s1
  float v29; // s12
  float v30; // s2
  float v31; // s13
  __int64 v32; // x8
  float v33; // s15
  int v34; // w23
  float v35; // s14
  __int64 v36; // x9
  __int64 v37; // x9
  int v38; // w10
  __int64 v39; // x8
  __int64 v40; // x0
  float v41; // s0
  float v42; // s1
  float v43; // s2
  __int64 v44; // x8
  __int64 v45; // x8
  __int64 v46; // x8
  int v47; // w23
  __int64 v48; // x8
  __int64 v49; // x0
  float v50; // s8
  float v51; // s9
  float v52; // s10
  float v53; // s11
  float v54; // s1
  float v55; // s12
  float v56; // s2
  float v57; // s13
  __int64 v58; // x21
  float v59; // s2
  float v60; // s1
  float v61; // s3
  float v62; // s8
  __int64 v63; // x8
  __int64 v64; // x8
  int v65; // w9
  __int64 v66; // x8
  __int64 v67; // x20
  long double v68; // q0
  float v69; // s1
  float v70; // s2
  __int64 v71; // x0

  v1 = result;
  if ( (byte_6E343DF[556] & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    byte_6E343DF[556] = 1;
  }
  v2 = *(_QWORD *)(v1 + 32);
  if ( v2 != 0 )
  {
    v3 = 0;
    v4 = 5;
    while ( 1 )
    {
      v5 = *(_QWORD *)(v2 + 64);
      if ( v5 == 0 )
        break;
      v6 = *(_QWORD *)(v5 + 112);
      if ( v6 == 0 )
        break;
      v7 = *(_DWORD *)(v6 + 24);
      if ( (int)v4 - 4 >= v7 )
      {
        v12 = *(_QWORD *)(v5 + 88);
        if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v12, 0, 0);
        v13 = *(_QWORD *)(v1 + 32);
        if ( (result & 1) != 0 )
        {
          if ( v13 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v14 = *(_QWORD *)(v13 + 64);
          if ( v14 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v15 = *(_QWORD *)(v14 + 88);
          if ( v15 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v15, 0);
          v13 = *(_QWORD *)(v1 + 32);
          if ( v13 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v19 = v16;
          v20 = v17;
          v21 = v18;
        }
        else
        {
          if ( v13 == 0 )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v22 = *(float **)(v13 + 64);
          if ( v22 == nullptr )
            return ((__int64 (*)(void))unk_2D83BE0)();
          v19 = v22[5];
          v20 = v22[6];
          v21 = v22[7];
        }
        v23 = *(_QWORD *)(v13 + 64);
        if ( v23 != 0 )
        {
          v24 = *(_QWORD *)(v23 + 112);
          if ( v24 != 0 )
          {
            if ( *(_DWORD *)(v24 + 24) == 0 )
            {
LABEL_70:
              v71 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
              return RootMotion_FinalIK_FABRIKStretch___ctor(v71);
            }
            v25 = *(_QWORD *)(v24 + 32);
            if ( v25 != 0 )
            {
              v26 = *(_QWORD *)(v25 + 16);
              if ( v26 != 0 )
              {
                v27 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v26, 0);
                v29 = v28;
                v31 = v30;
                if ( byte_6E343DF[142] == 0 )
                {
                  ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                  byte_6E343DF[142] = 1;
                }
                result = M_System_Math_TypeInfo;
                if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                  result = ((__int64 (*)(void))unk_2D83AB4)();
                v32 = *(_QWORD *)(v1 + 32);
                if ( v32 != 0 )
                {
                  v33 = 0.0;
                  v34 = 1;
                  v35 = sqrtf(
                          (float)((float)(v21 - v31) * (float)(v21 - v31))
                        + (float)((float)((float)(v19 - v27) * (float)(v19 - v27))
                                + (float)((float)(v20 - v29) * (float)(v20 - v29))));
                  while ( 1 )
                  {
                    v36 = *(_QWORD *)(v32 + 64);
                    if ( v36 == 0 )
                      break;
                    v37 = *(_QWORD *)(v36 + 112);
                    if ( v37 == 0 )
                      break;
                    v38 = *(_DWORD *)(v37 + 24);
                    if ( v34 >= v38 )
                    {
                      v58 = 5;
                      v59 = fmaxf(*(float *)(v1 + 44), 1.0);
                      v60 = 1.0 - *(float *)(v1 + 40);
                      *(float *)(v1 + 44) = v59;
                      if ( (float)(v35 / v33) <= v59 )
                        v61 = v35 / v33;
                      else
                        v61 = v59;
                      if ( (float)(v35 / v33) >= v60 )
                        v62 = v61;
                      else
                        v62 = v60;
                      while ( 1 )
                      {
                        v63 = *(_QWORD *)(v32 + 64);
                        if ( v63 == 0 )
                          break;
                        v64 = *(_QWORD *)(v63 + 112);
                        if ( v64 == 0 )
                          break;
                        v65 = *(_DWORD *)(v64 + 24);
                        if ( (int)v58 - 4 >= v65 )
                          return result;
                        if ( (int)v58 - 4 >= (unsigned int)v65 )
                          goto LABEL_70;
                        v66 = *(_QWORD *)(v64 + 8 * v58);
                        if ( v66 != 0 )
                        {
                          v67 = *(_QWORD *)(v66 + 16);
                          if ( v67 != 0 )
                          {
                            v68 = ((long double (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_localPosition)(
                                    *(_QWORD *)(v66 + 16),
                                    0);
                            result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                                       v67,
                                       0,
                                       v62 * *(float *)&v68,
                                       v62 * v69,
                                       v62 * v70);
                            v32 = *(_QWORD *)(v1 + 32);
                            ++v58;
                            if ( v32 != 0 )
                              continue;
                          }
                        }
                        return ((__int64 (*)(void))unk_2D83BE0)();
                      }
                      return ((__int64 (*)(void))unk_2D83BE0)();
                    }
                    if ( v34 >= (unsigned int)v38 )
                      goto LABEL_70;
                    v39 = *(_QWORD *)(v37 + 8LL * v34 + 32);
                    if ( v39 != 0 )
                    {
                      v40 = *(_QWORD *)(v39 + 16);
                      if ( v40 != 0 )
                      {
                        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v40, 0);
                        v44 = *(_QWORD *)(v1 + 32);
                        if ( v44 != 0 )
                        {
                          v45 = *(_QWORD *)(v44 + 64);
                          if ( v45 != 0 )
                          {
                            v46 = *(_QWORD *)(v45 + 112);
                            if ( v46 != 0 )
                            {
                              v47 = v34 - 1;
                              if ( (unsigned int)v47 >= *(_DWORD *)(v46 + 24) )
                                goto LABEL_70;
                              v48 = *(_QWORD *)(v46 + 8LL * v47 + 32);
                              if ( v48 != 0 )
                              {
                                v49 = *(_QWORD *)(v48 + 16);
                                if ( v49 != 0 )
                                {
                                  v50 = v41;
                                  v51 = v42;
                                  v52 = v43;
                                  v53 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(
                                          v49,
                                          0);
                                  v55 = v54;
                                  v57 = v56;
                                  if ( byte_6E343DF[142] == 0 )
                                  {
                                    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_System_Math_TypeInfo);
                                    byte_6E343DF[142] = 1;
                                  }
                                  result = M_System_Math_TypeInfo;
                                  if ( *(_DWORD *)(M_System_Math_TypeInfo + 228LL) == 0 )
                                    result = ((__int64 (*)(void))unk_2D83AB4)();
                                  v32 = *(_QWORD *)(v1 + 32);
                                  v34 = v47 + 2;
                                  v33 = v33
                                      + sqrtf(
                                          (float)((float)(v52 - v57) * (float)(v52 - v57))
                                        + (float)((float)((float)(v50 - v53) * (float)(v50 - v53))
                                                + (float)((float)(v51 - v55) * (float)(v51 - v55))));
                                  if ( v32 != 0 )
                                    continue;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    return ((__int64 (*)(void))unk_2D83BE0)();
                  }
                }
              }
            }
          }
        }
        return ((__int64 (*)(void))unk_2D83BE0)();
      }
      if ( (int)v4 - 4 >= (unsigned int)v7 )
        goto LABEL_70;
      v8 = *(_QWORD *)(v6 + 8 * v4);
      if ( v8 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      v9 = *(_QWORD *)(v1 + 48);
      if ( v9 == 0 )
        return ((__int64 (*)(void))unk_2D83BE0)();
      if ( (unsigned int)(v4 - 5) >= *(_DWORD *)(v9 + 24) )
        goto LABEL_70;
      v10 = *(_QWORD *)(v8 + 16);
      if ( v10 != 0 )
      {
        ++v4;
        v11 = v3 + 12;
        result = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localPosition)(
                   v10,
                   0,
                   *(float *)(v9 + v3 + 32),
                   *(float *)(v9 + v3 + 36),
                   *(float *)(v9 + v3 + 40));
        v2 = *(_QWORD *)(v1 + 32);
        v3 = v11;
        if ( v2 != 0 )
          continue;
      }
      return ((__int64 (*)(void))unk_2D83BE0)();
    }
  }
  return ((__int64 (*)(void))unk_2D83BE0)();
}


// ===== RootMotion.FinalIK.FABRIKStretch :: public void .ctor()
// RVA 0x2EEE43C-0x2EEE4A8
void __fastcall RootMotion_FinalIK_FABRIKStretch___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (byte_6E343DF[557] & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3___TypeInfo);
    byte_6E343DF[557] = 1;
  }
  v2 = M_UnityEngine_Vector3___TypeInfo;
  *(_DWORD *)(a1 + 44) = 0x40000000;
  *(_QWORD *)(a1 + 48) = ((__int64 (__fastcall *)(__int64, _QWORD))unk_2D83A24)(v2, 0);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 48);
  JUMPOUT(0x62F49EC);
}


