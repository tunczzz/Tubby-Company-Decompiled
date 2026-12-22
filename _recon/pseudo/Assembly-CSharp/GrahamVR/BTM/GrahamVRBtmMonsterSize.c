// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: public static float get_Current()
// RVA 0x2F7FFD4-0x2F8002C
float GrahamVR_BTM_GrahamVRBtmMonsterSize__get_Current()
{
  __int64 v0; // x0

  if ( (unk_6E3498D & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
    unk_6E3498D = 1;
  }
  v0 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v0 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
  }
  return **(float **)(v0 + 184);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private static void set_Current(float value)
// RVA 0x2F8002C-0x2F80090
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterSize__set_Current(float a1)
{
  __int64 result; // x0

  if ( (unk_6E3498E & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
    unk_6E3498E = 1;
  }
  result = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    result = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
  }
  **(float **)(result + 184) = a1;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private static float Wanted()
// RVA 0x2F80090-0x2F800CC
float GrahamVR_BTM_GrahamVRBtmMonsterSize__Wanted()
{
  __int64 LocalMonster; // x0
  float result; // s0
  float v2; // s1

  LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
  if ( LocalMonster == 0 )
    return 1.0;
  result = 3.0;
  v2 = *(float *)(LocalMonster + 148);
  if ( v2 <= 3.0 )
    result = *(float *)(LocalMonster + 148);
  if ( v2 < 0.5 )
    return 0.5;
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private void FixedUpdate()
// RVA 0x2F800CC-0x2F80800
float __fastcall GrahamVR_BTM_GrahamVRBtmMonsterSize__FixedUpdate(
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
  __int64 Body; // x21
  __int64 Root; // x22
  float result; // s0
  __int64 *v14; // x20
  __int64 v15; // x23
  __int64 v16; // x0
  float v17; // s8
  float v18; // s1
  float v19; // s9
  float v20; // s2
  float v21; // s10
  __int64 v22; // x0
  float v23; // s0
  __int64 LocalMonster; // x0
  float v25; // s0
  float v26; // s1
  float v27; // s8
  __int64 v28; // x0
  __int64 v29; // x0
  float v30; // s9
  float v31; // s0
  __int64 v32; // x0
  float v33; // s9
  float v34; // s0
  float v35; // s1
  float *v36; // x8
  __int64 v37; // x0
  float v38; // s15
  float v39; // s10
  float v40; // s9
  float v41; // s2
  float v42; // s0
  float v43; // s1
  float v44; // s0
  __int64 v45; // x0
  float v46; // s0
  float v47; // s8
  float v48; // s9
  float v49; // s1
  float v50; // s10
  __int64 v51; // x23
  float v52; // s2
  float v53; // s11
  float v54; // s12
  float v55; // s13
  float v56; // s14
  __int64 v57; // x23
  float v58; // s12
  float v59; // s1
  float v60; // s13
  float v61; // s2
  float v62; // s14
  long double v63; // q0
  float v64; // s1
  float v65; // s2
  long double v66; // q0
  float v67; // s12
  __int64 v68; // x21
  float v69; // s8
  float v70; // s9
  float v71; // s1
  float v72; // s10
  float v73; // s2
  float v74; // s11
  __int64 v75; // x0
  int v76; // w8
  __int64 v77; // x20
  unsigned int v78; // w22
  __int64 v79; // x8
  __int64 v80; // x21
  __int64 v81; // x0
  __int64 v82; // x1

  if ( (unk_6E3498F & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E3498F = 1;
  }
  BYTE4(a10) = 0;
  Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
  Root = GrahamVR_Company_GrahamVRLocalPlayer__get_Root(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Body, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Root, 0) & 1) != 0 )
    {
      v14 = (__int64 *)(a1 + 40);
      v15 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, __int64, _QWORD))UnityEngine_Object__op_Inequality)(Root, v15, 0) & 1) != 0 )
      {
        *v14 = Root;
        v16 = ((__int64 (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 40, Root);
        if ( Root == 0 )
          goto LABEL_113;
        v17 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(Root, 0);
        v19 = v18;
        v21 = v20;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E349EC == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
          unk_6E349EC = 1;
        }
        v22 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v22 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        }
        v23 = 0.01;
        if ( **(float **)(v22 + 184) >= 0.01 )
          v23 = **(float **)(v22 + 184);
        *(float *)(a1 + 48) = v17 / v23;
        *(float *)(a1 + 52) = v19 / v23;
        *(float *)(a1 + 56) = v21 / v23;
      }
      else
      {
        v22 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
      }
      if ( *(_DWORD *)(v22 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
      if ( LocalMonster != 0 )
      {
        v25 = 3.0;
        v26 = *(float *)(LocalMonster + 148);
        if ( v26 <= 3.0 )
          v25 = *(float *)(LocalMonster + 148);
        if ( v26 >= 0.5 )
          v27 = v25;
        else
          v27 = 0.5;
      }
      else
      {
        v27 = 1.0;
      }
      if ( unk_6E349EC == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
        unk_6E349EC = 1;
      }
      v28 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v28 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
      }
      if ( v27 > **(float **)(v28 + 184) )
      {
        if ( *(_DWORD *)(v28 + 228) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E349EC == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
          unk_6E349EC = 1;
        }
        v29 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v29 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        }
        v30 = **(float **)(v29 + 184);
        v31 = GrahamVR_BTM_GrahamVRBtmMonsterSize__CeilingRoom(a1, Body);
        v28 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( v30 > v31 )
          v31 = v30;
        if ( v27 >= v31 )
          v27 = v31;
      }
      if ( *(_DWORD *)(v28 + 228) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E349EC == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
        unk_6E349EC = 1;
      }
      v32 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v32 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
      }
      v33 = **(float **)(v32 + 184);
      if ( byte_6E346A5[72] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[72] = 1;
      }
      v34 = fabsf(v33);
      v35 = fabsf(v27);
      v36 = *(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
      if ( v34 <= v35 )
        v34 = v35;
      result = v34 * 0.000001;
      if ( result <= (float)(*v36 * 8.0) )
        result = *v36 * 8.0;
      if ( vabds_f32(v27, v33) >= result )
      {
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E349EC == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
          unk_6E349EC = 1;
        }
        v37 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) != 0 )
        {
          v38 = **(float **)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 184LL);
        }
        else
        {
          ((void (*)(void))unk_2D83AB4)();
          v37 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
          v38 = **(float **)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 184LL);
          if ( unk_6E349EC == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
            v37 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
            unk_6E349EC = 1;
          }
        }
        if ( *(_DWORD *)(v37 + 228) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v37 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        }
        v39 = *(float *)(a1 + 32);
        v40 = **(float **)(v37 + 184);
        v41 = v39 * ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_fixedDeltaTime)(0);
        v42 = -v41;
        v43 = vabds_f32(v27, v40);
        if ( (float)(v27 - v40) >= 0.0 )
          v42 = v41;
        v44 = v40 + v42;
        if ( v43 > v41 )
          v27 = v44;
        if ( unk_6E349ED == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
          unk_6E349ED = 1;
        }
        v45 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v45 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        }
        **(float **)(v45 + 184) = v27;
        v16 = GrahamVR_BTM_GrahamVRBtmMonsterSize__FloorBelow(a1, Body, (char *)&a10 + 4);
        if ( Body == 0 )
          goto LABEL_113;
        v47 = v46;
        v48 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
        v50 = v49;
        v51 = *(_QWORD *)(a1 + 40);
        v53 = v52;
        v54 = *(float *)(a1 + 48);
        v55 = *(float *)(a1 + 52);
        v56 = *(float *)(a1 + 56);
        if ( unk_6E349EC == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
          unk_6E349EC = 1;
        }
        v16 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v16 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        }
        if ( v51 == 0 )
          goto LABEL_113;
        v16 = ((__int64 (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
                v51,
                0,
                v54 * **(float **)(v16 + 184),
                v55 * **(float **)(v16 + 184),
                v56 * **(float **)(v16 + 184));
        v57 = *v14;
        if ( *v14 == 0 )
          goto LABEL_113;
        v58 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(*v14, 0);
        v60 = v59;
        v62 = v61;
        v63 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
          v57,
          0,
          v58 + (float)(v48 - *(float *)&v63),
          v60 + (float)(v50 - v64),
          v62 + (float)(v53 - v65));
        if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
        if ( BYTE4(a10) != 0 )
        {
          *(float *)&v66 = GrahamVR_BTM_GrahamVRBtmMonsterSize__RigBottom(a1);
          v67 = v47 + 0.01;
          if ( *(float *)&v66 < (float)(v47 + 0.01) )
          {
            v68 = *v14;
            if ( *v14 == 0 )
              goto LABEL_113;
            v69 = *(float *)&v66;
            v70 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(*v14, 0);
            v72 = v71;
            v74 = v73;
            if ( byte_6E343E6[0] == 0 )
            {
              ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
              byte_6E343E6[0] = 1;
            }
            ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
              v68,
              0,
              v70 + (float)((float)(v67 - v69) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 24LL)),
              v72 + (float)((float)(v67 - v69) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 28LL)),
              v74 + (float)((float)(v67 - v69) * *(float *)(*(_QWORD *)(M_UnityEngine_Vector3_TypeInfo + 184LL) + 32LL)));
            if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
              ((void (*)(void))unk_2D83AB4)();
            ((void (__fastcall *)(_QWORD))UnityEngine_Physics__SyncTransforms)(0);
          }
        }
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E349EC == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
          unk_6E349EC = 1;
        }
        v75 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v75 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        }
        LODWORD(v66) = **(_DWORD **)(v75 + 184);
        if ( *(float *)&v66 <= v38 )
          goto LABEL_112;
        v16 = *v14;
        if ( *v14 != 0 )
        {
          v16 = ((__int64 (__fastcall *)(__int64, _QWORD, float))UnityEngine_Component__GetComponentsInChildren_object__1)(
                  v16,
                  M_Method_UnityEngine_Component_GetComponentsInChildren_Rigidbody___,
                  *(float *)&v66);
          if ( v16 != 0 )
          {
            v76 = *(_DWORD *)(v16 + 24);
            v77 = v16;
            if ( v76 >= 1 )
            {
              v78 = 0;
              while ( v78 < v76 )
              {
                v79 = v77 + 8LL * (int)v78;
                v80 = *(_QWORD *)(v79 + 32);
                if ( v80 == 0 )
                  goto LABEL_113;
                v16 = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Rigidbody__get_isKinematic)(
                        *(_QWORD *)(v79 + 32),
                        0);
                if ( (v16 & 1) == 0 )
                {
                  ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_linearVelocity)(v80, 0);
                  v16 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__set_linearVelocity)(v80, 0);
                }
                v76 = *(_DWORD *)(v77 + 24);
                if ( (int)++v78 >= v76 )
                  goto LABEL_112;
              }
              goto LABEL_114;
            }
LABEL_112:
            GrahamVR_BTM_GrahamVRBtmMonsterSize__ApplyStep(a1, v66);
            return result;
          }
        }
LABEL_113:
        v16 = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(v16);
LABEL_114:
        v81 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v16);
        return GrahamVR_BTM_GrahamVRBtmMonsterSize__CeilingRoom(v81, v82);
      }
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private float CeilingRoom(Rigidbody body)
// RVA 0x2F80800-0x2F80B18
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterSize__CeilingRoom(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 Head; // x21
  __int64 result; // x0
  float v22; // s8
  float v23; // s1
  float v24; // s9
  float v25; // s2
  float v26; // s10
  __int64 v27; // x0
  float v28; // s15
  __int64 v29; // x20
  float *v30; // x8
  float v31; // s11
  float v32; // s12
  float v33; // s13
  float v34; // s15
  unsigned __int64 v35; // x20
  __int64 v36; // x23
  __int64 v37; // x24
  __int64 v38; // x8
  __int64 v39; // x0
  __int64 v40; // x8
  __int64 v41; // x8
  float v42; // s0
  __int64 v43; // x0
  __int64 v44; // x1
  __int64 v45; // x2

  if ( (unk_6E34994 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34994 = 1;
  }
  BYTE4(a18) = 0;
  Head = GrahamVR_Company_GrahamVRLocalPlayer__get_Head(0);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Head, 0);
  if ( (result & 1) != 0 )
  {
    result = GrahamVR_BTM_GrahamVRBtmMonsterSize__FloorBelow(a1, a2, (char *)&a18 + 4);
    if ( BYTE4(a18) != 0 )
    {
      if ( Head != 0 )
      {
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
        v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(Head, 0);
        v24 = v23;
        v26 = v25;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E349EC == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
          unk_6E349EC = 1;
        }
        v27 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v27 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        }
        v28 = **(float **)(v27 + 184);
        if ( byte_6E343E6[0] == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          byte_6E343E6[0] = 1;
        }
        v29 = *(_QWORD *)(a1 + 88);
        v30 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v31 = v30[6];
        v32 = v30[7];
        v33 = v30[8];
        if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        result = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float, float, float, float, float, float, float, float))UnityEngine_Physics__SphereCastNonAlloc)(
                   v29,
                   0xFFFFFFFFLL,
                   1,
                   0,
                   v22,
                   v24,
                   v26,
                   v28 * 0.12,
                   v31,
                   v32,
                   v33,
                   6.0);
        if ( (int)result < 1 )
        {
LABEL_31:
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
            ((void (*)(void))unk_2D83AB4)();
          if ( unk_6E349EC == 0 )
          {
            ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
            unk_6E349EC = 1;
          }
          result = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
          if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
          {
            ((void (*)(void))unk_2D83AB4)();
            return M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
          }
          return result;
        }
        v34 = 6.0;
        v35 = 0;
        v36 = (unsigned int)result;
        v37 = 32;
        while ( 1 )
        {
          v38 = *(_QWORD *)(a1 + 88);
          if ( v38 == 0 )
            break;
          if ( v35 >= *(unsigned int *)(v38 + 24) )
            goto LABEL_39;
          v39 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(v38 + v37, 0);
          result = GrahamVR_BTM_GrahamVRBtmMonsterSize__Ours(a1, v39);
          if ( (result & 1) == 0 )
          {
            v40 = *(_QWORD *)(a1 + 88);
            if ( v40 == 0 )
              break;
            if ( v35 >= *(unsigned int *)(v40 + 24) )
              goto LABEL_39;
            if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v40 + v37, 0) > 0.0 )
            {
              v41 = *(_QWORD *)(a1 + 88);
              if ( v41 == 0 )
                break;
              if ( v35 >= *(unsigned int *)(v41 + 24) )
                goto LABEL_39;
              v42 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v41 + v37, 0);
              if ( v34 >= v42 )
                v34 = v42;
            }
          }
          ++v35;
          v37 += 44;
          if ( v36 == v35 )
            goto LABEL_31;
        }
      }
      result = ((__int64 (__fastcall *)(__int64))unk_2D83BE0)(result);
LABEL_39:
      v43 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
      return GrahamVR_BTM_GrahamVRBtmMonsterSize__FloorBelow(v43, v44, v45);
    }
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private float FloorBelow(Rigidbody body, out bool found)
// RVA 0x2F80B18-0x2F80DD4
float __fastcall GrahamVR_BTM_GrahamVRBtmMonsterSize__FloorBelow(__int64 a1, __int64 a2, _BYTE *a3)
{
  float v6; // s0
  float v7; // s2
  float v8; // s10
  float v9; // s1
  float *v10; // x8
  float v11; // s8
  float v12; // s14
  float v13; // s15
  float v14; // s11
  float v15; // s12
  float v16; // s13
  __int64 v17; // x21
  float v18; // s8
  __int64 v19; // x0
  float v20; // s14
  float v21; // s15
  float v22; // s10
  float v23; // s9
  float v24; // s8
  float v25; // s14
  __int64 v26; // x0
  float v27; // s9
  unsigned __int64 v28; // x22
  float v29; // s8
  __int64 v30; // x23
  __int64 i; // x24
  __int64 v32; // x8
  __int64 v33; // x0
  __int64 v34; // x8
  __int64 v35; // x8
  float v36; // s0
  __int64 v37; // x8
  float v38; // s1
  __int64 v40; // x0
  float v41; // [xsp+48h] [xbp+48h]
  float v42; // [xsp+4Ch] [xbp+4Ch]

  if ( (unk_6E34992 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Physics_TypeInfo);
    unk_6E34992 = 1;
  }
  *a3 = 0;
  if ( a2 != 0 )
  {
    v6 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(a2, 0);
    v8 = v7;
    v41 = v6;
    v42 = v9;
    if ( byte_6E343E6[0] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E343E6[0] = 1;
    }
    v10 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    v11 = v10[6];
    v12 = v10[7];
    v13 = v10[8];
    if ( byte_6E3446D[2] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
      byte_6E3446D[2] = 1;
      v10 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
    }
    v14 = v10[9];
    v15 = v10[10];
    v16 = v10[11];
    v17 = *(_QWORD *)(a1 + 88);
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E349EC == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
      unk_6E349EC = 1;
    }
    v18 = v11 * 0.1;
    v19 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
    v20 = v12 * 0.1;
    v21 = v13 * 0.1;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v19 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
    }
    v22 = v8 + v21;
    v23 = v41 + v18;
    v24 = v42 + v20;
    if ( **(float **)(v19 + 184) >= 1.0 )
      v25 = **(float **)(v19 + 184);
    else
      v25 = 1.0;
    if ( *(_DWORD *)(M_UnityEngine_Physics_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v26 = ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, float, float, float, float, float, float, float))UnityEngine_Physics__RaycastNonAlloc_3)(
            v17,
            0xFFFFFFFFLL,
            1,
            0,
            v23,
            v24,
            v22,
            v14,
            v15,
            v16,
            v25 * 4.0);
    if ( (int)v26 < 1 )
      return 0.0;
    v27 = 0.0;
    v28 = 0;
    v29 = 3.4028e38;
    v30 = (unsigned int)v26;
    for ( i = 32; ; i += 44 )
    {
      v32 = *(_QWORD *)(a1 + 88);
      if ( v32 == 0 )
        break;
      if ( v28 >= *(unsigned int *)(v32 + 24) )
        goto LABEL_37;
      v33 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_collider)(v32 + i, 0);
      v26 = GrahamVR_BTM_GrahamVRBtmMonsterSize__Ours(a1, v33);
      if ( (v26 & 1) == 0 )
      {
        v34 = *(_QWORD *)(a1 + 88);
        if ( v34 == 0 )
          break;
        if ( v28 >= *(unsigned int *)(v34 + 24) )
          goto LABEL_37;
        if ( ((float (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v34 + i, 0) < v29 )
        {
          v35 = *(_QWORD *)(a1 + 88);
          if ( v35 == 0 )
            break;
          if ( v28 >= *(unsigned int *)(v35 + 24) )
            goto LABEL_37;
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_distance)(v35 + i, 0);
          v37 = *(_QWORD *)(a1 + 88);
          if ( v37 == 0 )
            break;
          if ( v28 >= *(unsigned int *)(v37 + 24) )
            goto LABEL_37;
          v29 = v36;
          v26 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_RaycastHit__get_point)(v37 + i, 0);
          v27 = v38;
          *a3 = 1;
        }
      }
      if ( v30 == ++v28 )
        return v27;
    }
  }
  v26 = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_37:
  v40 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(v26);
  return GrahamVR_BTM_GrahamVRBtmMonsterSize__RigBottom(v40);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private float RigBottom()
// RVA 0x2F80DD4-0x2F80F50
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterSize__RigBottom(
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
        float a20)
{
  __int64 v13; // x0
  __int64 result; // x0
  int v15; // w8
  __int64 v16; // x20
  unsigned int v17; // w23
  float v18; // s8
  __int64 v19; // x8
  __int64 v20; // x21
  __int64 v21; // x22
  __int64 v22; // x0
  __int64 v23; // x0
  long double v24; // q0

  if ( (unk_6E34993 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34993 = 1;
  }
  v13 = *(_QWORD *)(a1 + 40);
  if ( v13 == 0 )
    goto LABEL_23;
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__GetComponentsInChildren_object__1)(
             v13,
             M_Method_UnityEngine_Component_GetComponentsInChildren_Collider___);
  if ( result == 0 )
    goto LABEL_23;
  v15 = *(_DWORD *)(result + 24);
  v16 = result;
  if ( v15 >= 1 )
  {
    v17 = 0;
    v18 = 3.4028e38;
    while ( v17 < v15 )
    {
      v19 = v16 + 8LL * (int)v17;
      v20 = *(_QWORD *)(v19 + 32);
      if ( v20 == 0 )
        goto LABEL_23;
      result = ((__int64 (__fastcall *)(_QWORD, _QWORD))UnityEngine_Collider__get_enabled)(*(_QWORD *)(v19 + 32), 0);
      if ( (result & 1) != 0 )
      {
        result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_isTrigger)(v20, 0);
        if ( (result & 1) == 0 )
        {
          v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_attachedRigidbody)(v20, 0);
          if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
            ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
          result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v21, 0);
          if ( (result & 1) != 0 )
          {
            result = (__int64)((__int64 (__fastcall *)(__int64 *__return_ptr, __int64, _QWORD))UnityEngine_Collider__get_bounds)(
                                &a18,
                                v20,
                                0);
            if ( v18 >= (float)(*((float *)&a18 + 1) - a20) )
              v18 = *((float *)&a18 + 1) - a20;
          }
        }
      }
      v15 = *(_DWORD *)(v16 + 24);
      if ( (int)++v17 >= v15 )
        goto LABEL_19;
    }
    goto LABEL_24;
  }
  v18 = 3.4028e38;
LABEL_19:
  if ( v18 == 3.4028e38 )
  {
    v22 = *(_QWORD *)(a1 + 40);
    if ( v22 != 0 )
      return ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v22, 0);
LABEL_23:
    result = ((__int64 (*)(void))unk_2D83BE0)();
LABEL_24:
    v23 = ((__int64 (__fastcall *)(__int64))unk_2D83BE8)(result);
    return GrahamVR_BTM_GrahamVRBtmMonsterSize__ApplyStep(v23, v24);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private void ApplyStep()
// RVA 0x2F80F50-0x2F81158
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterSize__ApplyStep(__int64 a1)
{
  __int64 *v2; // x20
  __int64 v3; // x21
  __int64 v4; // x0
  __int64 v5; // x20
  __int64 result; // x0
  float v7; // s8
  __int64 v8; // x21
  int v9; // w8
  float v10; // s8
  float v11; // s1
  float v12; // s0
  __int64 v13; // x0

  if ( (unk_6E34995 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRContinuousMovementPhysics___);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34995 = 1;
  }
  v2 = (__int64 *)(a1 + 72);
  v3 = *(_QWORD *)(a1 + 72);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v3, 0) & 1) == 0 )
  {
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    v4 = ((__int64 (__fastcall *)(_QWORD))UnityEngine_Object__FindAnyObjectByType_object_)(M_Method_UnityEngine_Object_FindAnyObjectByType_GrahamVRContinuousMovementPhysics___);
    *v2 = v4;
    ((void (__fastcall *)(__int64, __int64))unk_2D838E4)(a1 + 72, v4);
  }
  v5 = *v2;
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0);
  if ( (result & 1) != 0 )
  {
    v7 = *(float *)(a1 + 80);
    v8 = *(_QWORD *)(a1 + 72);
    if ( v7 < 0.0 )
    {
      if ( v8 == 0 )
        goto LABEL_33;
      v7 = *(float *)(v8 + 112);
      *(float *)(a1 + 80) = v7;
    }
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E349EC == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
      unk_6E349EC = 1;
    }
    result = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      result = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
    }
    if ( v8 != 0 )
    {
      v9 = unk_6E349EC;
      *(float *)(v8 + 112) = v7 * **(float **)(result + 184);
      if ( v9 == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
        result = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        unk_6E349EC = 1;
      }
      if ( *(_DWORD *)(result + 228) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        result = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
      }
      v10 = **(float **)(result + 184);
      if ( byte_6E346A5[72] == 0 )
      {
        result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[72] = 1;
      }
      v11 = vabds_f32(1.0, v10);
      v12 = fmaxf(fabsf(v10), 1.0) * 0.000001;
      if ( v12 <= (float)(**(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) * 8.0) )
        v12 = **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL) * 8.0;
      if ( v11 < v12 )
        *(_DWORD *)(a1 + 80) = -1082130432;
      return result;
    }
LABEL_33:
    v13 = ((__int64 (*)(void))unk_2D83BE0)();
    return GrahamVR_BTM_GrahamVRBtmMonsterSize__Update(v13);
  }
  return result;
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private void Update()
// RVA 0x2F81158-0x2F81758
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterSize__Update(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16)
{
  __int64 v17; // x20
  __int64 v18; // x0
  __int64 v19; // x21
  __int64 v20; // x20
  __int64 v21; // x0
  float v22; // s8
  __int64 v23; // x0
  float v24; // s9
  float v25; // s0
  float v26; // s1
  float v27; // s2
  float v28; // s0
  __int64 v29; // x20
  float *v30; // x8
  float v31; // s8
  float v32; // s9
  float v33; // s10
  __int64 v34; // x0
  __int64 v35; // x0
  float v36; // s8
  __int64 LocalMonster; // x0
  float v38; // s0
  float v39; // s1
  float v40; // s9
  float v41; // s0
  float v42; // s1
  float v43; // s2
  float v44; // s0
  float v45; // s10
  float v46; // s12
  __int64 v47; // x0
  float v48; // s13
  float v49; // s0
  float v50; // s1
  float v51; // s2
  float v52; // s0
  float v53; // s0
  int v54; // w8
  __int64 v55; // x0
  int v56; // w8
  __int64 v57; // x19
  __int64 v58; // x20
  __int64 v59; // x0
  __int64 v60; // x0
  __int64 v61; // x0
  __int64 v62; // x1

  if ( (unk_6E34990 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Scale);
    unk_6E34990 = 1;
  }
  v17 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v17, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( byte_6E346A5[302] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo);
      byte_6E346A5[302] = 1;
    }
    v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v18 = M_GrahamVR_Networking_GrahamVRNetworkManager_TypeInfo;
    }
    v19 = **(_QWORD **)(v18 + 184);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
    v20 = 0;
    if ( (((__int64 (__fastcall *)(__int64, _QWORD, _QWORD))UnityEngine_Object__op_Inequality)(v19, 0, 0) & 1) != 0 )
    {
      if ( v19 == 0 )
        goto LABEL_99;
      v20 = *(_QWORD *)(v19 + 120);
    }
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v20, 0) & 1) != 0 )
    {
      if ( v20 == 0 )
        goto LABEL_99;
      v21 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
      if ( v21 == 0 )
        goto LABEL_99;
      v22 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_localScale)(v21, 0);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E349EC == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
        unk_6E349EC = 1;
      }
      v23 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v23 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
      }
      v24 = **(float **)(v23 + 184);
      if ( byte_6E346A5[72] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[72] = 1;
      }
      v25 = fabsf(v22);
      v26 = fabsf(v24);
      v27 = **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
      if ( v25 <= v26 )
        v25 = v26;
      v28 = v25 * 0.000001;
      if ( v28 <= (float)(v27 * 8.0) )
        v28 = v27 * 8.0;
      if ( vabds_f32(v24, v22) >= v28 )
      {
        v29 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(v20, 0);
        if ( unk_6E34639 == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Vector3_TypeInfo);
          unk_6E34639 = 1;
        }
        v30 = *(float **)(M_UnityEngine_Vector3_TypeInfo + 184LL);
        v31 = v30[3];
        v32 = v30[4];
        v33 = v30[5];
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E349EC == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
          unk_6E349EC = 1;
        }
        v34 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v34 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        }
        if ( v29 == 0 )
          goto LABEL_99;
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
          v29,
          0,
          v31 * **(float **)(v34 + 184),
          v32 * **(float **)(v34 + 184),
          v33 * **(float **)(v34 + 184));
      }
    }
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E349EC == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
      unk_6E349EC = 1;
    }
    v35 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v35 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
    }
    v36 = **(float **)(v35 + 184);
    LocalMonster = GrahamVR_BTM_GrahamVRBtmMonsterAvatars__get_LocalMonster();
    if ( LocalMonster != 0 )
    {
      v38 = 3.0;
      v39 = *(float *)(LocalMonster + 148);
      if ( v39 <= 3.0 )
        v38 = *(float *)(LocalMonster + 148);
      if ( v39 >= 0.5 )
        v40 = v38;
      else
        v40 = 0.5;
    }
    else
    {
      v40 = 1.0;
    }
    if ( byte_6E346A5[72] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[72] = 1;
    }
    v41 = fabsf(v36);
    v42 = fabsf(v40);
    v43 = **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
    if ( v41 <= v42 )
      v41 = v42;
    v44 = v41 * 0.000001;
    if ( v44 <= (float)(v43 * 8.0) )
      v45 = v43 * 8.0;
    else
      v45 = v44;
    if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
      ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_Photon_Pun_PhotonNetwork_TypeInfo);
    if ( (((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0) & 1) != 0 )
    {
      v46 = *(float *)(a1 + 60);
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( unk_6E349EC == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
        unk_6E349EC = 1;
      }
      v47 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
      if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
      {
        ((void (*)(void))unk_2D83AB4)();
        v47 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
      }
      v48 = **(float **)(v47 + 184);
      if ( byte_6E346A5[72] == 0 )
      {
        ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
        byte_6E346A5[72] = 1;
      }
      v49 = fabsf(v46);
      v50 = fabsf(v48);
      v51 = **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
      if ( v49 <= v50 )
        v49 = v50;
      v52 = v49 * 0.000001;
      if ( v52 <= (float)(v51 * 8.0) )
        v52 = v51 * 8.0;
      if ( vabds_f32(v48, v46) >= v52
        && (vabds_f32(v40, v36) < v45
         || ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0) >= *(float *)(a1 + 64)) )
      {
        v53 = ((float (__fastcall *)(_QWORD))UnityEngine_Time__get_unscaledTime)(0);
        v54 = *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL);
        *(float *)(a1 + 64) = v53 + 0.3;
        if ( v54 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        if ( unk_6E349EC == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
          unk_6E349EC = 1;
        }
        v55 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v55 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        }
        v56 = *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL);
        *(_DWORD *)(a1 + 60) = **(_DWORD **)(v55 + 184);
        if ( v56 == 0 )
          ((void (*)(void))unk_2D83AB4)();
        v57 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
        v58 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
        ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v58, 0);
        if ( unk_6E349EC == 0 )
        {
          ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
          unk_6E349EC = 1;
        }
        v59 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
        {
          ((void (*)(void))unk_2D83AB4)();
          v59 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
        }
        HIDWORD(a16) = **(_DWORD **)(v59 + 184);
        v60 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a16 + 4);
        if ( v58 != 0 )
        {
          ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
            v58,
            StringLiteral_Scale,
            v60,
            M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
          if ( v57 != 0 )
          {
            ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
              v57,
              v58,
              0,
              0,
              0);
            return;
          }
        }
LABEL_99:
        v61 = ((__int64 (*)(void))unk_2D83BE0)();
        GrahamVR_BTM_GrahamVRBtmMonsterSize__Ours(v61, v62);
      }
    }
  }
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private bool Ours(Collider c)
// RVA 0x2F81758-0x2F81850
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterSize__Ours(__int64 a1, __int64 a2)
{
  __int64 v5; // x21
  __int64 v6; // x0
  __int64 v7; // x8
  __int64 v8; // x19
  __int64 v9; // x0

  if ( (unk_6E34991 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    unk_6E34991 = 1;
  }
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(a2, 0) & 1) == 0 )
    return 1;
  if ( a2 != 0 )
  {
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Collider__get_isTrigger)(a2, 0) & 1) != 0 )
      return 1;
    v5 = *(_QWORD *)(a1 + 40);
    if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v5, 0) & 1) == 0 )
      return 0;
    v6 = ((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Component__get_transform)(a2, 0);
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 != 0 )
    {
      v8 = v6;
      ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_root)(v7, 0);
      if ( v8 != 0 )
        JUMPOUT(0x6303704);
    }
  }
  v9 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterSize__OnDisable(v9);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private void OnDisable()
// RVA 0x2F81850-0x2F81C90
__int64 __fastcall GrahamVR_BTM_GrahamVRBtmMonsterSize__OnDisable(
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
  __int64 v11; // x20
  __int64 v12; // x0
  float v13; // s8
  float v14; // s1
  float *v15; // x8
  float v16; // s0
  __int64 Body; // x20
  float v18; // s0
  float v19; // s1
  float v20; // s2
  __int64 v21; // x0
  float v22; // s8
  float v23; // s9
  __int64 v24; // x0
  float v25; // s10
  __int64 v26; // x21
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s11
  float v31; // s12
  float v32; // s13
  long double v33; // q0
  float v34; // s1
  float v35; // s2
  __int64 v36; // x0
  __int64 v37; // x8
  __int64 v38; // x20
  int v39; // w10
  float v40; // s0
  __int64 v41; // x8
  __int64 result; // x0
  float v43; // s8
  float v44; // s1
  float v45; // s3
  float v46; // s0
  __int64 v47; // x20
  __int64 v48; // x21
  __int64 v49; // x0
  __int64 v50; // x0

  if ( (unk_6E34996 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_ExitGames_Client_Photon_Hashtable_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Object_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_Photon_Pun_PhotonNetwork_TypeInfo);
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&StringLiteral_Scale);
    unk_6E34996 = 1;
  }
  v11 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v11, 0) & 1) != 0 )
  {
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
      ((void (*)(void))unk_2D83AB4)();
    if ( unk_6E349EC == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
      unk_6E349EC = 1;
    }
    v12 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
    if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
    {
      ((void (*)(void))unk_2D83AB4)();
      v12 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
    }
    v13 = **(float **)(v12 + 184);
    if ( byte_6E346A5[72] == 0 )
    {
      ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
      byte_6E346A5[72] = 1;
    }
    v14 = vabds_f32(1.0, v13);
    v15 = *(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
    v16 = fmaxf(fabsf(v13), 1.0) * 0.000001;
    if ( v16 <= (float)(*v15 * 8.0) )
      v16 = *v15 * 8.0;
    if ( v14 >= v16 )
    {
      Body = GrahamVR_Company_GrahamVRLocalPlayer__get_Body(0);
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (__fastcall *)(_QWORD))unk_2D83AB4)(M_UnityEngine_Object_TypeInfo);
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Body, 0) & 1) != 0 )
      {
        if ( Body == 0 )
          goto LABEL_57;
        ((void (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
      }
      else
      {
        v21 = *(_QWORD *)(a1 + 40);
        if ( v21 == 0 )
          goto LABEL_57;
        v18 = ((float (__fastcall *)(__int64, _QWORD))UnityEngine_Transform__get_position)(v21, 0);
      }
      v22 = v18;
      v23 = v19;
      v24 = *(_QWORD *)(a1 + 40);
      v25 = v20;
      if ( v24 == 0 )
        goto LABEL_57;
      ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_localScale)(
        v24,
        0,
        *(float *)(a1 + 48),
        *(float *)(a1 + 52),
        *(float *)(a1 + 56));
      if ( *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL) == 0 )
        ((void (*)(void))unk_2D83AB4)();
      if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(Body, 0) & 1) != 0 )
      {
        v26 = *(_QWORD *)(a1 + 40);
        if ( v26 == 0 )
          goto LABEL_57;
        ((void (__fastcall *)(_QWORD, _QWORD))UnityEngine_Transform__get_position)(*(_QWORD *)(a1 + 40), 0);
        if ( Body == 0 )
          goto LABEL_57;
        v30 = v27;
        v31 = v28;
        v32 = v29;
        v33 = ((long double (__fastcall *)(__int64, _QWORD))UnityEngine_Rigidbody__get_position)(Body, 0);
        ((void (__fastcall *)(__int64, _QWORD, float, float, float))UnityEngine_Transform__set_position)(
          v26,
          0,
          v30 + (float)(v22 - *(float *)&v33),
          v31 + (float)(v23 - v34),
          v32 + (float)(v25 - v35));
      }
    }
  }
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  if ( unk_6E349ED == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
    unk_6E349ED = 1;
  }
  v36 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
  if ( *(_DWORD *)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 228LL) == 0 )
  {
    ((void (*)(void))unk_2D83AB4)();
    v36 = M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo;
  }
  v37 = M_UnityEngine_Object_TypeInfo;
  v38 = *(_QWORD *)(a1 + 72);
  v39 = *(_DWORD *)(M_UnityEngine_Object_TypeInfo + 228LL);
  **(_DWORD **)(v36 + 184) = 1065353216;
  if ( v39 == 0 )
    ((void (__fastcall *)(__int64))unk_2D83AB4)(v37);
  if ( (((__int64 (__fastcall *)(__int64, _QWORD))UnityEngine_Object__op_Implicit)(v38, 0) & 1) != 0 )
  {
    v40 = *(float *)(a1 + 80);
    if ( v40 >= 0.0 )
    {
      v41 = *(_QWORD *)(a1 + 72);
      if ( v41 == 0 )
        goto LABEL_57;
      *(float *)(v41 + 112) = v40;
    }
  }
  *(_DWORD *)(a1 + 80) = -1082130432;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  result = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_InRoom)(0);
  if ( (result & 1) == 0 )
    goto LABEL_56;
  v43 = *(float *)(a1 + 60);
  if ( byte_6E346A5[72] == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_Mathf_TypeInfo);
    byte_6E346A5[72] = 1;
  }
  v44 = vabds_f32(1.0, v43);
  v45 = **(float **)(M_UnityEngine_Mathf_TypeInfo + 184LL);
  v46 = fmaxf(fabsf(v43), 1.0) * 0.000001;
  if ( v46 <= (float)(v45 * 8.0) )
    v46 = v45 * 8.0;
  if ( v44 < v46 )
    goto LABEL_56;
  if ( *(_DWORD *)(M_Photon_Pun_PhotonNetwork_TypeInfo + 228LL) == 0 )
    ((void (*)(void))unk_2D83AB4)();
  v47 = ((__int64 (__fastcall *)(_QWORD))Photon_Pun_PhotonNetwork__get_LocalPlayer)(0);
  v48 = ((__int64 (__fastcall *)(_QWORD))unk_2D83BD0)(M_ExitGames_Client_Photon_Hashtable_TypeInfo);
  ((void (__fastcall *)(__int64, _QWORD))ExitGames_Client_Photon_Hashtable___ctor)(v48, 0);
  HIDWORD(a10) = 1065353216;
  v49 = ((__int64 (__fastcall *)(_QWORD, char *))unk_2D83ABC)(unk_6E4F680, (char *)&a10 + 4);
  if ( v48 != 0 )
  {
    ((void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))System_Collections_Generic_Dictionary_object__object___Add)(
      v48,
      StringLiteral_Scale,
      v49,
      M_Method_System_Collections_Generic_Dictionary_object__object__Add__);
    if ( v47 != 0 )
    {
      result = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD))Photon_Realtime_Player__SetCustomProperties)(
                 v47,
                 v48,
                 0,
                 0,
                 0);
LABEL_56:
      *(_DWORD *)(a1 + 60) = 1065353216;
      return result;
    }
  }
LABEL_57:
  v50 = ((__int64 (*)(void))unk_2D83BE0)();
  return GrahamVR_BTM_GrahamVRBtmMonsterSize___ctor(v50);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: public void .ctor()
// RVA 0x2F81C90-0x2F81D0C
void __fastcall GrahamVR_BTM_GrahamVRBtmMonsterSize___ctor(__int64 a1)
{
  __int64 v2; // x0

  if ( (unk_6E34997 & 1) == 0 )
  {
    ((void (__fastcall *)(_QWORD *))unk_2D83938)(&M_UnityEngine_RaycastHit___TypeInfo);
    unk_6E34997 = 1;
  }
  v2 = M_UnityEngine_RaycastHit___TypeInfo;
  *(_DWORD *)(a1 + 32) = 1069547520;
  *(_DWORD *)(a1 + 60) = 1065353216;
  *(_DWORD *)(a1 + 80) = -1082130432;
  *(_QWORD *)(a1 + 88) = ((__int64 (__fastcall *)(__int64, __int64))unk_2D83A24)(v2, 16);
  ((void (__fastcall *)(__int64))unk_2D838E4)(a1 + 88);
  JUMPOUT(0x62F49EC);
}


// ===== GrahamVR.BTM.GrahamVRBtmMonsterSize :: private static void .cctor()
// RVA 0x2F81D0C-0x2F81D58
__int64 GrahamVR_BTM_GrahamVRBtmMonsterSize___cctor()
{
  __int64 result; // x0

  if ( (unk_6E34998 & 1) == 0 )
  {
    result = ((__int64 (__fastcall *)(_QWORD *))unk_2D83938)(&M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo);
    unk_6E34998 = 1;
  }
  **(_DWORD **)(M_GrahamVR_BTM_GrahamVRBtmMonsterSize_TypeInfo + 184LL) = 1065353216;
  return result;
}


